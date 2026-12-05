#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aeb860.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140057650.h"
#include "unsorted/1400580d0.h"
#include "unsorted/140064f50.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14011f640.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140164010.h"
#include "unsorted/1401a0620.h"
#include "unsorted/140989c90.h"
#include "unsorted/141034460.h"
#include "unsorted/14121e480.h"
#include "unsorted/1412903b0.h"
#include "unsorted/1416aa870.h"
#include "unsorted/1417b23b0.h"
#include "unsorted/14186d1b0.h"
#include "unsorted/14186d210.h"
#include "unsorted/1418a3aa0.h"
#include "unsorted/1418ce630.h"
#include "unsorted/141911090.h"
#include "unsorted/142234a40.h"
#include "unsorted/142890130.h"
#include "unsorted/142abf290.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145767de0.h"
#include "unsorted/1457f5870.h"
#include "unsorted/145817450.h"
#include "unsorted/1458174c0.h"
#include "unsorted/1458174f0.h"
#include "unsorted/145817510.h"

void sub_142aeb860(uint64_t a1, struct s_142aeb860_1 *a2)
{
    void *v1, *v3, *v5;
    uint32_t v2;
    uint64_t v4, v6, v8, v9, v11, v12;
    uint16_t v7, v10;
    uint64_t local_48;

    sub_142aeb990(((struct s_142aeb990_0 *)(((char *)((void *)a2)) + 40)));
    v1 = (void *)a2->f0x20_64;
    v2 = a2->f0x18_32;
    if (v2 != 0) {
        local_48 = (uint64_t)a2;
        v3 = v1;
        do {
            v4 = 0;
            do {
                v5 = ((char *)(v3)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b9;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v3 + 16 + (v4 << 5);
                v7 = *(uint16_u *)(v6 + 26);
                if (v7 == 0) goto continue_b9;
                v8 = *(uint64_u *)(v6 + 16);
                v9 = 0;
                do {
                    sub_142aeba40(((struct s_142aeba40_0 *)(v8 + v9)));
                    v9 = v9 + 120;
                } while ((uint64_t)v7 * 120 != v9);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            continue_b9:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = ((char *)(v3)) + 528;
        } while ((uint64_t)v3 != (uint64_t)v2 * 528 + (uint64_t)v1);
        v1 = (void *)a2->f0x20_64;
    }
    a2->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    v10 = a2->f0x12_16;
    if (v10 == 0) {
        return;
    }
    v11 = a2->f0x8_64;
    v12 = 8;
    for (;;) {
        sub_142aebac0(((struct s_142aebac0_0 *)(v11 + v12)));
        if ((uint64_t)v10 * 0xffffffffffffff60 + v12 != -152) {
            v12 = v12 + 160;
        } else {
            break;
        }
    }
    if (v11 != 0) {
        sub_144d9c130(v11); return;
    }
    return;
}

void sub_142aeb990(struct s_142aeb990_0 *a1)
{
    struct s_142aeb990_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8;
    struct s_142aeb990_33 *v4;

    v1 = (struct s_142aeb990_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (v1->f0x0_32 == 0) goto continue_b10;
            v1->f0x0_32 = 0;
            v4 = (struct s_142aeb990_33 *)v1->f0x10_64;
            v5 = v1->f0xc_32;
            if (v5 != 0) {
                v6 = v5;
                do {
                    if (v4->f0x0_32 != 0) {
                        v4->f0x0_32 = 0;
                        sub_140164010(((void *)(v4->f0x10_64)));
                        v7 = v1->f0xc_32 - 1;
                        v1->f0xc_32 = v7;
                        v6 = v7;
                    }
                    v4 = ((struct s_1401a0620_0 *)(((char *)((void *)v4)) + 24));
                } while (v6 != 0);
                v4 = (struct s_142aeb990_33 *)v1->f0x10_64;
            }
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v8 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v8;
            v3 = v8;
        continue_b10:
            v1 = ((struct s_142aeb990_32 *)(((char *)((void *)v1)) + 24));
        } while (v3 != 0);
        v1 = (struct s_142aeb990_32 *)a1->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142aeba40(struct s_142aeba40_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4, v5;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x40_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    if (a1->f0x62_16 != 0) {
        v3 = a1->f0x58_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x52_16 != 0) {
        v4 = a1->f0x48_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x32_16 != 0) {
        v5 = a1->f0x28_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}

void sub_142aebac0(struct s_142aebac0_0 *a1)
{
    void *v1, *v3, *v6;
    uint16_t v2, v5;
    uint64_t v4, v7;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x42_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x38_64;
        v4 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v3)) + v4))));
            v4 = v4 + 24;
        } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v5 = a1->f0x1a_16;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a1->f0x10_64;
    v7 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v6)) + v7))));
        v7 = v7 + 32;
    } while ((uint32_t)v5 << 5 != v7);
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6))); return;
    }
    return;
}

struct class_14659e650 *sub_142aebb60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697bab8));
}

struct class_14659e650 *sub_142aebb70(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697ba08));
}

void sub_142aebb80(uint64_t a1, struct s_142aebb80_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_64;
    v3 = 0;
    do {
        sub_142aeba40(((struct s_142aeba40_0 *)(v2 + v3)));
        v3 = v3 + 120;
    } while ((uint64_t)v1 * 120 != v3);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct class_14659e650 *sub_142aebbd0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697b8c0));
}

void sub_142aebbe0(void)
{
    struct s_14186d1c0_0 *v1;

    v1 = (struct s_14186d1c0_0 *)sub_144d9c160(120);
    if (v1 != NULL) {
        sub_14186d1c0(v1);
    }
    return;
}

void sub_142aebc10(uint64_t a1, struct s_142aeba40_0 *a2)
{
    sub_142aeba40(a2); return;
}

struct class_14659e650 *sub_142aebc20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697b5c0));
}

struct class_14659e650 *sub_142aebc30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697b470));
}

void sub_142aebc40(void)
{
    struct s_14186d210_0 *v1;

    v1 = (struct s_14186d210_0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        sub_14186d210(v1);
    }
    return;
}

void sub_142aebc70(uint64_t a1, struct s_14186d210_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14186d210(a2); return;
}

struct class_14659e650 *sub_142aebc80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697b310));
}

void sub_142aebc90(void)
{
    struct s_145817460_0 *v1;

    v1 = (struct s_145817460_0 *)sub_144d9c160(152);
    if (v1 != NULL) {
        sub_145817460(v1);
    }
    return;
}

void sub_142aebcc0(uint64_t a1, struct s_142aebac0_0 *a2)
{
    sub_142aebac0(a2); return;
}

struct class_14659e650 *sub_142aebcd0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697b000));
}

void sub_142aebce0(void)
{
    struct s_1458174c0_0 *v1;

    v1 = (struct s_1458174c0_0 *)sub_144d9c160(28);
    if (v1 != NULL) {
        sub_1458174c0(v1);
    }
    return;
}

void sub_142aebd10(uint64_t a1, struct s_1458174c0_0 *a2)
{
    if (a2 != NULL) {
        sub_1458174c0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_142aebd20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697ae48));
}

void sub_142aebd30(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(4);
    if (v1 != NULL) {
        sub_145767de0(v1);
    }
    return;
}

void sub_142aebd60(void)
{
    struct class_146320150 *v1;

    v1 = (struct class_146320150 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146320150 *)(v1))->ctor();
    }
    return;
}

void sub_142aebd90(uint64_t a1, struct class_146320150 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146320150 *)(a2))->ctor(); return;
}

struct class_146320150 *class_146320150::ctor()
{
    this->vt = ((struct class_146320150_vtbl *)((void *)&g_146320150));
    this->f0x8_32 = 0;
    return this;
}

uint64_t sub_142aebdc0(struct s_142aebdc0_0 *a1)
{
    return f32_to_i32_trunc(a1->f0x8_f32 * 3600.0f);
}

struct class_14659e650 *class_146320150__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697adf8));
}

void sub_142aebdf0(void)
{
    struct class_146320130 *v1;

    v1 = (struct class_146320130 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146320130 *)(v1))->ctor();
    }
    return;
}

void sub_142aebe20(uint64_t a1, struct class_146320130 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146320130 *)(a2))->ctor(); return;
}

struct class_146320130 *class_146320130::ctor()
{
    this->vt = ((struct class_146320130_vtbl *)((void *)&g_146320130));
    this->f0x8_64 = 0x41c0000000000000;
    return this;
}

int32_t sub_142aebe50(struct s_142aebe50_0 *a1)
{
    float v1, v2, v3;

    v1 = a1->f0x8_f32;
    v2 = a1->f0xc_f32;
    if (0.0f >= v1) {
        if (0.0f >= v2) {
            return 0;
        }
    }
    v3 = f32_max_x86((float)*(int32_u *)&g_14ab5cdd0, v1);
    return f32_to_i32_trunc((as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v3), (uint128_t)as_u32(v2 + 24.0f), (uint128_t)as_u32(v2))) - v3) * 3600.0f);
}

struct class_14659e650 *class_146320130__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697ada0));
}

void sub_142aebeb0(uint64_t a1, struct class_146320110 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146320110 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_142aebec0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697ac80));
}

void sub_142aebed0(void)
{
    struct s_1458174f0_0 *v1;

    v1 = (struct s_1458174f0_0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        sub_1458174f0(v1);
    }
    return;
}

void sub_142aebf00(uint64_t a1, struct s_1458174f0_0 *a2)
{
    if (a2 != NULL) {
        sub_1458174f0(a2); return;
    }
    return;
}

void sub_142aebf10(uint64_t a1, struct s_142aebf10_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v2)) + v3))));
        v3 = v3 + 24;
    } while ((uint64_t)v1 * 24 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_142aebf60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697ab18));
}

void sub_142aebf70(void)
{
    struct s_1457f5880_0 *v1;

    v1 = (struct s_1457f5880_0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        sub_1457f5880(v1);
    }
    return;
}

struct class_14659e650 *sub_142aebfa0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697a9b0));
}

void sub_142aebfb0(void)
{
    struct s_145817510_0 *v1;

    v1 = (struct s_145817510_0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        sub_145817510(v1);
    }
    return;
}

void sub_142aebfe0(uint64_t a1, struct s_145817510_0 *a2)
{
    if (a2 != NULL) {
        sub_145817510(a2); return;
    }
    return;
}

void sub_142aebff0(uint64_t a1, struct s_142aebff0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v2)) + v3))));
        v3 = v3 + 32;
    } while ((uint32_t)v1 << 5 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_142aec040(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697a7e8));
}

void sub_142aec050(void)
{
    struct s_1418ce640_0 *v1;

    v1 = (struct s_1418ce640_0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        sub_1418ce640(v1);
    }
    return;
}

struct class_14659e650 *sub_142aec080(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697a618));
}

void sub_142aec090(uint64_t a1, struct s_142aec090_1 *a2)
{
    uint64_t v1;

    sub_142890130(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_142aec0c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697a528));
}

void sub_142aec0d0(uint64_t a1, struct s_142aec0d0_1 *a2)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v6;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 140) = 0;
            v5 = ((char *)(v4)) + 144;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 136) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 160;
        } while ((uint64_t)v2 * 160 != v3);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_142aec160(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697a438));
}

void sub_142aec170(void)
{
    struct s_142aec1f0_0 *v1;

    v1 = (struct s_142aec1f0_0 *)sub_144d9c160(160);
    if (v1 != NULL) {
        sub_142aec1f0(v1);
    }
    return;
}

void sub_142aec1a0(uint64_t a1, struct s_142aec1f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142aec1f0(a2); return;
}

void sub_142aec1b0(uint64_t a1, struct s_142aec1b0_1 *a2)
{
    uint64_t v1;

    a2->f0x8c_32 = 0;
    v1 = a2->f0x90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x88_32 = 0;
    a2->f0x90_64 = 0;
    return;
}

struct s_142aec1f0_0 *sub_142aec1f0(struct s_142aec1f0_0 *a1)
{
    a1->f0x0_32 = 0;
    sub_142aec240(((char *)((void *)a1)) + 4);
    sub_1409927b0(((char *)((void *)a1)) + 56);
    a1->f0x68_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 88) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    a1->f0x80_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 136) = 0;
    a1->f0x98_8 = 0;
    return a1;
}

void *sub_142aec240(void *a1)
{
    *(uint16_u *)a1 = 0;
    *(v256_u *)(((char *)(a1)) + 4) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 20) = v256(0, 0, 0, 0);
    return a1;
}

struct class_14659e650 *sub_142aec260(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697a140));
}

struct class_14659e650 *sub_142aec270(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146979fe8));
}

void sub_142aec280(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(52);
    if (v1 != NULL) {
        sub_142aec240(v1);
    }
    return;
}

void sub_142aec2b0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142aec240(a2); return;
}

void sub_142aec2c0(uint64_t a1, struct s_142aec2d0_0 *a2)
{
    sub_142aec2d0(a2); return;
}

void sub_142aec2d0(struct s_142aec2d0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    struct s_142aec340_0 *v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        if (a1->f0xa_16 != 0) {
            v2 = a1->f0x0_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((struct s_142aec340_0 *)(*(ptr_u *)(a1->f0x0_64 + (v3 << 3))));
        if (v5 != NULL) {
            sub_142aec340(v5);
            sub_144d9c130(((uint64_t)(v5)));
            v4 = a1->f0x8_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (a1->f0xa_16 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_142aec340(struct s_142aec340_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint64_u *)(a1->f0x10_64 + v2 + 8);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            v2 = v2 + 16;
        } while ((uint32_t)v1 << 4 != v2);
    }
    if (a1->f0x4a_16 != 0) {
        v4 = a1->f0x40_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x32_16 != 0) {
        v5 = a1->f0x28_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v6 = a1->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142aec3d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146979c78));
}

void sub_142aec3e0(uint64_t a1, struct s_1417b23e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1417b23e0(a2); return;
}

void sub_142aec3f0(uint64_t a1, struct s_142aec340_0 *a2)
{
    sub_142aec340(a2); return;
}

struct class_14659e650 *sub_142aec400(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469797d8));
}

void class_14631fd48::dtor()
{
    void *v1, *v3, *v6, *v8, *v12, *v16, *v25, *v27, *v31, *v33, *v36, *v38;
    uint32_t v2, v4, v5, v7, v9, v10, v13, v24, v26, v29, v32, v34, v35, v37, v39, v40;
    uint64_t v11, v14, v15, v17, v19, v20, v22, v23, v28, v30;
    uint16_t v18, v21;
    uint64_t local_48;

    this->vt = ((struct class_14631fd48_vtbl *)((void *)&g_14631fd48));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            this->f0xc_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (this->f0x8_32 != 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        this->f0x10_64 = 0;
        this->f0x8_32 = 0;
    }
    v6 = (void *)this->f0x30_64;
    v7 = this->f0x2c_32;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            v10 = v9 - 1;
            *(uint32_u *)v8 = 0;
            this->f0x2c_32 = v10;
            v9 = v10;
        }
        v8 = ((char *)(v8)) + 8;
    }
    if (this->f0x28_32 != 0) {
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        this->f0x30_64 = 0;
        this->f0x28_32 = 0;
    }
    sub_142890130(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 128)));
    v11 = this->f0x88_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x88_64 = 0;
    sub_142aeb990(((struct s_142aeb990_0 *)(((char *)((void *)this)) + 112)));
    v12 = (void *)this->f0x68_64;
    v13 = this->f0x60_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 * 528 + (uint64_t)v12;
        local_48 = v14;
        do {
            v15 = 0;
            do {
                v16 = ((char *)(v12)) + v15;
                if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b29;
                *(uint8_t *)v16 = 128;
                v17 = (uint64_t)v12 + 16 + (v15 << 5);
                v18 = *(uint16_u *)(v17 + 26);
                if (v18 == 0) goto continue_b29;
                v19 = *(uint64_u *)(v17 + 16);
                v20 = 0;
                do {
                    sub_142aeba40(((struct s_142aeba40_0 *)(v19 + v20)));
                    v20 = v20 + 120;
                } while ((uint64_t)v18 * 120 != v20);
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
            continue_b29:
                v15 = v15 + 1;
            } while (v15 != 16);
            v12 = ((char *)(v12)) + 528;
        } while ((uint64_t)v12 != v14);
        v12 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    v21 = this->f0x5a_16;
    if (v21 != 0) {
        v22 = this->f0x50_64;
        v23 = 8;
        for (;;) {
            sub_142aebac0(((struct s_142aebac0_0 *)(v22 + v23)));
            if ((uint64_t)((uint32_t)v21 << 5) * 0xfffffffffffffffb + v23 != -152) {
                v23 = v23 + 160;
            } else {
                break;
            }
        }
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    v24 = this->f0x3c_32;
    v25 = (void *)(this->f0x40_64 + 16);
    v26 = v24;
    while (v26 != 0) {
        v27 = ((char *)(v25)) - 16;
        if (*(uint32_u *)v27 == 0) goto continue_b45;
        *(uint32_u *)v27 = 0;
        *(uint32_u *)(((char *)(v25)) - 4) = 0;
        v28 = *(uint64_u *)v25;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        *(uint32_u *)(((char *)(v25)) - 8) = 0;
        *(uint64_u *)v25 = 0;
        v29 = this->f0x3c_32 - 1;
        this->f0x3c_32 = v29;
        v26 = v29;
    continue_b45:
        v25 = ((char *)(v25)) + 24;
    }
    v30 = this->f0x40_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    v31 = (void *)this->f0x30_64;
    v32 = this->f0x2c_32;
    v33 = v31;
    v34 = v32;
    while (v34 != 0) {
        if (*(uint32_u *)v33 != 0) {
            v35 = v34 - 1;
            *(uint32_u *)v33 = 0;
            this->f0x2c_32 = v35;
            v34 = v35;
        }
        v33 = ((char *)(v33)) + 8;
    }
    if (v31 != NULL) {
        sub_144d9c130(((uint64_t)(v31)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    sub_142aec2d0(((struct s_140123730_33 *)(((char *)((void *)this)) + 24)));
    v36 = (void *)this->f0x10_64;
    v37 = this->f0xc_32;
    v38 = v36;
    v39 = v37;
    while (v39 != 0) {
        if (*(uint32_u *)v38 != 0) {
            v40 = v39 - 1;
            *(uint32_u *)v38 = 0;
            this->f0xc_32 = v40;
            v39 = v40;
        }
        v38 = ((char *)(v38)) + 16;
    }
    if (v36 != NULL) {
        sub_144d9c130(((uint64_t)(v36)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

struct class_14631fd48 *class_14631fd48::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
