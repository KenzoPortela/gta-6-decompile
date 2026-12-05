#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142219bb0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006410.h"
#include "unsorted/140007b80.h"
#include "unsorted/140008ce0.h"
#include "unsorted/140019ba0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140048b50.h"
#include "unsorted/14004b940.h"
#include "unsorted/14005a070.h"
#include "unsorted/140088280.h"
#include "unsorted/140093420.h"
#include "unsorted/14013e4d0.h"
#include "unsorted/1402191c0.h"
#include "unsorted/140324520.h"
#include "unsorted/140324570.h"
#include "unsorted/140591410.h"
#include "unsorted/1405df580.h"
#include "unsorted/1408ac4e0.h"
#include "unsorted/140bfae70.h"
#include "unsorted/140cfe950.h"
#include "unsorted/1410c9e20.h"
#include "unsorted/1412aafa0.h"
#include "unsorted/141cf0cb0.h"
#include "unsorted/141cf0d60.h"
#include "unsorted/141cff1c0.h"
#include "unsorted/141d14170.h"
#include "unsorted/141dadc90.h"
#include "unsorted/141e1ced0.h"
#include "unsorted/14220fca0.h"
#include "unsorted/142210390.h"
#include "unsorted/142219b60.h"
#include "unsorted/1428c8700.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f980.h"
#include "unsorted/144da7570.h"
#include "unsorted/144dd1a10.h"
#include "unsorted/144deb500.h"
#include "unsorted/144f00f30.h"
#include "unsorted/144f01090.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/1451e1780.h"
#include "unsorted/1455aa5f0.h"

int32_t sub_142219bb0(struct class_146187fe0 *a1)
{
    sub_14221a110(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 4736)));
    return ((struct class_146187fe0 *)(a1))->vf4();
}

void sub_142219be0(void)
{
    sub_1422106e0(); return;
}

uint64_t class_146187fe0__vf7(void)
{
    return (uint64_t)&g_146cee0b8;
}

struct class_1465f52e0 *class_1465f52e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1465f52e0::vf9(void *a2)
{
    uint64_t v1;

    if ((uint8_t)class_146187fe0__vf24((struct class_146187fe0 *)this, ((uint64_t)(a2))) == 0) {
        v1 = 0;
    } else {
        v1 = sub_144f01090(this->f0x1290_64, ((void *)(this->f0x1298_64)), a2);
        if (v1 == 0) {
            return ((struct class_146187fe0 *)((struct class_146187fe0 *)this))->vf9(a2);
        }
    }
    return v1;
}

uint64_t class_1465f52e0__vf10(uint64_t a1, uint64_t a2)
{
    int64_t v1;

    v1 = sub_142219e20(a2, ((void *)(16)));
    if (v1 < 0) {
        return class_146187fe0__vf10(((uint64_t)((struct class_146187fe0 *)__noarg)), a2);
    }
    return (v1 << 4) + 16;
}

uint64_t class_1465f52e0__vf11(uint64_t a1, uint64_t a2)
{
    int64_t v1;

    v1 = sub_142219e20(a2, ((void *)(16)));
    return v1 < 0 ? 16 : (v1 << 4) - a2 + 16;
}

uint64_t class_146187fe0::vf17()
{
    return this->f0x1248_64;
}

uint64_t class_146187fe0::vf18()
{
    uint64_t v1;

    v1 = this->vt->vf28__purecall(this);
    return v1 - this->vt->vf17(this);
}

void class_146187fe0::vf19(void *a2, uint32_t a3)
{
    struct s_144da7db0_0 *v1;

    v1 = (struct s_144da7db0_0 *)sub_1428ca0c0(a2);
    this->f0x1250_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_144da7d30(v1, ((void *)("op,ptr,size,stack...\r\n")));
    }
    this->f0x125d_8 = (this->f0x125d_8 & 0xfe) | (uint8_t)a3;
    return;
}

void class_146187fe0::vf20()
{
    struct s_140048b50_0 *v1;

    v1 = (struct s_140048b50_0 *)this->f0x1250_64;
    if (v1 != NULL) {
        sub_140048b50(v1);
        this->f0x1250_64 = 0;
    }
    return;
}

uint64_t class_1465f52e0::vf27(void *a2)
{
    uint64_t v1;

    if ((uint8_t)class_146187fe0__vf24((struct class_146187fe0 *)this, ((uint64_t)(a2))) == 0) {
        v1 = 0;
    } else {
        v1 = sub_144f01080(this->f0x1290_64, ((void *)(this->f0x1298_64)), a2);
        if (v1 == 0) {
            return ((struct class_146187fe0 *)((struct class_146187fe0 *)this))->vf27(a2);
        }
    }
    return v1;
}

uint64_t sub_142219e10(uint64_t a1)
{
    return a1 + 4736;
}

uint64_t sub_142219e20(uint64_t a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    v1 = ((char *)(a2)) + (a2 == NULL);
    v2 = -(uint64_t)v1;
    v3 = (a1 + (uint64_t)v1 - 1) & v2;
    v4 = ((uint64_t)v1 + 15) & v2;
    v5 = (v3 > v4 ? v3 : v4) - 1;
    return v5 < 128 ? v5 >> 4 : 0xffffffffffffffff;
}

uint64_t class_146187fe0__vf10(uint64_t a1, uint64_t a2)
{
    return (a2 + 15) & 0xfffffffffffffff0;
}

void class_1465f52e0::dtor()
{
    this->vt = ((struct class_1465f52e0_vtbl *)((void *)&g_1465f52e0));
    sub_142219eb0(((struct s_142219eb0_0 *)(((char *)((void *)this)) + 4736)), ((struct class_1465f5420 *)(this)));
    sub_142219f10(((struct class_1465f5420 *)(this))); return;
}

void sub_142219eb0(struct s_142219eb0_0 *a1, struct class_1465f5420 *a2)
{
    struct s_14221a050_0 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_14221a050_0 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = v1;
    while (v2 != 0) {
        sub_14221a040(v3);
        v3 = ((struct s_14221a050_0 *)(((char *)((void *)v3)) + 184));
        v2 = v2 - 1;
    }
    sub_140093420(a2, ((uint64_t)(v1)));
    sub_140093420(a2, a1->f0x18_64); return;
}

void sub_142219f10(struct class_1465f5420 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 4760) = 0;
    ((struct class_146187fe0 *)((struct class_146187fe0 *)a1))->dtor(); return;
}

void class_146187fe0::dtor()
{
    this->vt = ((struct class_146187fe0_vtbl *)((void *)&g_146187fe0));
    sub_140591ea0(this);
    if ((this->f0x125d_8 & 2) != 0) {
        sub_140bfae70(this->f0x28_64);
    }
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->dtor(); return;
}

int32_t class_146187fe0::vf4()
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_142219f70_32 *v5, *v6;
    uint16_t v7;

    v1 = ((char *)((void *)this)) + 4704;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x1258_32;
    this->f0x1258_32 = v2 - 1;
    this->vt->vf23(this);
    v3 = this->f0x1230_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (struct s_142219f70_32 *)this->f0x20_64;
        v6 = v5;
        v4 = 0;
        do {
            v7 = v6->f0xe_16;
            if ((v7 >> 10) & 1) {
                v4 = v4 + (v2 == ((uint32_t)v7 & 0x1ff));
            }
            v6 = ((struct s_142219f70_32 *)(((char *)((void *)v6)) + (v6->f0x4_32 & 0xfffffffe) + 16));
        } while ((uint64_t)v6 != v3 + (uint64_t)v5);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v4;
}

struct class_146187fe0 *class_146187fe0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14221a030(void)
{
    return;
}

void sub_14221a040(struct s_14221a050_0 *a1)
{
    sub_14221a050(a1); return;
}

uint128_t sub_14221a050(struct s_14221a050_0 *a1)
{
    void *v1;

    sub_14221a0b0(a1, ((struct s_14221a0b0_1 *)(((char *)((void *)a1)) + 112)));
    sub_14221a0b0(a1, ((struct s_14221a0b0_1 *)(((char *)((void *)a1)) + 128)));
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        CloseHandle(v1);
        a1->f0x8_64 = 0;
    }
    a1->f0x90_64 = 0;
    a1->f0xa8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 152) = 0;
    return 0;
}

void sub_14221a0b0(struct s_14221a0b0_0 *a1, struct s_14221a0b0_1 *a2)
{
    struct s_14221a0b0_32 *v1, *v2, *v4;
    struct s_14221a0b0_33 *v3;
    void *v5;

    v1 = (struct s_14221a0b0_32 *)a2->f0x0_64;
    v2 = ((struct s_14221a0b0_32 *)(((char *)((void *)a2)) - 8));
    while (v1 != v2) {
        v3 = (struct s_14221a0b0_33 *)a1->f0xa8_64;
        v4 = (struct s_14221a0b0_32 *)v1->f0x8_64;
        sub_1408ac610(v3->f0x10_64, ((void *)(v3->f0x18_64)), v1);
        v5 = (void *)a1->f0xa0_64;
        VCALL(v5, 2)(v5, v1);
        v1 = v4;
    }
    a2->f0x8_64 = (uint64_t)v2;
    a2->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_14221a110(struct s_14221a110_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    v2 = 0;
    while (v1 != 0) {
        sub_14221a150(((struct s_1412ab440_32 *)(a1->f0x0_64 + v2)));
        v2 = v2 + 184;
        v1 = v1 - 1;
    }
    return;
}

void sub_14221a150(struct s_14221a150_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 80;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_14221a1a0(a1->f0xb0_16, ((char *)((void *)a1)) + 112);
    sub_14221a1a0(a1->f0xb0_16, ((char *)((void *)a1)) + 128);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

uint64_t sub_14221a1a0(uint16_t a1, void *a2)
{
    struct s_14221a1a0_32 *v1, *v4;
    void *v2;
    uint64_t v3;
    uint16_t v5;

    v1 = ((struct s_14221a1a0_32 *)(*(ptr_u *)a2));
    v2 = ((char *)(a2)) - 8;
    if (v1 == v2) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (struct s_14221a1a0_32 *)v1->f0x8_64;
        v5 = (uint16_t)(v1->f0x0_64 >> 32);
        v3 = v3 + (v5 != a1 ? a1 - (uint64_t)v5 : 0);
        v1 = v4;
    } while (v1 != v2);
    return v3;
}

struct s_14221a1f0_0 *sub_14221a1f0(struct s_14221a1f0_0 *a1)
{
    a1->f0x58_64 = 127;
    a1->f0x50_64 = 0xffffffff00000000;
    a1->f0x60_32 = 0;
    a1->f0x6c_32 = 1000;
    a1->f0x8_64 = 0;
    return a1;
}

struct class_1465f5420 *class_1465f5420::deleting_dtor(uint32_t a2)
{
    sub_142219f10(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14221a260(void)
{
    sub_14221a290(*(uint64_u *)*(uint64_u *)&g_14764b400);
    *(uint64_u *)&g_14764b400 = 0;
    return;
}

void sub_14221a290(uint64_t a1)
{
    if (a1 == 0) {
        return;
    }
    sub_140093420(sub_144fc99c0(0, 0), a1); return;
}

uint64_t class_146187ea0::vf1()
{
    return sub_140cfe950(((void *)(this->f0x20_64)));
}

uint64_t sub_14221a2d0(struct s_14221a2d0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 5)(v1);
}

uint64_t class_146187ea0__vf7(void)
{
    return (uint64_t)&g_14692cf00;
}

struct class_146187ea0 *class_146187ea0::deleting_dtor(uint32_t a2)
{
    sub_140324520(((struct class_146187c20 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_146187ea0::vf9(uint64_t a2)
{
    void *v1;

    if ((uint8_t)sub_144dd1a10(((void *)(this->f0x28_64)), this->f0x30_64, a2) == 0) {
        v1 = (void *)this->f0x20_64;
        return VCALL(v1, 9)(v1, a2);
    }
    return 0;
}

uint64_t sub_14221a360(struct s_14221a360_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 16)(v1);
}

void sub_14221a370(struct s_14221a370_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    VCALL(v1, 17)(v1); return;
}

uint64_t sub_14221a380(struct s_14221a380_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 18)(v1);
}

uint64_t class_146187ea0::vf24(uint64_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144dd1a10(((void *)(this->f0x28_64)), this->f0x30_64, a2);
    if ((uint8_t)v1 == 0) {
        v2 = (void *)this->f0x20_64;
        return VCALL(v2, 24)(v2, a2);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

uint64_t class_146187ea0::vf27(uint64_t a2)
{
    void *v1;

    if ((uint8_t)sub_144dd1a10(((void *)(this->f0x28_64)), this->f0x30_64, a2) == 0) {
        v1 = (void *)this->f0x20_64;
        return VCALL(v1, 27)(v1, a2);
    }
    return 0;
}

uint64_t sub_14221a430(struct s_14221a430_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 28)(v1);
}

void sub_14221a440(struct s_14221a440_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    VCALL(v1, 29)(v1); return;
}

uint64_t sub_14221a450(struct s_14221a450_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 30)(v1);
}

uint64_t sub_14221a460(struct s_14221a460_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 37)(v1);
}

void sub_14221a470(uint64_t a1, uint64_t a2)
{
    struct s_14221a470_32 *v1, *v2;

    sub_140019ba0(((struct s_140004b40_0 *)(&g_1471bf988)));
    v1 = (struct s_14221a470_32 *)&g_146843f68;
    for (;;) {
        v2 = (struct s_14221a470_32 *)v1->f0x18_64;
        if (v2->f0x0_64 != a2) {
            v1 = v2;
            continue;
        }
        if (v2->f0x10_64 == a1) {
            v1->f0x18_64 = v2->f0x18_64;
            v2->f0x18_64 = *(uint64_u *)&g_146843b70;
            *(uint128_u *)v2 = 0;
            v2->f0x10_64 = 0xffffffffffffffff;
            *(ptr_u *)&g_146843b70 = v2;
            sub_144deb500(((struct s_140004b40_0 *)(&g_1471bf988))); return;
        }
        v1 = v2;
    }
}

void sub_14221a4e0(void)
{
    ((struct class_1461889f0 *)((struct class_1461889f0 *)&g_1471c13a0))->ctor(); return;
}

void sub_14221a4f0(uint64_t a1, uint64_t a2)
{
    uint64_t rsi;
    uint64_t v1, v3, v4;
    uint32_t v2;

    sub_14221a7d0(a1, a2);
    *(ptr_u *)&g_1471c1560 = (void *)&g_1462fc060;
    v1 = *(uint64_u *)&g_1471c27e8;
    if (v1 == 0) {
        return;
    }
    sub_141cf0cb0(((struct s_141cf0cb0_0 *)(*(uint64_u *)&g_1471c27e0)), &g_1471c1560, &g_1471c27e0, 8);
    if (v1 == 1) {
        return;
    }
    sub_141cf0cb0(((struct s_141cf0cb0_0 *)(*(uint64_u *)&g_1471c27e0 + 184)), &g_1471c1560, &g_1471c27e0, 16);
    if (v1 == 2) {
        return;
    }
    sub_141cf0cb0(((struct s_141cf0cb0_0 *)(*(uint64_u *)&g_1471c27e0 + 368)), &g_1471c1560, &g_1471c27e0, 24);
    if (v1 != 3) {
        sub_141cf0cb0(((struct s_141cf0cb0_0 *)(*(uint64_u *)&g_1471c27e0 + 552)), &g_1471c1560, &g_1471c27e0, 32);
        if (v1 != 4) {
            v2 = (rsi & 0xffffffffffff0000) | 48;
            v3 = 736;
            v4 = v1 - 4;
            do {
                sub_141cf0cb0(((struct s_141cf0cb0_0 *)(*(uint64_u *)&g_1471c27e0 + v3)), &g_1471c1560, &g_1471c27e0, (uint16_t)v2);
                v2 = v2 + 16;
                v3 = v3 + 184;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    return;
}

uint64_t class_1461883a0::vf0(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1471bfa88)));
    v1 = sub_1410ca6d0(((struct s_1410ca6d0_0 *)(((char *)((void *)this)) + 56)), a2 + (a2 == 0), a3 != 0 ? a3 : 16);
    v2 = v1 != 0xffffffff ? this->f0x20_64 + v1 : 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfa88)));
    return v2;
}

void class_1461883a0::vf6()
{
    uint32_t v1;

    v1 = this->f0x4c_32;
    if (v1 != 0) {
        if ((*(uint32_u *)(this->f0x40_64 + (uint64_t)v1 * 20 + 8) & 0x3ffffff) != 0) {
            return;
        }
    }
    __trap("bp");
}

void sub_14221a6ac(void)
{
    return;
}

struct class_1461883a0 *class_1461883a0::deleting_dtor(uint32_t a2)
{
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1461883a0::vf39(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1471bfa88)));
    v1 = sub_14221a750(((struct s_1410ca6d0_0 *)(((char *)((void *)this)) + 56)), a2 + (a2 == 0), a3);
    v2 = v1 != 0xffffffff ? this->f0x20_64 + v1 : 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfa88)));
    return v2;
}

uint64_t sub_14221a750(struct s_14221a750_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4, v6, v8;
    void *v2, *v5, *v7;
    uint64_t v3, v9;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x28_64;
    v4 = v1;
    for (;;) {
        v5 = ((char *)(v2)) + (uint64_t)v4 * 20;
        v6 = *(uint32_u *)(((char *)(v5)) + 12);
        v7 = ((char *)(v5)) + 16;
        if (v3 == *(uint32_u *)v7 + v6) break;
        v8 = *(uint32_u *)(((char *)(v5)) + 8) & 0x3ffffff;
        if (v8 == 0) {
            return 0xffffffff;
        }
        v4 = v8;
    }
    v9 = -a3 & (v3 - a2);
    if (v9 <= v6) {
        v9 = 0xffffffff;
    } else {
        *(uint32_u *)v7 = (uint32_t)v9 - v6;
        a1->f0x38_64 = a1->f0x38_64 + (v3 - v9);
        a1->f0x28_64 = v9;
        a1->f0x50_64 = 0;
    }
    return v9;
}

void sub_14221a7d0(uint64_t a1, uint64_t a2)
{
    ((struct class_146187fe0 *)((struct class_146187fe0 *)&g_1471c1560))->ctor(a1, a2);
    *(ptr_u *)&g_1471c1560 = (void *)&g_1465f5420;
    sub_141cf0d60(((struct s_141cf0d60_0 *)(&g_1471c27e0)), ((struct class_1465f5420 *)(&g_1471c1560)), 10);
    *(ptr_u *)&g_1471c1560 = (void *)&g_1465f5420;
    return;
}

struct class_1462fc060 *class_1462fc060::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1462fc060__vf10(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    v1 = sub_1455aa5f0(a2, ((void *)(16)));
    if ((int64_t)v1 < 0) {
        return class_146187fe0__vf10(((uint64_t)((struct class_146187fe0 *)__noarg)), a2);
    }
    return v1 > 3 ? (v1 << 4) - 16 : (v1 << 3) + 8;
}

uint64_t class_1462fc060__vf11(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = sub_1455aa5f0(a2, ((void *)(16)));
    if ((int64_t)v1 < 0) {
        v2 = 16;
    } else {
        v2 = (v1 > 3 ? (v1 << 4) - 16 : (v1 << 3) + 8) - a2;
    }
    return v2;
}

void class_1462fc060::dtor()
{
    this->vt = ((struct class_1462fc060_vtbl *)((void *)&g_1462fc060));
    sub_142219eb0(((struct s_142219eb0_0 *)(((char *)((void *)this)) + 4736)), ((struct class_1465f5420 *)(this)));
    sub_142219f10(((struct class_1465f5420 *)(this))); return;
}

uint64_t class_1461889f0::ctor()
{
    struct class_1461889f0 *self = this;
    void *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10;
    uint64_t v2;

    self->vt = ((struct class_1461889f0_vtbl *)((void *)&g_1461889f0));
    v1 = (void *)self->f0x8_64;
    if (v1 == NULL) {
        v2 = (uint64_t)&g_1461889f0;
    } else {
        v2 = VirtualFree(v1, 0, 0x8000);
        if ((uint32_t)v2 == 0) {
            __trap("bp");
        }
        *(uint128_u *)&self->f0x8_64 = 0;
    }
    v3 = (void *)self->f0x18_64;
    if (v3 != NULL) {
        v2 = VirtualFree(v3, 0, 0x8000);
        if ((uint32_t)v2 == 0) {
            __trap("bp");
        }
        *(uint128_u *)&self->f0x18_64 = 0;
    }
    v4 = (void *)self->f0x28_64;
    if (v4 != NULL) {
        v2 = VirtualFree(v4, 0, 0x8000);
        if ((uint32_t)v2 == 0) {
            __trap("bp");
        }
        *(uint128_u *)&self->f0x28_64 = 0;
    }
    v5 = (void *)self->f0x38_64;
    if (v5 != NULL) {
        v2 = VirtualFree(v5, 0, 0x8000);
        if ((uint32_t)v2 == 0) {
            __trap("bp");
        }
        *(uint128_u *)&self->f0x38_64 = 0;
    }
    v6 = (void *)self->f0x48_64;
    if (v6 != NULL) {
        v2 = VirtualFree(v6, 0, 0x8000);
        if ((uint32_t)v2 == 0) {
            __trap("bp");
        }
        *(uint128_u *)&self->f0x48_64 = 0;
    }
    v7 = (void *)self->f0x58_64;
    if (v7 != NULL) {
        v2 = VirtualFree(v7, 0, 0x8000);
        if ((uint32_t)v2 == 0) {
            __trap("bp");
        }
        *(uint128_u *)&self->f0x58_64 = 0;
    }
    v8 = (void *)self->f0x68_64;
    if (v8 != NULL) {
        v2 = VirtualFree(v8, 0, 0x8000);
        if ((uint32_t)v2 == 0) {
            __trap("bp");
        }
        *(uint128_u *)&self->f0x68_64 = 0;
    }
    v9 = (void *)self->f0x78_64;
    if (v9 != NULL) {
        v2 = VirtualFree(v9, 0, 0x8000);
        if ((uint32_t)v2 == 0) {
            __trap("bp");
        }
        *(uint128_u *)&self->f0x78_64 = 0;
    }
    v10 = (void *)self->f0x88_64;
    if (v10 != NULL) {
        v2 = VirtualFree(v10, 0, 0x8000);
        if ((uint32_t)v2 == 0) {
            __trap("bp");
        }
        *(uint128_u *)&self->f0x88_64 = 0;
    }
    return v2;
}

struct class_1461889f0 *class_1461889f0__vf0_off1(struct class_1461889f0 *a1, uint32_t a2)
{
    ((struct class_1461889f0 *)(a1))->ctor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
