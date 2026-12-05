#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458323f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140057650.h"
#include "unsorted/1400946a0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402bc310.h"
#include "unsorted/1402ee070.h"
#include "unsorted/14031ef90.h"
#include "unsorted/140341270.h"
#include "unsorted/1403568b0.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404332f0.h"
#include "unsorted/14050cc30.h"
#include "unsorted/14067edf0.h"
#include "unsorted/14067f520.h"
#include "unsorted/1407b9740.h"
#include "unsorted/1407b9b00.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140808f30.h"
#include "unsorted/14087f030.h"
#include "unsorted/14087f0a0.h"
#include "unsorted/14087f0c0.h"
#include "unsorted/14087f1a0.h"
#include "unsorted/140ba8040.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140cac900.h"
#include "unsorted/140d8f4e0.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/1413db550.h"
#include "unsorted/1415a3970.h"
#include "unsorted/141ae8340.h"
#include "unsorted/141ae83c0.h"
#include "unsorted/141ae95f0.h"
#include "unsorted/141d08850.h"
#include "unsorted/141d16b00.h"
#include "unsorted/141fe8190.h"
#include "unsorted/142041a80.h"
#include "unsorted/1420fff70.h"
#include "unsorted/14249d0f0.h"
#include "unsorted/142513000.h"
#include "unsorted/142e571a0.h"
#include "unsorted/142e571b0.h"
#include "unsorted/142efb950.h"
#include "unsorted/1436cd370.h"
#include "unsorted/1437868d0.h"
#include "unsorted/1437884a0.h"
#include "unsorted/1443c2af0.h"
#include "unsorted/1443c2fd0.h"
#include "unsorted/1446180b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e634f0.h"
#include "unsorted/14503d800.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1455060a0.h"
#include "unsorted/1455c4f70.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1459b6220.h"
#include "unsorted/145f28170.h"

struct class_146636420 *class_146636420::ctor(struct class_1466365e0 *a2, struct class_146636410 *a3, uint32_t a4)
{
    struct s_1458323f0_32 *v1;
    uint32_t v2;
    struct class_146636690 *v3;
    struct class_146636690 *v4;

    ((struct class_146636500 *)((struct class_146636500 *)this))->ctor(a3, 0x20001);
    this->vt = ((struct class_146636420_vtbl *)((void *)&g_146636420));
    this->f0x20_64 = (uint64_t)&g_146636438;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    ((struct class_146637910 *)((struct class_146637910 *)((uint64_t)this + 80)))->ctor_2(((struct class_14639cab0 *)(*(uint64_u *)(a2->f0x40_64 + 56))));
    sub_141ae8340(((struct s_141ae8340_0 *)(((char *)((void *)this)) + 720)));
    this->f0x350_16 = 0;
    this->f0x360_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 968) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1000) = v256(0, 0, 0, 0);
    this->f0x408_64 = 0;
    v1 = (struct s_1458323f0_32 *)a3->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_32;
    }
    this->f0x28_32 = v2;
    v3 = (struct class_146636690 *)a2->f0x40_64;
    if (v3 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(v3)));
    }
    v4 = (struct class_146636690 *)this->f0x38_64;
    if (v4 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v4)));
    }
    this->f0x38_64 = a2->f0x40_64;
    this->f0x40_64 = (uint64_t)a2;
    this->f0x3c0_64 = 0;
    this->f0x368_32 = a4;
    this->f0x418_64 = 0;
    this->f0x410_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 876) = 0;
    this->f0x37c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 904) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 924) = v256(0, 0, 0, 0);
    return this;
}

struct class_146637910 *class_146637910::ctor_2(struct class_14639cab0 *a2)
{
    this->vt = ((struct class_146637910_vtbl *)((void *)&g_146637910));
    this->f0x20_64 = 0;
    sub_14087f0a0(((struct s_140095400_0 *)(((char *)((void *)this)) + 48)), ((uint64_t)(a2)));
    this->f0x68_32 = 512;
    this->f0x60_64 = (uint64_t)this + 108;
    sub_14087f0c0(((struct s_140341270_0 *)(this)), 0, 0, 0);
    return this;
}

uint64_t sub_145832570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6c2a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6c2a0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8190)), ((uint64_t)(sub_142efb950)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458325d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458325d0(void)
{
    return sub_1458325e0();
}

uint64_t sub_1458325e0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146a6c250;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6c250)), ((uint64_t)(sub_14067edf0)))));
    }
    return v1;
}

uint64_t sub_145832600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b7efe8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7efe8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142041a80)), ((uint64_t)(sub_1436cd370)), ((uint64_t)(sub_142513800)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145832660());
    }
    return (uint64_t)v1;
}

uint64_t sub_145832660(void)
{
    return sub_145832670();
}

uint64_t sub_145832670(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b7ef60;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b7ef60)), ((uint64_t)(sub_1407b9740)))));
    }
    return v1;
}

uint64_t sub_145832690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc5f48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc5f48)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437884a0)), ((uint64_t)(sub_1459b6220)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458326f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458326f0(void)
{
    return sub_145832700();
}

uint64_t sub_145832700(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146bc5ef8;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc5ef8)), ((uint64_t)(sub_1407e13d0)))));
    }
    return v1;
}

uint64_t sub_145832720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d44008));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d44008)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446180b0)), ((uint64_t)(sub_145f28170)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145832780());
    }
    return (uint64_t)v1;
}

uint64_t sub_145832780(void)
{
    return sub_145832790();
}

uint64_t sub_145832790(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146d43f90;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d43f90)), ((uint64_t)(sub_14067edf0)))));
    }
    return v1;
}

void class_146669180::vf31()
{
    sub_141ae8480(this, 0, 1); return;
}

void sub_1458327c0(struct s_1458327c0_0 *a1)
{
    struct s_1458327c0_32 *v1;

    v1 = (struct s_1458327c0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0x2d8_64 = (uint64_t)a1;
    VCALL(v1, 11)(v1, a1->f0xb8_64);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v1)) + 784)), ((struct s_1400016d0_33 *)(*(uint64_u *)(a1->f0x60_64 + 208)))); return;
}

void class_1465addd0::vf11(struct s_1400016d0_33 *a2)
{
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 608)), a2); return;
}

int8_t sub_145832830(void)
{
    uint64_t v1;

    if ((uint8_t)sub_140cac900() != 0) {
        if (*(uint8_t *)&g_149c3b7a8 == 0) {
            sub_140d8f4e0(((struct class_14654d7e0 *)(&g_149c3b7b0)));
            sub_141ae8e60(((struct class_14630bae0 *)(&g_149c3b7e8)));
            ((fn_t)*(uint64_u *)*(uint64_u *)&g_149c3b830)(&g_149c3b830);
            ((fn_t)*(uint64_u *)*(uint64_u *)&g_149c3b930)(&g_149c3b930);
            ((fn_t)*(uint64_u *)*(uint64_u *)&g_149c3b870)(&g_149c3b870);
            ((fn_t)*(uint64_u *)*(uint64_u *)&g_149c3b970)(&g_149c3b970);
            ((fn_t)*(uint64_u *)*(uint64_u *)&g_149c3b8b0)(&g_149c3b8b0);
            ((fn_t)*(uint64_u *)*(uint64_u *)&g_149c3b9b0)(&g_149c3b9b0);
            ((fn_t)*(uint64_u *)*(uint64_u *)&g_149c3b8f0)(&g_149c3b8f0);
            ((fn_t)*(uint64_u *)*(uint64_u *)&g_149c3b9f0)(&g_149c3b9f0);
            v1 = *(uint64_u *)&g_149c3b818;
            sub_145832920(v1, v1 >> 32);
            *(uint8_t *)&g_149c3b7a8 = 1;
            return 1;
        }
    }
    return 0;
}

void sub_145832920(uint32_t a1, uint8_t a2)
{
    *(uint32_u *)&g_14760e1f4 = a1;
    *(uint8_t *)&g_14760e1f1 = a2;
    return;
}

void sub_145832930(void)
{
    *(uint32_u *)&g_14929a4b0 = 0;
    sub_145832970();
    sub_145832970();
    sub_145832970();
    sub_145832970();
    sub_145832970();
    sub_145832970();
    sub_145832970();
    sub_145832970();
    sub_145832970(); return;
}

void sub_145832970(void)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_14929a4b0;
    if (v1 <= 63) {
        *(uint32_u *)&g_14929a4b0 = v1 + 1;
    }
    return;
}

struct class_1461fb740 *class_1461fb740::deleting_dtor(uint32_t a2)
{
    struct s_145832990_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_1458329e0(void)
{
    struct class_1465121b0 *v1;

    v1 = (struct class_1465121b0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1465121b0 *)(v1))->ctor();
    }
    return;
}

struct class_1465121b0 *class_1465121b0::ctor()
{
    this->vt = ((struct class_1465121b0_vtbl *)((void *)&g_1465121b0));
    this->f0x8_8 = 0;
    this->f0xc_32 = 0;
    this->f0x10_8 = 1;
    this->f0x14_64 = 0xc12000003f000000;
    this->f0x1c_8 = 0;
    this->f0x20_32 = 0;
    this->f0x24_8 = 0;
    this->f0x28_64 = (uint64_t)&g_14671a010;
    this->f0x30_64 = 0;
    return this;
}

int8_t sub_145832a60(float a1, uint32_t a2)
{
    bool v1;

    v1 = *(float_u *)(*(uint64_u *)(sub_144e63d10(a2) + 2344) + 32) > a1 * 0.6f;
    return v1;
}

struct class_146636420 *class_146636420::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146636420::dtor()
{
    struct s_14503e5c0_0 *v1, *v13;
    struct s_145832ad0_33 *v2;
    bool v3;
    void *v4, *v8, *v10, *v12, *v15, *v16, *v17, *v19, *v20, *v21, *v23;
    struct s_145832ad0_32 *v5, *v24;
    struct s_14503e5c0_0 *v6, *v25;
    uint64_t v7, v9, v11, v14;
    uint32_t v18, v22;

    this->vt = ((struct class_146636420_vtbl *)((void *)&g_146636420));
    this->f0x20_64 = (uint64_t)&g_146636438;
    v1 = (struct s_14503e5c0_0 *)this->f0x360_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    this->f0x360_64 = 0;
    v2 = ((struct s_1420fff70_32 *)(*(ptr_u *)(this->f0x38_64 + 248)));
    v3 = v2 == NULL;
    if (!v3) {
        sub_14503e5b0(((struct class_146568df0 *)(v2)));
    }
    v4 = ((char *)((void *)this)) + 80;
    sub_145832c90(((struct s_140341270_0 *)(v4)));
    v5 = (struct s_145832ad0_32 *)this->f0x38_64;
    if (v5 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    this->f0x38_64 = 0;
    v6 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v6 != NULL) {
        sub_14503e5c0(v6);
    }
    this->f0x30_64 = 0;
    if (!v3) {
        sub_1404333d0(((struct s_1401851d0_1 *)(v2->f0x30_64)));
        v2->f0x40_8 = 1;
        sub_1415a3970(((struct s_140004ce0_1 *)(v2->f0x38_64)));
        sub_1404333e0(((struct class_14663bd90 *)(((char *)((void *)v2)) + 16)));
        sub_14503e5c0(((struct class_146568df0 *)(v2)));
    }
    v7 = this->f0x3f8_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_14abcc310;
        VCALL(v8, 12)(v8, v7);
    }
    v9 = this->f0x3e0_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_14abcc310;
        VCALL(v10, 12)(v10, v9);
    }
    v11 = this->f0x3c8_64;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_14abcc310;
        VCALL(v12, 12)(v12, v11);
    }
    v13 = (struct s_14503e5c0_0 *)this->f0x360_64;
    if (v13 != NULL) {
        sub_14503e5c0(v13);
    }
    v14 = this->f0x330_64;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_14abcc310;
        VCALL(v15, 12)(v15, v14);
    }
    v16 = (void *)(this->f0x328_64 & 0xfffffffffffffffc);
    v17 = ((char *)(v16)) + 8;
    v18 = *(uint32_u *)v17;
    *(uint32_u *)v17 = v18 - 1;
    if (v18 == 1) {
        v19 = *(ptr_u *)&g_14abcc310;
        VCALL(v19, 12)(v19, v16);
    }
    v20 = (void *)(this->f0x320_64 & 0xfffffffffffffffc);
    v21 = ((char *)(v20)) + 8;
    v22 = *(uint32_u *)v21;
    *(uint32_u *)v21 = v22 - 1;
    if (v22 == 1) {
        v23 = *(ptr_u *)&g_14abcc310;
        VCALL(v23, 12)(v23, v20);
    }
    ((struct class_146637910 *)((struct class_146637910 *)v4))->dtor();
    v24 = (struct s_145832ad0_32 *)this->f0x38_64;
    if (v24 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v24)));
    }
    v25 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v25 != NULL) {
        sub_14503e5c0(v25);
    }
    ((struct class_146636500 *)((struct class_146636500 *)this))->dtor(); return;
}

uint128_t sub_145832c90(struct s_145832c90_0 *a1)
{
    struct s_14503e5c0_0 *v1;

    sub_14087f1a0(((char *)((void *)a1)) + 48);
    v1 = (struct s_14503e5c0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    a1->f0x20_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    return 0;
}
