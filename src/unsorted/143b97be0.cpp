#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b97be0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140049600.h"
#include "unsorted/140057650.h"
#include "unsorted/140073030.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140164010.h"
#include "unsorted/140308b50.h"
#include "unsorted/140613120.h"
#include "unsorted/140808f30.h"
#include "unsorted/1416aa870.h"
#include "unsorted/1418c8910.h"
#include "unsorted/1418da470.h"
#include "unsorted/1419074d0.h"
#include "unsorted/14196a480.h"
#include "unsorted/14196a530.h"
#include "unsorted/141a61a60.h"
#include "unsorted/14207e140.h"
#include "unsorted/14207e1b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145849390.h"
#include "unsorted/14589a5e0.h"
#include "unsorted/1458fc830.h"
#include "unsorted/145b2a360.h"

void sub_143b97be0(uint64_t a1, struct s_143b97be0_1 *a2)
{
    sub_143b97bf0(((struct s_1400065c0_32 *)(a2->f0x8_64))); return;
}

void sub_143b97bf0(struct s_143b97bf0_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_140164010(((void *)(a1->f0x10_64)));
    sub_144d9c130(((uint64_t)(a1))); return;
}

void sub_143b97c30(uint64_t a1, struct s_1458fc860_0 *a2)
{
    if (a2 != NULL) {
        sub_1458fc860(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143b97c40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c21638));
}

void sub_143b97c50(uint64_t a1, struct class_146531340 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146531340 *)(a2))->ctor(); return;
}

struct class_146531340 *class_146531340::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146531340::dtor()
{
    void *v1, *v4, *v6, *v7;
    struct s_143b97c90_32 *v2;
    uint16_t v3;
    uint64_t v5;

    this->vt = ((struct class_146531340_vtbl *)((void *)&g_146531340));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_143b97c90_32 *)this->f0x20_64;
    if (v2 != NULL) {
        v3 = v2->f0xa_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x0_64;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(((char *)(v4)) + v5);
                if (v6 != NULL) {
                    VCALL(v6, 0)(v6, 1);
                }
                v5 = v5 + 16;
            } while ((uint32_t)v3 << 4 != v5);
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
        }
        sub_144d9c130(((uint64_t)(v2)));
    }
    v7 = (void *)this->f0x28_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1);
    }
    ((struct class_146530c90 *)((struct class_146530c90 *)this))->dtor(); return;
}

struct class_146530c90 *class_146530c90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_143b97d70(uint64_t a1, struct class_1465350e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465350e0_vtbl *)((void *)&g_1465350e0));
    }
    return;
}

void sub_143b97d80(uint64_t a1, struct class_1465350c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465350c0_vtbl *)((void *)&g_1465350c0));
    }
    return;
}

void sub_143b97d90(uint64_t a1, struct class_1465350a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465350a0_vtbl *)((void *)&g_1465350a0));
    }
    return;
}

void sub_143b97da0(uint64_t a1, struct class_146535080 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146535080_vtbl *)((void *)&g_146535080));
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_146535080 *class_146535080::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146535080_vtbl *)((void *)&g_146535080));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_143b97e10(uint64_t a1, struct class_146535060 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146535060_vtbl *)((void *)&g_146535060));
    }
    return;
}

void sub_143b97e20(uint64_t a1, struct class_146535040 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146535040_vtbl *)((void *)&g_146535040));
    }
    return;
}

void sub_143b97e30(void)
{
    struct class_146535020 *v1;

    v1 = (struct class_146535020 *)sub_144d9c160(8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146535020_vtbl *)((void *)&g_146535020));
    }
    return;
}

void sub_143b97e60(uint64_t a1, struct class_146535020 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146535020_vtbl *)((void *)&g_146535020));
    }
    return;
}

struct class_14659e650 *class_146535020__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c211a0));
}

void sub_143b97e80(uint64_t a1, struct class_146535000 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146535000_vtbl *)((void *)&g_146535000));
    }
    return;
}

void sub_143b97e90(void)
{
    struct class_146534fe0 *v1;

    v1 = (struct class_146534fe0 *)sub_144d9c160(8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146534fe0_vtbl *)((void *)&g_146534fe0));
    }
    return;
}

void sub_143b97ec0(uint64_t a1, struct class_146534fe0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146534fe0_vtbl *)((void *)&g_146534fe0));
    }
    return;
}

struct class_14659e650 *class_146534fe0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c21160));
}

void sub_143b97ee0(uint64_t a1, struct s_143b97ee0_1 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v3 = v3 + 16;
    } while ((uint32_t)v1 << 4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_143b97f40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c21058));
}

void sub_143b97f50(uint64_t a1, struct class_146531328 *a2)
{
    if (a2 != NULL) {
        ((struct class_146531328 *)(a2))->ctor(); return;
    }
    return;
}

struct class_146531328 *class_146531328::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146531328::dtor()
{
    void *v1;

    this->vt = ((struct class_146531328_vtbl *)((void *)&g_146531328));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

void sub_143b97fc0(uint64_t a1, struct class_146531318 *a2)
{
    if (a2 != NULL) {
        ((struct class_146531318 *)(a2))->ctor(); return;
    }
    return;
}

struct class_146531318 *class_146531318::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146531318::dtor()
{
    void *v1;

    this->vt = ((struct class_146531318_vtbl *)((void *)&g_146531318));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

void sub_143b98030(uint64_t a1, struct class_146531308 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146531308 *)(a2))->ctor(); return;
}

struct class_146531308 *class_146531308::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146531308::dtor()
{
    void *v1;

    this->vt = ((struct class_146531308_vtbl *)((void *)&g_146531308));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

struct class_14659e650 *sub_143b980a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c20d28));
}

void sub_143b980b0(struct s_143b980b0_0 *a1)
{
    struct s_143b980b0_32 *v1;
    uint16_t v2, v9, v16, v22;
    void *v3, *v4, *v6, *v7, *v10, *v12, *v13, *v14, *v17, *v19, *v23;
    uint32_t v5, v20;
    struct s_143b980b0_33 *v8, *v15, *v21;
    uint64_t v11, v18, v24;

    v1 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14929bbc0));
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        *(uint128_u *)&a1->f0x10_64 = 0;
        v3 = NULL;
        a1->f0x20_64 = (uint64_t)v3;
        return;
    }
    v4 = (void *)v1->f0x10_64;
    v5 = a1->f0x4_32;
    v6 = ((char *)(v4)) + ((uint64_t)v2 << 3);
    v7 = v4;
    for (;;) {
        v8 = ((struct s_143b980b0_33 *)(*(ptr_u *)v7));
        v9 = v8->f0x58_16;
        if (v9 == 0) goto continue_143b98102;
        v10 = (void *)v8->f0x50_64;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v10)) + v11);
            if (v12 != NULL && v5 == *(uint32_u *)v12) {
                a1->f0x10_64 = (uint64_t)v12;
                v13 = v4;
                goto break_b10;
            }
            v11 = v11 + 8;
        } while ((uint32_t)v9 << 3 != v11);
    continue_143b98102:
        v7 = ((char *)(v7)) + 8;
        if (v7 == v6) {
            v14 = NULL;
            a1->f0x10_64 = (uint64_t)v14;
            v13 = v4;
            break;
        }
    }
    for (;;) {
    break_b10:
        v15 = ((struct s_143b980b0_33 *)(*(ptr_u *)v13));
        v16 = v15->f0x68_16;
        if (v16 == 0) goto continue_143b98121;
        v17 = (void *)v15->f0x60_64;
        v18 = 0;
        for (;;) {
            v19 = *(ptr_u *)(((char *)(v17)) + v18);
            if (v19 != NULL && a1->f0x8_32 == *(uint32_u *)v19) break;
            v18 = v18 + 8;
            if ((uint32_t)v16 << 3 == v18) goto continue_143b98121;
        }
    L_b13:
        a1->f0x18_64 = (uint64_t)v19;
        v20 = a1->f0xc_32;
        do {
            v21 = ((struct s_143b980b0_33 *)(*(ptr_u *)v4));
            v22 = v21->f0x78_16;
            if (v22 == 0) goto continue_143b98163;
            v23 = (void *)v21->f0x70_64;
            v24 = 0;
            do {
                v3 = *(ptr_u *)(((char *)(v23)) + v24);
                if (v3 != NULL && v20 == *(uint32_u *)v3) {
                    a1->f0x20_64 = (uint64_t)v3;
                    return;
                }
                v24 = v24 + 8;
            } while ((uint32_t)v22 << 3 != v24);
        continue_143b98163:
            v4 = ((char *)(v4)) + 8;
        } while (v4 != v6);
        v3 = NULL;
        a1->f0x20_64 = (uint64_t)v3;
        return;
    continue_143b98121:
        v13 = ((char *)(v13)) + 8;
        if (v13 == v6) {
            v19 = NULL;
            goto L_b13;
        }
    }
}

uint128_t sub_143b981b0(uint128_t a1, struct s_143b981b0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        *(uint128_u *)a2 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 12) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_143b981d0(uint64_t a1, struct s_143b981d0_1 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6;

    v1 = a2->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    if (a2->f0x2a_16 != 0) {
        v5 = a2->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a2->f0x1a_16 != 0) {
        v6 = a2->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct class_14659e650 *sub_143b98250(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c20c38));
}

void sub_143b98260(uint64_t a1, struct class_146534fc8 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_32 = 0;
        a2->vt = ((struct class_146534fc8_vtbl *)((void *)&g_146534fc8));
    }
    return;
}

void sub_143b98280(struct s_143b98280_0 *a1)
{
    struct s_143b98280_32 *v1;
    uint16_t v2, v8;
    struct s_143b98280_34 *v3;
    void *v4, *v6, *v9;
    uint32_t v5;
    struct s_143b98280_33 *v7;
    uint64_t v10;

    v1 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14929bbc0));
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        v3 = NULL;
        a1->f0x8_64 = (uint64_t)v3;
        return;
    }
    v4 = (void *)v1->f0x10_64;
    v5 = a1->f0x10_32;
    v6 = v4;
    do {
        v7 = ((struct s_140085e10_32 *)(*(ptr_u *)v6));
        v8 = v7->f0x48_16;
        if (v8 == 0) goto continue_143b982cc;
        v9 = (void *)v7->f0x40_64;
        v10 = 0;
        do {
            v3 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v9)) + v10)));
            if (v3 != NULL && v5 == v3->f0x8_32) {
                a1->f0x8_64 = (uint64_t)v3;
                return;
            }
            v10 = v10 + 8;
        } while ((uint32_t)v8 << 3 != v10);
    continue_143b982cc:
        v6 = ((char *)(v6)) + 8;
    } while ((uint64_t)v6 != (uint64_t)v4 + ((uint64_t)v2 << 3));
    v3 = NULL;
    a1->f0x8_64 = (uint64_t)v3;
    return;
}

struct class_14659e650 *sub_143b982e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c20ac0));
}

struct class_14659e650 *sub_143b982f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c20a98));
}

void sub_143b98300(struct s_143b98300_0 *a1)
{
    uint32_t v1;
    struct s_143b98300_32 *v2;
    uint16_t v3, v8;
    void *v4, *v5, *v6, *v9;
    struct s_143b98300_33 *v7;
    uint64_t v10;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14929bbc0));
    v3 = v2->f0x18_16;
    if (v3 == 0) {
        v4 = NULL;
        a1->f0x8_64 = (uint64_t)v4;
        return;
    }
    v5 = (void *)v2->f0x10_64;
    v6 = v5;
    do {
        v7 = ((struct s_14080a080_32 *)(*(ptr_u *)v6));
        v8 = v7->f0x68_16;
        if (v8 == 0) goto continue_143b9834f;
        v9 = (void *)v7->f0x60_64;
        v10 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v9)) + v10);
            if (v4 != NULL && v1 == *(uint32_u *)v4) {
                a1->f0x8_64 = (uint64_t)v4;
                return;
            }
            v10 = v10 + 8;
        } while ((uint32_t)v8 << 3 != v10);
    continue_143b9834f:
        v6 = ((char *)(v6)) + 8;
    } while ((uint64_t)v6 != (uint64_t)v5 + ((uint64_t)v3 << 3));
    v4 = NULL;
    a1->f0x8_64 = (uint64_t)v4;
    return;
}

void sub_143b98360(void)
{
    struct class_146534fb8 *v1;

    v1 = (struct class_146534fb8 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->f0x10_32 = 0;
        v1->vt = ((struct class_146534fb8_vtbl *)((void *)&g_146534fb8));
    }
    return;
}

void sub_143b98390(uint64_t a1, struct class_146534fb8 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_32 = 0;
        a2->vt = ((struct class_146534fb8_vtbl *)((void *)&g_146534fb8));
    }
    return;
}

struct class_14659e650 *class_146534fb8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c20988));
}

void sub_143b983c0(struct s_143b983c0_0 *a1)
{
    struct s_143b983c0_32 *v1;
    uint16_t v2, v8;
    struct s_143b983c0_34 *v3;
    void *v4, *v6, *v9;
    uint32_t v5;
    struct s_143b983c0_33 *v7;
    uint64_t v10;

    v1 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14929bbc0));
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        v3 = NULL;
        a1->f0x8_64 = (uint64_t)v3;
        return;
    }
    v4 = (void *)v1->f0x10_64;
    v5 = a1->f0x10_32;
    v6 = v4;
    do {
        v7 = ((struct s_1400b7600_35 *)(*(ptr_u *)v6));
        v8 = v7->f0x38_16;
        if (v8 == 0) goto continue_143b9840c;
        v9 = (void *)v7->f0x30_64;
        v10 = 0;
        do {
            v3 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v9)) + v10)));
            if (v3 != NULL && v5 == v3->f0x8_32) {
                a1->f0x8_64 = (uint64_t)v3;
                return;
            }
            v10 = v10 + 8;
        } while ((uint32_t)v8 << 3 != v10);
    continue_143b9840c:
        v6 = ((char *)(v6)) + 8;
    } while ((uint64_t)v6 != (uint64_t)v4 + ((uint64_t)v2 << 3));
    v3 = NULL;
    a1->f0x8_64 = (uint64_t)v3;
    return;
}

struct class_14659e650 *sub_143b98420(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c20920));
}

struct class_14659e650 *sub_143b98430(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c208f8));
}

void sub_143b98440(struct s_143b98440_0 *a1)
{
    uint32_t v1;
    struct s_143b98440_32 *v2;
    uint16_t v3, v8;
    void *v4, *v5, *v6, *v9;
    struct s_143b98440_33 *v7;
    uint64_t v10;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14929bbc0));
    v3 = v2->f0x18_16;
    if (v3 == 0) {
        v4 = NULL;
        a1->f0x8_64 = (uint64_t)v4;
        return;
    }
    v5 = (void *)v2->f0x10_64;
    v6 = v5;
    do {
        v7 = ((struct s_140613120_0 *)(*(ptr_u *)v6));
        v8 = v7->f0x58_16;
        if (v8 == 0) goto continue_143b9848f;
        v9 = (void *)v7->f0x50_64;
        v10 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v9)) + v10);
            if (v4 != NULL && v1 == *(uint32_u *)v4) {
                a1->f0x8_64 = (uint64_t)v4;
                return;
            }
            v10 = v10 + 8;
        } while ((uint32_t)v8 << 3 != v10);
    continue_143b9848f:
        v6 = ((char *)(v6)) + 8;
    } while ((uint64_t)v6 != (uint64_t)v5 + ((uint64_t)v3 << 3));
    v4 = NULL;
    a1->f0x8_64 = (uint64_t)v4;
    return;
}

void sub_143b984a0(uint64_t a1, struct class_146534fa0 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_32 = 0;
        a2->vt = ((struct class_146534fa0_vtbl *)((void *)&g_146534fa0));
    }
    return;
}

uint64_t class_146534fa0::vf2()
{
    uint32_t v1;
    uint64_t v2, v4;
    int32_t v3;

    v1 = this->f0x20_32;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = this->f0x24_32 - v1;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    return f32_to_i32_trunc((float)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff)) + v1;
}

void sub_143b98510(uint64_t a1, struct class_146534f80 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_32 = 0;
        a2->vt = ((struct class_146534f80_vtbl *)((void *)&g_146534f80));
    }
    return;
}

void sub_143b98530(struct s_143b98530_0 *a1)
{
    struct s_143b98530_32 *v1;
    uint16_t v2, v8;
    struct s_143b98530_34 *v3;
    void *v4, *v6, *v9;
    uint32_t v5;
    struct s_143b98530_33 *v7;
    uint64_t v10;

    v1 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14929bbc0));
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        v3 = NULL;
        a1->f0x8_64 = (uint64_t)v3;
        return;
    }
    v4 = (void *)v1->f0x10_64;
    v5 = a1->f0x10_32;
    v6 = v4;
    do {
        v7 = ((struct s_140080e00_33 *)(*(ptr_u *)v6));
        v8 = v7->f0x28_16;
        if (v8 == 0) goto continue_143b9857c;
        v9 = (void *)v7->f0x20_64;
        v10 = 0;
        do {
            v3 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v9)) + v10)));
            if (v3 != NULL && v5 == v3->f0x8_32) {
                a1->f0x8_64 = (uint64_t)v3;
                return;
            }
            v10 = v10 + 8;
        } while ((uint32_t)v8 << 3 != v10);
    continue_143b9857c:
        v6 = ((char *)(v6)) + 8;
    } while ((uint64_t)v6 != (uint64_t)v4 + ((uint64_t)v2 << 3));
    v3 = NULL;
    a1->f0x8_64 = (uint64_t)v3;
    return;
}

void sub_143b98590(uint64_t a1, struct s_145b2a390_0 *a2)
{
    if (a2 != NULL) {
        sub_145b2a390(a2); return;
    }
    return;
}

void sub_143b985a0(uint64_t a1, struct s_143b985b0_0 *a2)
{
    sub_143b985b0(a2); return;
}

void sub_143b985b0(struct s_143b985b0_0 *a1)
{
    uint16_t v1, v3, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v32, v34, v36, v42, v44, v46,
        v52, v54;
    uint64_t v2, v5, v7, v9, v11, v15, v19, v23, v28, v30, v31, v33, v38, v40, v41, v43, v48, v50, v51,
        v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64;
    struct s_143b985b0_32 *v4;
    void *v13, *v17, *v21, *v27, *v29, *v37, *v39, *v47, *v49;
    struct s_143b985b0_33 *v25;
    struct s_143b985b0_34 *v35;
    struct s_143b985b0_35 *v45;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1416aa870_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b7;
            if (v4->f0x12_16 != 0) {
                v5 = v4->f0x8_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            sub_144d9c130(((uint64_t)(v4)));
            v3 = a1->f0x8_16;
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x18_16;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = *(uint64_u *)(a1->f0x10_64 + (v7 << 3));
            if (v9 != 0) {
                sub_144d9c130(v9);
                v8 = a1->f0x18_16;
            }
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    v10 = a1->f0x28_16;
    if (v10 != 0) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = *(ptr_u *)(a1->f0x20_64 + (v11 << 3));
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1);
                v12 = a1->f0x28_16;
            }
            v11 = v11 + 1;
        } while (v11 < v12);
    }
    v14 = a1->f0x38_16;
    if (v14 != 0) {
        v15 = 0;
        v16 = v14;
        do {
            v17 = *(ptr_u *)(a1->f0x30_64 + (v15 << 3));
            if (v17 != NULL) {
                VCALL(v17, 0)(v17, 1);
                v16 = a1->f0x38_16;
            }
            v15 = v15 + 1;
        } while (v15 < v16);
    }
    v18 = a1->f0x48_16;
    if (v18 != 0) {
        v19 = 0;
        v20 = v18;
        do {
            v21 = *(ptr_u *)(a1->f0x40_64 + (v19 << 3));
            if (v21 != NULL) {
                VCALL(v21, 0)(v21, 1);
                v20 = a1->f0x48_16;
            }
            v19 = v19 + 1;
        } while (v19 < v20);
    }
    v22 = a1->f0x58_16;
    if (v22 != 0) {
        v23 = 0;
        v24 = v22;
        do {
            v25 = ((struct s_143b981d0_1 *)(*(ptr_u *)(a1->f0x50_64 + (v23 << 3))));
            if (v25 == NULL) goto continue_b43;
            v26 = v25->f0x18_16;
            if (v26 != 0) {
                v27 = (void *)v25->f0x10_64;
                v28 = 0;
                do {
                    v29 = *(ptr_u *)(((char *)(v27)) + v28);
                    if (v29 != NULL) {
                        VCALL(v29, 0)(v29, 1);
                    }
                    v28 = v28 + 8;
                } while ((uint32_t)v26 << 3 != v28);
            }
            if (v25->f0x2a_16 != 0) {
                v30 = v25->f0x20_64;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
            }
            if (v25->f0x1a_16 != 0) {
                v31 = v25->f0x10_64;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
            }
            sub_144d9c130(((uint64_t)(v25)));
            v24 = a1->f0x58_16;
        continue_b43:
            v23 = v23 + 1;
        } while (v23 < v24);
    }
    v32 = a1->f0x68_16;
    if (v32 != 0) {
        v33 = 0;
        v34 = v32;
        do {
            v35 = ((struct s_143b981d0_1 *)(*(ptr_u *)(a1->f0x60_64 + (v33 << 3))));
            if (v35 == NULL) goto continue_b59;
            v36 = v35->f0x18_16;
            if (v36 != 0) {
                v37 = (void *)v35->f0x10_64;
                v38 = 0;
                do {
                    v39 = *(ptr_u *)(((char *)(v37)) + v38);
                    if (v39 != NULL) {
                        VCALL(v39, 0)(v39, 1);
                    }
                    v38 = v38 + 8;
                } while ((uint32_t)v36 << 3 != v38);
            }
            if (v35->f0x2a_16 != 0) {
                v40 = v35->f0x20_64;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
            }
            if (v35->f0x1a_16 != 0) {
                v41 = v35->f0x10_64;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
            }
            sub_144d9c130(((uint64_t)(v35)));
            v34 = a1->f0x68_16;
        continue_b59:
            v33 = v33 + 1;
        } while (v33 < v34);
    }
    v42 = a1->f0x78_16;
    if (v42 != 0) {
        v43 = 0;
        v44 = v42;
        do {
            v45 = ((struct s_143b981d0_1 *)(*(ptr_u *)(a1->f0x70_64 + (v43 << 3))));
            if (v45 == NULL) goto continue_b75;
            v46 = v45->f0x18_16;
            if (v46 != 0) {
                v47 = (void *)v45->f0x10_64;
                v48 = 0;
                do {
                    v49 = *(ptr_u *)(((char *)(v47)) + v48);
                    if (v49 != NULL) {
                        VCALL(v49, 0)(v49, 1);
                    }
                    v48 = v48 + 8;
                } while ((uint32_t)v46 << 3 != v48);
            }
            if (v45->f0x2a_16 != 0) {
                v50 = v45->f0x20_64;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
            }
            if (v45->f0x1a_16 != 0) {
                v51 = v45->f0x10_64;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
            }
            sub_144d9c130(((uint64_t)(v45)));
            v44 = a1->f0x78_16;
        continue_b75:
            v43 = v43 + 1;
        } while (v43 < v44);
    }
    v52 = a1->f0x88_16;
    if (v52 != 0) {
        v53 = 0;
        v54 = v52;
        do {
            v55 = *(uint64_u *)(a1->f0x80_64 + (v53 << 3));
            if (v55 != 0) {
                sub_144d9c130(v55);
                v54 = a1->f0x88_16;
            }
            v53 = v53 + 1;
        } while (v53 < v54);
    }
    if (a1->f0x8a_16 != 0) {
        v56 = a1->f0x80_64;
        if (v56 != 0) {
            sub_144d9c130(v56);
        }
    }
    if (a1->f0x7a_16 != 0) {
        v57 = a1->f0x70_64;
        if (v57 != 0) {
            sub_144d9c130(v57);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v58 = a1->f0x60_64;
        if (v58 != 0) {
            sub_144d9c130(v58);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v59 = a1->f0x50_64;
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v60 = a1->f0x40_64;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v61 = a1->f0x30_64;
        if (v61 != 0) {
            sub_144d9c130(v61);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v62 = a1->f0x20_64;
        if (v62 != 0) {
            sub_144d9c130(v62);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v63 = a1->f0x10_64;
        if (v63 != 0) {
            sub_144d9c130(v63);
        }
    }
    if (a1->f0xa_16 != 0) {
        v64 = a1->f0x0_64;
        if (v64 != 0) {
            sub_144d9c130(v64); return;
        }
    }
    return;
}

void sub_143b989b0(void)
{
    struct class_146534f68 *v1;

    v1 = (struct class_146534f68 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = ((struct class_146534f68_vtbl *)((void *)&g_146534f68));
    }
    return;
}

void sub_143b989e0(uint64_t a1, struct class_146534f68 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->vt = ((struct class_146534f68_vtbl *)((void *)&g_146534f68));
    }
    return;
}

struct class_14659e650 *class_146534f68__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c1ffe0));
}

void sub_143b98a10(uint64_t a1, struct class_146530ce0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146530ce0 *)(a2))->ctor(); return;
}

struct class_146530ce0 *class_146530ce0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146530ce0::dtor()
{
    struct s_143b98a50_32 *v1;
    void *v2;

    this->vt = ((struct class_146530ce0_vtbl *)((void *)&g_146530ce0));
    v1 = (struct s_143b98a50_32 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_143b97bf0(((struct s_1400065c0_32 *)(v1->f0x8_64)));
        sub_144d9c130(((uint64_t)(v1)));
    }
    v2 = (void *)this->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}
