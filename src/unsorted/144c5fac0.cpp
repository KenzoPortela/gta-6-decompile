#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c5fac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400053d0.h"
#include "unsorted/140007210.h"
#include "unsorted/140018d40.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400580f0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14020c490.h"
#include "unsorted/140218100.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140264850.h"
#include "unsorted/1406578a0.h"
#include "unsorted/14068e8f0.h"
#include "unsorted/14068eb20.h"
#include "unsorted/14095d0a0.h"
#include "unsorted/1409c8b40.h"
#include "unsorted/140a10bc0.h"
#include "unsorted/140bbc9b0.h"
#include "unsorted/140dc1600.h"
#include "unsorted/140f1fbb0.h"
#include "unsorted/1410bdbd0.h"
#include "unsorted/1410ef210.h"
#include "unsorted/141191450.h"
#include "unsorted/141289310.h"
#include "unsorted/1416f8750.h"
#include "unsorted/1416f8960.h"
#include "unsorted/1421474d0.h"
#include "unsorted/1439c1500.h"
#include "unsorted/1439c15d0.h"
#include "unsorted/1448c4c60.h"
#include "unsorted/144c5ac90.h"
#include "unsorted/144c5c6e0.h"
#include "unsorted/144c5d400.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/14544ed30.h"

struct class_146706bf0 *sub_144c5fac0(uint64_t a1)
{
    struct class_146706bf0 *v1;

    v1 = (struct class_146706bf0 *)sub_144f97130(2576);
    ((struct class_1467071a0 *)((struct class_1467071a0 *)v1))->ctor(a1);
    v1->vt = ((struct class_146706bf0_vtbl *)((void *)&g_146706bf0));
    v1->f0xa04_32 = 0;
    v1->f0xa08_8 = 0;
    *(v256_u *)(((char *)((void *)v1)) + 2528) = v256(0, 0, 0, 0);
    v1->f0xa00_8 = 0;
    sub_144c60350(v1);
    return v1;
}

struct class_146706bf0 *sub_144c5fb30(uint64_t a1, void *a2)
{
    struct class_146706bf0 *v1;

    v1 = ((struct class_146706bf0 *)(*(ptr_u *)a2));
    ((struct class_1467071a0 *)((struct class_1467071a0 *)v1))->ctor(a1);
    v1->vt = ((struct class_146706bf0_vtbl *)((void *)&g_146706bf0));
    v1->f0xa04_32 = 0;
    v1->f0xa08_8 = 0;
    *(v256_u *)(((char *)((void *)v1)) + 2528) = v256(0, 0, 0, 0);
    v1->f0xa00_8 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 2576;
    sub_144c5fbe0(v1, ((uint64_t)(a2)));
    return v1;
}

int32_t sub_144c5fba0(struct s_144c5fba0_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144c5fbd0(a1->f0x9c_32, a1->f0xac_32) + 2576;
    return v1;
}

int32_t sub_144c5fbd0(uint32_t a1, uint32_t a2)
{
    return sub_1409c8b40(a1, a2);
}

void sub_144c5fbe0(struct class_146706bf0 *a1, uint64_t a2)
{
    ((struct class_1467071a0 *)(a1))->sub_14068e8f0(); return;
}

struct class_146706bf0 *class_146706bf0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146706bf0::vf3(uint64_t a2, uint8_t a3)
{
    if (a3 == 0) {
        sub_140a10bc0(((struct s_140001440_32 *)(sub_140bbcd70(this))), ((char *)((void *)this)) + 2568); return;
    }
    this->f0xa08_8 = 0;
    return;
}

void class_146706bf0::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd7ee8)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146706bf0::vf7()
{
    this->f0x90_32 = this->f0x90_32 | 0xc4201;
    return;
}

int32_t class_146706bf0::vf14()
{
    uint32_t v1;
    void *v2;
    struct s_140243830_0 *v3;
    uint64_t local_28;

    if ((uint32_t)((struct class_1467071a0 *)((struct class_1467071a0 *)this))->vf14() == 5) {
        return 5;
    }
    if ((uint8_t)sub_140dc17c0(*(uint32_u *)(this->f0x8_64 + 56)) == 0) {
        return 5;
    }
    if ((uint8_t)sub_140dc17c0(0x3a51e6ca) == 0) {
        v1 = 5;
    } else {
        v2 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 2) == 0) {
            v1 = 2;
        } else {
            sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_28);
            v3 = (struct s_140243830_0 *)local_28;
            if (v3 == NULL) {
                v1 = 2;
            } else {
                sub_14065de60(((struct s_14065de60_0 *)(v3)), this);
                sub_1402422a0(((struct class_1466fe7f0 *)(this)), v3);
                v1 = 2;
            }
        }
    }
    return v1;
}

int32_t class_146706bf0::vf15(struct s_140f1fbb0_1 *a2)
{
    uint32_t v1;
    void *v2;
    struct s_14023f610_0 *v3;
    uint64_t v4;
    uint8_t v5;
    uint64_t local_28;

    v1 = (uint32_t)((struct class_1467071a0 *)((struct class_1467071a0 *)this))->vf15(a2);
    if (v1 == 5) {
        return 5;
    }
    v2 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 2) == 0) {
        return 5;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_28);
    v3 = (struct s_14023f610_0 *)local_28;
    if (v3 == NULL) {
        return 5;
    }
    v4 = sub_14023f610(v3, ((struct s_140069d60_32 *)(this)), 0);
    if ((uint32_t)v4 != 0) {
        return v4;
    }
    sub_141289310(((struct s_140001440_32 *)(sub_140bbcd70(this))), ((char *)((void *)this)) + 2568);
    v5 = this->f0xa08_8;
    if (v5 <= 1) {
        return 2;
    }
    if (v5 == 3) {
        return 5;
    }
    return (uint64_t)v1;
}

void class_146706bf0::vf16()
{
    void *v1;
    struct s_141191450_0 *v2;
    uint64_t local_20;

    ((struct class_1467071a0 *)((struct class_1467071a0 *)this))->vf16();
    sub_140a10bc0(((struct s_140001440_32 *)(sub_140bbcd70(this))), ((char *)((void *)this)) + 2568);
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_141191450_0 *)local_20;
        if (v2 != NULL) {
            sub_141191450(v2, this); return;
        }
    }
    return;
}

int8_t class_146706bf0::vf36(uint64_t a2, struct s_140001440_32 *a3)
{
    struct s_144c5fe50_32 *rax;

    if (a2 == 0) {
        return 0;
    }
    if (this->f0xa08_8 == 0) {
        return 0;
    }
    if (a3 != NULL) {
        rax = (struct s_144c5fe50_32 *)sub_1450bcca0(a3->f0x9c_32);
        if (rax != NULL) {
            rax->f0x580_16 = rax->f0x580_16 - 1;
        }
    }
    this->f0xa08_8 = 0;
    this->f0x8b_8 = this->f0x8b_8 | 2;
    return 1;
}

void class_146706bf0::vf40(struct s_1400580f0_0 *a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_1416f8960(((struct class_146707380 *)(this)), a2);
        sub_1416f8750(((struct class_146707380 *)(this))); return;
    }
    return;
}

void class_146706bf0::vf41(struct class_1463cd830 *a2, uint32_t a3)
{
    uint64_t v1;

    if (a3 == 5) {
        ((struct class_1467071a0 *)(this))->sub_14095d130(a2); return;
    }
    if (a3 != 0) {
        return;
    }
    if (((uint32_t)this->f0xa00_8 | 2) != 3) {
        v1 = sub_140bbcd70(this);
        if (v1 != 0) {
            this->vt->vf53(this, v1);
        }
    }
    ((struct class_1467071a0 *)(this))->sub_14095d620(((struct s_14095d620_1 *)(a2))); return;
}

void class_146706bf0::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c5ff50_32 *v1;
    struct s_144c5ff50_33 *v2;
    struct s_144c5ff50_35 *v3;
    uint32_t v4, v5, v7, v8;
    struct s_144c5ff50_36 *v6;

    if (a3 != 0) {
        return;
    }
    if (this->f0xa04_32 != 0) {
        v1 = (struct s_144c5ff50_32 *)sub_140bbcd70(this);
        if (v1 != NULL) {
            v2 = (struct s_144c5ff50_33 *)sub_1450bcca0(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_1439c15d0(v2->f0x8_64, this->f0xa04_32);
            }
        }
    }
    this->f0xa04_32 = 0;
    this->f0x2e0_32 = 0;
    this->f0x4e8_32 = 0;
    this->f0x6f0_32 = 0;
    this->f0x8f8_32 = 0;
    this->f0x980_32 = 0;
    v3 = (struct s_144c5ff50_35 *)this->f0x9f8_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 2544) = 0;
    v6 = (struct s_144c5ff50_36 *)this->f0x9e8_64;
    if (v6 != NULL) {
        v7 = v6->f0x8_32;
        v6->f0x8_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = v6->f0xc_32;
            v6->f0xc_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 2528) = 0;
    this->f0xa00_8 = 3;
    return;
}

void class_146706bf0::vf44(struct s_1421474d0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 16);
    v5 = sub_14544ed30((uint32_t)v4, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v5;
    ((struct class_1467071a0 *)((struct class_1467071a0 *)this))->vf44(a2); return;
}

int8_t class_146706bf0::vf49()
{
    struct s_144c600d0_32 *v1;

    v1 = (struct s_144c600d0_32 *)this->f0x9e0_64;
    if (v1 != NULL) {
        if (v1->f0x50_64 != 0) {
            return *(uint64_u *)(this->f0x9f0_64 + 80) != 0;
        }
    }
    return 0;
}

void class_146706bf0::vf51(uint64_t a2, struct s_1400016d0_33 *a3)
{
    struct class_146706bf0 *self = this;
    struct s_144c60100_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_144c60100_33 *v4;
    uint64_t v7;
    struct s_144c60100_36 *v8;
    struct s_140210530_1 *v9;
    uint8_t local_38[16];

    if (a3->f0x30_8 != 3) {
        return;
    }
    sub_144c5c610(((struct s_1405f0ff0_0 *)(local_38)));
    v1 = (struct s_144c60100_32 *)self->f0x9f8_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)&self->f0x9f0_64 = *(uint128_t *)local_38;
    sub_144c5c610(((struct s_1405f0ff0_0 *)(local_38)));
    v4 = (struct s_144c60100_33 *)self->f0x9e8_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v7 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    *(uint128_u *)&self->f0x9e0_64 = *(uint128_t *)local_38;
    sub_1402104d0(((struct class_146657060 *)(self->f0x9f0_64)), a3, ((void *)(&g_146706be8)), v7);
    v8 = (struct s_144c60100_36 *)self->f0x9e0_64;
    *(uint32_u *)local_38 = *(uint32_u *)(self->f0x8_64 + 56);
    sub_1402104d0(v8, a3, local_38, v7);
    v9 = ((struct s_1400199d0_0 *)(*(ptr_u *)(self->f0x9e0_64 + 80)));
    if (v9 != NULL) {
        sub_140210530(((struct s_1400199d0_0 *)(*(uint64_u *)(self->f0x9f0_64 + 80))), v9, 0x510f3477);
        self->vt->vf55(self, a2, self->f0x9e0_64); return;
    }
    return;
}

void class_146706bf0::vf53(struct s_140051d40_34 *a2)
{
    struct s_144c60240_32 *v1;
    struct s_144c60240_33 *v2;
    uint32_t v3;

    if (a2->f0x30_8 == 3) {
        v1 = (struct s_144c60240_32 *)sub_1450bcca0(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144c60240_33 *)this->f0x8_64;
            v3 = (uint32_t)sub_1439c1500(v1->f0x8_64, this->f0x9f0_64, ((struct s_140014c20_0 *)(this->f0x9f8_64)), v2->f0xd0_8, v2->f0x3c_32);
            this->f0xa04_32 = v3;
            this->f0xa00_8 = (v3 == 0) + 1;
        }
    }
    return;
}

uint64_t class_146706bf0::vf58()
{
    return this->f0x9e0_64;
}

void class_146706bf0::dtor()
{
    struct s_144c602c0_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_144c602c0_33 *v4;

    this->vt = ((struct class_146706bf0_vtbl *)((void *)&g_146706bf0));
    sub_140a10bc0(((struct s_140001440_32 *)(sub_140bbcd70(this))), ((char *)((void *)this)) + 2568);
    v1 = (struct s_144c602c0_32 *)this->f0x9f8_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = (struct s_144c602c0_33 *)this->f0x9e8_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    ((struct class_1467071a0 *)((struct class_1467071a0 *)this))->dtor(); return;
}

void sub_144c60350(struct class_146706bf0 *a1)
{
    ((struct class_1467071a0 *)(a1))->sub_144c5c6e0(); return;
}
