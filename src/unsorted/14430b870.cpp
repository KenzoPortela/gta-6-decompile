#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14430b870.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140560450.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140b19cc0.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/14254ac20.h"
#include "unsorted/1429694e0.h"
#include "unsorted/1440968d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144ebbeb0.h"

void sub_14430b870(void)
{
    struct class_1465c8f80 *v1;

    v1 = (struct class_1465c8f80 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465c8f80 *)(v1))->ctor();
    }
    return;
}

void sub_14430b8a0(uint64_t a1, struct class_1465c8f80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c8f80 *)(a2))->ctor(); return;
}

struct class_1465c8f80 *class_1465c8f80::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c8f80_vtbl *)((void *)&g_1465c8f80));
    this->f0x10_8 = 0;
    this->f0x18_64 = 0;
    return this;
}

struct class_1465c8f80 *class_1465c8f80__vf0_off1(struct class_1465c8f80 *a1, uint32_t a2)
{
    ((struct class_1465c8f80 *)(a1))->ctor_2();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

uint64_t class_1465c8f80__vf1_off1(uint64_t a1, void *a2)
{
    struct s_14430b910_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    if ((uint8_t)VCALL(a2, 0)(a2, 0x30141933)   != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_1465c74d0 *)((struct class_1465c74d0 *)v8))->ctor(a1, a2);
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return 0;
}

int8_t class_1465c8f80__vf5_off1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x9b347e89);
}

void *class_1465c8f80__vf6_off1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9b347e89;
    return a2;
}

struct class_14659e650 *class_1465c8f80__vf8_off1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cc0b60));
}

struct class_1465c74d0 *class_1465c74d0::ctor(uint64_t a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(((void *)(a2)), a3);
    this->vt = ((struct class_1465c74d0_vtbl *)((void *)&g_1465c74d0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_8 = 1;
    this->f0x38_64 = 0;
    this->f0x40_64 = a2;
    return this;
}

int8_t class_1465c74d0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xa2c9b3f6) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465c74d0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa2c9b3f6;
    return a2;
}

void class_1465c74d0::vf4()
{
    struct s_14430ba70_32 *v1;
    struct s_14430ba70_33 *v2;
    uint32_t v3;
    void *v4, *v6;
    uint64_t v5, v8;
    struct s_144ebbeb0_0 *v7;
    struct s_14430ba70_34 *v9;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_14430ba70_32 *)this->f0x10_64;
    if (v1 == NULL) {
        this->f0x38_64 = 0;
        return;
    }
    v2 = (struct s_14430ba70_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v4)) + v5);
            if (v6 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x24e7293a)   == 0) goto continue_b6;
            this->f0x38_64 = (uint64_t)v6;
            v7 = (struct s_144ebbeb0_0 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
            if (v7 == NULL) {
                v8 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            } else {
                v8 = sub_144ebbeb0(v7);
            }
            this->f0x30_8 = v8;
            v9 = (struct s_14430ba70_34 *)this->f0x40_64;
            if (v9->f0x18_64 == 0) {
                sub_14430bbb0(this, v9->f0x10_8); return;
            }
            local_38 = 0;
            local_40 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_38)));
            sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_40);
            return;
        continue_b6:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b7:
        v2 = (struct s_14430ba70_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    this->f0x38_64 = 0;
    return;
}

void class_1465c74d0::vf6()
{
    sub_14430bbb0(this, 1); return;
}

int8_t class_1465c74d0::vf13()
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)(this->f0x40_64 + 24);
    v2 = VCALL(v1, 4)(v1, *(uint64_u *)(this->f0x38_64 + 32));
    v3 = (uint8_t)v2 ^ *(uint8_t *)(this->f0x40_64 + 16);
    sub_14430bbb0(this, v3);
    return 1;
}

void sub_14430bbb0(struct class_1465c74d0 *a1, uint8_t a2)
{
    struct s_14254ac20_0 *v1;
    uint8_t local_40[9];
    uint8_t local_30[32];

    v1 = (struct s_14254ac20_0 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        if (a1->f0x30_8 != a2) {
            a1->f0x30_8 = a2;
            *(ptr_u *)local_40 = v1;
            *(ptr_u *)local_30 = local_40;
            *(uint8_t *)&local_40[8] = a2;
            *(ptr_u *)&local_30[8] = (void *)sub_14430bc30;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(8, ((struct s_140007b80_0 *)(local_30)));
            sub_14254ac20(v1, a2);
        }
    }
    return;
}

void sub_14430bc30(struct s_14430bc30_0 *a1, uint64_t a2, uint64_t a3)
{
    class_1462e68f0__vf60((struct class_1462e68f0 *)a1->f0x0_64, 4, (a3 & 0xffffffffffffff00) | a1->f0x8_8, 1); return;
}

void class_1465c8f80::ctor_2()
{
    void *v1;

    this->vt = ((struct class_1465c8f80_vtbl *)((void *)&g_1465c8f80));
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
