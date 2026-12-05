#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144566140.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004550.h"
#include "unsorted/140005030.h"
#include "unsorted/140005a50.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/140008a30.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400560b0.h"
#include "unsorted/140064f50.h"
#include "unsorted/14007a980.h"
#include "unsorted/140092750.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14011f640.h"
#include "unsorted/14012d480.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140196350.h"
#include "unsorted/1401994f0.h"
#include "unsorted/1401a1ca0.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/140229980.h"
#include "unsorted/140253370.h"
#include "unsorted/140253860.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/14025e8d0.h"
#include "unsorted/14025ea20.h"
#include "unsorted/14025ea80.h"
#include "unsorted/140283d50.h"
#include "unsorted/140283e20.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1402b8320.h"
#include "unsorted/1402bcb50.h"
#include "unsorted/1402c03c0.h"
#include "unsorted/1403032c0.h"
#include "unsorted/140308b50.h"
#include "unsorted/14034efb0.h"
#include "unsorted/14046ac80.h"
#include "unsorted/1404bfe40.h"
#include "unsorted/1404f1420.h"
#include "unsorted/1404f1450.h"
#include "unsorted/140594660.h"
#include "unsorted/1405949b0.h"
#include "unsorted/14059d140.h"
#include "unsorted/1405cbca0.h"
#include "unsorted/1405d88b0.h"
#include "unsorted/140623dc0.h"
#include "unsorted/140670e00.h"
#include "unsorted/1406fe730.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140773210.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/140b39ea0.h"
#include "unsorted/140bc68d0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d45dd0.h"
#include "unsorted/140ddcb00.h"
#include "unsorted/140ddcb30.h"
#include "unsorted/140de9360.h"
#include "unsorted/140ea7550.h"
#include "unsorted/140fac600.h"
#include "unsorted/1413361f0.h"
#include "unsorted/1413367a0.h"
#include "unsorted/1413cbca0.h"
#include "unsorted/141a43120.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/142a23630.h"
#include "unsorted/142a84160.h"
#include "unsorted/143a13c80.h"
#include "unsorted/14403a310.h"
#include "unsorted/144557280.h"
#include "unsorted/144557d60.h"
#include "unsorted/14455e530.h"
#include "unsorted/14455eb70.h"
#include "unsorted/14455f270.h"
#include "unsorted/14455f330.h"
#include "unsorted/144561450.h"
#include "unsorted/1445636a0.h"
#include "unsorted/144d98bc0.h"
#include "unsorted/144d98ed0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e73670.h"
#include "unsorted/14503d800.h"
#include "unsorted/14511e760.h"
#include "unsorted/145159190.h"
#include "unsorted/145159860.h"
#include "unsorted/145159970.h"
#include "unsorted/14515ba70.h"
#include "unsorted/145182060.h"
#include "unsorted/14518ae00.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1453a36d0.h"
#include "unsorted/1453beb80.h"
#include "unsorted/1453bf040.h"
#include "unsorted/1456d6490.h"
#include "unsorted/1458c9570.h"
#include "unsorted/145e571c0.h"
#include "unsorted/145ea8ae0.h"
#include "unsorted/145f19230.h"

void sub_144566140(struct s_144566140_0 *a1, uint64_t a2)
{
    void *v1, *v9, *v11, *v15;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v12, v13, v14, v16, v17;
    uint32_t local_34;

    v1 = ((char *)((void *)a1)) + 384;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x1a8_64;
    v3 = a1->f0x1b0_64;
    v4 = v2 + 1;
    if (v2 != -1) {
        if (v3 >= v4) goto L_b13;
        v5 = (v4 >> 2) + v4;
        if (v3 == v5) goto L_b13;
        if (v5 != 0) {
            v6 = a1->f0x1a0_64;
            v7 = (v5 + 3) & 0xfffffffffffffffc;
            v8 = v7 << 3;
            if (v6 == 0) {
                v9 = *(ptr_u *)&g_14abcc310;
                local_34 = 2;
                v10 = VCALL(v9, 14)(v9, ((char *)((void *)a1)) + 416, v8, &local_34);
                a1->f0x1a0_64 = v10;
                a1->f0x1b0_64 = v7;
                goto L_b13;
            }
            v11 = *(ptr_u *)&g_14abcc310;
            v12 = VCALL(v11, 11)(v11, v6, v8);
            a1->f0x1a0_64 = v12;
            a1->f0x1b0_64 = v7;
            goto L_b13;
        }
    } else if (v3 >> 1 <= v4) goto L_b13;
    v13 = a1->f0x1a0_64;
    if (v13 == 0) {
        v14 = 0;
        a1->f0x1b0_64 = v14;
    } else {
        v15 = *(ptr_u *)&g_14abcc310;
        VCALL(v15, 12)(v15, v13);
        v16 = 0;
        v17 = 0;
        a1->f0x1a0_64 = v16;
        a1->f0x1b0_64 = v17;
    }
L_b13:
    a1->f0x1a8_64 = v4;
    *(uint64_u *)(a1->f0x1a0_64 + (v4 << 3) - 8) = a2;
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    return;
}

struct class_146630ff0 *class_146630ff0::ctor(void *a2, struct s_144564d90_0 *a3)
{
    uint128_t xmm1;
    uint128_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_28[8];

    v1 = v_eq32x4(xmm1, xmm1);
    this->f0x8_32 = 1;
    v2 = ((char *)((void *)this)) + 128;
    this->vt = ((struct class_146630ff0_vtbl *)((void *)&g_14674aa20));
    this->f0x10_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = v1;
    this->f0x38_64 = 0;
    this->vt = ((struct class_146630ff0_vtbl *)((void *)&g_146630ff0));
    this->f0x4c_32 = 0;
    this->f0x50_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_32 = 0x10000;
    this->f0x70_64 = (uint64_t)v2;
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    if (a2 != NULL) {
        VCALL(a2, 1)(a2, v1, v2, &g_146630ff0);
    }
    this->f0xb0_64 = (uint64_t)a2;
    sub_14503e5b0(((struct class_146568df0 *)(a3)));
    this->f0xb8_64 = (uint64_t)a3;
    this->f0xc0_64 = 0;
    VCALL(a2, 5)(a2, local_28);
    v3 = VCALL(a2, 4)(a2);
    sub_144565380(this, (uint32_t)v3, local_28, a3);
    return this;
}

struct class_146630ff0 *class_146630ff0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146630ff0::vf2()
{
    uint32_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    struct class_146633008 *v5;
    uint8_t local_28[24];

    v1 = this->f0x8_32;
    this->f0x8_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    v2 = (void *)this->f0xb0_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    this->f0xb0_64 = 0;
    *(uint64_u *)&local_28[16] = 0;
    *(uint128_t *)local_28 = 0;
    sub_144564d90(((struct s_144564d90_0 *)(this->f0xb8_64)), ((struct s_140064f50_2 *)(local_28)));
    v3 = *(uint64_u *)&local_28[16];
    if (v3 == sub_144e73670() || *(uint64_u *)&local_28[16] == 0) {
        this->vt->vf0_deleting_dtor(this, 1);
    } else {
        v4 = *(ptr_u *)&g_14abcc310;
        v5 = (struct class_146633008 *)VCALL(v4, 10)(v4, 24, 0);
        v5->f0x8_32 = 1;
        v5->vt = ((struct class_146633008_vtbl *)((void *)&g_146633008));
        v5->f0x10_64 = (uint64_t)this;
        v6 = *(ptr_u *)(this->f0xb8_64 + 376);
        VCALL(v6, 1)(v6, v5);
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    return;
}

void *class_146630ff0::vf5(void *a2)
{
    *(uint64_u *)a2 = this->f0x44_64;
    return a2;
}

uint64_t class_146630ff0::vf21(uint64_t a2)
{
    struct s_144566440_32 *v1, *v2, *v3;

    v1 = (struct s_144566440_32 *)this->f0xb0_64;
    if (v1 == NULL) {
        if (((uint8_t)this->f0x4c_32 & 0x20) != 0) {
        L_b11:
            return 0;
        }
        return this->f0x10_64;
    }
    if ((uint32_t)VCALL(v1, 3)(v1)   == 0) {
        if (((uint8_t)this->f0x4c_32 & 0x20) != 0) {
            return 0;
        }
        return this->f0x10_64;
    }
    v2 = (struct s_144566440_32 *)this->f0xb0_64;
    if ((uint32_t)VCALL(v2, 3)(v2)   != 7) {
        v3 = (struct s_144566440_32 *)this->f0xb0_64;
        if (((uint8_t)this->f0x4c_32 & 0x20) != 0) {
            return 0;
        }
        if (a2 == 0) {
            if (v3->f0x10_64 == 0) goto L_b11;
            if (v3->f0x10_64 != 0) {
                return v3->f0x10_64;
            }
        }
        return VCALL(v3, 21)(v3, a2);
    }
    if (((uint8_t)this->f0x4c_32 & 0x20) != 0) {
        return 0;
    }
    return this->f0x10_64;
}

void class_146630ff0::vf24(uint32_t a2)
{
    void *v1;

    if (a2 == 1) {
        v1 = (void *)this->f0xc0_64;
        if (v1 != NULL) {
            VCALL(v1, 2)(v1);
        }
        this->f0xc0_64 = 0;
    }
    return;
}

uint64_t sub_144566510(struct s_144566510_0 *a1)
{
    return a1->f0xc0_64;
}

void class_146633008::vf1()
{
    struct class_146630ff0 *v1;

    v1 = (struct class_146630ff0 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf0_deleting_dtor(v1, 1); return;
}

void class_146630ff0::dtor()
{
    void *v1, *v3, *v4, *v5, *v6, *v8, *v10;
    struct s_144564d90_0 *v2;
    uint32_t v7;
    struct s_14503e5c0_0 *v9;
    uint8_t local_28[24];

    this->vt = ((struct class_146630ff0_vtbl *)((void *)&g_146630ff0));
    *(uint128_t *)local_28 = 0;
    *(uint64_u *)&local_28[16] = 0;
    sub_144564d90(((struct s_144564d90_0 *)(this->f0xb8_64)), ((struct s_140064f50_2 *)(local_28)));
    if ((uint8_t)sub_144564de0(this) != 0) {
        sub_144564d40(this);
    }
    v1 = (void *)this->f0xc0_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    v2 = (struct s_144564d90_0 *)this->f0xb8_64;
    if (v2 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v2)));
    }
    v3 = (void *)this->f0xb0_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    v4 = (void *)this->f0xa8_64;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4);
    }
    v5 = (void *)this->f0xa0_64;
    if (v5 != NULL) {
        VCALL(v5, 2)(v5);
    }
    sub_1413361f0(((struct s_140724e30_0 *)(((char *)((void *)this)) + 96)));
    v6 = (void *)this->f0x78_64;
    if (v6 != NULL) {
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v7 - 1;
        if (v7 == 1) {
            v8 = *(ptr_u *)&g_14abcc310;
            VCALL(v8, 12)(v8, v6);
        }
    }
    v9 = (struct s_14503e5c0_0 *)this->f0x58_64;
    if (v9 != NULL) {
        sub_14503e5c0(v9);
    }
    v10 = (void *)this->f0x38_64;
    if (v10 != NULL) {
        VCALL(v10, 2)(v10);
    }
    ((struct class_14674aa20 *)((struct class_14674aa20 *)this))->dtor();
    return;
}

struct class_146630ff0 *class_146630ff0::ctor_2(uint32_t a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm1;
    struct s_144565380_3 *v1;
    struct s_144566630_32 *v2;
    uint32_t v3;
    struct class_146630ff0 *v4;
    uint8_t local_30[20];

    v1 = (struct s_144565380_3 *)a6;
    this->f0x8_32 = 1;
    v2 = (struct s_144566630_32 *)a5;
    this->vt = ((struct class_146630ff0_vtbl *)((void *)&g_14674aa20));
    this->f0x10_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = v_eq32x4(xmm1, xmm1);
    this->f0x38_64 = 0;
    this->vt = ((struct class_146630ff0_vtbl *)((void *)&g_146630ff0));
    this->f0x4c_32 = 0;
    this->f0x50_8 = a4;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_32 = 0x10000;
    this->f0x70_64 = (uint64_t)this + 128;
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    sub_144565380(this, a2, a3, v1);
    if (this->f0x50_8 == 0) {
        v2->f0x3_8 = 255;
    }
    v3 = v2->f0x0_32;
    this->vt->vf1(this);
    *(ptr_u *)&local_30[8] = this;
    *(ptr_u *)local_30 = (void *)&g_146632f70;
    *(uint32_u *)&local_30[16] = v3;
    sub_144566730(this, ((struct class_146632f70 *)(local_30)));
    *(ptr_u *)local_30 = (void *)&g_146632fc0;
    v4 = ((struct class_146630ff0 *)(*(ptr_u *)&local_30[8]));
    if (v4 != NULL) {
        v4->vt->vf2(v4);
    }
    return this;
}

void sub_144566730(struct class_146630ff0 *a1, struct class_146632f70 *a2)
{
    struct s_144566730_32 *v1;
    struct s_144566730_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_146632f70 *v4;
    struct class_146630ff0 *v5;
    uint64_t v6;

    v1 = (struct s_144566730_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_144566730_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_146632f70 *)sub_1445658d0(v3, 24, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_146632f70_vtbl *)((void *)&g_146632fc0));
        v5 = (struct class_146630ff0 *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v5->vt->vf1(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_146632f70_vtbl *)((void *)&g_146632f70));
        v4->f0x10_32 = a2->f0x10_32;
    }
    if (((uint8_t)a2->vt->vf3(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}

struct class_146632f70 *class_146632f70::deleting_dtor(uint32_t a2)
{
    struct class_146630ff0 *v1;

    this->vt = ((struct class_146632f70_vtbl *)((void *)&g_146632fc0));
    v1 = (struct class_146630ff0 *)this->f0x8_64;
    if (v1 != NULL) {
        v1->vt->vf2(v1);
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146632f70::vf6(void *a2)
{
    struct class_146630ff0 *v1;
    uint128_t v2;
    uint32_t v3;
    struct s_144566820_32 *v4;
    uint32_t local_2c;
    uint8_t local_28[16];

    sub_1406fe770(((struct class_1466315c0 *)(*(uint64_u *)a2)), 16, 1, 1);
    v1 = (struct class_146630ff0 *)this->f0x8_64;
    v1->vt->vf5__purecall(v1, local_28);
    v2 = v_zext32to64x2(*(uint64_u *)local_28);
    v3 = this->f0x10_32;
    v4 = ((struct class_1466315c0 *)(*(ptr_u *)a2));
    *(uint64_u *)local_28 = 0xffffffffffffffff;
    local_2c = v3;
    *(uint64_u *)&local_28[8] = v_ftosi_rtz32x4(v_fadd32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v2 | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    VCALL(v4, 18)(v4, local_28, &local_2c, 0);
    sub_1406fe770(((struct class_1466315c0 *)(*(uint64_u *)a2)), 0, 0, 0);
    return;
}

void class_146632f70::vf7(void *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v7, *v9;
    struct class_146630ff0 *v4;
    uint32_t v5, v6, v8, v10, v11;
    uint8_t local_58[8];
    uint8_t local_50[48];

    v1 = *(ptr_u *)a2;
    v2 = (void *)VCALL(v1, 37)(v1);
    v3 = (void *)VCALL(v2, 18)(v2);
    *(ptr_u *)local_50 = v3;
    *(uint64_u *)&local_50[8] = 0;
    *(uint64_u *)&local_50[16] = a3;
    *(uint32_u *)&local_50[24] = 0;
    *(uint128_u *)&local_50[32] = 0;
    VCALL(v3, 1)(v3, local_50);
    v4 = (struct class_146630ff0 *)this->f0x8_64;
    v5 = this->f0x10_32;
    v4->vt->vf5__purecall(v4, local_58);
    if (*(uint32_u *)&local_58[4] == 0) {
        return;
    }
    v6 = 0;
    do {
        v7 = *(ptr_u *)local_50;
        VCALL(v7, 2)(v7, local_50, v6);
        if (*(uint32_u *)local_58 == 0) goto continue_b5;
        v8 = 0;
        do {
            v9 = *(ptr_u *)local_50;
            VCALL(v9, 3)(v9, local_50, v8, v5);
            v10 = v8 + 1;
            v8 = v10;
        } while (v8 < *(uint32_u *)local_58);
    continue_b5:
        v11 = v6 + 1;
        v6 = v11;
    } while (v6 < *(uint32_u *)&local_58[4]);
    return;
}

void sub_144566990(struct s_144566990_0 *a1, struct s_14515ba70_0 *a2)
{
    v256_t v1, v2, v3, v6, v9, v12;
    struct s_144566990_34 *v4;
    void *v5, *v8;
    struct s_144566990_35 *v7;
    uint128_t v10, v11, v13, v14;
    uint8_t local_88[48];
    uint8_t local_58[64];

    while (a1 != NULL) {
        if ((*(uint8_t *)(((char *)(sub_145159620(a1))) + 11) & 0x10) == 0) {
            if ((*(uint8_t *)(((char *)(sub_145159620(a1))) + 11) & 8) == 0) goto continue_1445669c0;
        }
        v1 = *(v256_u *)&g_149e30590;
        v2 = *(v256_u *)&g_149e2ffd0;
        *(v256_u *)&local_88[16] = *(v256_u *)&g_149e305a0;
        *(v256_u *)local_88 = v1;
        v3 = *(v256_u *)&g_149e2ffb0;
        *(v256_u *)&local_58[32] = v2;
        *(v256_u *)local_58 = v3;
        v4 = (struct s_144566990_34 *)sub_14059d140(a1, 5);
        if (v4 != NULL) {
            v5 = (void *)v4->f0x8_64;
            v6 = *(v256_u *)(((char *)(v5)) + 16);
            *(v256_u *)&local_88[16] = *(v256_u *)(((char *)(v5)) + 32);
            *(v256_u *)local_88 = v6;
        }
        v7 = (struct s_144566990_35 *)sub_14059d140(a1, 6);
        if (v7 == NULL) goto L_b11;
        v8 = (void *)v7->f0x8_64;
        v9 = *(v256_u *)(((char *)(v8)) + 16);
        *(v256_u *)&local_58[32] = *(v256_u *)(((char *)(v8)) + 48);
        v10 = trunc128_256(v9);
        v11 = extract128_256(v9, 128);
        *(v256_u *)local_58 = concat256_128(v11, v10);
        goto L_b11;
    continue_1445669c0:
        a1 = (struct s_144566990_0 *)a1->f0x30_64;
    }
    *(v256_u *)&local_88[16] = *(v256_u *)&g_149e305a0;
    *(v256_u *)local_88 = *(v256_u *)&g_149e30590;
    *(v256_u *)&local_58[32] = *(v256_u *)&g_149e2ffd0;
    v12 = *(v256_u *)&g_149e2ffb0;
    v13 = trunc128_256(v12);
    v14 = extract128_256(v12, 128);
    *(v256_u *)local_58 = concat256_128(v14, v13);
L_b11:
    sub_1406245e0(a2, local_88);
    sub_1406241d0(a2, local_58);
    return;
}

void sub_144566ac0(struct s_144566ac0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_14503e5b0_0 *v1;
    struct s_14503e5c0_0 *v2;
    void *v3, *v4;
    uint8_t local_68[56];

    v1 = (struct s_14503e5b0_0 *)a5;
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_68[8] = a1;
    if (a2 != NULL) {
        VCALL(a2, 1)(a2);
    }
    *(ptr_u *)&local_68[16] = a2;
    *(uint128_u *)&local_68[24] = *(uint128_u *)a3;
    *(uint64_u *)&local_68[40] = *(uint64_u *)a4;
    *(ptr_u *)local_68 = (void *)&g_146633070;
    sub_14503e5b0(v1);
    *(ptr_u *)&local_68[48] = v1;
    sub_144566ba0(((struct class_146630ff0 *)(a1)), ((struct class_146633070 *)(local_68)));
    *(ptr_u *)local_68 = (void *)&g_146633070;
    v2 = ((struct class_146568df0 *)(*(ptr_u *)&local_68[48]));
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    *(ptr_u *)local_68 = (void *)&g_1466330e0;
    v3 = *(ptr_u *)&local_68[16];
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    *(ptr_u *)local_68 = (void *)&g_146632fc0;
    v4 = *(ptr_u *)&local_68[8];
    if (v4 != NULL) {
        VCALL(v4, 2)(v4);
    }
    return;
}

void sub_144566ba0(struct s_144566ba0_0 *a1, struct class_146633070 *a2)
{
    struct s_144566ba0_32 *v1;
    struct s_144566ba0_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_146633070 *v4;
    void *v5, *v7;
    uint64_t v6, v8, v10;
    struct s_14503e5b0_0 *v9;

    v1 = (struct s_144566ba0_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_144566ba0_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_146633070 *)sub_1445658d0(v3, 56, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_146633070_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_146633070_vtbl *)((void *)&g_1466330e0));
        v7 = (void *)a2->f0x10_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            VCALL(v7, 1)(v7);
            v8 = a2->f0x10_64;
        }
        v4->f0x10_64 = v8;
        *(uint128_u *)(((char *)((void *)v4)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
        v4->f0x28_64 = a2->f0x28_64;
        v4->vt = ((struct class_146633070_vtbl *)((void *)&g_146633070));
        v9 = (struct s_14503e5b0_0 *)a2->f0x30_64;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            sub_14503e5b0(v9);
            v10 = a2->f0x30_64;
        }
        v4->f0x30_64 = v10;
    }
    if (((uint8_t)a2->vt->vf3(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}

int32_t sub_144566cb0(struct s_144566cb0_0 *a1, void *a2)
{
    *(uint64_u *)a2 = a1->f0x10_64;
    return 1;
}

int8_t class_1466330e0::vf9(struct s_14007c4d0_32 *a2, void *a3)
{
    void *v1, *v2;
    int32_t v3, v4, v7, v8, v9, v10, v11, v13, v14, v15, v16;
    uint64_t v5;
    uint128_t v6;
    uint8_t v12;
    uint32_t v17;
    uint8_t local_38[8];
    uint8_t local_30[8];

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        *(uint64_u *)local_38 = 0;
    } else {
        VCALL(v1, 5)(v1, local_38);
    }
    v2 = (void *)this->f0x8_64;
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        VCALL(v2, 5)(v2, local_30);
        v3 = *(uint32_u *)&local_30[4];
        v4 = *(uint32_u *)local_30;
    }
    v5 = this->f0x18_64;
    v6 = v_sub32x4((uint128_t)this->f0x28_64, (uint128_t)v5);
    *(uint64_u *)a3 = v6;
    v7 = *(uint32_u *)&local_38[4];
    v8 = this->f0x24_32;
    v9 = this->f0x20_32;
    v10 = this->f0x18_32;
    v11 = *(uint32_u *)local_38;
    if (((v11 >= v10) & ((v8 | v9) > -1) & (v7 >= (int32_t)(uint32_t)(v5 >> 32))) != 1) {
        v12 = 0;
    } else {
        v13 = (v7 < v8 ? v7 : v8) + (uint32_t)(v6 >> 32);
        if (v13 < 0) {
            return 0;
        }
        v14 = (uint32_t)(v6 >> 32) + (~((int32_t)(uint32_t)(v5 >> 32) >> 31) & (uint32_t)(v5 >> 32));
        if (v3 < v14) {
            v12 = 0;
        } else {
            v15 = (~(v10 >> 31) & v10) + (uint32_t)v6;
            if (v4 < v15) {
                v12 = 0;
            } else {
                v16 = (v11 < v9 ? v11 : v9) + (uint32_t)v6;
                if (v16 < 0) {
                    v12 = 0;
                } else {
                    a2->f0x0_32 = ~(v15 >> 31) & v15;
                    a2->f0x8_32 = v16 < v4 ? v16 : v4;
                    v17 = ~(v14 >> 31) & v14;
                    a2->f0x4_32 = v17;
                    a2->f0xc_32 = v13 < v3 ? v13 : v3;
                    v12 = 1;
                }
            }
        }
    }
    return v12;
}

struct class_146633070 *class_146633070::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    void *v2, *v3;

    this->vt = ((struct class_146633070_vtbl *)((void *)&g_146633070));
    v1 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    this->vt = ((struct class_146633070_vtbl *)((void *)&g_1466330e0));
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    this->vt = ((struct class_146633070_vtbl *)((void *)&g_146632fc0));
    v3 = (void *)this->f0x8_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_144566e70(void *a1, void *a2)
{
    void *v1, *v4, *v6, *v8, *v12, *v14, *v52, *v71, *v74, *v75, *v93;
    uint64_t v2, v58, v60, v94;
    uint128_t v3, v13, v15, v16, v18, v19, v20, v24, v25, v28, v30, v31, v32, v36, v37, v40, v42, v43,
        v44, v47, v48, v49, v59, v61, v62, v63, v64, v65, v66, v76, v77, v81, v82, v83, v84, v86, v89,
        v91, v92;
    struct s_144566e70_32 *v5;
    struct s_144566e70_33 *v7;
    struct s_144566e70_34 *v9;
    bool v10;
    struct s_144566e70_35 *v11;
    v256_t v17, v21, v22, v26, v27, v29, v33, v34, v38, v39, v41, v45, v51, v56, v68, v69, v70, v73, v80,
        v85, v87, v88, v90;
    float v23, v35, v46, v50, v53, v67, v78, v79;
    uint32_t v54, v55, v57;
    struct s_144566e70_36 *v72;
    uint8_t local_1a8[16];
    uint8_t local_198[96];
    uint8_t local_138[24];
    uint32_t local_11c;
    uint8_t local_118[64];
    uint8_t local_d8[24];
    uint8_t local_c0[40];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = *(ptr_u *)a2;
    v2 = VCALL(v1, 37)(v1);
    *(uint128_t *)local_1a8 = 0;
    VCALL(a1, 9)(a1, local_1a8, local_c0);
    v3 = v_sub32x4((uint128_t)*(uint64_u *)&local_1a8[8], (uint128_t)*(uint64_u *)local_1a8);
    if ((((uint32_t)(v3 >> 32) == 0) | ((uint32_t)v3 == 0)) != 0) {
        return;
    }
    *(uint128_t *)local_d8 = 0;
    *(uint64_u *)&local_d8[16] = 0;
    VCALL(a1, 10)(a1, local_d8, local_138, local_1a8);
    v4 = *(ptr_u *)local_d8;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_144566e70_32 *)VCALL(v4, 21)(v4, v2);
    }
    v6 = *(ptr_u *)&local_d8[8];
    *(ptr_u *)local_118 = v5;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_144566e70_33 *)VCALL(v6, 21)(v6, v2);
    }
    v8 = *(ptr_u *)&local_d8[16];
    *(ptr_u *)&local_118[8] = v7;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_144566e70_34 *)VCALL(v8, 21)(v8, v2);
    }
    *(ptr_u *)&local_118[16] = v9;
    v10 = (uint8_t)VCALL(a1, 12)(a1)   == 0;
    if (v10) {
        v11 = NULL;
    } else {
        *(uint64_u *)local_98 = v_sub32x4((uint128_t)*(uint64_u *)&local_1a8[8], (uint128_t)*(uint64_u *)local_1a8);
        v12 = *(ptr_u *)a2;
        v11 = (struct s_144566e70_35 *)VCALL(v12, 2)(v12, local_98, 0, 0);
        v13 = *(uint64_u *)local_98;
        v14 = *(ptr_u *)a2;
        local_11c = 0;
        *(uint128_t *)local_198 = v_shuffle64x2(0, v_sitof32x4(v13), 0, 2);
        VCALL(v14, 4)(v14, v11, 10, local_198, &local_11c);
    }
    sub_14538eaf0(((struct s_140185980_3 *)(local_198)));
    sub_14538eaf0(((struct s_140185980_3 *)(&local_198[32])));
    sub_14538eaf0(((struct s_140185980_3 *)(&local_198[64])));
    v15 = v_sitof32x4(v_sub32x4((uint128_t)*(uint64_u *)&local_1a8[8], (uint128_t)*(uint64_u *)local_1a8));
    if (v5 != NULL) {
        v16 = *(uint128_u *)&local_198[4];
        v17 = zext256_32(*(uint32_u *)&local_198[16]);
        v18 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v5->f0x38_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
        v19 = *(uint128_u *)&local_198[20];
        v20 = v_fdiv32x4(v_shuffle32x4(v_shuffle32x4(v15, (uint128_t)*(uint32_u *)local_138, 0, 4, 1, 5), (uint128_t)*(uint32_u *)&local_138[4], 0, 1, 2, 4), v_shuffle32x4(v18, v18, 0, 0, 5, 5));
        v21 = *(v256_t *)&g_146164de0;
        v22 = v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(insert128(*(uint128_t *)local_198, (uint64_t)v16, 64, 64), v16, 0, 2, 5, 7)), v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 14, 15), concat256_128(v_shuffle32x4(v19, v19, 0, 0, 1, 3), v15), 0, 1, 2, 3, 4, 13, 14, 7);
        v23 = as_f32((uint32_t)v20) * *(float_u *)&local_198[12];
        __unknown("unlifted vpermps",   v20,   trunc128_256(v21),   0,   extract128_256(v21, 128),   &v24,   &v25);
        v26 = zext256_32(as_u32(as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2)) * *(float_u *)&local_198[28]));
        v27 = concat256_128(v24, v25);
        *(v256_u *)local_198 = v_shuffle32x8(v_fmul32x8(v27, v22), v_fadd32x8(v27, v_shuffle32x8(zext256_128(v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0)), v_shuffle32x8(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 14, 15)), 0, 1, 2, 11, 4, 5, 6, 15);
    }
    if (v7 != NULL) {
        v28 = *(uint128_u *)&local_198[36];
        v29 = zext256_32(*(uint32_u *)&local_198[48]);
        v30 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v7->f0x38_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
        v31 = *(uint128_u *)&local_198[52];
        v32 = v_fdiv32x4(v_shuffle32x4(v_shuffle32x4(v15, (uint128_t)*(uint32_u *)&local_138[8], 0, 4, 1, 5), (uint128_t)*(uint32_u *)&local_138[12], 0, 1, 2, 4), v_shuffle32x4(v30, v30, 0, 0, 5, 5));
        v33 = *(v256_t *)&g_146164de0;
        v34 = v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(insert128(*(uint128_t *)&local_198[32], (uint64_t)v28, 64, 64), v28, 0, 2, 5, 7)), v_shuffle32x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 14, 15), concat256_128(v_shuffle32x4(v31, v31, 0, 0, 1, 3), v15), 0, 1, 2, 3, 4, 13, 14, 7);
        v35 = as_f32((uint32_t)v32) * *(float_u *)&local_198[44];
        __unknown("unlifted vpermps",   v32,   trunc128_256(v33),   0,   extract128_256(v33, 128),   &v36,   &v37);
        v38 = zext256_32(as_u32(as_f32((uint32_t)v_shuffle64x2(v32, v32, 1, 2)) * *(float_u *)&local_198[60]));
        v39 = concat256_128(v36, v37);
        *(v256_u *)&local_198[32] = v_shuffle32x8(v_fmul32x8(v39, v34), v_fadd32x8(v39, v_shuffle32x8(zext256_128(v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0)), v_shuffle32x8(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 14, 15)), 0, 1, 2, 11, 4, 5, 6, 15);
    }
    if (v9 != NULL) {
        v40 = (uint64_t)((((uint128_t)*(uint64_u *)&local_198[72] << 64) | *(uint64_u *)&local_198[64]) >> 32);
        v41 = v_shuffle32x8(zext256_128(v_shuffle32x4(v_shuffle64x2(*(uint128_t *)&local_198[64], v40, 0, 2), v40, 0, 2, 5, 7)), *(v256_u *)&local_198[64], 0, 1, 2, 3, 12, 13, 14, 15);
        v42 = (uint64_t)((((uint128_t)*(uint64_u *)&local_198[88] << 64) | *(uint64_u *)&local_198[80]) >> 32);
        v43 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v9->f0x38_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
        v44 = v_fdiv32x4(v_shuffle32x4(v_shuffle32x4(v15, (uint128_t)*(uint32_u *)&local_138[16], 0, 4, 1, 5), (uint128_t)*(uint32_u *)&local_138[20], 0, 1, 2, 4), v_shuffle32x4(v43, v43, 0, 0, 5, 5));
        v45 = *(v256_t *)&g_146164de0;
        v46 = as_f32((uint32_t)v44) * *(float_u *)&local_198[76];
        __unknown("unlifted vpermps",   v44,   trunc128_256(v45),   0,   extract128_256(v45, 128),   &v47,   &v48);
        v49 = v_shuffle64x2(v44, v44, 1, 2);
        v50 = as_f32((uint32_t)v49) * *(float_u *)&local_198[92];
        v51 = concat256_128(v47, v48);
        *(v256_u *)&local_198[64] = v_shuffle32x8(v_fmul32x8(v51, v_shuffle32x8(v41, concat256_128(v_shuffle32x4(v42, v42, 0, 0, 1, 3), insert128(v49, as_u32(v50), 0, 32)), 0, 1, 2, 3, 4, 13, 14, 7)), v_fadd32x8(v51, v_shuffle32x8(zext256_128(v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0)), v_shuffle32x8(zext256_32(as_u32(v50)), zext256_32(as_u32(v50)), 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 14, 15)), 0, 1, 2, 11, 4, 5, 6, 15);
    }
    VCALL(a1, 11)(a1, a2, local_118, local_198);
    if (v10) {
        if (v11 == NULL) {
            return;
        }
    } else {
        v52 = *(ptr_u *)a2;
        VCALL(v52, 5)(v52, 2);
        v53 = (float)(int64_t)(uint64_t)(v11->f0x3c_32 - v11->f0x34_32) / (float)(int64_t)(uint64_t)v11->f0x2c_32;
        *(float_u *)local_98 = (float)(int64_t)(uint64_t)(v11->f0x38_32 - v11->f0x30_32) / (float)(int64_t)(uint64_t)v11->f0x28_32;
        *(uint128_u *)&local_98[4] = 0;
        *(float_u *)&local_98[20] = v53;
        *(uint64_u *)&local_98[24] = 0;
        sub_14538eaf0(((struct s_140185980_3 *)(local_78)));
        v54 = *(uint32_u *)local_1a8;
        v55 = *(uint32_u *)&local_1a8[4];
        v56 = *(v256_t *)&g_146164de0;
        v57 = *(uint32_u *)&local_1a8[8] - v54;
        v58 = *(uint64_u *)&local_78[16];
        v59 = (uint64_t)((((uint128_t)*(uint64_u *)&local_78[8] << 64) | *(uint64_u *)local_78) >> 32);
        v60 = (uint64_t)((((uint128_t)*(uint64_u *)&local_78[24] << 64) | v58) >> 32);
        v61 = v_shuffle32x4(v_shuffle64x2(*(uint128_t *)local_78, v59, 0, 2), v59, 0, 2, 5, 7);
        v62 = v_sitof32x4(insert128(insert128(insert128((uint128_t)v57, v54, 32, 32), *(uint32_u *)&local_1a8[12] - v55, 64, 32), v55, 96, 32));
        v63 = insert128(v62, as_u32(as_f32((uint32_t)v62) * *(float_u *)&local_78[12]), 0, 32);
        __unknown("unlifted vpermps",   v62,   trunc128_256(v56),   0,   extract128_256(v56, 128),   &v64,   &v65);
        v66 = v_shuffle64x2(v62, v62, 1, 2);
        v67 = as_f32((uint32_t)v66) * *(float_u *)&local_78[28];
        v68 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(v61, v63, 0, 1, 2, 4)), *(v256_u *)local_78, 0, 1, 2, 3, 12, 13, 14, 15), concat256_128(v_shuffle32x4((uint128_t)v60, (uint128_t)v60, 0, 0, 1, 3), insert128(v66, as_u32(v67), 0, 32)), 0, 1, 2, 3, 4, 13, 14, 7), v_shuffle32x8(zext256_32(as_u32(v67)), zext256_32(as_u32(v67)), 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
        v69 = concat256_128(v64, v65);
        v70 = v_fmul32x8(v68, v69);
        *(v256_u *)&local_118[32] = v70;
        *(v256_u *)&local_c0[8] = v_fadd32x8(v68, v69);
        v71 = *(ptr_u *)a2;
        v72 = (struct s_144566e70_36 *)VCALL(v71, 41)(v71, v55, v57, v58);
        v73 = *(v256_u *)&local_c0[8];
        v74 = *(ptr_u *)a2;
        v75 = *(ptr_u *)v74;
        v76 = v_shuffle32x4(trunc128_256(v73), trunc128_256(v73), 3, 3, 7, 7);
        v77 = v_shuffle32x4(extract128_256(v73, 128), extract128_256(v73, 128), 3, 3, 7, 7);
        v78 = 1.0f / (float)(int32_t)v72->f0x14_32;
        v79 = 1.0f / (float)(int32_t)v72->f0x10_32;
        v80 = *(v256_t *)&g_146164de0;
        v81 = v_shuffle32x4(insert128(0x3f800000, as_u32(v79), 0, 32), insert128(v76, as_u32(as_f32((uint32_t)v76) * v79), 0, 32), 0, 4, 2, 3);
        v82 = extract64_256(v70, 32);
        __unknown("unlifted vpermps",   v_shuffle32x4(v_shuffle32x4(v81, insert128(0x3f800000, as_u32(v78), 0, 32), 0, 1, 4, 3), insert128(v77, as_u32(as_f32((uint32_t)v77) * v78), 0, 32), 0, 1, 2, 4),   trunc128_256(v80),   0,   extract128_256(v80, 128),   &v83,   &v84);
        v85 = *(v256_u *)&local_118[32];
        v86 = extract64_256(v70, 160);
        v87 = concat256_128(v83, v84);
        v88 = v_fmul32x8(v87, v_shuffle32x8(v_shuffle32x8(v85, zext256_128(v_shuffle32x4(v_shuffle64x2(trunc128_256(v85), v82, 0, 2), v82, 0, 2, 5, 7)), 8, 9, 10, 11, 4, 5, 6, 7), concat256_128(v_shuffle32x4(v86, v86, 0, 0, 1, 3), v84), 0, 1, 2, 3, 4, 13, 14, 7));
        *(v256_u *)&local_118[32] = v_shuffle32x8(v88, v_fadd32x8(v87, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000)), 0, 1, 2, 11, 4, 5, 6, 15);
        v89 = VTCALL(v75, 40)(v74, v81, trunc128_256(v88), v84);
        v90 = v_shuffle128x2(zext256_128(insert128(v89, as_u32(as_f32((uint32_t)v89) + as_f32((uint32_t)v89)), 0, 32)), *(v256_u *)&g_14617de60, 2, 0);
        __unknown("unlifted vpermilps mem=read",   trunc128_256(v90),   extract128_256(v90, 128),   &v91,   &v92);
        *(v256_u *)local_78 = v_fmul32x8(concat256_128(v91, v92), *(v256_u *)&local_118[32]);
        v93 = *(ptr_u *)a2;
        v94 = VCALL(v11, 3)(v11);
        VCALL(v93, 69)(v93, v94, local_78, local_98, 0xffffffff);
        VCALL(v11, 5)(v11, 0);
    }
    VCALL(v11, 2)(v11);
    return;
}

void class_146633070::vf10(struct s_140007b80_0 *a2, void *a3, void *a4)
{
    uint128_t v1;

    a2->f0x0_64 = this->f0x8_64;
    v1 = *(uint128_u *)a4;
    a2->f0x8_64 = this->f0x10_64;
    *(uint128_u *)a3 = v_sitof32x4(v_shuffle64x2(v1, *(uint128_u *)(((char *)((void *)this)) + 24), 0, 2));
    return;
}

void class_146633070::vf11(void *a2, uint64_t a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v21, v33, v34, v39, v40, v41, v45, v46,
        v47, v54;
    struct s_1445620e0_0 *v2;
    int32_t v14, v16;
    float v15, v17, v18, v19, v20, v30, v35, v36, v50, v51, v52, v53;
    void *v22, *v24, *v25, *v27, *v28, *v29, *v49, *v55, *v56, *v57;
    struct class_146633910 *v23;
    struct class_146631f80 *v26;
    v256_t v31, v32, v38, v42, v43, v44, v48;
    struct s_1445675c0_33 *v37;
    uint64_t local_168;
    uint64_t local_160;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint8_t local_f0[56];
    uint8_t local_b8[32];

    local_168 = a3;
    v1 = sub_14538eaf0(((struct s_140185980_3 *)(local_b8)));
    *(uint128_t *)local_128 = 0;
    v2 = (struct s_1445620e0_0 *)this->f0x30_64;
    v3 = insert128(__clobbered_xmm1, as_u32((float)(int32_t)this->f0x20_32), 0, 32);
    v4 = insert128(__clobbered_xmm1, as_u32((float)(int32_t)this->f0x1c_32), 0, 32);
    v5 = insert128(__clobbered_xmm1, as_u32((float)(int32_t)this->f0x18_32), 0, 32);
    v6 = sub_145389d90(insert128(v1, as_u32((float)(int32_t)this->f0x24_32), 0, 32));
    v7 = sub_145389d90(v3);
    v8 = sub_145389d90(v4);
    local_158 = v_ftosi_rtz32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(sub_145389d90(v5), v8, 0, 4, 2, 3), v7, 0, 1, 4, 3), v6, 0, 1, 2, 4));
    sub_144567af0(local_128, &local_158, v2);
    v9 = (uint32_t)sub_145389d90(0.5f);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = *(uint64_u *)local_b8;
    v12 = v_fmul32x4(v_fround_rdn32x4(v_fsub32x4((uint128_t)*(uint64_u *)local_128, v10)), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
    v13 = v_fmul32x4(v_fround_rup32x4(v_fadd32x4((uint128_t)*(uint64_u *)&local_128[8], v10)), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
    v14 = f32_to_i32_trunc(as_f32((uint32_t)v12));
    *(uint128_t *)local_128 = insert128(v12, (uint64_t)v13, 64, 64);
    v15 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
    v16 = f32_to_i32_trunc(v15);
    v17 = f32_round_trunc(v15);
    v18 = f32_round_trunc(as_f32((uint32_t)v12));
    v19 = (float)(int32_t)(((f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3))) - v16 + 31) & 0xffffffe0) + v16) - v17;
    v20 = (float)(int32_t)(((f32_to_i32_trunc(as_f32((uint32_t)v13)) - v14 + 31) & 0xffffffe0) + v14) - v18;
    v21 = *(uint64_u *)&local_b8[16];
    *(uint64_u *)local_b8 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v11);
    *(float_u *)&local_b8[8] = v20 * *(float_u *)&local_b8[8];
    *(uint64_u *)&local_b8[16] = v_fmul32x4(v21, v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0));
    *(float_u *)&local_b8[24] = v19 * *(float_u *)&local_b8[24];
    *(float_u *)&local_b8[12] = f32_fma(v20, *(float_u *)&local_b8[12], v18);
    *(float_u *)&local_b8[28] = f32_fma(v19, *(float_u *)&local_b8[28], v17);
    ((struct class_146631240 *)((struct class_146631240 *)local_f0))->ctor(((struct class_14674ac10 *)(this->f0x30_64)));
    v22 = *(ptr_u *)&g_14abcc310;
    v23 = (struct class_146633910 *)VCALL(v22, 10)(v22, 80, 0);
    ((struct class_146631f80 *)((struct class_146631f80 *)v23))->ctor();
    v23->vt = ((struct class_146633910_vtbl *)((void *)&g_146633910));
    v23->f0x10_64 = (uint64_t)&g_146633930;
    sub_14503e5b0(((struct class_146568df0 *)(local_f0)));
    v23->f0x48_64 = (uint64_t)local_f0;
    v24 = *(ptr_u *)a2;
    sub_1402b8ff0(((struct class_146631d80 *)(VCALL(v24, 32)(v24))), &local_160, ((struct s_14012ea30_0 *)(local_b8)));
    sub_145183ac0(&local_160, ((struct s_140184d90_1 *)(local_b8)));
    sub_14455f270(((struct class_146631f80 *)(v23)), 0, &local_160);
    v25 = *(ptr_u *)&g_14abcc310;
    v26 = (struct class_146631f80 *)VCALL(v25, 10)(v25, 80, 0);
    ((struct class_146631f80 *)(v26))->ctor();
    v26->vt = ((struct class_146631f80_vtbl *)((void *)&g_146631f80));
    v26->f0x10_64 = (uint64_t)&g_146633950;
    v26->f0x48_32 = 16;
    v27 = *(ptr_u *)a2;
    VCALL(v27, 55)(v27, v26);
    v28 = *(ptr_u *)a2;
    VCALL(v28, 58)(v28, v23);
    *(v256_u *)local_148 = *(v256_t *)&g_14617a100;
    v29 = *(ptr_u *)a2;
    v30 = as_f32((uint32_t)VCALL(v29, 40)(v29));
    *(uint32_u *)local_118 = 0x40000000;
    *(uint128_u *)&local_118[4] = 0;
    *(float_u *)&local_118[20] = v30 + v30;
    *(uint64_u *)&local_118[24] = 0;
    sub_14511e990(((struct s_140185980_3 *)(local_118)), ((struct s_14455fc50_35 *)(local_148)));
    *(v256_u *)local_118 = *(v256_u *)local_118;
    sub_14538eaf0(((struct s_140185980_3 *)(local_148)));
    v31 = zext256_64(*(uint64_u *)local_128);
    v32 = v_shuffle64x4(v31, v31, 0, 0, 0, 0);
    v33 = *(uint128_t *)local_148;
    v34 = *(uint128_t *)&local_148[16];
    v35 = *(float_u *)&local_128[8] - as_f32(trunc32_256(v32));
    v36 = *(float_u *)&local_128[12] - as_f32((uint32_t)v_shuffle32x4(trunc128_256(v32), trunc128_256(v32), 1, 1, 3, 3));
    v37 = ((struct s_14000c2f0_34 *)(*(ptr_u *)(local_168 + 8)));
    v38 = *(v256_t *)&g_14617dea0;
    __unknown("unlifted vpermps",   v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35 * *(float_u *)&local_148[12]), 0, 4, 2, 3), (uint128_t)as_u32(v36), 0, 1, 4, 3), (uint128_t)as_u32(v36 * *(float_u *)&local_148[28]), 0, 1, 2, 4),   trunc128_256(v38),   0,   extract128_256(v38, 128),   &v39,   &v40);
    v41 = (uint64_t)(v33 >> 32);
    v42 = concat256_128(v39, v40);
    v43 = v_shuffle32x8(v_fmul32x8(v42, concat256_128((uint128_t)(uint64_t)(v34 >> 32), v_shuffle32x4(v_shuffle32x4(v33, v34, 0, 0, 4, 4), v_shuffle32x4(v41, v41, 0, 0, 1, 3), 0, 5, 6, 3))), v_fadd32x8(v42, v32), 0, 1, 2, 3, 4, 5, 14, 15);
    v44 = *(v256_t *)&g_14617dec0;
    __unknown("unlifted vpermps",   trunc128_256(v43),   trunc128_256(v44),   extract128_256(v43, 128),   extract128_256(v44, 128),   &v45,   &v46);
    v47 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v37->f0x38_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    v48 = zext256_128(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v47, v47, 0, 0, 5, 5)));
    *(v256_u *)local_148 = v_fmul32x8(v_shuffle64x4(v48, v48, 0, 0, 1, 1), concat256_128(v45, v46));
    v49 = *(ptr_u *)a2;
    VCALL(v49, 69)(v49, v37, local_118, local_148, 0xffffffff);
    sub_14538eaf0(((struct s_140185980_3 *)(local_b8)));
    v50 = *(float_u *)local_128;
    v51 = *(float_u *)&local_128[4];
    v52 = *(float_u *)&local_128[8] - v50;
    v53 = *(float_u *)&local_128[12] - v51;
    v54 = *(uint64_u *)&local_b8[16];
    *(uint64_u *)local_b8 = v_fmul32x4((uint128_t)*(uint64_u *)local_b8, v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0));
    *(float_u *)&local_b8[8] = v52 * *(float_u *)&local_b8[8];
    *(uint64_u *)&local_b8[16] = v_fmul32x4(v54, v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0));
    *(float_u *)&local_b8[24] = v53 * *(float_u *)&local_b8[24];
    *(float_u *)&local_b8[12] = f32_fma(v52, *(float_u *)&local_b8[12], v50);
    *(float_u *)&local_b8[28] = f32_fma(v53, *(float_u *)&local_b8[28], v51);
    sub_145183ac0(&local_160, ((struct s_140184d90_1 *)(local_b8)));
    v55 = *(ptr_u *)a2;
    VCALL(v55, 59)(v55);
    v56 = *(ptr_u *)a2;
    VCALL(v56, 56)(v56);
    sub_14503e5c0(((struct class_146568df0 *)(v26)));
    v57 = (void *)local_160;
    if ((void *)v57 != &g_146d328f8) {
        sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v57)));
    }
    sub_14503e5c0(((struct class_146568df0 *)(v23)));
    ((struct class_146631240 *)((struct class_146631240 *)local_f0))->dtor();
    return;
}

void sub_144567af0(void *a1, void *a2, struct s_1445620e0_0 *a3)
{
    uint128_t local_18;

    local_18 = v_sitof32x4(*(uint128_u *)a2);
    sub_1445620e0(a3, ((struct s_140725550_2 *)(&local_18)));
    if (a1 != NULL) {
        *(uint128_t *)a1 = local_18;
    }
    return;
}

struct class_146631240 *class_146631240::ctor(struct class_14674ac10 *a2)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146631240_vtbl *)((void *)&g_146631240));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 26) = 0;
    this->f0x2a_8 = 1;
    this->f0x30_64 = 0;
    if (a2 != NULL) {
        sub_144567c20(this, a2);
    }
    return this;
}

void class_146631240::dtor()
{
    struct s_14503e5c0_0 *v1;
    void *v2, *v5;
    uint64_t v3;
    struct s_14503e5c0_0 *v4;

    this->vt = ((struct class_146631240_vtbl *)((void *)&g_146631240));
    v1 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = (void *)this->f0x10_64;
    v3 = this->f0x18_64;
    if (v3 != 0) {
        do {
            v4 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3) - 8)));
            if (v4 != NULL) {
                sub_14503e5c0(v4);
            }
            v3 = v3 - 1;
        } while (v3 != 0);
        v2 = (void *)this->f0x10_64;
    }
    if (v2 != NULL) {
        v5 = *(ptr_u *)&g_14abcc310;
        VCALL(v5, 12)(v5, v2);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

struct class_146631240 *class_146631240::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void sub_144567c20(struct class_146631240 *a1, struct s_144567c20_1 *a2)
{
    uint64_t v1, v5, v6, v7, v8, v9, v11, v12, v13, v14, v16, v18, v19, v20, v22, v24, v26, v28;
    void *v2, *v10, *v15, *v17, *v23, *v25, *v27, *v29;
    struct s_144567c20_1 *v3;
    bool v4;
    struct s_14503e5c0_0 *v21;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x18_64;
    if (v1 == 1) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((struct class_14674ac10 *)(*(ptr_u *)v2));
        if (v3->f0x10_32 == 12) {
            if (a2 != NULL) {
                sub_14503e5b0(((struct class_146568df0 *)(a2)));
                v3 = ((struct class_14674ac10 *)(*(ptr_u *)v2));
                if (v3 == NULL) {
                    *(ptr_u *)v2 = a2;
                    return;
                }
            }
            sub_14503e5c0(((struct class_146568df0 *)(v3)));
            *(ptr_u *)v2 = a2;
            return;
        }
    }
    v4 = a2 == NULL;
    if (!v4) {
        sub_14503e5b0(((struct class_146568df0 *)(a2)));
        v1 = a1->f0x18_64;
    }
    v5 = v1 + 1;
    if (v1 != -1) {
        v6 = a1->f0x20_64;
        if (v6 < v5) {
            v7 = (v5 >> 2) + v5;
            if (v6 != v7) {
                if (v7 == 0) {
                    v8 = a1->f0x10_64;
                    if (v8 == 0) {
                        v9 = 0;
                        a1->f0x20_64 = v9;
                        goto L_b32;
                    }
                    v10 = *(ptr_u *)&g_14abcc310;
                    VCALL(v10, 12)(v10, v8);
                    v11 = 0;
                    v12 = 0;
                    a1->f0x10_64 = v11;
                } else {
                    v13 = a1->f0x10_64;
                    v12 = (v7 + 3) & 0xfffffffffffffffc;
                    v14 = v12 << 3;
                    if (v13 == 0) {
                        v15 = *(ptr_u *)&g_14abcc310;
                        local_2c = 2;
                        v16 = VCALL(v15, 10)(v15, v14, &local_2c);
                        a1->f0x10_64 = v16;
                    } else {
                        v17 = *(ptr_u *)&g_14abcc310;
                        v18 = VCALL(v17, 11)(v17, v13, v14);
                        a1->f0x10_64 = v18;
                    }
                }
                a1->f0x20_64 = v12;
            }
        }
    } else {
        v19 = (v1 << 3) + a1->f0x10_64;
        v20 = 0xffffffffffffffff;
        do {
            v21 = ((struct class_146568df0 *)(*(ptr_u *)(v19 + (v20 << 3))));
            if (v21 != NULL) {
                sub_14503e5c0(v21);
            }
            v20 = v20 - 1;
        } while (v20 != 0);
        if (a1->f0x20_64 >> 1 > v5) {
            v22 = a1->f0x10_64;
            if (v1 == -1) {
                if (v22 == 0) {
                    a1->f0x20_64 = 0;
                } else {
                    v23 = *(ptr_u *)&g_14abcc310;
                    VCALL(v23, 12)(v23, v22);
                    v24 = 0;
                    a1->f0x10_64 = v24;
                    a1->f0x20_64 = 0;
                }
            } else if (v22 == 0) {
                v25 = *(ptr_u *)&g_14abcc310;
                local_30 = 2;
                v26 = VCALL(v25, 10)(v25, 0, &local_30);
                a1->f0x10_64 = v26;
                a1->f0x20_64 = 0;
            } else {
                v27 = *(ptr_u *)&g_14abcc310;
                v28 = VCALL(v27, 11)(v27, v22, 0);
                a1->f0x10_64 = v28;
                a1->f0x20_64 = 0;
            }
        }
    }
L_b32:
    a1->f0x18_64 = v5;
    v29 = (void *)a1->f0x10_64;
    if (v4) {
        *(uint64_u *)(((char *)(v29)) + (v5 << 3) - 8) = 0;
        return;
    }
    sub_14503e5b0(((struct class_146568df0 *)(a2)));
    *(ptr_u *)(((char *)(v29)) + (v5 << 3) - 8) = a2;
    sub_14503e5c0(((struct class_146568df0 *)(a2))); return;
}

uint64_t sub_144567df0(struct s_144567df0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v4;
    void *v2, *v3;
    uint8_t local_78[80];

    v1 = *(uint64_u *)a2;
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_78[8] = a1;
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_78[16] = a1;
    *(uint128_u *)&local_78[24] = *(uint128_u *)a2;
    *(uint64_u *)&local_78[40] = v1;
    *(ptr_u *)local_78 = (void *)&g_146633130;
    *(v256_u *)&local_78[48] = *(v256_u *)a3;
    sub_144567ea0(((struct class_146630ff0 *)(a1)), ((struct class_146633130 *)(local_78)));
    *(ptr_u *)local_78 = (void *)&g_1466330e0;
    v2 = *(ptr_u *)&local_78[16];
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    *(ptr_u *)local_78 = (void *)&g_146632fc0;
    v3 = *(ptr_u *)&local_78[8];
    if (v3 == NULL) {
        v4 = (uint64_t)&g_146632fc0;
    } else {
        v4 = VCALL(v3, 2)(v3);
    }
    return v4;
}

void sub_144567ea0(struct s_144567ea0_0 *a1, struct class_146633130 *a2)
{
    struct s_144567ea0_32 *v1;
    struct s_144567ea0_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_146633130 *v4;
    void *v5, *v7;
    uint64_t v6, v8;

    v1 = (struct s_144567ea0_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_144567ea0_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_146633130 *)sub_1445658d0(v3, 80, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_146633130_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_146633130_vtbl *)((void *)&g_1466330e0));
        v7 = (void *)a2->f0x10_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            VCALL(v7, 1)(v7);
            v8 = a2->f0x10_64;
        }
        v4->f0x10_64 = v8;
        *(uint128_u *)(((char *)((void *)v4)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
        v4->f0x28_64 = a2->f0x28_64;
        v4->vt = ((struct class_146633130_vtbl *)((void *)&g_146633130));
        *(v256_u *)(((char *)((void *)v4)) + 48) = *(v256_u *)(((char *)((void *)a2)) + 48);
    }
    if (((uint8_t)a2->vt->vf3(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}

struct class_1466330e0 *sub_144567fa0(struct class_1466330e0 *a1, uint32_t a2)
{
    void *v1, *v2;

    a1->vt = ((struct class_1466330e0_vtbl *)((void *)&g_1466330e0));
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    a1->vt = ((struct class_1466330e0_vtbl *)((void *)&g_146632fc0));
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

void class_146633130::vf7(void *a2, struct s_140724e30_0 *a3, void *a4)
{
    struct s_1413367a0_0 *v1;
    uint128_t v2, v4, v6, v7, v8, v9, v25, v26, v28, v29;
    uint64_t v3, v5, v14;
    void *v10, *v11, *v12, *v13, *v15, *v16, *v19, *v20, *v22, *v30;
    int32_t v17, v31;
    uint32_t v18, v21;
    struct s_144568000_33 *v23;
    uint8_t v24, v27;
    uint8_t local_19c[4];
    uint8_t local_198[16];
    uint8_t local_180[8];
    uint8_t local_178[48];
    uint8_t local_148[48];
    uint8_t local_118[32];
    uint8_t local_f8[32];

    v1 = ((struct s_140724e30_0 *)(*(ptr_u *)a4));
    sub_1413367a0(a3, 0, ((struct s_1413367a0_2 *)(local_f8)));
    sub_1413367a0(v1, 0, ((struct s_1413367a0_2 *)(local_118)));
    *(uint128_t *)local_198 = 0;
    if ((uint8_t)this->vt->vf9(this, local_198, local_180)   == 0) {
        return;
    }
    v2 = this->f0x30_64;
    v3 = this->f0x38_64;
    v4 = this->f0x40_64;
    v5 = this->f0x48_64;
    if (*(uint8_t *)(this->f0x8_64 + 80) != 0) {
        v6 = v3;
        v7 = v5;
    } else {
        v8 = v_fadd32x4((uint128_t)v3, (uint128_t)v5);
        v9 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
        v6 = v_shuffle32x4(insert128((uint128_t)v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v9)), 0, 32), 0x3f80000000000000, 0, 5, 6, 7);
        v2 = v_fmul32x4(v2, v9);
        v7 = v_shuffle32x4(0, insert128((uint128_t)v5, as_u32(as_f32((uint32_t)v5) * as_f32((uint32_t)v9)), 0, 32), 4, 1, 2, 3);
        v4 = v_fmul32x4(v4, v9);
    }
    v10 = *(ptr_u *)a2;
    v11 = (void *)VCALL(v10, 37)(v10);
    v12 = (void *)VCALL(v11, 18)(v11);
    *(ptr_u *)local_148 = v12;
    *(uint64_u *)&local_148[8] = 0;
    *(ptr_u *)&local_148[16] = a3;
    *(uint32_u *)&local_148[24] = 0;
    *(uint128_u *)&local_148[32] = 0;
    VCALL(v12, 1)(v12, local_148);
    v13 = *(ptr_u *)a2;
    v14 = *(uint64_u *)a4;
    v15 = (void *)VCALL(v13, 37)(v13);
    v16 = (void *)VCALL(v15, 18)(v15);
    *(ptr_u *)local_178 = v16;
    *(uint64_u *)&local_178[8] = 0;
    *(uint64_u *)&local_178[16] = v14;
    *(uint32_u *)&local_178[24] = 0;
    *(uint128_u *)&local_178[32] = 0;
    VCALL(v16, 1)(v16, local_178);
    v17 = *(uint32_u *)&local_198[4];
    if (v17 >= *(int32_u *)&local_198[12]) {
        return;
    }
    v18 = v17;
    do {
        v19 = *(ptr_u *)local_148;
        VCALL(v19, 2)(v19, local_148, v18);
        v20 = *(ptr_u *)local_178;
        VCALL(v20, 2)(v20, local_178, v18 - *(uint32_u *)&local_180[4]);
        v21 = *(uint32_u *)local_198;
        for (;;) {
            if ((int32_t)v21 >= *(int32_u *)&local_198[8]) break;
            v22 = *(ptr_u *)local_178;
            VCALL(v22, 5)(v22, local_19c, local_178, v21 - *(uint32_u *)local_180);
            v23 = (struct s_144568000_33 *)this->f0x10_64;
            if (v23->f0x50_8 != 1) {
                *(uint8_t *)&local_19c[3] = 255;
                v24 = 255;
            } else {
                v24 = *(uint8_t *)&local_19c[3];
            }
            v25 = v_fmin_x86_32x4(v_fmul32x4(u128(0x4380000043800000, 0x4380000043800000), v_fmuladd32x4(v_fmul32x4(v6, u128(0x3b8080813b808081, 0x3b8080813b808081)), v_sitof32x4(insert128((uint128_t)*(uint8_t *)local_19c, v24, 32, 8)), v7)), u128(0x437f0000437f0000, 0x437f0000437f0000));
            v26 = v_fcmp_olt32x4(v25, 0);
            v27 = movemask64x2(v_shuffle32x4(v26, v26, 0, 0, 5, 5));
            v28 = v_sitof32x4(v_zext8to32x4((uint32_t)*(uint16_u *)&local_19c[1]));
            v29 = v_shlv32x4(v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fmin_x86_32x4(v_fmul32x4(u128(0x4380000043800000, 0x4380000043800000), v_fmuladd32x4(v_fmul32x4(v2, u128(0x3b8080813b808081, 0x3b8080813b808081)), v_shuffle32x4(v28, v28, 1, 0, 6, 7), v4)), u128(0x437f0000437f0000, 0x437f0000437f0000)))) & 0xff000000ff, 0x800000010);
            v30 = *(ptr_u *)local_148;
            VCALL(v30, 3)(v30, local_148, v21, ((v27 & 1) != 0 ? 0 : (uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)v25))) | (uint32_t)(v29 >> 32) | ((uint32_t)v29 | (*(uint8_t *)(this->f0x8_64 + 80) == 0 ? 0xff000000 : ((v27 & 2) != 0 ? 0 : f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3))) << 24))));
            v21 = v21 + 1;
        }
        v31 = v18 + 1;
        v18 = v31;
    } while ((int32_t)v18 < *(int32_u *)&local_198[12]);
    return;
}

void sub_144568380(struct s_144568380_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)VCALL(a1, 12)(a1)   == 0) {
        v1 = 0;
    } else {
        *(uint64_u *)a2 = a1->f0x8_64;
        *(uint64_u *)a3 = v_sitof32x4((uint128_t)*(uint64_u *)a4);
        v1 = 1;
    }
    v2 = v1 << 3;
    *(uint64_u *)(((char *)(a2)) + v2) = a1->f0x10_64;
    *(uint64_u *)(((char *)(a3)) + v2) = v_sitof32x4(v_smax32x4(v_add32x4((uint128_t)a1->f0x18_64, v_smax32x4(v_sub32x4(0, (uint128_t)a1->f0x28_64), 0)), 0));
    return;
}

void class_146633130::vf11(void *a2, uint64_t a3, uint64_t a4)
{
    float v1;
    uint128_t v2, v3;
    struct s_144568400_32 *v4;
    uint8_t local_48[32];

    sub_1406fe770(((struct class_1466315c0 *)(*(uint64_u *)a2)), (uint32_t)*(uint8_t *)(this->f0x8_64 + 80) + 15, 1, 1);
    *(v256_u *)local_48 = *(v256_u *)(((char *)((void *)this)) + 48);
    if (*(uint8_t *)(this->f0x8_64 + 80) == 0) {
        v1 = *(float_u *)&local_48[28] + *(float_u *)&local_48[12];
        v2 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
        v3 = v_fmul32x4((uint128_t)*(uint64_u *)&local_48[16], v2);
        *(uint64_u *)local_48 = v_fmul32x4((uint128_t)*(uint64_u *)local_48, v2);
        *(uint64_u *)&local_48[16] = v3;
        *(float_u *)&local_48[8] = v1 * *(float_u *)&local_48[8];
        *(float_u *)&local_48[24] = v1 * *(float_u *)&local_48[24];
        *(uint32_u *)&local_48[12] = 0x3f800000;
        *(uint32_u *)&local_48[28] = 0;
    }
    v4 = ((struct class_1466315c0 *)(*(ptr_u *)a2));
    VCALL(v4, 63)(v4, a3 + 8, a4 + 32, local_48);
    return;
}

void sub_1445684d0(struct s_1445684d0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint64_t local_68;
    uint8_t local_60[56];

    VCALL(a1, 5)(a1, &local_68);
    v1 = local_68;
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_60[8] = a1;
    VCALL(a2, 1)(a2);
    *(ptr_u *)&local_60[16] = a2;
    *(uint64_u *)&local_60[24] = 0;
    *(uint64_u *)&local_60[32] = v1;
    *(uint64_u *)&local_60[40] = 0;
    *(ptr_u *)local_60 = (void *)&g_1466331a0;
    VCALL(a3, 1)(a3);
    *(ptr_u *)&local_60[48] = a3;
    sub_1445685a0(((struct class_146630ff0 *)(a1)), ((struct class_1466331a0 *)(local_60)));
    *(ptr_u *)local_60 = (void *)&g_1466331a0;
    v2 = *(ptr_u *)&local_60[48];
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    *(ptr_u *)local_60 = (void *)&g_1466330e0;
    v3 = *(ptr_u *)&local_60[16];
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    *(ptr_u *)local_60 = (void *)&g_146632fc0;
    v4 = *(ptr_u *)&local_60[8];
    if (v4 != NULL) {
        VCALL(v4, 2)(v4);
    }
    return;
}

void sub_1445685a0(struct s_1445685a0_0 *a1, struct class_1466331a0 *a2)
{
    struct s_1445685a0_32 *v1;
    struct s_1445685a0_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_1466331a0 *v4;
    void *v5, *v7, *v9;
    uint64_t v6, v8, v10;

    v1 = (struct s_1445685a0_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_1445685a0_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_1466331a0 *)sub_1445658d0(v3, 56, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_1466331a0_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_1466331a0_vtbl *)((void *)&g_1466330e0));
        v7 = (void *)a2->f0x10_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            VCALL(v7, 1)(v7);
            v8 = a2->f0x10_64;
        }
        v4->f0x10_64 = v8;
        *(uint128_u *)(((char *)((void *)v4)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
        v4->f0x28_64 = a2->f0x28_64;
        v4->vt = ((struct class_1466331a0_vtbl *)((void *)&g_1466331a0));
        v9 = (void *)a2->f0x30_64;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            VCALL(v9, 1)(v9);
            v10 = a2->f0x30_64;
        }
        v4->f0x30_64 = v10;
    }
    if (((uint8_t)a2->vt->vf3(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}

struct class_1466331a0 *class_1466331a0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1466331a0_vtbl *)((void *)&g_1466331a0));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    this->vt = ((struct class_1466331a0_vtbl *)((void *)&g_1466330e0));
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    this->vt = ((struct class_1466331a0_vtbl *)((void *)&g_146632fc0));
    v3 = (void *)this->f0x8_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_1466331a0::vf5(struct s_140007b80_0 *a2)
{
    a2->f0x0_64 = this->f0x10_64;
    a2->f0x8_64 = this->f0x30_64;
    return 2;
}

void class_1466331a0::vf7(void *a2, struct s_140724e30_0 *a3, struct s_144568750_3 *a4)
{
    struct s_144568750_32 *v1;
    struct s_1413367a0_0 *v2;
    void *v3, *v4, *v5, *v6, *v8, *v9, *v10, *v12, *v13, *v15, *v17, *v18, *v21, *v23, *v29;
    uint64_t v7, v11, v14, v16, v22;
    struct s_144568750_33 *v19;
    uint32_t v20, v28, v30, v31;
    uint128_t v24;
    uint8_t v25, v26, v27;
    uint8_t local_158[4];
    uint8_t local_154[12];
    uint8_t local_148[48];
    uint8_t local_118[48];
    uint8_t local_e8[48];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = (struct s_144568750_32 *)a4->f0x0_64;
    v2 = (struct s_1413367a0_0 *)a4->f0x8_64;
    sub_1413367a0(a3, 0, ((struct s_1413367a0_2 *)(local_78)));
    sub_1413367a0(v1, 0, ((struct s_1413367a0_2 *)(local_b8)));
    sub_1413367a0(v2, 0, ((struct s_1413367a0_2 *)(local_98)));
    v3 = *(ptr_u *)a2;
    v4 = (void *)VCALL(v3, 37)(v3);
    v5 = (void *)VCALL(v4, 18)(v4);
    *(ptr_u *)local_e8 = v5;
    *(uint64_u *)&local_e8[8] = 0;
    *(ptr_u *)&local_e8[16] = a3;
    *(uint32_u *)&local_e8[24] = 0;
    *(uint128_u *)&local_e8[32] = 0;
    VCALL(v5, 1)(v5, local_e8);
    v6 = *(ptr_u *)a2;
    v7 = a4->f0x0_64;
    v8 = (void *)VCALL(v6, 37)(v6);
    v9 = (void *)VCALL(v8, 18)(v8);
    *(ptr_u *)local_118 = v9;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[16] = v7;
    *(uint32_u *)&local_118[24] = 0;
    *(uint128_u *)&local_118[32] = 0;
    VCALL(v9, 1)(v9, local_118);
    v10 = *(ptr_u *)a2;
    v11 = a4->f0x8_64;
    v12 = (void *)VCALL(v10, 37)(v10);
    v13 = (void *)VCALL(v12, 18)(v12);
    *(ptr_u *)local_148 = v13;
    *(uint64_u *)&local_148[8] = 0;
    *(uint64_u *)&local_148[16] = v11;
    *(uint32_u *)&local_148[24] = 0;
    *(uint128_u *)&local_148[32] = 0;
    VCALL(v13, 1)(v13, local_148);
    if (*(uint32_u *)(v1->f0x10_64 + 4) == 0) {
        return;
    }
    v14 = 0;
    do {
        v15 = *(ptr_u *)local_e8;
        v16 = (uint32_t)v14;
        VCALL(v15, 2)(v15, local_e8, v16);
        v17 = *(ptr_u *)local_118;
        VCALL(v17, 2)(v17, local_118, v16);
        v18 = *(ptr_u *)local_148;
        *(uint64_u *)&local_154[4] = v14;
        VCALL(v18, 2)(v18, local_148, v16);
        v19 = (struct s_144568750_33 *)v1->f0x10_64;
        if (v19->f0x0_32 == 0) goto continue_b5;
        v20 = 0;
        do {
            v21 = *(ptr_u *)local_118;
            v22 = v20;
            VCALL(v21, 5)(v21, local_154, local_118, v22);
            v23 = *(ptr_u *)local_148;
            VCALL(v23, 5)(v23, local_158, local_148, v22);
            v24 = v_sub8x16((uint128_t)*(uint32_u *)local_154, (uint128_t)*(uint32_u *)local_158);
            v25 = *(uint8_t *)&local_154[2] - *(uint8_t *)&local_158[2];
            v26 = *(uint8_t *)(this->f0x10_64 + 80) == 0 ? 255 : (uint32_t)*(uint8_t *)&local_154[3];
            v27 = *(uint8_t *)(this->f0x30_64 + 80) == 0 ? 255 : (uint32_t)*(uint8_t *)&local_158[3];
            v28 = ((uint32_t)(uint8_t)(v24 >> 8) << 8) | ((uint32_t)v25 << 16) | (uint8_t)v24 | 0xff000000;
            v29 = *(ptr_u *)local_e8;
            VCALL(v29, 3)(v29, local_e8, v22, v26 == v27 ? v28 : (((uint8_t)v24 | ((uint8_t)(v24 >> 8) | v25)) != 0 ? v28 : ((uint32_t)(uint8_t)(v26 - v27) << 24) | 0xffffff));
            v19 = (struct s_144568750_33 *)v1->f0x10_64;
            v30 = v20 + 1;
            v20 = v30;
        } while (v20 < v19->f0x0_32);
    continue_b5:
        v31 = (uint32_t)*(uint64_u *)&local_154[4] + 1;
        v14 = v31;
    } while (v31 < v19->f0x4_32);
    return;
}

void class_1466331a0::vf10(struct s_140007b80_0 *a2, void *a3)
{
    a2->f0x0_64 = this->f0x10_64;
    a2->f0x8_64 = this->f0x30_64;
    *(uint128_u *)a3 = 0;
    return;
}

void class_1466331a0__vf11(uint64_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    v1 = *(ptr_u *)a2;
    VCALL(v1, 64)(v1, a3, a4, a4); return;
}

int8_t class_1466331a0::vf12()
{
    uint64_t v1;

    v1 = this->f0x8_64;
    return (this->f0x30_64 == v1) | (this->f0x10_64 == v1);
}

void sub_144568a60(struct s_144568a60_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    void *v3, *v4;
    uint8_t local_70[56];

    v1 = a6;
    v2 = a5;
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_70[8] = a1;
    VCALL(a2, 1)(a2);
    *(ptr_u *)&local_70[16] = a2;
    *(uint128_u *)&local_70[24] = *(uint128_u *)a3;
    *(uint64_u *)&local_70[40] = *(uint64_u *)a4;
    *(ptr_u *)local_70 = (void *)&g_146633210;
    *(uint32_u *)&local_70[48] = v2;
    *(uint32_u *)&local_70[52] = v1;
    sub_144568b20(((struct class_146630ff0 *)(a1)), ((struct class_146633210 *)(local_70)));
    *(ptr_u *)local_70 = (void *)&g_1466330e0;
    v3 = *(ptr_u *)&local_70[16];
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    *(ptr_u *)local_70 = (void *)&g_146632fc0;
    v4 = *(ptr_u *)&local_70[8];
    if (v4 != NULL) {
        VCALL(v4, 2)(v4);
    }
    return;
}

void sub_144568b20(struct s_144568b20_0 *a1, struct class_146633210 *a2)
{
    struct s_144568b20_32 *v1;
    struct s_144568b20_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_146633210 *v4;
    void *v5, *v7;
    uint64_t v6, v8;

    v1 = (struct s_144568b20_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_144568b20_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_146633210 *)sub_1445658d0(v3, 56, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_146633210_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_146633210_vtbl *)((void *)&g_1466330e0));
        v7 = (void *)a2->f0x10_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            VCALL(v7, 1)(v7);
            v8 = a2->f0x10_64;
        }
        v4->f0x10_64 = v8;
        *(uint128_u *)(((char *)((void *)v4)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
        v4->f0x28_64 = a2->f0x28_64;
        v4->vt = ((struct class_146633210_vtbl *)((void *)&g_146633210));
        v4->f0x30_64 = a2->f0x30_64;
    }
    if (((uint8_t)a2->vt->vf3(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}

struct class_1466330e0 *sub_144568c10(struct class_1466330e0 *a1, uint32_t a2)
{
    void *v1, *v2;

    a1->vt = ((struct class_1466330e0_vtbl *)((void *)&g_1466330e0));
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    a1->vt = ((struct class_1466330e0_vtbl *)((void *)&g_146632fc0));
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

void class_146633210::vf7(void *a2, struct s_140724e30_0 *a3, void *a4)
{
    struct s_1413367a0_0 *v1;
    uint64_t v2, v8, v16, v19;
    uint8_t v3, v25, v26;
    void *v4, *v5, *v6, *v7, *v9, *v10, *v13, *v14, *v18, *v20, *v27;
    int32_t v11, v15, v28, v29;
    uint32_t v12, v17, v23, v24;
    uint128_t v21;
    uint16_t v22;
    uint8_t local_158[44];
    uint8_t local_12c[8];
    uint8_t local_124[12];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[48];
    uint8_t local_c8[48];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = ((struct s_140724e30_0 *)(*(ptr_u *)a4));
    sub_1413367a0(a3, 0, ((struct s_1413367a0_2 *)(local_78)));
    sub_1413367a0(v1, 0, ((struct s_1413367a0_2 *)(local_98)));
    *(uint128_t *)local_118 = 0;
    if ((uint8_t)this->vt->vf9(this, local_118, local_108)   == 0) {
        return;
    }
    v2 = sub_144569030(this->f0x30_32);
    v3 = (uint8_t)sub_144569030(this->f0x34_32);
    if (((v3 == 255) | ((uint8_t)v2 == 255)) != 0) {
        return;
    }
    v4 = *(ptr_u *)a2;
    v5 = (void *)VCALL(v4, 37)(v4);
    v6 = (void *)VCALL(v5, 18)(v5);
    *(ptr_u *)local_f8 = v6;
    *(uint64_u *)&local_f8[8] = 0;
    *(ptr_u *)&local_f8[16] = a3;
    *(uint32_u *)&local_f8[24] = 0;
    *(uint128_u *)&local_f8[32] = 0;
    VCALL(v6, 1)(v6, local_f8);
    v7 = *(ptr_u *)a2;
    v8 = *(uint64_u *)a4;
    v9 = (void *)VCALL(v7, 37)(v7);
    v10 = (void *)VCALL(v9, 18)(v9);
    *(ptr_u *)local_c8 = v10;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = v8;
    *(uint32_u *)&local_c8[24] = 0;
    *(uint128_u *)&local_c8[32] = 0;
    VCALL(v10, 1)(v10, local_c8);
    v11 = *(uint32_u *)&local_118[4];
    if (v11 >= *(int32_u *)&local_118[12]) {
        return;
    }
    *(uint64_u *)&local_108[8] = (uint8_t)v2;
    v12 = v11;
    do {
        v13 = *(ptr_u *)local_f8;
        VCALL(v13, 2)(v13, local_f8, v12);
        v14 = *(ptr_u *)local_c8;
        *(uint32_u *)&local_124[8] = v12;
        VCALL(v14, 2)(v14, local_c8, v12 - *(uint32_u *)&local_108[4]);
        v15 = *(uint32_u *)local_118;
        v16 = *(uint64_u *)&local_108[8];
        v17 = v15;
        while ((int32_t)v17 < *(int32_u *)&local_118[8]) {
            v18 = *(ptr_u *)local_f8;
            v19 = v17;
            VCALL(v18, 5)(v18, local_12c, local_f8, v19);
            v20 = *(ptr_u *)local_c8;
            VCALL(v20, 5)(v20, local_124, local_c8, v17 - *(uint32_u *)local_108);
            v21 = *(uint32_u *)local_12c;
            v22 = *(uint16_u *)local_124;
            *(uint8_t *)&local_124[4] = *(uint8_t *)&local_124[2];
            *(uint16_u *)&local_124[5] = bswap16(v22);
            v23 = *(uint8_t *)&local_124[3];
            *(uint32_u *)&local_12c[4] = pshufb(v21, 0x3000102);
            *(uint8_t *)&local_124[7] = *(uint8_t *)(this->f0x10_64 + 80) == 0 ? 255 : v23;
            *(uint8_t *)(local_158 + v3 + 48) = *(uint8_t *)(local_158 + v16 + 56);
            v24 = *(uint8_t *)&local_12c[7];
            v25 = *(uint8_t *)(this->f0x8_64 + 80);
            v26 = *(uint8_t *)&local_12c[6];
            *(uint16_u *)&local_12c[1] = bswap16(*(uint16_u *)&local_12c[4]);
            *(uint8_t *)local_12c = v26;
            *(uint8_t *)&local_12c[3] = v25 == 0 ? 255 : v24;
            v27 = *(ptr_u *)local_f8;
            VCALL(v27, 3)(v27, local_f8, v19, *(uint32_u *)local_12c);
            v28 = v17 + 1;
            v17 = v28;
        }
        v29 = *(uint32_u *)&local_124[8] + 1;
        v12 = v29;
    } while ((int32_t)v12 < *(int32_u *)&local_118[12]);
    return;
}

void class_146633210::vf11(void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v6;
    uint8_t v3;
    struct s_144568f00_33 *v7;
    uint8_t local_b8[32];
    uint8_t local_98[64];
    uint8_t local_58[64];

    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_98 = 0x3f800000;
    *(uint32_u *)&local_98[20] = 0x3f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    *(uint32_u *)&local_98[60] = 0x3f800000;
    v1 = this->f0x34_32 - 1;
    if (v1 > 7) {
        v2 = 0;
        v3 = 0;
    } else {
        v3 = 1;
        switch ((uint64_t)v1) {
        case 0:
            v2 = 0;
            break;
        case 1:
            v2 = 1;
            break;
        case 2:
            v2 = 0;
            v3 = 0;
            break;
        case 3:
            v2 = 2;
            break;
        case 4:
            v2 = 0;
            v3 = 0;
            break;
        case 5:
            v2 = 0;
            v3 = 0;
            break;
        case 6:
            v2 = 0;
            v3 = 0;
            break;
        case 7:
            v2 = 3;
            break;
        default:
            __unreachable();
        }
    }
    v4 = this->f0x30_32 - 1;
    if (v4 > 7 || !(((uint32_t)139 >> (v4 & 0x1f)) & 1)) {
        *(uint32_u *)(local_b8 + ((uint32_t)v2 << 4) + 32 + (v2 << 2)) = 0;
        *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
    } else {
        v5 = *(uint64_u *)(g_146634948 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)v2 << 4;
        *(uint32_u *)(local_b8 + v6 + 32 + (v2 << 2)) = 0;
        *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        if (v3 != 0) {
            *(uint32_u *)(local_58 + v6 + (v5 << 2)) = 0x3f800000;
        }
    }
    sub_1406fe770(((struct class_1466315c0 *)(*(uint64_u *)a2)), (uint32_t)*(uint8_t *)(this->f0x8_64 + 80) + 15, 1, 1);
    v7 = ((struct class_1466315c0 *)(*(ptr_u *)a2));
    VCALL(v7, 65)(v7, a3, a4, local_98);
    return;
}

int8_t sub_144569030(int32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 > 8) {
        v1 = 255;
    } else {
        v2 = a1;
        v1 = *(uint8_t *)(g_1466310d0 + v2);
    }
    return v1;
}

void sub_144569050(struct s_144569050_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v2, *v5, *v6, *v7;
    uint8_t v3;
    uint64_t v4;
    uint8_t local_78[65];

    v1 = (void *)a5;
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_78[8] = a1;
    if (a2 != NULL) {
        VCALL(a2, 1)(a2);
    }
    *(ptr_u *)&local_78[16] = a2;
    v2 = (void *)a6;
    *(uint128_u *)&local_78[24] = *(uint128_u *)a3;
    *(uint64_u *)&local_78[40] = *(uint64_u *)a4;
    *(ptr_u *)local_78 = (void *)&g_146633280;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
    }
    v3 = a7;
    *(ptr_u *)&local_78[48] = v1;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)v2;
    }
    *(uint64_u *)&local_78[56] = v4;
    *(uint8_t *)&local_78[64] = v3;
    sub_144569160(((struct class_146630ff0 *)(a1)), ((struct class_146633280 *)(local_78)));
    *(ptr_u *)local_78 = (void *)&g_146633280;
    v5 = *(ptr_u *)&local_78[48];
    if (v5 != NULL) {
        VCALL(v5, 2)(v5);
    }
    *(ptr_u *)local_78 = (void *)&g_1466330e0;
    v6 = *(ptr_u *)&local_78[16];
    if (v6 != NULL) {
        VCALL(v6, 2)(v6);
    }
    *(ptr_u *)local_78 = (void *)&g_146632fc0;
    v7 = *(ptr_u *)&local_78[8];
    if (v7 != NULL) {
        VCALL(v7, 2)(v7);
    }
    return;
}

void sub_144569160(struct s_144569160_0 *a1, struct class_146633280 *a2)
{
    struct s_144569160_32 *v1;
    struct s_144569160_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_146633280 *v4;
    void *v5, *v7, *v9;
    uint64_t v6, v8, v10;

    v1 = (struct s_144569160_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_144569160_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_146633280 *)sub_1445658d0(v3, 72, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_146633280_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_146633280_vtbl *)((void *)&g_1466330e0));
        v7 = (void *)a2->f0x10_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            VCALL(v7, 1)(v7);
            v8 = a2->f0x10_64;
        }
        v4->f0x10_64 = v8;
        *(uint128_u *)(((char *)((void *)v4)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
        v4->f0x28_64 = a2->f0x28_64;
        v4->vt = ((struct class_146633280_vtbl *)((void *)&g_146633280));
        v9 = (void *)a2->f0x30_64;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            VCALL(v9, 1)(v9);
            v10 = a2->f0x30_64;
        }
        v4->f0x30_64 = v10;
        v4->f0x38_64 = a2->f0x38_64;
        v4->f0x40_8 = a2->f0x40_8;
    }
    if (((uint8_t)a2->vt->vf3(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}

struct class_146633280 *class_146633280::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_146633280_vtbl *)((void *)&g_146633280));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    this->vt = ((struct class_146633280_vtbl *)((void *)&g_1466330e0));
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    this->vt = ((struct class_146633280_vtbl *)((void *)&g_146632fc0));
    v3 = (void *)this->f0x8_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_146633280::vf5(struct s_140007b80_0 *a2)
{
    uint64_t v1;

    a2->f0x0_64 = this->f0x10_64;
    v1 = this->f0x30_64;
    if (v1 == 0) {
        return 1;
    }
    a2->f0x8_64 = v1;
    return 2;
}

void class_146633280::vf7(void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v6, v10, v31;
    bool v2, v3;
    void *v5, *v7, *v8, *v9, *v11, *v12, *v13, *v14, *v15, *v19, *v20, *v22, *v26, *v29, *v30, *v39;
    int32_t v16, v18, v21, v24, v25, v28, v37, v40;
    uint32_t v17, v23, v27, v32, v33;
    uint8_t v34;
    float v35, v36;
    uint128_t v38;
    uint8_t local_140[4];
    uint8_t local_13c[4];
    uint8_t local_138[12];
    uint32_t local_12c;
    uint8_t local_128[16];
    uint8_t local_118[48];
    uint8_t local_e8[48];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    *(uint128_t *)local_128 = 0;
    if ((uint8_t)this->vt->vf9(this, local_128, local_138)   == 0) {
        return;
    }
    v1 = this->f0x30_64;
    v2 = v1 != 0;
    v3 = v1 == 0;
    if (v3) {
        v4 = *(uint64_u *)local_138;
    } else {
        v4 = v_add32x4(v_sub32x4((uint128_t)*(uint64_u *)local_138, (uint128_t)this->f0x38_64), (uint128_t)this->f0x18_64);
    }
    v5 = *(ptr_u *)a2;
    v6 = *(uint64_u *)(((char *)(a4)) + ((uint64_t)v2 << 3));
    v7 = (void *)VCALL(v5, 37)(v5);
    v8 = (void *)VCALL(v7, 18)(v7);
    *(ptr_u *)local_98 = v8;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = a3;
    *(uint32_u *)&local_98[24] = 0;
    *(uint128_u *)&local_98[32] = 0;
    VCALL(v8, 1)(v8, local_98);
    v9 = *(ptr_u *)a2;
    v10 = *(uint64_u *)a4;
    v11 = (void *)VCALL(v9, 37)(v9);
    v12 = (void *)VCALL(v11, 18)(v11);
    *(ptr_u *)local_e8 = v12;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[16] = v10;
    *(uint32_u *)&local_e8[24] = 0;
    *(uint128_u *)&local_e8[32] = 0;
    VCALL(v12, 1)(v12, local_e8);
    if (!v2) {
        v6 = *(uint64_u *)a4;
    }
    v13 = *(ptr_u *)a2;
    v14 = (void *)VCALL(v13, 37)(v13);
    v15 = (void *)VCALL(v14, 18)(v14);
    *(ptr_u *)local_118 = v15;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[16] = v6;
    *(uint32_u *)&local_118[24] = 0;
    *(uint128_u *)&local_118[32] = 0;
    VCALL(v15, 1)(v15, local_118);
    v16 = *(uint32_u *)&local_128[4];
    if (v16 >= *(int32_u *)&local_128[12]) {
        return;
    }
    *(uint32_u *)&local_138[8] = (uint32_t)(v4 >> 32);
    v17 = v16;
    do {
        v18 = v17 - *(uint32_u *)&local_138[4];
        if (v18 < 0) goto continue_b31;
        if (v18 >= *(int32_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[16] + 16) + 4)) goto continue_b31;
        v19 = *(ptr_u *)local_98;
        VCALL(v19, 2)(v19, local_98, v17);
        v20 = *(ptr_u *)local_e8;
        VCALL(v20, 2)(v20, local_e8, v17 - *(uint32_u *)&local_138[4]);
        if (!v3) {
            v21 = v17 - *(uint32_u *)&local_138[8];
            if (v21 < 0) goto continue_b31;
            if (v21 >= *(int32_u *)(*(uint64_u *)(*(uint64_u *)&local_118[16] + 16) + 4)) goto continue_b31;
            v22 = *(ptr_u *)local_118;
            VCALL(v22, 2)(v22, local_118, (uint32_t)v21);
        }
        v23 = *(uint32_u *)local_128;
        v24 = *(uint32_u *)&local_128[8];
        for (;;) {
            if ((int32_t)v23 >= v24) break;
            v25 = v23 - *(uint32_u *)local_138;
            if (v25 < 0 || v25 >= *(int32_u *)*(uint64_u *)(*(uint64_u *)&local_e8[16] + 16)) goto continue_b30;
            v26 = *(ptr_u *)local_e8;
            VCALL(v26, 5)(v26, local_140, local_e8, (uint32_t)v25);
            if (*(uint8_t *)(this->f0x10_64 + 80) == 0) {
                *(uint8_t *)&local_140[3] = 255;
            }
            if (v3) {
                v27 = *(uint32_u *)local_140;
            } else {
                v28 = v23 - (uint32_t)v4;
                if (v28 < 0) {
                    v24 = *(uint32_u *)&local_128[8];
                    goto continue_b30;
                }
                if (v28 >= *(int32_u *)*(uint64_u *)(*(uint64_u *)&local_118[16] + 16)) {
                    v24 = *(uint32_u *)&local_128[8];
                    goto continue_b30;
                }
                v29 = *(ptr_u *)local_118;
                VCALL(v29, 5)(v29, local_13c, local_118, (uint32_t)v28);
                v27 = *(uint32_u *)local_13c;
            }
            v30 = *(ptr_u *)local_98;
            v31 = v23;
            VCALL(v30, 5)(v30, local_13c, local_98, v31);
            v32 = (v3 ? 256 : (v27 >> 24) + 1) * *(uint8_t *)&local_140[3];
            v33 = v32 >> 8;
            if (this->f0x40_8 == 0) {
                v34 = v33;
                v35 = (float)(int32_t)(uint32_t)(uint8_t)(v32 >> 8);
            } else {
                v36 = (float)(int32_t)(uint32_t)(uint8_t)(v32 >> 8);
                v34 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)&local_13c[3], (float)(int32_t)(v33 ^ 0xff) * 0.003921569f, v36));
                v35 = v36;
            }
            v37 = *(uint8_t *)(this->f0x8_64 + 80) == 0 ? 255 : (uint32_t)v34;
            v38 = *(uint32_u *)local_13c;
            local_b8 = *(uint32_u *)local_140;
            local_a8 = v38;
            sub_1402b9020(&local_12c, &local_a8, &local_b8, v35 / (float)v37);
            v39 = *(ptr_u *)local_98;
            VCALL(v39, 3)(v39, local_98, v31, (v37 << 24) | (local_12c & 0xffffff));
            v24 = *(uint32_u *)&local_128[8];
        continue_b30:
            v23 = v23 + 1;
        }
    continue_b31:
        v40 = v17 + 1;
        v17 = v40;
    } while ((int32_t)v17 < *(int32_u *)&local_128[12]);
    return;
}

int8_t class_146633280::vf9(struct s_14007c4d0_32 *a2, struct s_140196350_32 *a3)
{
    void *v1, *v2, *v3, *v15;
    uint64_t v4, v30;
    int32_t v5, v6, v7, v8, v9, v12, v13, v14, v16, v17, v18, v19, v20, v21, v23, v24, v25, v27, v28;
    bool v10;
    uint32_t v11, v22, v26, v29;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[8];

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        *(uint64_u *)local_50 = 0;
    } else {
        VCALL(v1, 5)(v1, local_50);
    }
    v2 = (void *)this->f0x8_64;
    if (v2 == NULL) {
        *(uint64_u *)local_58 = 0;
    } else {
        VCALL(v2, 5)(v2, local_58);
    }
    v3 = (void *)this->f0x30_64;
    if (v3 != NULL) {
        v4 = this->f0x18_64;
        a3->f0x0_64 = v_sub32x4((uint128_t)this->f0x28_64, (uint128_t)v4);
        v5 = *(uint32_u *)&local_50[4];
        v6 = this->f0x24_32;
        v7 = this->f0x20_32;
        v8 = *(uint32_u *)local_50;
        v9 = this->f0x18_32;
        v10 = (v6 | v7) > -1;
        if (((v8 >= v9) & v10 & (v5 >= (int32_t)(uint32_t)(v4 >> 32))) != 1) {
            return 0;
        }
        v11 = *(uint32_u *)&local_58[4];
        v12 = *(uint32_u *)local_58;
        v13 = v8 < v7 ? v8 : v7;
        v14 = v5 < v6 ? v5 : v6;
        v15 = *(ptr_u *)v3;
        local_5c = v11;
        VTCALL(v15, 5)(v3, local_48, v11, v10);
        v16 = this->f0x1c_32 - this->f0x3c_32;
        if (v14 < v16) {
            return 0;
        }
        v17 = ~((int32_t)(uint32_t)(v4 >> 32) >> 31) & (uint32_t)(v4 >> 32);
        v18 = *(uint32_u *)&local_48[4] + v16;
        if (v18 < v17) {
            return 0;
        }
        v19 = this->f0x18_32 - this->f0x38_32;
        v20 = ~(v9 >> 31) & v9;
        v21 = *(uint32_u *)local_48 + v19;
        if (v21 < v20 || v13 < v19) {
            return 0;
        }
        v22 = a3->f0x4_32;
        v23 = (v14 < v18 ? v14 : v18) + v22;
        if (v23 < 0) {
            return 0;
        }
        v24 = local_5c;
        v25 = v22 + (v17 > v16 ? v17 : v16);
        if (v24 < v25) {
            return 0;
        }
        v26 = a3->f0x0_32;
        v27 = (v20 > v19 ? v20 : v19) + v26;
        if (v12 < v27) {
            return 0;
        }
        v28 = v26 + (v13 < v21 ? v13 : v21);
        if (v28 < 0) {
            return 0;
        }
        a2->f0x0_32 = ~(v27 >> 31) & v27;
        a2->f0x8_32 = v28 < v12 ? v28 : v12;
        v29 = ~(v25 >> 31) & v25;
        a2->f0x4_32 = v29;
        a2->f0xc_32 = v23 < v24 ? v23 : v24;
        return ((uint64_t)v29 & 0xffffffffffffff00) | 1;
    }
    v30 = ((struct class_1466330e0 *)((struct class_1466330e0 *)this))->vf9(a2, a3);
    return v30;
}

void class_146633280::vf10(struct s_140064f50_2 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    a2->f0x0_64 = this->f0x8_64;
    *(uint64_u *)a3 = v_sitof32x4((uint128_t)*(uint64_u *)a4);
    a2->f0x8_64 = this->f0x10_64;
    v1 = *(uint128_u *)(((char *)((void *)this)) + 24);
    a2->f0x10_64 = this->f0x30_64;
    v2 = this->f0x28_64;
    v3 = this->f0x38_64;
    v4 = v_smax32x4(v_sub32x4(0, v2), 0);
    v5 = (uint64_t)v4;
    v6 = v_add32x4(v_shuffle64x2(v1, v3, 0, 2), v_shuffle64x2(v5, v5, 0, 0));
    *(uint128_u *)(((char *)(a3)) + 8) = v_sitof32x4(v_smax32x4(v_add32x4(v6, v_smax32x4(v_sub32x4(0, v_shuffle64x2(v_add32x4(v3, v_slt32x4(v2, 0) & v4), v6, 0, 2)), 0)), 0));
    return;
}

void class_146633280::vf11(void *a2, uint64_t a3, uint64_t a4)
{
    v256_t v1;
    struct s_144569960_33 *v2;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = *(v256_t *)&g_14617a100;
    *(uint32_u *)local_48 = 0x40000000;
    *(v256_u *)local_88 = v1;
    *(uint128_u *)&local_48[4] = 0;
    *(uint64_u *)&local_48[20] = 0xc0000000;
    *(uint32_u *)&local_48[28] = 0;
    sub_14511e990(((struct s_140185980_3 *)(local_48)), ((struct s_14455fc50_35 *)(local_88)));
    *(v256_u *)local_68 = *(v256_u *)local_48;
    sub_1406fe770(((struct class_1466315c0 *)(*(uint64_u *)a2)), (uint32_t)*(uint8_t *)(this->f0x8_64 + 80) + 15, 1, 1);
    v2 = ((struct class_1466315c0 *)(*(ptr_u *)a2));
    VCALL(v2, 67)(v2, a3, a4, local_68, this->f0x40_8, *(uint8_t *)(this->f0x8_64 + 80));
    return;
}

void sub_144569a30(struct s_144569a30_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_144569a30_32 *v1, *v18;
    struct s_144569a30_33 *v2;
    void *v3, *v20, *v21;
    struct class_146638fe0 *v4;
    struct s_144569a30_34 *v5;
    struct s_144569a30_35 *v6;
    struct s_144569a30_36 *v7;
    struct s_144569a30_37 *v8;
    uint64_t v9, v10, v11, v16, v22, v23;
    uint32_t v12, v13, v14, v15, v17;
    struct s_144569a30_38 *v19;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[41];
    uint8_t local_88[44];

    v1 = (struct s_144569a30_32 *)a1->f0xb8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144569a30_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x28_64;
    v4 = (struct class_146638fe0 *)VCALL(v3, 10)(v3, 208, 0);
    if (v4 != NULL) {
        v4->f0x8_32 = 0x10001;
        *(v256_u *)&v4->f0x10_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 32) = v256(0, 0, 0, 0);
        v4->f0x10_32 = 0x3f800000;
        v4->f0x24_32 = 0x3f800000;
        v4->f0x38_32 = 0x3f800000;
        *(uint128_t *)(((char *)((void *)v4)) + 64) = 0;
        sub_14518ae00(((char *)((void *)v4)) + 80);
        *(v256_u *)(((char *)((void *)v4)) + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 128) = v256(0, 0, 0, 0);
        v4->vt = ((struct class_146638fe0_vtbl *)((void *)&g_146638fe0));
        *(uint128_t *)(((char *)((void *)v4)) + 160) = 0;
        v4->f0xb0_64 = 0x100000001;
        *(uint128_u *)(((char *)((void *)v4)) + 184) = 0;
        v4->f0xc8_64 = 0;
    }
    v5 = (struct s_144569a30_34 *)sub_140284bd0(((struct s_140180f00_0 *)(v2)), ((struct class_14663fbb0 *)(v4)));
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144569a30_35 *)a6;
    v7 = (struct s_144569a30_36 *)sub_144569d60(a2, *(uint64_u *)(a1->f0xb8_64 + 32));
    v8 = (struct s_144569a30_37 *)sub_145159620(v5);
    v9 = v8->f0x90_64;
    if (v9 != 0) {
        if (((uint8_t)v9 & 1) != 0) {
            v10 = *(uint64_u *)((v9 & 0xfffffffffffffffe) + 8);
        } else {
            v10 = 2 - (uint64_t)(v8->f0x98_64 == 0);
        }
    } else {
        v10 = 0;
    }
    local_d0 = a3;
    local_c0 = a4;
    sub_140de9360(v5, v10, v7);
    local_c8 = a2;
    if (v6 == NULL) {
        VCALL(a1, 5)(a1, local_b8);
        v11 = (uint64_t)local_b8;
        v12 = 0;
        v13 = *(uint32_u *)&local_b8[4];
        v14 = 0;
    } else {
        v11 = (uint64_t)v6 + 8;
        v12 = v6->f0x0_32;
        v13 = v6->f0xc_32;
        v14 = v6->f0x4_32;
    }
    v15 = *(uint32_u *)v11;
    VCALL(a1, 5)(a1, local_88);
    *(uint32_u *)&local_88[8] = v12;
    *(uint32_u *)&local_88[12] = v14;
    *(uint32_u *)&local_88[16] = v15 - v12;
    *(uint32_u *)&local_88[20] = v13 - v14;
    *(uint32_u *)&local_88[40] = 1;
    *(uint128_u *)&local_88[24] = 0;
    sub_1413cbed0(v5, ((struct s_1413cbed0_1 *)(local_88)));
    sub_145159860(v5, ((struct s_14012ea30_0 *)(local_d0)));
    sub_144566990(((struct s_144566990_0 *)(local_c8)), v5);
    sub_145159860(v7, ((struct s_14012ea30_0 *)(&g_14abcc2f0)));
    sub_140d07d50(v7, 1);
    v16 = ((uint64_t)(sub_14515ba70(v7, 2)));
    v17 = a5;
    *(v256_u *)(v16 + 80) = *(v256_u *)local_c0;
    sub_140d461d0(v7, v17);
    v5->f0x18_64 = v5->f0x18_64 + 1;
    v18 = (struct s_144569a30_32 *)a1->f0xb8_64;
    v19 = (struct s_144569a30_38 *)v18->f0x170_64;
    if (v19 != NULL) {
        v19->f0xa1_8 = 1;
    }
    VCALL(v18, 1)(v18);
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_b8[8] = a1;
    *(ptr_u *)local_b8 = (void *)&g_1466332f0;
    v20 = (void *)a6;
    *(ptr_u *)&local_b8[16] = v5;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint8_t *)&local_b8[40] = v20 != NULL;
    if (v20 != NULL) {
        *(uint128_u *)&local_b8[24] = *(uint128_u *)v20;
    }
    sub_144569da0(a1, ((struct class_1466332f0 *)(local_b8)));
    *(ptr_u *)local_b8 = (void *)&g_146632fc0;
    v21 = *(ptr_u *)&local_b8[8];
    if (v21 != NULL) {
        VCALL(v21, 2)(v21);
    }
    v22 = v7->f0x18_64;
    v7->f0x18_64 = v22 - 1;
    if (v22 == 1) {
        sub_1402bd1e0(v7);
    }
    v23 = v5->f0x18_64;
    v5->f0x18_64 = v23 - 1;
    if (v23 == 1) {
        sub_1402bd1e0(v5);
    }
    return;
}

void *sub_144569d60(uint64_t a1, uint64_t a2)
{
    void *v1, *v2;

    v1 = (void *)sub_145159620(((void *)(a1)));
    v2 = (void *)VCALL(v1, 7)(v1, a2);
    if (v2 != NULL) {
        VCALL(v1, 8)(v1, v2, a2);
    }
    return v2;
}

void sub_144569da0(struct s_144569da0_0 *a1, struct class_1466332f0 *a2)
{
    struct s_144569da0_32 *v1;
    struct s_144569da0_33 *v2;
    struct s_1445658d0_0 *v3;
    struct class_1466332f0 *v4;
    void *v5;
    uint64_t v6;

    v1 = (struct s_144569da0_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_144569da0_33 *)v1->f0x170_64;
        if (v2 != NULL) {
            v2->f0xa1_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146632fc0 *)(a2))->sub_144565730(a1) != 0) {
        return;
    }
    v3 = (struct s_1445658d0_0 *)a1->f0x58_64;
    v4 = (struct class_1466332f0 *)sub_1445658d0(v3, 48, ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 112)));
    if (v4 != NULL) {
        v4->vt = ((struct class_1466332f0_vtbl *)((void *)&g_146632fc0));
        v5 = (void *)a2->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 1)(v5);
            v6 = a2->f0x8_64;
        }
        v4->f0x8_64 = v6;
        v4->vt = ((struct class_1466332f0_vtbl *)((void *)&g_1466332f0));
        v4->f0x10_64 = a2->f0x10_64;
        *(uint128_u *)(((char *)((void *)v4)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
        v4->f0x28_8 = a2->f0x28_8;
    }
    if (((uint8_t)a2->vt->vf3(a2)   & 0x10) != 0) {
        sub_144565970(((struct class_1466310c8 *)(a1->f0x58_64))); return;
    }
    return;
}

struct class_146632fc0 *sub_144569e70(struct class_146632fc0 *a1, uint32_t a2)
{
    void *v1;

    a1->vt = ((struct class_146632fc0_vtbl *)((void *)&g_146632fc0));
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

void class_1466332f0::vf6(void *a2)
{
    struct s_144569eb0_33 *v1, *v4, *v7, *v8, *v9;
    struct s_144569eb0_34 *v2;
    uint64_t v3;
    struct s_144569eb0_35 *v5;
    bool v6;
    uint32_t local_50;
    uint8_t local_4c[44];

    v1 = ((struct class_1466315c0 *)(*(ptr_u *)a2));
    v2 = ((struct s_1400535c0_34 *)(*(ptr_u *)(this->f0x8_64 + 184)));
    v3 = VCALL(v1, 19)(v1);
    VCALL(v2, 5)(v2, v3);
    v4 = ((struct class_1466315c0 *)(*(ptr_u *)a2));
    v5 = (struct s_144569eb0_35 *)VCALL(v4, 41)(v4);
    *(uint32_u *)&local_4c[40] = v5->f0x28_32;
    *(v256_u *)local_4c = *(v256_u *)v5;
    *(uint64_u *)&local_4c[32] = v5->f0x20_64;
    v6 = ((uint8_t)*(uint32_u *)(*(uint64_u *)a2 + 92) & 8) == 0;
    if (!v6) {
        sub_145389da0(((struct class_1466315c0 *)(*(uint64_u *)a2)));
    }
    v7 = ((struct class_1466315c0 *)(*(ptr_u *)a2));
    VCALL(v7, 13)(v7);
    sub_1406fe770(((struct class_1466315c0 *)(*(uint64_u *)a2)), 1, 1, 1);
    sub_1453896f0(((struct s_1453896f0_0 *)(*(uint64_u *)a2)), ((struct s_1453896f0_1 *)(this->f0x10_64)), __noarg);
    v8 = ((struct class_1466315c0 *)(*(ptr_u *)a2));
    VCALL(v8, 13)(v8);
    if (!v6) {
        v9 = ((struct class_1466315c0 *)(*(ptr_u *)a2));
        local_50 = 0;
        sub_14538a830(v9, &local_50, ((struct s_14012e770_0 *)(local_4c)), 0, ((uint64_t)(&g_14abcc2f0)));
    }
    sub_144566140(((struct s_144566140_0 *)(v2)), this->f0x10_64); return;
}

void class_1466332f0::vf8()
{
    sub_144566140(((struct s_144566140_0 *)(*(uint64_u *)(this->f0x8_64 + 184))), this->f0x10_64); return;
}

void sub_144569fc0(struct s_144569fc0_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4;

    v1 = *(ptr_u *)&g_14abcc310;
    v2 = (a2 + 31) & 0xffffffffffffffe0;
    v3 = (void *)VCALL(v1, 9)(v1, v2 << 5, 16, 0);
    if (v3 != NULL) {
        memcpy(v3, ((void *)(a1->f0x420_64)), a1->f0x410_64 << 5);
        v4 = a1->f0x420_64;
        if (v4 != (((uint64_t)a1 + 15) & 0xfffffffffffffff0)) {
            v5 = *(ptr_u *)&g_14abcc310;
            VCALL(v5, 12)(v5, v4);
        }
        a1->f0x420_64 = (uint64_t)v3;
        a1->f0x418_64 = v2;
    }
    return;
}

void sub_14456a050(struct s_14456a050_0 *a1, struct s_14456a050_1 *a2)
{
    struct s_14456a050_32 *v1;

    v1 = (struct s_14456a050_32 *)sub_144e3bfa0(sub_14503e0d0(((void *)(a1->f0x28_64))));
    a2->f0x0_32 = v1->f0x0_32;
    a2->f0x4_32 = v1->f0x4_32;
    a2->f0x8_32 = v1->f0x8_32;
    a2->f0xc_32 = v1->f0xc_32;
    a2->f0x10_32 = v1->f0x10_32;
    a2->f0x14_32 = v1->f0x14_32;
    a2->f0x18_32 = v1->f0x18_32;
    a2->f0x1c_32 = v1->f0x1c_32;
    for (;;) {
        a1 = (struct s_14456a050_0 *)a1->f0x30_64;
        if (a1 == NULL) break;
        sub_14503e1d0(a2, ((struct s_140184d90_1 *)(sub_144e3bfa0(sub_14503e0d0(((void *)(a1->f0x28_64)))))));
    }
    return;
}

void sub_14456a0f0(struct class_146632a00 *a1, void *a2, struct s_14456a0f0_2 *a3, struct s_14456a0f0_3 *a4, uint64_t a5)
{
    struct s_145183cc0_1 *v1;
    void *v2;
    struct s_14456a0f0_33 *v3;
    uint128_t v4, v6, v7, v9;
    struct s_14456a0f0_35 *v5;
    uint32_t v8;
    float v10;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint8_t local_78[64];

    v1 = (struct s_145183cc0_1 *)a5;
    v2 = (void *)(a3->f0x90_64 + 16);
    VCALL(v2, 5)(v2, local_a8);
    v3 = (struct s_14456a0f0_33 *)sub_145184310(a2);
    v4 = sub_145183cc0(local_78, v1, sub_1445574a0(((struct s_1402b8c50_32 *)(*(uint64_u *)a1->f0xb0_64))));
    v5 = (struct s_14456a0f0_35 *)sub_14503e0d0(((void *)(*(uint64_u *)(a1->f0x20_64 + 40))));
    sub_14455e530(((struct s_14006bd80_33 *)(local_78)), local_a8, insert128(v4, as_u32((float)(int32_t)v5->f0xb0_32), 0, 32), insert128(v4, as_u32((float)(int32_t)v5->f0xb4_32), 0, 32), ((uint64_t)(local_98)));
    sub_1402ba0a0(((struct s_140185980_3 *)(a4)), *(uint32_u *)local_a8, *(uint32_u *)&local_a8[4], *(uint32_u *)&local_a8[8], *(uint32_u *)&local_a8[12], ((uint64_t)(local_98)));
    v6 = a4->f0x0_64;
    local_c8 = a4->f0x10_64;
    local_b8 = v6;
    v7 = sub_14456a280(&local_b8, &local_c8);
    if (v3->f0x40_f32 > as_f32((uint32_t)(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        v8 = (uint32_t)sub_140775710(a4);
        a4->f0x0_32 = v8;
        *(uint128_u *)(((char *)((void *)a4)) + 4) = 0;
        a4->f0x14_32 = v8;
        a4->f0x18_64 = 0;
    }
    if (*(uint32_u *)(*(uint64_u *)(a3->f0x90_64 + 40) + (uint64_t)a1->f0xd4_32 * 20 + 12) != 0) {
        v9 = sub_140775710(a4);
        v10 = f32_max_x86(v3->f0x44_f32, as_f32((uint32_t)v9));
        a4->f0x0_f32 = v10;
        *(uint128_u *)(((char *)((void *)a4)) + 4) = 0;
        a4->f0x14_f32 = v10;
        a4->f0x18_64 = 0;
    }
    return;
}

uint128_t sub_14456a280(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = *(uint128_u *)a2;
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 1, 0, 2, 3), *(uint128_u *)a1);
    return v_fsub32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
}

struct class_146631f60 *class_146631f60::ctor(void *a2, uint64_t a3, struct s_14012ea30_0 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t xmm0;
    uint32_t v1, v2, v3;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    this->f0x8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 24) = v_eq32x4(xmm0, xmm0);
    this->f0x48_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146631f60_vtbl *)((void *)&g_146633f90));
    this->f0x10_64 = (uint64_t)&g_146633fa0;
    if (a2 != NULL) {
        VCALL(a2, 1)(a2);
    }
    this->f0x50_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    this->f0x60_32 = a4->f0x0_32;
    this->f0x64_32 = a4->f0x4_32;
    this->f0x68_32 = a4->f0x8_32;
    this->f0x6c_32 = a4->f0xc_32;
    this->f0x70_32 = a4->f0x10_32;
    this->f0x74_32 = a4->f0x14_32;
    this->f0x78_32 = a4->f0x18_32;
    this->f0x7c_32 = a4->f0x1c_32;
    this->f0x80_32 = v3;
    this->f0x84_32 = v1;
    this->f0x88_32 = v2;
    this->vt = ((struct class_146631f60_vtbl *)((void *)&g_146631f60));
    this->f0x10_64 = (uint64_t)&g_146631f70;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_64 = a3;
    this->f0xa8_64 = 0;
    this->f0xb0_8 = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 192)));
    this->f0x120_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    return this;
}

void sub_14456a400(void *a1, uint32_t a2)
{
    ((struct class_146631f60 *)((struct class_146631f60 *)((uint64_t)a1 - 16)))->vf0(a2); return;
}

struct class_146631f60 *class_146631f60::vf0(uint32_t a2)
{
    void *v1;

    ((struct class_146633f90 *)((struct class_146633f90 *)this))->ctor_2();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146633f90::ctor_2()
{
    struct class_146633f90 *self = this;
    uint128_t xmm0;
    struct s_14456a440_32 *v1;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v11, *v13, *v15;
    struct s_140fac720_0 *v3;
    uint64_t v5, v10;
    struct s_14503e5c0_0 *v12;
    struct s_14503e5c0_0 *v14;

    self->vt = ((struct class_146633f90_vtbl *)((void *)&g_146631f60));
    self->f0x10_64 = (uint64_t)&g_146631f70;
    v1 = (struct s_14456a440_32 *)self->f0x90_64;
    if (v1 != NULL) {
        v2 = (void *)self->f0x98_64;
        v1->f0x8_64 = (uint64_t)v2;
        *(uint64_u *)v2 = self->f0x90_64;
        *(uint128_t *)&self->f0x90_64 = v_eq32x4(xmm0, xmm0);
    }
    v3 = (struct s_140fac720_0 *)self->f0xa8_64;
    if (v3 != NULL) {
        sub_140fac720(v3, self);
    }
    v4 = (void *)self->f0x110_64;
    v5 = self->f0x118_64;
    if (v5 != 0) {
        do {
            v6 = *(ptr_u *)(((char *)(v4)) + (v5 << 3) - 8);
            if (v6 != NULL) {
                VCALL(v6, 2)(v6);
            }
            v5 = v5 - 1;
        } while (v5 != 0);
        v4 = (void *)self->f0x110_64;
    }
    v7 = *(ptr_u *)&g_14abcc310;
    VCALL(v7, 12)(v7, v4);
    v8 = *(ptr_u *)&g_14abcc310;
    VCALL(v8, 12)(v8, self->f0xf8_64);
    v9 = (void *)self->f0xe0_64;
    v10 = self->f0xe8_64;
    if (v10 != 0) {
        v11 = ((char *)(v9)) + v10 * 56 - 56;
        do {
            v12 = ((struct class_146568df0 *)(*(ptr_u *)v11));
            if (v12 != NULL) {
                sub_14503e5c0(v12);
            }
            v11 = ((char *)(v11)) - 56;
            v10 = v10 - 1;
        } while (v10 != 0);
        v9 = (void *)self->f0xe0_64;
    }
    v13 = *(ptr_u *)&g_14abcc310;
    VCALL(v13, 12)(v13, v9);
    self->vt = ((struct class_146633f90_vtbl *)((void *)&g_146633f90));
    self->f0x10_64 = (uint64_t)&g_146633fa0;
    v14 = (struct s_14503e5c0_0 *)self->f0x58_64;
    if (v14 != NULL) {
        sub_14503e5c0(v14);
    }
    v15 = (void *)self->f0x50_64;
    if (v15 != NULL) {
        VCALL(v15, 2)(v15);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor(); return;
}

int8_t class_146631f60::vf1()
{
    return (this->f0x28_64 | this->f0xa8_64) == 0;
}

void sub_14456a590(struct s_14456a590_0 *a1, struct s_14456a590_1 *a2)
{
    a2->f0x0_32 = a1->f0x10_32;
    a2->f0x4_32 = a1->f0x14_32;
    a2->f0x8_32 = a1->f0x18_32;
    a2->f0xc_32 = a1->f0x1c_32;
    a2->f0x10_32 = a1->f0x20_32;
    a2->f0x14_32 = a1->f0x24_32;
    a2->f0x18_32 = a1->f0x28_32;
    a2->f0x1c_32 = a1->f0x2c_32;
    sub_145184ab0(((struct s_140014c50_0 *)(((char *)((void *)a1)) + 112)), ((struct s_1402b9e00_2 *)(((char *)((void *)a2)) + 32)), 0);
    a2->f0x2c_32 = a1->f0x3c_32;
    sub_145184ab0(((struct s_140014c50_0 *)(((char *)((void *)a1)) + 80)), ((struct s_1402b9e00_2 *)(((char *)((void *)a2)) + 48)), 0);
    a2->f0x3c_32 = a1->f0x4c_32;
    return;
}

void sub_14456a630(struct s_1402b8970_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    *(uint64_u *)a2 = sub_1445576e0(a1, a3, a4, a5);
    return;
}

void class_146632810::vf8(uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_14456a660_32 *v2;
    void *v3;

    v1 = (uint32_t)this->f0x4a_16 & 0x200;
    if (a3 != 512 || (uint16_t)v1 == 0) {
        v2 = (struct s_14456a660_32 *)this->f0x78_64;
        v3 = ((char *)((void *)this)) + 96;
        while (v3 != v2) {
            VCALL(v2, 8)(v2, a2, v1 | a3);
            v2 = (struct s_14456a660_32 *)v2->f0x18_64;
        }
    }
    return;
}

void class_146632810::vf12()
{
    struct s_14456a6c0_32 *v1;
    void *v2;

    v1 = (struct s_14456a6c0_32 *)this->f0x78_64;
    v2 = ((char *)((void *)this)) + 96;
    while (v2 != v1) {
        VCALL(v1, 12)(v1);
        v1 = (struct s_14456a6c0_32 *)v1->f0x18_64;
    }
    return;
}

void class_1466327a0::vf5(uint64_t a2, uint64_t a3)
{
    this->f0x4a_16 = ((uint32_t)this->f0x4a_16 & 0xffffffbf) | (uint32_t)a3;
    return;
}

void class_1466327a0::vf7(uint64_t a2, uint32_t a3)
{
    struct s_14456a710_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14456a710_32 *)sub_14503e0d0(((void *)(this->f0x28_64)));
    if (a3 == 12) {
        v2 = (__clobbered_rcx & 0xffffffffffff0000) | 12;
    } else {
        v3 = (uint32_t)v1->f0xa_16 & 0xc;
        v2 = v3 == 0 ? a3 : v3;
    }
    this->f0x4a_16 = v2 | ((uint32_t)this->f0x4a_16 & 0xfffffff3);
    return;
}

int32_t class_1466327a0__vf10(uint64_t a1, uint64_t a2, struct s_14456a750_2 *a3)
{
    a3->f0x10_32 = 0;
    *(uint128_u *)a3 = 0;
    return 0;
}

void class_14663fbb0::vf6(struct s_14025e3c0_34 *a2, void *a3)
{
    struct s_14456a770_32 *v1;
    uint8_t v2, v3;
    struct s_14456a770_35 *v4;
    v256_t v5, v8, v11;
    struct s_14456a770_36 *v6;
    void *v7, *v10;
    struct s_14456a770_37 *v9;
    struct s_14456a770_38 *v12;
    int64_t v13;
    struct s_14456a770_39 *v14;
    uint128_t v15, v16;
    uint8_t local_98[64];
    uint8_t local_58[48];

    if (a2 == a3) {
        return;
    }
    v1 = (struct s_14456a770_32 *)sub_145159620(a3);
    v2 = this->f0xa_8 & 1;
    if (v2 != (*(uint8_t *)(((char *)(sub_145159620(a3))) + 10) & 1)) {
        v3 = *(uint8_t *)(((char *)(sub_145159620(a3))) + 10) & 1;
        sub_140d07d50(a2, v3);
        v4 = (struct s_14456a770_35 *)a2->f0x30_64;
        if (v4 != NULL && v4->f0x38_64 == 0) {
            sub_1451598a0(v4);
        }
    }
    if ((v1->f0xb_8 & 2) != 0) {
        v5 = *(v256_u *)(((char *)((void *)v1)) + 16);
        *(v256_u *)(((char *)((void *)this)) + 32) = *(v256_u *)(((char *)((void *)v1)) + 32);
        *(v256_u *)(((char *)((void *)this)) + 16) = v5;
        this->f0xb_8 = this->f0xb_8 | 2;
        v6 = (struct s_14456a770_36 *)sub_14059d140(a3, 6);
        if (v6 != NULL) {
            v7 = (void *)v6->f0x8_64;
            v8 = *(v256_u *)(((char *)(v7)) + 16);
            *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(v7)) + 48);
            *(v256_u *)local_98 = v8;
            sub_1406241d0(a2, local_98);
        }
        v9 = (struct s_14456a770_37 *)sub_14059d140(a3, 5);
        if (v9 != NULL) {
            v10 = (void *)v9->f0x8_64;
            v11 = *(v256_u *)(((char *)(v10)) + 16);
            *(v256_u *)&local_58[16] = *(v256_u *)(((char *)(v10)) + 32);
            *(v256_u *)local_58 = v11;
            sub_1406245e0(a2, local_58);
        }
    } else {
        sub_145159920(((struct s_140200b10_0 *)(this)), ((struct s_14012ea30_0 *)(sub_144e3bfa0(v1))));
    }
    *(v256_u *)(((char *)((void *)this)) + 80) = *(v256_u *)(((char *)((void *)v1)) + 80);
    v12 = (struct s_14456a770_38 *)sub_14059d140(a3, 1);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v13 = v12->f0x8_32;
    }
    sub_140d461d0(a2, v13);
    v14 = (struct s_14456a770_39 *)sub_14059d140(a3, 2);
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v15 = *(uint128_t *)(v14->f0x8_64 + 16);
    }
    *(uint128_t *)local_98 = v15;
    v16 = v_fcmp_ole32x4(v_shuffle64x2(v15, 0, 1, 3), v15);
    if ((v_shuffle32x4(v16, v16, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        sub_140d08200(a2, ((struct s_140725550_2 *)(local_98)));
    }
    return;
}

uint64_t sub_14456a920(struct s_14456a920_0 *a1, struct s_14456a920_1 *a2)
{
    void *v1;
    struct class_146638f90 *v2;
    v256_t v3;

    v1 = (void *)a2->f0x28_64;
    v2 = (struct class_146638f90 *)VCALL(v1, 10)(v1, 160, 0);
    if (v2 != NULL) {
        v2->f0x8_16 = a1->f0x8_16;
        v2->f0xa_16 = a1->f0xa_16 & 0xffcf;
        v2->vt = ((struct class_146638f90_vtbl *)((void *)&g_14663fbb0));
        v3 = *(v256_u *)(((char *)((void *)a1)) + 32);
        *(v256_u *)(((char *)((void *)v2)) + 16) = *(v256_u *)(((char *)((void *)a1)) + 16);
        *(v256_u *)(((char *)((void *)v2)) + 32) = v3;
        *(uint128_u *)(((char *)((void *)v2)) + 64) = 0;
        *(v256_u *)(((char *)((void *)v2)) + 80) = *(v256_u *)(((char *)((void *)a1)) + 80);
        *(uint128_t *)(((char *)((void *)v2)) + 112) = *(uint128_t *)(((char *)((void *)a1)) + 112);
        *(uint128_t *)(((char *)((void *)v2)) + 128) = *(uint128_t *)(((char *)((void *)a1)) + 128);
        v2->vt = ((struct class_146638f90_vtbl *)((void *)&g_146638f90));
        *(uint128_u *)(((char *)((void *)v2)) + 144) = 0;
    }
    return ((uint64_t)(sub_140284bd0(((struct s_140180f00_0 *)(a2)), ((struct class_14663fbb0 *)(v2)))));
}

int8_t sub_14456a9d0(struct s_14456a9d0_0 *a1, struct s_140de9360_0 *a2, uint64_t a3)
{
    struct s_14456a9d0_32 *v1;
    uint64_t v2, v3, v4, v7, v8, v9;
    struct s_14456a9d0_33 *v5;
    struct s_14456a9d0_34 *v6;

    ((struct class_14663fbb0 *)((struct class_14663fbb0 *)a1))->vf8(a2, a3);
    v1 = (struct s_14456a9d0_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        return 1;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        v2 = *(uint64_u *)(((uint64_t)v1 & 0xfffffffffffffffe) + 8);
        if (v2 == 0) {
            return 1;
        }
    } else {
        v2 = 2 - (uint64_t)(a1->f0x98_64 == 0);
    }
    v3 = 0;
    do {
        v4 = a1->f0x90_64;
        v5 = (struct s_14456a9d0_33 *)sub_144569d60(*(uint64_u *)((((uint8_t)v4 & 1) == 0 ? (uint64_t)&a1->f0x90_64 : (v4 & 0xfffffffffffffffe) + 16) + (v3 << 3)), a3);
        v6 = (struct s_14456a9d0_34 *)sub_145159620(a2);
        v7 = v6->f0x90_64;
        if (v7 != 0) {
            if (((uint8_t)v7 & 1) != 0) {
                v8 = *(uint64_u *)((v7 & 0xfffffffffffffffe) + 8);
            } else {
                v8 = 2 - (uint64_t)(v6->f0x98_64 == 0);
            }
        } else {
            v8 = 0;
        }
        sub_140de9360(a2, v8, v5);
        if (v5 == NULL) goto continue_b10;
        v9 = v5->f0x18_64;
        v5->f0x18_64 = v9 - 1;
        if (v9 == 1) {
            sub_1402bd1e0(v5);
        }
    continue_b10:
        v3 = v3 + 1;
    } while (v2 != v3);
    return 1;
}

int8_t class_14663fbb0::vf8(struct s_14025e3c0_34 *a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v11;
    struct s_14456aad0_32 *v2, *v7;
    void *v4, *v8;
    uint8_t v6;
    uint32_t v9;
    struct s_14456aad0_34 *v10;

    v1 = ((uint64_t)(sub_14515ba70(a2, 0xff0000)));
    v2 = (struct s_14456aad0_32 *)this->f0x40_64;
    v3 = ((uint8_t)(uint64_t)v2 & 1) == 0 ? (uint64_t)v2 >> 1 : 1;
    if (v3 == 0) {
        return 1;
    }
    v4 = (void *)(v1 + 64);
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = (struct s_14456aad0_32 *)sub_14456abc0(((struct s_140d46430_0 *)(((char *)((void *)this)) + 64)), v5);
        v8 = (void *)(v7->f0x0_64 & 0xfffffffffffffffe);
        if (v8 == NULL) {
            sub_140ea8520(((struct s_140d46430_0 *)(v4)), v8, ((struct s_140ea8520_2 *)(v7->f0x8_64)));
        } else {
            v9 = *(uint32_u *)(((char *)(v8)) + 8);
            if (v9 != 9) {
                if (v9 == 4) {
                    v5 = v5 + 1;
                    if (v5 != v3) {
                        v6 = 1;
                        continue;
                    }
                    break;
                }
                sub_140ea8520(((struct s_140d46430_0 *)(v4)), v8, ((struct s_140ea8520_2 *)(v7->f0x8_64)));
            }
        }
        v5 = v5 + 1;
        if (v3 == v5) {
            if ((v6 & 1) != 0) break;
            return 1;
        }
    }
    v10 = (struct s_14456aad0_34 *)sub_144569d60(*(uint64_u *)(((char *)(sub_14503e140(((struct s_140d46430_0 *)(((char *)((void *)this)) + 64)), 4))) + 8), a3);
    sub_140eb5f40(a2, v10);
    if (v10 != NULL) {
        v11 = v10->f0x18_64;
        v10->f0x18_64 = v11 - 1;
        if (v11 == 1) {
            sub_1402bd1e0(v10);
        }
    }
    return 1;
}

void *sub_14456abc0(struct s_14456abc0_0 *a1, uint64_t a2)
{
    return (void *)((a1->f0x0_8 & 1) != 0 ? (uint64_t)a1 : a1->f0x8_64 + (a2 << 4) + 4);
}

void sub_14456abe0(struct s_14456abe0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_14456abe0_32 *v1, *v78;
    struct s_14456abe0_33 *v2, *v6;
    void *v3, *v7, *v12, *v14, *v15, *v27, *v32, *v34, *v53, *v58, *v60, *v64, *v80, *v81;
    struct class_146638fe0 *v4;
    struct s_140de9360_0 *v5;
    struct class_14663fb60 *v8;
    struct s_14456abe0_34 *v9;
    uint64_t v10, v11, v18, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v33, v35, v47, v48, v49,
        v50, v51, v52, v54, v55, v56, v57, v59, v61, v65, v69, v76, v82, v83;
    struct class_14663f008 *v13;
    struct class_146632110 *v16, *v66;
    struct class_14663ef50 *v17, *v19, *v38;
    struct s_14456abe0_35 *v20;
    uint128_t v36, v37, v41, v44, v45;
    float v39, v40, v42, v43;
    struct s_14456abe0_36 *v46;
    struct s_14456abe0_37 *v62;
    struct s_14456abe0_38 *v63;
    struct s_14456abe0_39 *v67;
    bool v68;
    uint32_t v70, v71, v72, v73, v77;
    struct s_14456abe0_40 *v74;
    struct s_14456abe0_41 *v75;
    struct s_14456abe0_42 *v79;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d4;
    uint8_t local_d0[41];
    uint32_t local_a0;
    uint8_t local_98[44];

    v1 = (struct s_14456abe0_32 *)a1->f0xb8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14456abe0_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x28_64;
    v4 = (struct class_146638fe0 *)VCALL(v3, 10)(v3, 208, 0);
    if (v4 != NULL) {
        v4->f0x8_32 = 0x10001;
        *(v256_u *)&v4->f0x10_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 32) = v256(0, 0, 0, 0);
        v4->f0x10_32 = 0x3f800000;
        v4->f0x24_32 = 0x3f800000;
        v4->f0x38_32 = 0x3f800000;
        *(uint128_t *)(((char *)((void *)v4)) + 64) = 0;
        sub_14518ae00(((char *)((void *)v4)) + 80);
        *(v256_u *)(((char *)((void *)v4)) + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 128) = v256(0, 0, 0, 0);
        v4->vt = ((struct class_146638fe0_vtbl *)((void *)&g_146638fe0));
        *(uint128_t *)(((char *)((void *)v4)) + 160) = 0;
        v4->f0xb0_64 = 0x100000001;
        *(uint128_u *)(((char *)((void *)v4)) + 184) = 0;
        v4->f0xc8_64 = 0;
    }
    v5 = (struct s_140de9360_0 *)sub_140284bd0(((struct s_140180f00_0 *)(v2)), ((struct class_14663fbb0 *)(v4)));
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct s_1400095a0_32 *)(*(ptr_u *)(a1->f0xb8_64 + 32)));
    v7 = (void *)v6->f0x28_64;
    v8 = (struct class_14663fb60 *)VCALL(v7, 10)(v7, 160, 0);
    if (v8 != NULL) {
        v8->f0x8_32 = 0x10003;
        *(v256_u *)&v8->f0x10_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v8)) + 32) = v256(0, 0, 0, 0);
        v8->f0x10_32 = 0x3f800000;
        v8->f0x24_32 = 0x3f800000;
        v8->f0x38_32 = 0x3f800000;
        *(uint128_u *)(((char *)((void *)v8)) + 64) = 0;
        sub_14518ae00(((char *)((void *)v8)) + 80);
        *(v256_u *)(((char *)((void *)v8)) + 112) = v256(0, 0, 0, 0);
        v8->vt = ((struct class_14663fb60_vtbl *)((void *)&g_14663fb60));
        v8->f0x90_64 = 0;
        v8->f0x98_32 = 0;
    }
    local_100 = ((uint64_t)(sub_140284bd0(((struct s_140180f00_0 *)(v6)), ((struct class_14663fbb0 *)(v8)))));
    v9 = (struct s_14456abe0_34 *)sub_145159620(v5);
    v10 = v9->f0x90_64;
    local_e8 = a4;
    local_f0 = a3;
    if (v10 != 0) {
        if (((uint8_t)v10 & 1) != 0) {
            v11 = *(uint64_u *)((v10 & 0xfffffffffffffffe) + 8);
        } else {
            v11 = 2 - (uint64_t)(v9->f0x98_64 == 0);
        }
    } else {
        v11 = 0;
    }
    sub_140de9360(v5, v11, ((struct s_14025e3c0_34 *)(local_100)));
    v12 = *(ptr_u *)&g_14abcc310;
    v13 = (struct class_14663f008 *)VCALL(v12, 10)(v12, 80, 0);
    v13->f0x8_32 = 1;
    v13->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
    *(uint128_u *)&v13->f0x10_64 = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)v13)) + 32)));
    v13->f0x40_32 = 0xffffffff;
    v13->f0x44_16 = 0;
    v13->f0x46_8 = 0;
    if (a2 != NULL) {
        VCALL(a2, 1)(a2);
    }
    v14 = (void *)v13->f0x10_64;
    local_e0 = (uint64_t)v5;
    if (v14 != NULL) {
        VCALL(v14, 2)(v14);
    }
    v13->f0x10_64 = (uint64_t)a2;
    v15 = *(ptr_u *)&g_14abcc310;
    v16 = (struct class_146632110 *)VCALL(v15, 10)(v15, 160, 0);
    ((struct class_146632110 *)(v16))->ctor();
    v17 = (struct class_14663ef50 *)v16->f0x90_64;
    sub_14025ea80(((struct s_1401ca7b0_38 *)(((char *)((void *)v17)) + 24)), ((uint64_t)(((char *)((void *)v17)) + 24)), v17->f0x20_64 + 1);
    v18 = v17->f0x18_64 + (v17->f0x20_64 << 4);
    *(uint32_u *)(v18 - 16) = 0;
    sub_14503e5b0(((struct class_146568df0 *)(v13)));
    *(ptr_u *)(v18 - 8) = v13;
    local_f8 = (uint64_t)v16;
    v19 = (struct class_14663ef50 *)v16->f0x90_64;
    sub_140092750(local_d0, v19->f0x48_64);
    v20 = ((struct s_1402c03c0_38 *)(*(ptr_u *)local_d0));
    v21 = v20->f0x8_64;
    v22 = v20->f0x10_64;
    v23 = v21 + 1;
    if (v21 == -1) {
        if (v22 >> 1 > v23) {
            sub_145ea8ae0(v20, v23);
        }
    } else if (v22 < v23) {
        v24 = (v23 >> 2) + v23;
        if (v22 != v24) {
            if (v24 == 0) {
                v25 = v20->f0x0_64;
                if (v25 == 0) {
                    v26 = 0;
                    v20->f0x10_64 = v26;
                } else {
                    v27 = *(ptr_u *)&g_14abcc310;
                    VCALL(v27, 12)(v27, v25);
                    v28 = 0;
                    v29 = 0;
                    v20->f0x0_64 = v28;
                    v20->f0x10_64 = v29;
                }
            } else {
                v30 = v20->f0x0_64;
                v31 = (v24 + 3) & 0xfffffffffffffffc;
                if (v30 == 0) {
                    v32 = *(ptr_u *)&g_14abcc310;
                    *(uint32_u *)local_98 = 2;
                    v33 = VCALL(v32, 10)(v32, v31, local_98);
                    v20->f0x0_64 = v33;
                    v20->f0x10_64 = v31;
                } else {
                    v34 = *(ptr_u *)&g_14abcc310;
                    v35 = VCALL(v34, 11)(v34, v30, v31);
                    v20->f0x0_64 = v35;
                    v20->f0x10_64 = v31;
                }
            }
        }
    }
    v20->f0x8_64 = v23;
    *(uint8_t *)(v20->f0x0_64 + v23 - 1) = 0;
    v19->f0x10_32 = 1;
    sub_14059a140(((struct class_14663ef50 *)(v16->f0x90_64)), 1, 0);
    VCALL(a2, 5)(a2, local_98);
    v36 = insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&local_98[4]), 0, 32);
    VCALL(a2, 5)(a2, &local_a0);
    v37 = insert128(__clobbered_xmm3, as_u32((float)(int64_t)(uint64_t)local_a0), 0, 32);
    sub_14059adf0(((struct class_14663ef50 *)(v16->f0x90_64)), 0.0, 0.0);
    sub_140598eb0(((struct class_14663ef50 *)(v16->f0x90_64)), v37, 0.0);
    sub_140598eb0(((struct class_14663ef50 *)(v16->f0x90_64)), v37, v36);
    sub_140598eb0(((struct class_14663ef50 *)(v16->f0x90_64)), 0.0, v36);
    v38 = (struct class_14663ef50 *)v16->f0x90_64;
    v39 = v38->f0x54_f32;
    v40 = v38->f0x5c_f32;
    if (v40 != v39) {
        v41 = v38->f0x58_32;
        sub_140598eb0(v38, v39, v41);
        v38 = (struct class_14663ef50 *)v16->f0x90_64;
    } else {
        v42 = v38->f0x58_f32;
        v43 = v38->f0x60_f32;
        if (f32_lessgreater(v43, v42)) {
            v44 = (uint128_t)as_u32(v42);
            sub_140598eb0(v38, v39, v44);
            v38 = (struct class_14663ef50 *)v16->f0x90_64;
        } else if (f32_unordered(v43, v42)) {
            v45 = (uint128_t)as_u32(v42);
            sub_140598eb0(v38, v39, v45);
            v38 = (struct class_14663ef50 *)v16->f0x90_64;
        }
    }
    sub_140092750(local_d0, v38->f0x48_64);
    v46 = ((struct s_1402c03c0_38 *)(*(ptr_u *)local_d0));
    v47 = v46->f0x8_64;
    v48 = v46->f0x10_64;
    v49 = v47 + 1;
    if (v47 == -1) {
        if (v48 >> 1 > v49) {
            sub_145ea8ae0(v46, v49);
        }
    } else if (v48 < v49) {
        v50 = (v49 >> 2) + v49;
        if (v48 != v50) {
            if (v50 == 0) {
                v51 = v46->f0x0_64;
                if (v51 == 0) {
                    v52 = 0;
                    v46->f0x10_64 = v52;
                } else {
                    v53 = *(ptr_u *)&g_14abcc310;
                    VCALL(v53, 12)(v53, v51);
                    v54 = 0;
                    v55 = 0;
                    v46->f0x0_64 = v54;
                    v46->f0x10_64 = v55;
                }
            } else {
                v56 = v46->f0x0_64;
                v57 = (v50 + 3) & 0xfffffffffffffffc;
                if (v56 == 0) {
                    v58 = *(ptr_u *)&g_14abcc310;
                    local_d4 = 2;
                    v59 = VCALL(v58, 10)(v58, v57, &local_d4);
                    v46->f0x0_64 = v59;
                    v46->f0x10_64 = v57;
                } else {
                    v60 = *(ptr_u *)&g_14abcc310;
                    v61 = VCALL(v60, 11)(v60, v56, v57);
                    v46->f0x0_64 = v61;
                    v46->f0x10_64 = v57;
                }
            }
        }
    }
    v46->f0x8_64 = v49;
    *(uint8_t *)(v46->f0x0_64 + v49 - 1) = 6;
    v38->f0x10_32 = 5;
    sub_14456b4d0(v16);
    v62 = (struct s_14456abe0_37 *)local_100;
    v63 = (struct s_14456abe0_38 *)sub_14515ba70(((struct s_14025e3c0_34 *)(v62)), 1024);
    v64 = (void *)v16->f0x10_64;
    v65 = local_f8 + 16;
    local_f8 = v65;
    ((fn_t)*(uint64_u *)(((char *)(v64)) + 8))(v65);
    v66 = (struct class_146632110 *)v63->f0x90_64;
    if (v66 != NULL) {
        VCALL(&v66->f0x10_64, 2)(((char *)((void *)v66)) + 16);
    }
    v63->f0x90_64 = (uint64_t)v16;
    v67 = (struct s_14456abe0_39 *)a6;
    if (v62->f0x38_64 == 0) {
        sub_1451598a0(((struct s_14025e3c0_34 *)(v62)));
    }
    v68 = v67 == NULL;
    if (v68) {
        VCALL(a1, 5)(a1, local_d0);
        v69 = (uint64_t)local_d0;
        v70 = 0;
        v71 = *(uint32_u *)&local_d0[4];
        v72 = 0;
    } else {
        v69 = (uint64_t)v67 + 8;
        v70 = v67->f0x0_32;
        v71 = v67->f0xc_32;
        v72 = v67->f0x4_32;
    }
    v73 = *(uint32_u *)v69;
    VCALL(a1, 5)(a1, local_98);
    *(uint32_u *)&local_98[8] = v70;
    *(uint32_u *)&local_98[12] = v72;
    *(uint32_u *)&local_98[16] = v73 - v70;
    *(uint32_u *)&local_98[20] = v71 - v72;
    v74 = (struct s_14456abe0_40 *)local_e0;
    *(uint32_u *)&local_98[40] = 1;
    *(uint128_u *)&local_98[24] = 0;
    sub_1413cbed0(v74, ((struct s_1413cbed0_1 *)(local_98)));
    sub_145159860(v74, ((struct s_14012ea30_0 *)(local_f0)));
    v75 = (struct s_14456abe0_41 *)local_100;
    sub_145159860(((struct s_14025e3c0_34 *)(v75)), ((struct s_14012ea30_0 *)(&g_14abcc2f0)));
    v76 = ((uint64_t)(sub_14515ba70(((struct s_14025e3c0_34 *)(v75)), 2)));
    v77 = a5;
    *(v256_u *)(v76 + 80) = *(v256_u *)local_e8;
    sub_140d461d0(((struct s_14025e3c0_34 *)(v75)), v77);
    v74->f0x18_64 = v74->f0x18_64 + 1;
    v78 = (struct s_14456abe0_32 *)a1->f0xb8_64;
    v79 = (struct s_14456abe0_42 *)v78->f0x170_64;
    if (v79 != NULL) {
        v79->f0xa1_8 = 1;
    }
    VCALL(v78, 1)(v78);
    VCALL(a1, 1)(a1);
    *(ptr_u *)&local_d0[8] = a1;
    *(ptr_u *)local_d0 = (void *)&g_1466332f0;
    *(ptr_u *)&local_d0[16] = v74;
    *(uint128_u *)&local_d0[24] = 0;
    *(uint8_t *)&local_d0[40] = v67 != NULL;
    if (!v68) {
        *(uint128_u *)&local_d0[24] = *(uint128_u *)v67;
    }
    sub_144569da0(a1, ((struct class_1466332f0 *)(local_d0)));
    *(ptr_u *)local_d0 = (void *)&g_146632fc0;
    v80 = *(ptr_u *)&local_d0[8];
    if (v80 != NULL) {
        VCALL(v80, 2)(v80);
    }
    v81 = (void *)local_f8;
    VCALL(v81, 2)(v81);
    sub_14503e5c0(((struct class_146568df0 *)(v13)));
    v82 = v75->f0x18_64;
    v75->f0x18_64 = v82 - 1;
    if (v82 == 1) {
        sub_1402bd1e0(((struct s_14025e3c0_34 *)(v75)));
    }
    v83 = v74->f0x18_64;
    v74->f0x18_64 = v83 - 1;
    if (v83 == 1) {
        sub_1402bd1e0(v74);
    }
    return;
}

struct class_146632110 *class_146632110::ctor()
{
    void *v1, *v3;
    struct class_14663ef50 *v2, *v4;
    uint32_t local_3c;

    this->f0x8_32 = 1;
    this->vt = ((struct class_146632110_vtbl *)((void *)&g_146634228));
    this->f0x10_64 = (uint64_t)&g_146634230;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_16 = 0;
    this->vt = ((struct class_146632110_vtbl *)((void *)&g_146632110));
    this->f0x10_64 = (uint64_t)&g_146632120;
    this->f0x90_64 = 0;
    local_3c = 71;
    v1 = *(ptr_u *)&g_14abcc310;
    v2 = (struct class_14663ef50 *)VCALL(v1, 14)(v1, this, 128, &local_3c);
    v3 = ((char *)((void *)v2)) + 104;
    v2->f0x8_32 = 1;
    v2->f0x10_32 = 0;
    *(v256_u *)(((char *)((void *)v2)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 40) = v256(0, 0, 0, 0);
    v2->f0x48_64 = (uint64_t)v3;
    *(uint128_u *)(((char *)((void *)v2)) + 80) = 0;
    v2->f0x60_32 = 0;
    v2->vt = ((struct class_14663ef50_vtbl *)((void *)&g_14663ef50));
    *(uint128_u *)v3 = 0;
    v2->f0x78_64 = 0;
    v4 = (struct class_14663ef50 *)this->f0x90_64;
    if (v4 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v4)));
    }
    this->f0x90_64 = (uint64_t)v2;
    return this;
}

void sub_14456b4d0(struct class_146632110 *a1)
{
    sub_140ebb470(((struct class_14663ef50 *)(a1->f0x90_64)));
    sub_14456b500(a1, ((struct class_14663ef50 *)(a1->f0x90_64))); return;
}

void sub_14456b500(struct class_146632110 *a1, struct class_14663ef50 *a2)
{
    struct class_14663ef50 *v1;

    if (a2 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(a2)));
    }
    v1 = (struct class_14663ef50 *)a1->f0x58_64;
    if (v1 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    a1->f0x58_64 = (uint64_t)a2;
    sub_1453beb80(((struct class_1466321a0 *)(a1))); return;
}

void sub_14456b540(struct s_14456b540_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_14456b540_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10, v14, v15, v16, v17, v18, v19, v21, v22, v26, v27, v28, v29,
        v30, v31, v33, v34, v38, v39, v40, v41, v42, v43, v45, v46, v50, v51, v52, v53, v54, v55, v57,
        v58, v62, v63, v64, v65, v66, v67, v69, v70, v74, v75, v76, v77, v78, v79, v81, v82, v86, v87,
        v88, v89, v90, v91, v93, v94, v98, v99, v100, v101, v102, v103, v105, v106, v110, v111, v112,
        v113, v114, v115, v117, v118, v122, v123, v124, v125, v126, v127, v129, v130, v134, v135, v136,
        v137, v138, v139, v141, v142, v146, v147, v148, v149, v150, v151, v153, v154, v159, v160, v161,
        v162, v163, v164, v166, v167, v171, v172, v173, v174, v175, v176, v178, v179, v183, v184, v185,
        v186, v187, v188, v190, v191, v195, v196, v197, v198, v199, v200, v202, v203, v208, v209, v210,
        v211, v212, v213, v215, v216, v220, v221, v222, v223, v224, v225, v227, v228, v232, v233, v234,
        v235, v236, v237, v239, v240, v244, v245, v246, v247, v248, v249, v251, v252, v257, v258, v259,
        v260, v261, v262, v264, v265, v269, v270, v271, v272, v273, v274, v276, v277, v281, v282, v283,
        v284, v285, v286, v288, v289, v293, v294, v295, v296, v297, v298, v300, v301;
    void *v8, *v11, *v12, *v20, *v23, *v24, *v32, *v35, *v36, *v44, *v47, *v48, *v56, *v59, *v60, *v68,
        *v71, *v72, *v80, *v83, *v84, *v92, *v95, *v96, *v104, *v107, *v108, *v116, *v119, *v120, *v128,
        *v131, *v132, *v140, *v143, *v144, *v152, *v155, *v156, *v165, *v168, *v169, *v177, *v180, *v181,
        *v189, *v192, *v193, *v201, *v204, *v205, *v214, *v217, *v218, *v226, *v229, *v230, *v238, *v241,
        *v242, *v250, *v253, *v254, *v263, *v266, *v267, *v275, *v278, *v279, *v287, *v290, *v291, *v299,
        *v302, *v303;
    struct s_14456b540_33 *v13;
    struct s_14456b540_34 *v25;
    struct s_14456b540_35 *v37;
    struct s_14456b540_36 *v49;
    struct s_14456b540_37 *v61;
    struct s_14456b540_38 *v73;
    struct s_14456b540_39 *v85;
    struct s_14456b540_40 *v97;
    struct s_14456b540_41 *v109;
    struct s_14456b540_42 *v121;
    struct s_14456b540_43 *v133;
    struct s_14456b540_44 *v145;
    uint32_t v157, v206, v255;
    struct s_14456b540_45 *v158;
    struct s_14456b540_46 *v170;
    struct s_14456b540_47 *v182;
    struct s_14456b540_48 *v194;
    struct s_14456b540_49 *v207;
    struct s_14456b540_50 *v219;
    struct s_14456b540_51 *v231;
    struct s_14456b540_52 *v243;
    struct s_14456b540_53 *v256;
    struct s_14456b540_54 *v268;
    struct s_14456b540_55 *v280;
    struct s_14456b540_56 *v292;
    uint32_t local_64;
    uint64_t local_60;

    sub_140092750(&local_60, a1->f0x48_64);
    v1 = (struct s_14456b540_32 *)local_60;
    v2 = v1->f0x8_64;
    v3 = v1->f0x10_64;
    v4 = v2 + 1;
    if (v2 == -1) {
        if (v3 >> 1 > v4) {
            sub_145e571c0(v1, v1, v4);
        }
    } else if (v3 < v4) {
        v5 = (v4 >> 2) + v4;
        if (v3 != v5) {
            if (v5 == 0) {
                v6 = v1->f0x0_64;
                if (v6 == 0) {
                    v7 = 0;
                    goto L_b56;
                }
                v8 = *(ptr_u *)&g_14abcc310;
                VCALL(v8, 12)(v8, v6);
                v9 = 0;
                v7 = 0;
            } else {
                v10 = v1->f0x0_64;
                v7 = (v5 + 3) & 0xfffffffffffffffc;
                if (v10 == 0) {
                    v11 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v9 = VCALL(v11, 14)(v11, v1, v7, &local_64);
                } else {
                    v12 = *(ptr_u *)&g_14abcc310;
                    v9 = VCALL(v12, 11)(v12, v10, v7);
                }
            }
            v1->f0x0_64 = v9;
        L_b56:
            v1->f0x10_64 = v7;
        }
    }
    v1->f0x8_64 = v4;
    *(uint8_t *)(v1->f0x0_64 + v4 - 1) = 5;
    v13 = (struct s_14456b540_33 *)local_60;
    v14 = v13->f0x8_64;
    v15 = v13->f0x10_64;
    v16 = v14 + 1;
    if (v14 == -1) {
        if (v15 >> 1 > v16) {
            sub_145e571c0(v13, v13, v16);
        }
    } else if (v15 < v16) {
        v17 = (v16 >> 2) + v16;
        if (v15 != v17) {
            if (v17 == 0) {
                v18 = v13->f0x0_64;
                if (v18 == 0) {
                    v19 = 0;
                    goto L_b62;
                }
                v20 = *(ptr_u *)&g_14abcc310;
                VCALL(v20, 12)(v20, v18);
                v21 = 0;
                v19 = 0;
            } else {
                v22 = v13->f0x0_64;
                v19 = (v17 + 3) & 0xfffffffffffffffc;
                if (v22 == 0) {
                    v23 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v21 = VCALL(v23, 14)(v23, v13, v19, &local_64);
                } else {
                    v24 = *(ptr_u *)&g_14abcc310;
                    v21 = VCALL(v24, 11)(v24, v22, v19);
                }
            }
            v13->f0x0_64 = v21;
        L_b62:
            v13->f0x10_64 = v19;
        }
    }
    v13->f0x8_64 = v16;
    *(uint8_t *)(v13->f0x0_64 + v16 - 1) = (uint8_t)as_u32(a2);
    v25 = (struct s_14456b540_34 *)local_60;
    v26 = v25->f0x8_64;
    v27 = v25->f0x10_64;
    v28 = v26 + 1;
    if (v26 == -1) {
        if (v27 >> 1 > v28) {
            sub_145e571c0(v25, v25, v28);
        }
    } else if (v27 < v28) {
        v29 = (v28 >> 2) + v28;
        if (v27 != v29) {
            if (v29 == 0) {
                v30 = v25->f0x0_64;
                if (v30 == 0) {
                    v31 = 0;
                    goto L_b68;
                }
                v32 = *(ptr_u *)&g_14abcc310;
                VCALL(v32, 12)(v32, v30);
                v33 = 0;
                v31 = 0;
            } else {
                v34 = v25->f0x0_64;
                v31 = (v29 + 3) & 0xfffffffffffffffc;
                if (v34 == 0) {
                    v35 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v33 = VCALL(v35, 14)(v35, v25, v31, &local_64);
                } else {
                    v36 = *(ptr_u *)&g_14abcc310;
                    v33 = VCALL(v36, 11)(v36, v34, v31);
                }
            }
            v25->f0x0_64 = v33;
        L_b68:
            v25->f0x10_64 = v31;
        }
    }
    v25->f0x8_64 = v28;
    *(uint8_t *)(v25->f0x0_64 + v28 - 1) = (uint8_t)(as_u32(a2) >> 8);
    v37 = (struct s_14456b540_35 *)local_60;
    v38 = v37->f0x8_64;
    v39 = v37->f0x10_64;
    v40 = v38 + 1;
    if (v38 == -1) {
        if (v39 >> 1 > v40) {
            sub_145e571c0(v37, v37, v40);
        }
    } else if (v39 < v40) {
        v41 = (v40 >> 2) + v40;
        if (v39 != v41) {
            if (v41 == 0) {
                v42 = v37->f0x0_64;
                if (v42 == 0) {
                    v43 = 0;
                    goto L_b74;
                }
                v44 = *(ptr_u *)&g_14abcc310;
                VCALL(v44, 12)(v44, v42);
                v45 = 0;
                v43 = 0;
            } else {
                v46 = v37->f0x0_64;
                v43 = (v41 + 3) & 0xfffffffffffffffc;
                if (v46 == 0) {
                    v47 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v45 = VCALL(v47, 14)(v47, v37, v43, &local_64);
                } else {
                    v48 = *(ptr_u *)&g_14abcc310;
                    v45 = VCALL(v48, 11)(v48, v46, v43);
                }
            }
            v37->f0x0_64 = v45;
        L_b74:
            v37->f0x10_64 = v43;
        }
    }
    v37->f0x8_64 = v40;
    *(uint8_t *)(v37->f0x0_64 + v40 - 1) = (uint8_t)(as_u32(a2) >> 16);
    v49 = (struct s_14456b540_36 *)local_60;
    v50 = v49->f0x8_64;
    v51 = v49->f0x10_64;
    v52 = v50 + 1;
    if (v50 == -1) {
        if (v51 >> 1 > v52) {
            sub_145e571c0(v49, v49, v52);
        }
    } else if (v51 < v52) {
        v53 = (v52 >> 2) + v52;
        if (v51 != v53) {
            if (v53 == 0) {
                v54 = v49->f0x0_64;
                if (v54 == 0) {
                    v55 = 0;
                    goto L_b80;
                }
                v56 = *(ptr_u *)&g_14abcc310;
                VCALL(v56, 12)(v56, v54);
                v57 = 0;
                v55 = 0;
            } else {
                v58 = v49->f0x0_64;
                v55 = (v53 + 3) & 0xfffffffffffffffc;
                if (v58 == 0) {
                    v59 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v57 = VCALL(v59, 14)(v59, v49, v55, &local_64);
                } else {
                    v60 = *(ptr_u *)&g_14abcc310;
                    v57 = VCALL(v60, 11)(v60, v58, v55);
                }
            }
            v49->f0x0_64 = v57;
        L_b80:
            v49->f0x10_64 = v55;
        }
    }
    v49->f0x8_64 = v52;
    *(uint8_t *)(v49->f0x0_64 + v52 - 1) = (uint8_t)(as_u32(a2) >> 24);
    v61 = (struct s_14456b540_37 *)local_60;
    v62 = v61->f0x8_64;
    v63 = v61->f0x10_64;
    v64 = v62 + 1;
    if (v62 == -1) {
        if (v63 >> 1 > v64) {
            sub_145e571c0(v61, v61, v64);
        }
    } else if (v63 < v64) {
        v65 = (v64 >> 2) + v64;
        if (v63 != v65) {
            if (v65 == 0) {
                v66 = v61->f0x0_64;
                if (v66 == 0) {
                    v67 = 0;
                    goto L_b86;
                }
                v68 = *(ptr_u *)&g_14abcc310;
                VCALL(v68, 12)(v68, v66);
                v69 = 0;
                v67 = 0;
            } else {
                v70 = v61->f0x0_64;
                v67 = (v65 + 3) & 0xfffffffffffffffc;
                if (v70 == 0) {
                    v71 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v69 = VCALL(v71, 14)(v71, v61, v67, &local_64);
                } else {
                    v72 = *(ptr_u *)&g_14abcc310;
                    v69 = VCALL(v72, 11)(v72, v70, v67);
                }
            }
            v61->f0x0_64 = v69;
        L_b86:
            v61->f0x10_64 = v67;
        }
    }
    v61->f0x8_64 = v64;
    *(uint8_t *)(v61->f0x0_64 + v64 - 1) = (uint8_t)as_u32(a3);
    v73 = (struct s_14456b540_38 *)local_60;
    v74 = v73->f0x8_64;
    v75 = v73->f0x10_64;
    v76 = v74 + 1;
    if (v74 == -1) {
        if (v75 >> 1 > v76) {
            sub_145e571c0(v73, v73, v76);
        }
    } else if (v75 < v76) {
        v77 = (v76 >> 2) + v76;
        if (v75 != v77) {
            if (v77 == 0) {
                v78 = v73->f0x0_64;
                if (v78 == 0) {
                    v79 = 0;
                    goto L_b92;
                }
                v80 = *(ptr_u *)&g_14abcc310;
                VCALL(v80, 12)(v80, v78);
                v81 = 0;
                v79 = 0;
            } else {
                v82 = v73->f0x0_64;
                v79 = (v77 + 3) & 0xfffffffffffffffc;
                if (v82 == 0) {
                    v83 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v81 = VCALL(v83, 14)(v83, v73, v79, &local_64);
                } else {
                    v84 = *(ptr_u *)&g_14abcc310;
                    v81 = VCALL(v84, 11)(v84, v82, v79);
                }
            }
            v73->f0x0_64 = v81;
        L_b92:
            v73->f0x10_64 = v79;
        }
    }
    v73->f0x8_64 = v76;
    *(uint8_t *)(v73->f0x0_64 + v76 - 1) = (uint8_t)(as_u32(a3) >> 8);
    v85 = (struct s_14456b540_39 *)local_60;
    v86 = v85->f0x8_64;
    v87 = v85->f0x10_64;
    v88 = v86 + 1;
    if (v86 == -1) {
        if (v87 >> 1 > v88) {
            sub_145e571c0(v85, v85, v88);
        }
    } else if (v87 < v88) {
        v89 = (v88 >> 2) + v88;
        if (v87 != v89) {
            if (v89 == 0) {
                v90 = v85->f0x0_64;
                if (v90 == 0) {
                    v91 = 0;
                    goto L_b98;
                }
                v92 = *(ptr_u *)&g_14abcc310;
                VCALL(v92, 12)(v92, v90);
                v93 = 0;
                v91 = 0;
            } else {
                v94 = v85->f0x0_64;
                v91 = (v89 + 3) & 0xfffffffffffffffc;
                if (v94 == 0) {
                    v95 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v93 = VCALL(v95, 14)(v95, v85, v91, &local_64);
                } else {
                    v96 = *(ptr_u *)&g_14abcc310;
                    v93 = VCALL(v96, 11)(v96, v94, v91);
                }
            }
            v85->f0x0_64 = v93;
        L_b98:
            v85->f0x10_64 = v91;
        }
    }
    v85->f0x8_64 = v88;
    *(uint8_t *)(v85->f0x0_64 + v88 - 1) = (uint8_t)(as_u32(a3) >> 16);
    v97 = (struct s_14456b540_40 *)local_60;
    v98 = v97->f0x8_64;
    v99 = v97->f0x10_64;
    v100 = v98 + 1;
    if (v98 == -1) {
        if (v99 >> 1 > v100) {
            sub_145e571c0(v97, v97, v100);
        }
    } else if (v99 < v100) {
        v101 = (v100 >> 2) + v100;
        if (v99 != v101) {
            if (v101 == 0) {
                v102 = v97->f0x0_64;
                if (v102 == 0) {
                    v103 = 0;
                    goto L_b104;
                }
                v104 = *(ptr_u *)&g_14abcc310;
                VCALL(v104, 12)(v104, v102);
                v105 = 0;
                v103 = 0;
            } else {
                v106 = v97->f0x0_64;
                v103 = (v101 + 3) & 0xfffffffffffffffc;
                if (v106 == 0) {
                    v107 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v105 = VCALL(v107, 14)(v107, v97, v103, &local_64);
                } else {
                    v108 = *(ptr_u *)&g_14abcc310;
                    v105 = VCALL(v108, 11)(v108, v106, v103);
                }
            }
            v97->f0x0_64 = v105;
        L_b104:
            v97->f0x10_64 = v103;
        }
    }
    v97->f0x8_64 = v100;
    *(uint8_t *)(v97->f0x0_64 + v100 - 1) = (uint8_t)(as_u32(a3) >> 24);
    v109 = (struct s_14456b540_41 *)local_60;
    v110 = v109->f0x8_64;
    v111 = v109->f0x10_64;
    v112 = v110 + 1;
    if (v110 == -1) {
        if (v111 >> 1 > v112) {
            sub_145e571c0(v109, v109, v112);
        }
    } else if (v111 < v112) {
        v113 = (v112 >> 2) + v112;
        if (v111 != v113) {
            if (v113 == 0) {
                v114 = v109->f0x0_64;
                if (v114 == 0) {
                    v115 = 0;
                    goto L_b110;
                }
                v116 = *(ptr_u *)&g_14abcc310;
                VCALL(v116, 12)(v116, v114);
                v117 = 0;
                v115 = 0;
            } else {
                v118 = v109->f0x0_64;
                v115 = (v113 + 3) & 0xfffffffffffffffc;
                if (v118 == 0) {
                    v119 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v117 = VCALL(v119, 14)(v119, v109, v115, &local_64);
                } else {
                    v120 = *(ptr_u *)&g_14abcc310;
                    v117 = VCALL(v120, 11)(v120, v118, v115);
                }
            }
            v109->f0x0_64 = v117;
        L_b110:
            v109->f0x10_64 = v115;
        }
    }
    v109->f0x8_64 = v112;
    *(uint8_t *)(v109->f0x0_64 + v112 - 1) = (uint8_t)as_u32(a4);
    v121 = (struct s_14456b540_42 *)local_60;
    v122 = v121->f0x8_64;
    v123 = v121->f0x10_64;
    v124 = v122 + 1;
    if (v122 == -1) {
        if (v123 >> 1 > v124) {
            sub_145e571c0(v121, v121, v124);
        }
    } else if (v123 < v124) {
        v125 = (v124 >> 2) + v124;
        if (v123 != v125) {
            if (v125 == 0) {
                v126 = v121->f0x0_64;
                if (v126 == 0) {
                    v127 = 0;
                    goto L_b116;
                }
                v128 = *(ptr_u *)&g_14abcc310;
                VCALL(v128, 12)(v128, v126);
                v129 = 0;
                v127 = 0;
            } else {
                v130 = v121->f0x0_64;
                v127 = (v125 + 3) & 0xfffffffffffffffc;
                if (v130 == 0) {
                    v131 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v129 = VCALL(v131, 14)(v131, v121, v127, &local_64);
                } else {
                    v132 = *(ptr_u *)&g_14abcc310;
                    v129 = VCALL(v132, 11)(v132, v130, v127);
                }
            }
            v121->f0x0_64 = v129;
        L_b116:
            v121->f0x10_64 = v127;
        }
    }
    v121->f0x8_64 = v124;
    *(uint8_t *)(v121->f0x0_64 + v124 - 1) = (uint8_t)(as_u32(a4) >> 8);
    v133 = (struct s_14456b540_43 *)local_60;
    v134 = v133->f0x8_64;
    v135 = v133->f0x10_64;
    v136 = v134 + 1;
    if (v134 == -1) {
        if (v135 >> 1 > v136) {
            sub_145e571c0(v133, v133, v136);
        }
    } else if (v135 < v136) {
        v137 = (v136 >> 2) + v136;
        if (v135 != v137) {
            if (v137 == 0) {
                v138 = v133->f0x0_64;
                if (v138 == 0) {
                    v139 = 0;
                    goto L_b122;
                }
                v140 = *(ptr_u *)&g_14abcc310;
                VCALL(v140, 12)(v140, v138);
                v141 = 0;
                v139 = 0;
            } else {
                v142 = v133->f0x0_64;
                v139 = (v137 + 3) & 0xfffffffffffffffc;
                if (v142 == 0) {
                    v143 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v141 = VCALL(v143, 14)(v143, v133, v139, &local_64);
                } else {
                    v144 = *(ptr_u *)&g_14abcc310;
                    v141 = VCALL(v144, 11)(v144, v142, v139);
                }
            }
            v133->f0x0_64 = v141;
        L_b122:
            v133->f0x10_64 = v139;
        }
    }
    v133->f0x8_64 = v136;
    *(uint8_t *)(v133->f0x0_64 + v136 - 1) = (uint8_t)(as_u32(a4) >> 16);
    v145 = (struct s_14456b540_44 *)local_60;
    v146 = v145->f0x8_64;
    v147 = v145->f0x10_64;
    v148 = v146 + 1;
    if (v146 == -1) {
        if (v147 >> 1 > v148) {
            sub_145e571c0(v145, v145, v148);
        }
    } else if (v147 < v148) {
        v149 = (v148 >> 2) + v148;
        if (v147 != v149) {
            if (v149 == 0) {
                v150 = v145->f0x0_64;
                if (v150 == 0) {
                    v151 = 0;
                    goto L_b128;
                }
                v152 = *(ptr_u *)&g_14abcc310;
                VCALL(v152, 12)(v152, v150);
                v153 = 0;
                v151 = 0;
            } else {
                v154 = v145->f0x0_64;
                v151 = (v149 + 3) & 0xfffffffffffffffc;
                if (v154 == 0) {
                    v155 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v153 = VCALL(v155, 14)(v155, v145, v151, &local_64);
                } else {
                    v156 = *(ptr_u *)&g_14abcc310;
                    v153 = VCALL(v156, 11)(v156, v154, v151);
                }
            }
            v145->f0x0_64 = v153;
        L_b128:
            v145->f0x10_64 = v151;
        }
    }
    v145->f0x8_64 = v148;
    v157 = a5;
    *(uint8_t *)(v145->f0x0_64 + v148 - 1) = (uint8_t)(as_u32(a4) >> 24);
    v158 = (struct s_14456b540_45 *)local_60;
    v159 = v158->f0x8_64;
    v160 = v158->f0x10_64;
    v161 = v159 + 1;
    if (v159 == -1) {
        if (v160 >> 1 > v161) {
            sub_145e571c0(v158, v158, v161);
        }
    } else if (v160 < v161) {
        v162 = (v161 >> 2) + v161;
        if (v160 != v162) {
            if (v162 == 0) {
                v163 = v158->f0x0_64;
                if (v163 == 0) {
                    v164 = 0;
                    goto L_b134;
                }
                v165 = *(ptr_u *)&g_14abcc310;
                VCALL(v165, 12)(v165, v163);
                v166 = 0;
                v164 = 0;
            } else {
                v167 = v158->f0x0_64;
                v164 = (v162 + 3) & 0xfffffffffffffffc;
                if (v167 == 0) {
                    v168 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v166 = VCALL(v168, 14)(v168, v158, v164, &local_64);
                } else {
                    v169 = *(ptr_u *)&g_14abcc310;
                    v166 = VCALL(v169, 11)(v169, v167, v164);
                }
            }
            v158->f0x0_64 = v166;
        L_b134:
            v158->f0x10_64 = v164;
        }
    }
    v158->f0x8_64 = v161;
    *(uint8_t *)(v158->f0x0_64 + v161 - 1) = v157;
    v170 = (struct s_14456b540_46 *)local_60;
    v171 = v170->f0x8_64;
    v172 = v170->f0x10_64;
    v173 = v171 + 1;
    if (v171 == -1) {
        if (v172 >> 1 > v173) {
            sub_145e571c0(v170, v170, v173);
        }
    } else if (v172 < v173) {
        v174 = (v173 >> 2) + v173;
        if (v172 != v174) {
            if (v174 == 0) {
                v175 = v170->f0x0_64;
                if (v175 == 0) {
                    v176 = 0;
                    goto L_b140;
                }
                v177 = *(ptr_u *)&g_14abcc310;
                VCALL(v177, 12)(v177, v175);
                v178 = 0;
                v176 = 0;
            } else {
                v179 = v170->f0x0_64;
                v176 = (v174 + 3) & 0xfffffffffffffffc;
                if (v179 == 0) {
                    v180 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v178 = VCALL(v180, 14)(v180, v170, v176, &local_64);
                } else {
                    v181 = *(ptr_u *)&g_14abcc310;
                    v178 = VCALL(v181, 11)(v181, v179, v176);
                }
            }
            v170->f0x0_64 = v178;
        L_b140:
            v170->f0x10_64 = v176;
        }
    }
    v170->f0x8_64 = v173;
    *(uint8_t *)(v170->f0x0_64 + v173 - 1) = (uint8_t)(v157 >> 8);
    v182 = (struct s_14456b540_47 *)local_60;
    v183 = v182->f0x8_64;
    v184 = v182->f0x10_64;
    v185 = v183 + 1;
    if (v183 == -1) {
        if (v184 >> 1 > v185) {
            sub_145e571c0(v182, v182, v185);
        }
    } else if (v184 < v185) {
        v186 = (v185 >> 2) + v185;
        if (v184 != v186) {
            if (v186 == 0) {
                v187 = v182->f0x0_64;
                if (v187 == 0) {
                    v188 = 0;
                    goto L_b146;
                }
                v189 = *(ptr_u *)&g_14abcc310;
                VCALL(v189, 12)(v189, v187);
                v190 = 0;
                v188 = 0;
            } else {
                v191 = v182->f0x0_64;
                v188 = (v186 + 3) & 0xfffffffffffffffc;
                if (v191 == 0) {
                    v192 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v190 = VCALL(v192, 14)(v192, v182, v188, &local_64);
                } else {
                    v193 = *(ptr_u *)&g_14abcc310;
                    v190 = VCALL(v193, 11)(v193, v191, v188);
                }
            }
            v182->f0x0_64 = v190;
        L_b146:
            v182->f0x10_64 = v188;
        }
    }
    v182->f0x8_64 = v185;
    *(uint8_t *)(v182->f0x0_64 + v185 - 1) = (uint8_t)(v157 >> 16);
    v194 = (struct s_14456b540_48 *)local_60;
    v195 = v194->f0x8_64;
    v196 = v194->f0x10_64;
    v197 = v195 + 1;
    if (v195 == -1) {
        if (v196 >> 1 > v197) {
            sub_145e571c0(v194, v194, v197);
        }
    } else if (v196 < v197) {
        v198 = (v197 >> 2) + v197;
        if (v196 != v198) {
            if (v198 == 0) {
                v199 = v194->f0x0_64;
                if (v199 == 0) {
                    v200 = 0;
                    goto L_b152;
                }
                v201 = *(ptr_u *)&g_14abcc310;
                VCALL(v201, 12)(v201, v199);
                v202 = 0;
                v200 = 0;
            } else {
                v203 = v194->f0x0_64;
                v200 = (v198 + 3) & 0xfffffffffffffffc;
                if (v203 == 0) {
                    v204 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v202 = VCALL(v204, 14)(v204, v194, v200, &local_64);
                } else {
                    v205 = *(ptr_u *)&g_14abcc310;
                    v202 = VCALL(v205, 11)(v205, v203, v200);
                }
            }
            v194->f0x0_64 = v202;
        L_b152:
            v194->f0x10_64 = v200;
        }
    }
    v194->f0x8_64 = v197;
    v206 = a6;
    *(uint8_t *)(v194->f0x0_64 + v197 - 1) = (uint8_t)(v157 >> 24);
    v207 = (struct s_14456b540_49 *)local_60;
    v208 = v207->f0x8_64;
    v209 = v207->f0x10_64;
    v210 = v208 + 1;
    if (v208 == -1) {
        if (v209 >> 1 > v210) {
            sub_145e571c0(v207, v207, v210);
        }
    } else if (v209 < v210) {
        v211 = (v210 >> 2) + v210;
        if (v209 != v211) {
            if (v211 == 0) {
                v212 = v207->f0x0_64;
                if (v212 == 0) {
                    v213 = 0;
                    goto L_b158;
                }
                v214 = *(ptr_u *)&g_14abcc310;
                VCALL(v214, 12)(v214, v212);
                v215 = 0;
                v213 = 0;
            } else {
                v216 = v207->f0x0_64;
                v213 = (v211 + 3) & 0xfffffffffffffffc;
                if (v216 == 0) {
                    v217 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v215 = VCALL(v217, 14)(v217, v207, v213, &local_64);
                } else {
                    v218 = *(ptr_u *)&g_14abcc310;
                    v215 = VCALL(v218, 11)(v218, v216, v213);
                }
            }
            v207->f0x0_64 = v215;
        L_b158:
            v207->f0x10_64 = v213;
        }
    }
    v207->f0x8_64 = v210;
    *(uint8_t *)(v207->f0x0_64 + v210 - 1) = v206;
    v219 = (struct s_14456b540_50 *)local_60;
    v220 = v219->f0x8_64;
    v221 = v219->f0x10_64;
    v222 = v220 + 1;
    if (v220 == -1) {
        if (v221 >> 1 > v222) {
            sub_145e571c0(v219, v219, v222);
        }
    } else if (v221 < v222) {
        v223 = (v222 >> 2) + v222;
        if (v221 != v223) {
            if (v223 == 0) {
                v224 = v219->f0x0_64;
                if (v224 == 0) {
                    v225 = 0;
                    goto L_b164;
                }
                v226 = *(ptr_u *)&g_14abcc310;
                VCALL(v226, 12)(v226, v224);
                v227 = 0;
                v225 = 0;
            } else {
                v228 = v219->f0x0_64;
                v225 = (v223 + 3) & 0xfffffffffffffffc;
                if (v228 == 0) {
                    v229 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v227 = VCALL(v229, 14)(v229, v219, v225, &local_64);
                } else {
                    v230 = *(ptr_u *)&g_14abcc310;
                    v227 = VCALL(v230, 11)(v230, v228, v225);
                }
            }
            v219->f0x0_64 = v227;
        L_b164:
            v219->f0x10_64 = v225;
        }
    }
    v219->f0x8_64 = v222;
    *(uint8_t *)(v219->f0x0_64 + v222 - 1) = (uint8_t)(v206 >> 8);
    v231 = (struct s_14456b540_51 *)local_60;
    v232 = v231->f0x8_64;
    v233 = v231->f0x10_64;
    v234 = v232 + 1;
    if (v232 == -1) {
        if (v233 >> 1 > v234) {
            sub_145e571c0(v231, v231, v234);
        }
    } else if (v233 < v234) {
        v235 = (v234 >> 2) + v234;
        if (v233 != v235) {
            if (v235 == 0) {
                v236 = v231->f0x0_64;
                if (v236 == 0) {
                    v237 = 0;
                    goto L_b170;
                }
                v238 = *(ptr_u *)&g_14abcc310;
                VCALL(v238, 12)(v238, v236);
                v239 = 0;
                v237 = 0;
            } else {
                v240 = v231->f0x0_64;
                v237 = (v235 + 3) & 0xfffffffffffffffc;
                if (v240 == 0) {
                    v241 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v239 = VCALL(v241, 14)(v241, v231, v237, &local_64);
                } else {
                    v242 = *(ptr_u *)&g_14abcc310;
                    v239 = VCALL(v242, 11)(v242, v240, v237);
                }
            }
            v231->f0x0_64 = v239;
        L_b170:
            v231->f0x10_64 = v237;
        }
    }
    v231->f0x8_64 = v234;
    *(uint8_t *)(v231->f0x0_64 + v234 - 1) = (uint8_t)(v206 >> 16);
    v243 = (struct s_14456b540_52 *)local_60;
    v244 = v243->f0x8_64;
    v245 = v243->f0x10_64;
    v246 = v244 + 1;
    if (v244 == -1) {
        if (v245 >> 1 > v246) {
            sub_145e571c0(v243, v243, v246);
        }
    } else if (v245 < v246) {
        v247 = (v246 >> 2) + v246;
        if (v245 != v247) {
            if (v247 == 0) {
                v248 = v243->f0x0_64;
                if (v248 == 0) {
                    v249 = 0;
                    goto L_b176;
                }
                v250 = *(ptr_u *)&g_14abcc310;
                VCALL(v250, 12)(v250, v248);
                v251 = 0;
                v249 = 0;
            } else {
                v252 = v243->f0x0_64;
                v249 = (v247 + 3) & 0xfffffffffffffffc;
                if (v252 == 0) {
                    v253 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v251 = VCALL(v253, 14)(v253, v243, v249, &local_64);
                } else {
                    v254 = *(ptr_u *)&g_14abcc310;
                    v251 = VCALL(v254, 11)(v254, v252, v249);
                }
            }
            v243->f0x0_64 = v251;
        L_b176:
            v243->f0x10_64 = v249;
        }
    }
    v243->f0x8_64 = v246;
    v255 = a7;
    *(uint8_t *)(v243->f0x0_64 + v246 - 1) = (uint8_t)(v206 >> 24);
    v256 = (struct s_14456b540_53 *)local_60;
    v257 = v256->f0x8_64;
    v258 = v256->f0x10_64;
    v259 = v257 + 1;
    if (v257 == -1) {
        if (v258 >> 1 > v259) {
            sub_145e571c0(v256, v256, v259);
        }
    } else if (v258 < v259) {
        v260 = (v259 >> 2) + v259;
        if (v258 != v260) {
            if (v260 == 0) {
                v261 = v256->f0x0_64;
                if (v261 == 0) {
                    v262 = 0;
                    goto L_b182;
                }
                v263 = *(ptr_u *)&g_14abcc310;
                VCALL(v263, 12)(v263, v261);
                v264 = 0;
                v262 = 0;
            } else {
                v265 = v256->f0x0_64;
                v262 = (v260 + 3) & 0xfffffffffffffffc;
                if (v265 == 0) {
                    v266 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v264 = VCALL(v266, 14)(v266, v256, v262, &local_64);
                } else {
                    v267 = *(ptr_u *)&g_14abcc310;
                    v264 = VCALL(v267, 11)(v267, v265, v262);
                }
            }
            v256->f0x0_64 = v264;
        L_b182:
            v256->f0x10_64 = v262;
        }
    }
    v256->f0x8_64 = v259;
    *(uint8_t *)(v256->f0x0_64 + v259 - 1) = v255;
    v268 = (struct s_14456b540_54 *)local_60;
    v269 = v268->f0x8_64;
    v270 = v268->f0x10_64;
    v271 = v269 + 1;
    if (v269 == -1) {
        if (v270 >> 1 > v271) {
            sub_145e571c0(v268, v268, v271);
        }
    } else if (v270 < v271) {
        v272 = (v271 >> 2) + v271;
        if (v270 != v272) {
            if (v272 == 0) {
                v273 = v268->f0x0_64;
                if (v273 == 0) {
                    v274 = 0;
                    goto L_b188;
                }
                v275 = *(ptr_u *)&g_14abcc310;
                VCALL(v275, 12)(v275, v273);
                v276 = 0;
                v274 = 0;
            } else {
                v277 = v268->f0x0_64;
                v274 = (v272 + 3) & 0xfffffffffffffffc;
                if (v277 == 0) {
                    v278 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v276 = VCALL(v278, 14)(v278, v268, v274, &local_64);
                } else {
                    v279 = *(ptr_u *)&g_14abcc310;
                    v276 = VCALL(v279, 11)(v279, v277, v274);
                }
            }
            v268->f0x0_64 = v276;
        L_b188:
            v268->f0x10_64 = v274;
        }
    }
    v268->f0x8_64 = v271;
    *(uint8_t *)(v268->f0x0_64 + v271 - 1) = (uint8_t)(v255 >> 8);
    v280 = (struct s_14456b540_55 *)local_60;
    v281 = v280->f0x8_64;
    v282 = v280->f0x10_64;
    v283 = v281 + 1;
    if (v281 == -1) {
        if (v282 >> 1 > v283) {
            sub_145e571c0(v280, v280, v283);
        }
    } else if (v282 < v283) {
        v284 = (v283 >> 2) + v283;
        if (v282 != v284) {
            if (v284 == 0) {
                v285 = v280->f0x0_64;
                if (v285 == 0) {
                    v286 = 0;
                    goto L_b194;
                }
                v287 = *(ptr_u *)&g_14abcc310;
                VCALL(v287, 12)(v287, v285);
                v288 = 0;
                v286 = 0;
            } else {
                v289 = v280->f0x0_64;
                v286 = (v284 + 3) & 0xfffffffffffffffc;
                if (v289 == 0) {
                    v290 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v288 = VCALL(v290, 14)(v290, v280, v286, &local_64);
                } else {
                    v291 = *(ptr_u *)&g_14abcc310;
                    v288 = VCALL(v291, 11)(v291, v289, v286);
                }
            }
            v280->f0x0_64 = v288;
        L_b194:
            v280->f0x10_64 = v286;
        }
    }
    v280->f0x8_64 = v283;
    *(uint8_t *)(v280->f0x0_64 + v283 - 1) = (uint8_t)(v255 >> 16);
    v292 = (struct s_14456b540_56 *)local_60;
    v293 = v292->f0x8_64;
    v294 = v292->f0x10_64;
    v295 = v293 + 1;
    if (v293 == -1) {
        if (v294 >> 1 > v295) {
            sub_145e571c0(v292, v292, v295);
        }
    } else if (v294 < v295) {
        v296 = (v295 >> 2) + v295;
        if (v294 != v296) {
            if (v296 == 0) {
                v297 = v292->f0x0_64;
                if (v297 == 0) {
                    v298 = 0;
                    goto L_b200;
                }
                v299 = *(ptr_u *)&g_14abcc310;
                VCALL(v299, 12)(v299, v297);
                v300 = 0;
                v298 = 0;
            } else {
                v301 = v292->f0x0_64;
                v298 = (v296 + 3) & 0xfffffffffffffffc;
                if (v301 == 0) {
                    v302 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v300 = VCALL(v302, 14)(v302, v292, v298, &local_64);
                } else {
                    v303 = *(ptr_u *)&g_14abcc310;
                    v300 = VCALL(v303, 11)(v303, v301, v298);
                }
            }
            v292->f0x0_64 = v300;
        L_b200:
            v292->f0x10_64 = v298;
        }
    }
    v292->f0x8_64 = v295;
    *(uint8_t *)(v292->f0x0_64 + v295 - 1) = (uint8_t)(v255 >> 24);
    a1->f0x10_32 = 4;
    a1->f0x5c_32 = v206;
    a1->f0x60_32 = v255;
    return;
}

struct class_1466345d0 *class_1466345d0::deleting_dtor(uint32_t a2)
{
    void *v1, *v3, *v6, *v7, *v9, *v11, *v12;
    uint64_t v2, v8;
    struct s_14503e5c0_0 *v4;
    struct s_14503e5c0_0 *v5;
    struct s_14503e5c0_0 *v10;

    this->vt = ((struct class_1466345d0_vtbl *)((void *)&g_1466345d0));
    v1 = (void *)this->f0x30_64;
    v2 = this->f0x38_64;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + v2 * 40 - 8;
        do {
            v4 = ((struct class_146568df0 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                sub_14503e5c0(v4);
            }
            v5 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v3)) - 8)));
            if (v5 != NULL) {
                sub_14503e5c0(v5);
            }
            v3 = ((char *)(v3)) - 40;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x30_64;
    }
    v6 = *(ptr_u *)&g_14abcc310;
    VCALL(v6, 12)(v6, v1);
    v7 = (void *)this->f0x18_64;
    v8 = this->f0x20_64;
    if (v8 != 0) {
        v9 = ((char *)(v7)) + (v8 << 4) - 8;
        do {
            v10 = ((struct class_146568df0 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                sub_14503e5c0(v10);
            }
            v9 = ((char *)(v9)) - 16;
            v8 = v8 - 1;
        } while (v8 != 0);
        v7 = (void *)this->f0x18_64;
    }
    v11 = *(ptr_u *)&g_14abcc310;
    VCALL(v11, 12)(v11, v7);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v12 = *(ptr_u *)&g_14abcc310;
        VCALL(v12, 12)(v12, this);
    }
    return this;
}

void class_1466345d0::vf4(uint32_t a2, struct s_14025ea20_1 *a3)
{
    uint64_t v1;
    void *v2;
    struct s_14503e5b0_0 *v3;
    struct s_14503e5c0_0 *v4;

    v1 = this->f0x18_64 + ((uint64_t)(a2 - 1) << 4);
    a3->f0x0_32 = *(uint32_u *)v1;
    v2 = (void *)(v1 + 8);
    v3 = ((struct class_146568df0 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        sub_14503e5b0(v3);
    }
    v4 = (struct s_14503e5c0_0 *)a3->f0x8_64;
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    a3->f0x8_64 = *(uint64_u *)v2;
    return;
}

void class_1466345d0::vf5(uint32_t a2, struct s_1402b8b10_2 *a3)
{
    uint64_t v1;
    void *v2, *v5;
    struct s_14503e5b0_0 *v3;
    struct s_14503e5c0_0 *v4;
    struct s_14503e5b0_0 *v6;
    struct s_14503e5c0_0 *v7;

    v1 = this->f0x30_64 + (uint64_t)(a2 - 1) * 40;
    a3->f0x10_32 = *(uint32_u *)(v1 + 16);
    *(uint128_u *)a3 = *(uint128_u *)v1;
    v2 = (void *)(v1 + 24);
    v3 = ((struct class_146568df0 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        sub_14503e5b0(v3);
    }
    v4 = (struct s_14503e5c0_0 *)a3->f0x18_64;
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    a3->f0x18_64 = *(uint64_u *)v2;
    v5 = (void *)(v1 + 32);
    v6 = ((struct class_146568df0 *)(*(ptr_u *)v5));
    if (v6 != NULL) {
        sub_14503e5b0(v6);
    }
    v7 = (struct s_14503e5c0_0 *)a3->f0x20_64;
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    a3->f0x20_64 = *(uint64_u *)v5;
    return;
}

struct class_146632198 *class_146632198::deleting_dtor(uint32_t a2)
{
    struct class_146632198 *self = this;
    void *v1, *v3, *v6, *v7, *v9, *v11, *v12, *v14, *v17, *v18, *v20, *v22, *v23, *v24, *v26;
    uint64_t v2, v8, v13, v19;
    struct s_14503e5c0_0 *v4;
    struct s_14503e5c0_0 *v5;
    struct s_14503e5c0_0 *v10;
    struct s_14503e5c0_0 *v15;
    struct s_14503e5c0_0 *v16;
    struct s_14503e5c0_0 *v21;
    struct s_14503e5c0_0 *v25;

    self->vt = ((struct class_146632198_vtbl *)((void *)&g_146632198));
    self->f0xb0_64 = (uint64_t)&g_1466345d0;
    v1 = (void *)self->f0xe0_64;
    v2 = self->f0xe8_64;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + v2 * 40 - 8;
        do {
            v4 = ((struct class_146568df0 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                sub_14503e5c0(v4);
            }
            v5 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v3)) - 8)));
            if (v5 != NULL) {
                sub_14503e5c0(v5);
            }
            v3 = ((char *)(v3)) - 40;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)self->f0xe0_64;
    }
    v6 = *(ptr_u *)&g_14abcc310;
    VCALL(v6, 12)(v6, v1);
    v7 = (void *)self->f0xc8_64;
    v8 = self->f0xd0_64;
    if (v8 != 0) {
        v9 = ((char *)(v7)) + (v8 << 4) - 8;
        do {
            v10 = ((struct class_146568df0 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                sub_14503e5c0(v10);
            }
            v9 = ((char *)(v9)) - 16;
            v8 = v8 - 1;
        } while (v8 != 0);
        v7 = (void *)self->f0xc8_64;
    }
    v11 = *(ptr_u *)&g_14abcc310;
    VCALL(v11, 12)(v11, v7);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)&self->f0xb0_64))->dtor();
    self->f0x48_64 = (uint64_t)&g_1466345d0;
    v12 = (void *)self->f0x78_64;
    v13 = self->f0x80_64;
    if (v13 != 0) {
        v14 = ((char *)(v12)) + v13 * 40 - 8;
        do {
            v15 = ((struct class_146568df0 *)(*(ptr_u *)v14));
            if (v15 != NULL) {
                sub_14503e5c0(v15);
            }
            v16 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v14)) - 8)));
            if (v16 != NULL) {
                sub_14503e5c0(v16);
            }
            v14 = ((char *)(v14)) - 40;
            v13 = v13 - 1;
        } while (v13 != 0);
        v12 = (void *)self->f0x78_64;
    }
    v17 = *(ptr_u *)&g_14abcc310;
    VCALL(v17, 12)(v17, v12);
    v18 = (void *)self->f0x60_64;
    v19 = self->f0x68_64;
    if (v19 != 0) {
        v20 = ((char *)(v18)) + (v19 << 4) - 8;
        do {
            v21 = ((struct class_146568df0 *)(*(ptr_u *)v20));
            if (v21 != NULL) {
                sub_14503e5c0(v21);
            }
            v20 = ((char *)(v20)) - 16;
            v19 = v19 - 1;
        } while (v19 != 0);
        v18 = (void *)self->f0x60_64;
    }
    v22 = *(ptr_u *)&g_14abcc310;
    VCALL(v22, 12)(v22, v18);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)&self->f0x48_64))->dtor();
    v23 = *(ptr_u *)&g_14abcc310;
    VCALL(v23, 12)(v23, self->f0x30_64);
    v24 = *(ptr_u *)&g_14abcc310;
    VCALL(v24, 12)(v24, self->f0x18_64);
    v25 = (struct s_14503e5c0_0 *)self->f0x10_64;
    if (v25 != NULL) {
        sub_14503e5c0(v25);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor();
    if (a2 != 0) {
        v26 = *(ptr_u *)&g_14abcc310;
        VCALL(v26, 12)(v26, self);
    }
    return self;
}

void class_146632120::vf0(uint32_t a2)
{
    void *v1, *v3;
    struct s_14503e5c0_0 *v2;

    v1 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v1 = (void *)&g_146632110;
    this->vt = ((struct class_146632120_vtbl *)((void *)&g_146632120));
    v2 = (struct s_14503e5c0_0 *)this->f0x80_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    ((struct class_1466321a0 *)((struct class_1466321a0 *)v1))->dtor();
    if (a2 != 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, v1);
    }
    return;
}

int32_t class_146632120::vf8(struct s_14456e030_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1;
    uint128_t local_20;

    v1 = a5;
    local_20 = ((uint128_t)a7 << 64) | a6;
    return sub_14456dde0(((struct class_1466321a0 *)(((char *)((void *)this)) - 16)), a2, a3, a4, v1, __unset(stack_30), __unset(stack_38), 0);
}

void sub_14456d130(struct s_14456d130_0 *a1, struct s_14456d360_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_14538eaf0_0 *v1;
    struct s_14456d130_32 *v2, *v3, *v4;
    float v5, v6, v8;
    struct s_14071f2f0_0 *v7;
    uint64_t v9;
    uint128_t v10;
    uint8_t local_2f8[16];
    uint8_t local_2e4[8];
    uint8_t local_2d8[16];
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint8_t local_2b8[32];
    uint8_t local_298[40];
    uint8_t local_270[53];
    uint8_t local_238[448];

    v1 = (struct s_14538eaf0_0 *)a5;
    *(uint32_u *)local_270 = *(uint32_u *)(a1->f0x28_64 + (uint64_t)a3 * 20);
    *(v256_u *)&local_270[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_270[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_270[48] = 0x3f800000;
    *(uint8_t *)&local_270[52] = 0;
    *(uint64_u *)local_2f8 = 0x7149f2ca7149f2ca;
    *(uint64_u *)&local_2f8[8] = 0xf149f2caf149f2ca;
    sub_14538eaf0(((struct s_140185980_3 *)(local_298)));
    v2 = (struct s_14456d130_32 *)a1->f0x58_64;
    if ((uint32_t)VCALL(v2, 8)(v2, local_270, local_2b8, local_2e4)   == 0) {
        sub_14538eaf0(v1);
    } else {
        do {
            v3 = (struct s_14456d130_32 *)a1->f0x58_64;
            if (*(uint32_u *)local_2e4 == a4 || *(uint32_u *)&local_2e4[4] == a4) {
                sub_1453bf040(v3, ((struct s_1407755c0_2 *)(local_298)), ((struct s_1453bf950_1 *)(local_270)), ((struct s_14070b120_2 *)(local_2b8)), ((uint64_t)(local_2f8)));
            } else {
                VCALL(v3, 10)(v3, local_270);
            }
            v4 = (struct s_14456d130_32 *)a1->f0x58_64;
        } while (((uint32_t)VCALL(v4, 8)(v4, local_270, local_2b8, local_2e4)   & 0xfffffffd) != 0);
        v5 = *(float_u *)&local_2f8[8];
        v6 = *(float_u *)local_2f8;
        v7 = (struct s_14071f2f0_0 *)a5;
        sub_14538eaf0(v7);
        if (v5 > v6) {
            v8 = *(float_u *)&local_2f8[12];
            if (v8 > *(float_u *)&local_2f8[4]) {
                sub_14538eaf0(((struct s_140185980_3 *)(local_2d8)));
                ((struct class_1466320f8 *)((struct class_1466320f8 *)local_238))->ctor_2(a2, ((struct s_140184d90_1 *)(local_2d8)));
                v9 = *(uint64_u *)local_2f8;
                v10 = v_shuffle32x4((uint128_t)v9, (uint128_t)as_u32(v5), 0, 1, 4, 3);
                *(uint128_t *)local_2d8 = v_shuffle32x4(v10, v10, 0, 1, 6, 5);
                local_2c8 = as_u32(v5);
                local_2c4 = as_u32(v8);
                sub_14456d580(((struct s_14456d580_0 *)(local_238)), local_2d8, &local_2d8[4]);
                sub_14456d580(((struct s_14456d580_0 *)(local_238)), &local_2d8[8], &local_2d8[12]);
                sub_14456d580(((struct s_14456d580_0 *)(local_238)), &local_2c8, &local_2c4);
                sub_1402ba0a0(v7, (uint32_t)v9, v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 1, 1, 3, 3), v5, v8, ((uint64_t)(local_2d8)));
            }
        }
    }
    return;
}

struct class_1466320f8 *class_1466320f8::ctor_2(struct s_14456d360_1 *a2, struct s_140184d90_1 *a3)
{
    void *v1, *v2, *v3;
    uint8_t local_58[32];

    this->f0x8_32 = 1;
    this->vt = ((struct class_1466320f8_vtbl *)((void *)&g_1466320f8));
    v1 = ((char *)((void *)this)) + 16;
    *(uint128_t *)v1 = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 32)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 64)));
    v2 = ((char *)((void *)this)) + 128;
    v3 = ((char *)((void *)this)) + 96;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    sub_14538eaf0(((struct s_140185980_3 *)(v2)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 160)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 192)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 224)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 256)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 288)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 320)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 352)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 384)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 416)));
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    this->f0x20_32 = a2->f0x50_32;
    this->f0x24_32 = a2->f0x54_32;
    this->f0x28_32 = a2->f0x58_32;
    this->f0x2c_32 = a2->f0x5c_32;
    this->f0x30_32 = a2->f0x60_32;
    this->f0x34_32 = a2->f0x64_32;
    this->f0x38_32 = a2->f0x68_32;
    this->f0x3c_32 = a2->f0x6c_32;
    this->f0x40_32 = a2->f0x30_32;
    this->f0x44_32 = a2->f0x34_32;
    this->f0x48_32 = a2->f0x38_32;
    this->f0x4c_32 = a2->f0x3c_32;
    this->f0x50_32 = a2->f0x40_32;
    this->f0x54_32 = a2->f0x44_32;
    this->f0x58_32 = a2->f0x48_32;
    this->f0x5c_32 = a2->f0x4c_32;
    *(uint128_t *)v3 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
    sub_140283d50(((struct s_140185980_3 *)(local_58)), ((struct s_140283d50_1 *)(((char *)((void *)this)) + 32)));
    *(v256_u *)v2 = *(v256_u *)local_58;
    sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
    sub_140283d50(((struct s_140185980_3 *)(local_58)), ((struct s_140283d50_1 *)(((char *)((void *)this)) + 64)));
    sub_14503e1d0(v2, ((struct s_140184d90_1 *)(local_58)));
    sub_14503e1d0(v2, a3);
    this->sub_14456d690();
    return this;
}

void sub_14456d580(struct s_14456d580_0 *a1, void *a2, void *a3)
{
    float v1, v2, v3, v4, v7, v8;
    uint64_t v5;
    void *v6;

    v1 = *(float_u *)a2;
    v2 = *(float_u *)a3;
    *(float_u *)a2 = f32_fma(v2, a1->f0x44_f32, f32_fma(v1, a1->f0x40_f32, a1->f0x4c_f32));
    v3 = f32_fma(v2, a1->f0x54_f32, f32_fma(v1, a1->f0x50_f32, a1->f0x5c_f32));
    *(float_u *)a3 = v3;
    v4 = *(float_u *)a2;
    v5 = (uint32_t)*(uint8_t *)(g_146632100 + ((v4 > a1->f0x78_f32) + ((uint64_t)(v3 > a1->f0x7c_f32) << 1) + ((uint64_t)(a1->f0x70_f32 > v4) << 2) + ((uint64_t)(a1->f0x74_f32 > v3) << 3))) << 5;
    v6 = ((char *)((void *)a1)) + v5;
    *(float_u *)a2 = f32_fma(v3, *(float_u *)(((char *)(v6)) + 164), f32_fma(v4, *(float_u *)(((char *)(v6)) + 160), *(float_u *)(((char *)(v6)) + 172)));
    v7 = f32_fma(v3, *(float_u *)(((char *)(v6)) + 180), f32_fma(v4, *(float_u *)(((char *)(v6)) + 176), *(float_u *)(((char *)(v6)) + 188)));
    *(float_u *)a3 = v7;
    v8 = *(float_u *)a2;
    *(float_u *)a2 = f32_fma(v7, a1->f0x84_f32, f32_fma(v8, a1->f0x80_f32, a1->f0x8c_f32));
    *(float_u *)a3 = f32_fma(v7, a1->f0x94_f32, f32_fma(v8, a1->f0x90_f32, a1->f0x9c_f32));
    return;
}

void class_1466320f8::sub_14456d690()
{
    struct class_1466320f8 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v39, v41, v42, v43,
        v44, v47, v48, v50, v51, v52, v53, v54, v55, v60, v64, v65, v67, v68, v69, v70, v71, v72, v76,
        v80, v81, v84, v94;
    float v10, v36, v38, v40, v45, v46, v49, v56, v57, v58, v59, v61, v62, v66;
    uint32_t v63, v73, v74, v75, v77, v78, v79, v82, v83, v85, v86, v87, v88, v89, v90, v91, v92;
    struct s_14071f2f0_0 *v93;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint128_t local_1f8;
    uint64_t local_1e0;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[24];

    v1 = self->f0x10_64;
    v2 = self->f0x60_64;
    v3 = self->f0x18_64;
    v4 = self->f0x68_64;
    v5 = self->f0x34_32;
    v6 = self->f0x20_32;
    v7 = *(uint128_t *)(((char *)((void *)self)) + 48);
    v8 = self->f0x3c_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = self->f0x2c_f32;
    v11 = v_shuffle32x4(v7, (uint128_t)self->f0x24_32, 0, 4, 2, 3);
    local_1e0 = (uint64_t)self + 384;
    local_128 = v3;
    local_158 = v1;
    v12 = v_select32x4(v_fcmp_ugt32x4(v1, v2), v2, v_fadd32x4(u128(0xbf666666bf666666, 0xbf666666bf666666), v1));
    v13 = v_fcmp_ugt32x4(v4, v3);
    local_1f8 = v12;
    v14 = v_select32x4(v_shuffle32x4(v13, v13, 1, 0, 5, 5), v_shuffle32x4(v4, v4, 1, 0, 6, 7), v_fadd32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), v_shuffle32x4(v1, v1, 1, 0, 6, 7)));
    v15 = v_fmul32x4(v12, v11);
    v16 = v_shuffle32x4(v14, v14, 1, 0, 6, 7);
    v17 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v6, 0, 4, 2, 3), v14);
    local_1c8 = v14;
    v18 = v_fmul32x4(v16, v11);
    v19 = v_fmul32x4(v12, v_shuffle32x4(v7, v6, 4, 1, 2, 3));
    v20 = v_fsub32x4(v18, v15);
    v21 = v_fsub32x4(v_shuffle32x4(v17, v17, 1, 0, 6, 7), v19);
    v22 = v_shuffle32x4(v21, v20, 0, 5, 2, 3);
    v23 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
    v24 = v_fsqrt32x4(v_fmuladd32x4(v23, v23, v_fmul32x4(v22, v22)));
    v25 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(v_fcmp_oeq32x4(v24, 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v24));
    v26 = v_fmul32x4(v_fsub32x4(v1, v12), v25);
    v27 = v_fmul32x4(v_fsub32x4(v16, v3), v25);
    v28 = v_fadd32x4(v26, v27);
    v29 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
    v30 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v28, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)));
    v31 = v_select32x4(v29, v_fmul32x4(v27, v30), v27);
    v32 = v_select32x4(v29, v_fmul32x4(v26, v30), v26);
    v33 = v_fmul32x4(v31, v21);
    v34 = v_fmul32x4(v31, v20);
    v35 = v_fmul32x4(v21, v32);
    v36 = as_f32((uint32_t)v9) + as_f32((uint32_t)v18);
    v37 = v_fmul32x4(v32, v20);
    v38 = as_f32((uint32_t)v19) + v10;
    v39 = v_shuffle32x4(v18, v33, 5, 1, -1, -1);
    v40 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3)) + v38;
    v41 = v_fadd32x4(v_shuffle32x4(insert128(v9, as_u32(v36), 0, 32), (uint128_t)as_u32(v10), 0, 4, 2, 3), v17);
    v42 = v_fadd32x4(v_shuffle32x4(v9, insert128(v19, as_u32(v38), 0, 32), 0, 4, 2, 3), v15);
    v43 = v_fadd32x4(v41, v15);
    v44 = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
    v45 = as_f32((uint32_t)v42) + as_f32((uint32_t)v17);
    local_138 = v41;
    v46 = v36 + as_f32((uint32_t)v44);
    v47 = v_fadd32x4(v42, v_shuffle32x4(v44, v37, 0, 5, 2, 3));
    v48 = *(uint128_t *)&self->f0x10_64;
    v49 = as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3));
    *(float_u *)local_108 = v49;
    v50 = v_shuffle32x4(v43, v43, 1, 1, 3, 3);
    v51 = v_fadd32x4(v37, v43);
    local_198 = v50;
    local_21c = as_u32(v46);
    local_1a8 = v47;
    *(uint32_u *)&local_108[4] = v47;
    local_228 = as_u32(as_f32((uint32_t)v35) + v49);
    v52 = v_fsub32x4(v41, v39);
    v53 = v_fadd32x4(v41, v39);
    local_168 = v52;
    v54 = v_shuffle32x4(v52, v53, 0, 5, 2, 3);
    local_118 = v48;
    v55 = v_shuffle32x4(v51, v51, 1, 1, 3, 3);
    local_148 = v54;
    v56 = v46 + as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3));
    local_1d8 = v55;
    local_1fc = as_u32(as_f32((uint32_t)v_shuffle32x4(v53, v53, 1, 1, 3, 3)) - as_f32((uint32_t)v33));
    v57 = v40 - as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 3, 3));
    local_230 = as_u32(v56);
    v58 = v56 - as_f32((uint32_t)v34);
    local_204 = as_u32(as_f32((uint32_t)v35) + v40);
    local_20c = as_u32(v57);
    v59 = v45 - as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3));
    local_208 = as_u32(as_f32((uint32_t)v37) + v45);
    local_210 = as_u32(v59);
    v60 = v_fadd32x4(v35, v_shuffle32x4(v47, v47, 1, 0, 6, 7));
    v61 = as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3)) + as_f32((uint32_t)v37);
    v62 = as_f32((uint32_t)v55) - as_f32((uint32_t)v33);
    local_224 = as_u32(v46 - as_f32((uint32_t)v34));
    v63 = local_228;
    local_220 = as_u32(v62);
    local_200 = as_u32(as_f32((uint32_t)v41) - as_f32((uint32_t)v34));
    v64 = v_fsub32x4(v54, v34);
    local_22c = as_u32(as_f32((uint32_t)v50) - as_f32((uint32_t)v33));
    v65 = v_shuffle32x4(v64, v64, 1, 1, 3, 3);
    local_188 = v64;
    local_178 = v65;
    v66 = as_f32((uint32_t)v37) + as_f32((uint32_t)v47);
    v67 = local_158;
    *(uint32_u *)&local_108[8] = v63;
    local_234 = as_u32(v57 + as_f32((uint32_t)v35));
    v68 = local_1c8;
    *(float_u *)&local_108[12] = v66;
    *(uint32_u *)&local_108[16] = v60;
    *(float_u *)&local_108[20] = v61;
    local_214 = as_u32(as_f32((uint32_t)v65) - as_f32((uint32_t)v33));
    local_218 = as_u32(v59 + as_f32((uint32_t)v37));
    v69 = v_shuffle32x4(v67, v67, 1, 1, 3, 3);
    local_1b8 = v_shuffle32x4(v68, v68, 1, 1, 3, 3);
    v70 = local_1f8;
    v71 = v_shuffle32x4(v70, v70, 1, 1, 3, 3);
    sub_1402ba0a0(((struct s_140185980_3 *)(((char *)((void *)self)) + 160)), v70, v71, v67, (uint32_t)v69, ((uint64_t)(local_108)));
    *(uint32_u *)local_108 = v63;
    v72 = local_128;
    *(float_u *)&local_108[4] = v66;
    v73 = local_22c;
    v74 = local_224;
    *(uint32_u *)&local_108[8] = v73;
    *(uint32_u *)&local_108[12] = v74;
    *(float_u *)&local_108[16] = v62;
    *(float_u *)&local_108[20] = v58;
    sub_1402ba0a0(((struct s_140185980_3 *)(((char *)((void *)self)) + 192)), v67, v71, v72, (uint32_t)v69, ((uint64_t)(local_108)));
    v75 = local_198;
    *(uint32_u *)local_108 = v73;
    *(uint32_u *)&local_108[4] = v74;
    v76 = local_1b8;
    v77 = local_230;
    *(uint32_u *)&local_108[8] = v75;
    *(uint32_u *)&local_108[12] = local_21c;
    *(uint32_u *)&local_108[16] = local_1d8;
    *(uint32_u *)&local_108[20] = v77;
    sub_1402ba0a0(((struct s_140185980_3 *)(((char *)((void *)self)) + 224)), v72, v71, v76, (uint32_t)v69, ((uint64_t)(local_108)));
    v78 = local_234;
    v79 = local_218;
    v80 = v_shuffle32x4(v72, v72, 1, 1, 3, 3);
    *(uint32_u *)local_108 = (uint32_t)(local_1a8 >> 32);
    *(uint64_u *)&local_108[4] = v_shuffle32x4(v60, v60, 1, 0, 6, 7);
    *(float_u *)&local_108[12] = v61;
    *(uint32_u *)&local_108[16] = v78;
    v81 = local_1f8;
    *(uint32_u *)&local_108[20] = v79;
    sub_1402ba0a0(((struct s_140185980_3 *)(((char *)((void *)self)) + 256)), v81, v69, v67, (uint32_t)v80, ((uint64_t)(local_108)));
    *(uint32_u *)local_108 = v60;
    *(float_u *)&local_108[4] = v61;
    v82 = local_220;
    v83 = local_214;
    *(uint32_u *)&local_108[8] = v82;
    *(float_u *)&local_108[12] = v58;
    v84 = local_188;
    *(uint32_u *)&local_108[16] = v83;
    *(uint32_u *)&local_108[20] = v84;
    sub_1402ba0a0(((struct s_140185980_3 *)(((char *)((void *)self)) + 288)), v67, v69, v72, (uint32_t)v80, ((uint64_t)(local_108)));
    v85 = local_1d8;
    *(uint32_u *)local_108 = v82;
    *(float_u *)&local_108[4] = v58;
    *(uint32_u *)&local_108[8] = v85;
    *(uint32_u *)&local_108[12] = local_230;
    *(uint32_u *)&local_108[16] = local_178;
    *(uint32_u *)&local_108[20] = local_168;
    sub_1402ba0a0(((struct s_140185980_3 *)(((char *)((void *)self)) + 320)), v72, v69, v76, (uint32_t)v80, ((uint64_t)(local_108)));
    v86 = local_210;
    v87 = local_234;
    v88 = local_204;
    v89 = local_1c8;
    *(uint32_u *)local_108 = local_20c;
    *(uint32_u *)&local_108[4] = v86;
    v90 = local_208;
    *(uint32_u *)&local_108[8] = v87;
    *(uint32_u *)&local_108[12] = v79;
    *(uint32_u *)&local_108[16] = v88;
    *(uint32_u *)&local_108[20] = v90;
    sub_1402ba0a0(((struct s_140185980_3 *)(((char *)((void *)self)) + 352)), local_1f8, v80, v67, v89, ((uint64_t)(local_108)));
    v91 = local_1fc;
    v92 = local_200;
    v93 = (struct s_14071f2f0_0 *)local_1e0;
    *(uint32_u *)local_108 = v87;
    *(uint32_u *)&local_108[4] = v79;
    *(uint32_u *)&local_108[8] = v83;
    *(uint32_u *)&local_108[12] = v84;
    *(uint32_u *)&local_108[16] = v91;
    *(uint32_u *)&local_108[20] = v92;
    sub_1402ba0a0(v93, v67, v80, v72, v89, ((uint64_t)(local_108)));
    v94 = v_shuffle64x2(v84, local_148, 0, 2);
    *(uint32_u *)local_108 = v83;
    *(uint128_u *)&local_108[4] = v94;
    *(uint32_u *)&local_108[20] = local_138;
    sub_1402ba0a0(((struct s_140185980_3 *)(((char *)((void *)self)) + 416)), v72, v80, v76, v89, ((uint64_t)(local_108)));
    *(uint128_t *)(((char *)((void *)self)) + 112) = local_118;
    return;
}

int32_t sub_14456dde0(struct s_14456dde0_0 *a1, struct s_14456e030_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14456dde0_32 *v1, *v3;
    uint64_t v2, v6, v7, v8, v9;
    struct s_14503e5b0_0 *v4;
    uint32_t v5;
    struct s_14503e5c0_0 *v10;
    struct s_14503e5c0_0 *v11;
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint8_t local_100[145];

    v1 = (struct s_14456dde0_32 *)a1->f0x58_64;
    v2 = VCALL(v1, 6)(v1);
    v3 = (struct s_14456dde0_32 *)a1->f0x58_64;
    v4 = (struct s_14503e5b0_0 *)a1->f0x60_64;
    *(uint32_u *)&local_100[8] = 1;
    *(ptr_u *)local_100 = (void *)&g_1466342a0;
    if (v3 != NULL) {
        sub_14503e5b0(v3);
    }
    v5 = a5;
    v6 = a8;
    *(ptr_u *)&local_100[16] = v3;
    if (v4 != NULL) {
        sub_14503e5b0(v4);
    }
    v7 = a6;
    *(ptr_u *)&local_100[24] = v4;
    *(uint32_u *)&local_100[32] = v5;
    *(uint32_u *)&local_100[36] = v2;
    *(v256_u *)&local_100[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[52] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_100[84] = 0x3f800000;
    *(uint8_t *)&local_100[88] = 0;
    *(uint32_u *)&local_100[92] = v2;
    *(v256_u *)&local_100[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[108] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_100[140] = 0x3f800000;
    *(uint8_t *)&local_100[144] = 0;
    *(ptr_u *)local_110 = (void *)&g_1466390a0;
    *(uint64_u *)&local_110[8] = 0;
    *(ptr_u *)local_120 = (void *)&g_1466390d0;
    *(uint64_u *)&local_120[8] = 0;
    if (v6 == 0) {
        *(ptr_u *)&local_110[8] = a2;
        v8 = (uint64_t)local_110;
    } else {
        *(uint64_u *)&local_120[8] = v6;
        v8 = (uint64_t)local_120;
    }
    if (v7 == 0) {
        v9 = sub_14456e030(local_100, a2, a3, a4);
    } else {
        v9 = ((struct class_1466342a0 *)(local_100))->sub_14456dfb0(((void *)(v8)), a3, a4, v7, a7);
    }
    *(ptr_u *)local_100 = (void *)&g_1466342a0;
    v10 = ((struct class_146568df0 *)(*(ptr_u *)&local_100[24]));
    if (v10 != NULL) {
        sub_14503e5c0(v10);
    }
    v11 = ((struct class_146568df0 *)(*(ptr_u *)&local_100[16]));
    if (v11 != NULL) {
        sub_14503e5c0(v11);
    }
    return v9;
}

int8_t class_1466342a0::sub_14456dfb0(void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14456f340(this, a2, a3, a4);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        if ((uint32_t)this->vt->vf3(this)   != 0) {
            this->vt->vf7(this);
            return this->sub_14456f630(a2, a3, a4, a5, a6);
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_14456e030(void *a1, struct s_14456e030_1 *a2, float a3, float a4)
{
    uint32_t v1, v15, v38, v39, v41, v42;
    uint64_t v2;
    uint8_t v3;
    uint128_t v4, v5, v6, v8, v9, v11, v12, v13, v14, v16, v17, v18, v20, v21, v25, v26, v29, v30, v31,
        v33, v34, v35, v37, v40, v43, v44, v45, v46, v47, v48, v49, v50;
    float v7, v10, v19, v22, v23, v24, v27, v28, v32, v36;
    uint8_t local_108[24];
    uint8_t local_ec[8];
    uint8_t local_e0[53];

    *(uint32_u *)local_e0 = (uint32_t)VCALL(a1, 6)(a1);
    *(v256_u *)&local_e0[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e0[48] = 0x3f800000;
    *(uint8_t *)&local_e0[52] = 0;
    v1 = 0;
    for (;;) {
    break_b1:
        v2 = VCALL(a1, 8)(a1, local_e0, local_108, local_ec);
        if ((uint32_t)v2 == 2) {
            if (v1 != 0) {
                v3 = 1;
                break;
            }
        } else if ((uint32_t)v2 == 0) {
            v3 = v1 != 0;
            break;
        }
        if ((*(uint32_u *)&local_ec[4] != 0) ^ (*(uint32_u *)local_ec == 0)) {
            VCALL(a1, 10)(a1, local_e0);
        } else {
            v4 = *(uint64_u *)local_108;
            v5 = v_fmul32x4((uint128_t)a2->f0x0_64, v4);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v6) + a2->f0xc_f32;
            *(float_u *)local_108 = v7;
            v8 = v_fmul32x4((uint128_t)a2->f0x10_64, v4);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v9) + a2->f0x1c_f32;
            *(float_u *)&local_108[4] = v10;
            v11 = insert128(v6, as_u32(v7), 0, 32);
            v12 = insert128(v9, as_u32(v10), 0, 32);
            for (;;) {
            break_b8:
                v13 = v11;
                v14 = v12;
                for (;;) {
                    v15 = (uint32_t)VCALL(a1, 9)(a1, local_e0, local_108);
                    if (v15 > 3) continue;
                    switch ((uint64_t)v15) {
                    case 0:
                        goto break_b1;
                    case 1:
                        v16 = *(uint64_u *)local_108;
                        v17 = v_fmul32x4((uint128_t)a2->f0x0_64, v16);
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = as_f32((uint32_t)v18) + a2->f0xc_f32;
                        v11 = insert128(v18, as_u32(v19), 0, 32);
                        *(float_u *)local_108 = v19;
                        v20 = v_fmul32x4((uint128_t)a2->f0x10_64, v16);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = as_f32((uint32_t)v21) + a2->f0x1c_f32;
                        v12 = insert128(v21, as_u32(v22), 0, 32);
                        *(float_u *)&local_108[4] = v22;
                        if (!(as_f32((uint32_t)v14) > v22)) {
                            v23 = as_f32((uint32_t)v12);
                            v24 = as_f32((uint32_t)v13);
                            v13 = v11;
                        } else {
                            v23 = as_f32((uint32_t)v14);
                            v24 = as_f32((uint32_t)v11);
                            v14 = v12;
                        }
                        if (!(a4 >= as_f32((uint32_t)v14))) {
                            v13 = v11;
                            v14 = v12;
                            break;
                        }
                        if (!(v23 > a4)) {
                            v13 = v11;
                            v14 = v12;
                            break;
                        }
                        if ((v23 - as_f32((uint32_t)v14)) * (a3 - as_f32((uint32_t)v13)) > (a4 - v23) * (as_f32((uint32_t)v13) - v24)) {
                            v1 = v1 ^ 1;
                            goto break_b8;
                        }
                        v13 = v11;
                        v14 = v12;
                        break;
                    case 2:
                        v25 = a2->f0x0_64;
                        v26 = *(uint64_u *)&local_108[8];
                        v27 = a2->f0xc_f32;
                        v28 = a2->f0x1c_f32;
                        v29 = *(uint64_u *)local_108;
                        v30 = v_fmul32x4(v26, v25);
                        v31 = v_shuffle32x4(v30, v30, 1, 1, 3, 3);
                        v32 = as_f32((uint32_t)v31) + (as_f32((uint32_t)v30) + v27);
                        *(float_u *)&local_108[8] = v32;
                        v33 = a2->f0x10_64;
                        v34 = v_shuffle32x4(v33, v25, 0, 5, 2, 3);
                        v35 = v_fmul32x4(v26, v33);
                        v36 = as_f32((uint32_t)v35) + v28 + as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3));
                        v37 = v_fmuladd32x4(v29, v_shuffle32x4(v25, v33, 0, 5, 2, 3), v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 0, 6, 7), v_shuffle32x4(v29, v29, 1, 0, 6, 7), v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v28), 0, 4, 2, 3)));
                        *(uint64_u *)local_108 = v37;
                        *(float_u *)&local_108[12] = v36;
                        v1 = (uint32_t)sub_14456e420(v1, v13, v14, v37, (uint32_t)(v37 >> 32), v32, v36, a3, a4);
                        v11 = insert128(v31, as_u32(v32), 0, 32);
                        v12 = insert128(v35, as_u32(v36), 0, 32);
                        goto break_b8;
                    case 3:
                        v38 = a2->f0x4_32;
                        v39 = a2->f0x10_32;
                        v40 = *(uint64_u *)local_108;
                        v41 = a2->f0x0_32;
                        v42 = a2->f0x14_32;
                        v43 = v_shuffle32x4((uint128_t)a2->f0xc_32, (uint128_t)a2->f0x1c_32, 0, 4, 2, 3);
                        v44 = v_shuffle32x4((uint128_t)v39, (uint128_t)v38, 0, 4, 2, 3);
                        v45 = ((uint64_t)v39 << 32) | v41;
                        v46 = ((uint64_t)v42 << 32) | v38;
                        v47 = (uint64_t)v43;
                        v48 = v_fmuladd32x4(v40, v_shuffle32x4((uint128_t)v41, (uint128_t)v42, 0, 4, 2, 3), v_fmuladd32x4(v_shuffle32x4(v40, v40, 1, 0, 6, 7), v_shuffle32x4(v44, v44, 1, 0, 6, 7), v43));
                        *(uint64_u *)local_108 = v48;
                        v49 = *(uint128_u *)&local_108[8];
                        v50 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 1, 1, 3, 3), v_shuffle64x2(v46, v46, 0, 0), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 2, 2), v_shuffle64x2(v45, v45, 0, 0), v_shuffle64x2(v47, v47, 0, 0)));
                        *(uint128_u *)&local_108[8] = v50;
                        v1 = (uint32_t)sub_14456e4e0(v1, v13, v14, v48, (uint32_t)(v48 >> 32), (uint32_t)v50, (uint32_t)(v50 >> 32), (uint32_t)(v50 >> 64), (uint32_t)(v50 >> 96), a3, a4);
                        v11 = *(uint32_u *)&local_108[16];
                        v12 = *(uint32_u *)&local_108[20];
                        goto break_b8;
                    default:
                        __unreachable();
                    }
                }
            }
        }
    }
    return v3;
}

int32_t sub_14456e420(uint32_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v6, v7, v8;
    float v4;
    uint128_t v5;

    v1 = a6;
    v2 = a8;
    v3 = a9;
    v4 = as_f32(a7);
    v5 = a5;
    if (as_f32((uint32_t)a3) > v4) {
        v6 = a3;
        a3 = (uint128_t)as_u32(v4);
        v4 = as_f32(v6);
        v7 = a2;
        a2 = v1;
        v1 = v7;
    }
    v8 = (uint8_t)sub_14456eec0(a2, a3, a4, v5, v1, v4, v2, v3) ^ a1;
    return v8;
}

int32_t sub_14456e4e0(uint32_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    uint32_t v1, v2, v3, v4, v7, v9, v10, v13, v14;
    uint128_t v5;
    uint64_t v6, v11;
    void *v8, *v12, *v15;
    uint8_t local_288[24];
    uint8_t local_270[520];

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = a9;
    v5 = a5;
    v6 = a1;
    *(uint64_u *)local_288 = *(uint64_u *)&g_14abcc310;
    *(uint64_u *)&local_288[8] = 0;
    *(uint64_u *)&local_288[16] = 32;
    *(ptr_u *)&local_270[512] = local_270;
    sub_14456e680(a2, a3, a4, v5, v1, v2, v3, v4, ((uint64_t)(local_288)));
    v7 = *(uint32_u *)&local_288[8];
    v8 = *(ptr_u *)&local_270[512];
    if (v7 != 0) {
        v9 = a11;
        v10 = a10;
        v11 = 0;
        do {
            v12 = ((char *)(v8)) + v11;
            v13 = *(uint32_u *)(((char *)(v12)) + 12);
            v14 = *(uint32_u *)(((char *)(v12)) + 8);
            v6 = sub_14456e420((uint32_t)v6, a2, a3, *(uint32_u *)v12, *(uint32_u *)(((char *)(v12)) + 4), v14, v13, v10, v9);
            v11 = v11 + 16;
            a2 = v14;
            a3 = v13;
        } while ((uint64_t)v7 << 4 != v11);
    }
    if ((void *)v8 != local_270) {
        v15 = *(ptr_u *)&g_14abcc310;
        VCALL(v15, 12)(v15, v8);
        v6 = (uint32_t)v6;
    }
    return v6;
}

__regs_t sub_14456e680(float a1, float a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v29;
    uint128_t v18, v19, v33;
    uint32_t v20, v21, v24;
    uint64_t v22, v23, v25, v26, v27, v28, v30, v31, v32, v34;
    uint8_t local_188[80];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    local_28 = xmm15;
    local_38 = xmm14;
    local_48 = xmm13;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = a1 * 3.0f;
    v4 = v1 * 3.0f;
    v5 = a3 * 3.0f;
    v6 = a2 * 3.0f;
    v7 = as_f32((uint32_t)a4) * 3.0f;
    v8 = v5 - (v4 + a1) + as_f32(a7);
    v9 = v4 + f32_fma(-a3, 6.0f, v3);
    v10 = v2 * 3.0f;
    v11 = v10 + f32_fma(-as_f32((uint32_t)a4), 6.0f, v6);
    v12 = v7 - (v10 + a2) + as_f32(a8);
    v13 = f32_fma(v12, v9, -(v11 * v8));
    if (v13 != 0.0f) {
        v14 = v7 - v6;
        v15 = v5 - v3;
        v16 = f32_fma(-v15, v12, v8 * v14) * 0.5f / v13;
        v17 = f32_sqrt(f32_fma(v16, v16, f32_fma(-v14, v9, v11 * v15) / (v13 * -3.0f)));
        v18 = (uint128_t)as_u32(v17 + v16);
        v19 = insert128(a4, as_u32(v16 - v17), 0, 32);
    } else {
        v18 = 0xbf800000;
        v19 = 0xbf800000;
    }
    *(float_u *)local_138 = a1;
    v20 = a7;
    *(float_u *)&local_138[4] = a2;
    *(float_u *)&local_138[8] = a3;
    *(uint32_u *)&local_138[12] = a4;
    *(float_u *)&local_138[16] = v1;
    *(float_u *)&local_138[20] = v2;
    *(uint32_u *)&local_138[24] = v20;
    *(uint32_u *)&local_138[28] = a8;
    v21 = (uint32_t)v_fcmp_olt32x4(0, v19) & (uint32_t)v_fcmp_olt32x4(v19, 0x3f800000);
    v22 = (((uint32_t)v_fcmp_olt32x4(0, v18) & (uint32_t)v_fcmp_olt32x4(v18, 0x3f800000) & 1) << 1) - v21;
    v23 = *(int32_u *)(g_1467691d4 + (v22 << 2)) + (uint64_t)g_1467691d4;
    switch (v22) {
    case 0:
        *(v256_u *)local_118 = *(v256_u *)local_138;
        v24 = 1;
        break;
    case 1:
        v25 = (uint64_t)local_118;
        v26 = (uint64_t)local_f8;
        sub_14456e9d0(((struct s_1400548c0_2 *)(local_138)), v19, ((struct s_1404bfe40_0 *)(v25)), ((void *)(v26)));
        v24 = 2;
        break;
    case 2:
        v27 = (uint64_t)local_118;
        v28 = (uint64_t)local_f8;
        sub_14456e9d0(((struct s_1400548c0_2 *)(local_138)), v18, ((struct s_1404bfe40_0 *)(v27)), ((void *)(v28)));
        v24 = 2;
        break;
    case 3:
        v29 = f32_min_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v19));
        sub_14456e9d0(((struct s_1400548c0_2 *)(local_138)), v29, ((struct s_1404bfe40_0 *)(local_118)), local_f8);
        sub_14456e9d0(((struct s_1400548c0_2 *)(local_f8)), (f32_max_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v18)) - v29) / (1.0f - v29), ((struct s_1404bfe40_0 *)(local_f8)), local_d8);
        v24 = 3;
        break;
    default:
        __indirect_jump(__undef64(),   v23,   v21,   g_1467691d4,   r8,   r9,   r10,   r11);
    }
    v30 = a9;
    v31 = 0;
    do {
        v32 = (uint64_t)local_188 + v31;
        ((void (*)(FD_ANYARGS))sub_14456ea60)(*(uint32_u *)(v32 + 112), *(uint32_u *)(v32 + 116), *(uint32_u *)(v32 + 120), *(uint32_u *)(v32 + 124), *(uint32_u *)(v32 + 128), *(uint32_u *)(v32 + 132), *(uint32_u *)(v32 + 136), *(uint32_u *)(v32 + 140), v30,   &v33,   &v34);
        v31 = v31 + 32;
    } while (v24 << 5 != v31);
    return __regs(  v34,   v33);
}

uint128_t sub_14456e9d0(struct s_14456e9d0_0 *a1, float a2, struct s_14456e9d0_2 *a3, void *a4)
{
    uint64_t v1, v5;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = (uint128_t)as_u32(a2);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    a3->f0x0_64 = v1;
    v5 = a1->f0x18_64;
    v6 = v_fmuladd32x4(v4, v_fsub32x4(v2, (uint128_t)v1), (uint128_t)v1);
    v7 = a1->f0x10_64;
    v8 = v_fmuladd32x4(v4, v_fsub32x4(v7, v2), v2);
    v9 = v_fmuladd32x4(v4, v_fsub32x4((uint128_t)v5, v7), v7);
    v10 = v_fmuladd32x4(v4, v_fsub32x4(v8, v6), v6);
    v11 = v_fmuladd32x4(v4, v_fsub32x4(v9, v8), v8);
    v12 = v_fmuladd32x4(v4, v_fsub32x4(v11, v10), v10);
    *(uint128_u *)(((char *)((void *)a3)) + 8) = insert128(v6, (uint64_t)v10, 64, 64);
    v13 = insert128(v12, (uint64_t)v11, 64, 64);
    a3->f0x18_64 = v12;
    *(uint128_u *)a4 = v13;
    *(uint128_u *)(((char *)(a4)) + 16) = insert128(v9, v5, 64, 64);
    return v13;
}

void sub_14456ea60(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    struct s_14456ea60_33 *v1;
    float v2, v3, v13, v15, v16, v18, v19, v31, v34, v36, v37, v44, v47;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v17, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v32, v33, v35, v38, v39, v40, v41, v42, v43, v45, v46, v48, v49;
    uint64_t v50, v51, v53, v57;
    void *v52, *v54, *v55, *v56, *v58, *v60;
    struct s_14456ea60_32 *v59;
    uint128_t local_b8;

    v1 = (struct s_14456ea60_33 *)a9;
    v2 = as_f32(a7);
    v3 = as_f32(a8);
    v4 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v2), 0, 4, 2, 3);
    v5 = v_shuffle32x4(a4, a3, 0, 4, 2, 3);
    v6 = v_shuffle32x4(a2, a1, 0, 4, 2, 3);
    v7 = a6;
    v8 = a5;
    for (;;) {
        v9 = v_fsub32x4(v5, v6);
        v10 = (uint32_t)v9;
        v11 = v_shuffle32x4(v9, insert128(v8, as_u32(as_f32((uint32_t)v8) - as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3))), 0, 32), 4, 1, 2, 3);
        v12 = v_shuffle32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), insert128(v7, as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)v5)), 0, 32), 4, 1, 2, 3);
        v13 = v3 - as_f32((uint32_t)v7);
        v14 = v_fsqrt32x4(v_fmuladd32x4(v12, v12, v_fmul32x4(v11, v11)));
        v15 = v2 - as_f32((uint32_t)v8);
        v16 = f32_fma(v13, as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)), -(v15 * as_f32((uint32_t)v9)));
        v17 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
        v18 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) + f32_sqrt(f32_fma(v13, v13, v15 * v15))) * 0.005f;
        v19 = as_f32(as_u32(v16) & 0x7fffffff);
        if (!(v18 > v19)) {
            v20 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v6) - as_f32((uint32_t)v7), v15, v13 * (as_f32((uint32_t)v8) - as_f32((uint32_t)v17))) / v16);
            v9 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v9, v6);
        }
        v21 = v_shuffle32x4(v7, v8, 0, 4, 2, 3);
        v22 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v5, v21));
        v23 = !(v18 > v19);
        v24 = v_select32x4(v_shl32x4(v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v9, v22);
        local_b8 = v24;
        v25 = v_fmul32x4(v_fmuladd32x4(v24, u128(0x4000000040000000, 0x4000000040000000), v_fadd32x4(v4, v6)), u128(0x3e8000003e800000, 0x3e8000003e800000));
        v26 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v5, v6));
        v7 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v4, v21));
        v27 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v22, v26));
        v5 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v22, v7));
        v28 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v5, v27));
        v29 = v_fsub32x4(v4, v6);
        v30 = v_fmul32x4(v29, v29);
        v31 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))));
        if (v31 != 0.0f) {
            v32 = v_shuffle32x4(v29, v29, 1, 0, 6, 7);
            v33 = v_fmul32x4(v_fsub32x4(v25, v4), v32);
            v34 = 1.0f / v31;
            v35 = v_fmul32x4(v_fsub32x4(v28, v4), v32);
            v36 = v34 * (as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3)) - as_f32((uint32_t)v35));
            v37 = as_f32(as_u32((as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3)) - as_f32((uint32_t)v33)) * v34) & 0x7fffffff);
        } else {
            v38 = v_fsub32x4(v25, v6);
            v39 = v_fmul32x4(v38, v38);
            v40 = v_fsub32x4(v28, v6);
            v41 = v_fmul32x4(v40, v40);
            v36 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))));
            v37 = as_f32(as_u32(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))))) & 0x7fffffff);
        }
        v42 = v_fsub32x4(v5, v27);
        v43 = v_fmul32x4(v42, v42);
        v44 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))));
        if (v44 != 0.0f) {
            v45 = v_fsub32x4(v25, v5);
            v46 = v_fmul32x4(v_shuffle32x4(v45, v45, 1, 0, 6, 7), v42);
            v47 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) / v44;
        } else {
            v48 = v_fsub32x4(v25, v27);
            v49 = v_fmul32x4(v48, v48);
            v47 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))));
        }
        if (!(v18 > as_f32(as_u32(v47) & 0x7fffffff) + as_f32(as_u32(v37 - as_f32(as_u32(v36) & 0x7fffffff)) & 0x7fffffff))) goto continue_14456ed1b;
        v50 = v1->f0x8_64;
        if (v50 > 31) {
            v51 = v1->f0x10_64;
            if (v50 != 32) {
                if (v50 >= v51) {
                    v1->f0x10_64 = v51 << 1;
                    v52 = *(ptr_u *)&g_14abcc310;
                    v1->f0x218_64 = VCALL(v52, 11)(v52, v1->f0x218_64, v51 << 5, v26);
                }
            } else {
                v53 = v51 << 5;
                v1->f0x10_64 = v51 << 1;
                v54 = (void *)v1->f0x0_64;
                if (v54 == NULL) {
                    v55 = *(ptr_u *)&g_14abcc310;
                    v56 = (void *)VCALL(v55, 14)(v55, v1, v53, 0);
                } else {
                    v56 = (void *)VCALL(v54, 10)(v54, v53, 0, v26);
                }
                v1->f0x218_64 = (uint64_t)v56;
                memcpy(v56, ((char *)((void *)v1)) + 24, 512);
            }
            v57 = v1->f0x8_64;
            v58 = (void *)v1->f0x218_64;
            v1->f0x8_64 = v57 + 1;
            v59 = ((struct s_140004550_0 *)(((char *)(v58)) + (v57 << 4)));
            *(uint32_u *)v59 = (uint32_t)(v24 >> 32);
            *(uint32_u *)(((char *)((void *)v59)) + 4) = v24;
            *(float_u *)(((char *)((void *)v59)) + 8) = v2;
        } else {
            v60 = ((char *)((void *)v1)) + (v50 << 4);
            v59 = ((struct s_140004550_0 *)(((char *)(v60)) + 24));
            v1->f0x8_64 = v50 + 1;
            *(uint32_u *)v59 = (uint32_t)(v24 >> 32);
            *(uint32_u *)(((char *)(v60)) + 28) = v24;
            *(float_u *)(((char *)(v60)) + 32) = v2;
        }
        v59->f0xc_f32 = v3;
        return;
    continue_14456ed1b:
        sub_14456ea60(v17, v6, v_shuffle32x4(v26, v26, 1, 1, 3, 3), v26, (uint32_t)(v27 >> 32), (uint32_t)v27, (uint32_t)(v28 >> 32), (uint32_t)v28, ((uint64_t)(v1)));
        v6 = v28;
        v8 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    }
}

int32_t sub_14456eec0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v4, v9, v14;
    float v3, v5, v6, v7, v10, v11;
    uint128_t v8, v12, v13;
    uint64_t v15, v16;
    uint8_t local_a8[24];
    uint8_t local_90[24];

    v1 = a8;
    v2 = a7;
    v3 = as_f32(a6);
    v4 = a5;
    if (as_f32((uint32_t)a4) >= as_f32((uint32_t)a2) && v3 >= as_f32((uint32_t)a4)) {
        return sub_14456f0f0(a1, a2, a3, a4, a5, a6, a7, a8);
    }
    v5 = f32_fma(as_f32((uint32_t)a4), 2.0f, -(as_f32((uint32_t)a2) + v3));
    sub_14456f2a0(a1, a2, a3, a4, v4, v3, (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v5), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(a4, as_u32((as_f32((uint32_t)a4) - as_f32((uint32_t)a2)) / v5), 0, 32)), ((uint64_t)(local_90)), ((uint64_t)(local_a8)));
    v6 = *(float_u *)&local_90[4];
    v7 = *(float_u *)&local_90[20];
    if (!(v6 > v7)) {
        v8 = (uint128_t)as_u32(v6);
        v6 = v7;
    } else {
        v9 = *(uint32_u *)local_90;
        *(uint32_u *)local_90 = *(uint32_u *)&local_90[16];
        *(uint32_u *)&local_90[16] = v9;
        v8 = (uint128_t)as_u32(v7);
    }
    v10 = *(float_u *)&local_a8[4];
    v11 = *(float_u *)&local_a8[20];
    if (!(v10 > v11)) {
        v12 = *(uint32_u *)local_a8;
        v13 = (uint128_t)as_u32(v10);
        v10 = v11;
        v14 = *(uint32_u *)&local_a8[16];
    } else {
        v12 = *(uint32_u *)&local_a8[16];
        v13 = (uint128_t)as_u32(v11);
        v14 = *(uint32_u *)local_a8;
    }
    v15 = sub_14456f0f0(*(uint32_u *)local_90, v8, *(uint32_u *)&local_90[8], *(uint32_u *)&local_90[12], *(uint32_u *)&local_90[16], v6, v2, v1);
    v16 = sub_14456f0f0(v12, v13, *(uint32_u *)&local_a8[8], *(uint32_u *)&local_a8[12], v14, v10, v2, v1);
    return (v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ (uint8_t)v15);
}

int32_t sub_14456f0f0(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v10, v13, v14, v15, v16, v17;
    uint32_t v9, v11, v12, v18;

    v1 = as_f32(a5);
    v2 = as_f32(a7);
    v3 = as_f32(a6);
    v4 = as_f32(a8);
    if (!(v4 >= a2) || !(v3 > v4)) {
        return 0;
    }
    v5 = v2 - v1;
    v6 = a3 - a1;
    v7 = v4 - v3;
    v8 = v1 - a3;
    v9 = (v2 - a3) * (a4 - a2) > (v4 - a4) * v6;
    v10 = v3 - a2;
    v11 = v5 * (v3 - a4) > v7 * v8;
    v12 = v5 * v10 > v7 * (v1 - a1);
    if ((v9 & v11 & v12) != 0) {
        return 1;
    }
    if ((v12 ^ 1) <= (v11 | v9)) {
        v13 = a4 + a4;
        v14 = a2 - v13 + v3;
        if (v14 != 0.0f) {
            v15 = f32_fma(v3 - v13, v4, f32_fma(a4, a4, v7 * a2));
            v16 = (a2 - a4 + as_f32(as_u32(f32_sqrt(v15)) & (uint32_t)-(int32_t)(0.0f < v15))) / v14;
        } else if (v10 != 0.0f) {
            v16 = (v4 - a2) / v10;
        } else {
            v16 = -1.0f;
        }
        v17 = f32_fma(v16, v6, a1);
        v18 = v2 > f32_fma(v16, f32_fma(v16, v8, a3) - v17, v17);
    } else {
        v18 = 0;
    }
    return v18;
}

void sub_14456f2a0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v3, v4;
    struct s_14456f2a0_33 *v2;
    struct s_14456f2a0_32 *v5;
    uint128_t v6, v7, v8, v9, v10, v11;

    v1 = a7;
    v2 = (struct s_14456f2a0_33 *)a9;
    v3 = a6;
    v4 = a5;
    v5 = (struct s_14456f2a0_32 *)a8;
    v6 = v_shuffle32x4(a3, a4, 0, 4, 2, 3);
    v7 = v_shuffle32x4(a1, a2, 0, 4, 2, 3);
    v5->f0x0_32 = a1;
    v8 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    v5->f0x4_32 = a2;
    v9 = v_fmuladd32x4(v8, v_fsub32x4(v6, v7), v7);
    v10 = v_fmuladd32x4(v8, v_fsub32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v3, 0, 4, 2, 3), v6), v6);
    v5->f0x8_32 = v9;
    v5->f0xc_32 = (uint32_t)(v9 >> 32);
    v11 = v_fmuladd32x4(v8, v_fsub32x4(v10, v9), v9);
    v5->f0x10_64 = v11;
    *(uint128_u *)v2 = insert128(v11, (uint64_t)v10, 64, 64);
    v2->f0x10_32 = v4;
    v2->f0x14_32 = v3;
    return;
}

int8_t sub_14456f340(void *a1, void *a2, float a3, float a4)
{
    uint32_t v1, v5;
    uint64_t v2;
    uint8_t v3;
    uint128_t v4, v6, v7, v9;
    float v8, v10, v11;
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint8_t local_cc[8];
    uint8_t local_c0[53];

    *(uint32_u *)local_c0 = (uint32_t)VCALL(a1, 6)(a1);
    *(v256_u *)&local_c0[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c0[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c0[48] = 0x3f800000;
    *(uint8_t *)&local_c0[52] = 0;
    v1 = 0;
    for (;;) {
    break_b1:
        v2 = VCALL(a1, 8)(a1, local_c0, local_e8, local_cc);
        if ((uint32_t)v2 == 2) {
            if (v1 != 0) {
                v3 = 1;
                break;
            }
        } else if ((uint32_t)v2 == 0) {
            v3 = v1 != 0;
            break;
        }
        if ((*(uint32_u *)&local_cc[4] != 0) ^ (*(uint32_u *)local_cc == 0)) {
            VCALL(a1, 10)(a1, local_c0);
        } else {
            VCALL(a2, 1)(a2, local_e8, &local_e8[4]);
            v4 = *(uint64_u *)local_e8;
            for (;;) {
                do {
                    v5 = (uint32_t)VCALL(a1, 9)(a1, local_c0, local_e8);
                } while (v5 > 3);
                switch ((uint64_t)v5) {
                case 0:
                    goto break_b1;
                case 1:
                    VCALL(a2, 1)(a2, local_e8, &local_e8[4]);
                    v6 = *(uint64_u *)local_e8;
                    v7 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
                    v8 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
                    if (v8 > as_f32((uint32_t)v7)) {
                        v9 = v4;
                    } else {
                        v9 = v6;
                    }
                    v10 = f32_min_x86(as_f32((uint32_t)v7), v8);
                    if (!(a4 >= v10)) {
                        v4 = v6;
                        break;
                    }
                    v11 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
                    if (!(v11 > a4)) {
                        v4 = v6;
                        break;
                    }
                    if (!((v11 - v10) * (a3 - as_f32((uint32_t)v9)) > (a4 - v11) * (as_f32((uint32_t)v9) - as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < v8), 0, 32), v6, v4))))) {
                        v4 = v6;
                    } else {
                        v4 = v6;
                        v1 = v1 ^ 1;
                    }
                    break;
                case 2:
                    VCALL(a2, 1)(a2, local_e8, &local_e8[4]);
                    VCALL(a2, 1)(a2, local_e0, &local_e0[4]);
                    v1 = (uint32_t)sub_14456e420(v1, v4, v_shuffle32x4(v4, v4, 1, 1, 3, 3), *(uint32_u *)local_e8, *(uint32_u *)&local_e8[4], *(uint32_u *)local_e0, *(uint32_u *)&local_e0[4], a3, a4);
                    v4 = *(uint64_u *)local_e0;
                    break;
                case 3:
                    VCALL(a2, 1)(a2, local_e8, &local_e8[4]);
                    VCALL(a2, 1)(a2, local_e0, &local_e0[4]);
                    VCALL(a2, 1)(a2, local_d8, &local_d8[4]);
                    v1 = (uint32_t)sub_14456e4e0(v1, v4, v_shuffle32x4(v4, v4, 1, 1, 3, 3), *(uint32_u *)local_e8, *(uint32_u *)&local_e8[4], *(uint32_u *)local_e0, *(uint32_u *)&local_e0[4], *(uint32_u *)local_d8, *(uint32_u *)&local_d8[4], a3, a4);
                    v4 = *(uint64_u *)local_d8;
                    break;
                default:
                    __unreachable();
                }
            }
        }
    }
    return v3;
}

int8_t class_1466342a0::sub_14456f630(void *a2, uint128_t a3, float a4, uint64_t a5, uint64_t a6)
{
    uint16_t v1, v9;
    v256_t v2;
    uint128_t v3;
    uint32_t v4, v7;
    uint8_t v5, v8;
    void *v6;
    uint64_t v10, v11;
    uint16_t local_110;
    uint8_t local_10e;
    uint8_t local_10c[56];
    uint8_t local_d4[44];
    uint8_t local_a8[32];

    *(uint32_u *)local_10c = (uint32_t)this->vt->vf6(this);
    *(v256_u *)&local_10c[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_10c[48] = 0x3f800000;
    *(uint8_t *)&local_10c[52] = 0;
    do {
        v1 = *(uint16_u *)&local_10c[53];
        v2 = *(v256_u *)local_10c;
        v3 = *(uint128_u *)&local_10c[32];
        v4 = *(uint32_u *)&local_10c[48];
        v5 = *(uint8_t *)&local_10c[52];
        local_10e = *(uint8_t *)&local_10c[55];
        local_110 = v1;
        v6 = (void *)(uint64_t)this->vt;
        *(v256_u *)&local_d4[12] = v2;
        v7 = (uint32_t)((struct class_1466342a0_vtbl *)v6)->vf8(this, local_10c, local_a8, local_d4);
        if (v7 == 0) break;
        v8 = local_10e;
        v9 = local_110;
        v10 = a6;
        *(v256_u *)local_10c = *(v256_u *)&local_d4[12];
        *(uint128_u *)&local_10c[32] = v3;
        *(uint32_u *)&local_10c[48] = v4;
        *(uint8_t *)&local_10c[52] = v5;
        *(uint8_t *)&local_10c[55] = v8;
        v11 = a5;
        *(uint16_u *)&local_10c[53] = v9;
    } while ((uint8_t)this->sub_14456f7c0(local_10c, a2, a3, a4, v11, v10) == 0);
    return v7 != 0;
}

int32_t class_1466342a0::sub_14456f7c0(void *a2, void *a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3, *v15;
    uint64_t v2, v6, v9, v12, v14;
    v256_t v4, v10, v13;
    uint32_t v5, v7, v8, v11;
    uint8_t local_ec[12];
    uint8_t local_e0[24];
    uint8_t local_c8[56];
    uint8_t local_88[32];

    v1 = (void *)a6;
    v2 = *(uint64_u *)v1;
    *(uint64_u *)local_e0 = 32;
    *(ptr_u *)&local_e0[8] = &local_e0[4];
    *(uint64_u *)&local_e0[16] = v2;
    v3 = ((char *)(a2)) + 24;
    v4 = *(v256_u *)v3;
    *(v256_u *)local_c8 = *(v256_u *)a2;
    *(v256_u *)&local_c8[24] = v4;
    if ((uint32_t)this->vt->vf8(this, trunc128_256(v4), local_88, local_ec)   != 0) {
        v5 = a5;
        v6 = a7;
        v7 = *(uint32_u *)&local_ec[8];
        if (v7 != 0 && (*(uint32_u *)local_e0 <= v7 || !((*(uint32_u *)(*(uint64_u *)&local_e0[8] + ((uint64_t)(v7 >> 5) << 2)) >> (v7 & 0x1f)) & 1))) {
            if ((uint8_t)this->sub_14456fa00(((struct s_1405cc120_34 *)(local_c8)), v7, a3, a4, v5, ((uint64_t)(v1)), v6) != 0) {
                v8 = (v6 & 0xffffffffffffff00) | 1;
                goto L_b16;
            }
            v9 = *(uint32_u *)&local_ec[8];
            goto L_b6;
        }
    L_b8:
        for (;;) {
            this->vt->vf10(this, a2);
            v10 = *(v256_u *)a2;
            *(v256_u *)&local_c8[24] = *(v256_u *)v3;
            *(v256_u *)local_c8 = v10;
            if (((uint32_t)this->vt->vf8(this, a2, local_88, local_ec)   & 0xfffffffd) == 0) goto L_14456f986;
            v11 = *(uint32_u *)&local_ec[8];
            if (v11 != 0 && (*(uint32_u *)local_e0 <= v11 || !((*(uint32_u *)(*(uint64_u *)&local_e0[8] + ((uint64_t)(v11 >> 5) << 2)) >> (v11 & 0x1f)) & 1))) {
                if ((uint8_t)this->sub_14456fa00(((struct s_1405cc120_34 *)(local_c8)), v11, a3, a4, v5, ((uint64_t)(v1)), v6) != 0) {
                    v8 = (v6 & 0xffffffffffffff00) | 1;
                    goto L_b16;
                }
                v9 = *(uint32_u *)&local_ec[8];
                break;
            }
        }
    L_b6:
        if (*(uint32_u *)local_e0 <= (uint32_t)v9) {
            sub_1456d6490(((struct s_140256540_0 *)(local_e0)), (uint32_t)(v9 + 1));
        }
        v12 = *(uint64_u *)&local_e0[8] + ((uint64_t)((uint32_t)v9 >> 5) << 2);
        *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
        goto L_b8;
    }
L_14456f986:
    v13 = *(v256_u *)local_c8;
    *(v256_u *)v3 = *(v256_u *)&local_c8[24];
    *(v256_u *)a2 = v13;
    v8 = 0;
L_b16:
    v14 = *(uint64_u *)&local_e0[8];
    if (v14 != (uint64_t)&local_e0[4]) {
        v15 = *(ptr_u *)&local_e0[16];
        VCALL(v15, 12)(v15, v14);
    }
    return v8;
}

int32_t class_1466342a0::sub_14456fa00(struct s_1405cc120_34 *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3, v6, v7, v19, v21, v22, v24, v27, v30, v32, v36, v39, v40, v41;
    uint32_t v2, v5, v9, v10, v13, v15, v17, v23, v26, v28, v29, v31, v34, v35, v37, v38;
    float v4, v8;
    struct s_14456fa00_32 *v11;
    struct s_14456fa00_33 *v12;
    void *v14, *v20, *v25;
    uint8_t v16, v33;
    struct s_140726830_0 *v18;
    struct s_14503e5c0_0 *v42;
    struct s_14503e5c0_0 *v43;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[12];
    uint8_t local_90[40];

    v1 = a3;
    *(uint128_u *)&local_90[24] = 0;
    this->vt->vf5(this, v1, local_90);
    v2 = *(uint32_u *)&local_90[8];
    switch ((uint64_t)(v2 & 6)) {
    case 0:
        v3 = 16;
        v4 = as_f32((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)a4 + v3))(a4));
        v5 = *(uint32_u *)&local_90[8];
        break;
    case 1: case 3: case 5:
        __trap("bp");
    case 2:
        v6 = 24;
        v4 = as_f32((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)a4 + v6))(a4));
        v5 = *(uint32_u *)&local_90[8];
        break;
    case 4:
        v7 = 32;
        v4 = as_f32((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)a4 + v7))(a4));
        v5 = *(uint32_u *)&local_90[8];
        break;
    case 6:
        v4 = 1.0f;
        v5 = v2;
        break;
    default:
        __unreachable();
    }
    v8 = v4 * *(float_u *)local_90;
    v9 = a6;
    v10 = a5;
    v11 = (struct s_14456fa00_32 *)a8;
    v12 = (struct s_14456fa00_33 *)a7;
    if (((uint8_t)v5 & 0xf0) == 0) {
        v13 = (uint32_t)sub_14456fe40(this, a2, v1, a4, v8, v10, v9, ((uint64_t)(v12)), ((uint64_t)(v11)));
    } else {
        v14 = ((char *)((void *)v12)) + 80;
        v15 = v5 & 0x30;
        v16 = (uint8_t)v5 & 0xc0;
        v17 = v5 & 0x300;
        v12->f0x88_f32 = v8 * 0.5f;
        v12->f0x8c_32 = v15 == 32 ? 0 : (uint32_t)(v15 == 16) | 2;
        v12->f0x90_32 = v16 == 128 ? 1 : (uint32_t)(v16 != 64) << 1;
        v12->f0x94_32 = v17 == 512 ? 1 : (uint32_t)(v17 != 256) << 1;
        v12->f0x98_32 = *(uint32_u *)&local_90[12];
        sub_1407115f0(((struct class_146632240 *)(v14)), v11->f0x4_32, v11->f0xc_32);
        this->sub_144570100(a2, v1, a4, ((uint64_t)(v12)));
        local_b8 = (uint64_t)v14;
        ((struct class_146632240 *)((struct class_146632240 *)v14))->vf1();
        if (v12->f0x150_32 == 0) {
            v13 = 0;
        } else {
            v18 = ((struct s_140714a20_0 *)(((char *)((void *)v12)) + 376));
            local_b0 = (uint64_t)v18;
            v19 = 0;
            for (;;) {
                sub_140726830(v18);
                v20 = (void *)v12->f0x168_64;
                local_a8 = v19;
                v21 = v19 >> 4 << 3;
                v22 = (uint64_t)((uint32_t)v19 & 0xf) << 3;
                v23 = *(uint32_u *)(*(uint64_u *)(((char *)(v20)) + v21) + v22 + 4) & 0xfffffff;
                if (v23 != 0) {
                    v24 = 0;
                    do {
                        v25 = (void *)v12->f0x140_64;
                        v26 = v24 + 1;
                        v27 = *(uint64_u *)(v12->f0x168_64 + v21) + v22;
                        v28 = *(uint32_u *)(v27 + 4) & 0xfffffff;
                        v29 = *(uint32_u *)v27;
                        v30 = v29 + v24;
                        v31 = (uint32_t)v30 - (v28 > (uint32_t)v24 ? 0 : v28);
                        v32 = *(uint64_u *)(((char *)(v25)) + ((uint64_t)(v31 >> 4) << 3)) + ((v31 & 0xf) << 4);
                        v33 = *(uint8_t *)(v32 + 12);
                        if (v33 < 2) {
                            *(uint64_u *)local_a0 = *(uint64_u *)v32;
                            *(uint32_u *)&local_a0[8] = 0;
                            sub_1404f1450(((struct s_1404f1450_0 *)(((char *)((void *)v12)) + 96)), ((struct s_14001b020_1 *)(local_a0)));
                            v34 = v26;
                        } else if (v33 == 2) {
                            v35 = v29 + v26 - (v28 > v26 ? 0 : v28);
                            v36 = *(uint64_u *)(((char *)(v25)) + ((uint64_t)(v35 >> 4) << 3)) + ((v35 & 0xf) << 4);
                            sub_140711fc0(((void *)(local_b8)), ((struct s_140710f90_34 *)(a8)), *(uint32_u *)v32, *(uint32_u *)(v32 + 4), *(uint32_u *)v36, *(uint32_u *)(v36 + 4));
                            v34 = (uint32_t)v24 + 2;
                        } else if (v33 != 3) {
                            v34 = v26;
                        } else {
                            v37 = v26 + v29 - (v28 > v26 ? 0 : v28);
                            v38 = (uint32_t)(v30 + 2) - (v28 > (uint32_t)(v24 + 2) ? 0 : v28);
                            v39 = *(uint64_u *)(((char *)(v25)) + ((uint64_t)(v37 >> 4) << 3)) + ((v37 & 0xf) << 4);
                            v40 = *(uint64_u *)(((char *)(v25)) + ((uint64_t)(v38 >> 4) << 3)) + ((v38 & 0xf) << 4);
                            sub_144558ca0(((void *)(local_b8)), ((struct s_140710f90_34 *)(a8)), *(uint32_u *)v32, *(uint32_u *)(v32 + 4), *(uint32_u *)v39, *(uint32_u *)(v39 + 4), *(uint32_u *)v40, *(uint32_u *)(v40 + 4));
                            v34 = v24 + 3;
                        }
                        v24 = v34;
                    } while (v34 < v23);
                }
                v18 = (struct s_140726830_0 *)local_b0;
                sub_140713f80(((struct class_146632240 *)(local_b8)), v18);
                v41 = sub_144570390(((struct s_140725730_35 *)(v18)), v10, v9);
                v13 = v41;
                if ((uint8_t)v41 != 0) break;
                v19 = local_a8 + 1;
                if (v19 >= v12->f0x150_32) break;
            }
        }
    }
    v42 = ((struct class_146568df0 *)(*(ptr_u *)&local_90[32]));
    if (v42 != NULL) {
        sub_14503e5c0(v42);
    }
    v43 = ((struct class_146568df0 *)(*(ptr_u *)&local_90[24]));
    if (v43 != NULL) {
        sub_14503e5c0(v43);
    }
    return v13;
}

uint64_t sub_14456fe40(struct class_1466342a0 *a1, struct s_144570100_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    struct s_140711fc0_1 *v1;
    uint32_t v2, v3, v4, v11, v12, v15, v17, v18, v19, v25, v29, v31, v32;
    struct s_14456fe40_32 *v5;
    uint64_t v6, v8, v9, v10, v13, v16, v20, v24, v26, v28, v30, v33, v34;
    void *v7, *v14, *v21, *v27;
    uint8_t v22, v23;

    v1 = (struct s_140711fc0_1 *)a9;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    v5 = (struct s_14456fe40_32 *)a8;
    ((struct class_1466342a0 *)(a1))->sub_144570100(a2, a3, a4, ((uint64_t)(v5)));
    if (v5->f0x150_32 == 0) {
        v6 = 0;
    } else {
        v7 = ((char *)((void *)v5)) + 376;
        v8 = 0;
        do {
            v9 = v8 >> 4 << 3;
            v10 = (uint64_t)((uint32_t)v8 & 0xf) << 3;
            v11 = *(uint32_u *)(*(uint64_u *)(v5->f0x168_64 + v9) + v10 + 4);
            sub_140726830(((struct s_140714a20_0 *)(v7)));
            v12 = v11 & 0xfffffff;
            if (v12 != 0) {
                v13 = 0;
                do {
                    v14 = (void *)v5->f0x140_64;
                    v15 = v13 + 1;
                    v16 = *(uint64_u *)(v5->f0x168_64 + v9) + v10;
                    v17 = *(uint32_u *)v16;
                    v18 = *(uint32_u *)(v16 + 4) & 0xfffffff;
                    v19 = (uint32_t)(v17 + v13) - (v18 > (uint32_t)v13 ? 0 : v18);
                    v20 = *(uint64_u *)(((char *)(v14)) + ((uint64_t)(v19 >> 4) << 3)) + ((v19 & 0xf) << 4);
                    v21 = (void *)(v20 + 12);
                    v22 = *(uint8_t *)v21;
                    if (v22 > 1) {
                        if (v22 != 2) {
                            v23 = v22;
                            v24 = v15;
                        } else {
                            v25 = v17 + v15 - (v18 > v15 ? 0 : v18);
                            v26 = *(uint64_u *)(((char *)(v14)) + ((uint64_t)(v25 >> 4) << 3)) + ((v25 & 0xf) << 4);
                            sub_140711fc0(v7, v1, *(uint32_u *)v20, *(uint32_u *)(v20 + 4), *(uint32_u *)v26, *(uint32_u *)(v26 + 4));
                            v24 = (uint32_t)v13 + 2;
                            v23 = *(uint8_t *)v21;
                        }
                    } else {
                        sub_140714a20(((struct s_140714a20_0 *)(v7)), *(uint32_u *)v20, *(uint32_u *)(v20 + 4));
                        v24 = v15;
                        v23 = *(uint8_t *)v21;
                    }
                    if (v23 == 3) {
                        v27 = (void *)v5->f0x140_64;
                        v28 = *(uint64_u *)(v5->f0x168_64 + v9) + v10;
                        v29 = *(uint32_u *)(v28 + 4) & 0xfffffff;
                        v30 = *(uint32_u *)v28 + v24;
                        v31 = (uint32_t)v30 - (v29 > (uint32_t)v24 ? 0 : v29);
                        v32 = (uint32_t)(v30 + 1) - (v29 > (uint32_t)(v24 + 1) ? 0 : v29);
                        v33 = *(uint64_u *)(((char *)(v27)) + ((uint64_t)(v31 >> 4) << 3)) + ((v31 & 0xf) << 4);
                        v34 = *(uint64_u *)(((char *)(v27)) + ((uint64_t)(v32 >> 4) << 3)) + ((v32 & 0xf) << 4);
                        sub_144558ca0(v7, v1, *(uint32_u *)v20, *(uint32_u *)(v20 + 4), *(uint32_u *)v33, *(uint32_u *)(v33 + 4), *(uint32_u *)v34, *(uint32_u *)(v34 + 4));
                        v24 = (uint32_t)(v24 + 2);
                    }
                    v13 = (uint32_t)v24;
                } while ((uint32_t)v24 < v12);
            }
            ((float (*)(FD_ANYARGS))sub_144570550)(v7, v2, v3, v4,   &v6);
            if ((uint8_t)v6 != 0) {
                return v6;
            }
            v8 = v8 + 1;
        } while (v8 < v5->f0x150_32);
    }
    return v6;
}

void class_1466342a0::sub_144570100(struct s_1405cc120_34 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v5;
    struct s_144570100_32 *v3;
    v256_t v4;
    uint128_t v6;
    uint32_t v7, v8, v9;
    uint8_t v10;
    struct s_144570100_33 *v11;
    uint8_t local_f8;
    uint8_t local_d1;
    uint16_t local_d0;
    uint8_t local_ce;
    uint8_t local_cc[4];
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint8_t local_b4[28];
    uint8_t local_94[44];

    v1 = (void *)(a5 + 168);
    *(uint32_u *)&local_b4[16] = a3;
    ((struct class_1466322c0 *)((struct class_1466322c0 *)v1))->vf1();
    v2 = ((char *)((void *)a2)) + 53;
    *(ptr_u *)&local_b4[20] = v2;
    *(uint32_u *)local_cc = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    for (;;) {
    break_14457016d:
        v3 = ((struct s_140143bb0_42 *)(*(ptr_u *)&local_b4[20]));
        v4 = *(v256_u *)a2;
        v5 = ((char *)((void *)a2)) + 32;
        v6 = *(uint128_u *)v5;
        v7 = a2->f0x30_32;
        local_d1 = a2->f0x34_8;
        local_ce = v3->f0x2_8;
        *(v256_u *)&local_94[12] = v4;
        local_d0 = v3->f0x0_16;
        v8 = (uint32_t)this->vt->vf8(this, a2, &local_c8, local_94);
        if (v8 == 2) {
            if ((*(uint8_t *)local_cc & 1) == 0) break;
        } else if (v8 == 0) break;
        if (*(uint32_u *)&local_94[8] != *(uint32_u *)&local_b4[16]) {
            this->vt->vf10(this, a2);
            *(uint32_u *)local_cc = 0;
        } else {
            for (;;) {
            break_b5:
                VCALL(a4, 1)(a4, &local_c8, &local_c4);
                sub_140713200(((struct s_140713200_0 *)(v1)), local_c8, local_c4, 1);
                for (;;) {
                    v9 = (uint32_t)this->vt->vf9(this, a2, &local_c8);
                    if (v9 > 3) continue;
                    switch ((uint64_t)v9) {
                    case 0:
                        local_f8 = 0;
                        *(uint32_u *)local_cc = 0;
                        ((struct class_1466322c0 *)((struct class_1466322c0 *)v1))->vf6(0);
                        goto break_14457016d;
                    case 1:
                        goto break_b5;
                    case 2:
                        VCALL(a4, 1)(a4, &local_c8, &local_c4);
                        VCALL(a4, 1)(a4, &local_c0, &local_bc);
                        sub_1407131b0(((struct s_140713200_0 *)(v1)), local_c8, local_c4, local_c0, local_bc);
                        break;
                    case 3:
                        VCALL(a4, 1)(a4, &local_c8, &local_c4);
                        VCALL(a4, 1)(a4, &local_c0, &local_bc);
                        VCALL(a4, 1)(a4, &local_b8, local_b4);
                        sub_1445704b0(((struct s_140713200_0 *)(v1)), local_c8, local_c4, local_c0, local_bc, local_b8, *(uint32_u *)local_b4);
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
        }
    }
    v10 = local_d1;
    v11 = ((struct s_140143bb0_42 *)(*(ptr_u *)&local_b4[20]));
    *(v256_u *)a2 = *(v256_u *)&local_94[12];
    *(uint128_u *)v5 = v6;
    a2->f0x30_32 = v7;
    a2->f0x34_8 = v10;
    v11->f0x2_8 = local_ce;
    v11->f0x0_16 = local_d0;
    sub_1407135e0(((struct s_1407135e0_0 *)(v1)));
    return;
}

uint64_t sub_144570390(struct s_144570390_0 *a1, float a2, float a3)
{
    uint64_t v1, v4, v5, v6, v9, v11, v13;
    void *v2, *v3;
    uint32_t v7, v8, v10, v19;
    float v12, v14, v15, v16, v17, v18;

    v1 = a1->f0x38_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = (void *)a1->f0x50_64;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(((char *)(v3)) + (v4 >> 2 << 3)) + ((uint64_t)((uint32_t)v4 & 3) << 3);
        v7 = *(uint32_u *)(v6 + 4);
        if (v7 < 2) goto continue_b14;
        v8 = *(uint32_u *)v6;
        v9 = (uint64_t)v7 - 1;
        do {
            v10 = v8 + 1;
            v11 = *(uint64_u *)(((char *)(v2)) + ((uint64_t)(v8 >> 4) << 3)) + ((uint64_t)(v8 & 0xf) << 3);
            v12 = *(float_u *)(v11 + 4);
            v13 = *(uint64_u *)(((char *)(v2)) + ((uint64_t)(v10 >> 4) << 3)) + ((uint64_t)(v10 & 0xf) << 3);
            v14 = *(float_u *)(v13 + 4);
            if (v12 == v14) goto continue_b13;
            v15 = *(float_u *)v11;
            v16 = *(float_u *)v13;
            if (!(v12 > v14)) {
                v17 = v14;
                v18 = v16;
                v16 = v15;
                v19 = 1;
                v14 = v12;
            } else {
                v17 = v12;
                v18 = v15;
                v19 = 0xffffffff;
            }
            if (!(a3 >= v14)) goto continue_b13;
            if (!(v17 > a3)) goto continue_b13;
            if ((a2 - v18) * (v17 - v14) > (v18 - v16) * (a3 - v17)) {
                v5 = (uint32_t)v5 + v19;
            }
        continue_b13:
            v8 = v10;
            v9 = v9 - 1;
        } while (v9 != 0);
    continue_b14:
        v4 = v4 + 1;
    } while (v1 > (uint32_t)v4);
    return (v5 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v5 != 0);
}

void sub_1445704b0(struct s_140713200_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1, v2, v3;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    sub_140713200(a1, a2, a3, 3);
    sub_140713200(a1, a4, v3, 3);
    sub_140713200(a1, v1, v2, 3); return;
}

float sub_144570550(struct s_144570550_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    float v1, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28;
    uint32_t v2, v7, v9, v10, v12, v30;
    uint64_t v3, v6, v8, v11, v13, v16, v26, v29;
    void *v4, *v5, *v27;
    uint128_t v31, v32;

    v1 = as_f32((uint32_t)a2) * 0.5f;
    v2 = as_u32(v1);
    v3 = a1->f0x38_64;
    if (v3 != 0) {
        v4 = (void *)a1->f0x28_64;
        v5 = (void *)a1->f0x50_64;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(uint64_u *)(((char *)(v5)) + (v6 >> 2 << 3)) + ((uint64_t)((uint32_t)v6 & 3) << 3);
            v9 = *(uint32_u *)(v8 + 4);
            if (v9 < 2) goto continue_1445706b7;
            v10 = *(uint32_u *)v8;
            v11 = (uint64_t)v9 - 1;
            do {
                v12 = v10 + 1;
                v13 = *(uint64_u *)(((char *)(v4)) + ((uint64_t)(v10 >> 4) << 3)) + ((uint64_t)(v10 & 0xf) << 3);
                v14 = *(float_u *)v13;
                v15 = *(float_u *)(v13 + 4);
                v16 = *(uint64_u *)(((char *)(v4)) + ((uint64_t)(v12 >> 4) << 3)) + ((uint64_t)(v12 & 0xf) << 3);
                v17 = *(float_u *)v16;
                v18 = *(float_u *)(v16 + 4);
                v19 = v17 - v14;
                v20 = v18 - v15;
                v21 = as_f32((uint32_t)a3) - v14;
                if (!(f32_fma(v19, v21 + v20, (as_f32((uint32_t)a4) - (v15 + v19)) * v20) >= 0.0f)) goto continue_1445706ae;
                v22 = as_f32((uint32_t)a3) - v17;
                if (!(0.0f >= f32_fma(v19, v22 + v20, (as_f32((uint32_t)a4) - (v19 + v18)) * v20))) goto continue_1445706ae;
                v23 = f32_sqrt(f32_fma(v20, v20, v19 * v19));
                if (v23 != 0.0f) {
                    v24 = f32_fma(v20, v22, (v18 - as_f32((uint32_t)a4)) * v19) / v23;
                } else {
                    v25 = as_f32((uint32_t)a4) - v15;
                    v24 = f32_sqrt(f32_fma(v25, v25, v21 * v21));
                }
                if (v1 >= f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24)) {
                    return as_f32(v2);
                }
            continue_1445706ae:
                v10 = v12;
                v11 = v11 - 1;
            } while (v11 != 0);
        continue_1445706b7:
            v6 = v7 + 1;
            v7 = v6;
        } while (v3 > v6);
    }
    v26 = a1->f0x10_64;
    if (v26 == 0) {
        return as_f32(v2);
    }
    v27 = (void *)a1->f0x28_64;
    v28 = v1 * v1;
    v2 = as_u32(v28);
    v29 = 0;
    v30 = 1;
    do {
        v31 = v_fsub32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), (uint128_t)*(uint64_u *)(*(uint64_u *)(((char *)(v27)) + (v29 >> 4 << 3)) + ((uint64_t)((uint32_t)v29 & 0xf) << 3)));
        v32 = v_fmul32x4(v31, v31);
        if (v28 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))) {
            return as_f32(v2);
        }
        v29 = v30;
        v30 = v30 + 1;
    } while (v26 > v29);
    return as_f32(v2);
}

void sub_144570760(struct s_144570760_0 *a1, void *a2, void *a3)
{
    sub_14456d580(((struct s_14456d580_0 *)(a1->f0x8_64)), a2, a3); return;
}

float sub_144570770(struct s_144570770_0 *a1)
{
    return sub_144570880(((void *)(a1->f0x8_64)));
}

float sub_144570780(struct s_144570780_0 *a1)
{
    return sub_144570810(((struct s_144570810_0 *)(a1->f0x8_64)));
}

float sub_144570790(struct s_144570790_0 *a1)
{
    return sub_1445707a0(((struct s_1445707a0_0 *)(a1->f0x8_64)));
}

float sub_1445707a0(struct s_1445707a0_0 *a1)
{
    uint128_t v1;
    float v2, v3;

    v1 = sub_1458c9930(a1->f0xa4_32, a1->f0xb4_32);
    v2 = as_f32((uint32_t)sub_1458c9930(a1->f0x104_32, a1->f0x114_32)) + as_f32((uint32_t)v1);
    v3 = (as_f32((uint32_t)sub_1458c9930(a1->f0x164_32, a1->f0x174_32)) + v2) * 0.33333334f;
    return v3;
}

float sub_144570810(struct s_144570810_0 *a1)
{
    uint128_t v1;
    float v2, v3;

    v1 = sub_1458c98b0(a1->f0xa0_32, a1->f0xb0_32);
    v2 = as_f32((uint32_t)sub_1458c98b0(a1->f0xc0_32, a1->f0xd0_32)) + as_f32((uint32_t)v1);
    v3 = (as_f32((uint32_t)sub_1458c98b0(a1->f0xe0_32, a1->f0xf0_32)) + v2) * 0.33333334f;
    return v3;
}

float sub_144570880(void *a1)
{
    uint128_t v1, v3, v5, v8;
    float v2, v4, v6, v7, v9;

    v1 = sub_140775710(((struct s_1407755c0_2 *)(((char *)(a1)) + 160)));
    v2 = as_f32((uint32_t)sub_140775710(((struct s_1407755c0_2 *)(((char *)(a1)) + 192)))) + as_f32((uint32_t)v1);
    v3 = sub_140775710(((struct s_1407755c0_2 *)(((char *)(a1)) + 224)));
    v4 = as_f32((uint32_t)sub_140775710(((struct s_1407755c0_2 *)(((char *)(a1)) + 256)))) + as_f32((uint32_t)v3) + v2;
    v5 = sub_140775710(((struct s_1407755c0_2 *)(((char *)(a1)) + 288)));
    v6 = as_f32((uint32_t)sub_140775710(((struct s_1407755c0_2 *)(((char *)(a1)) + 320)))) + as_f32((uint32_t)v5);
    v7 = as_f32((uint32_t)sub_140775710(((struct s_1407755c0_2 *)(((char *)(a1)) + 352)))) + v6 + v4;
    v8 = sub_140775710(((struct s_1407755c0_2 *)(((char *)(a1)) + 384)));
    v9 = (as_f32((uint32_t)sub_140775710(((struct s_1407755c0_2 *)(((char *)(a1)) + 416)))) + as_f32((uint32_t)v8) + v7) * 0.11111111f;
    return v9;
}

float sub_144570950(struct s_144570950_0 *a1)
{
    return sub_140775710(((struct s_1407755c0_2 *)(a1->f0x8_64)));
}

float sub_144570960(struct s_144570960_0 *a1)
{
    struct s_144570960_32 *v1;

    v1 = (struct s_144570960_32 *)a1->f0x8_64;
    return sub_1458c98b0(v1->f0x0_32, v1->f0x10_32);
}

float sub_144570980(struct s_144570980_0 *a1)
{
    struct s_144570980_32 *v1;

    v1 = (struct s_144570980_32 *)a1->f0x8_64;
    return sub_1458c9930(v1->f0x4_32, v1->f0x14_32);
}

struct class_1466342a0 *class_1466342a0::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct s_14503e5c0_0 *v2;
    void *v3;

    this->vt = ((struct class_1466342a0_vtbl *)((void *)&g_1466342a0));
    v1 = (struct s_14503e5c0_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, this);
    }
    return this;
}

void class_1466342a0::vf2()
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    VCALL(v1, 2)(v1); return;
}

void class_1466342a0::vf4(uint32_t a2, struct s_140121c70_1 *a3)
{
    void *v1, *v4;
    struct s_144570a10_32 *v2;
    float v3;
    uint32_t v5;
    uint128_t v6;
    struct s_14503e5c0_0 *v7;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)this->f0x10_64;
    VCALL(v1, 4)(v1);
    v2 = (struct s_144570a10_32 *)this->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x20_f32;
    if (v3 == 0.0f) {
        return;
    }
    *(uint64_u *)&local_48[8] = 0;
    v4 = (void *)v2->f0x10_64;
    VCALL(v4, 4)(v4, a2, local_48);
    if (a3->f0x8_64 == 0) {
        v5 = this->f0x20_32;
        v6 = a3->f0x0_64;
        local_38 = *(uint64_u *)local_48;
        local_28 = v6;
        sub_1402b9020(&local_4c, &local_28, &local_38, v5);
        a3->f0x0_32 = local_4c;
    }
    v7 = ((struct class_146568df0 *)(*(ptr_u *)&local_48[8]));
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    return;
}

void sub_144570ab0(void *a1, struct class_1466342a0 *a2, struct s_1453bf040_1 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    *(uint64_u *)a1 = 0x7149f2ca7149f2ca;
    *(uint64_u *)(((char *)(a1)) + 8) = 0xf149f2caf149f2ca;
    sub_140773470(((struct class_1466345d0 *)(a2)), a3, a1, 0);
    if ((uint32_t)a2->vt->vf3(a2)   != 0) {
        a2->vt->vf7(a2);
        ((struct class_1466342a0 *)(a2))->sub_144570b30(a3, a4, v1, ((uint64_t)(a1)));
    }
    return;
}

void class_1466342a0::sub_144570b30(void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint128_t v4, v5, v6;
    uint16_t v7, v9;
    uint64_t v8, v12;
    v256_t v10, v13;
    void *v11;
    uint16_t local_f0;
    uint8_t local_ee;
    uint8_t local_ec[56];
    uint8_t local_b4[12];
    uint8_t local_a8[64];

    v1 = (uint32_t)this->vt->vf6(this);
    *(uint32_u *)local_ec = v1;
    *(v256_u *)&local_ec[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ec[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_ec[48] = 0x3f800000;
    *(uint8_t *)&local_ec[52] = 0;
    if ((uint32_t)this->vt->vf8(this, local_ec, local_a8, local_b4)   != 0) {
        v2 = 0x3f800000;
        v3 = 0;
        v4 = v1;
        v5 = 0;
        v6 = 0;
        do {
            v7 = local_f0;
            *(uint32_u *)&local_ec[48] = v2;
            *(uint8_t *)&local_ec[52] = v3;
            *(uint8_t *)&local_ec[55] = local_ee;
            *(uint16_u *)&local_ec[53] = v7;
            v8 = a5;
            *(v256_u *)local_ec = concat256_128(v5, v4);
            *(uint128_u *)&local_ec[32] = v6;
            this->sub_144570ca0(local_ec, ((uint64_t)(a2)), a3, a4, v8);
            v9 = *(uint16_u *)&local_ec[53];
            v10 = *(v256_u *)local_ec;
            v6 = *(uint128_u *)&local_ec[32];
            v2 = *(uint32_u *)&local_ec[48];
            v3 = *(uint8_t *)&local_ec[52];
            local_ee = *(uint8_t *)&local_ec[55];
            local_f0 = v9;
            v11 = (void *)(uint64_t)this->vt;
            *(v256_u *)&local_a8[32] = v10;
            v12 = ((struct class_1466342a0_vtbl *)v11)->vf8(this, local_ec, local_a8, local_b4);
            v13 = *(v256_u *)&local_a8[32];
            v4 = trunc128_256(v13);
            v5 = extract128_256(v13, 128);
        } while ((uint32_t)v12 != 0);
    }
    return;
}

void class_1466342a0::sub_144570ca0(void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm6;
    uint64_t v1, v5, v13, v16, v24, v26;
    void *v2, *v8, *v19, *v27;
    v256_t v3, v14, v25;
    uint32_t v4, v12, v15, v23;
    uint128_t v6, v7, v9, v10, v11, v17, v18, v20, v21, v22;
    uint8_t local_f0[24];
    uint8_t local_d4[12];
    uint8_t local_c8[16];
    uint8_t local_b8[56];
    uint8_t local_78[32];

    v1 = *(uint64_u *)a4;
    *(uint64_u *)local_f0 = 32;
    *(ptr_u *)&local_f0[8] = &local_f0[4];
    *(uint64_u *)&local_f0[16] = v1;
    v2 = ((char *)(a2)) + 24;
    v3 = *(v256_u *)v2;
    *(v256_u *)local_b8 = *(v256_u *)a2;
    *(v256_u *)&local_b8[24] = v3;
    if ((uint32_t)this->vt->vf8(this, trunc128_256(v3), local_78, local_d4)   != 0) {
        v4 = *(uint32_u *)&local_d4[8];
        if (v4 != 0 && (*(uint32_u *)local_f0 <= v4 || !((*(uint32_u *)(*(uint64_u *)&local_f0[8] + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1))) {
            sub_144570fa0(((uint64_t)(local_c8)), this, ((struct s_1405cc120_34 *)(local_b8)), v4, a3, ((uint64_t)(a4)), a5);
            v5 = *(uint64_u *)local_c8;
            v6 = *(uint64_u *)&local_c8[8];
            v7 = v_fcmp_ole32x4((uint128_t)v5, v6);
            if ((~v_shuffle32x4(v7, v7, 0, 0, 5, 5) & v_eq32x4(__clobbered_xmm3, __clobbered_xmm3) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                v8 = (void *)a6;
                v9 = v_shuffle64x2(v6, v6, 0, 0);
                v10 = *(uint128_t *)v8;
                v11 = v_select32x4(v_fcmp_olt32x4(insert128(v10, v5, 64, 64), v_shuffle32x4(v10, (uint128_t)v5, 4, 5, 2, 3)), v10, v_shuffle64x2((uint128_t)v5, (uint128_t)v5, 0, 0));
                *(uint128_t *)v8 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v9, v11), v_fcmp_olt32x4(v11, v9), 4, 5, 2, 3), v11, v9);
            }
            v12 = *(uint32_u *)&local_d4[8];
            if (*(uint32_u *)local_f0 <= v12) {
                sub_1456d6490(((struct s_140256540_0 *)(local_f0)), v12 + 1);
            }
            v13 = *(uint64_u *)&local_f0[8] + ((uint64_t)(v12 >> 5) << 2);
            *(uint32_u *)v13 = *(uint32_u *)v13 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
        }
        for (;;) {
            this->vt->vf10(this, a2);
            v14 = *(v256_u *)a2;
            *(v256_u *)&local_b8[24] = *(v256_u *)v2;
            *(v256_u *)local_b8 = v14;
            if (((uint32_t)this->vt->vf8(this, a2, local_78, local_d4)   & 0xfffffffd) == 0) break;
            v15 = *(uint32_u *)&local_d4[8];
            if (v15 == 0 || (*(uint32_u *)local_f0 > v15 && (*(uint32_u *)(*(uint64_u *)&local_f0[8] + ((uint64_t)(v15 >> 5) << 2)) >> (v15 & 0x1f)) & 1)) continue;
            sub_144570fa0(((uint64_t)(local_c8)), this, ((struct s_1405cc120_34 *)(local_b8)), v15, a3, ((uint64_t)(a4)), a5);
            v16 = *(uint64_u *)local_c8;
            v17 = *(uint64_u *)&local_c8[8];
            v18 = v_fcmp_ole32x4((uint128_t)v16, v17);
            if ((~v_shuffle32x4(v18, v18, 0, 0, 5, 5) & v_eq32x4(xmm6, xmm6) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                v19 = (void *)a6;
                v20 = v_shuffle64x2(v17, v17, 0, 0);
                v21 = *(uint128_t *)v19;
                v22 = v_select32x4(v_fcmp_olt32x4(insert128(v21, v16, 64, 64), v_shuffle32x4(v21, (uint128_t)v16, 4, 5, 2, 3)), v21, v_shuffle64x2((uint128_t)v16, (uint128_t)v16, 0, 0));
                *(uint128_t *)v19 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v20, v22), v_fcmp_olt32x4(v22, v20), 4, 5, 2, 3), v22, v20);
            }
            v23 = *(uint32_u *)&local_d4[8];
            if (*(uint32_u *)local_f0 <= v23) {
                sub_1456d6490(((struct s_140256540_0 *)(local_f0)), v23 + 1);
            }
            v24 = *(uint64_u *)&local_f0[8] + ((uint64_t)(v23 >> 5) << 2);
            *(uint32_u *)v24 = *(uint32_u *)v24 | ((uint32_t)1 << ((uint8_t)v23 & 0x1f));
        }
    }
    v25 = *(v256_u *)local_b8;
    *(v256_u *)v2 = *(v256_u *)&local_b8[24];
    *(v256_u *)a2 = v25;
    v26 = *(uint64_u *)&local_f0[8];
    if (v26 != (uint64_t)&local_f0[4]) {
        v27 = *(ptr_u *)&local_f0[16];
        VCALL(v27, 12)(v27, v26);
    }
    return;
}

void sub_144570fa0(uint64_t a1, struct class_1466342a0 *a2, struct s_144571c50_1 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_144570fa0_32 *v1;
    uint64_t v2, v14, v17, v18, v20, v23, v26, v28, v33, v36, v37, v38, v39, v41, v42;
    uint32_t v3, v8, v10, v19, v22, v24, v25, v27, v31, v32, v34, v35;
    float v4, v5;
    struct s_144570fa0_33 *v6;
    struct s_144570fa0_34 *v7;
    uint8_t v9, v29;
    void *v11, *v12, *v16, *v21, *v40;
    struct s_140726830_0 *v13;
    uint128_t v15, v43, v44;
    struct s_1404f1450_0 *v30;
    struct s_14503e5c0_0 *v45;
    struct s_14503e5c0_0 *v46;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[12];
    uint8_t local_80[40];

    v1 = (struct s_144570fa0_32 *)a5;
    local_b8 = a1;
    *(uint128_u *)&local_80[24] = 0;
    v2 = a4;
    a2->vt->vf5(a2, v2, local_80);
    v3 = *(uint32_u *)&local_80[8];
    switch ((uint64_t)(v3 & 6)) {
    case 0:
        v4 = as_f32((uint32_t)sub_140775710(v1));
        break;
    case 1: case 3: case 5:
        __trap("bp");
    case 2:
        v4 = as_f32((uint32_t)sub_1458c98b0(v1->f0x0_32, v1->f0x10_32));
        break;
    case 4:
        v4 = as_f32((uint32_t)sub_1458c9930(v1->f0x4_32, v1->f0x14_32));
        break;
    case 6:
        v4 = 1.0f;
        break;
    default:
        __unreachable();
    }
    v5 = v4 * *(float_u *)local_80;
    v6 = (struct s_144570fa0_33 *)a6;
    if (((uint8_t)v3 & 0xf0) == 0) {
        sub_144571410(((void *)(local_b8)), a2, a3, a4, ((uint64_t)(v1)), v5, ((uint64_t)(v6)));
    } else {
        v7 = (struct s_144570fa0_34 *)a7;
        v8 = v3 & 0x30;
        v9 = (uint8_t)v3 & 0xc0;
        v10 = v3 & 0x300;
        v6->f0x88_f32 = v5 * 0.5f;
        v6->f0x8c_32 = v8 == 32 ? 0 : (uint32_t)(v8 == 16) | 2;
        v6->f0x90_32 = v9 == 128 ? 1 : (uint32_t)(v9 != 64) << 1;
        v11 = ((char *)((void *)v6)) + 80;
        v6->f0x94_32 = v10 == 512 ? 1 : (uint32_t)(v10 != 256) << 1;
        v6->f0x98_32 = *(uint32_u *)&local_80[12];
        sub_1407115f0(((struct class_146632240 *)(v11)), v7->f0x4_32, v7->f0xc_32);
        ((struct class_1466342a0 *)(a2))->sub_144571c50(a3, v2, v1, ((uint64_t)(v6)));
        v12 = (void *)local_b8;
        local_b0 = (uint64_t)v11;
        *(uint64_u *)v12 = 0x7149f2ca7149f2ca;
        *(uint64_u *)(((char *)(v12)) + 8) = 0xf149f2caf149f2ca;
        ((struct class_146632240 *)((struct class_146632240 *)v11))->vf1();
        if (v6->f0x150_32 != 0) {
            v13 = ((struct s_140714a20_0 *)(((char *)((void *)v6)) + 376));
            local_98 = (uint64_t)v6 + 96;
            local_a0 = (uint64_t)v13;
            v14 = 0;
            v15 = u128(0xf149f2caf149f2ca, 0x7149f2ca7149f2ca);
            do {
                sub_140726830(v13);
                v16 = (void *)v6->f0x168_64;
                local_a8 = v14;
                v17 = v14 >> 4 << 3;
                v18 = (uint64_t)((uint32_t)v14 & 0xf) << 3;
                v19 = *(uint32_u *)(*(uint64_u *)(((char *)(v16)) + v17) + v18 + 4) & 0xfffffff;
                if (v19 != 0) {
                    v20 = 0;
                    do {
                        v21 = (void *)v6->f0x140_64;
                        v22 = v20 + 1;
                        v23 = *(uint64_u *)(v6->f0x168_64 + v17) + v18;
                        v24 = *(uint32_u *)v23;
                        v25 = *(uint32_u *)(v23 + 4) & 0xfffffff;
                        v26 = v24 + v20;
                        v27 = (uint32_t)v26 - (v25 > (uint32_t)v20 ? 0 : v25);
                        v28 = *(uint64_u *)(((char *)(v21)) + ((uint64_t)(v27 >> 4) << 3)) + ((v27 & 0xf) << 4);
                        v29 = *(uint8_t *)(v28 + 12);
                        if (v29 < 2) {
                            v30 = (struct s_1404f1450_0 *)local_98;
                            *(uint64_u *)local_90 = *(uint64_u *)v28;
                            *(uint32_u *)&local_90[8] = 0;
                            sub_1404f1450(v30, ((struct s_14001b020_1 *)(local_90)));
                            v31 = v22;
                        } else if (v29 == 2) {
                            v32 = v24 + v22 - (v25 > v22 ? 0 : v25);
                            v33 = *(uint64_u *)(((char *)(v21)) + ((uint64_t)(v32 >> 4) << 3)) + ((v32 & 0xf) << 4);
                            sub_140711fc0(((void *)(local_b0)), ((struct s_140710f90_34 *)(a7)), *(uint32_u *)v28, *(uint32_u *)(v28 + 4), *(uint32_u *)v33, *(uint32_u *)(v33 + 4));
                            v31 = (uint32_t)v20 + 2;
                        } else if (v29 != 3) {
                            v31 = v22;
                        } else {
                            v34 = v22 + v24 - (v25 > v22 ? 0 : v25);
                            v35 = (uint32_t)(v26 + 2) - (v25 > (uint32_t)(v20 + 2) ? 0 : v25);
                            v36 = *(uint64_u *)(((char *)(v21)) + ((uint64_t)(v34 >> 4) << 3)) + ((v34 & 0xf) << 4);
                            v37 = *(uint64_u *)(((char *)(v21)) + ((uint64_t)(v35 >> 4) << 3)) + ((v35 & 0xf) << 4);
                            sub_144558ca0(((void *)(local_b0)), ((struct s_140710f90_34 *)(a7)), *(uint32_u *)v28, *(uint32_u *)(v28 + 4), *(uint32_u *)v36, *(uint32_u *)(v36 + 4), *(uint32_u *)v37, *(uint32_u *)(v37 + 4));
                            v31 = v20 + 3;
                        }
                        v20 = v31;
                    } while (v31 < v19);
                }
                v13 = (struct s_140726830_0 *)local_a0;
                sub_140713f80(((struct class_146632240 *)(local_b0)), v13);
                v38 = v6->f0x188_64;
                if (v38 == 0) {
                    v39 = local_a8;
                } else {
                    v40 = (void *)v6->f0x1a0_64;
                    v39 = local_a8;
                    v41 = 0;
                    do {
                        v42 = v41 + 1;
                        v43 = *(uint64_u *)(*(uint64_u *)(((char *)(v40)) + (v41 >> 4 << 3)) + ((uint64_t)((uint32_t)v41 & 0xf) << 3));
                        v44 = v_shuffle64x2(v43, v43, 0, 0);
                        v15 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v44, v15), v_fcmp_olt32x4(v15, v44), 4, 5, 2, 3), v15, v44);
                        v41 = v42;
                    } while (v38 > (uint32_t)v41);
                }
                v14 = v39 + 1;
                *(uint128_t *)local_b8 = v15;
            } while (v14 < v6->f0x150_32);
        }
    }
    v45 = ((struct class_146568df0 *)(*(ptr_u *)&local_80[32]));
    if (v45 != NULL) {
        sub_14503e5c0(v45);
    }
    v46 = ((struct class_146568df0 *)(*(ptr_u *)&local_80[24]));
    if (v46 != NULL) {
        sub_14503e5c0(v46);
    }
    return;
}

void *sub_144571410(void *a1, struct class_1466342a0 *a2, struct s_144571c50_1 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    float v1, v27, v28, v36, v43, v48, v50, v51, v52, v53, v56, v57, v61, v72, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90;
    struct s_144571410_32 *v2;
    uint32_t v3, v9, v10, v16, v17, v21, v23, v45, v46;
    uint128_t v4, v5, v13, v14, v20, v24, v25, v26, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39,
        v40, v41, v42, v44, v54, v55, v58, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v73, v74, v75, v76, v77, v78, v79, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111;
    void *v6, *v11;
    uint64_t v7, v8, v12, v15, v18, v22, v47, v49;
    uint8_t v19;

    v1 = as_f32(a6);
    v2 = (struct s_144571410_32 *)a7;
    ((struct class_1466342a0 *)(a2))->sub_144571c50(a3, a4, ((struct s_1407755c0_2 *)(a5)), ((uint64_t)(v2)));
    v3 = v2->f0x150_32;
    if (v3 == 0) {
        v4 = __clobbered_xmm2;
        v5 = u128(0xf149f2caf149f2ca, 0x7149f2ca7149f2ca);
    } else {
        v6 = (void *)v2->f0x168_64;
        v7 = 0;
        v5 = u128(0xf149f2caf149f2ca, 0x7149f2ca7149f2ca);
        do {
            v8 = *(uint64_u *)(((char *)(v6)) + (v7 >> 4 << 3)) + ((uint64_t)((uint32_t)v7 & 0xf) << 3);
            v9 = *(uint32_u *)(v8 + 4) & 0xfffffff;
            if (v9 == 0) goto continue_b47;
            v10 = *(uint32_u *)v8;
            v11 = (void *)v2->f0x140_64;
            v12 = 0;
            v13 = 0;
            v14 = u128(0x8000000080000000, 0x8000000080000000);
            do {
                v15 = v10 + v12;
                v16 = v12 + 1;
                v17 = (uint32_t)v15 - (v9 > (uint32_t)v12 ? 0 : v9);
                v18 = *(uint64_u *)(((char *)(v11)) + ((uint64_t)(v17 >> 4) << 3)) + ((v17 & 0xf) << 4);
                v19 = *(uint8_t *)(v18 + 12);
                if (v19 < 2) {
                    v20 = *(uint64_u *)v18;
                    v13 = v_shuffle64x2(v20, v20, 0, 0);
                    v21 = v16;
                    v5 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v13, v5), v_fcmp_olt32x4(v5, v13), 4, 5, 2, 3), v5, v13);
                } else if (v19 == 2) {
                    v22 = *(uint64_u *)v18;
                    v23 = v16 + v10 - (v9 > v16 ? 0 : v9);
                    v24 = v_fsub32x4((uint128_t)v22, v13);
                    v25 = *(uint64_u *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)(v23 >> 4) << 3)) + ((v23 & 0xf) << 4));
                    v26 = v_shuffle64x2(v25, v25, 0, 0);
                    v27 = f32_fma(as_f32((uint32_t)v22), 2.0f, as_f32((uint32_t)v14) - as_f32((uint32_t)v26));
                    v28 = as_f32((uint32_t)v_select32x4(insert128((uint128_t)v22, (uint32_t)-(int32_t)(v27 == 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v24, as_u32(as_f32((uint32_t)v24) / v27), 0, 32)));
                    if (v28 > 0.0f && 1.0f > v28) {
                        v29 = v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0);
                        v30 = v_fmuladd32x4(v29, v24, v13);
                        v31 = v_fmuladd32x4(v29, v_fsub32x4(v_fmuladd32x4(v29, v_fsub32x4(v26, (uint128_t)v22), (uint128_t)v22), v30), v30);
                        v32 = (uint64_t)v31;
                        v5 = v_select32x4(v_fcmp_olt32x4(insert128(v5, (uint64_t)v31, 64, 64), v_shuffle32x4(v5, v31, 4, 5, 2, 3)), v5, v_shuffle64x2(v32, v32, 0, 0));
                    }
                    v33 = v_fsub32x4(v14, v26);
                    v34 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
                    v35 = v_shuffle32x4(v33, v33, 1, 1, 3, 3);
                    v36 = f32_fma(as_f32((uint32_t)(v22 >> 32)), 2.0f, as_f32((uint32_t)v35));
                    v37 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 == 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v34, as_u32(as_f32((uint32_t)v34) / v36), 0, 32));
                    if (as_f32((uint32_t)v37) > 0.0f && 1.0f > as_f32((uint32_t)v37)) {
                        v38 = (uint32_t)v37;
                        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                        v40 = v_fadd32x4(v13, v_shuffle32x4(insert128(v37, as_u32(as_f32((uint32_t)v37) * as_f32((uint32_t)v24)), 0, 32), insert128(v37, as_u32(as_f32((uint32_t)v37) * as_f32((uint32_t)v34)), 0, 32), 0, 4, 2, 3));
                        v41 = (uint64_t)v_fmuladd32x4(v39, v_fsub32x4(v_fmuladd32x4(v39, v_fsub32x4(v26, (uint128_t)v22), (uint128_t)v22), v40), v40);
                        v42 = v_shuffle64x2(v41, v41, 0, 0);
                        v5 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v42, v5), v_fcmp_olt32x4(v5, v42), 4, 5, 2, 3), v5, v42);
                    }
                    v13 = v26;
                    v21 = (uint32_t)v12 + 2;
                    v5 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v26, v5), v_fcmp_olt32x4(v5, v26), 4, 5, 2, 3), v5, v26);
                } else {
                    if (v19 != 3) {
                        v21 = v16;
                        goto continue_b46;
                    }
                    v43 = *(float_u *)v18;
                    v44 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
                    v45 = v16 + v10 - (v9 > v16 ? 0 : v9);
                    v46 = (uint32_t)(v15 + 2) - (v9 > (uint32_t)(v12 + 2) ? 0 : v9);
                    v47 = *(uint64_u *)(((char *)(v11)) + ((uint64_t)(v45 >> 4) << 3)) + ((v45 & 0xf) << 4);
                    v48 = *(float_u *)v47;
                    v49 = *(uint64_u *)(((char *)(v11)) + ((uint64_t)(v46 >> 4) << 3)) + ((v46 & 0xf) << 4);
                    v50 = *(float_u *)v49;
                    v51 = f32_fma(v43 - v48, 3.0f, v50 + as_f32((uint32_t)v14));
                    v52 = v43 - as_f32((uint32_t)v13);
                    v53 = as_f32((uint32_t)v13) + f32_fma(-v43, 2.0f, v48);
                    if (!(as_f32(as_u32(v51) & 0x7fffffff) > 0.001f)) {
                        if (!(as_f32(as_u32(v53) & 0x7fffffff) > 0.001f)) goto L_b30;
                        v54 = (uint128_t)as_u32(v52) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v55 = insert128(v54, as_u32(as_f32((uint32_t)v54) / (v53 + v53)), 0, 32);
                    } else {
                        v56 = f32_fma(v53, v53, -(v51 * v52));
                        if (v56 > 0.0f) {
                            v57 = f32_sqrt(v56);
                            v58 = (uint128_t)as_u32(1.0f / v51);
                            v59 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v57 - v53), (uint128_t)as_u32(v57 + v53) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3), v_shuffle32x4(v58, v58, 0, 0, 0, 0));
                            goto L_b24;
                        }
                        if (v56 != 0.0f) goto L_b30;
                        v60 = insert128(v13, as_u32(v53), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v55 = insert128(v60, as_u32(as_f32((uint32_t)v60) / v51), 0, 32);
                    }
                    v59 = v_shuffle32x4(v55, 0xbf80000000000000, 0, 5, 6, 7);
                L_b24:
                    if (as_f32((uint32_t)v59) > 0.0f && 1.0f > as_f32((uint32_t)v59)) {
                        v61 = *(float_u *)(v18 + 4);
                        v62 = (uint32_t)v59;
                        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                        v64 = v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v61), 0, 4, 2, 3);
                        v65 = v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)*(uint32_u *)(v47 + 4), 0, 4, 2, 3);
                        v66 = v_fmuladd32x4(v63, v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v61 - as_f32((uint32_t)v44)), 0, 4, 2, 3), v13);
                        v67 = v_fmuladd32x4(v63, v_fsub32x4(v65, v64), v64);
                        v68 = v_fmuladd32x4(v63, v_fsub32x4(v67, v66), v66);
                        v69 = (uint64_t)v_fmuladd32x4(v63, v_fsub32x4(v_fmuladd32x4(v63, v_fsub32x4(v_fmuladd32x4(v63, v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)*(uint32_u *)(v49 + 4), 0, 4, 2, 3), v65), v65), v67), v67), v68), v68);
                        v70 = v_shuffle64x2(v69, v69, 0, 0);
                        v5 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v70, v5), v_fcmp_olt32x4(v5, v70), 4, 5, 2, 3), v5, v70);
                    }
                    v71 = v_shuffle32x4(v59, v59, 1, 1, 3, 3);
                    if (as_f32((uint32_t)v71) > 0.0f && 1.0f > as_f32((uint32_t)v71)) {
                        v72 = *(float_u *)(v18 + 4);
                        v73 = v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)*(uint32_u *)(v47 + 4), 0, 4, 2, 3);
                        v74 = v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v72), 0, 4, 2, 3);
                        v75 = v_fmuladd32x4(v71, v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v72 - as_f32((uint32_t)v44)), 0, 4, 2, 3), v13);
                        v76 = v_fmuladd32x4(v71, v_fsub32x4(v73, v74), v74);
                        v77 = v_fmuladd32x4(v71, v_fsub32x4(v76, v75), v75);
                        v78 = (uint64_t)v_fmuladd32x4(v71, v_fsub32x4(v_fmuladd32x4(v71, v_fsub32x4(v_fmuladd32x4(v71, v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)*(uint32_u *)(v49 + 4), 0, 4, 2, 3), v73), v73), v76), v76), v77), v77);
                        v79 = v_shuffle64x2(v78, v78, 0, 0);
                        v5 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v79, v5), v_fcmp_olt32x4(v5, v79), 4, 5, 2, 3), v5, v79);
                    }
                L_b30:
                    v80 = *(float_u *)(v49 + 4);
                    v81 = *(float_u *)(v47 + 4);
                    v82 = *(float_u *)(v18 + 4);
                    v83 = f32_fma(v82 - v81, 3.0f, v80 + as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3)));
                    v84 = as_f32((uint32_t)v44) + f32_fma(-v82, 2.0f, v81);
                    v85 = v82 - as_f32((uint32_t)v44);
                    if (!(as_f32(as_u32(v83) & 0x7fffffff) > 0.001f)) {
                        if (!(as_f32(as_u32(v84) & 0x7fffffff) > 0.001f)) goto L_b45;
                        v86 = as_f32(as_u32(v85) ^ 0x80000000) / (v84 + v84);
                        v87 = -1.0f;
                    } else {
                        v88 = f32_fma(v84, v84, -(v85 * v83));
                        if (!(v88 > 0.0f)) {
                            if (v88 != 0.0f) goto L_b45;
                            v86 = as_f32(as_u32(v84) ^ 0x80000000) / v83;
                            v87 = -1.0f;
                        } else {
                            v89 = f32_sqrt(v88);
                            v90 = 1.0f / v83;
                            v86 = v90 * (v89 - v84);
                            v87 = v90 * as_f32(as_u32(v84 + v89) ^ 0x80000000);
                        }
                    }
                    if (v86 > 0.0f && 1.0f > v86) {
                        v91 = v_shuffle32x4((uint128_t)as_u32(v86), (uint128_t)as_u32(v86), 0, 0, 0, 0);
                        v92 = v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v81), 0, 4, 2, 3);
                        v93 = v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v82), 0, 4, 2, 3);
                        v94 = v_fmuladd32x4(v91, v_fsub32x4(v92, v93), v93);
                        v95 = v_fmuladd32x4(v91, v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v85), 0, 4, 2, 3), v13);
                        v96 = v_fmuladd32x4(v91, v_fsub32x4(v94, v95), v95);
                        v97 = v_fmuladd32x4(v91, v_fsub32x4(v_fmuladd32x4(v91, v_fsub32x4(v_fmuladd32x4(v91, v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v80), 0, 4, 2, 3), v92), v92), v94), v94), v96), v96);
                        v98 = (uint64_t)v97;
                        v5 = v_select32x4(v_fcmp_olt32x4(insert128(v5, (uint64_t)v97, 64, 64), v_shuffle32x4(v5, v97, 4, 5, 2, 3)), v5, v_shuffle64x2(v98, v98, 0, 0));
                    }
                    if (v87 > 0.0f && 1.0f > v87) {
                        v99 = v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v81), 0, 4, 2, 3);
                        v100 = v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v82), 0, 4, 2, 3);
                        v101 = v_shuffle32x4((uint128_t)as_u32(v87), (uint128_t)as_u32(v87), 0, 0, 0, 0);
                        v102 = v_fmuladd32x4(v101, v_fsub32x4(v99, v100), v100);
                        v103 = v_fmuladd32x4(v101, v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v85), 0, 4, 2, 3), v13);
                        v104 = v_fmuladd32x4(v101, v_fsub32x4(v102, v103), v103);
                        v105 = (uint64_t)v_fmuladd32x4(v101, v_fsub32x4(v_fmuladd32x4(v101, v_fsub32x4(v_fmuladd32x4(v101, v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v80), 0, 4, 2, 3), v99), v99), v102), v102), v104), v104);
                        v106 = v_shuffle64x2(v105, v105, 0, 0);
                        v5 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v106, v5), v_fcmp_olt32x4(v5, v106), 4, 5, 2, 3), v5, v106);
                    }
                L_b45:
                    v13 = v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v80), 0, 4, 2, 3);
                    v107 = (uint64_t)v13;
                    v108 = v_shuffle64x2(v107, v107, 0, 0);
                    v21 = (uint32_t)v12 + 3;
                    v5 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v108, v5), v_fcmp_olt32x4(v5, v108), 4, 5, 2, 3), v5, v108);
                }
            continue_b46:
                v12 = v21;
                v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            } while (v21 < v9);
        continue_b47:
            v7 = v7 + 1;
        } while (v7 != v3);
        v4 = u128(0x8000000080000000, 0x8000000080000000);
    }
    v109 = v_fcmp_ole32x4(v5, v_shuffle64x2(v5, 0, 1, 3));
    if ((~v_shuffle32x4(v109, v109, 0, 0, 5, 5) & v_eq32x4(v4, v4) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        v110 = (uint128_t)as_u32(v1 * 0.5f);
        v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
        v5 = v_shuffle32x4(v_fadd32x4(v5, v111), v_fsub32x4(v5, v111), 4, 5, 2, 3);
    }
    *(uint128_t *)a1 = v5;
    return a1;
}

void class_1466342a0::sub_144571c50(struct s_1405cc120_34 *a2, uint32_t a3, struct s_1407755c0_2 *a4, uint64_t a5)
{
    void *v1, *v5;
    uint8_t v2, v8;
    struct s_144571c50_32 *v3;
    v256_t v4;
    uint128_t v6, v10, v11, v12, v14, v15, v18, v19, v21, v22, v23, v24, v28, v31, v32, v33, v34, v35,
        v36, v37, v38;
    uint32_t v7, v9, v13, v26, v27, v29, v30;
    float v16, v17, v20, v25;
    struct s_144571c50_33 *v39;
    uint8_t local_f8;
    uint16_t local_dc;
    uint8_t local_da;
    uint8_t local_d8[48];
    uint8_t local_a4[44];

    v1 = (void *)(a5 + 168);
    *(uint32_u *)&local_d8[36] = a3;
    ((struct class_1466322c0 *)((struct class_1466322c0 *)v1))->vf1();
    *(ptr_u *)&local_d8[40] = ((char *)((void *)a2)) + 53;
    v2 = 1;
    for (;;) {
    break_b1:
        v3 = ((struct s_140143bb0_42 *)(*(ptr_u *)&local_d8[40]));
        v4 = *(v256_u *)a2;
        v5 = ((char *)((void *)a2)) + 32;
        v6 = *(uint128_u *)v5;
        v7 = a2->f0x30_32;
        v8 = a2->f0x34_8;
        local_da = v3->f0x2_8;
        *(v256_u *)&local_a4[12] = v4;
        local_dc = v3->f0x0_16;
        v9 = (uint32_t)this->vt->vf8(this, a2, local_d8, local_a4);
        if (v9 == 2) {
            if ((v2 & 1) == 0) break;
        } else if (v9 == 0) break;
        if (*(uint32_u *)&local_a4[8] != *(uint32_u *)&local_d8[36]) {
            this->vt->vf10(this, a2);
            v2 = 0;
        } else {
            for (;;) {
            break_144571d25:
                v10 = *(uint64_u *)local_d8;
                v11 = v_shuffle32x4(*(uint128_t *)&a4->f0x10_32, (uint128_t)a4->f0x4_32, 0, 4, 2, 3);
                v12 = v_fmuladd32x4(v10, v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x14_32, 0, 4, 2, 3), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 0, 6, 7), v_shuffle32x4(v10, v10, 1, 0, 6, 7), v_shuffle32x4(*(uint128_u *)&a4->f0xc_32, (uint128_t)a4->f0x1c_32, 0, 4, 2, 3)));
                *(uint64_u *)local_d8 = v12;
                sub_140713200(((struct s_140713200_0 *)(v1)), v12, v_shuffle32x4(v12, v12, 1, 1, 3, 3), 1);
                for (;;) {
                    v13 = (uint32_t)this->vt->vf9(this, a2, local_d8);
                    if (v13 > 3) continue;
                    switch ((uint64_t)v13) {
                    case 0:
                        local_f8 = 0;
                        ((struct class_1466322c0 *)((struct class_1466322c0 *)v1))->vf6(0);
                        v2 = 0;
                        goto break_b1;
                    case 1:
                        goto break_144571d25;
                    case 2:
                        v14 = a4->f0x0_64;
                        v15 = *(uint64_u *)&local_d8[8];
                        v16 = a4->f0xc_f32;
                        v17 = a4->f0x1c_f32;
                        v18 = *(uint64_u *)local_d8;
                        v19 = v_fmul32x4(v15, v14);
                        v20 = as_f32((uint32_t)v19) + v16 + as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3));
                        *(float_u *)&local_d8[8] = v20;
                        v21 = a4->f0x10_64;
                        v22 = v_shuffle32x4(v21, v14, 0, 5, 2, 3);
                        v23 = v_fmul32x4(v15, v21);
                        v24 = v_fmuladd32x4(v18, v_shuffle32x4(v14, v21, 0, 5, 2, 3), v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 0, 6, 7), v_shuffle32x4(v18, v18, 1, 0, 6, 7), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v17), 0, 4, 2, 3)));
                        v25 = as_f32((uint32_t)v23) + v17 + as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3));
                        *(uint64_u *)local_d8 = v24;
                        *(float_u *)&local_d8[12] = v25;
                        sub_1407131b0(((struct s_140713200_0 *)(v1)), v24, v_shuffle32x4(v24, v24, 1, 1, 3, 3), insert128(v19, as_u32(v20), 0, 32), v25);
                        break;
                    case 3:
                        v26 = a4->f0x4_32;
                        v27 = a4->f0x10_32;
                        v28 = *(uint64_u *)local_d8;
                        v29 = a4->f0x0_32;
                        v30 = a4->f0x14_32;
                        v31 = v_shuffle32x4((uint128_t)a4->f0xc_32, (uint128_t)a4->f0x1c_32, 0, 4, 2, 3);
                        v32 = v_shuffle32x4((uint128_t)v27, (uint128_t)v26, 0, 4, 2, 3);
                        v33 = ((uint64_t)v30 << 32) | v26;
                        v34 = ((uint64_t)v27 << 32) | v29;
                        v35 = (uint64_t)v31;
                        v36 = v_fmuladd32x4(v28, v_shuffle32x4((uint128_t)v29, (uint128_t)v30, 0, 4, 2, 3), v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 0, 6, 7), v_shuffle32x4(v32, v32, 1, 0, 6, 7), v31));
                        *(uint64_u *)local_d8 = v36;
                        v37 = *(uint128_u *)&local_d8[8];
                        v38 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 1, 1, 3, 3), v_shuffle64x2(v33, v33, 0, 0), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 2, 2), v_shuffle64x2(v34, v34, 0, 0), v_shuffle64x2(v35, v35, 0, 0)));
                        *(uint128_u *)&local_d8[8] = v38;
                        sub_1445704b0(((struct s_140713200_0 *)(v1)), v36, v_shuffle32x4(v36, v36, 1, 1, 3, 3), v38, (uint32_t)(v38 >> 32), (uint32_t)(v38 >> 64), (uint32_t)(v38 >> 96));
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
        }
    }
    v39 = ((struct s_140143bb0_42 *)(*(ptr_u *)&local_d8[40]));
    *(v256_u *)a2 = *(v256_u *)&local_a4[12];
    *(uint128_u *)v5 = v6;
    a2->f0x30_32 = v7;
    a2->f0x34_8 = v8;
    v39->f0x2_8 = local_da;
    v39->f0x0_16 = local_dc;
    sub_1407135e0(((struct s_1407135e0_0 *)(v1)));
    return;
}

int32_t sub_144571f70(struct s_144571f70_0 *a1, void *a2, struct class_1466320f8 *a3, void *a4, uint32_t a5)
{
    uint64_t v1, v4, v5, v6, v9, v10, v12, v13, v15, v16, v17, v19, v20, v21, v24, v25, v26, v30, v31,
        v32, v37, v38;
    uint32_t v2, v8, v22, v27, v34, v35;
    void *v3, *v7, *v11, *v14, *v28, *v29, *v33, *v36, *v39;
    v256_t v18, v23;
    struct s_144571f70_32 *v40;
    uint8_t local_3f8[968];

    v1 = (uint64_t)local_3f8 & 0xffffffffffffffe0;
    v2 = a5;
    v3 = (void *)a1->f0x28_64;
    v4 = (uint64_t)v2 * 20;
    if (*(uint32_u *)(((char *)(v3)) + v4 + 16) != 2) {
        sub_144577a30(a1, ((void *)(v1 + 80)), v2);
        v3 = (void *)a1->f0x28_64;
    } else {
        *(uint128_t *)(v1 + 80) = *(uint128_t *)(((char *)((void *)a1)) + 112);
    }
    v5 = v1 + 344;
    v6 = v1 + 100;
    *(uint32_u *)v5 = *(uint32_u *)(((char *)(v3)) + v4);
    *(v256_u *)(v1 + 348) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 360) = v256(0, 0, 0, 0);
    *(uint32_u *)(v1 + 392) = 0x3f800000;
    *(uint8_t *)(v1 + 396) = 0;
    v7 = (void *)a1->f0x58_64;
    VCALL(v7, 8)(v7, v5, v1 + 192, v6);
    v8 = *(uint32_u *)v6;
    if (v8 != 0) {
        v9 = v8;
    } else {
        v9 = *(uint32_u *)(v1 + 104);
    }
    v10 = v1 + 120;
    *(uint64_u *)v10 = 0;
    v11 = (void *)a1->f0x58_64;
    VCALL(v11, 4)(v11, v9, v1 + 112);
    v12 = VCALL(a2, 37)(a2);
    v13 = v1 + 304;
    v14 = *(ptr_u *)(*(uint64_u *)v10 + 16);
    VCALL(v14, 23)(v14, v13, v12);
    v15 = *(uint64_u *)&g_14abcc310;
    v16 = v1 + 224;
    v17 = v1 + 400;
    v18 = *(v256_u *)(*(uint64_u *)v10 + 32);
    v19 = v1 + 256;
    *(v256_t *)v19 = *(v256_u *)v13;
    *(v256_t *)v16 = v18;
    *(uint64_u *)(v1 + 40) = v16;
    v20 = v1 + 32;
    *(uint64_u *)v20 = v19;
    sub_144577b20(((struct s_144577b20_0 *)(v17)), v15, a3, ((void *)(v1 + 80)), v19, v16);
    v21 = v1 + 800;
    v22 = *(uint32_u *)v21;
    if (v22 == 0) {
        v23 = *(v256_u *)&g_146632220;
        v24 = v1 + 160;
        *(uint16_u *)(v1 + 78) = 0;
        v25 = v1 + 74;
        *(uint32_u *)v25 = 0;
        v26 = v1 + 128;
        *(uint128_t *)v26 = 0;
        *(v256_t *)v24 = v23;
        if ((uint8_t)VCALL(a4, 1)(a4, v24, 1, &g_14abcc2f0)   == 0) {
            v27 = 0;
        } else {
            v28 = *(ptr_u *)a4;
            *(uint32_u *)v20 = 1;
            VTCALL(v28, 3)(a4, 0, 0, v26, 1);
            v29 = *(ptr_u *)a4;
            *(uint32_u *)v20 = 3;
            VTCALL(v29, 4)(a4, 0, 0, v25, 3);
            VCALL(a4, 2)(a4);
            v27 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        }
    } else {
        v30 = v1 + 784;
        v31 = v1 + 160;
        v32 = v1 + 128;
        *(uint32_u *)v31 = *(uint32_u *)v30;
        *(uint32_u *)(v1 + 164) = v22;
        *(ptr_u *)(v1 + 168) = (void *)&g_149e30218;
        *(uint128_u *)(v1 + 176) = 0;
        sub_14538eaf0(((struct s_140185980_3 *)(v32)));
        if ((uint8_t)VCALL(a4, 1)(a4, v31, 1, v32)   == 0) {
            v27 = 0;
        } else {
            v33 = *(ptr_u *)a4;
            v34 = *(uint32_u *)v30;
            *(uint32_u *)v20 = v34;
            VTCALL(v33, 3)(a4, 0, 0, v17, v34);
            v35 = *(uint32_u *)v21;
            v36 = *(ptr_u *)a4;
            v37 = *(uint64_u *)(v1 + 960);
            *(uint32_u *)v20 = v35;
            VTCALL(v36, 4)(a4, 0, 0, v37, v35);
            VCALL(a4, 2)(a4);
            v27 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        }
    }
    v38 = *(uint64_u *)(v1 + 960);
    if (v38 != v1 + 816) {
        v39 = *(ptr_u *)&g_14abcc310;
        VCALL(v39, 12)(v39, v38);
    }
    v40 = ((struct class_146568df0 *)(*(ptr_u *)v10));
    if (v40 != NULL) {
        sub_14503e5c0(v40);
    }
    return v27;
}

void sub_144572240(struct s_144572240_0 *a1, float a2, float a3)
{
    a1->f0x10_32 = as_u32(a2);
    a1->f0x14_32 = as_u32(a3);
    return;
}

void sub_144572250(struct s_144572250_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9;
    void *v5;

    *(uint64_u *)(((char *)((void *)a1)) + 416) = 0x7149f2ca7149f2ca;
    *(uint64_u *)(((char *)((void *)a1)) + 424) = 0xf149f2caf149f2ca;
    a1->f0xa0_64 = 0;
    sub_144572d10(((struct s_144572d10_0 *)(a1)));
    if (a1->f0x280_64 < 2) {
        return;
    }
    sub_1445731e0(((struct s_140007210_32 *)(((char *)((void *)a1)) + 632)));
    v1 = a1->f0x280_64;
    if (v1 >= 2) {
        v2 = 1;
        v3 = 1;
        do {
            v4 = v2 - 1;
            v5 = (void *)a1->f0x298_64;
            v6 = *(uint64_u *)(((char *)(v5)) + (v2 >> 4 << 3)) + (uint64_t)((uint32_t)v2 & 0xf) * 12;
            v7 = *(uint64_u *)(((char *)(v5)) + (v4 >> 4 << 3)) + (uint64_t)((uint32_t)v4 & 0xf) * 12;
            if (*(uint32_u *)v7 != *(uint32_u *)v6 || *(uint32_u *)(v7 + 4) != *(uint32_u *)(v6 + 4)) {
                v8 = *(uint64_u *)(((char *)(v5)) + (v3 >> 4 << 3)) + (uint64_t)((uint32_t)v3 & 0xf) * 12;
                *(uint32_u *)(v8 + 8) = *(uint32_u *)(v6 + 8);
                *(uint64_u *)v8 = *(uint64_u *)v6;
                v1 = a1->f0x280_64;
                v3 = v3 + 1;
            }
            v2 = v2 + 1;
        } while (v2 < v1);
        if (v1 > v3) {
            a1->f0x280_64 = v3;
            v1 = v3;
        }
    }
    if (v1 == 0) {
        return;
    }
    v9 = 0;
    do {
        if (*(int32_u *)(*(uint64_u *)(a1->f0x298_64 + (v9 >> 4 << 3)) + (uint64_t)((uint32_t)v9 & 0xf) * 12) >= 0) {
            sub_1445731f0(a1, (uint32_t)v9);
            sub_144573510(a1, (uint128_t)a1->f0x18_32 ^ u128(0x8000000080000000, 0x8000000080000000));
            v1 = a1->f0x280_64;
        }
        v9 = v9 + 1;
    } while (v9 < v1);
    return;
}

void sub_1445723c0(struct s_1445723c0_0 *a1, uint64_t a2, void *a3, float a4)
{
    void *v1, *v12, *v28, *v29, *v32, *v46, *v48, *v56, *v58;
    v256_t v2, v3;
    uint128_t v4;
    uint64_t v5, v6, v7, v11, v14, v17, v19, v23, v24, v27, v33, v34, v35, v38, v42, v43, v44, v47, v49,
        v52, v53, v54, v57, v59, v60, v61, v62;
    uint32_t v8, v9, v10, v13, v15, v16, v18, v21, v22, v25, v26, v30, v31, v36, v37, v39, v40, v41, v50,
        v51;
    uint8_t v20;
    struct s_1453a36d0_0 *v45;
    struct s_1453a36d0_0 *v55;
    uint8_t local_1e8[80];
    uint32_t local_198;
    uint8_t local_194[12];
    uint8_t local_188[76];
    uint8_t local_138[128];
    uint8_t local_b8[80];

    a1->f0xc8_32 = 0;
    *(uint64_u *)&local_194[4] = a2;
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a1)) + 64;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_1e8[64] = ((char *)((void *)a1)) + 168;
    v2 = *(v256_u *)a3;
    v3 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)&local_188[44] = *(v256_u *)(((char *)(a3)) + 44);
    *(v256_u *)local_188 = v2;
    *(v256_u *)&local_188[32] = v3;
    v4 = (uint128_t)as_u32(1.0f / a4);
    *(uint64_u *)&local_188[4] = v_fmul32x4((uint128_t)*(uint64_u *)&local_188[4], v_shuffle32x4(v4, v4, 0, 0, 0, 0));
    if (a1->f0xa8_32 != 0) {
        v5 = 0;
        do {
            v6 = v5 >> 4 << 3;
            v7 = (uint64_t)((uint32_t)v5 & 0xf) << 3;
            v8 = *(uint32_u *)(*(uint64_u *)(a1->f0xc0_64 + v6) + v7 + 4);
            v9 = v8 & 0xfffffff;
            if (v9 == 0) {
                v10 = v8;
                goto continue_b12;
            }
            *(uint64_u *)&local_1e8[72] = v5;
            v11 = 0;
            do {
                v12 = (void *)a1->f0x98_64;
                v13 = v11 + 1;
                v14 = *(uint64_u *)(a1->f0xc0_64 + v6) + v7;
                v15 = *(uint32_u *)v14;
                v16 = *(uint32_u *)(v14 + 4) & 0xfffffff;
                v17 = v15 + v11;
                v18 = (uint32_t)v17 - (v16 > (uint32_t)v11 ? 0 : v16);
                v19 = *(uint64_u *)(((char *)(v12)) + ((uint64_t)(v18 >> 4) << 3)) + ((v18 & 0xf) << 4);
                v20 = *(uint8_t *)(v19 + 12);
                if (v20 == 3) {
                    v21 = v13 + v15 - (v16 > v13 ? 0 : v16);
                    v22 = (uint32_t)(v17 + 2) - (v16 > (uint32_t)(v11 + 2) ? 0 : v16);
                    v23 = *(uint64_u *)(((char *)(v12)) + ((uint64_t)(v21 >> 4) << 3)) + ((v21 & 0xf) << 4);
                    v24 = *(uint64_u *)(((char *)(v12)) + ((uint64_t)(v22 >> 4) << 3)) + ((v22 & 0xf) << 4);
                    sub_144558ca0(a1, ((struct s_140710f90_34 *)(local_188)), *(uint32_u *)v19, *(uint32_u *)(v19 + 4), *(uint32_u *)v23, *(uint32_u *)(v23 + 4), *(uint32_u *)v24, *(uint32_u *)(v24 + 4));
                    v25 = v11 + 3;
                } else if (v20 == 2) {
                    v26 = v15 + v13 - (v16 > v13 ? 0 : v16);
                    v27 = *(uint64_u *)(((char *)(v12)) + ((uint64_t)(v26 >> 4) << 3)) + ((v26 & 0xf) << 4);
                    sub_140711fc0(a1, ((struct s_140710f90_34 *)(local_188)), *(uint32_u *)v19, *(uint32_u *)(v19 + 4), *(uint32_u *)v27, *(uint32_u *)(v27 + 4));
                    v25 = (uint32_t)v11 + 2;
                } else if (v20 != 1) {
                    v25 = v13;
                } else {
                    VCALL(a1, 4)(a1, v15, v16, v20);
                    v25 = v13;
                }
                v11 = v25;
            } while (v25 < v9);
            v10 = *(uint32_u *)(*(uint64_u *)(a1->f0xc0_64 + v6) + v7 + 4);
            v5 = *(uint64_u *)&local_1e8[72];
        continue_b12:
            VCALL(a1, 6)(a1, (v10 >> 29) & 1, 0, 0, 0);
            v5 = v5 + 1;
        } while (v5 < a1->f0xa8_32);
    }
    v28 = *(ptr_u *)&local_1e8[64];
    v29 = *(ptr_u *)&local_194[4];
    *(v256_u *)&a1->f0x80_64 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_1e8[72] = v1;
    *(v256_u *)v28 = v256(0, 0, 0, 0);
    v30 = *(uint32_u *)(((char *)(v29)) + 84);
    if (v30 == 0) {
        v31 = 0;
    } else {
        v32 = ((char *)(v29)) + 16;
        memcpy(local_138, v32, (uint64_t)v30 << 2);
        if (((uint8_t)v30 & 1) == 0) {
            v31 = v30;
        } else {
            v33 = 0;
            do {
                v34 = v33 + 1;
                *(uint32_u *)(local_1e8 + ((uint64_t)(uint32_t)(v30 + v33) << 2) + 176) = *(uint32_u *)(((char *)(v32)) + (v33 << 2));
                v33 = v34;
            } while (v30 != v33);
            v31 = v30 + (uint32_t)v34;
        }
    }
    if (*(uint64_u *)*(uint64_u *)&local_1e8[72] == 0) {
        return;
    }
    v35 = 0;
    v36 = 0;
    v37 = 0;
    do {
        v38 = *(uint64_u *)(a1->f0x58_64 + (v35 >> 4 << 3)) + ((uint64_t)((uint32_t)v35 & 0xf) << 3);
        v39 = *(uint32_u *)v38;
        v40 = *(uint32_u *)(v38 + 4);
        sub_1445729d0(((struct s_1445729d0_0 *)(local_b8)), local_138, v31, *(uint32_u *)(((char *)(v29)) + 80), ((v39 & 0xf) << 4) + *(uint64_u *)(a1->f0x30_64 + ((uint64_t)(v39 >> 4) << 3)), v40 & 0xfffffff, (uint8_t)((v40 >> 29) & 1));
        for (;;) {
            v41 = (uint32_t)sub_144572b80(((struct s_144572b80_0 *)(local_b8)), local_194, &local_198);
            if (v41 == 0) {
                v42 = a1->f0xa8_64;
                v43 = v42 >> 4;
                if (v43 >= a1->f0xb0_64) {
                    v44 = a1->f0xb8_64;
                    if (v44 <= v43) {
                        v45 = (struct s_1453a36d0_0 *)a1->f0xa0_64;
                        if (a1->f0xc0_64 != 0) {
                            v46 = (void *)sub_1453a36d0(v45, v44 << 4);
                            v47 = a1->f0xb0_64;
                            v48 = (void *)a1->f0xc0_64;
                            *(ptr_u *)&local_1e8[64] = v46;
                            memcpy(v46, v48, v47 << 3);
                            a1->f0xc0_64 = *(uint64_u *)&local_1e8[64];
                            a1->f0xb8_64 = a1->f0xb8_64 << 1;
                        } else {
                            a1->f0xb8_64 = 16;
                            a1->f0xc0_64 = ((uint64_t)(sub_1453a36d0(v45, 128)));
                        }
                    }
                    v49 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0xa0_64)), 128)));
                    *(uint64_u *)(a1->f0xc0_64 + (v43 << 3)) = v49;
                    a1->f0xb0_64 = a1->f0xb0_64 + 1;
                    v42 = a1->f0xa8_64;
                }
                *(uint64_u *)(*(uint64_u *)(a1->f0xc0_64 + (v43 << 3)) + ((uint64_t)((uint32_t)v42 & 0xf) << 3)) = v37;
                a1->f0xa8_64 = a1->f0xa8_64 + 1;
            } else if (v41 == 4) break;
            v50 = *(uint32_u *)local_194;
            v51 = local_198;
            v52 = a1->f0x80_64;
            v53 = v52 >> 4;
            if (v53 < a1->f0x88_64) goto continue_b36;
            v54 = a1->f0x90_64;
            if (v54 <= v53) {
                v55 = (struct s_1453a36d0_0 *)a1->f0x78_64;
                if (a1->f0x98_64 != 0) {
                    v56 = (void *)sub_1453a36d0(v55, v54 << 4);
                    v57 = a1->f0x88_64;
                    v58 = (void *)a1->f0x98_64;
                    *(ptr_u *)&local_1e8[64] = v56;
                    memcpy(v56, v58, v57 << 3);
                    a1->f0x98_64 = *(uint64_u *)&local_1e8[64];
                    a1->f0x90_64 = a1->f0x90_64 << 1;
                } else {
                    a1->f0x90_64 = 16;
                    a1->f0x98_64 = ((uint64_t)(sub_1453a36d0(v55, 128)));
                }
            }
            v59 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x78_64)), 256)));
            *(uint64_u *)(a1->f0x98_64 + (v53 << 3)) = v59;
            a1->f0x88_64 = a1->f0x88_64 + 1;
            v52 = a1->f0x80_64;
        continue_b36:
            v60 = *(uint64_u *)(a1->f0x98_64 + (v53 << 3)) + (((uint32_t)v52 & 0xf) << 4);
            *(uint32_u *)v60 = v50;
            *(uint32_u *)(v60 + 4) = v51;
            *(uint32_u *)(v60 + 8) = 0;
            *(uint16_u *)(v60 + 12) = 1;
            *(uint8_t *)(v60 + 14) = 0;
            a1->f0x80_64 = a1->f0x80_64 + 1;
            v61 = a1->f0xa8_64 - 1;
            v62 = *(uint64_u *)(a1->f0xc0_64 + (v61 >> 4 << 3)) + ((uint64_t)((uint32_t)v61 & 0xf) << 3) + 4;
            *(uint32_u *)v62 = *(uint32_u *)v62 + 1;
            v37 = v37 + 1;
        }
        v35 = v36 + 1;
        v29 = *(ptr_u *)&local_194[4];
        v36 = v35;
    } while (*(uint64_u *)*(uint64_u *)&local_1e8[72] > v35);
    return;
}

struct s_1445729d0_0 *sub_1445729d0(struct s_1445729d0_0 *a1, void *a2, uint32_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1, v17;
    struct s_1445729d0_32 *v2;
    uint32_t v3, v4, v6, v11, v18;
    float v5, v7, v15, v24;
    uint64_t v8, v9, v10, v16;
    void *v12, *v19, *v20, *v25;
    uint128_t v13, v14, v21, v22, v23, v26, v27;

    v1 = a7;
    v2 = (struct s_1445729d0_32 *)a5;
    v3 = a6;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = a4;
    a1->f0x10_32 = 0;
    a1->f0x14_64 = 0;
    a1->f0x20_64 = (uint64_t)v2;
    a1->f0x28_32 = v3;
    *(uint128_u *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x40_8 = v1;
    a1->f0x44_64 = 0;
    if (as_f32((uint32_t)a4) > 0.0f) {
        a1->f0x18_32 = 0;
        v4 = 0;
        do {
            v5 = *(float_u *)(((char *)(a2)) + ((uint64_t)v4 << 2));
            if (!(as_f32((uint32_t)a4) > v5)) {
                a1->f0x18_32 = a4;
                break;
            }
            v6 = v4 + 1;
            a1->f0x10_32 = v6;
            a1->f0x18_32 = 0;
            if (v6 < a3) {
                v4 = v6;
            } else {
                a1->f0x10_32 = 0;
                v4 = 0;
            }
            v7 = as_f32((uint32_t)a4) - v5;
            a4 = insert128(a4, as_u32(v7), 0, 32);
        } while (v7 > 0.0f);
    }
    if (v3 < 2) {
        v2->f0x8_32 = 0x501502f9;
        a1->f0x28_32 = 1;
    } else {
        v8 = 0;
        v9 = 1;
        v10 = 0;
        v11 = v3;
        do {
            v12 = ((char *)((void *)v2)) + v8;
            v13 = v_fsub32x4((uint128_t)*(uint64_u *)(((char *)(v12)) + 16), (uint128_t)*(uint64_u *)v12);
            v14 = v_fmul32x4(v13, v13);
            v15 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))));
            if (!(v15 > 1e-10f)) goto continue_b13;
            v16 = (uint32_t)v10;
            if (v9 - 1 > v16) {
                *(uint128_u *)(((char *)((void *)v2)) + (v16 << 4)) = *(uint128_u *)v12;
                v2 = (struct s_1445729d0_32 *)a1->f0x20_64;
                v11 = a1->f0x28_32;
            }
            *(float_u *)(((char *)((void *)v2)) + (v16 << 4) + 8) = v15;
            v10 = (uint32_t)v10 + 1;
        continue_b13:
            v9 = v9 + 1;
            v8 = v8 + 16;
        } while (v9 < v11);
        v17 = a1->f0x40_8;
        v18 = v10 + 1;
        v19 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)v10 << 4);
        v20 = ((char *)(v19)) + 8;
        *(uint32_u *)v20 = 0x501502f9;
        a1->f0x28_32 = v18;
        if (v18 >= 3 && (v17 & 1) != 0) {
            v21 = v2->f0x0_64;
            v22 = v_fsub32x4((uint128_t)*(uint64_u *)v19, v21);
            v23 = v_fmul32x4(v22, v22);
            v24 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))));
            if (!(v24 > 1e-10f)) {
                a1->f0x28_32 = v10;
                v25 = ((char *)((void *)v2)) + ((uint64_t)((uint32_t)v10 - 1) << 4);
                v26 = v_fsub32x4((uint128_t)*(uint64_u *)v25, v21);
                v27 = v_fmul32x4(v26, v26);
                *(float_u *)(((char *)(v25)) + 8) = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))));
            } else {
                *(float_u *)v20 = v24;
            }
        }
    }
    return a1;
}

int32_t sub_144572b80(struct s_144572b80_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v6, v7, v10, v13, v14, v16;
    bool v2, v3;
    void *v4, *v12, *v17, *v18, *v20;
    float v5, v8, v9, v11, v15, v19, v21;

    v1 = a1->f0x44_32;
    if (v1 != 1) {
        v2 = a1->f0x8_32 < 2;
        v3 = a1->f0x28_32 < 2;
        if (v1 != 0 || (v2 | v3) != 0) {
            return 4;
        }
        a1->f0x44_64 = 0x100000001;
        v4 = (void *)a1->f0x20_64;
        a1->f0x30_64 = (uint64_t)v4;
        a1->f0x38_64 = (uint64_t)v4 + 16;
        a1->f0x14_32 = *(uint32_u *)(((char *)(v4)) + 8);
        *(uint32_u *)a2 = *(uint32_u *)v4;
        v5 = *(float_u *)(((char *)(v4)) + 4);
        v6 = 0;
    } else {
        v7 = a1->f0x10_32;
        v8 = a1->f0x18_f32;
        v9 = a1->f0x14_f32;
        v10 = ~v7 & 1;
        v11 = *(float_u *)(a1->f0x0_64 + ((uint64_t)v7 << 2)) - v8;
        if (!(v9 > v11)) {
            a1->f0x18_f32 = v9 + v8;
            v12 = (void *)a1->f0x38_64;
            *(uint32_u *)a2 = *(uint32_u *)v12;
            *(uint32_u *)a3 = *(uint32_u *)(((char *)(v12)) + 4);
            v13 = a1->f0x48_32 + 1;
            a1->f0x48_32 = v13;
            a1->f0x30_64 = (uint64_t)v12;
            a1->f0x14_32 = *(uint32_u *)(((char *)(v12)) + 8);
            v14 = a1->f0x28_32;
            if (a1->f0x40_8 != 1) {
                if (v13 < v14) {
                    a1->f0x38_64 = ((uint64_t)v13 << 4) + a1->f0x20_64;
                    return v10;
                }
            } else if (v13 <= v14) {
                a1->f0x38_64 = ((uint64_t)(v13 < v14 ? v13 : 0) << 4) + a1->f0x20_64;
                return v10;
            }
            a1->f0x44_32 = 2;
            return v10;
        }
        v15 = v9 - v11;
        v16 = v7 + 1;
        a1->f0x14_f32 = v15;
        a1->f0x10_32 = v16 >= a1->f0x8_32 ? 0 : v16;
        a1->f0x18_32 = 0;
        v17 = (void *)a1->f0x30_64;
        v18 = (void *)a1->f0x38_64;
        v19 = *(float_u *)v18;
        v20 = ((char *)(v17)) + 8;
        *(float_u *)a2 = v19 + (*(float_u *)v17 - v19) * v15 / *(float_u *)v20;
        v21 = *(float_u *)(((char *)(v18)) + 4);
        v5 = v21 + (*(float_u *)(((char *)(v17)) + 4) - v21) * a1->f0x14_f32 / *(float_u *)v20;
        v6 = v10;
    }
    *(float_u *)a3 = v5;
    return v6;
}

void sub_144572d10(struct s_144572d10_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v10, v12, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v28, v29, v35, v39, v42, v43, v46, v47, v48, v49, v52;
    float v7, v11, v15;
    void *v8, *v9, *v27, *v40, *v44, *v50;
    uint32_t v13, v30, v32, v33, v34, v36, v38, v41, v45;
    struct s_1453a36d0_0 *v26;
    uint128_t v31, v37;
    struct s_144572d10_33 *v51;

    v1 = a1->f0x50_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x148_64;
    v3 = 0;
    do {
        v4 = v2 >> 4;
        if (v4 < a1->f0x150_64) {
            v5 = v2;
        } else {
            sub_145f19230(((struct s_14071deb0_0 *)(((char *)((void *)a1)) + 320)), v4);
            v5 = a1->f0x148_64;
            v1 = a1->f0x50_64;
        }
        v2 = v5 + 1;
        *(uint32_u *)(*(uint64_u *)(a1->f0x160_64 + (v4 << 3)) + ((uint64_t)((uint32_t)v5 & 0xf) << 2)) = v3;
        v3 = v3 + 1;
        a1->f0x148_64 = v2;
    } while (v3 < v1);
    sub_144574a30(v2, ((void *)(a1->f0x160_64)), ((char *)((void *)a1)) + 72);
    v6 = a1->f0x148_64;
    if (v6 != 0) {
        v7 = a1->f0x10_f32;
        v8 = (void *)a1->f0x160_64;
        v9 = (void *)a1->f0x68_64;
        v10 = 0;
        v11 = -1e30f;
        v12 = 0;
        do {
            v13 = *(uint32_u *)(*(uint64_u *)(((char *)(v8)) + (v10 >> 4 << 3)) + ((uint64_t)((uint32_t)v10 & 0xf) << 2));
            v14 = *(uint64_u *)(((char *)(v9)) + ((uint64_t)(v13 >> 4) << 3)) + ((uint64_t)(v13 & 0xf) << 3) + 4;
            v15 = *(float_u *)v14;
            if (!(v15 - v11 > as_f32(as_u32(v15) & 0x7fffffff) * v7)) {
                *(float_u *)v14 = v11;
            } else {
                *(uint32_u *)(*(uint64_u *)(((char *)(v8)) + (v12 >> 4 << 3)) + ((uint64_t)((uint32_t)v12 & 0xf) << 2)) = v13;
                v11 = v15;
                v12 = v12 + 1;
            }
            v10 = v10 + 1;
        } while (v6 != v10);
        if (v6 > v12) {
            a1->f0x148_64 = v12;
        }
    }
    if (a1->f0x28_64 != 0) {
        v16 = 0;
        do {
            v17 = *(uint64_u *)(a1->f0x40_64 + (v16 >> 4 << 3)) + ((uint64_t)((uint32_t)v16 & 0xf) << 3);
            sub_144574a40(a1, *(uint32_u *)v17, *(uint32_u *)(v17 + 4));
            v16 = v16 + 1;
        } while (v16 < a1->f0x28_64);
    }
    v18 = a1->f0xf8_64;
    if (v18 != 0) {
        v19 = 0;
        v20 = a1->f0x120_64;
        v21 = a1->f0x128_64;
        do {
            v22 = v20 >> 4;
            v23 = (((uint32_t)v19 & 0xf) << 5) + *(uint64_u *)(a1->f0x110_64 + (v19 >> 4 << 3));
            if (v22 < v21) {
                v24 = v20;
                goto continue_b24;
            }
            v25 = a1->f0x130_64;
            if (v25 <= v22) {
                v26 = (struct s_1453a36d0_0 *)a1->f0x118_64;
                if (a1->f0x138_64 == 0) {
                    a1->f0x130_64 = 8;
                    a1->f0x138_64 = ((uint64_t)(sub_1453a36d0(v26, 64)));
                } else {
                    v27 = (void *)sub_1453a36d0(v26, v25 << 4);
                    memcpy(v27, ((void *)(a1->f0x138_64)), a1->f0x128_64 << 3);
                    a1->f0x138_64 = (uint64_t)v27;
                    a1->f0x130_64 = a1->f0x130_64 << 1;
                }
            }
            v28 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x118_64)), 128)));
            *(uint64_u *)(a1->f0x138_64 + (v22 << 3)) = v28;
            v21 = a1->f0x128_64 + 1;
            a1->f0x128_64 = v21;
            v24 = a1->f0x120_64;
            v18 = a1->f0xf8_64;
        continue_b24:
            v20 = v24 + 1;
            v19 = v19 + 1;
            *(uint64_u *)(*(uint64_u *)(a1->f0x138_64 + (v22 << 3)) + ((uint64_t)((uint32_t)v24 & 0xf) << 3)) = v23;
            a1->f0x120_64 = v20;
        } while (v19 < v18);
    }
    sub_144574f00(((struct s_140007210_32 *)(((char *)((void *)a1)) + 360)));
    sub_144574f10(((struct s_140007210_32 *)(((char *)((void *)a1)) + 280)));
    v29 = a1->f0x148_64;
    v30 = *(uint32_u *)*(uint64_u *)a1->f0x160_64;
    v31 = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + ((uint64_t)(v30 >> 4) << 3)) + ((uint64_t)(v30 & 0xf) << 3) + 4);
    a1->f0x198_64 = 0xf149f2caf149f2ca;
    if (v29 == 0) {
        return;
    }
    v32 = 0;
    v33 = 0;
    v34 = 0;
    do {
        v35 = v32;
        v36 = v34 + 1;
        if (v29 <= v36) {
            v37 = v31;
        } else {
            v38 = *(uint32_u *)(*(uint64_u *)(a1->f0x160_64 + ((uint64_t)(v36 >> 4) << 3)) + ((uint64_t)(v36 & 0xf) << 2));
            v37 = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + ((uint64_t)(v38 >> 4) << 3)) + ((uint64_t)(v38 & 0xf) << 3) + 4);
        }
        v39 = a1->f0x120_64;
        if (v39 > v35) {
            v40 = (void *)a1->f0x138_64;
            v41 = v35;
            for (;;) {
                if (!(as_f32((uint32_t)v31) >= *(float_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v40)) + (v35 >> 4 << 3)) + ((uint64_t)((uint32_t)v35 & 0xf) << 3)) + 8))) {
                    v35 = v41;
                    break;
                }
                v35 = v41 + 1;
                if (v39 <= v35) break;
                v41 = v35;
            }
        }
        a1->f0x190_32 = v33;
        v42 = v33;
        v43 = a1->f0x170_64;
        if (v43 > v42) {
            v44 = (void *)a1->f0x188_64;
            v45 = v42;
            for (;;) {
                if (!(as_f32((uint32_t)v31) >= *(float_u *)(*(uint64_u *)(((char *)(v44)) + (v42 >> 2 << 3)) + (uint64_t)((uint32_t)v42 & 3) * 20 + 8))) {
                    v42 = v45;
                    break;
                }
                v42 = v45 + 1;
                if (v43 <= v42) break;
                v45 = v42;
            }
        }
        a1->f0x194_32 = (uint32_t)v42 - v33;
        v46 = sub_144574f20(a1, v31, v37, v32, (uint32_t)v35 - v32);
        if (a1->f0x230_64 == 0) {
            sub_144575970(a1, ((struct s_1407146f0_0 *)(((char *)((void *)a1)) + 432)), v31);
        } else {
            sub_144575870(a1, v31);
        }
        if ((uint32_t)v46 < 2) goto continue_b50;
        v47 = a1->f0x1b8_64;
        if (v47 == 0) {
            v48 = 0;
        } else {
            v49 = 0;
            v48 = 0;
            do {
                v50 = (void *)a1->f0x1d0_64;
                v51 = ((struct s_14000e2a0_37 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v50)) + (v49 >> 4 << 3)) + ((uint64_t)((uint32_t)v49 & 0xf) << 3))));
                if ((v51->f0x14_8 & 1) == 0) {
                    *(ptr_u *)(*(uint64_u *)(((char *)(v50)) + ((uint64_t)((uint32_t)v48 >> 4) << 3)) + ((uint64_t)((uint32_t)v48 & 0xf) << 3)) = v51;
                    v48 = (uint32_t)(v48 + 1);
                }
                v49 = v49 + 1;
            } while (v47 > (uint32_t)v49);
        }
        v52 = (uint32_t)v48;
        if (v47 > v52) {
            a1->f0x1b8_64 = v52;
        }
    continue_b50:
        v29 = a1->f0x148_64;
        v32 = v35;
        v33 = v42;
        v31 = v37;
        v34 = v36;
    } while (v29 > v34);
    return;
}

void sub_1445731e0(struct s_1445731e0_0 *a1)
{
    sub_144574540(((struct s_140026960_0 *)(a1)), a1->f0x8_64); return;
}

void sub_1445731f0(struct s_1445731f0_0 *a1, uint32_t a2)
{
    struct s_1445731f0_32 *v1, *v2, *v26, *v27;
    uint128_t v3, v7, v8;
    uint64_t v4, v6, v10, v11, v12, v15, v16, v17, v19, v20, v21, v24, v25, v30, v34, v36;
    int32_t v5;
    uint32_t v9, v14, v22, v23, v28, v32, v33;
    void *v13, *v29, *v31;
    bool v18;
    float v35, v37, v38, v39;

    v1 = (struct s_1445731f0_32 *)((a2 & 0xf) * 12 + *(uint64_u *)(a1->f0x298_64 + ((uint64_t)(a2 >> 4) << 3)));
    a1->f0x258_64 = 0;
    v2 = v1;
    v3 = u128(0xf149f2caf149f2ca, 0xf149f2caf149f2ca);
    v4 = 0;
    for (;;) {
        v5 = v2->f0x0_32;
        if (v5 < 0) break;
        v6 = *(uint64_u *)(a1->f0x90_64 + ((uint64_t)v5 >> 4 << 3)) + (uint64_t)((uint32_t)v5 & 0xf) * 12;
        v7 = *(uint64_u *)v6;
        v8 = v_fcmp_une32x4(v7, v3);
        if ((v_shuffle32x4(v8, v8, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            v9 = v5;
        } else {
            v10 = v4 >> 4;
            if (v10 >= a1->f0x260_64) {
                sub_145f19230(((struct s_14071deb0_0 *)(((char *)((void *)a1)) + 592)), v10);
                v4 = a1->f0x258_64;
                v7 = *(uint64_u *)v6;
            }
            v11 = v4 + 1;
            *(uint32_u *)(*(uint64_u *)(a1->f0x270_64 + (v10 << 3)) + ((uint64_t)((uint32_t)v4 & 0xf) << 2)) = v5;
            a1->f0x258_64 = v11;
            v9 = v2->f0x0_32;
            v4 = v11;
            v3 = v7;
        }
        v2->f0x0_32 = v9 | 0x80000000;
        v12 = a1->f0x280_64;
        v13 = (void *)a1->f0x298_64;
        v14 = v2->f0x4_32;
        v15 = sub_1445744e0(v12, v13, v14);
        if (v15 >= v12) break;
        v16 = 0;
        for (;;) {
            v17 = v15 + v16;
            if (v17 >= v12) break;
            v16 = v16 + 1;
            v18 = (*(uint32_u *)(*(uint64_u *)(((char *)(v13)) + (v17 >> 4 << 3)) + (uint64_t)((uint32_t)v17 & 0xf) * 12) & 0x7fffffff) == v14;
            if (!v18) {
                v16 = v18 + v16 - 1;
                break;
            }
        }
        if (v16 == 0) goto continue_b28;
        if (v16 == 1) {
            v2 = (struct s_1445731f0_32 *)(((uint32_t)v15 & 0xf) * 12 + *(uint64_u *)(((char *)(v13)) + (v15 >> 4 << 3)));
        } else if (v16 != 2) {
            v19 = 0;
            v20 = 0;
            while ((v21 = v19 + v15, *(uint32_u *)(*(uint64_u *)(((char *)(v13)) + (v21 >> 4 << 3)) + (uint64_t)((uint32_t)v21 & 0xf) * 12 + 4) != (uint32_t)v5)) {
                v19 = (uint32_t)v20 + 1;
                if (v16 <= v19) goto continue_b28;
                v20 = v19;
            }
            v22 = 1;
            for (;;) {
                v23 = (uint32_t)v20 + 1;
                v20 = v16 <= v23 ? 0 : v23;
                v24 = v15 + v20;
                v2 = (struct s_1445731f0_32 *)(*(uint64_u *)(((char *)(v13)) + (v24 >> 4 << 3)) + (uint64_t)((uint32_t)v24 & 0xf) * 12);
                if (v2 == v1 || (int32_t)v2->f0x0_32 > -1) break;
                if (v16 <= v22) break;
                v22 = v22 + 1;
            }
        } else {
            v25 = v15 + 1;
            v26 = (struct s_1445731f0_32 *)(*(uint64_u *)(((char *)(v13)) + (v15 >> 4 << 3)) + (uint64_t)((uint32_t)v15 & 0xf) * 12);
            v27 = (struct s_1445731f0_32 *)(*(uint64_u *)(((char *)(v13)) + (v25 >> 4 << 3)) + (uint64_t)((uint32_t)v25 & 0xf) * 12);
            v28 = v26->f0x4_32;
            if (v28 != v27->f0x4_32) {
                v2 = v28 != (uint32_t)v5 ? v26 : v27;
            } else {
                v2 = (int32_t)v26->f0x0_32 > -1 ? v26 : v27;
            }
        }
    continue_b28:
        if (v2 == v1) break;
    }
    if (v4 == 0) {
        return;
    }
    v29 = (void *)a1->f0x270_64;
    v30 = v4 - 1;
    v31 = (void *)a1->f0x90_64;
    v32 = *(uint32_u *)*(uint64_u *)v29;
    v33 = *(uint32_u *)(*(uint64_u *)(((char *)(v29)) + (v30 >> 4 << 3)) + ((uint64_t)((uint32_t)v30 & 0xf) << 2));
    v34 = *(uint64_u *)(((char *)(v31)) + ((uint64_t)(v32 >> 4) << 3)) + (uint64_t)(v32 & 0xf) * 12;
    v35 = *(float_u *)v34;
    v36 = *(uint64_u *)(((char *)(v31)) + ((uint64_t)(v33 >> 4) << 3)) + (uint64_t)(v33 & 0xf) * 12;
    v37 = *(float_u *)v36;
    if (v35 == v37) {
        v38 = *(float_u *)(v34 + 4);
        v39 = *(float_u *)(v36 + 4);
        if (v38 == v39) {
            a1->f0x258_64 = v30;
        }
    }
    return;
}

void sub_144573510(struct s_144573510_0 *a1, float a2)
{
    uint64_t v1, v2, v4, v12, v20, v22, v24, v26, v31, v36, v37, v38, v40, v43, v46, v47, v48, v49, v51,
        v52, v55, v56, v57, v58, v61, v63, v64, v65, v67, v69, v71;
    void *v3, *v5, *v21, *v25, *v42, *v45, *v50, *v60, *v62, *v68;
    uint32_t v6, v8, v13, v15, v16, v17, v23, v32, v33, v34, v35, v39, v44, v53, v54, v66, v70;
    struct s_144573510_32 *v7, *v9;
    uint128_t v10, v11, v18, v19, v27, v28, v30;
    float v14, v29;
    struct s_1453a36d0_0 *v41, *v59;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;

    v1 = a1->f0x258_64;
    if (v1 < 2) {
        return;
    }
    v2 = v1 - 1;
    v3 = (void *)a1->f0x90_64;
    v4 = v1 - 2;
    local_a4 = 0xffffffff;
    local_a8 = 0xffffffff;
    v5 = (void *)a1->f0x270_64;
    v6 = *(uint32_u *)(*(uint64_u *)(((char *)(v5)) + (v2 >> 4 << 3)) + ((uint64_t)((uint32_t)v2 & 0xf) << 2));
    v7 = (struct s_144573510_32 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v6 >> 4) << 3)) + (uint64_t)(v6 & 0xf) * 12);
    v8 = *(uint32_u *)(*(uint64_u *)(((char *)(v5)) + (v4 >> 4 << 3)) + ((uint64_t)((uint32_t)v4 & 0xf) << 2));
    v9 = (struct s_144573510_32 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v8 >> 4) << 3)) + (uint64_t)(v8 & 0xf) * 12);
    v10 = v_fsub32x4((uint128_t)v7->f0x0_64, (uint128_t)v9->f0x0_64);
    v11 = v_fmul32x4(v10, v10);
    v12 = 0;
    v13 = v6;
    v14 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))));
    v15 = 0xffffffff;
    v16 = 0xffffffff;
    v17 = 1;
    do {
        v18 = v7->f0x0_64;
        v19 = v9->f0x4_32;
        v20 = v12 >> 4;
        v21 = *(ptr_u *)(((char *)(v5)) + (v20 << 3));
        local_80 = v20;
        v22 = (uint64_t)((uint32_t)v12 & 0xf) << 2;
        v23 = *(uint32_u *)(((char *)(v21)) + v22);
        v24 = v23 & 0xf;
        v25 = *(ptr_u *)(a1->f0x90_64 + ((uint64_t)(v23 >> 4) << 3));
        local_90 = v24 * 3;
        v26 = *(uint64_u *)(((char *)(v25)) + v24 * 12);
        local_88 = (uint64_t)v25;
        v27 = v_fsub32x4((uint128_t)v26, v18);
        v28 = v_fmul32x4(v27, v27);
        v29 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))));
        v30 = v9->f0x0_32;
        local_78 = v18;
        v31 = sub_144573a90(a1, v13, v30, v19, ((uint64_t)(&local_78)), (uint32_t)v26, (uint32_t)(v26 >> 32), v14, v29, a2);
        v32 = a1->f0x78_32;
        v33 = v32 - (uint32_t)v31;
        if (v15 == -1) {
            local_a8 = v13;
            local_a4 = v33;
            v9 = v7;
            v34 = v32;
            v35 = v13;
        } else {
            v36 = a1->f0xa0_64;
            v37 = a1->f0xa8_64;
            local_98 = (uint64_t)v7;
            local_9c = v13;
            v38 = v36 >> 4;
            if (v38 < v37) {
                v39 = v33;
                v34 = v32;
            } else {
                v40 = a1->f0xb0_64;
                local_a0 = v31;
                if (v40 <= v38) {
                    v41 = (struct s_1453a36d0_0 *)a1->f0x98_64;
                    if (a1->f0xb8_64 == 0) {
                        a1->f0xb0_64 = 16;
                        a1->f0xb8_64 = ((uint64_t)(sub_1453a36d0(v41, 128)));
                    } else {
                        v42 = (void *)sub_1453a36d0(v41, v40 << 4);
                        memcpy(v42, ((void *)(a1->f0xb8_64)), a1->f0xa8_64 << 3);
                        a1->f0xb8_64 = (uint64_t)v42;
                        a1->f0xb0_64 = a1->f0xb0_64 << 1;
                    }
                }
                v43 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x98_64)), 192)));
                *(uint64_u *)(a1->f0xb8_64 + (v38 << 3)) = v43;
                v37 = a1->f0xa8_64 + 1;
                a1->f0xa8_64 = v37;
                v44 = a1->f0x78_32;
                v36 = a1->f0xa0_64;
                v39 = v44 - local_a0;
                v34 = v44;
            }
            v45 = (void *)a1->f0xb8_64;
            v46 = v36 + 1;
            v47 = v46 >> 4;
            v48 = *(uint64_u *)(((char *)(v45)) + (v38 << 3)) + (uint64_t)((uint32_t)v36 & 0xf) * 12;
            *(uint32_u *)v48 = v15;
            *(uint32_u *)(v48 + 4) = v16;
            *(uint32_u *)(v48 + 8) = v33;
            a1->f0xa0_64 = v46;
            if (v47 >= v37) {
                v49 = a1->f0xb0_64;
                if (v49 <= v47) {
                    v50 = (void *)sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x98_64)), v49 << 4);
                    memcpy(v50, ((void *)(a1->f0xb8_64)), a1->f0xa8_64 << 3);
                    a1->f0xb8_64 = (uint64_t)v50;
                    a1->f0xb0_64 = a1->f0xb0_64 << 1;
                }
                v51 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x98_64)), 192)));
                *(uint64_u *)(a1->f0xb8_64 + (v47 << 3)) = v51;
                a1->f0xa8_64 = a1->f0xa8_64 + 1;
                v45 = (void *)a1->f0xb8_64;
                v46 = a1->f0xa0_64;
                v34 = a1->f0x78_32;
            }
            v9 = (struct s_144573510_32 *)local_98;
            v52 = *(uint64_u *)(((char *)(v45)) + (v47 << 3)) + (uint64_t)((uint32_t)v46 & 0xf) * 12;
            *(uint32_u *)v52 = v15;
            *(uint32_u *)(v52 + 4) = v39;
            v53 = local_9c;
            *(uint32_u *)(v52 + 8) = v53;
            a1->f0xa0_64 = v46 + 1;
            v35 = v53;
        }
        v54 = v34 - 1;
        v5 = (void *)a1->f0x270_64;
        v12 = v17;
        v13 = *(uint32_u *)(*(uint64_u *)(((char *)(v5)) + (local_80 << 3)) + v22);
        v7 = (struct s_144573510_32 *)(local_88 + (local_90 << 2));
        v14 = v29;
        v15 = v35;
        v16 = v54;
        v17 = v17 + 1;
    } while (a1->f0x258_64 > v12);
    if (v35 == -1) {
        return;
    }
    v55 = a1->f0xa0_64;
    v56 = a1->f0xa8_64;
    v57 = v55 >> 4;
    if (v57 >= v56) {
        v58 = a1->f0xb0_64;
        if (v58 <= v57) {
            v59 = (struct s_1453a36d0_0 *)a1->f0x98_64;
            if (a1->f0xb8_64 == 0) {
                a1->f0xb0_64 = 16;
                a1->f0xb8_64 = ((uint64_t)(sub_1453a36d0(v59, 128)));
            } else {
                v60 = (void *)sub_1453a36d0(v59, v58 << 4);
                memcpy(v60, ((void *)(a1->f0xb8_64)), a1->f0xa8_64 << 3);
                a1->f0xb8_64 = (uint64_t)v60;
                a1->f0xb0_64 = a1->f0xb0_64 << 1;
            }
        }
        v61 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x98_64)), 192)));
        *(uint64_u *)(a1->f0xb8_64 + (v57 << 3)) = v61;
        v55 = a1->f0xa0_64;
        v56 = a1->f0xa8_64 + 1;
        a1->f0xa8_64 = v56;
    }
    v62 = (void *)a1->f0xb8_64;
    v63 = v55 + 1;
    v64 = v63 >> 4;
    v65 = *(uint64_u *)(((char *)(v62)) + (v57 << 3)) + (uint64_t)((uint32_t)v55 & 0xf) * 12;
    *(uint32_u *)v65 = v35;
    *(uint32_u *)(v65 + 4) = v54;
    v66 = local_a4;
    *(uint32_u *)(v65 + 8) = v66;
    a1->f0xa0_64 = v63;
    if (v64 >= v56) {
        v67 = a1->f0xb0_64;
        if (v67 <= v64) {
            v68 = (void *)sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x98_64)), v67 << 4);
            memcpy(v68, ((void *)(a1->f0xb8_64)), a1->f0xa8_64 << 3);
            a1->f0xb8_64 = (uint64_t)v68;
            a1->f0xb0_64 = a1->f0xb0_64 << 1;
        }
        v69 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x98_64)), 192)));
        *(uint64_u *)(a1->f0xb8_64 + (v64 << 3)) = v69;
        a1->f0xa8_64 = a1->f0xa8_64 + 1;
        v62 = (void *)a1->f0xb8_64;
        v63 = a1->f0xa0_64;
    }
    v70 = local_a8;
    v71 = *(uint64_u *)(((char *)(v62)) + (v64 << 3)) + (uint64_t)((uint32_t)v63 & 0xf) * 12;
    *(uint32_u *)v71 = v35;
    *(uint32_u *)(v71 + 4) = v66;
    *(uint32_u *)(v71 + 8) = v70;
    a1->f0xa0_64 = v63 + 1;
    return;
}

int32_t sub_144573a90(struct s_144573a90_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v68, v70;
    float v3, v4, v5, v10, v11, v15, v17, v18, v19, v25, v27, v29, v30, v31, v32, v33, v34, v35;
    struct s_144573a90_33 *v6;
    uint128_t v7, v8, v9, v12, v13, v14, v16, v20, v21, v22, v23, v24, v26, v28, v77, v79, v80, v87, v103,
        v104;
    uint64_t v36, v37, v38, v39, v42, v44, v45, v46, v47, v49, v51, v52, v53, v54, v55, v56, v59, v61,
        v62, v63, v64, v66, v71, v72, v75, v76, v78, v81, v82, v85, v88, v89, v90, v91, v93, v95, v96,
        v97, v98, v101, v102, v105, v108;
    struct s_1453a36d0_0 *v40, *v57, *v73, *v83, *v106;
    void *v41, *v43, *v48, *v50, *v58, *v60, *v65, *v69, *v74, *v84, *v86, *v92, *v94, *v100, *v107;
    struct s_144573a90_32 *v67;
    struct s_1453a36d0_0 *v99;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a10;
    v2 = a6;
    v3 = as_f32(a8);
    v4 = as_f32(a9);
    v5 = as_f32(a7);
    v6 = (struct s_144573a90_33 *)a5;
    v7 = v6->f0x4_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)v6;
    local_f8 = a3;
    v10 = v5 - as_f32((uint32_t)v8);
    v11 = as_f32((uint32_t)v8) - as_f32((uint32_t)a4);
    v12 = v_fsub32x4(v_shuffle32x4(a4, v9, 0, 4, -1, -1), v_shuffle32x4(v8, a3, 0, 4, 2, 3));
    local_fc = as_u32(v11);
    v13 = v_fsub32x4(v_shuffle32x4(v8, (uint128_t)v2, 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v5), v9, 0, 4, -1, -1));
    v14 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
    local_e8 = v14;
    v15 = v10 * as_f32((uint32_t)v14);
    v16 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
    v17 = f32_fma(v10, v11, as_f32((uint32_t)v16) * as_f32((uint32_t)v14)) / (v3 * (v4 + v4));
    v18 = as_f32((uint32_t)v16) * v11;
    v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < v18), insert128(0x3f800000, as_u32(1.0f - v17), 0, 32), insert128(v16, as_u32(v17), 0, 32))) + -0.5f;
    v20 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    v21 = (uint128_t)as_u32(1.0f / v3);
    v22 = (uint128_t)as_u32(1.0f / v4);
    v23 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v12, v20));
    v24 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v13, v20));
    if (!(0.125f > as_f32(as_u32(v19) & 0x7fffffff))) {
        v25 = v15 - v18;
        v26 = v_shuffle32x4(v23, v23, 1, 1, 3, 3);
        if (!((v4 + v3) * a1->f0x14_f32 > as_f32(as_u32(v25) & 0x7fffffff))) {
            v27 = as_f32((uint32_t)v23) + as_f32((uint32_t)a3);
            v28 = v_fadd32x4(v24, v9);
            v29 = as_f32((uint32_t)v26) + as_f32((uint32_t)a4);
            v30 = f32_fma(as_f32((uint32_t)v16), v29 - as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3)), v10 * (as_f32((uint32_t)v28) - v27)) / v25;
            v31 = f32_fma(v30, v11, v29);
            v32 = f32_fma(v30, as_f32((uint32_t)v14), v27);
            v33 = v31 - as_f32((uint32_t)v8);
            v34 = v32 - as_f32((uint32_t)v9);
            v35 = f32_sqrt(f32_fma(v34, v34, v33 * v33));
            if (!(v19 > 0.0f)) {
                if (!(as_f32((uint32_t)v20) * -4.0f >= v35)) {
                    v36 = a1->f0x78_64;
                    v37 = a1->f0x80_64;
                    v38 = v36 >> 4;
                    if (v38 >= v37) {
                        v39 = a1->f0x88_64;
                        if (v39 <= v38) {
                            v40 = (struct s_1453a36d0_0 *)a1->f0x70_64;
                            if (a1->f0x90_64 == 0) {
                                a1->f0x88_64 = 16;
                                a1->f0x90_64 = ((uint64_t)(sub_1453a36d0(v40, 128)));
                            } else {
                                v41 = (void *)sub_1453a36d0(v40, v39 << 4);
                                memcpy(v41, ((void *)(a1->f0x90_64)), a1->f0x80_64 << 3);
                                a1->f0x90_64 = (uint64_t)v41;
                                a1->f0x88_64 = a1->f0x88_64 << 1;
                            }
                        }
                        v42 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), 192)));
                        *(uint64_u *)(a1->f0x90_64 + (v38 << 3)) = v42;
                        v36 = a1->f0x78_64;
                        v37 = a1->f0x80_64 + 1;
                        a1->f0x80_64 = v37;
                    }
                    v43 = (void *)a1->f0x90_64;
                    v44 = v36 + 1;
                    v45 = v44 >> 4;
                    v46 = *(uint64_u *)(((char *)(v43)) + (v38 << 3)) + (uint64_t)((uint32_t)v36 & 0xf) * 12;
                    *(uint64_u *)v46 = v_fadd32x4(v_shuffle32x4(v23, insert128(v26, as_u32(as_f32((uint32_t)v26) * -2.0f), 0, 32), 4, 1, 2, 3), v_fadd32x4(v9, v_shuffle32x4(v23, insert128(v23, as_u32(as_f32((uint32_t)v23) + as_f32((uint32_t)v23)), 0, 32), 0, 4, 2, 3)));
                    *(uint32_u *)(v46 + 8) = 0;
                    a1->f0x78_64 = v44;
                    if (v45 >= v37) {
                        v47 = a1->f0x88_64;
                        if (v47 <= v45) {
                            v48 = (void *)sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), v47 << 4);
                            memcpy(v48, ((void *)(a1->f0x90_64)), a1->f0x80_64 << 3);
                            a1->f0x90_64 = (uint64_t)v48;
                            a1->f0x88_64 = a1->f0x88_64 << 1;
                        }
                        v49 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), 192)));
                        *(uint64_u *)(a1->f0x90_64 + (v45 << 3)) = v49;
                        a1->f0x80_64 = a1->f0x80_64 + 1;
                        v43 = (void *)a1->f0x90_64;
                        v44 = a1->f0x78_64;
                    }
                    v50 = *(ptr_u *)(((char *)(v43)) + (v45 << 3));
                    v51 = (uint32_t)v44 & 0xf;
                    *(uint64_u *)(((char *)(v50)) + v51 * 12) = v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 0, 6, 7), 0xc000000040000000, v28);
                    v52 = v51 * 3;
                    goto L_b36;
                }
            } else if (v35 > f32_min_x86(v3, v4) / v19) {
                v53 = a1->f0x78_64;
                v54 = a1->f0x80_64;
                v55 = v53 >> 4;
                if (v55 >= v54) {
                    v56 = a1->f0x88_64;
                    if (v56 <= v55) {
                        v57 = (struct s_1453a36d0_0 *)a1->f0x70_64;
                        if (a1->f0x90_64 == 0) {
                            a1->f0x88_64 = 16;
                            a1->f0x90_64 = ((uint64_t)(sub_1453a36d0(v57, 128)));
                        } else {
                            v58 = (void *)sub_1453a36d0(v57, v56 << 4);
                            memcpy(v58, ((void *)(a1->f0x90_64)), a1->f0x80_64 << 3);
                            a1->f0x90_64 = (uint64_t)v58;
                            a1->f0x88_64 = a1->f0x88_64 << 1;
                        }
                    }
                    v59 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), 192)));
                    *(uint64_u *)(a1->f0x90_64 + (v55 << 3)) = v59;
                    v53 = a1->f0x78_64;
                    v54 = a1->f0x80_64 + 1;
                    a1->f0x80_64 = v54;
                }
                v60 = (void *)a1->f0x90_64;
                v61 = v53 + 1;
                v62 = v61 >> 4;
                v63 = *(uint64_u *)(((char *)(v60)) + (v55 << 3)) + (uint64_t)((uint32_t)v53 & 0xf) * 12;
                *(uint64_u *)v63 = v_fadd32x4(v23, v9);
                *(uint32_u *)(v63 + 8) = 0;
                a1->f0x78_64 = v61;
                if (v62 >= v54) {
                    v64 = a1->f0x88_64;
                    if (v64 <= v62) {
                        v65 = (void *)sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), v64 << 4);
                        memcpy(v65, ((void *)(a1->f0x90_64)), a1->f0x80_64 << 3);
                        a1->f0x90_64 = (uint64_t)v65;
                        a1->f0x88_64 = a1->f0x88_64 << 1;
                    }
                    v66 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), 192)));
                    *(uint64_u *)(a1->f0x90_64 + (v62 << 3)) = v66;
                    a1->f0x80_64 = a1->f0x80_64 + 1;
                    v60 = (void *)a1->f0x90_64;
                    v61 = a1->f0x78_64;
                }
                v67 = (struct s_144573a90_32 *)(*(uint64_u *)(((char *)(v60)) + (v62 << 3)) + (uint64_t)((uint32_t)v61 & 0xf) * 12);
                *(uint64_u *)v67 = v28;
                v68 = 0;
                v69 = ((char *)((void *)a1)) + 120;
                v70 = 2;
                goto L_b43;
            }
            v61 = a1->f0x78_64;
            v71 = v61 >> 4;
            if (v71 >= a1->f0x80_64) {
                v72 = a1->f0x88_64;
                if (v72 <= v71) {
                    v73 = (struct s_1453a36d0_0 *)a1->f0x70_64;
                    if (a1->f0x90_64 == 0) {
                        a1->f0x88_64 = 16;
                        a1->f0x90_64 = ((uint64_t)(sub_1453a36d0(v73, 128)));
                    } else {
                        v74 = (void *)sub_1453a36d0(v73, v72 << 4);
                        memcpy(v74, ((void *)(a1->f0x90_64)), a1->f0x80_64 << 3);
                        a1->f0x90_64 = (uint64_t)v74;
                        a1->f0x88_64 = a1->f0x88_64 << 1;
                    }
                }
                v75 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), 192)));
                *(uint64_u *)(a1->f0x90_64 + (v71 << 3)) = v75;
                a1->f0x80_64 = a1->f0x80_64 + 1;
                v61 = a1->f0x78_64;
            }
            v67 = (struct s_144573a90_32 *)(*(uint64_u *)(a1->f0x90_64 + (v71 << 3)) + (uint64_t)((uint32_t)v61 & 0xf) * 12);
            *(float_u *)v67 = v32;
            *(float_u *)(((char *)((void *)v67)) + 4) = v31;
            v69 = ((char *)((void *)a1)) + 120;
            v68 = 0;
            v70 = 1;
            goto L_b43;
        }
        v76 = a1->f0x78_64;
        v77 = v_fadd32x4(v24, v9);
        v78 = a1->f0x80_64;
        v79 = (uint32_t)v23;
        v80 = v_shuffle32x4(v24, v24, 1, 0, 6, 7);
        v81 = v76 >> 4;
        if (v81 >= v78) {
            v82 = a1->f0x88_64;
            if (v82 <= v81) {
                v83 = (struct s_1453a36d0_0 *)a1->f0x70_64;
                if (a1->f0x90_64 == 0) {
                    a1->f0x88_64 = 16;
                    a1->f0x90_64 = ((uint64_t)(sub_1453a36d0(v83, 128)));
                } else {
                    v84 = (void *)sub_1453a36d0(v83, v82 << 4);
                    memcpy(v84, ((void *)(a1->f0x90_64)), a1->f0x80_64 << 3);
                    a1->f0x90_64 = (uint64_t)v84;
                    a1->f0x88_64 = a1->f0x88_64 << 1;
                }
            }
            v85 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), 192)));
            *(uint64_u *)(a1->f0x90_64 + (v81 << 3)) = v85;
            v76 = a1->f0x78_64;
            v78 = a1->f0x80_64 + 1;
            a1->f0x80_64 = v78;
        }
        v86 = (void *)a1->f0x90_64;
        v44 = v76 + 1;
        v87 = v_shuffle32x4(v_fadd32x4(v77, v80), v_fsub32x4(v77, v80), 0, 5, 2, 3);
        v88 = v44 >> 4;
        v89 = *(uint64_u *)(((char *)(v86)) + (v81 << 3)) + (uint64_t)((uint32_t)v76 & 0xf) * 12;
        *(uint64_u *)v89 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v26), v_fadd32x4(v23, v9), 0, 5, 2, 3), v_shuffle32x4(v79, v79, 0, 0, 0, 0));
        *(uint32_u *)(v89 + 8) = 0;
        a1->f0x78_64 = v44;
        if (v88 < v78) {
            v50 = *(ptr_u *)(((char *)(v86)) + (v88 << 3));
            v90 = (uint32_t)v44 & 0xf;
            *(uint64_u *)(((char *)(v50)) + v90 * 12) = v87;
            v52 = v90 * 3;
        } else {
            v91 = a1->f0x88_64;
            if (v91 <= v88) {
                v92 = (void *)sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), v91 << 4);
                memcpy(v92, ((void *)(a1->f0x90_64)), a1->f0x80_64 << 3);
                a1->f0x90_64 = (uint64_t)v92;
                a1->f0x88_64 = a1->f0x88_64 << 1;
            }
            v93 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), 192)));
            *(uint64_u *)(a1->f0x90_64 + (v88 << 3)) = v93;
            a1->f0x80_64 = a1->f0x80_64 + 1;
            v94 = (void *)a1->f0x90_64;
            v44 = a1->f0x78_64;
            v50 = *(ptr_u *)(((char *)(v94)) + (v88 << 3));
            v95 = (uint32_t)v44 & 0xf;
            *(uint64_u *)(((char *)(v50)) + v95 * 12) = v87;
            v52 = v95 * 3;
        }
    L_b36:
        v96 = v44 + 1;
        *(uint32_u *)(((char *)(v50)) + (v52 << 2) + 8) = 0;
        a1->f0x78_64 = v96;
        v61 = a1->f0xa0_64;
        v97 = v61 >> 4;
        if (v97 >= a1->f0xa8_64) {
            v98 = a1->f0xb0_64;
            if (v98 <= v97) {
                v99 = (struct s_1453a36d0_0 *)a1->f0x98_64;
                if (a1->f0xb8_64 == 0) {
                    a1->f0xb0_64 = 16;
                    a1->f0xb8_64 = ((uint64_t)(sub_1453a36d0(v99, 128)));
                } else {
                    v100 = (void *)sub_1453a36d0(v99, v98 << 4);
                    memcpy(v100, ((void *)(a1->f0xb8_64)), a1->f0xa8_64 << 3);
                    a1->f0xb8_64 = (uint64_t)v100;
                    a1->f0xb0_64 = a1->f0xb0_64 << 1;
                }
            }
            v101 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x98_64)), 192)));
            *(uint64_u *)(a1->f0xb8_64 + (v97 << 3)) = v101;
            a1->f0xa8_64 = a1->f0xa8_64 + 1;
            v61 = a1->f0xa0_64;
        }
        v67 = (struct s_144573a90_32 *)(*(uint64_u *)(a1->f0xb8_64 + (v97 << 3)) + (uint64_t)((uint32_t)v61 & 0xf) * 12);
        *(uint32_u *)v67 = a2;
        *(uint32_u *)(((char *)((void *)v67)) + 4) = v44 - 1;
        v68 = (uint32_t)v96 - 1;
        v69 = ((char *)((void *)a1)) + 160;
        v70 = 2;
    } else {
        v61 = a1->f0x78_64;
        v102 = v61 >> 4;
        v103 = v3 > v4;
        v104 = v_fadd32x4(v_select32x4(v_shl32x4(v_shuffle8x16(v103, v103, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v23, v24), v9);
        if (v102 < a1->f0x80_64) {
            v67 = (struct s_144573a90_32 *)(*(uint64_u *)(a1->f0x90_64 + (v102 << 3)) + (uint64_t)((uint32_t)v61 & 0xf) * 12);
            *(uint64_u *)v67 = v104;
            v69 = ((char *)((void *)a1)) + 120;
        } else {
            v105 = a1->f0x88_64;
            if (v105 <= v102) {
                v106 = (struct s_1453a36d0_0 *)a1->f0x70_64;
                if (a1->f0x90_64 == 0) {
                    a1->f0x88_64 = 16;
                    a1->f0x90_64 = ((uint64_t)(sub_1453a36d0(v106, 128)));
                } else {
                    v107 = (void *)sub_1453a36d0(v106, v105 << 4);
                    memcpy(v107, ((void *)(a1->f0x90_64)), a1->f0x80_64 << 3);
                    a1->f0x90_64 = (uint64_t)v107;
                    a1->f0x88_64 = a1->f0x88_64 << 1;
                }
            }
            v108 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), 192)));
            *(uint64_u *)(a1->f0x90_64 + (v102 << 3)) = v108;
            a1->f0x80_64 = a1->f0x80_64 + 1;
            v61 = a1->f0x78_64;
            v67 = (struct s_144573a90_32 *)(*(uint64_u *)(a1->f0x90_64 + (v102 << 3)) + (uint64_t)((uint32_t)v61 & 0xf) * 12);
            *(uint64_u *)v67 = v104;
            v69 = ((char *)((void *)a1)) + 120;
        }
        v68 = 0;
        v70 = 1;
    }
L_b43:
    v67->f0x8_32 = v68;
    *(uint64_u *)v69 = v61 + 1;
    return v70;
}

uint64_t sub_1445744e0(uint64_t a1, void *a2, uint32_t a3)
{
    return sub_1445744f0(a2, a1, a3);
}

uint64_t sub_1445744f0(void *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    int64_t v2;

    if ((int64_t)a2 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = a2;
    do {
        a2 = a2 >> 1;
        v3 = v1 + a2;
        if ((*(uint32_u *)(*(uint64_u *)(((char *)(a1)) + (v3 >> 4 << 3)) + (uint64_t)((uint32_t)v3 & 0xf) * 12) & 0x7fffffff) < a3) {
            a2 = ~a2 + v2;
            v1 = v3 + 1;
        }
        v2 = a2;
    } while (v2 > 0);
    return v1;
}

void sub_144574540(struct s_144574540_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v7, v8, v9, v17, v18, v28, v29, v31, v33, v34, v35, v39, v41, v43, v44, v49,
        v50, v64, v70, v75, v78, v81, v82, v83;
    int64_t v4, v74;
    void *v6, *v10, *v11, *v12, *v13, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v30, *v32, *v36, *v37,
        *v38, *v40, *v42, *v45, *v46, *v51, *v54, *v55, *v56, *v57, *v61, *v62, *v63, *v65, *v67, *v68,
        *v69, *v71, *v76, *v79;
    uint32_t v14, v15, v26, v27, v48, v52, v53, v59, v60, v66, v73, v77, v80;
    uint8_t v16;
    float v47, v58, v72;
    struct s_144574540_32 *v84;
    uint64_t local_2f0;
    uint32_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[648];

    if (a2 <= 1) {
        return;
    }
    v1 = 0;
    v2 = (uint64_t)local_2c8;
    for (;;) {
        v3 = a2 - v1;
        if ((int64_t)v3 < 10) {
            v4 = v1 + 1;
            if (v4 < (int64_t)a2) {
                v5 = 0;
                do {
                    v6 = (void *)a1->f0x20_64;
                    v7 = v1 + 1;
                    v8 = (uint32_t)v1 & 0xf;
                    v9 = (uint32_t)v7 & 0xf;
                    v10 = *(ptr_u *)(((char *)(v6)) + (v1 >> 4 << 3));
                    v11 = *(ptr_u *)(((char *)(v6)) + (v7 >> 4 << 3));
                    v12 = ((char *)(v10)) + v8 * 12;
                    v13 = ((char *)(v11)) + v9 * 12;
                    v14 = *(uint32_u *)v13;
                    v15 = *(uint32_u *)v12;
                    v16 = v14 == v15 ? (uint32_t)(*(float_u *)(((char *)(v12)) + 8) > *(float_u *)(((char *)(v13)) + 8)) : (uint32_t)(v14 < v15);
                    v17 = v5;
                    while (v16 == 1) {
                        v18 = v1;
                        v19 = ((char *)(v11)) + v9 * 12;
                        v20 = ((char *)(v19)) + 8;
                        local_2e8 = *(uint32_u *)v20;
                        local_2f0 = *(uint64_u *)v19;
                        v21 = ((char *)(v10)) + v8 * 12;
                        v22 = ((char *)(v21)) + 8;
                        *(uint32_u *)v20 = *(uint32_u *)v22;
                        *(uint64_u *)v19 = *(uint64_u *)v21;
                        *(uint32_u *)v22 = local_2e8;
                        *(uint64_u *)v21 = local_2f0;
                        if (v17 == 0) break;
                        v23 = (void *)a1->f0x20_64;
                        v1 = v18 - 1;
                        v9 = (uint32_t)v18 & 0xf;
                        v8 = (uint32_t)v1 & 0xf;
                        v10 = *(ptr_u *)(((char *)(v23)) + (v1 >> 4 << 3));
                        v11 = *(ptr_u *)(((char *)(v23)) + (v18 >> 4 << 3));
                        v24 = ((char *)(v10)) + v8 * 12;
                        v25 = ((char *)(v11)) + v9 * 12;
                        v26 = *(uint32_u *)v25;
                        v27 = *(uint32_u *)v24;
                        v16 = v26 != v27 ? (uint32_t)(v26 < v27) : (uint32_t)(*(float_u *)(((char *)(v24)) + 8) > *(float_u *)(((char *)(v25)) + 8));
                        v17 = v17 + 1;
                    }
                    v28 = v4 + 1;
                    v1 = v4;
                    v4 = v28;
                    v5 = v5 - 1;
                } while ((uint64_t)v4 != a2);
            }
            if (v2 <= (uint64_t)local_2c8) break;
            v29 = v2 - 16;
            a2 = *(uint64_u *)(v2 - 8);
            v1 = *(uint64_u *)v29;
            v2 = v29;
        } else {
            v30 = (void *)a1->f0x20_64;
            local_2e0 = v2;
            local_2d8 = v1;
            local_2d0 = a2;
            v31 = (v3 >> 1) + v1;
            v32 = *(ptr_u *)(((char *)(v30)) + (v31 >> 4 << 3));
            v33 = v1 >> 4 << 3;
            v34 = (uint64_t)((uint32_t)v1 & 0xf) * 12;
            v35 = *(uint64_u *)(((char *)(v30)) + v33) + v34;
            v36 = (void *)(v35 + 8);
            local_2e8 = *(uint32_u *)v36;
            local_2f0 = *(uint64_u *)v35;
            v37 = ((char *)(v32)) + (uint64_t)((uint32_t)v31 & 0xf) * 12;
            v38 = ((char *)(v37)) + 8;
            *(uint32_u *)v36 = *(uint32_u *)v38;
            *(uint64_u *)v35 = *(uint64_u *)v37;
            v1 = v1 + 1;
            *(uint32_u *)v38 = local_2e8;
            *(uint64_u *)v37 = local_2f0;
            v39 = a2 - 1;
            v40 = (void *)a1->f0x20_64;
            v41 = v1 >> 4 << 3;
            v42 = *(ptr_u *)(((char *)(v40)) + v41);
            v43 = v39 >> 4 << 3;
            v44 = (uint64_t)((uint32_t)v1 & 0xf) * 12;
            v45 = ((char *)(v42)) + v44;
            v46 = ((char *)(v45)) + 8;
            v47 = *(float_u *)v46;
            v48 = *(uint32_u *)v45;
            v49 = (uint64_t)((uint32_t)v39 & 0xf) * 12;
            v50 = *(uint64_u *)(((char *)(v40)) + v43) + v49;
            v51 = (void *)(v50 + 8);
            v52 = *(uint32_u *)v50;
            if ((uint8_t)(v52 == v48 ? (uint32_t)(v47 > *(float_u *)v51) : (uint32_t)(v52 < v48)) != 1) {
                v53 = v48;
            } else {
                local_2e8 = *(uint32_u *)v51;
                local_2f0 = *(uint64_u *)v50;
                *(uint32_u *)v51 = *(uint32_u *)v46;
                *(uint64_u *)v50 = *(uint64_u *)v45;
                *(uint32_u *)v46 = local_2e8;
                *(uint64_u *)v45 = local_2f0;
                v40 = (void *)a1->f0x20_64;
                v42 = *(ptr_u *)(((char *)(v40)) + v41);
                v54 = ((char *)(v42)) + v44;
                v47 = *(float_u *)(((char *)(v54)) + 8);
                v53 = *(uint32_u *)v54;
            }
            v55 = *(ptr_u *)(((char *)(v40)) + v33);
            v56 = ((char *)(v55)) + v34;
            v57 = ((char *)(v56)) + 8;
            v58 = *(float_u *)v57;
            v59 = *(uint32_u *)v56;
            if ((uint8_t)(v59 == v53 ? (uint32_t)(v47 > v58) : (uint32_t)(v59 < v53)) != 1) {
                v60 = v59;
            } else {
                local_2e8 = *(uint32_u *)v57;
                local_2f0 = *(uint64_u *)v56;
                v61 = ((char *)(v42)) + v44;
                v62 = ((char *)(v61)) + 8;
                *(uint32_u *)v57 = *(uint32_u *)v62;
                *(uint64_u *)v56 = *(uint64_u *)v61;
                *(uint32_u *)v62 = local_2e8;
                *(uint64_u *)v61 = local_2f0;
                v40 = (void *)a1->f0x20_64;
                v55 = *(ptr_u *)(((char *)(v40)) + v33);
                v63 = ((char *)(v55)) + v34;
                v58 = *(float_u *)(((char *)(v63)) + 8);
                v60 = *(uint32_u *)v63;
            }
            v64 = *(uint64_u *)(((char *)(v40)) + v43) + v49;
            v65 = (void *)(v64 + 8);
            v66 = *(uint32_u *)v64;
            if ((uint8_t)(v66 == v60 ? (uint32_t)(v58 > *(float_u *)v65) : (uint32_t)(v66 < v60)) == 1) {
                local_2e8 = *(uint32_u *)v65;
                local_2f0 = *(uint64_u *)v64;
                v67 = ((char *)(v55)) + v34;
                v68 = ((char *)(v67)) + 8;
                *(uint32_u *)v65 = *(uint32_u *)v68;
                *(uint64_u *)v64 = *(uint64_u *)v67;
                *(uint32_u *)v68 = local_2e8;
                *(uint64_u *)v67 = local_2f0;
            }
            for (;;) {
                v69 = (void *)a1->f0x20_64;
                v70 = *(uint64_u *)(((char *)(v69)) + v33) + v34;
                v71 = (void *)(v70 + 8);
                v72 = *(float_u *)v71;
                v73 = *(uint32_u *)v70;
                v74 = v1;
                for (;;) {
                    v1 = v74 + 1;
                    v75 = *(uint64_u *)(((char *)(v69)) + (v1 >> 4 << 3)) + (uint64_t)((uint32_t)v1 & 0xf) * 12;
                    v76 = (void *)(v75 + 8);
                    v77 = *(uint32_u *)v75;
                    if ((uint8_t)(v77 == v73 ? (uint32_t)(v72 > *(float_u *)v76) : (uint32_t)(v77 < v73)) != 0) {
                        v74 = v1;
                    } else {
                        break;
                    }
                }
                do {
                    v39 = v39 - 1;
                    v78 = *(uint64_u *)(((char *)(v69)) + (v39 >> 4 << 3)) + (uint64_t)((uint32_t)v39 & 0xf) * 12;
                    v79 = (void *)(v78 + 8);
                    v80 = *(uint32_u *)v78;
                } while ((uint8_t)(v73 != v80 ? (uint32_t)(v73 < v80) : (uint32_t)(*(float_u *)v79 > v72)) != 0);
                if (v74 >= (int64_t)v39) break;
                local_2e8 = *(uint32_u *)v76;
                local_2f0 = *(uint64_u *)v75;
                *(uint32_u *)v76 = *(uint32_u *)v79;
                *(uint64_u *)v75 = *(uint64_u *)v78;
                *(uint32_u *)v79 = local_2e8;
                *(uint64_u *)v78 = local_2f0;
            }
            a2 = local_2d0;
            v81 = local_2d8;
            local_2e8 = *(uint32_u *)v71;
            local_2f0 = *(uint64_u *)v70;
            *(uint32_u *)v71 = *(uint32_u *)v79;
            *(uint64_u *)v70 = *(uint64_u *)v78;
            *(uint32_u *)v79 = local_2e8;
            *(uint64_u *)v78 = local_2f0;
            if ((int64_t)(v39 - v81) <= (int64_t)(a2 - v1)) {
                v82 = v1;
                v1 = v81;
                v81 = v82;
                v83 = a2;
                a2 = v39;
                v39 = v83;
            }
            v84 = (struct s_144574540_32 *)local_2e0;
            v84->f0x0_64 = v81;
            v84->f0x8_64 = v39;
            v2 = (uint64_t)v84 + 16;
        }
    }
    return;
}

void sub_144574a30(uint64_t a1, void *a2, void *a3)
{
    sub_1445776b0(a2, a1, ((uint64_t)(a3))); return;
}

void sub_144574a40(struct s_144574a40_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5, v9, v12, v15, v16, v20, v21, v24, v25, v30, v31, v34, v42;
    void *v3, *v7, *v8, *v10, *v13, *v17, *v23, *v26, *v35;
    float v6, v14, v18, v19, v27, v36, v38;
    uint32_t v11, v39, v41;
    struct s_1453a36d0_0 *v22;
    int32_t v28, v29, v32, v33, v37, v40, v43;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;

    v1 = a2;
    v2 = (uint32_t)a2;
    v3 = (void *)a1->f0x68_64;
    v4 = a1->f0x148_64;
    local_a0 = (uint64_t)&a1->f0x148_64;
    v5 = v4 >> 4;
    v6 = *(float_u *)(*(uint64_u *)(((char *)(v3)) + (v1 >> 4 << 3)) + ((uint64_t)((uint32_t)a2 & 0xf) << 3) + 4);
    v7 = ((char *)((void *)a1)) + 320;
    local_98 = (uint64_t)v7;
    if (v5 >= a1->f0x150_64) {
        sub_145f19230(((struct s_14071deb0_0 *)(v7)), v5);
        v4 = a1->f0x148_64;
    }
    v8 = (void *)a1->f0x160_64;
    local_a8 = v2;
    *(uint32_u *)(*(uint64_u *)(((char *)(v8)) + (v5 << 3)) + ((uint64_t)((uint32_t)v4 & 0xf) << 2)) = a2;
    a1->f0x148_64 = v4 + 1;
    if ((uint32_t)(a2 + 1) <= a3) {
        local_90 = (uint64_t)&a1->f0x170_64;
        v9 = v2;
        for (;;) {
            v10 = (void *)a1->f0x68_64;
            v11 = v9 + 1;
            v12 = *(uint64_u *)(((char *)(v10)) + ((uint64_t)(v11 >> 4) << 3)) + ((uint64_t)(v11 & 0xf) << 3);
            v13 = (void *)(v12 + 4);
            v14 = *(float_u *)v13;
            if (v14 != v6) {
                v15 = a1->f0x148_64;
                v16 = v15 >> 4;
                if (v16 >= a1->f0x150_64) {
                    sub_145f19230(((struct s_14071deb0_0 *)(v7)), v16);
                    v15 = a1->f0x148_64;
                    v14 = *(float_u *)v13;
                }
                *(uint32_u *)(*(uint64_u *)(a1->f0x160_64 + (v16 << 3)) + ((uint64_t)((uint32_t)v15 & 0xf) << 2)) = v11;
                v17 = ((char *)((void *)a1)) + 328;
            } else {
                v18 = *(float_u *)v12;
                v19 = *(float_u *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)((uint32_t)v9 >> 4) << 3)) + ((uint64_t)((uint32_t)v9 & 0xf) << 3));
                if (v19 == v18) goto continue_b20;
                v15 = a1->f0x170_64;
                v20 = v15 >> 2;
                if (v20 >= a1->f0x178_64) {
                    v21 = a1->f0x180_64;
                    if (v21 <= v20) {
                        v22 = (struct s_1453a36d0_0 *)a1->f0x168_64;
                        if (a1->f0x188_64 == 0) {
                            a1->f0x180_64 = 4;
                            a1->f0x188_64 = ((uint64_t)(sub_1453a36d0(v22, 32)));
                        } else {
                            v23 = (void *)sub_1453a36d0(v22, v21 << 4);
                            memcpy(v23, ((void *)(a1->f0x188_64)), a1->f0x178_64 << 3);
                            a1->f0x188_64 = (uint64_t)v23;
                            a1->f0x180_64 = a1->f0x180_64 << 1;
                        }
                    }
                    v24 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x168_64)), 80)));
                    *(uint64_u *)(a1->f0x188_64 + (v20 << 3)) = v24;
                    a1->f0x178_64 = a1->f0x178_64 + 1;
                    v15 = a1->f0x170_64;
                }
                v25 = *(uint64_u *)(a1->f0x188_64 + (v20 << 3)) + (uint64_t)((uint32_t)v15 & 3) * 20;
                *(float_u *)v25 = f32_min_x86(v18, v19);
                *(float_u *)(v25 + 4) = f32_max_x86(v19, v18);
                *(float_u *)(v25 + 8) = v14;
                *(uint64_u *)(v25 + 12) = 0xffffffffffffffff;
                v17 = ((char *)((void *)a1)) + 368;
                v14 = v6;
            }
            *(uint64_u *)v17 = v15 + 1;
            v6 = v14;
        continue_b20:
            if ((uint32_t)v9 + 2 <= a3) {
                v9 = v11;
            } else {
                break;
            }
        }
    }
    if (a2 >= (int32_t)a3) {
        return;
    }
    do {
        v26 = (void *)a1->f0x68_64;
        v27 = *(float_u *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)(int32_t)v2 >> 4 << 3)) + ((uint64_t)((uint32_t)v2 & 0xf) << 3) + 4);
        if ((int32_t)v2 > a2 && (v28 = v2 - 1, !(*(float_u *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)v28 >> 4 << 3)) + ((uint64_t)((uint32_t)v28 & 0xf) << 3) + 4) >= v27))) goto continue_b33;
        v29 = v2 + 1;
        if (!(*(float_u *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)v29 >> 4 << 3)) + ((uint64_t)((uint32_t)v29 & 0xf) << 3) + 4) > v27)) goto continue_b33;
        if (v29 >= (int32_t)a3) {
            v30 = 1;
        } else {
            v31 = v29;
            v32 = v2 + 2;
            v30 = 1;
            for (;;) {
                if (*(float_u *)(*(uint64_u *)(((char *)(v26)) + (v31 >> 4 << 3)) + ((uint64_t)((uint32_t)v31 & 0xf) << 3) + 4) >= *(float_u *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)v32 >> 4 << 3)) + ((uint64_t)((uint32_t)v32 & 0xf) << 3) + 4)) break;
                v31 = v31 + 1;
                if ((uint64_t)(int32_t)a3 == v31) {
                    v30 = a3 - (uint32_t)v2;
                    break;
                }
                v32 = v32 + 1;
                v30 = (uint32_t)v30 + 1;
            }
        }
        sub_144577250(a1, (uint32_t)v2, (uint32_t)v30, 1);
        v2 = (uint32_t)(v2 + v30 - 1);
    continue_b33:
        v33 = (uint32_t)v2 + 1;
        v2 = (uint32_t)v33;
    } while (v33 < (int32_t)a3);
    v34 = a3;
    do {
        v35 = (void *)a1->f0x68_64;
        v36 = *(float_u *)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)(int32_t)v34 >> 4 << 3)) + ((uint64_t)((uint32_t)v34 & 0xf) << 3) + 4);
        v37 = (uint32_t)v34 - 1;
        v38 = *(float_u *)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)v37 >> 4 << 3)) + ((uint64_t)((uint32_t)v37 & 0xf) << 3) + 4);
        if ((int32_t)v34 >= (int32_t)a3) {
            if (!(v38 > v36)) {
                v39 = v37;
                goto continue_b46;
            }
        } else {
            if (!(v38 > v36)) {
                v39 = v37;
                goto continue_b46;
            }
            v40 = v34 + 1;
            if (!(*(float_u *)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)v40 >> 4 << 3)) + ((uint64_t)((uint32_t)v40 & 0xf) << 3) + 4) >= v36)) {
                v39 = v37;
                goto continue_b46;
            }
        }
        if (v37 <= a2) {
            v41 = 1;
        } else {
            v42 = v37;
            v43 = v34 - 2;
            v41 = 1;
            for (;;) {
                if (*(float_u *)(*(uint64_u *)(((char *)(v35)) + (v42 >> 4 << 3)) + ((uint64_t)((uint32_t)v42 & 0xf) << 3) + 4) >= *(float_u *)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)v43 >> 4 << 3)) + ((uint64_t)((uint32_t)v43 & 0xf) << 3) + 4)) break;
                v42 = v42 - 1;
                if ((int64_t)v42 <= (int64_t)v1) {
                    v41 = (uint32_t)v34 - a2;
                    break;
                }
                v43 = v43 - 1;
                v41 = v41 + 1;
            }
        }
        sub_144577250(a1, (uint32_t)v34, v41, 0xffffffff);
        v39 = (uint32_t)v34 - v41;
    continue_b46:
        v34 = v39;
    } while ((int32_t)v39 > a2);
    return;
}

void sub_144574f00(struct s_144574f00_0 *a1)
{
    sub_144576df0(((struct s_140026960_0 *)(a1)), a1->f0x8_64); return;
}

void sub_144574f10(struct s_144574f10_0 *a1)
{
    sub_144576940(((struct s_140026960_0 *)(a1)), a1->f0x8_64); return;
}

int32_t sub_144574f20(struct s_144574f20_0 *a1, uint128_t a2, uint128_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4, v9, v12, v15, v21, v22, v23, v36, v51, v57, v70, v73, v100, v101;
    uint64_t v2, v5, v6, v7, v13, v16, v18, v19, v25, v30, v31, v32, v33, v37, v41, v42, v43, v46, v47,
        v48, v53, v58, v59, v60, v61, v62, v63, v65, v67, v68, v69, v72, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v88, v91, v92, v95, v97, v102, v103, v104;
    void *v3, *v11, *v24, *v27, *v45, *v49, *v50, *v64, *v66, *v87, *v94, *v98, *v99;
    struct s_144574f20_32 *v8;
    struct s_144574f20_33 *v10, *v20;
    float v14, v17, v26, v28, v29, v38, v39, v40, v54, v56, v74, v76, v89, v90, v96;
    struct s_144574f20_34 *v34;
    struct s_144574f20_35 *v35;
    struct s_1453a36d0_0 *v44;
    struct s_144574f20_36 *v52;
    struct s_144574f20_37 *v55;
    struct s_144574f20_39 *v71;
    struct s_144574f20_40 *v75;
    struct s_1453a36d0_0 *v86;
    struct s_1453a36d0_0 *v93;

    v1 = a5;
    a1->f0x208_64 = 0;
    v2 = a4;
    v3 = ((char *)((void *)a1)) + 512;
    v4 = v1 != 0;
    if (a1->f0x1b8_64 == 0) {
        v5 = 0;
    } else {
        v6 = 0;
        v7 = 0;
        do {
            v8 = ((struct s_144574f20_32 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x1d0_64 + (v6 >> 4 << 3)) + ((uint64_t)((uint32_t)v6 & 0xf) << 3))));
            v9 = v8->f0x14_32 & 0xfffffffd;
            v8->f0x14_32 = v9;
            v10 = (struct s_144574f20_33 *)v8->f0x0_64;
            v11 = (void *)a1->f0x68_64;
            v12 = v10->f0x4_32;
            v13 = *(uint64_u *)(((char *)(v11)) + ((uint64_t)(v12 >> 4) << 3)) + ((uint64_t)(v12 & 0xf) << 3);
            v14 = *(float_u *)(v13 + 4);
            if (f32_lessgreater(v14, as_f32((uint32_t)a2)) || f32_unordered(v14, as_f32((uint32_t)a2))) {
                v8->f0xc_32 = v8->f0x10_32;
                if (f32_lessgreater(v14, as_f32((uint32_t)a3)) || f32_unordered(v14, as_f32((uint32_t)a3))) {
                    v15 = v10->f0x0_32;
                    v16 = *(uint64_u *)(((char *)(v11)) + ((uint64_t)(v15 >> 4) << 3)) + ((uint64_t)(v15 & 0xf) << 3);
                    v17 = f32_fma(as_f32((uint32_t)a3) - *(float_u *)(v16 + 4), v10->f0x8_f32, *(float_u *)v16);
                } else {
                    v17 = *(float_u *)v13;
                }
                v8->f0x10_32 = as_u32(v17);
                v18 = v7 >> 4;
                if (v18 >= a1->f0x210_64) {
                    sub_145f19230(((struct s_14071deb0_0 *)(v3)), v18);
                    v7 = a1->f0x208_64;
                }
                v19 = v7 + 1;
                *(uint32_u *)(*(uint64_u *)(a1->f0x220_64 + (v18 << 3)) + ((uint64_t)((uint32_t)v7 & 0xf) << 2)) = v6;
                a1->f0x208_64 = v19;
                v7 = v19;
            } else {
                v20 = (struct s_144574f20_33 *)v10->f0x10_64;
                if (v20 == NULL) {
                    v8->f0xc_32 = v8->f0x10_32;
                    v21 = v9 | 1;
                    v4 = v4 | 2;
                } else {
                    v8->f0x0_64 = (uint64_t)v20;
                    v22 = v20->f0x0_32;
                    v23 = v20->f0x4_32;
                    v24 = *(ptr_u *)(((char *)(v11)) + ((uint64_t)(v23 >> 4) << 3));
                    v25 = *(uint64_u *)(((char *)(v11)) + ((uint64_t)(v22 >> 4) << 3)) + ((uint64_t)(v22 & 0xf) << 3);
                    v26 = *(float_u *)v25;
                    v8->f0xc_f32 = v26;
                    v27 = ((char *)(v24)) + ((uint64_t)(v23 & 0xf) << 3);
                    v28 = *(float_u *)(((char *)(v27)) + 4);
                    if (f32_lessgreater(v28, as_f32((uint32_t)a3)) || f32_unordered(v28, as_f32((uint32_t)a3))) {
                        v29 = f32_fma(as_f32((uint32_t)a3) - *(float_u *)(v25 + 4), v20->f0x8_f32, v26);
                    } else {
                        v29 = *(float_u *)v27;
                    }
                    v8->f0x10_32 = as_u32(v29);
                    v30 = v7 >> 4;
                    if (v30 >= a1->f0x210_64) {
                        sub_145f19230(((struct s_14071deb0_0 *)(v3)), v30);
                        v7 = a1->f0x208_64;
                    }
                    v31 = v7 + 1;
                    *(uint32_u *)(*(uint64_u *)(a1->f0x220_64 + (v30 << 3)) + ((uint64_t)((uint32_t)v7 & 0xf) << 2)) = v6;
                    a1->f0x208_64 = v31;
                    v21 = v8->f0x14_32;
                    v7 = v31;
                }
                v8->f0x14_32 = v21 | 2;
            }
            v5 = a1->f0x1b8_64;
            v6 = v6 + 1;
        } while (v6 < v5);
    }
    if (v1 != 0) {
        v32 = v2;
        v33 = v1;
        do {
            v34 = ((struct s_144574f20_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x138_64 + (v32 >> 4 << 3)) + ((uint64_t)((uint32_t)v32 & 0xf) << 3))));
            v35 = (struct s_144574f20_35 *)v34->f0x0_64;
            v36 = v35->f0x0_32;
            v37 = *(uint64_u *)(a1->f0x68_64 + ((uint64_t)(v36 >> 4) << 3)) + ((uint64_t)(v36 & 0xf) << 3);
            v38 = *(float_u *)v37;
            v34->f0xc_f32 = v38;
            v34->f0x14_32 = 2;
            v39 = *(float_u *)(v37 + 4);
            if (f32_lessgreater(v39, as_f32((uint32_t)a3)) || f32_unordered(v39, as_f32((uint32_t)a3))) {
                v40 = f32_fma(as_f32((uint32_t)a3) - v39, v35->f0x8_f32, v38);
            } else {
                v40 = v38;
            }
            v34->f0x10_32 = as_u32(v40);
            v41 = v5 >> 4;
            if (v41 < a1->f0x1c0_64) {
                v42 = v5;
                goto continue_b35;
            }
            v43 = a1->f0x1c8_64;
            if (v43 <= v41) {
                v44 = (struct s_1453a36d0_0 *)a1->f0x1b0_64;
                if (a1->f0x1d0_64 == 0) {
                    a1->f0x1c8_64 = 8;
                    a1->f0x1d0_64 = ((uint64_t)(sub_1453a36d0(v44, 64)));
                } else {
                    v45 = (void *)sub_1453a36d0(v44, v43 << 4);
                    memcpy(v45, ((void *)(a1->f0x1d0_64)), a1->f0x1c0_64 << 3);
                    a1->f0x1d0_64 = (uint64_t)v45;
                    a1->f0x1c8_64 = a1->f0x1c8_64 << 1;
                }
            }
            v46 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x1b0_64)), 128)));
            *(uint64_u *)(a1->f0x1d0_64 + (v41 << 3)) = v46;
            a1->f0x1c0_64 = a1->f0x1c0_64 + 1;
            v42 = a1->f0x1b8_64;
        continue_b35:
            *(uint64_u *)(*(uint64_u *)(a1->f0x1d0_64 + (v41 << 3)) + ((uint64_t)((uint32_t)v42 & 0xf) << 3)) = 0;
            v5 = v42 + 1;
            a1->f0x1b8_64 = v5;
            v32 = v32 + 1;
            v33 = v33 - 1;
        } while (v33 != 0);
        v47 = v5 - v1;
        v48 = v1;
        do {
            v49 = (void *)a1->f0x138_64;
            v50 = (void *)a1->f0x1d0_64;
            if (v47 != 0) {
                v51 = a4 - 1 + v48;
                v52 = ((struct s_1402ce690_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v49)) + ((uint64_t)(v51 >> 4) << 3)) + ((uint64_t)(v51 & 0xf) << 3))));
                v53 = v47 - 1;
                v54 = v52->f0xc_f32;
                v55 = ((struct s_1402ce690_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v50)) + (v53 >> 4 << 3)) + ((uint64_t)((uint32_t)v53 & 0xf) << 3))));
                v56 = v55->f0xc_f32;
                if (v56 == v54) {
                    v54 = v52->f0x10_f32;
                    v56 = v55->f0x10_f32;
                }
                if (!(v54 > v56)) {
                    v47 = v53;
                    goto continue_b44;
                }
            }
            v57 = v48 + v2 - 1;
            v55 = ((struct s_1402ce690_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v49)) + ((uint64_t)(v57 >> 4) << 3)) + ((uint64_t)(v57 & 0xf) << 3))));
            v48 = (uint32_t)v48 - 1;
        continue_b44:
            *(ptr_u *)(*(uint64_u *)(((char *)(v50)) + (v42 >> 4 << 3)) + ((uint64_t)((uint32_t)v42 & 0xf) << 3)) = v55;
            v42 = v42 - 1;
        } while ((uint32_t)v48 != 0);
    }
    a1->f0x230_64 = 0;
    if (((uint8_t)v4 & 1) != 0) {
        a1->f0x208_64 = 0;
        if (v5 == 0) {
            return v4;
        }
        v58 = 0;
        v59 = 0;
        do {
            if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x1d0_64 + (v58 >> 4 << 3)) + ((uint64_t)((uint32_t)v58 & 0xf) << 3)) + 20) & 1) != 0) goto continue_b53;
            v60 = v59 >> 4;
            if (v60 >= a1->f0x210_64) {
                sub_145f19230(((struct s_14071deb0_0 *)(v3)), v60);
                v59 = a1->f0x208_64;
                v5 = a1->f0x1b8_64;
            }
            v61 = v59 + 1;
            *(uint32_u *)(*(uint64_u *)(a1->f0x220_64 + (v60 << 3)) + ((uint64_t)((uint32_t)v59 & 0xf) << 2)) = v58;
            a1->f0x208_64 = v61;
            v59 = v61;
        continue_b53:
            v58 = v58 + 1;
        } while (v58 < v5);
    } else {
        v59 = a1->f0x208_64;
    }
    if (v59 < 2) {
        return v4;
    }
    v62 = 1;
    for (;;) {
        if ((int32_t)v62 < 1) goto continue_b79;
        v63 = (uint32_t)v62 & 0x7fffffff;
        for (;;) {
            v64 = (void *)a1->f0x220_64;
            v65 = v63 - 1;
            v66 = (void *)a1->f0x1d0_64;
            v67 = (uint64_t)((uint32_t)v65 >> 4) << 3;
            v68 = v63 >> 4 << 3;
            v69 = (uint64_t)((uint32_t)v65 & 0xf) << 2;
            v70 = *(uint32_u *)(*(uint64_u *)(((char *)(v64)) + v67) + v69);
            v71 = ((struct s_1402ce690_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v66)) + ((uint64_t)(v70 >> 4) << 3)) + ((uint64_t)(v70 & 0xf) << 3))));
            v72 = (uint64_t)((uint32_t)v63 & 0xf) << 2;
            v73 = *(uint32_u *)(*(uint64_u *)(((char *)(v64)) + v68) + v72);
            v74 = v71->f0x10_f32;
            v75 = ((struct s_1402ce690_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v66)) + ((uint64_t)(v73 >> 4) << 3)) + ((uint64_t)(v73 & 0xf) << 3))));
            v76 = v75->f0x10_f32;
            if (v76 >= v74) break;
            v77 = a1->f0x230_64;
            if (v77 == 0) {
                a1->f0x1e0_64 = 0;
                v78 = a1->f0x1b8_64;
                if (v78 == 0) {
                    v77 = 0;
                } else {
                    v79 = 0;
                    v80 = 0;
                    v81 = a1->f0x1e8_64;
                    do {
                        v82 = v80 >> 4;
                        v83 = *(uint64_u *)(*(uint64_u *)(a1->f0x1d0_64 + (v79 >> 4 << 3)) + ((uint64_t)((uint32_t)v79 & 0xf) << 3));
                        if (v82 < v81) {
                            v84 = v80;
                            goto continue_b68;
                        }
                        v85 = a1->f0x1f0_64;
                        if (v85 <= v82) {
                            v86 = (struct s_1453a36d0_0 *)a1->f0x1d8_64;
                            if (a1->f0x1f8_64 == 0) {
                                a1->f0x1f0_64 = 8;
                                a1->f0x1f8_64 = ((uint64_t)(sub_1453a36d0(v86, 64)));
                            } else {
                                v87 = (void *)sub_1453a36d0(v86, v85 << 4);
                                memcpy(v87, ((void *)(a1->f0x1f8_64)), a1->f0x1e8_64 << 3);
                                a1->f0x1f8_64 = (uint64_t)v87;
                                a1->f0x1f0_64 = a1->f0x1f0_64 << 1;
                            }
                        }
                        v88 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x1d8_64)), 128)));
                        *(uint64_u *)(a1->f0x1f8_64 + (v82 << 3)) = v88;
                        v81 = a1->f0x1e8_64 + 1;
                        a1->f0x1e8_64 = v81;
                        v84 = a1->f0x1e0_64;
                        v78 = a1->f0x1b8_64;
                    continue_b68:
                        v80 = v84 + 1;
                        v79 = v79 + 1;
                        *(uint64_u *)(*(uint64_u *)(a1->f0x1f8_64 + (v82 << 3)) + ((uint64_t)((uint32_t)v84 & 0xf) << 3)) = v83;
                        a1->f0x1e0_64 = v80;
                    } while (v79 < v78);
                    v77 = a1->f0x230_64;
                    v76 = v75->f0x10_f32;
                    v74 = v71->f0x10_f32;
                }
            }
            v89 = v71->f0xc_f32;
            v90 = v75->f0xc_f32;
            v91 = v77 >> 4;
            if (v91 < a1->f0x238_64) goto continue_b77;
            v92 = a1->f0x240_64;
            if (v92 <= v91) {
                v93 = (struct s_1453a36d0_0 *)a1->f0x228_64;
                if (a1->f0x248_64 == 0) {
                    a1->f0x240_64 = 4;
                    a1->f0x248_64 = ((uint64_t)(sub_1453a36d0(v93, 32)));
                } else {
                    v94 = (void *)sub_1453a36d0(v93, v92 << 4);
                    memcpy(v94, ((void *)(a1->f0x248_64)), a1->f0x238_64 << 3);
                    a1->f0x248_64 = (uint64_t)v94;
                    a1->f0x240_64 = a1->f0x240_64 << 1;
                }
            }
            v95 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x228_64)), 384)));
            *(uint64_u *)(a1->f0x248_64 + (v91 << 3)) = v95;
            a1->f0x238_64 = a1->f0x238_64 + 1;
            v77 = a1->f0x230_64;
        continue_b77:
            v96 = v89 + v76 - (v90 + v74);
            v97 = *(uint64_u *)(a1->f0x248_64 + (v91 << 3)) + (uint64_t)((uint32_t)v77 & 0xf) * 24;
            *(ptr_u *)v97 = v71;
            *(ptr_u *)(v97 + 8) = v75;
            *(float_u *)(v97 + 16) = f32_min_x86(as_f32((uint32_t)a3), f32_max_x86(as_f32((uint32_t)a2), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v96), a2, insert128(a3, as_u32((as_f32((uint32_t)a3) - as_f32((uint32_t)a2)) * (v89 - v90) / v96 + as_f32((uint32_t)a2)), 0, 32)))));
            a1->f0x230_64 = v77 + 1;
            v98 = (void *)a1->f0x220_64;
            v99 = (void *)a1->f0x1d0_64;
            v100 = *(uint32_u *)(*(uint64_u *)(((char *)(v98)) + v68) + v72);
            v101 = *(uint32_u *)(*(uint64_u *)(((char *)(v98)) + v67) + v69);
            v102 = *(uint64_u *)(((char *)(v99)) + ((uint64_t)(v101 >> 4) << 3)) + ((uint64_t)(v101 & 0xf) << 3);
            v103 = *(uint64_u *)v102;
            v104 = *(uint64_u *)(((char *)(v99)) + ((uint64_t)(v100 >> 4) << 3)) + ((uint64_t)(v100 & 0xf) << 3);
            *(uint64_u *)v102 = *(uint64_u *)v104;
            *(uint64_u *)v104 = v103;
            if ((int64_t)v63 > 1) {
                v63 = v65;
            } else {
                break;
            }
        }
        v59 = a1->f0x208_64;
    continue_b79:
        v62 = v62 + 1;
        if (v62 >= v59) {
            return v4;
        }
    }
}

void sub_144575870(struct s_144575870_0 *a1, uint128_t a2)
{
    uint64_t v1, v2, v3, v6, v7, v10, v11;
    void *v4, *v9;
    float v5;
    uint32_t v8, v12;

    sub_144575970(a1, ((struct s_1407146f0_0 *)(((char *)((void *)a1)) + 472)), a2);
    v1 = a1->f0x230_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint64_u *)(a1->f0x248_64 + (v2 >> 4 << 3)) + (uint64_t)((uint32_t)v2 & 0xf) * 24;
        v4 = (void *)(v3 + 16);
        v5 = *(float_u *)v4;
        if (!(v5 > as_f32((uint32_t)a2))) goto continue_b8;
        v6 = sub_144575f30(a1, ((struct s_144575f30_1 *)(*(uint64_u *)v3)), v5, 1);
        v7 = *(uint64_u *)v3 + 24;
        v8 = *(uint32_u *)v7;
        if (((v8 == (uint32_t)v6) | (v8 == -1)) == 0) {
            sub_1445766c0(a1, v8, (uint32_t)v6);
        }
        *(uint32_u *)v7 = v6;
        v9 = (void *)(v3 + 8);
        v10 = sub_144575f30(a1, ((struct s_144575f30_1 *)(*(uint64_u *)v9)), *(uint32_u *)v4, 1);
        v11 = *(uint64_u *)v9 + 24;
        v12 = *(uint32_u *)v11;
        if (((v12 == (uint32_t)v10) | (v12 == -1)) == 0) {
            sub_1445766c0(a1, v12, (uint32_t)v10);
        }
        *(uint32_u *)v11 = v10;
        v1 = a1->f0x230_64;
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}

void sub_144575970(struct s_144575970_0 *a1, struct s_144575970_1 *a2, uint128_t a3)
{
    uint64_t v1, v3, v5, v6, v7, v14, v16, v17, v18, v20, v21, v22, v23, v31, v33, v34, v35, v37, v38,
        v39, v40, v44, v48, v49, v52, v53, v54, v56, v57, v58, v61, v62, v63, v64;
    struct s_144575970_32 *v2;
    uint32_t v4, v9, v25, v26, v55;
    void *v8, *v10, *v19, *v24, *v27, *v36, *v51, *v60;
    float v11, v12, v13, v15, v28, v29, v30, v32, v41, v42, v43, v45, v46, v47;
    struct s_1453a36d0_0 *v50, *v59;

    if (a2->f0x8_64 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_143a16f20_32 *)(*(ptr_u *)(*(uint64_u *)(a2->f0x20_64 + (v1 >> 4 << 3)) + ((uint64_t)((uint32_t)v1 & 0xf) << 3))));
            v3 = sub_144575f30(a1, ((struct s_144575f30_1 *)(v2)), a3, v2->f0x14_8 & 1);
            if (a1->f0x194_32 != 0) {
                v3 = sub_1445762b0(a1, v2, (uint32_t)v3, a3);
            }
            if ((uint32_t)v3 == -1) goto continue_b9;
            v4 = v2->f0x18_32;
            if (v4 != -1 && v4 != (uint32_t)v3) {
                sub_1445766c0(a1, v4, (uint32_t)v3);
                v3 = (uint32_t)v3;
            }
            v2->f0x18_32 = v3;
        continue_b9:
            v1 = v1 + 1;
        } while (v1 < a2->f0x8_64);
    }
    if (a1->f0x194_32 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = a1->f0x190_32 + v5;
        v7 = *(uint64_u *)(a1->f0x188_64 + (v6 >> 2 << 3)) + (uint64_t)((uint32_t)v6 & 3) * 20;
        v8 = (void *)(v7 + 12);
        v9 = *(uint32_u *)v8;
        if (v9 != -1) {
            v10 = (void *)a1->f0x90_64;
            v11 = *(float_u *)v7;
            v12 = *(float_u *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v9 >> 4) << 3)) + (uint64_t)(v9 & 0xf) * 12);
            if (v12 != v11) {
                v13 = a1->f0x19c_f32;
                v14 = a1->f0x78_64;
                if (!f32_lessgreater(v13, as_f32((uint32_t)a3)) && !f32_unordered(v13, as_f32((uint32_t)a3))) {
                    v15 = a1->f0x198_f32;
                    if (v11 == v15) {
                        v16 = v9;
                        sub_1445766c0(a1, v16, (uint32_t)v14 - 1);
                        goto L_b25;
                    }
                }
                a1->f0x198_f32 = v11;
                a1->f0x19c_32 = a3;
                v17 = v14 >> 4;
                if (v17 >= a1->f0x80_64) {
                    v18 = a1->f0x88_64;
                    if (v18 <= v17) {
                        v19 = (void *)sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), v18 << 4);
                        memcpy(v19, ((void *)(a1->f0x90_64)), a1->f0x80_64 << 3);
                        a1->f0x90_64 = (uint64_t)v19;
                        a1->f0x88_64 = a1->f0x88_64 << 1;
                    }
                    v20 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), 192)));
                    *(uint64_u *)(a1->f0x90_64 + (v17 << 3)) = v20;
                    a1->f0x80_64 = a1->f0x80_64 + 1;
                    v10 = (void *)a1->f0x90_64;
                    v14 = a1->f0x78_64;
                }
                v21 = v14 + 1;
                v22 = *(uint64_u *)(((char *)(v10)) + (v17 << 3)) + (uint64_t)((uint32_t)v14 & 0xf) * 12;
                *(float_u *)v22 = v11;
                *(uint32_u *)(v22 + 4) = a3;
                *(uint32_u *)(v22 + 8) = 1;
                a1->f0x78_64 = v21;
                v23 = *(uint32_u *)v8;
                sub_1445766c0(a1, v23, (uint32_t)v21 - 1);
            }
        }
    L_b25:
        v24 = (void *)(v7 + 16);
        v25 = *(uint32_u *)v24;
        if (v25 == -1) {
            v26 = 0xffffffff;
        } else {
            v27 = (void *)a1->f0x90_64;
            v28 = *(float_u *)(v7 + 4);
            v29 = *(float_u *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)(v25 >> 4) << 3)) + (uint64_t)(v25 & 0xf) * 12);
            if (v29 == v28) goto continue_b64;
            v30 = a1->f0x19c_f32;
            v31 = a1->f0x78_64;
            if (!f32_lessgreater(v30, as_f32((uint32_t)a3)) && !f32_unordered(v30, as_f32((uint32_t)a3))) {
                v32 = a1->f0x198_f32;
                if (v28 == v32) {
                    v33 = v25;
                    sub_1445766c0(a1, v33, (uint32_t)v31 - 1);
                    v26 = *(uint32_u *)v24;
                    goto L_b39;
                }
            }
            a1->f0x198_f32 = v28;
            a1->f0x19c_32 = a3;
            v34 = v31 >> 4;
            if (v34 >= a1->f0x80_64) {
                v35 = a1->f0x88_64;
                if (v35 <= v34) {
                    v36 = (void *)sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), v35 << 4);
                    memcpy(v36, ((void *)(a1->f0x90_64)), a1->f0x80_64 << 3);
                    a1->f0x90_64 = (uint64_t)v36;
                    a1->f0x88_64 = a1->f0x88_64 << 1;
                }
                v37 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), 192)));
                *(uint64_u *)(a1->f0x90_64 + (v34 << 3)) = v37;
                a1->f0x80_64 = a1->f0x80_64 + 1;
                v27 = (void *)a1->f0x90_64;
                v31 = a1->f0x78_64;
            }
            v38 = v31 + 1;
            v39 = *(uint64_u *)(((char *)(v27)) + (v34 << 3)) + (uint64_t)((uint32_t)v31 & 0xf) * 12;
            *(float_u *)v39 = v28;
            *(uint32_u *)(v39 + 4) = a3;
            *(uint32_u *)(v39 + 8) = 1;
            a1->f0x78_64 = v38;
            v40 = *(uint32_u *)v24;
            sub_1445766c0(a1, v40, (uint32_t)v38 - 1);
            v26 = *(uint32_u *)v24;
        }
    L_b39:
        if (*(uint32_u *)v8 != -1 || v26 != -1) goto continue_b64;
        v41 = a1->f0x19c_f32;
        v42 = *(float_u *)v7;
        v43 = *(float_u *)(v7 + 4);
        v44 = a1->f0x78_64;
        if (!f32_lessgreater(v41, as_f32((uint32_t)a3)) && !f32_unordered(v41, as_f32((uint32_t)a3))) {
            v45 = a1->f0x198_f32;
            if (v43 == v45) {
                v46 = v41;
                v47 = v45;
                goto L_b52;
            }
        }
        a1->f0x198_f32 = v43;
        a1->f0x19c_32 = a3;
        v48 = v44 >> 4;
        if (v48 >= a1->f0x80_64) {
            v49 = a1->f0x88_64;
            if (v49 <= v48) {
                v50 = (struct s_1453a36d0_0 *)a1->f0x70_64;
                if (a1->f0x90_64 == 0) {
                    a1->f0x88_64 = 16;
                    a1->f0x90_64 = ((uint64_t)(sub_1453a36d0(v50, 128)));
                } else {
                    v51 = (void *)sub_1453a36d0(v50, v49 << 4);
                    memcpy(v51, ((void *)(a1->f0x90_64)), a1->f0x80_64 << 3);
                    a1->f0x90_64 = (uint64_t)v51;
                    a1->f0x88_64 = a1->f0x88_64 << 1;
                }
            }
            v52 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), 192)));
            *(uint64_u *)(a1->f0x90_64 + (v48 << 3)) = v52;
            a1->f0x80_64 = a1->f0x80_64 + 1;
            v44 = a1->f0x78_64;
        }
        v53 = v44 + 1;
        v54 = *(uint64_u *)(a1->f0x90_64 + (v48 << 3)) + (uint64_t)((uint32_t)v44 & 0xf) * 12;
        *(float_u *)v54 = v43;
        *(uint32_u *)(v54 + 4) = a3;
        *(uint32_u *)(v54 + 8) = 1;
        a1->f0x78_64 = v53;
        v46 = a1->f0x19c_f32;
        v44 = v53;
        v47 = a1->f0x198_f32;
    L_b52:
        v55 = v44 - 1;
        if (!f32_lessgreater(v46, as_f32((uint32_t)a3)) && !f32_unordered(v46, as_f32((uint32_t)a3))) {
            if (v42 == v47) {
                v56 = v55;
                sub_1445766c0(a1, v56, v55);
                goto continue_b64;
            }
        }
        a1->f0x198_f32 = v42;
        a1->f0x19c_32 = a3;
        v57 = v44 >> 4;
        if (v57 >= a1->f0x80_64) {
            v58 = a1->f0x88_64;
            if (v58 <= v57) {
                v59 = (struct s_1453a36d0_0 *)a1->f0x70_64;
                if (a1->f0x90_64 == 0) {
                    a1->f0x88_64 = 16;
                    a1->f0x90_64 = ((uint64_t)(sub_1453a36d0(v59, 128)));
                } else {
                    v60 = (void *)sub_1453a36d0(v59, v58 << 4);
                    memcpy(v60, ((void *)(a1->f0x90_64)), a1->f0x80_64 << 3);
                    a1->f0x90_64 = (uint64_t)v60;
                    a1->f0x88_64 = a1->f0x88_64 << 1;
                }
            }
            v61 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), 192)));
            *(uint64_u *)(a1->f0x90_64 + (v57 << 3)) = v61;
            a1->f0x80_64 = a1->f0x80_64 + 1;
            v44 = a1->f0x78_64;
        }
        v62 = v44 + 1;
        v63 = *(uint64_u *)(a1->f0x90_64 + (v57 << 3)) + (uint64_t)((uint32_t)v44 & 0xf) * 12;
        *(float_u *)v63 = v42;
        *(uint32_u *)(v63 + 4) = a3;
        *(uint32_u *)(v63 + 8) = 1;
        a1->f0x78_64 = v62;
        v64 = (uint32_t)v62 - 1;
        sub_1445766c0(a1, v64, v55);
    continue_b64:
        v5 = v5 + 1;
    } while (v5 < a1->f0x194_32);
    return;
}

int32_t sub_144575f30(struct s_144575f30_0 *a1, struct s_144575f30_1 *a2, float a3, uint8_t a4)
{
    uint8_t v1;
    uint32_t v2, v10, v14;
    uint64_t v3, v12, v15, v18, v19, v20, v21, v24, v25, v28, v31, v32, v35, v36;
    float v4, v5, v8, v13, v16, v17, v29, v30;
    bool v6, v7;
    struct s_144575f30_32 *v9;
    void *v11, *v23, *v26, *v27, *v34, *v37;
    struct s_1453a36d0_0 *v22, *v33;

    v1 = a2->f0x14_32;
    if (a4 == 0) {
        if ((v1 & 2) == 0) {
            return 0xffffffff;
        }
        v2 = *(uint32_u *)a2->f0x0_64;
        v3 = *(uint64_u *)(a1->f0x68_64 + ((uint64_t)(v2 >> 4) << 3)) + ((uint64_t)(v2 & 0xf) << 3);
        v4 = *(float_u *)(v3 + 4);
        if (v4 != a3) {
            return 0xffffffff;
        }
        v5 = a1->f0x19c_f32;
        v6 = !f32_lessgreater(v4, v5);
        v7 = f32_unordered(v4, v5);
        v8 = *(float_u *)v3;
    } else {
        v9 = (struct s_144575f30_32 *)a2->f0x0_64;
        if ((v1 & 1) != 0) {
            v10 = v9->f0x4_32;
            v11 = (void *)a1->f0x68_64;
            v12 = *(uint64_u *)(((char *)(v11)) + ((uint64_t)(v10 >> 4) << 3)) + ((uint64_t)(v10 & 0xf) << 3);
            v4 = *(float_u *)(v12 + 4);
            if (v4 == a3) {
                v13 = a1->f0x19c_f32;
                v6 = !f32_lessgreater(v4, v13);
                v7 = f32_unordered(v4, v13);
                v8 = *(float_u *)v12;
                goto L_b13;
            }
        } else {
            v11 = (void *)a1->f0x68_64;
        }
        v14 = v9->f0x0_32;
        v15 = *(uint64_u *)(((char *)(v11)) + ((uint64_t)(v14 >> 4) << 3)) + ((uint64_t)(v14 & 0xf) << 3);
        v4 = *(float_u *)(v15 + 4);
        if (v4 != a3) {
            v16 = f32_fma(a3 - v4, v9->f0x8_f32, *(float_u *)v15);
            v17 = a1->f0x19c_f32;
            if (v17 == a3) {
                if (!(as_f32((uint32_t)((uint128_t)as_u32(v16 - a1->f0x198_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a1->f0x10_f32)) {
                    v18 = a1->f0x78_64;
                    return (uint32_t)v18 - 1;
                }
            }
            a1->f0x198_f32 = v16;
            a1->f0x19c_f32 = a3;
            v19 = a1->f0x78_64;
            v20 = v19 >> 4;
            if (v20 >= a1->f0x80_64) {
                v21 = a1->f0x88_64;
                if (v21 <= v20) {
                    v22 = (struct s_1453a36d0_0 *)a1->f0x70_64;
                    if (a1->f0x90_64 == 0) {
                        a1->f0x88_64 = 16;
                        a1->f0x90_64 = ((uint64_t)(sub_1453a36d0(v22, 128)));
                    } else {
                        v23 = (void *)sub_1453a36d0(v22, v21 << 4);
                        memcpy(v23, ((void *)(a1->f0x90_64)), a1->f0x80_64 << 3);
                        a1->f0x90_64 = (uint64_t)v23;
                        a1->f0x88_64 = a1->f0x88_64 << 1;
                    }
                }
                v24 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), 192)));
                *(uint64_u *)(a1->f0x90_64 + (v20 << 3)) = v24;
                a1->f0x80_64 = a1->f0x80_64 + 1;
                v19 = a1->f0x78_64;
            }
            v25 = (uint32_t)v19 & 0xf;
            v26 = *(ptr_u *)(a1->f0x90_64 + (v20 << 3));
            v27 = ((char *)(v26)) + v25 * 12;
            *(float_u *)v27 = v16;
            *(float_u *)(((char *)(v27)) + 4) = a3;
            v28 = v25 * 3;
            goto L_b35;
        }
        v29 = a1->f0x19c_f32;
        v6 = !f32_lessgreater(v4, v29);
        v7 = f32_unordered(v4, v29);
        v8 = *(float_u *)v15;
    }
L_b13:
    if (v6 && !v7) {
        v30 = a1->f0x198_f32;
        if (v8 == v30) {
            v18 = a1->f0x78_64;
            return (uint32_t)v18 - 1;
        }
    }
    a1->f0x198_f32 = v8;
    a1->f0x19c_f32 = v4;
    v19 = a1->f0x78_64;
    v31 = v19 >> 4;
    if (v31 >= a1->f0x80_64) {
        v32 = a1->f0x88_64;
        if (v32 <= v31) {
            v33 = (struct s_1453a36d0_0 *)a1->f0x70_64;
            if (a1->f0x90_64 == 0) {
                a1->f0x88_64 = 16;
                a1->f0x90_64 = ((uint64_t)(sub_1453a36d0(v33, 128)));
            } else {
                v34 = (void *)sub_1453a36d0(v33, v32 << 4);
                memcpy(v34, ((void *)(a1->f0x90_64)), a1->f0x80_64 << 3);
                a1->f0x90_64 = (uint64_t)v34;
                a1->f0x88_64 = a1->f0x88_64 << 1;
            }
        }
        v35 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), 192)));
        *(uint64_u *)(a1->f0x90_64 + (v31 << 3)) = v35;
        a1->f0x80_64 = a1->f0x80_64 + 1;
        v19 = a1->f0x78_64;
    }
    v36 = (uint32_t)v19 & 0xf;
    v26 = *(ptr_u *)(a1->f0x90_64 + (v31 << 3));
    v37 = ((char *)(v26)) + v36 * 12;
    *(float_u *)v37 = v8;
    *(float_u *)(((char *)(v37)) + 4) = v4;
    v28 = v36 * 3;
L_b35:
    v18 = v19 + 1;
    *(uint32_u *)(((char *)(v26)) + (v28 << 2) + 8) = 1;
    a1->f0x78_64 = v18;
    return (uint32_t)v18 - 1;
}

int32_t sub_1445762b0(struct s_1445762b0_0 *a1, void *a2, uint32_t a3, float a4)
{
    uint32_t v1, v2, v5, v8, v17, v20, v45;
    uint8_t v3;
    float v4, v10, v11, v12, v13, v19, v22, v23, v24, v26, v34, v36;
    uint64_t v6, v14, v18, v21, v25, v27, v28, v31, v32, v33, v35, v37, v38, v41, v42, v43;
    void *v7, *v9, *v16, *v30, *v40, *v44;
    struct s_1445762b0_32 *v15;
    struct s_1453a36d0_0 *v29, *v39;

    v1 = a3;
    if (a1->f0x194_32 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0.0f;
    do {
        v5 = a1->f0x190_32 + v2;
        v6 = (v5 & 3) * 20 + *(uint64_u *)(a1->f0x188_64 + ((uint64_t)(v5 >> 2) << 3));
        if (v1 != -1) {
            v7 = (void *)(v6 + 16);
            v8 = *(uint32_u *)v7;
            v9 = (void *)a1->f0x90_64;
            if (v8 == -1) {
                v10 = *(float_u *)v6;
                v11 = *(float_u *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)(v1 >> 4) << 3)) + (uint64_t)(v1 & 0xf) * 12);
                if (v10 == v11) {
                    *(uint32_u *)(v6 + 12) = v1;
                    *(uint32_u *)v7 = v1;
                    goto continue_b55;
                }
                v12 = v11;
            } else {
                v12 = *(float_u *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)(v1 >> 4) << 3)) + (uint64_t)(v1 & 0xf) * 12);
            }
            v13 = *(float_u *)(v6 + 4);
            if (v13 == v12) {
                v14 = v8;
                goto L_b50;
            }
        }
        if ((v3 & 1) == 0) {
            v15 = ((struct s_1401a1ca0_37 *)(*(ptr_u *)a2));
            v16 = (void *)a1->f0x68_64;
            v17 = v15->f0x0_32;
            v18 = *(uint64_u *)(((char *)(v16)) + ((uint64_t)(v17 >> 4) << 3)) + ((uint64_t)(v17 & 0xf) << 3);
            v19 = *(float_u *)(v18 + 4);
            if (v19 != a4) {
                v20 = v15->f0x4_32;
                v21 = *(uint64_u *)(((char *)(v16)) + ((uint64_t)(v20 >> 4) << 3)) + ((uint64_t)(v20 & 0xf) << 3);
                v22 = *(float_u *)(v21 + 4);
                if (v22 != a4) {
                    v4 = f32_fma(a4 - v19, v15->f0x8_f32, *(float_u *)v18);
                } else {
                    v4 = *(float_u *)v21;
                }
            } else {
                v4 = *(float_u *)v18;
            }
        }
        v23 = *(float_u *)v6;
        if (v4 == v23) {
            if (v1 != -1) {
                *(uint32_u *)(v6 + 16) = v1;
                v3 = 1;
                goto continue_b55;
            }
            v24 = a1->f0x19c_f32;
            v25 = a1->f0x78_64;
            if (v24 == a4) {
                v26 = a1->f0x198_f32;
                if (v4 == v26) {
                    v1 = (uint32_t)v25 - 1;
                    *(uint32_u *)(v6 + 16) = v1;
                    v3 = 1;
                    goto continue_b55;
                }
            }
            a1->f0x198_f32 = v4;
            a1->f0x19c_f32 = a4;
            v27 = v25 >> 4;
            if (v27 >= a1->f0x80_64) {
                v28 = a1->f0x88_64;
                if (v28 <= v27) {
                    v29 = (struct s_1453a36d0_0 *)a1->f0x70_64;
                    if (a1->f0x90_64 == 0) {
                        a1->f0x88_64 = 16;
                        a1->f0x90_64 = ((uint64_t)(sub_1453a36d0(v29, 128)));
                    } else {
                        v30 = (void *)sub_1453a36d0(v29, v28 << 4);
                        memcpy(v30, ((void *)(a1->f0x90_64)), a1->f0x80_64 << 3);
                        a1->f0x90_64 = (uint64_t)v30;
                        a1->f0x88_64 = a1->f0x88_64 << 1;
                    }
                }
                v31 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), 192)));
                *(uint64_u *)(a1->f0x90_64 + (v27 << 3)) = v31;
                a1->f0x80_64 = a1->f0x80_64 + 1;
                v25 = a1->f0x78_64;
            }
            v32 = v25 + 1;
            v33 = *(uint64_u *)(a1->f0x90_64 + (v27 << 3)) + (uint64_t)((uint32_t)v25 & 0xf) * 12;
            *(float_u *)v33 = v4;
            *(float_u *)(v33 + 4) = a4;
            *(uint32_u *)(v33 + 8) = 1;
            a1->f0x78_64 = v32;
            v1 = (uint32_t)v32 - 1;
            *(uint32_u *)(v6 + 16) = v1;
            v3 = 1;
            goto continue_b55;
        }
        v3 = 1;
        if (!(v4 >= v23)) goto continue_b55;
        if (!(*(float_u *)(v6 + 4) >= v4)) goto continue_b55;
        if (v1 != -1) {
            v14 = *(uint32_u *)(v6 + 16);
        } else {
            v34 = a1->f0x19c_f32;
            v35 = a1->f0x78_64;
            if (v34 == a4) {
                v36 = a1->f0x198_f32;
                if (v4 == v36) {
                    v1 = (uint32_t)v35 - 1;
                    v14 = *(uint32_u *)(v6 + 16);
                    goto L_b50;
                }
            }
            a1->f0x198_f32 = v4;
            a1->f0x19c_f32 = a4;
            v37 = v35 >> 4;
            if (v37 >= a1->f0x80_64) {
                v38 = a1->f0x88_64;
                if (v38 <= v37) {
                    v39 = (struct s_1453a36d0_0 *)a1->f0x70_64;
                    if (a1->f0x90_64 == 0) {
                        a1->f0x88_64 = 16;
                        a1->f0x90_64 = ((uint64_t)(sub_1453a36d0(v39, 128)));
                    } else {
                        v40 = (void *)sub_1453a36d0(v39, v38 << 4);
                        memcpy(v40, ((void *)(a1->f0x90_64)), a1->f0x80_64 << 3);
                        a1->f0x90_64 = (uint64_t)v40;
                        a1->f0x88_64 = a1->f0x88_64 << 1;
                    }
                }
                v41 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x70_64)), 192)));
                *(uint64_u *)(a1->f0x90_64 + (v37 << 3)) = v41;
                a1->f0x80_64 = a1->f0x80_64 + 1;
                v35 = a1->f0x78_64;
            }
            v42 = v35 + 1;
            v43 = *(uint64_u *)(a1->f0x90_64 + (v37 << 3)) + (uint64_t)((uint32_t)v35 & 0xf) * 12;
            *(float_u *)v43 = v4;
            *(float_u *)(v43 + 4) = a4;
            *(uint32_u *)(v43 + 8) = 1;
            a1->f0x78_64 = v42;
            v1 = (uint32_t)v42 - 1;
            v14 = *(uint32_u *)(v6 + 16);
        }
    L_b50:
        if ((uint32_t)v14 != -1) {
            if ((uint32_t)v14 != v1) {
                sub_1445766c0(a1, v14, v1);
            }
        }
        *(uint32_u *)(v6 + 16) = v1;
        v44 = (void *)(v6 + 12);
        if (*(uint32_u *)v44 == -1) {
            *(uint32_u *)v44 = v1;
        }
    continue_b55:
        v45 = v2 + 1;
        v2 = v45;
    } while (v2 < a1->f0x194_32);
    return v1;
}

void sub_1445766c0(struct s_1445766c0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v15, *v17, *v22;
    uint128_t v2, v3, v6, v7, v8, v9;
    float v4, v5, v25;
    uint64_t v10, v11, v12, v13, v16, v18, v19, v20, v21, v23, v24;
    struct s_1453a36d0_0 *v14;

    v1 = (void *)a1->f0x90_64;
    v2 = v_fsub32x4((uint128_t)*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(a3 >> 4) << 3)) + (uint64_t)(a3 & 0xf) * 12), (uint128_t)*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(a2 >> 4) << 3)) + (uint64_t)(a2 & 0xf) * 12));
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = v4 + v4;
    if (v5 != 0.0f) {
        v6 = insert128(v3, as_u32(as_f32((uint32_t)v3) / v5), 0, 32);
        v7 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32), v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6);
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))), insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v7)), 0, 32), v7);
        v9 = insert128(v8, as_u32(as_f32((uint32_t)v8) + -0.5f), 0, 32);
    } else {
        v9 = 0;
    }
    v10 = a1->f0x280_64;
    v11 = a1->f0x288_64;
    v12 = v10 >> 4;
    if (v12 >= v11) {
        v13 = a1->f0x290_64;
        if (v13 <= v12) {
            v14 = (struct s_1453a36d0_0 *)a1->f0x278_64;
            if (a1->f0x298_64 == 0) {
                a1->f0x290_64 = 16;
                a1->f0x298_64 = ((uint64_t)(sub_1453a36d0(v14, 128)));
            } else {
                v15 = (void *)sub_1453a36d0(v14, v13 << 4);
                memcpy(v15, ((void *)(a1->f0x298_64)), a1->f0x288_64 << 3);
                a1->f0x298_64 = (uint64_t)v15;
                a1->f0x290_64 = a1->f0x290_64 << 1;
            }
        }
        v16 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x278_64)), 192)));
        *(uint64_u *)(a1->f0x298_64 + (v12 << 3)) = v16;
        v10 = a1->f0x280_64;
        v11 = a1->f0x288_64 + 1;
        a1->f0x288_64 = v11;
    }
    v17 = (void *)a1->f0x298_64;
    v18 = v10 + 1;
    v19 = v18 >> 4;
    v20 = *(uint64_u *)(((char *)(v17)) + (v12 << 3)) + (uint64_t)((uint32_t)v10 & 0xf) * 12;
    *(uint32_u *)v20 = a2;
    *(uint32_u *)(v20 + 4) = a3;
    *(uint32_u *)(v20 + 8) = v9;
    a1->f0x280_64 = v18;
    if (v19 >= v11) {
        v21 = a1->f0x290_64;
        if (v21 <= v19) {
            v22 = (void *)sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x278_64)), v21 << 4);
            memcpy(v22, ((void *)(a1->f0x298_64)), a1->f0x288_64 << 3);
            a1->f0x298_64 = (uint64_t)v22;
            a1->f0x290_64 = a1->f0x290_64 << 1;
        }
        v23 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0x278_64)), 192)));
        *(uint64_u *)(a1->f0x298_64 + (v19 << 3)) = v23;
        a1->f0x288_64 = a1->f0x288_64 + 1;
        v17 = (void *)a1->f0x298_64;
        v18 = a1->f0x280_64;
    }
    v24 = *(uint64_u *)(((char *)(v17)) + (v19 << 3)) + (uint64_t)((uint32_t)v18 & 0xf) * 12;
    *(uint32_u *)v24 = a3;
    *(uint32_u *)(v24 + 4) = a2;
    v25 = as_f32((uint32_t)v9) + -1.0f;
    *(uint32_u *)(v24 + 8) = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v25 < -1.0f), 0, 32), insert128(v9, as_u32(as_f32((uint32_t)v9) + 1.0f), 0, 32), insert128(v9, as_u32(v25), 0, 32));
    a1->f0x280_64 = v18 + 1;
    return;
}

void sub_144576940(struct s_144576940_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v19, v20, v22, v23, v29, v36,
        v43, v48, v54, v55, v58, v60, v61, v64, v76, v78, v83, v84;
    void *v4, *v14, *v18, *v30, *v37, *v47, *v49, *v59, *v62, *v65, *v77;
    uint32_t v15;
    struct s_144576940_32 *v21;
    struct s_144576940_33 *v24;
    float v25, v26, v27, v28, v32, v33, v34, v35, v39, v41, v42, v44, v45, v46, v51, v52, v53, v66, v68,
        v69, v71, v72, v73, v74, v75, v79, v80, v81, v82;
    struct s_144576940_34 *v31, *v50;
    struct s_144576940_35 *v38;
    bool v40, v70;
    struct s_144576940_38 *v56;
    int64_t v57;
    struct s_144576940_36 *v63;
    struct s_144576940_37 *v67;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[648];

    if (a2 <= 1) {
        return;
    }
    v1 = 0;
    v2 = (uint64_t)local_2c8;
    for (;;) {
        v3 = a2 - v1;
        if ((int64_t)v3 >= 10) {
            v4 = (void *)a1->f0x20_64;
            local_2d8 = v2;
            v5 = (v3 >> 1) + v1;
            v6 = v1 >> 4;
            v7 = (uint32_t)v1 & 0xf;
            local_2e0 = v7;
            v8 = v6 << 3;
            v9 = *(uint64_u *)(((char *)(v4)) + v8) + (v7 << 3);
            v10 = *(uint64_u *)v9;
            v11 = *(uint64_u *)(((char *)(v4)) + (v5 >> 4 << 3)) + ((uint64_t)((uint32_t)v5 & 0xf) << 3);
            *(uint64_u *)v9 = *(uint64_u *)v11;
            *(uint64_u *)v11 = v10;
            v12 = v1 + 1;
            v13 = a2 - 1;
            v14 = (void *)a1->f0x20_64;
            v15 = (uint32_t)v12 & 0xf;
            v16 = (uint32_t)v13 & 0xf;
            v17 = v12 >> 4 << 3;
            v18 = *(ptr_u *)(((char *)(v14)) + v17);
            v19 = v13 >> 4 << 3;
            v20 = (uint64_t)v15 << 3;
            v21 = ((struct s_140256000_2 *)(*(ptr_u *)(((char *)(v18)) + v20)));
            v22 = v16 << 3;
            v23 = *(uint64_u *)(((char *)(v14)) + v19) + v22;
            v24 = ((struct s_140256000_2 *)(*(ptr_u *)v23));
            v25 = v24->f0x8_f32;
            v26 = v21->f0x8_f32;
            if (v25 != v26) {
                if (!(v26 > v25)) goto L_b8;
            } else {
                v27 = v24->f0xc_f32;
                v28 = v21->f0xc_f32;
                if (v27 != v28) {
                    if (!(v28 > v27)) goto L_b8;
                } else if (!(v21->f0x10_f32 > v24->f0x10_f32)) goto L_b8;
            }
            *(ptr_u *)v23 = v21;
            v29 = v15 << 3;
            *(ptr_u *)(((char *)(v18)) + v29) = v24;
            v14 = (void *)a1->f0x20_64;
            v18 = *(ptr_u *)(((char *)(v14)) + v17);
            v21 = ((struct s_140256000_2 *)(*(ptr_u *)(((char *)(v18)) + v29)));
            v26 = v21->f0x8_f32;
        L_b8:
            v30 = *(ptr_u *)(((char *)(v14)) + v8);
            v31 = ((struct s_140256000_2 *)(*(ptr_u *)(((char *)(v30)) + (local_2e0 << 3))));
            v32 = v31->f0x8_f32;
            if (v32 != v26) {
                if (!(v26 > v32)) {
                    v33 = v32;
                    goto L_b12;
                }
            } else {
                v34 = v31->f0xc_f32;
                v35 = v21->f0xc_f32;
                if (v34 != v35) {
                    if (!(v35 > v34)) {
                        v33 = v32;
                        goto L_b12;
                    }
                } else if (!(v21->f0x10_f32 > v31->f0x10_f32)) {
                    v33 = v32;
                    goto L_b12;
                }
            }
            v36 = (uint32_t)(local_2e0 << 3);
            *(ptr_u *)(((char *)(v30)) + v36) = v21;
            *(ptr_u *)(((char *)(v18)) + v20) = v31;
            v14 = (void *)a1->f0x20_64;
            v30 = *(ptr_u *)(((char *)(v14)) + v8);
            v31 = ((struct s_140256000_2 *)(*(ptr_u *)(((char *)(v30)) + v36)));
            v33 = v31->f0x8_f32;
        L_b12:
            v37 = *(ptr_u *)(((char *)(v14)) + v19);
            local_2d0 = v6;
            v38 = ((struct s_140256000_2 *)(*(ptr_u *)(((char *)(v37)) + v22)));
            v39 = v38->f0x8_f32;
            if (v39 != v33) {
                v40 = !(v33 > v39);
            } else {
                v41 = v38->f0xc_f32;
                v42 = v31->f0xc_f32;
                if (v41 != v42) {
                    v40 = !(v42 > v41);
                } else {
                    v40 = !(v31->f0x10_f32 > v38->f0x10_f32);
                }
            }
            if (v40) {
            L_b54:
                for (;;) {
                    v43 = v12 + 1;
                    v16 = (uint32_t)v43 & 0xf;
                    v37 = *(ptr_u *)(((char *)(v14)) + (v43 >> 4 << 3));
                    v38 = ((struct s_140256000_2 *)(*(ptr_u *)(((char *)(v37)) + (v16 << 3))));
                    v44 = v38->f0x8_f32;
                    if (v44 != v33) {
                        if (!(v33 > v44)) break;
                    } else {
                        v45 = v38->f0xc_f32;
                        v46 = v31->f0xc_f32;
                        if (v45 != v46) {
                            if (!(v46 > v45)) break;
                        } else if (!(v31->f0x10_f32 > v38->f0x10_f32)) break;
                    }
                    v12 = v43;
                }
                for (;;) {
                    v13 = v13 - 1;
                    v47 = *(ptr_u *)(((char *)(v14)) + (v13 >> 4 << 3));
                    v48 = (uint32_t)v13 & 0xf;
                    v49 = ((char *)(v47)) + (v48 << 3);
                    v50 = ((struct s_140256000_2 *)(*(ptr_u *)v49));
                    v51 = v50->f0x8_f32;
                    if (v33 != v51) {
                        if (!(v51 > v33)) break;
                    } else {
                        v52 = v31->f0xc_f32;
                        v53 = v50->f0xc_f32;
                        if (v52 != v53) {
                            if (!(v53 > v52)) break;
                        } else if (!(v50->f0x10_f32 > v31->f0x10_f32)) break;
                    }
                }
                if ((int64_t)v12 >= (int64_t)v13) {
                    *(ptr_u *)(((char *)(v30)) + (local_2e0 << 3)) = v50;
                    *(ptr_u *)v49 = v31;
                    if ((int64_t)(v13 - v1) <= (int64_t)(a2 - v43)) {
                        v54 = a2;
                        a2 = v13;
                        v13 = v54;
                    } else {
                        v55 = v1;
                        v1 = v43;
                        v43 = v55;
                    }
                    v56 = (struct s_144576940_38 *)local_2d8;
                    v56->f0x0_64 = v43;
                    v56->f0x8_64 = v13;
                    v2 = (uint64_t)v56 + 16;
                    continue;
                }
                v31 = v50;
                v30 = v47;
                v6 = local_2d0;
                v12 = v43;
            } else {
                v48 = local_2e0;
            }
            *(ptr_u *)(((char *)(v37)) + (v16 << 3)) = v31;
            *(ptr_u *)(((char *)(v30)) + (v48 << 3)) = v38;
            v14 = (void *)a1->f0x20_64;
            v30 = *(ptr_u *)(((char *)(v14)) + (v6 << 3));
            v31 = ((struct s_140256000_2 *)(*(ptr_u *)(((char *)(v30)) + (local_2e0 << 3))));
            v33 = v31->f0x8_f32;
            goto L_b54;
        }
        v57 = v1 + 1;
        if (v57 < (int64_t)a2) {
            v58 = 0;
            do {
                v59 = (void *)a1->f0x20_64;
                v60 = v1 + 1;
                v61 = (uint32_t)v1 & 0xf;
                v62 = *(ptr_u *)(((char *)(v59)) + (v1 >> 4 << 3));
                v63 = ((struct s_140256000_2 *)(*(ptr_u *)(((char *)(v62)) + (v61 << 3))));
                v64 = (uint32_t)v60 & 0xf;
                v65 = *(ptr_u *)(((char *)(v59)) + (v60 >> 4 << 3));
                v66 = v63->f0x8_f32;
                v67 = ((struct s_140256000_2 *)(*(ptr_u *)(((char *)(v65)) + (v64 << 3))));
                v68 = v67->f0x8_f32;
                if (f32_lessgreater(v68, v66)) {
                    v69 = v68;
                    v70 = !(v66 > v69);
                } else if (f32_unordered(v68, v66)) {
                    v71 = v68;
                    v70 = !(v66 > v71);
                } else {
                    v72 = v67->f0xc_f32;
                    v73 = v63->f0xc_f32;
                    if (f32_lessgreater(v72, v73)) {
                        v74 = v72;
                        v70 = !(v73 > v74);
                    } else if (!f32_unordered(v72, v73)) {
                        v70 = !(v63->f0x10_f32 > v67->f0x10_f32);
                    } else {
                        v75 = v72;
                        v70 = !(v73 > v75);
                    }
                }
                if (v70) goto continue_b31;
                v76 = v58;
                for (;;) {
                    *(ptr_u *)(((char *)(v65)) + (v64 << 3)) = v63;
                    *(ptr_u *)(((char *)(v62)) + (v61 << 3)) = v67;
                    if (v76 == 0) break;
                    v77 = (void *)a1->f0x20_64;
                    v78 = v1 - 1;
                    v61 = (uint32_t)v78 & 0xf;
                    v62 = *(ptr_u *)(((char *)(v77)) + (v78 >> 4 << 3));
                    v65 = *(ptr_u *)(((char *)(v77)) + (v1 >> 4 << 3));
                    v64 = (uint32_t)v1 & 0xf;
                    v63 = ((struct s_140256000_2 *)(*(ptr_u *)(((char *)(v62)) + (v61 << 3))));
                    v67 = ((struct s_140256000_2 *)(*(ptr_u *)(((char *)(v65)) + (v64 << 3))));
                    v79 = v67->f0x8_f32;
                    v80 = v63->f0x8_f32;
                    if (v79 != v80) {
                        v81 = v79;
                    } else {
                        v82 = v67->f0xc_f32;
                        v80 = v63->f0xc_f32;
                        if (v82 == v80) {
                            if (v63->f0x10_f32 > v67->f0x10_f32) goto continue_b29;
                            break;
                        }
                        v81 = v82;
                    }
                    if (!(v80 > v81)) break;
                continue_b29:
                    v76 = v76 + 1;
                    v1 = v78;
                }
            continue_b31:
                v83 = v57 + 1;
                v1 = v57;
                v57 = v83;
                v58 = v58 - 1;
            } while ((uint64_t)v57 != a2);
        }
        if (v2 <= (uint64_t)local_2c8) break;
        v84 = v2 - 16;
        a2 = *(uint64_u *)(v2 - 8);
        v1 = *(uint64_u *)v84;
        v2 = v84;
    }
    return;
}

void sub_144576df0(struct s_144576df0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v7, v9, v10, v11, v13, v14, v20, v21, v23, v26, v27, v28, v32, v34, v36,
        v37, v39, v41, v42, v44, v49, v54, v59, v62, v63, v69, v70;
    int64_t v4, v61;
    void *v6, *v8, *v12, *v15, *v16, *v17, *v18, *v19, *v22, *v25, *v29, *v30, *v31, *v35, *v38, *v43,
        *v45, *v46, *v47, *v50, *v51, *v52, *v53, *v55, *v56, *v57, *v58, *v64, *v65, *v66, *v68;
    uint32_t v24, v33;
    float v40, v48, v60;
    struct s_144576df0_32 *v67;
    uint128_t local_2f8;
    uint32_t local_2e8;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[648];

    if (a2 <= 1) {
        return;
    }
    v1 = 0;
    v2 = (uint64_t)local_2c8;
    for (;;) {
        v3 = a2 - v1;
        if ((int64_t)v3 < 10) {
            v4 = v1 + 1;
            if (v4 < (int64_t)a2) {
                v5 = 0;
                do {
                    v6 = (void *)a1->f0x20_64;
                    v7 = (uint32_t)v1 & 3;
                    v8 = *(ptr_u *)(((char *)(v6)) + (v1 >> 2 << 3));
                    v9 = v1 + 1;
                    v10 = (uint64_t)v8 + v7 * 20;
                    v11 = (uint32_t)v9 & 3;
                    v12 = *(ptr_u *)(((char *)(v6)) + (v9 >> 2 << 3));
                    v13 = v5;
                    for (;;) {
                        if (!(*(float_u *)(v10 + 8) > *(float_u *)(((char *)(v12)) + v11 * 20 + 8))) break;
                        v14 = v1;
                        v15 = ((char *)(v12)) + v11 * 20;
                        v16 = ((char *)(v15)) + 16;
                        local_2e8 = *(uint32_u *)v16;
                        local_2f8 = *(uint128_u *)v15;
                        v17 = ((char *)(v8)) + v7 * 20;
                        v18 = ((char *)(v17)) + 16;
                        *(uint32_u *)v16 = *(uint32_u *)v18;
                        *(uint128_u *)v15 = *(uint128_u *)v17;
                        *(uint32_u *)v18 = local_2e8;
                        *(uint128_u *)v17 = local_2f8;
                        if (v13 == 0) break;
                        v19 = (void *)a1->f0x20_64;
                        v1 = v14 - 1;
                        v7 = (uint32_t)v1 & 3;
                        v8 = *(ptr_u *)(((char *)(v19)) + (v1 >> 2 << 3));
                        v10 = (uint64_t)v8 + v7 * 20;
                        v11 = (uint32_t)v14 & 3;
                        v12 = *(ptr_u *)(((char *)(v19)) + (v14 >> 2 << 3));
                        v13 = v13 + 1;
                    }
                    v20 = v4 + 1;
                    v1 = v4;
                    v4 = v20;
                    v5 = v5 - 1;
                } while ((uint64_t)v4 != a2);
            }
            if (v2 <= (uint64_t)local_2c8) break;
            v21 = v2 - 16;
            a2 = *(uint64_u *)(v2 - 8);
            v1 = *(uint64_u *)v21;
            v2 = v21;
        } else {
            v22 = (void *)a1->f0x20_64;
            local_2d0 = v2;
            v23 = (v3 >> 1) + v1;
            v24 = (uint32_t)v1 & 3;
            v25 = *(ptr_u *)(((char *)(v22)) + (v23 >> 2 << 3));
            v26 = v1 >> 2 << 3;
            v27 = (uint64_t)v24 * 20;
            v28 = *(uint64_u *)(((char *)(v22)) + v26) + v27;
            v29 = (void *)(v28 + 16);
            local_2e8 = *(uint32_u *)v29;
            local_2f8 = *(uint128_u *)v28;
            v30 = ((char *)(v25)) + (uint64_t)((uint32_t)v23 & 3) * 20;
            v31 = ((char *)(v30)) + 16;
            *(uint32_u *)v29 = *(uint32_u *)v31;
            v32 = v1 + 1;
            v33 = (uint32_t)v32 & 3;
            *(uint128_u *)v28 = *(uint128_u *)v30;
            *(uint32_u *)v31 = local_2e8;
            *(uint128_u *)v30 = local_2f8;
            v34 = a2 - 1;
            v35 = (void *)a1->f0x20_64;
            v36 = v34 >> 2;
            local_2d8 = v36;
            v37 = v32 >> 2 << 3;
            v38 = *(ptr_u *)(((char *)(v35)) + v37);
            v39 = (uint64_t)v33 * 20;
            v40 = *(float_u *)(((char *)(v38)) + v39 + 8);
            v41 = (uint64_t)((uint32_t)v34 & 3) * 20;
            v42 = *(uint64_u *)(((char *)(v35)) + (v36 << 3)) + v41;
            if (v40 > *(float_u *)(v42 + 8)) {
                v43 = (void *)(v42 + 16);
                v44 = (uint64_t)(v33 << 2) * 5;
                local_2e8 = *(uint32_u *)v43;
                local_2f8 = *(uint128_u *)v42;
                v45 = ((char *)(v38)) + v44;
                v46 = ((char *)(v45)) + 16;
                *(uint32_u *)v43 = *(uint32_u *)v46;
                *(uint128_u *)v42 = *(uint128_u *)v45;
                *(uint32_u *)v46 = local_2e8;
                *(uint128_u *)v45 = local_2f8;
                v35 = (void *)a1->f0x20_64;
                v38 = *(ptr_u *)(((char *)(v35)) + v37);
                v40 = *(float_u *)(((char *)(v38)) + v44 + 8);
            }
            v47 = *(ptr_u *)(((char *)(v35)) + v26);
            v48 = *(float_u *)(((char *)(v47)) + v27 + 8);
            if (v40 > v48) {
                v49 = (uint64_t)(v24 << 2) * 5;
                v50 = ((char *)(v47)) + v49;
                v51 = ((char *)(v50)) + 16;
                local_2e8 = *(uint32_u *)v51;
                local_2f8 = *(uint128_u *)v50;
                v52 = ((char *)(v38)) + v39;
                v53 = ((char *)(v52)) + 16;
                *(uint32_u *)v51 = *(uint32_u *)v53;
                *(uint128_u *)v50 = *(uint128_u *)v52;
                *(uint32_u *)v53 = local_2e8;
                *(uint128_u *)v52 = local_2f8;
                v35 = (void *)a1->f0x20_64;
                v47 = *(ptr_u *)(((char *)(v35)) + v26);
                v48 = *(float_u *)(((char *)(v47)) + v49 + 8);
            }
            v54 = *(uint64_u *)(((char *)(v35)) + (local_2d8 << 3)) + v41;
            if (v48 > *(float_u *)(v54 + 8)) {
                v55 = (void *)(v54 + 16);
                local_2e8 = *(uint32_u *)v55;
                local_2f8 = *(uint128_u *)v54;
                v56 = ((char *)(v47)) + v27;
                v57 = ((char *)(v56)) + 16;
                *(uint32_u *)v55 = *(uint32_u *)v57;
                *(uint128_u *)v54 = *(uint128_u *)v56;
                *(uint32_u *)v57 = local_2e8;
                *(uint128_u *)v56 = local_2f8;
            }
            for (;;) {
                v58 = (void *)a1->f0x20_64;
                v59 = *(uint64_u *)(((char *)(v58)) + v26) + v27;
                v60 = *(float_u *)(v59 + 8);
                v61 = v32;
                for (;;) {
                    v32 = v61 + 1;
                    v62 = *(uint64_u *)(((char *)(v58)) + (v32 >> 2 << 3)) + (uint64_t)((uint32_t)v32 & 3) * 20;
                    if (v60 > *(float_u *)(v62 + 8)) {
                        v61 = v32;
                    } else {
                        break;
                    }
                }
                do {
                    v34 = v34 - 1;
                    v63 = *(uint64_u *)(((char *)(v58)) + (v34 >> 2 << 3)) + (uint64_t)((uint32_t)v34 & 3) * 20;
                } while (*(float_u *)(v63 + 8) > v60);
                if (v61 >= (int64_t)v34) break;
                v64 = (void *)(v62 + 16);
                local_2e8 = *(uint32_u *)v64;
                local_2f8 = *(uint128_u *)v62;
                v65 = (void *)(v63 + 16);
                *(uint32_u *)v64 = *(uint32_u *)v65;
                *(uint128_u *)v62 = *(uint128_u *)v63;
                *(uint32_u *)v65 = local_2e8;
                *(uint128_u *)v63 = local_2f8;
            }
            v66 = (void *)(v59 + 16);
            v67 = (struct s_144576df0_32 *)local_2d0;
            local_2e8 = *(uint32_u *)v66;
            local_2f8 = *(uint128_u *)v59;
            v68 = (void *)(v63 + 16);
            *(uint32_u *)v66 = *(uint32_u *)v68;
            *(uint128_u *)v59 = *(uint128_u *)v63;
            *(uint32_u *)v68 = local_2e8;
            *(uint128_u *)v63 = local_2f8;
            if ((int64_t)(v34 - v1) <= (int64_t)(a2 - v32)) {
                v69 = a2;
                a2 = v34;
                v34 = v69;
            } else {
                v70 = v1;
                v1 = v32;
                v32 = v70;
            }
            v67->f0x0_64 = v32;
            v67->f0x8_64 = v34;
            v2 = (uint64_t)v67 + 16;
        }
    }
    return;
}

void sub_144577250(struct s_144577250_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v6, v7, v9, v10, v13, v14, v15, v20, v21, v22, v25, v26, v27, v30, v31, v32,
        v33, v35, v39, v40, v41, v44, v45;
    void *v3, *v12, *v19, *v29, *v34, *v43;
    uint32_t v5, v16, v17, v18, v36, v37;
    float v8, v23, v24;
    struct s_1453a36d0_0 *v11, *v28;
    uint128_t v38;
    struct s_1453a36d0_0 *v42;
    uint64_t local_70;

    v1 = a1->f0xd0_64;
    if (a3 == 0) {
        v2 = v1 >> 4;
    } else {
        v3 = (void *)a1->f0x68_64;
        v4 = a1->f0xd8_64;
        v5 = a2 + a4;
        v2 = v1 >> 4;
        v6 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v5 >> 4) << 3)) + ((uint64_t)(v5 & 0xf) << 3);
        v7 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(a2 >> 4) << 3)) + ((uint64_t)(a2 & 0xf) << 3);
        v8 = (*(float_u *)v6 - *(float_u *)v7) / (*(float_u *)(v6 + 4) - *(float_u *)(v7 + 4));
        if (v2 < v4) {
            v9 = v1;
        } else {
            v10 = a1->f0xe0_64;
            if (v10 <= v2) {
                v11 = (struct s_1453a36d0_0 *)a1->f0xc8_64;
                if (a1->f0xe8_64 == 0) {
                    a1->f0xe0_64 = 16;
                    a1->f0xe8_64 = ((uint64_t)(sub_1453a36d0(v11, 128)));
                } else {
                    v12 = (void *)sub_1453a36d0(v11, v10 << 4);
                    memcpy(v12, ((void *)(a1->f0xe8_64)), a1->f0xd8_64 << 3);
                    a1->f0xe8_64 = (uint64_t)v12;
                    a1->f0xe0_64 = a1->f0xe0_64 << 1;
                }
            }
            v13 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0xc8_64)), 384)));
            *(uint64_u *)(a1->f0xe8_64 + (v2 << 3)) = v13;
            v9 = a1->f0xd0_64;
            v4 = a1->f0xd8_64 + 1;
            a1->f0xd8_64 = v4;
        }
        v14 = v9 + 1;
        v15 = *(uint64_u *)(a1->f0xe8_64 + (v2 << 3)) + (uint64_t)((uint32_t)v9 & 0xf) * 24;
        *(uint32_u *)v15 = a2;
        *(uint32_u *)(v15 + 4) = v5;
        *(float_u *)(v15 + 8) = v8;
        *(uint64_u *)(v15 + 16) = 0;
        a1->f0xd0_64 = v14;
        if (a3 != 1) {
            local_70 = v1;
            v16 = v5;
            v17 = a2 + ((uint64_t)a4 << 1);
            v18 = a3 - 1;
            do {
                v19 = (void *)a1->f0x68_64;
                v20 = v14 >> 4;
                v21 = *(uint64_u *)(((char *)(v19)) + ((uint64_t)(v17 >> 4) << 3)) + ((uint64_t)(v17 & 0xf) << 3);
                v22 = *(uint64_u *)(((char *)(v19)) + ((uint64_t)(v16 >> 4) << 3)) + ((uint64_t)(v16 & 0xf) << 3);
                v23 = *(float_u *)v21 - *(float_u *)v22;
                v24 = *(float_u *)(v21 + 4) - *(float_u *)(v22 + 4);
                if (v20 < v4) {
                    v25 = v14;
                    v26 = v20;
                    goto continue_b16;
                }
                v27 = a1->f0xe0_64;
                if (v27 <= v20) {
                    v28 = (struct s_1453a36d0_0 *)a1->f0xc8_64;
                    if (a1->f0xe8_64 == 0) {
                        a1->f0xe0_64 = 16;
                        a1->f0xe8_64 = ((uint64_t)(sub_1453a36d0(v28, 128)));
                    } else {
                        v29 = (void *)sub_1453a36d0(v28, v27 << 4);
                        memcpy(v29, ((void *)(a1->f0xe8_64)), a1->f0xd8_64 << 3);
                        a1->f0xe8_64 = (uint64_t)v29;
                        a1->f0xe0_64 = a1->f0xe0_64 << 1;
                    }
                }
                v30 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0xc8_64)), 384)));
                *(uint64_u *)(a1->f0xe8_64 + (v20 << 3)) = v30;
                v25 = a1->f0xd0_64;
                v4 = a1->f0xd8_64 + 1;
                a1->f0xd8_64 = v4;
                v26 = v25 >> 4;
            continue_b16:
                v14 = v25 + 1;
                v31 = v25 - 1;
                v32 = (uint64_t)(((uint32_t)v25 & 0xf) << 3) * 3;
                v33 = *(uint64_u *)(a1->f0xe8_64 + (v20 << 3)) + v32;
                *(uint32_u *)v33 = v16;
                *(uint32_u *)(v33 + 4) = v17;
                *(float_u *)(v33 + 8) = v23 / v24;
                *(uint64_u *)(v33 + 16) = 0;
                a1->f0xd0_64 = v14;
                v34 = (void *)a1->f0xe8_64;
                *(uint64_u *)(*(uint64_u *)(((char *)(v34)) + (v31 >> 4 << 3)) + (uint64_t)((uint32_t)v31 & 0xf) * 24 + 16) = v32 + *(uint64_u *)(((char *)(v34)) + (v26 << 3));
                v16 = v16 + a4;
                v17 = v17 + a4;
                v18 = v18 - 1;
            } while (v18 != 0);
        }
    }
    v35 = *(uint64_u *)(a1->f0xe8_64 + ((uint64_t)((uint32_t)v2 & 0xfffffff) << 3)) + (uint64_t)((uint32_t)v1 & 0xf) * 24;
    v36 = *(uint32_u *)v35;
    v37 = *(uint32_u *)(v35 + 8);
    v38 = *(uint64_u *)(*(uint64_u *)(a1->f0x68_64 + ((uint64_t)(v36 >> 4) << 3)) + ((uint64_t)(v36 & 0xf) << 3));
    v39 = a1->f0xf8_64;
    v40 = v39 >> 4;
    if (v40 >= a1->f0x100_64) {
        v41 = a1->f0x108_64;
        if (v41 <= v40) {
            v42 = (struct s_1453a36d0_0 *)a1->f0xf0_64;
            if (a1->f0x110_64 == 0) {
                a1->f0x108_64 = 8;
                a1->f0x110_64 = ((uint64_t)(sub_1453a36d0(v42, 64)));
            } else {
                v43 = (void *)sub_1453a36d0(v42, v41 << 4);
                memcpy(v43, ((void *)(a1->f0x110_64)), a1->f0x100_64 << 3);
                a1->f0x110_64 = (uint64_t)v43;
                a1->f0x108_64 = a1->f0x108_64 << 1;
            }
        }
        v44 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(a1->f0xf0_64)), 512)));
        *(uint64_u *)(a1->f0x110_64 + (v40 << 3)) = v44;
        a1->f0x100_64 = a1->f0x100_64 + 1;
        v39 = a1->f0xf8_64;
    }
    v45 = *(uint64_u *)(a1->f0x110_64 + (v40 << 3)) + (((uint32_t)v39 & 0xf) << 5);
    *(uint64_u *)v45 = v35;
    *(uint64_u *)(v45 + 8) = v_shuffle32x4(v38, v38, 1, 0, 6, 7);
    *(uint32_u *)(v45 + 16) = v37;
    *(uint64_u *)(v45 + 20) = 0xffffffff00000000;
    a1->f0xf8_64 = v39 + 1;
    return;
}

void sub_1445776b0(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v11, v12, v14, v28, v30, v32, v33, v34, v39, v40, v41, v42, v44,
        v46;
    void *v7, *v9, *v16, *v38;
    uint32_t v10, v13, v15, v19, v20, v22, v23, v24, v25, v29, v31, v43, v45;
    float v17, v18, v21, v26;
    int64_t v27, v36;
    struct s_1445776b0_33 *v35;
    struct s_1445776b0_34 *v37;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[648];

    local_2d8 = a3;
    if (a2 <= 1) {
        return;
    }
    v1 = (uint64_t)local_2c8;
    v2 = 0;
    for (;;) {
        local_2e8 = v1;
        for (;;) {
            v3 = a2 - v2;
            if ((int64_t)v3 < 10) break;
            v4 = v2 + 1;
            local_2d0 = v2;
            v5 = (v3 >> 1) + v2;
            v6 = (uint32_t)v2 & 0xf;
            v7 = *(ptr_u *)(((char *)(a1)) + (v2 >> 4 << 3));
            v8 = *(uint64_u *)(((char *)(a1)) + (v5 >> 4 << 3)) + ((uint64_t)((uint32_t)v5 & 0xf) << 2);
            v9 = ((char *)(v7)) + (v6 << 2);
            v10 = *(uint32_u *)v9;
            *(uint32_u *)v9 = *(uint32_u *)v8;
            *(uint32_u *)v8 = v10;
            v11 = a2 - 1;
            v12 = *(uint64_u *)(((char *)(a1)) + (v4 >> 4 << 3)) + ((uint64_t)((uint32_t)v4 & 0xf) << 2);
            v13 = *(uint32_u *)v12;
            v14 = *(uint64_u *)(((char *)(a1)) + (v11 >> 4 << 3)) + ((uint64_t)((uint32_t)v11 & 0xf) << 2);
            v15 = *(uint32_u *)v14;
            v16 = *(ptr_u *)(local_2d8 + 32);
            v17 = *(float_u *)(*(uint64_u *)(((char *)(v16)) + ((uint64_t)(v15 >> 4) << 3)) + ((uint64_t)(v15 & 0xf) << 3) + 4);
            v18 = *(float_u *)(*(uint64_u *)(((char *)(v16)) + ((uint64_t)(v13 >> 4) << 3)) + ((uint64_t)(v13 & 0xf) << 3) + 4);
            if (!(v18 > v17)) {
                v17 = v18;
                v19 = v13;
            } else {
                *(uint32_u *)v14 = v13;
                *(uint32_u *)v12 = v15;
                v19 = v15;
            }
            v20 = *(uint32_u *)v9;
            v21 = *(float_u *)(*(uint64_u *)(((char *)(v16)) + ((uint64_t)(v20 >> 4) << 3)) + ((uint64_t)(v20 & 0xf) << 3) + 4);
            if (!(v17 > v21)) {
                v22 = v20;
            } else {
                *(uint32_u *)v9 = v19;
                *(uint32_u *)v12 = v20;
                v23 = *(uint32_u *)v9;
                v21 = *(float_u *)(*(uint64_u *)(((char *)(v16)) + ((uint64_t)(v23 >> 4) << 3)) + ((uint64_t)(v23 & 0xf) << 3) + 4);
                v22 = v23;
            }
            v24 = *(uint32_u *)v14;
            local_2e0 = a2;
            if (!(v21 > *(float_u *)(*(uint64_u *)(((char *)(v16)) + ((uint64_t)(v24 >> 4) << 3)) + ((uint64_t)(v24 & 0xf) << 3) + 4))) {
                v25 = v22;
            } else {
                *(uint32_u *)v14 = v22;
                *(uint32_u *)v9 = v24;
                v25 = v24;
            }
            local_2f0 = v6;
            for (;;) {
                v26 = *(float_u *)(*(uint64_u *)(((char *)(v16)) + ((uint64_t)(v25 >> 4) << 3)) + ((uint64_t)(v25 & 0xf) << 3) + 4);
                v27 = v4;
                for (;;) {
                    v4 = v27 + 1;
                    v28 = *(uint64_u *)(((char *)(a1)) + (v4 >> 4 << 3)) + ((uint64_t)((uint32_t)v4 & 0xf) << 2);
                    v29 = *(uint32_u *)v28;
                    if (v26 > *(float_u *)(*(uint64_u *)(((char *)(v16)) + ((uint64_t)(v29 >> 4) << 3)) + ((uint64_t)(v29 & 0xf) << 3) + 4)) {
                        v27 = v4;
                    } else {
                        break;
                    }
                }
                do {
                    v11 = v11 - 1;
                    v30 = *(uint64_u *)(((char *)(a1)) + (v11 >> 4 << 3)) + ((uint64_t)((uint32_t)v11 & 0xf) << 2);
                    v31 = *(uint32_u *)v30;
                } while (*(float_u *)(*(uint64_u *)(((char *)(v16)) + ((uint64_t)(v31 >> 4) << 3)) + ((uint64_t)(v31 & 0xf) << 3) + 4) > v26);
                if (v27 >= (int64_t)v11) break;
                v32 = local_2f0;
                *(uint32_u *)v28 = v31;
                *(uint32_u *)v30 = v29;
                v25 = *(uint32_u *)(((char *)(v7)) + (v32 << 2));
            }
            v33 = local_2d0;
            *(uint32_u *)(((char *)(v7)) + (local_2f0 << 2)) = v31;
            a2 = local_2e0;
            *(uint32_u *)v30 = v25;
            if ((int64_t)(v11 - v33) <= (int64_t)(a2 - v4)) {
                v2 = v33;
                v33 = v4;
                v34 = a2;
                a2 = v11;
                v11 = v34;
            } else {
                v2 = v4;
            }
            v35 = (struct s_1445776b0_33 *)local_2e8;
            v35->f0x0_64 = v33;
            v35->f0x8_64 = v11;
            local_2e8 = (uint64_t)v35 + 16;
        }
        v36 = v2 + 1;
        if (v36 < (int64_t)a2) {
            v37 = (struct s_1445776b0_34 *)local_2d8;
            local_2f0 = 0xffffffffffffffff;
            local_2e0 = a2;
            v38 = (void *)v37->f0x20_64;
            do {
                v39 = 0;
                do {
                    v40 = v2 + v39;
                    v41 = v36 + v39;
                    v42 = *(uint64_u *)(((char *)(a1)) + (v40 >> 4 << 3)) + ((uint64_t)((uint32_t)v40 & 0xf) << 2);
                    v43 = *(uint32_u *)v42;
                    v44 = *(uint64_u *)(((char *)(a1)) + (v41 >> 4 << 3)) + ((uint64_t)((uint32_t)v41 & 0xf) << 2);
                    v45 = *(uint32_u *)v44;
                    if (!(*(float_u *)(*(uint64_u *)(((char *)(v38)) + ((uint64_t)(v43 >> 4) << 3)) + ((uint64_t)(v43 & 0xf) << 3) + 4) > *(float_u *)(*(uint64_u *)(((char *)(v38)) + ((uint64_t)(v45 >> 4) << 3)) + ((uint64_t)(v45 & 0xf) << 3) + 4))) break;
                    v39 = v39 - 1;
                    *(uint32_u *)v44 = v43;
                    *(uint32_u *)v42 = v45;
                } while (local_2f0 != v39);
                local_2f0 = local_2f0 - 1;
                v36 = v36 + 1;
                v2 = v2 + 1;
            } while ((uint64_t)v36 != local_2e0);
        }
        v46 = local_2e8;
        if (v46 <= (uint64_t)local_2c8) break;
        v1 = v46 - 16;
        a2 = *(uint64_u *)(v46 - 8);
        v2 = *(uint64_u *)v1;
    }
    return;
}

void sub_144577a30(struct s_144577a30_0 *a1, void *a2, uint32_t a3)
{
    struct s_144577a30_32 *v1, *v2, *v3;
    uint8_t local_b4[8];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[53];

    *(uint32_u *)local_68 = *(uint32_u *)(a1->f0x28_64 + (uint64_t)a3 * 20);
    *(v256_u *)&local_68[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_68[48] = 0x3f800000;
    *(uint8_t *)&local_68[52] = 0;
    *(uint64_u *)a2 = 0x7149f2ca7149f2ca;
    *(uint64_u *)(((char *)(a2)) + 8) = 0xf149f2caf149f2ca;
    sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
    v1 = (struct s_144577a30_32 *)a1->f0x58_64;
    if ((uint32_t)VCALL(v1, 8)(v1, local_68, local_a8, local_b4)   == 0) {
        return;
    }
    do {
        v2 = (struct s_144577a30_32 *)a1->f0x58_64;
        if ((*(uint32_u *)&local_b4[4] | *(uint32_u *)local_b4) == 0) {
            VCALL(v2, 10)(v2, local_68);
        } else {
            sub_1453bf040(v2, ((struct s_1407755c0_2 *)(local_88)), ((struct s_1453bf950_1 *)(local_68)), ((struct s_14070b120_2 *)(local_a8)), ((uint64_t)(a2)));
        }
        v3 = (struct s_144577a30_32 *)a1->f0x58_64;
    } while (((uint32_t)VCALL(v3, 8)(v3, local_68, local_a8, local_b4)   & 0xfffffffd) != 0);
    return;
}

struct s_144577b20_0 *sub_144577b20(struct s_144577b20_0 *a1, uint64_t a2, struct class_1466320f8 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v238, *v242;
    v256_t v2, v3, v11, v12, v13, v15, v16, v55;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v30, v40, v44, v48, v49, v51, v52, v54, v58, v61, v63, v90,
        v105, v108, v109, v115, v132, v141, v153, v155, v163, v167, v179, v191, v200, v204, v218, v230;
    float v14, v17, v20, v25, v26, v27, v28, v29, v31, v33, v34, v35, v36, v37, v38, v39, v46, v47, v56,
        v57, v59, v60, v62, v64, v65, v66, v67, v68, v71, v72, v73, v74, v75, v76, v77, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v94, v95, v96, v97, v98, v99, v100, v101, v102, v106, v107,
        v110, v111, v112, v113, v114, v116, v117, v120, v121, v122, v123, v124, v125, v126, v129, v130,
        v131, v133, v134, v135, v136, v137, v138, v139, v140, v145, v146, v147, v148, v149, v154, v156,
        v157, v158, v159, v160, v161, v162, v166, v168, v169, v170, v171, v172, v175, v176, v177, v178,
        v180, v183, v184, v185, v186, v187, v190, v192, v193, v194, v195, v196, v197, v198, v199, v203,
        v205, v206, v207, v208, v209, v210, v213, v214, v215, v216, v217, v219, v222, v223, v224, v225,
        v226, v227;
    uint32_t v18, v19, v21, v22, v23, v24, v32, v41, v42, v43, v50, v53, v70, v79, v92, v104, v119, v128,
        v143, v151, v165, v174, v182, v189, v202, v212, v221, v229, v231, v232, v237;
    uint64_t v45, v69, v78, v91, v93, v103, v118, v127, v142, v144, v150, v152, v164, v173, v181, v188,
        v201, v211, v220, v228, v233, v235, v236, v240, v241;
    struct class_1466320f8 *v234;
    struct s_144577b20_0 *v239;
    uint32_t local_5fc;
    uint32_t local_5f8;
    uint32_t local_5f4;
    uint32_t local_5f0;
    uint32_t local_5ec;
    uint8_t local_5e8[112];
    uint8_t local_578[32];
    uint8_t local_558[144];
    uint8_t local_4c8[32];
    uint8_t local_4a8[32];
    uint8_t local_488[32];
    uint8_t local_468[24];
    uint8_t local_450[872];

    v1 = (void *)a6;
    v2 = *(v256_t *)v1;
    v3 = *(v256_t *)a5;
    a1->f0x180_32 = 0;
    a1->f0x188_64 = a2;
    a1->f0x190_64 = 0;
    a1->f0x198_64 = 72;
    a1->f0x230_64 = (uint64_t)a1 + 416;
    v4 = *(uint128_u *)(((char *)((void *)a3)) + 76);
    v5 = *(uint128_t *)a4;
    v6 = v_shuffle32x4(v4, *(uint128_u *)(((char *)((void *)a3)) + 64), 4, 1, 6, 7);
    v7 = v_shuffle32x4(v4, (uint128_t)a3->f0x5c_32, 0, 4, 2, 3);
    v8 = v_shuffle32x4(v4, *(uint128_u *)(((char *)((void *)a3)) + 68), 4, 5, 2, 3);
    *(v256_u *)local_488 = v3;
    *(v256_u *)&local_558[64] = v2;
    *(v256_u *)local_4c8 = v2;
    v9 = (uint64_t)v6;
    v10 = (uint64_t)v7;
    v11 = zext256_128(v_fmul32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 1, 3, 3)));
    v12 = zext256_128(v_fmuladd32x4(v_shuffle64x2(v9, v9, 0, 0), v_shuffle32x4(v5, v5, 0, 0, 2, 2), v_shuffle64x2(v10, v10, 0, 0)));
    v13 = v_fadd32x8(v_shuffle64x4(v12, v12, 0, 1, 1, 0), v_shuffle64x4(v11, v11, 0, 0, 1, 1));
    *(v256_u *)&local_5e8[80] = v13;
    *(v256_u *)local_558 = v13;
    sub_14538eaf0(((struct s_140185980_3 *)(local_4a8)));
    v14 = *(float_u *)v1;
    v15 = *(v256_u *)&local_5e8[80];
    if (-1e-5f >= v14) {
        *(uint32_u *)local_4c8 = 0xbf800000;
    } else if (v14 >= 1e-5f) {
        *(uint32_u *)local_4c8 = 0x3f800000;
    }
    v16 = *(v256_u *)&local_558[64];
    *(uint128_t *)&local_5e8[16] = extract128_256(v15, 128);
    *(uint128_t *)&local_558[112] = v_shuffle32x4(trunc128_256(v15), trunc128_256(v15), 1, 1, 3, 3);
    *(uint128_t *)&local_5e8[48] = v_shuffle32x4(trunc128_256(v15), trunc128_256(v15), 3, 3, 7, 7);
    *(uint128_t *)&local_5e8[64] = v_shuffle32x4(extract128_256(v15, 128), extract128_256(v15, 128), 1, 1, 3, 3);
    *(uint128_t *)&local_558[48] = v_shuffle32x4(extract128_256(v15, 128), extract128_256(v15, 128), 3, 3, 7, 7);
    *(uint128_t *)&local_558[128] = v_shuffle64x2(extract128_256(v15, 128), extract128_256(v15, 128), 1, 2);
    v17 = as_f32((uint32_t)v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 1, 1, 3, 3));
    if (-1e-5f >= v17) {
        v18 = 0xbf800000;
        *(uint32_u *)&local_4c8[20] = v18;
    } else if (v17 >= 1e-5f) {
        v19 = 0x3f800000;
        *(uint32_u *)&local_4c8[20] = v19;
    }
    v20 = as_f32((uint32_t)v_shuffle32x4(trunc128_256(v16), trunc128_256(v16), 1, 1, 3, 3));
    if (-1e-5f >= v20) {
        v21 = 0xbf800000;
        *(uint32_u *)&local_4c8[4] = v21;
    } else if (v20 >= 1e-5f) {
        v22 = 0x3f800000;
        *(uint32_u *)&local_4c8[4] = v22;
    }
    local_5fc = trunc32_256(v15);
    local_5f8 = extract32_256(v15, 64);
    *(uint128_t *)&local_5e8[32] = v_shuffle64x2(trunc128_256(v15), trunc128_256(v15), 1, 2);
    if (-1e-5f >= as_f32(extract32_256(v16, 128))) {
        v23 = 0xbf800000;
        *(uint32_u *)&local_4c8[16] = v23;
    } else if (as_f32(extract32_256(v16, 128)) >= 1e-5f) {
        v24 = 0x3f800000;
        *(uint32_u *)&local_4c8[16] = v24;
    }
    v25 = -0.5f + *(float_u *)&local_4a8[12];
    *(uint32_u *)&local_4c8[12] = 0;
    *(uint32_u *)&local_4c8[28] = 0;
    *(float_u *)&local_4a8[12] = v25;
    *(float_u *)&local_4a8[28] = -0.5f + *(float_u *)&local_4a8[28];
    sub_14503e1d0(local_4a8, ((struct s_140184d90_1 *)(local_4c8)));
    *(float_u *)&local_4a8[12] = 0.5f + *(float_u *)&local_4a8[12];
    *(float_u *)&local_4a8[28] = 0.5f + *(float_u *)&local_4a8[28];
    sub_14511e990(((struct s_140185980_3 *)(local_488)), ((struct s_14455fc50_35 *)(local_4a8)));
    sub_14538eaf0(((struct s_140185980_3 *)(local_578)));
    sub_144579340(((struct s_140185980_3 *)(local_578)), ((struct s_1401994f0_36 *)(local_558)));
    sub_14503e1d0(local_578, ((struct s_140184d90_1 *)(local_488)));
    v26 = *(float_u *)&local_488[4];
    v27 = *(float_u *)&local_488[12];
    v28 = *(float_u *)&local_488[20];
    v29 = *(float_u *)&local_488[28];
    v30 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    local_5f4 = a3->f0x78_32;
    v31 = v26 * 0.0f;
    local_5f0 = a3->f0x7c_32;
    v32 = a3->f0x74_32;
    *(uint64_u *)local_468 = a2;
    *(uint64_u *)&local_468[8] = 0;
    *(uint64_u *)&local_468[16] = 72;
    *(uint128_t *)local_5e8 = v30;
    *(ptr_u *)&local_450[864] = local_450;
    local_5ec = v32;
    v33 = *(float_u *)local_488;
    v34 = v33 * 0.0f;
    v35 = v27 + v33;
    v36 = *(float_u *)&local_488[16];
    v37 = v36 * 0.0f;
    v38 = v28 * 0.0f;
    v39 = v29 + v36;
    *(float_u *)&local_558[96] = v27 + v26 + v34;
    v40 = *(uint128_t *)&local_558[112];
    v41 = local_5fc;
    *(float_u *)&local_558[44] = v37 + (v28 + v29);
    v42 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), v41, v40);
    sub_1445793c0(a1, ((struct s_1445793c0_1 *)(local_468)), v41, v40, v27 + v34 + v31, v37 + v29 + v38, v42);
    v43 = local_5f8;
    v44 = *(uint128_t *)&local_5e8[48];
    v45 = sub_144579380(((struct s_140303700_1 *)(local_5e8)), v43, v44);
    v46 = as_f32(local_5f4);
    v47 = as_f32(local_5f0);
    sub_1445793c0(a1, ((struct s_1445793c0_1 *)(local_468)), v43, v44, v35 + v31, v39 + v38, (uint32_t)v45);
    v48 = *(uint128_t *)&local_5e8[16];
    v49 = *(uint128_t *)&local_5e8[64];
    v50 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), v48, v49);
    sub_1445793c0(a1, ((struct s_1445793c0_1 *)(local_468)), v48, v49, v35 + v26, v28 + v39, v50);
    v51 = *(uint128_t *)&local_558[128];
    v52 = *(uint128_t *)&local_558[48];
    v53 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), v51, v52);
    sub_1445793c0(a1, ((struct s_1445793c0_1 *)(local_468)), v51, v52, *(uint32_u *)&local_558[96], *(uint32_u *)&local_558[44], v53);
    v54 = *(uint128_t *)&local_5e8[32];
    v55 = *(v256_u *)&local_5e8[80];
    v56 = as_f32(local_5ec);
    v57 = v46 - as_f32((uint32_t)v30);
    *(uint128_t *)&local_558[64] = v30;
    v58 = v_fsub32x4(v54, trunc128_256(v55));
    v59 = v56 - v56;
    v60 = v47 - v56;
    v61 = v_shuffle32x4(v58, v58, 1, 1, 3, 3);
    *(float_u *)&local_5e8[16] = v60;
    *(float_u *)&local_5e8[64] = v59;
    v62 = f32_fma(v59, as_f32((uint32_t)v58), -(as_f32((uint32_t)v61) * v57));
    local_5f8 = as_u32(v60 * 0.5f);
    if (0.001f > as_f32(as_u32(v62) & 0x7fffffff)) {
        v63 = trunc128_256(v55);
    } else {
        v64 = as_f32((uint32_t)v_shuffle32x4(trunc128_256(v55), trunc128_256(v55), 1, 1, 3, 3));
        v65 = f32_fma(v57, v64 - v56, (as_f32((uint32_t)v30) - as_f32(trunc32_256(v55))) * v59) / v62;
        if (-1e-5f > v65) {
            v63 = trunc128_256(v55);
            v54 = *(uint128_t *)&local_5e8[32];
        } else if (v65 > 1.00001f) {
            v63 = trunc128_256(v55);
            v54 = *(uint128_t *)&local_5e8[32];
        } else {
            v66 = f32_fma(v65, as_f32((uint32_t)v58), as_f32(trunc32_256(v55)));
            v67 = as_f32(local_5f8);
            v68 = f32_fma(as_f32((uint32_t)v61), v65, v64);
            *(v256_u *)&local_5e8[80] = zext256_128(insert128(trunc128_256(v55), as_u32(v66), 0, 32));
            v69 = sub_144579380(((struct s_140303700_1 *)(local_5e8)), v66, v68 - v67);
            v70 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), trunc128_256(*(v256_u *)&local_5e8[80]), v67 + v68);
            sub_144579530(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140713410_32 *)(local_578)), trunc128_256(*(v256_u *)&local_5e8[80]), v68, v70, (uint32_t)v69);
            v63 = *(uint64_u *)local_558;
            v54 = *(uint64_u *)&local_558[8];
            v58 = v_fsub32x4(v54, v63);
            v61 = v_shuffle32x4(v58, v58, 1, 1, 3, 3);
            v60 = *(float_u *)&local_5e8[16];
        }
    }
    v71 = v46 - v46;
    local_5fc = as_u32(v57 * 0.5f);
    *(float_u *)&local_5e8[48] = v71;
    v72 = f32_fma(as_f32((uint32_t)v58), v60, -(as_f32((uint32_t)v61) * v71));
    if (!(0.001f > as_f32(as_u32(v72) & 0x7fffffff))) {
        v73 = as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 3, 3));
        v74 = f32_fma(v71, v73 - as_f32(local_5ec), (v46 - as_f32((uint32_t)v63)) * v60) / v72;
        if (!(-1e-5f > v74) && !(v74 > 1.00001f)) {
            v75 = as_f32(local_5fc);
            v76 = f32_fma(v74, as_f32((uint32_t)v58), as_f32((uint32_t)v63));
            v77 = f32_fma(v74, as_f32((uint32_t)v61), v73);
            v78 = sub_144579380(((struct s_140303700_1 *)(local_5e8)), v76 - v75, v77);
            v79 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), v76 + v75, v77);
            sub_144579530(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140713410_32 *)(local_578)), insert128(v58, as_u32(v76), 0, 32), v77, v79, (uint32_t)v78);
            v63 = *(uint64_u *)local_558;
            v54 = *(uint64_u *)&local_558[8];
            v58 = v_fsub32x4(v54, v63);
            v61 = v_shuffle32x4(v58, v58, 1, 1, 3, 3);
            v60 = *(float_u *)&local_5e8[16];
        }
    }
    v80 = as_f32((uint32_t)*(uint128_t *)&local_558[64]);
    *(float_u *)&local_558[128] = v57;
    v81 = v80 - v46;
    v82 = v47 - v47;
    *(float_u *)&local_558[48] = v82;
    v83 = f32_fma(as_f32((uint32_t)v58), v82, -(as_f32((uint32_t)v61) * v81));
    v84 = as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 3, 3));
    if (0.001f > as_f32(as_u32(v83) & 0x7fffffff)) {
        v85 = as_f32((uint32_t)v63);
    } else {
        v86 = f32_fma(v81, v84 - v47, v82 * (v46 - as_f32((uint32_t)v63))) / v83;
        if (-1e-5f > v86 || v86 > 1.00001f) {
            v85 = as_f32((uint32_t)v63);
        } else {
            v87 = as_f32(local_5f8);
            v88 = f32_fma(v86, as_f32((uint32_t)v61), v84);
            v89 = f32_fma(v86, as_f32((uint32_t)v58), as_f32((uint32_t)v63));
            v90 = insert128(v58, as_u32(v89), 0, 32);
            v91 = sub_144579380(((struct s_140303700_1 *)(local_5e8)), v89, v88 - v87);
            v92 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), v89, v88 + v87);
            sub_144579530(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140713410_32 *)(local_578)), v90, v88, v92, (uint32_t)v91);
            v93 = *(uint64_u *)local_558;
            v54 = *(uint64_u *)&local_558[8];
            v58 = v_fsub32x4(v54, (uint128_t)v93);
            v61 = v_shuffle32x4(v58, v58, 1, 1, 3, 3);
            v85 = as_f32((uint32_t)v93);
            v84 = as_f32((uint32_t)(v93 >> 32));
            v60 = *(float_u *)&local_5e8[16];
        }
    }
    v94 = as_f32((uint32_t)*(uint128_t *)&local_558[64]);
    v95 = as_f32(local_5ec);
    *(float_u *)&local_5e8[32] = v81;
    v96 = v94 - v94;
    v97 = v95 - v47;
    v98 = f32_fma(as_f32((uint32_t)v58), v97, -(as_f32((uint32_t)v61) * v96));
    if (!(0.001f > as_f32(as_u32(v98) & 0x7fffffff))) {
        v99 = f32_fma(v96, v84 - v47, v97 * (v94 - v85)) / v98;
        if (!(-1e-5f > v99)) {
            if (!(v99 > 1.00001f)) {
                v100 = f32_fma(v99, as_f32((uint32_t)v58), v85);
                v101 = as_f32(local_5fc);
                v102 = f32_fma(v99, as_f32((uint32_t)v61), v84);
                v103 = sub_144579380(((struct s_140303700_1 *)(local_5e8)), v100 - v101, v102);
                v104 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), v100 + v101, v102);
                sub_144579530(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140713410_32 *)(local_578)), insert128(v58, as_u32(v100), 0, 32), v102, v104, (uint32_t)v103);
                v54 = *(uint64_u *)&local_558[8];
                v60 = *(float_u *)&local_5e8[16];
            }
        }
    }
    v105 = *(uint64_u *)&local_558[16];
    v106 = *(float_u *)&local_558[128];
    v107 = *(float_u *)&local_5e8[64];
    v108 = v_fsub32x4(v105, v54);
    v109 = v_shuffle32x4(v108, v108, 1, 1, 3, 3);
    v110 = f32_fma(v107, as_f32((uint32_t)v108), -(as_f32((uint32_t)v109) * v106));
    if (!(0.001f > as_f32(as_u32(v110) & 0x7fffffff))) {
        v111 = as_f32((uint32_t)v_shuffle32x4(v54, v54, 1, 1, 3, 3));
        v112 = f32_fma(v106, v111 - as_f32(local_5ec), v107 * (v94 - as_f32((uint32_t)v54))) / v110;
        if (-1e-5f > v112) {
            v113 = *(float_u *)&local_5e8[48];
        } else {
            v113 = *(float_u *)&local_5e8[48];
            if (!(v112 > 1.00001f)) {
                v114 = f32_fma(v112, as_f32((uint32_t)v108), as_f32((uint32_t)v54));
                v115 = insert128(v54, as_u32(v114), 0, 32);
                v116 = as_f32(local_5f8);
                v117 = f32_fma(as_f32((uint32_t)v109), v112, v111);
                v118 = sub_144579380(((struct s_140303700_1 *)(local_5e8)), v114, v117 - v116);
                v119 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), v114, v116 + v117);
                sub_144579530(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140713410_32 *)(local_578)), v115, v117, v119, (uint32_t)v118);
                v54 = *(uint64_u *)&local_558[8];
                v108 = v_fsub32x4(v105, v54);
                v109 = v_shuffle32x4(v108, v108, 1, 1, 3, 3);
                v60 = *(float_u *)&local_5e8[16];
            }
        }
    } else {
        v113 = *(float_u *)&local_5e8[48];
    }
    *(uint128_t *)&local_558[96] = v105;
    *(float_u *)&local_5e8[80] = v97;
    v120 = f32_fma(as_f32((uint32_t)v108), v60, -(as_f32((uint32_t)v109) * v113));
    if (!(0.001f > as_f32(as_u32(v120) & 0x7fffffff))) {
        v121 = as_f32((uint32_t)v_shuffle32x4(v54, v54, 1, 1, 3, 3));
        v122 = f32_fma(v113, v121 - as_f32(local_5ec), (as_f32(local_5f4) - as_f32((uint32_t)v54)) * v60) / v120;
        if (-1e-5f > v122) {
            v123 = *(float_u *)&local_5e8[64];
        } else {
            v123 = *(float_u *)&local_5e8[64];
            if (!(v122 > 1.00001f)) {
                v124 = as_f32(local_5fc);
                v125 = f32_fma(v122, as_f32((uint32_t)v108), as_f32((uint32_t)v54));
                v126 = f32_fma(v122, as_f32((uint32_t)v109), v121);
                v127 = sub_144579380(((struct s_140303700_1 *)(local_5e8)), v125 - v124, v126);
                v128 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), v125 + v124, v126);
                sub_144579530(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140713410_32 *)(local_578)), insert128(v108, as_u32(v125), 0, 32), v126, v128, (uint32_t)v127);
                v54 = *(uint64_u *)&local_558[8];
                v108 = v_fsub32x4(*(uint128_t *)&local_558[96], v54);
                v109 = v_shuffle32x4(v108, v108, 1, 1, 3, 3);
                v60 = *(float_u *)&local_5e8[16];
            }
        }
    } else {
        v123 = *(float_u *)&local_5e8[64];
    }
    v129 = *(float_u *)&local_5e8[32];
    v130 = *(float_u *)&local_558[48];
    v131 = f32_fma(as_f32((uint32_t)v108), v130, -(as_f32((uint32_t)v109) * v129));
    v132 = v_shuffle32x4(v54, v54, 1, 1, 3, 3);
    if (!(0.001f > as_f32(as_u32(v131) & 0x7fffffff))) {
        v133 = f32_fma(v129, as_f32((uint32_t)v132) - as_f32(local_5f0), v130 * (as_f32(local_5f4) - as_f32((uint32_t)v54))) / v131;
        if (-1e-5f > v133) {
            v134 = *(float_u *)&local_5e8[80];
            v135 = as_f32((uint32_t)v132);
            v136 = as_f32((uint32_t)*(uint128_t *)&local_558[64]);
            v137 = as_f32((uint32_t)v54);
        } else {
            if (v133 > 1.00001f) {
                v135 = as_f32((uint32_t)v132);
                v137 = as_f32((uint32_t)v54);
            } else {
                v138 = as_f32(local_5f8);
                v139 = f32_fma(v133, as_f32((uint32_t)v109), as_f32((uint32_t)v132));
                v140 = f32_fma(v133, as_f32((uint32_t)v108), as_f32((uint32_t)v54));
                v141 = insert128(v108, as_u32(v140), 0, 32);
                v142 = sub_144579380(((struct s_140303700_1 *)(local_5e8)), v140, v139 - v138);
                v123 = *(float_u *)&local_5e8[64];
                v143 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), v140, v139 + v138);
                sub_144579530(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140713410_32 *)(local_578)), v141, v139, v143, (uint32_t)v142);
                v144 = *(uint64_u *)&local_558[8];
                v108 = v_fsub32x4(*(uint128_t *)&local_558[96], (uint128_t)v144);
                v109 = v_shuffle32x4(v108, v108, 1, 1, 3, 3);
                v135 = as_f32((uint32_t)(v144 >> 32));
                v137 = as_f32((uint32_t)v144);
                v60 = *(float_u *)&local_5e8[16];
            }
            v134 = *(float_u *)&local_5e8[80];
            v136 = as_f32((uint32_t)*(uint128_t *)&local_558[64]);
        }
    } else {
        v134 = *(float_u *)&local_5e8[80];
        v135 = as_f32((uint32_t)v132);
        v136 = as_f32((uint32_t)*(uint128_t *)&local_558[64]);
        v137 = as_f32((uint32_t)v54);
    }
    v145 = f32_fma(as_f32((uint32_t)v108), v134, -(as_f32((uint32_t)v109) * v96));
    if (!(0.001f > as_f32(as_u32(v145) & 0x7fffffff))) {
        v146 = f32_fma(v96, v135 - as_f32(local_5f0), v134 * (v136 - v137)) / v145;
        if (!(-1e-5f > v146) && !(v146 > 1.00001f)) {
            v147 = as_f32(local_5fc);
            v148 = f32_fma(v146, as_f32((uint32_t)v108), v137);
            v149 = f32_fma(v146, as_f32((uint32_t)v109), v135);
            v150 = sub_144579380(((struct s_140303700_1 *)(local_5e8)), v148 - v147, v149);
            v151 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), v148 + v147, v149);
            sub_144579530(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140713410_32 *)(local_578)), insert128(v108, as_u32(v148), 0, 32), v149, v151, (uint32_t)v150);
            v60 = *(float_u *)&local_5e8[16];
        }
    }
    *(float_u *)&local_558[112] = v96;
    v152 = *(uint64_u *)&local_558[24];
    v153 = *(uint128_t *)&local_558[96];
    v154 = *(float_u *)&local_558[128];
    v155 = v_fsub32x4((uint128_t)v152, v153);
    v156 = as_f32((uint32_t)v_shuffle32x4(v155, v155, 1, 1, 3, 3));
    v157 = f32_fma(v123, as_f32((uint32_t)v155), -(v156 * v154));
    if (!(0.001f > as_f32(as_u32(v157) & 0x7fffffff))) {
        v158 = as_f32((uint32_t)v_shuffle32x4(v153, v153, 1, 1, 3, 3));
        v159 = f32_fma(v154, v158 - as_f32(local_5ec), (as_f32((uint32_t)*(uint128_t *)&local_558[64]) - as_f32((uint32_t)v153)) * v123) / v157;
        if (!(-1e-5f > v159) && !(v159 > 1.00001f)) {
            v160 = as_f32(local_5f8);
            v161 = f32_fma(v156, v159, v158);
            v162 = f32_fma(v159, as_f32((uint32_t)v155), as_f32((uint32_t)v153));
            v163 = insert128(v155, as_u32(v162), 0, 32);
            v164 = sub_144579380(((struct s_140303700_1 *)(local_5e8)), v162, v161 - v160);
            v165 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), v162, v161 + v160);
            sub_144579530(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140713410_32 *)(local_578)), v163, v161, v165, (uint32_t)v164);
            v60 = *(float_u *)&local_5e8[16];
        }
    }
    v166 = *(float_u *)&local_5e8[48];
    v167 = v_shuffle32x4(v153, v153, 1, 1, 3, 3);
    v168 = f32_fma(as_f32((uint32_t)v155), v60, -(v156 * v166));
    if (!(0.001f > as_f32(as_u32(v168) & 0x7fffffff))) {
        v169 = f32_fma(v166, as_f32((uint32_t)v167) - as_f32(local_5ec), (as_f32(local_5f4) - as_f32((uint32_t)v153)) * v60) / v168;
        if (!(-1e-5f > v169) && !(v169 > 1.00001f)) {
            v170 = as_f32(local_5fc);
            v171 = f32_fma(v169, as_f32((uint32_t)v155), as_f32((uint32_t)v153));
            v172 = f32_fma(v156, v169, as_f32((uint32_t)v167));
            v173 = sub_144579380(((struct s_140303700_1 *)(local_5e8)), v171 - v170, v172);
            v166 = *(float_u *)&local_5e8[48];
            v174 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), v170 + v171, v172);
            sub_144579530(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140713410_32 *)(local_578)), insert128(v155, as_u32(v171), 0, 32), v172, v174, (uint32_t)v173);
            v60 = *(float_u *)&local_5e8[16];
        }
    }
    v175 = f32_fma(as_f32((uint32_t)v155), *(float_u *)&local_558[48], -(v156 * *(float_u *)&local_5e8[32]));
    if (!(0.001f > as_f32(as_u32(v175) & 0x7fffffff))) {
        v176 = f32_fma(as_f32((uint32_t)v167) - as_f32(local_5f0), *(float_u *)&local_5e8[32], (as_f32(local_5f4) - as_f32((uint32_t)v153)) * *(float_u *)&local_558[48]) / v175;
        if (!(-1e-5f > v176) && !(v176 > 1.00001f)) {
            v177 = as_f32(local_5f8);
            v178 = f32_fma(v176, as_f32((uint32_t)v155), as_f32((uint32_t)v153));
            v179 = insert128(v155, as_u32(v178), 0, 32);
            v180 = f32_fma(v156, v176, as_f32((uint32_t)v167));
            v181 = sub_144579380(((struct s_140303700_1 *)(local_5e8)), v178, v180 - v177);
            v166 = *(float_u *)&local_5e8[48];
            v123 = *(float_u *)&local_5e8[64];
            v182 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), v178, v180 + v177);
            sub_144579530(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140713410_32 *)(local_578)), v179, v180, v182, (uint32_t)v181);
            v60 = *(float_u *)&local_5e8[16];
        }
    }
    v183 = f32_fma(as_f32((uint32_t)v155), *(float_u *)&local_5e8[80], -(v156 * *(float_u *)&local_558[112]));
    if (!(0.001f > as_f32(as_u32(v183) & 0x7fffffff))) {
        v184 = f32_fma(as_f32((uint32_t)v167) - as_f32(local_5f0), *(float_u *)&local_558[112], (as_f32((uint32_t)*(uint128_t *)&local_558[64]) - as_f32((uint32_t)v153)) * *(float_u *)&local_5e8[80]) / v183;
        if (!(-1e-5f > v184) && !(v184 > 1.00001f)) {
            v185 = as_f32(local_5fc);
            v186 = f32_fma(v184, as_f32((uint32_t)v155), as_f32((uint32_t)v153));
            v187 = f32_fma(v156, v184, as_f32((uint32_t)v167));
            v188 = sub_144579380(((struct s_140303700_1 *)(local_5e8)), v186 - v185, v187);
            v189 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), v186 + v185, v187);
            sub_144579530(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140713410_32 *)(local_578)), insert128(v153, as_u32(v186), 0, 32), v187, v189, (uint32_t)v188);
            v60 = *(float_u *)&local_5e8[16];
        }
    }
    v190 = *(float_u *)&local_558[128];
    v191 = v_fsub32x4((uint128_t)*(uint64_u *)local_558, (uint128_t)v152);
    v192 = as_f32((uint32_t)v_shuffle32x4(v191, v191, 1, 1, 3, 3));
    v193 = f32_fma(v123, as_f32((uint32_t)v191), -(v192 * v190));
    v194 = as_f32(local_5ec);
    if (!(0.001f > as_f32(as_u32(v193) & 0x7fffffff))) {
        v195 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v152, (uint128_t)v152, 1, 1, 3, 3));
        v196 = f32_fma(v195 - v194, v190, v123 * (as_f32((uint32_t)*(uint128_t *)&local_558[64]) - as_f32((uint32_t)v152))) / v193;
        if (!(-1e-5f > v196) && !(v196 > 1.00001f)) {
            v197 = as_f32(local_5f8);
            v198 = f32_fma(v192, v196, v195);
            v199 = f32_fma(v196, as_f32((uint32_t)v191), as_f32((uint32_t)v152));
            v200 = insert128(v191, as_u32(v199), 0, 32);
            v201 = sub_144579380(((struct s_140303700_1 *)(local_5e8)), v199, v198 - v197);
            v202 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), v199, v198 + v197);
            sub_144579530(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140713410_32 *)(local_578)), v200, v198, v202, (uint32_t)v201);
            v60 = *(float_u *)&local_5e8[16];
        }
    }
    v203 = *(float_u *)&local_5e8[80];
    v204 = v_shuffle32x4((uint128_t)v152, (uint128_t)v152, 1, 1, 3, 3);
    v205 = f32_fma(as_f32((uint32_t)v191), v60, -(v192 * v166));
    if (!(0.001f > as_f32(as_u32(v205) & 0x7fffffff))) {
        v206 = f32_fma(as_f32((uint32_t)v204) - v194, v166, (as_f32(local_5f4) - as_f32((uint32_t)v152)) * v60) / v205;
        if (-1e-5f > v206) {
            v207 = *(float_u *)&local_5e8[32];
        } else {
            v207 = *(float_u *)&local_5e8[32];
            if (!(v206 > 1.00001f)) {
                v208 = as_f32(local_5fc);
                v209 = f32_fma(v206, as_f32((uint32_t)v191), as_f32((uint32_t)v152));
                v210 = f32_fma(v192, v206, as_f32((uint32_t)v204));
                v211 = sub_144579380(((struct s_140303700_1 *)(local_5e8)), v209 - v208, v210);
                v203 = *(float_u *)&local_5e8[80];
                v212 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), v208 + v209, v210);
                sub_144579530(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140713410_32 *)(local_578)), insert128(v191, as_u32(v209), 0, 32), v210, v212, (uint32_t)v211);
            }
        }
    } else {
        v207 = *(float_u *)&local_5e8[32];
    }
    v213 = *(float_u *)&local_558[48];
    v214 = f32_fma(as_f32((uint32_t)v191), v213, -(v192 * v207));
    if (!(0.001f > as_f32(as_u32(v214) & 0x7fffffff))) {
        v215 = f32_fma(as_f32((uint32_t)v204) - as_f32(local_5f0), v207, (as_f32(local_5f4) - as_f32((uint32_t)v152)) * v213) / v214;
        if (!(-1e-5f > v215) && !(v215 > 1.00001f)) {
            v216 = as_f32(local_5f8);
            v217 = f32_fma(v215, as_f32((uint32_t)v191), as_f32((uint32_t)v152));
            v218 = insert128(v191, as_u32(v217), 0, 32);
            v219 = f32_fma(v192, v215, as_f32((uint32_t)v204));
            v220 = sub_144579380(((struct s_140303700_1 *)(local_5e8)), v217, v219 - v216);
            v221 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), v217, v219 + v216);
            sub_144579530(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140713410_32 *)(local_578)), v218, v219, v221, (uint32_t)v220);
        }
    }
    v222 = *(float_u *)&local_558[112];
    *(ptr_u *)&local_5e8[80] = a3;
    v223 = f32_fma(as_f32((uint32_t)v191), v203, -(v192 * v222));
    if (!(0.001f > as_f32(as_u32(v223) & 0x7fffffff))) {
        v224 = f32_fma(as_f32((uint32_t)v204) - as_f32(local_5f0), v222, v203 * (as_f32((uint32_t)*(uint128_t *)&local_558[64]) - as_f32((uint32_t)v152))) / v223;
        if (!(-1e-5f > v224) && !(v224 > 1.00001f)) {
            v225 = as_f32(local_5fc);
            v226 = f32_fma(v224, as_f32((uint32_t)v191), as_f32((uint32_t)v152));
            v227 = f32_fma(v192, v224, as_f32((uint32_t)v204));
            v228 = sub_144579380(((struct s_140303700_1 *)(local_5e8)), v226 - v225, v227);
            v229 = (uint32_t)sub_144579380(((struct s_140303700_1 *)(local_5e8)), v226 + v225, v227);
            sub_144579530(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140713410_32 *)(local_578)), insert128((uint128_t)v152, as_u32(v226), 0, 32), v227, v229, (uint32_t)v228);
        }
    }
    v230 = *(uint128_t *)&local_558[64];
    sub_1445797f0(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140185bc0_1 *)(local_558)), v230, v194, ((uint64_t)(local_578)), 0, 4, 12, 8);
    v231 = local_5f4;
    sub_1445797f0(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140185bc0_1 *)(local_558)), v231, v194, ((uint64_t)(local_578)), 1, 0, 8, 9);
    v232 = local_5f0;
    sub_1445797f0(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140185bc0_1 *)(local_558)), v231, v232, ((uint64_t)(local_578)), 3, 2, 0, 1);
    sub_1445797f0(a1, ((struct s_1445793c0_1 *)(local_468)), ((struct s_140185bc0_1 *)(local_558)), v230, v232, ((uint64_t)(local_578)), 2, 6, 4, 0);
    sub_144579d40(((struct s_140007210_32 *)(local_468)));
    v233 = *(uint64_u *)&local_468[8];
    v234 = ((struct class_1466320f8 *)(*(ptr_u *)&local_5e8[80]));
    if (v233 < 2) {
        v235 = 1;
        v236 = 0;
    } else {
        v236 = 0;
        v235 = 1;
        v237 = 1;
        do {
            v238 = *(ptr_u *)&local_450[864];
            if (*(uint32_u *)(((char *)(v238)) + v235 * 12) != *(uint32_u *)(((char *)(v238)) + (uint64_t)(uint32_t)v236 * 12)) {
                sub_144579d50(a1, ((struct s_1406710f0_33 *)(local_468)), v236, v237);
                v233 = *(uint64_u *)&local_468[8];
                v236 = v237;
            }
            v235 = v237 + 1;
            v237 = v235;
        } while (v233 > v235);
    }
    sub_144579d50(a1, ((struct s_1406710f0_33 *)(local_468)), v236, (uint32_t)v235);
    if (a1->f0x180_32 != 0) {
        v239 = a1;
        v240 = 0;
        do {
            ((struct class_1466320f8 *)(v234))->sub_14457a190(((struct s_140008a30_3 *)(v239)));
            v240 = v240 + 1;
            v239 = ((struct s_144577b20_0 *)(((char *)((void *)v239)) + 16));
        } while (v240 < a1->f0x180_32);
    }
    v241 = *(uint64_u *)&local_450[864];
    if (v241 != (uint64_t)local_450) {
        v242 = *(ptr_u *)&g_14abcc310;
        VCALL(v242, 12)(v242, v241);
    }
    return a1;
}

struct s_14071f2f0_0 *sub_144579340(struct s_14071f2f0_0 *a1, struct s_14071f2f0_1 *a2)
{
    uint8_t local_28[24];

    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[4] = 0x3f80000000000000;
    *(uint64_u *)&local_28[12] = 0x3f80000000000000;
    *(uint32_u *)&local_28[20] = 0x3f800000;
    sub_14071f2f0(a1, a2, ((struct s_1401994f0_36 *)(local_28)));
    return a1;
}

uint64_t sub_144579380(struct s_144579380_0 *a1, float a2, float a3)
{
    return (a2 > a1->f0x8_f32) + ((uint64_t)(a3 > a1->f0xc_f32) << 1) + ((uint64_t)(a1->f0x0_f32 > a2) << 2) + ((uint64_t)(a1->f0x4_f32 > a3) << 3);
}

uint64_t sub_1445793c0(struct s_1445793c0_0 *a1, struct s_1445793c0_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4, v14;
    uint64_t v5, v6, v8, v12, v15;
    void *v7, *v9, *v10, *v11, *v16;
    struct s_1445793c0_32 *v13;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = a1->f0x180_32;
    v5 = a2->f0x8_64;
    if (v5 > 71) {
        v6 = a2->f0x10_64;
        if (v5 != 72) {
            if (v5 >= v6) {
                a2->f0x10_64 = v6 << 1;
                v7 = *(ptr_u *)&g_14abcc310;
                a2->f0x378_64 = VCALL(v7, 11)(v7, a2->f0x378_64, (v6 << 3) + (v6 << 4));
            }
        } else {
            a2->f0x10_64 = v6 << 1;
            v8 = (v6 << 3) + (v6 << 4);
            v9 = (void *)a2->f0x0_64;
            if (v9 == NULL) {
                v10 = *(ptr_u *)&g_14abcc310;
                v11 = (void *)VCALL(v10, 14)(v10, a2, v8, 0);
            } else {
                v11 = (void *)VCALL(v9, 10)(v9, v8, 0);
            }
            a2->f0x378_64 = (uint64_t)v11;
            memcpy(v11, ((char *)((void *)a2)) + 24, 864);
        }
        v12 = a2->f0x8_64;
        a2->f0x8_64 = v12 + 1;
        v13 = (struct s_1445793c0_32 *)(v12 * 12 + a2->f0x378_64);
    } else {
        a2->f0x8_64 = v5 + 1;
        v13 = ((struct s_140005a50_0 *)(((char *)((void *)a2)) + v5 * 12 + 24));
    }
    v13->f0x0_32 = v1;
    v13->f0x4_32 = v4;
    v13->f0x8_32 = 0;
    v14 = a1->f0x180_32;
    v15 = (uint64_t)v14 << 4;
    v16 = ((char *)((void *)a1)) + v15;
    *(float_u *)v16 = a3;
    *(float_u *)(((char *)(v16)) + 4) = a4;
    *(uint32_u *)(((char *)(v16)) + 8) = v2;
    *(uint32_u *)(((char *)(v16)) + 12) = v3;
    a1->f0x180_32 = v14 + 1;
    return v15;
}

uint64_t sub_144579530(struct s_144579530_0 *a1, struct s_144579530_1 *a2, struct s_144579530_2 *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v3, v10, v29;
    float v2, v4, v5, v6, v7, v8, v9;
    uint64_t v11, v12, v14, v18, v20, v21, v23, v27, v30;
    void *v13, *v15, *v16, *v17, *v22, *v24, *v25, *v26, *v31;
    struct s_144579530_32 *v19;
    struct s_144579530_33 *v28;

    v1 = a7;
    v2 = as_f32(a5);
    v3 = a6;
    v4 = a3->f0x0_f32;
    v5 = a3->f0x4_f32;
    v6 = a3->f0xc_f32;
    v7 = a3->f0x10_f32;
    v8 = a3->f0x14_f32;
    v9 = a3->f0x1c_f32;
    v10 = a1->f0x180_32;
    v11 = a2->f0x8_64;
    if (v11 > 71) {
        v12 = a2->f0x10_64;
        if (v11 != 72) {
            if (v11 >= v12) {
                a2->f0x10_64 = v12 << 1;
                v13 = *(ptr_u *)&g_14abcc310;
                a2->f0x378_64 = VCALL(v13, 11)(v13, a2->f0x378_64, (v12 << 3) + (v12 << 4));
            }
        } else {
            a2->f0x10_64 = v12 << 1;
            v14 = (v12 << 3) + (v12 << 4);
            v15 = (void *)a2->f0x0_64;
            if (v15 == NULL) {
                v16 = *(ptr_u *)&g_14abcc310;
                v17 = (void *)VCALL(v16, 14)(v16, a2, v14, 0);
            } else {
                v17 = (void *)VCALL(v15, 10)(v15, v14, 0);
            }
            a2->f0x378_64 = (uint64_t)v17;
            memcpy(v17, ((char *)((void *)a2)) + 24, 864);
        }
        v18 = a2->f0x8_64;
        a2->f0x8_64 = v18 + 1;
        v19 = (struct s_144579530_32 *)(v18 * 12 + a2->f0x378_64);
    } else {
        a2->f0x8_64 = v11 + 1;
        v19 = ((struct s_140005a50_0 *)(((char *)((void *)a2)) + v11 * 12 + 24));
    }
    v19->f0x0_32 = v3;
    v19->f0x4_32 = v10;
    v19->f0x8_32 = 0;
    v20 = a2->f0x8_64;
    if (v20 > 71) {
        v21 = a2->f0x10_64;
        if (v20 != 72) {
            if (v20 >= v21) {
                a2->f0x10_64 = v21 << 1;
                v22 = *(ptr_u *)&g_14abcc310;
                a2->f0x378_64 = VCALL(v22, 11)(v22, a2->f0x378_64, (v21 << 3) + (v21 << 4));
            }
        } else {
            a2->f0x10_64 = v21 << 1;
            v23 = (v21 << 3) + (v21 << 4);
            v24 = (void *)a2->f0x0_64;
            if (v24 == NULL) {
                v25 = *(ptr_u *)&g_14abcc310;
                v26 = (void *)VCALL(v25, 14)(v25, a2, v23, 0);
            } else {
                v26 = (void *)VCALL(v24, 10)(v24, v23, 0);
            }
            a2->f0x378_64 = (uint64_t)v26;
            memcpy(v26, ((char *)((void *)a2)) + 24, 864);
        }
        v27 = a2->f0x8_64;
        a2->f0x8_64 = v27 + 1;
        v28 = (struct s_144579530_33 *)(v27 * 12 + a2->f0x378_64);
    } else {
        a2->f0x8_64 = v20 + 1;
        v28 = ((struct s_140005a50_0 *)(((char *)((void *)a2)) + v20 * 12 + 24));
    }
    v28->f0x0_32 = v1;
    v28->f0x4_32 = v10;
    v28->f0x8_32 = 0;
    v29 = a1->f0x180_32;
    v30 = (uint64_t)v29 << 4;
    v31 = ((char *)((void *)a1)) + v30;
    *(float_u *)v31 = a4;
    *(float_u *)(((char *)(v31)) + 4) = v2;
    *(float_u *)(((char *)(v31)) + 8) = f32_fma(v2, v5, f32_fma(a4, v4, v6));
    *(float_u *)(((char *)(v31)) + 12) = f32_fma(v2, v8, f32_fma(a4, v7, v9));
    a1->f0x180_32 = v29 + 1;
    return v30;
}

uint64_t sub_1445797f0(struct s_1445797f0_0 *a1, struct s_1445797f0_1 *a2, struct s_1445797f0_2 *a3, float a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint64_t rax;
    uint32_t v1, v2, v3, v4, v25, v64;
    struct s_1445797f0_36 *v5;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v27, v28;
    bool v19, v21, v22, v24;
    uint64_t v20, v23, v26, v29, v31, v35, v37, v38, v40, v44, v46, v47, v49, v53, v55, v56, v58, v62;
    void *v30, *v32, *v33, *v34, *v39, *v41, *v42, *v43, *v48, *v50, *v51, *v52, *v57, *v59, *v60, *v61,
        *v65;
    struct s_1445797f0_32 *v36;
    struct s_1445797f0_33 *v45;
    struct s_1445797f0_34 *v54;
    struct s_1445797f0_35 *v63;

    v1 = a10;
    v2 = a9;
    v3 = a8;
    v4 = a7;
    v5 = (struct s_1445797f0_36 *)a6;
    v6 = as_f32(a5);
    v7 = a3->f0x8_f32;
    v8 = a3->f0x0_f32;
    v9 = a3->f0xc_f32;
    v10 = a3->f0x4_f32;
    v11 = f32_fma(a4 - v7, v9 - v10, (v8 - v7) * (v6 - v9));
    v12 = a3->f0x10_f32;
    v13 = a3->f0x14_f32;
    v14 = f32_fma(a4 - v12, v13 - v9, (v7 - v12) * (v6 - v13));
    v15 = a3->f0x1c_f32;
    v16 = a3->f0x18_f32;
    v17 = f32_fma(a4 - v16, v15 - v13, (v12 - v16) * (v6 - v15));
    v18 = f32_fma(a4 - v8, v10 - v15, (v16 - v8) * (v6 - v10));
    v19 = 0.0f >= v14;
    v20 = (rax & 0xffffffffffffff00) | (uint8_t)v19;
    if (!(0.0f >= v11) ^ v19) {
        v21 = 0.0f >= v17;
        if (!((0.0f >= v18) ^ v21)) {
            if (!(v19 ^ v21)) goto L_144579945;
            v20 = (rax & 0xffffffffffffff00) | (v19 ^ v21);
        }
    }
    v22 = v17 >= 0.0f;
    v23 = (v20 & 0xffffffffffffff00) | (uint8_t)v22;
    v24 = v14 >= 0.0f;
    if ((v18 >= 0.0f) ^ v22 || (v11 >= 0.0f) ^ v24 || v24 ^ v22) {
        return v23;
    }
L_144579945:
    v25 = a1->f0x180_32;
    v26 = a2->f0x8_64;
    v27 = f32_fma(v6, v5->f0x4_f32, f32_fma(a4, v5->f0x0_f32, v5->f0xc_f32));
    v28 = f32_fma(v6, v5->f0x14_f32, f32_fma(a4, v5->f0x10_f32, v5->f0x1c_f32));
    if (v26 > 71) {
        v29 = a2->f0x10_64;
        if (v26 != 72) {
            if (v26 >= v29) {
                a2->f0x10_64 = v29 << 1;
                v30 = *(ptr_u *)&g_14abcc310;
                a2->f0x378_64 = VCALL(v30, 11)(v30, a2->f0x378_64, (v29 << 3) + (v29 << 4), v18);
            }
        } else {
            a2->f0x10_64 = v29 << 1;
            v31 = (v29 << 3) + (v29 << 4);
            v32 = (void *)a2->f0x0_64;
            if (v32 == NULL) {
                v33 = *(ptr_u *)&g_14abcc310;
                v34 = (void *)VCALL(v33, 14)(v33, v14, v31, 0);
            } else {
                v34 = (void *)VCALL(v32, 10)(v32, v31, 0, v18);
            }
            a2->f0x378_64 = (uint64_t)v34;
            memcpy(v34, ((char *)((void *)a2)) + 24, 864);
        }
        v35 = a2->f0x8_64;
        a2->f0x8_64 = v35 + 1;
        v36 = (struct s_1445797f0_32 *)(v35 * 12 + a2->f0x378_64);
    } else {
        a2->f0x8_64 = v26 + 1;
        v36 = ((struct s_140005a50_0 *)(((char *)((void *)a2)) + v26 * 12 + 24));
    }
    v36->f0x0_32 = v4;
    v36->f0x4_32 = v25;
    v36->f0x8_32 = 0;
    v37 = a2->f0x8_64;
    if (v37 > 71) {
        v38 = a2->f0x10_64;
        if (v37 != 72) {
            if (v37 >= v38) {
                a2->f0x10_64 = v38 << 1;
                v39 = *(ptr_u *)&g_14abcc310;
                a2->f0x378_64 = VCALL(v39, 11)(v39, a2->f0x378_64, (v38 << 3) + (v38 << 4));
            }
        } else {
            a2->f0x10_64 = v38 << 1;
            v40 = (v38 << 3) + (v38 << 4);
            v41 = (void *)a2->f0x0_64;
            if (v41 == NULL) {
                v42 = *(ptr_u *)&g_14abcc310;
                v43 = (void *)VCALL(v42, 14)(v42, a2, v40, 0);
            } else {
                v43 = (void *)VCALL(v41, 10)(v41, v40, 0);
            }
            a2->f0x378_64 = (uint64_t)v43;
            memcpy(v43, ((char *)((void *)a2)) + 24, 864);
        }
        v44 = a2->f0x8_64;
        a2->f0x8_64 = v44 + 1;
        v45 = (struct s_1445797f0_33 *)(v44 * 12 + a2->f0x378_64);
    } else {
        a2->f0x8_64 = v37 + 1;
        v45 = ((struct s_140005a50_0 *)(((char *)((void *)a2)) + v37 * 12 + 24));
    }
    v45->f0x0_32 = v3;
    v45->f0x4_32 = v25;
    v45->f0x8_32 = 0;
    v46 = a2->f0x8_64;
    if (v46 > 71) {
        v47 = a2->f0x10_64;
        if (v46 != 72) {
            if (v46 >= v47) {
                a2->f0x10_64 = v47 << 1;
                v48 = *(ptr_u *)&g_14abcc310;
                a2->f0x378_64 = VCALL(v48, 11)(v48, a2->f0x378_64, (v47 << 3) + (v47 << 4));
            }
        } else {
            a2->f0x10_64 = v47 << 1;
            v49 = (v47 << 3) + (v47 << 4);
            v50 = (void *)a2->f0x0_64;
            if (v50 == NULL) {
                v51 = *(ptr_u *)&g_14abcc310;
                v52 = (void *)VCALL(v51, 14)(v51, a2, v49, 0);
            } else {
                v52 = (void *)VCALL(v50, 10)(v50, v49, 0);
            }
            a2->f0x378_64 = (uint64_t)v52;
            memcpy(v52, ((char *)((void *)a2)) + 24, 864);
        }
        v53 = a2->f0x8_64;
        a2->f0x8_64 = v53 + 1;
        v54 = (struct s_1445797f0_34 *)(v53 * 12 + a2->f0x378_64);
    } else {
        a2->f0x8_64 = v46 + 1;
        v54 = ((struct s_140005a50_0 *)(((char *)((void *)a2)) + v46 * 12 + 24));
    }
    v54->f0x0_32 = v2;
    v54->f0x4_32 = v25;
    v54->f0x8_32 = 0;
    v55 = a2->f0x8_64;
    if (v55 > 71) {
        v56 = a2->f0x10_64;
        if (v55 != 72) {
            if (v55 >= v56) {
                a2->f0x10_64 = v56 << 1;
                v57 = *(ptr_u *)&g_14abcc310;
                a2->f0x378_64 = VCALL(v57, 11)(v57, a2->f0x378_64, (v56 << 3) + (v56 << 4));
            }
        } else {
            a2->f0x10_64 = v56 << 1;
            v58 = (v56 << 3) + (v56 << 4);
            v59 = (void *)a2->f0x0_64;
            if (v59 == NULL) {
                v60 = *(ptr_u *)&g_14abcc310;
                v61 = (void *)VCALL(v60, 14)(v60, a2, v58, 0);
            } else {
                v61 = (void *)VCALL(v59, 10)(v59, v58, 0);
            }
            a2->f0x378_64 = (uint64_t)v61;
            memcpy(v61, ((char *)((void *)a2)) + 24, 864);
        }
        v62 = a2->f0x8_64;
        a2->f0x8_64 = v62 + 1;
        v63 = (struct s_1445797f0_35 *)(v62 * 12 + a2->f0x378_64);
    } else {
        a2->f0x8_64 = v55 + 1;
        v63 = ((struct s_140005a50_0 *)(((char *)((void *)a2)) + v55 * 12 + 24));
    }
    v63->f0x0_32 = v1;
    v63->f0x4_32 = v25;
    v63->f0x8_32 = 0;
    v64 = a1->f0x180_32;
    v23 = (uint64_t)v64 << 4;
    v65 = ((char *)((void *)a1)) + v23;
    *(float_u *)v65 = a4;
    *(float_u *)(((char *)(v65)) + 4) = v6;
    *(float_u *)(((char *)(v65)) + 8) = v27;
    *(float_u *)(((char *)(v65)) + 12) = v28;
    a1->f0x180_32 = v64 + 1;
    return v23;
}

void sub_144579d40(struct s_144579d40_0 *a1)
{
    sub_144d98bc0(((struct s_1406710f0_33 *)(a1)), 0, a1->f0x8_64); return;
}

void sub_144579d50(struct s_144579d50_0 *a1, struct s_144579d50_1 *a2, uint32_t a3, uint32_t a4)
{
    int64_t v1, v2;
    uint32_t v3, v18, v23;
    uint64_t v4, v5, v7, v20, v21, v22, v26, v29, v33, v34, v36, v39, v43, v44, v46, v49, v53;
    void *v6, *v10, *v19, *v24, *v27, *v28, *v30, *v31, *v32, *v37, *v38, *v40, *v41, *v42, *v47, *v48,
        *v50, *v51, *v52, *v54;
    uint128_t v8, v9, v11, v12, v15, v16;
    float v13, v14, v17;
    uint16_t v25, v35, v45;

    if (a3 + 3 > a4) {
        return;
    }
    v1 = a3;
    v2 = a4;
    v3 = a4 - a3;
    if (a4 > a3) {
        v4 = v2 - v1;
        v5 = a2->f0x378_64 + v1 * 12;
        v6 = (void *)(v5 + 4);
        v7 = v4;
        v8 = 0;
        do {
            v8 = v_fadd32x4((uint128_t)*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)*(uint32_u *)v6 << 4)), v8);
            v6 = ((char *)(v6)) + 12;
            v7 = v7 - 1;
        } while (v7 != 0);
        v9 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v3);
        v10 = (void *)(v5 + 8);
        do {
            v11 = v_fsub32x4((uint128_t)*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)*(uint32_u *)(((char *)(v10)) - 4) << 4)), v_fmul32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
            v12 = v_fmul32x4(v11, v11);
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = v13 + v13;
            if (v14 != 0.0f) {
                v15 = insert128(v12, as_u32(as_f32((uint32_t)v12) / v14), 0, 32);
                v16 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32), v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15);
                v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))), insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v16)), 0, 32), v16)) + -0.5f;
            } else {
                v17 = 0.0f;
            }
            *(float_u *)v10 = v17;
            v10 = ((char *)(v10)) + 12;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    sub_144d98ed0(a2, v1, v2);
    v18 = a3 + 2;
    if (v18 >= a4) {
        return;
    }
    v19 = ((char *)((void *)a1)) + 416;
    v20 = a1->f0x190_64;
    v21 = (uint64_t)v18 + 0xffffffff;
    v22 = (uint64_t)v18 * 12 + 4;
    v23 = v3 - 2;
    do {
        v24 = (void *)a2->f0x378_64;
        v25 = *(uint16_u *)(((char *)(v24)) + v1 * 12 + 4);
        if (v20 > 71) {
            v26 = a1->f0x198_64;
            if (v20 != 72) {
                v27 = (void *)a1->f0x230_64;
                if (v20 >= v26) {
                    a1->f0x198_64 = v26 << 1;
                    v28 = *(ptr_u *)&g_14abcc310;
                    v27 = (void *)VCALL(v28, 11)(v28, v27, v26 << 2);
                    a1->f0x230_64 = (uint64_t)v27;
                }
            } else {
                v29 = v26 << 2;
                a1->f0x198_64 = v26 << 1;
                v30 = (void *)a1->f0x188_64;
                if (v30 == NULL) {
                    v31 = *(ptr_u *)&g_14abcc310;
                    v32 = (void *)VCALL(v31, 14)(v31, ((char *)((void *)a1)) + 392, v29, 0);
                } else {
                    v32 = (void *)VCALL(v30, 10)(v30, v29, 0);
                }
                a1->f0x230_64 = (uint64_t)v32;
                memcpy(v32, v19, 144);
                v27 = (void *)a1->f0x230_64;
            }
            v33 = a1->f0x190_64;
            v34 = v33 + 1;
            a1->f0x190_64 = v34;
            *(uint16_u *)(((char *)(v27)) + (v33 << 1)) = v25;
            v24 = (void *)a2->f0x378_64;
        } else {
            v34 = v20 + 1;
            a1->f0x190_64 = v34;
            *(uint16_u *)(((char *)((void *)a1)) + (v20 << 1) + 416) = v25;
        }
        v35 = *(uint16_u *)(((char *)(v24)) + (uint64_t)(uint32_t)v21 * 12 + 4);
        if (v34 > 71) {
            v36 = a1->f0x198_64;
            if (v34 != 72) {
                v37 = (void *)a1->f0x230_64;
                if (v34 >= v36) {
                    a1->f0x198_64 = v36 << 1;
                    v38 = *(ptr_u *)&g_14abcc310;
                    v37 = (void *)VCALL(v38, 11)(v38, v37, v36 << 2);
                    a1->f0x230_64 = (uint64_t)v37;
                }
            } else {
                v39 = v36 << 2;
                a1->f0x198_64 = v36 << 1;
                v40 = (void *)a1->f0x188_64;
                if (v40 == NULL) {
                    v41 = *(ptr_u *)&g_14abcc310;
                    v42 = (void *)VCALL(v41, 14)(v41, ((char *)((void *)a1)) + 392, v39, 0);
                } else {
                    v42 = (void *)VCALL(v40, 10)(v40, v39, 0);
                }
                a1->f0x230_64 = (uint64_t)v42;
                memcpy(v42, v19, 144);
                v37 = (void *)a1->f0x230_64;
            }
            v43 = a1->f0x190_64;
            v44 = v43 + 1;
            a1->f0x190_64 = v44;
            *(uint16_u *)(((char *)(v37)) + (v43 << 1)) = v35;
            v24 = (void *)a2->f0x378_64;
        } else {
            v44 = v34 + 1;
            a1->f0x190_64 = v44;
            *(uint16_u *)(((char *)((void *)a1)) + (v34 << 1) + 416) = v35;
        }
        v45 = *(uint16_u *)(((char *)(v24)) + v22);
        if (v44 > 71) {
            v46 = a1->f0x198_64;
            if (v44 != 72) {
                v47 = (void *)a1->f0x230_64;
                if (v44 >= v46) {
                    a1->f0x198_64 = v46 << 1;
                    v48 = *(ptr_u *)&g_14abcc310;
                    v47 = (void *)VCALL(v48, 11)(v48, v47, v46 << 2);
                    a1->f0x230_64 = (uint64_t)v47;
                }
            } else {
                v49 = v46 << 2;
                a1->f0x198_64 = v46 << 1;
                v50 = (void *)a1->f0x188_64;
                if (v50 == NULL) {
                    v51 = *(ptr_u *)&g_14abcc310;
                    v52 = (void *)VCALL(v51, 14)(v51, ((char *)((void *)a1)) + 392, v49, 0);
                } else {
                    v52 = (void *)VCALL(v50, 10)(v50, v49, 0, v44);
                }
                a1->f0x230_64 = (uint64_t)v52;
                memcpy(v52, v19, 144);
                v47 = (void *)a1->f0x230_64;
            }
            v53 = a1->f0x190_64;
            v20 = v53 + 1;
            v54 = ((char *)(v47)) + (v53 << 1);
        } else {
            v20 = v44 + 1;
            v54 = ((char *)(v19)) + (v44 << 1);
        }
        a1->f0x190_64 = v20;
        *(uint16_u *)v54 = v45;
        v21 = v21 + 1;
        v22 = v22 + 12;
        v23 = v23 - 1;
    } while (v23 != 0);
    return;
}

void class_1466320f8::sub_14457a190(struct s_140008a30_3 *a2)
{
    float v1, v2, v5, v6;
    uint64_t v3;
    void *v4;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = (uint32_t)*(uint8_t *)(g_146632100 + ((v1 > this->f0x78_f32) + ((uint64_t)(v2 > this->f0x7c_f32) << 1) + ((uint64_t)(this->f0x70_f32 > v1) << 2) + ((uint64_t)(this->f0x74_f32 > v2) << 3))) << 5;
    v4 = ((char *)((void *)this)) + v3;
    v5 = f32_fma(v2, *(float_u *)(((char *)(v4)) + 164), f32_fma(v1, *(float_u *)(((char *)(v4)) + 160), *(float_u *)(((char *)(v4)) + 172)));
    a2->f0x0_f32 = v5;
    v6 = f32_fma(v2, *(float_u *)(((char *)(v4)) + 180), f32_fma(v1, *(float_u *)(((char *)(v4)) + 176), *(float_u *)(((char *)(v4)) + 188)));
    a2->f0x4_f32 = v6;
    a2->f0x0_f32 = f32_fma(v6, this->f0x84_f32, f32_fma(v5, this->f0x80_f32, this->f0x8c_f32));
    a2->f0x4_f32 = f32_fma(v6, this->f0x94_f32, f32_fma(v5, this->f0x90_f32, this->f0x9c_f32));
    return;
}

void sub_14457a270(void *a1, uint32_t a2)
{
    ((struct class_1466321a0 *)((struct class_1466321a0 *)((uint64_t)a1 - 16)))->deleting_dtor(a2); return;
}

struct class_146632110 *class_146632110::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    void *v2;

    this->vt = ((struct class_146632110_vtbl *)((void *)&g_146632110));
    this->f0x10_64 = (uint64_t)&g_146632120;
    v1 = (struct s_14503e5c0_0 *)this->f0x90_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_1466321a0 *)((struct class_1466321a0 *)this))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, this);
    }
    return this;
}
