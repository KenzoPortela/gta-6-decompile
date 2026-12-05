#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416bf880.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140054850.h"
#include "unsorted/14006bd80.h"
#include "unsorted/14006d200.h"
#include "unsorted/1400746e0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401f1940.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140388080.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1407f26e0.h"
#include "unsorted/1410f3750.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/142096610.h"
#include "unsorted/142096670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da1090.h"
#include "unsorted/144e24560.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145494440.h"
#include "unsorted/145db08e0.h"

uint64_t sub_1416bf880(void *a1, uint64_t a2, uint32_t a3, struct class_146545db0 *a4)
{
    struct s_1416bf880_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_1416bf880_33 *v8;

    if ((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 48) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 768) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aad70));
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
                a4 = ((struct class_146545db0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146545db0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b10:
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad70));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 48) << 1)) = ((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_1416bf9b0(struct s_1416bf9b0_0 *a1, uint64_t a2, struct s_1416bf9b0_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    sub_1416bfa00(a3);
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void sub_1416bfa00(struct s_1416bfa60_0 *a1)
{
    sub_1416bfa60(a1); return;
}

void sub_1416bfa10(struct s_1416bfa10_0 *a1, uint64_t a2)
{
    struct s_1416bfa10_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1416bfa10_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 225) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1792)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad70));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1416bfa60(struct s_1416bfa60_0 *a1)
{
    void *v1;

    sub_1416bfac0(((struct s_1402c4000_33 *)(a1)));
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1416bfba0(((struct s_1416bfba0_0 *)(((char *)((void *)a1)) + 1952)), ((struct class_1462e6510 *)(v1)));
    sub_1416bfc40(((struct class_146565250 *)(((char *)((void *)a1)) + 368)), ((struct s_1400016d0_33 *)(v1)));
    sub_1416bfb10(((struct s_1416bfb10_0 *)(((char *)((void *)a1)) + 2368)), ((struct s_1416bfb10_1 *)(v1)));
    sub_1416c0320(a1); return;
}

void sub_1416bfac0(struct s_1416bfac0_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x630_32 == 0) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_146df5b88 = v2;
        a1->f0x630_32 = 2 - (uint32_t)!(0.0f >= (float)(int32_t)((uint32_t)v2 & 0x7fff) * 3.051851e-5f);
    }
    return;
}

void sub_1416bfb10(struct s_1416bfb10_0 *a1, struct s_1416bfb10_1 *a2)
{
    void *v1, *v2, *v5;
    uint16_t v3;
    struct s_1416bfb10_32 *v4;
    uint64_t v6, v7, v8;
    v256_t v9;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x70_64 = *(uint64_u *)&g_14a01b2d8;
    v1 = ((char *)((void *)a1)) + 80;
    *(v256_u *)v1 = *(v256_u *)&g_14a01b2b8;
    v2 = ((char *)((void *)a1)) + 48;
    *(v256_u *)v2 = *(v256_u *)&g_14a01b298;
    v3 = *(uint16_u *)&g_14a01b290;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_1416bfb10_32 *)a2->f0x20_64;
    v5 = *(ptr_u *)&g_14a01b288;
    if (v4 == NULL) {
        v6 = v3;
        while (*(uint64_u *)v5 != 0) {
            if (v6 == 1) {
                return;
            }
            v5 = ((char *)(v5)) + 72;
            v6 = v6 - 1;
        }
    } else {
        v7 = v4->f0x60_64;
        v8 = v3;
        while (v7 != *(uint64_u *)v5) {
            if (v8 == 1) {
                return;
            }
            v5 = ((char *)(v5)) + 72;
            v8 = v8 - 1;
        }
    }
    a1->f0x70_64 = *(uint64_u *)(((char *)(v5)) + 64);
    v9 = *(v256_u *)v5;
    *(v256_u *)v1 = *(v256_u *)(((char *)(v5)) + 32);
    *(v256_u *)v2 = v9;
    return;
}

void sub_1416bfba0(struct s_1416bfba0_0 *a1, struct s_1416bfba0_1 *a2)
{
    uint128_t v1, v2;
    uint128_t local_78;
    uint8_t local_58[32];

    a1->f0x40_64 = (uint64_t)a2;
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_58);
    v1 = *(uint128_t *)&local_58[16];
    class_1462e6510__vf70((struct class_1462e6510 *)a1->f0x40_64, &local_78);
    v2 = local_78;
    *(uint128_t *)&a1->f0x150_32 = v_shuffle32x4(v_shuffle64x2(v2, v1, 1, 3), v2, 0, 2, 6, 6);
    if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0xfa_8) != 0) {
        a1->f0x150_f32 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)) + 0.07f;
    }
    return;
}

void sub_1416bfc40(struct s_1416bfc40_0 *a1, struct s_1416bfc40_1 *a2)
{
    void *v1, *v3, *v6;
    struct s_1416bfc40_32 *v2;
    uint32_t v4;
    uint64_t v5, v7, v8, v9, v11, v12;
    uint8_t v10;

    v1 = (void *)a2->f0x20_64;
    v2 = (struct s_1416bfc40_32 *)sub_140389ab0(a2);
    v3 = (void *)v2->f0x20_64;
    v4 = v2->f0x1c_32;
    if (v4 == 0) {
        v5 = 0;
        v6 = v3;
    } else {
        v7 = (uint64_t)v4 * 152;
        v8 = sub_140389a50(v2->f0x2c_32, ((void *)(v2->f0x30_64)), 0xa5a63b67);
        v6 = v3;
        v9 = v7;
        for (;;) {
            if ((uint32_t)v8 == *(uint32_u *)(((char *)(v6)) + 12)) {
                v5 = v4;
                break;
            }
            if (v9 == 152) {
                v5 = v4;
                v6 = ((char *)(v3)) + v7;
                break;
            }
            v6 = ((char *)(v6)) + 152;
            v9 = v9 - 152;
        }
    }
    v10 = (a1->f0x4a0_8 & 0xfd) | ((((uint64_t)v6 != (uint64_t)v3 + v5 * 152) | *(uint8_t *)(((char *)(v1)) + 816)) << 1);
    a1->f0x4a0_8 = v10;
    a1->f0x4a0_8 = (v10 & 0xfe) | *(uint8_t *)(((char *)(v1)) + 817);
    sub_1416bfd50(a1, a2);
    v11 = *(uint64_u *)&g_146df5b88;
    v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    *(uint64_u *)&g_146df5b88 = v12;
    a1->f0x3a8_f32 = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fff), -8.9724424e-5f, -1.96f);
    return;
}

int8_t sub_1416bfd50(struct s_1416bfd50_0 *a1, struct s_1416bfd80_0 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1416bfd80(a2) << 2;
    a1->f0x4a0_8 = (a1->f0x4a0_8 & 0xeb) | v1;
    return v1;
}

int8_t sub_1416bfd80(struct s_1416bfd80_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_1407f26e0(a1->f0x30_8, a1->f0x9c_32)));
        v1 = v2 != 0;
    }
    return v1;
}

struct class_146545db0 *class_146545db0::ctor()
{
    uint32_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146545db0_vtbl *)((void *)&g_146545db0));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_32 = 0;
    this->f0x10_64 = (uint64_t)&g_146546498;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 292) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    this->f0x144_64 = 0xbf800000;
    this->f0x14c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 349) = 0;
    ((struct class_146565250 *)((struct class_146565250 *)((uint64_t)this + 368)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 1568) = 0;
    this->f0x630_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1592) = 0;
    this->f0x648_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1616) = 0;
    this->f0x660_8 = 0;
    this->f0x668_8 = this->f0x668_8 & 0x80;
    this->f0x669_8 = this->f0x669_8 & 0xfc;
    *(uint128_u *)(((char *)((void *)this)) + 1644) = 0;
    v1 = *(uint32_u *)&g_14abbef40;
    this->f0x67c_32 = v1;
    this->f0x680_32 = v1;
    this->f0x684_32 = 0xfff0bdc1;
    this->f0x688_64 = 0;
    this->f0x690_64 = 0xffffffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1692) = 0xff7fffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 1700) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 1744) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1720) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1708) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1760) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1768) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1776) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1784) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1792) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1800) = 0x7f7fffff7f7fffff;
    *(v256_u *)(((char *)((void *)this)) + 1904) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1872) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1840) = v256(0, 0, 0, 0);
    this->f0x790_16 = 0xffff;
    this->f0x794_64 = 0;
    sub_1416c0060(((struct s_1416bfba0_0 *)(((char *)((void *)this)) + 1952)));
    sub_1416bfff0(((struct s_140001830_35 *)(((char *)((void *)this)) + 2320)));
    sub_1416c0020(((struct s_1416c0020_0 *)(((char *)((void *)this)) + 2368)));
    *(v256_u *)(((char *)((void *)this)) + 2528) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2544) = v256(0, 0, 0, 0);
    v2 = *(uint32_u *)&g_1492e1b00;
    *(uint32_u *)&g_1492e1b00 = v2 + 1;
    this->f0x698_32 = (uint8_t)v2;
    return this;
}

struct s_1416bfff0_0 *sub_1416bfff0(struct s_1416bfff0_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_t *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f8000003f800000;
    return a1;
}

struct s_1416c0020_0 *sub_1416c0020(struct s_1416c0020_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)&g_14a01b298;
    *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)&g_14a01b2b8;
    a1->f0x70_64 = *(uint64_u *)&g_14a01b2d8;
    return a1;
}

struct s_1416c0060_0 *sub_1416c0060(struct s_1416c0060_0 *a1)
{
    uint64_t v1, v2;

    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x40_64 = 0;
    a1->f0x6c_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 76) = v256(0, 0, 0, 0);
    a1->f0x74_64 = 0x1ffffffff;
    a1->f0x140_64 = 0xbf80000000000000;
    a1->f0x148_32 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)a1)) + 336) = 0;
    a1->f0x160_64 = 0x4cbebc204cbebc20;
    a1->f0x16c_16 = 0;
    a1->f0x48_8 = 2;
    a1->f0x49_8 = a1->f0x49_8 & 0xfc;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x168_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.030517578f);
    return a1;
}

struct class_146565250 *class_146565250::ctor()
{
    void *v1, *v2;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146565250_vtbl *)((void *)&g_146565250));
    this->f0xd0_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 416) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 424) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 512) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 520) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 528) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 536) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 624) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 632) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 640) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 648) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 592) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 736) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 744) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 752) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 760) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)this)) + 672) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 704) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 768) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 848) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 856) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 864) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 872) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)this)) + 784) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 816) = v256(0, 0, 0, 0);
    this->f0x380_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 880) = 0;
    *(v256_u *)(((char *)((void *)this)) + 912) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)this)) + 944;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x7f7fffff7f7fffff;
    v2 = ((char *)((void *)this)) + 960;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
    this->f0x3d0_64 = 0x4cbebc2000000000;
    this->f0x3d8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 992) = 0;
    this->f0x3f0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1024) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1032) = 0x3f8000003f800000;
    this->f0x418_64 = 127;
    this->f0x410_64 = 0xffffffff00000000;
    this->f0x420_32 = 0;
    this->f0x42c_32 = 1000;
    *(uint128_t *)(((char *)((void *)this)) + 1072) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1085) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1104) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1117) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1136) = 0;
    this->f0x480_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 1160) = 0;
    this->f0x498_8 = 0;
    this->f0x4a0_8 = this->f0x4a0_8 & 0xc3;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
    return this;
}

void sub_1416c0320(struct s_1416c0320_0 *a1)
{
    uint64_t v1, v12, v17, v29, v34, v37, v40, v41, v42, v46, v47, v50, v54, v55, v58, v62, v67, v69,
        v76, v77, v80, v83, v84, v85, v86, v90, v91, v92, v96, v108, v115, v118, v121, v127, v136, v141,
        v149, v154, v162, v164, v166, v171, v173, v174, v177, v182, v193, v205, v209, v210, v217, v219,
        v223, v227, v228, v229, v230, v242, v243, v254, v261, v264, v265, v268, v272, v288, v289, v293,
        v301, v303, v306, v308, v311, v313, v316, v318, v319, v322, v324, v325, v335, v353;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v13, v16, v18, v19, v24, v25, v26, v27, v30, v33, v35, v36, v38,
        v43, v49, v52, v57, v59, v61, v63, v65, v70, v74, v79, v81, v82, v88, v89, v126, v129, v153, v161,
        v163, v169, v175, v178, v181, v183, v184, v185, v186, v192, v200, v206, v211, v213, v218, v222,
        v240, v259, v260, v263, v267, v292, v299, v300, v304, v305, v309, v310, v314, v315, v320, v321,
        v326, v329, v339, v356;
    struct s_1416c0320_32 *v3;
    void *v10, *v14, *v20, *v31, *v44, *v51, *v53, *v56, *v60, *v64, *v66, *v71, *v72, *v73, *v78, *v128,
        *v131, *v134, *v155, *v160, *v165, *v172, *v179, *v188, *v191, *v198, *v221, *v231, *v241, *v246,
        *v262, *v266, *v270, *v271, *v273, *v274, *v275, *v294, *v296, *v298, *v302, *v307, *v317, *v323,
        *v334, *v338, *v340, *v342, *v346, *v352;
    uint128_t v11, v15, v28, v32, v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v109, v110, v111, v112, v113, v114, v116, v117, v119, v120, v122, v123, v124, v137, v138,
        v139, v140, v142, v143, v144, v145, v146, v147, v148, v176, v180, v214, v216, v239, v247, v248,
        v249, v250, v253, v290, v333, v336, v337, v341, v344, v345, v347, v348, v349, v350, v351, v354,
        v355;
    struct s_1416c0320_34 *v21;
    uint8_t v22, v87, v130, v135, v156, v194, v195, v197, v199, v201, v202, v203, v207, v208, v212, v225,
        v232, v235, v238, v330, v331;
    float v23, v226, v244, v251, v255, v256, v257, v277, v278, v280, v281, v282, v283, v284, v285, v286,
        v287, v291;
    uint16_t v39, v68, v168, v332, v343;
    int32_t v45, v133, v276, v295, v297;
    struct s_1416c0320_36 *v48, *v196, *v204, *v220, *v252, *v258, *v269, *v312, *v327, *v328;
    struct s_1416c0320_37 *v75;
    int16_t v125;
    struct s_1416c0320_38 *v132;
    v256_t v150, v151, v152, v157, v158, v159, v187, v189, v190;
    struct s_1416c0320_39 *v167;
    struct s_1416c0320_40 *v170;
    struct s_1416c0320_45 *v215;
    struct s_144e25c30_0 *v224;
    int64_t v233, v236;
    struct s_14069d5b0_0 *v234;
    struct s_14069d5b0_0 *v237;
    struct s_1416c0320_41 *v245;
    struct s_1416c0320_43 *v279;
    uint8_t local_318[76];
    uint8_t local_2cc[40];
    uint8_t local_2a4[60];
    uint8_t local_268[128];
    uint8_t local_1e8[64];
    uint8_t local_1a8[128];
    uint8_t local_128[64];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    *(uint64_u *)&local_2cc[20] = v1;
    v3 = (struct s_1416c0320_32 *)sub_144fe37f0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        return;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)v3->f0x38_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = (uint32_t)v12 & v5;
        v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32((uint32_t)v17);
                if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_1416c043d;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return;
                }
                v20 = (void *)v3->f0x28_64;
                v21 = ((struct s_1416c0320_34 *)(*(ptr_u *)(((char *)(v20)) + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                if (v21 == NULL) {
                    return;
                }
                a1->f0x9f4_32 = 0;
                a1->f0xa04_32 = 0;
                a1->f0x9c4_32 = 0;
                a1->f0x9d4_32 = 0;
                a1->f0x9e4_32 = 0;
                v22 = v21->f0xa4_8;
                *(uint8_t *)&local_318[47] = v22;
                if (v22 != 1) {
                    v23 = 0.0f;
                } else {
                    v23 = v21->f0xa8_f32;
                }
                *(ptr_u *)&local_2a4[20] = ((char *)((void *)a1)) + 2544;
                *(ptr_u *)&local_2a4[28] = ((char *)((void *)a1)) + 2560;
                *(ptr_u *)&local_2cc[12] = ((char *)((void *)a1)) + 2496;
                *(ptr_u *)&local_2a4[12] = ((char *)((void *)a1)) + 2528;
                *(uint8_t *)&local_318[47] = *(uint8_t *)&local_318[47] & (1.0f > v23);
                v24 = *(uint32_u *)(*(uint64_u *)&g_146c4c3f0 + 104);
                v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                v27 = (v26 >> 16) ^ v26;
                v28 = (uint8_t)v27 & 0x7f;
                v29 = v27 >> 7;
                for (;;) {
                    v30 = (uint32_t)v29 & v5;
                    v31 = ((char *)(v10)) + (uint64_t)v30 * 144;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v33 != 0) {
                        v34 = (uint16_t)v33;
                        do {
                            v35 = ctz32((uint32_t)v34);
                            if (*(uint32_u *)(((char *)(v31)) + ((uint64_t)v35 << 3) + 16) != v24) goto continue_1416c05a9;
                            v36 = (v30 << 4) | v35;
                            if (v36 == -1) {
                                v37 = 0;
                                goto break_b22;
                            }
                            v37 = *(uint64_u *)(((char *)(v20)) + ((uint64_t)*(uint32_u *)((uint64_t)(v36 >> 4) * 144 + v3->f0x38_64 + ((uint64_t)(v35 & 0xf) << 3) + 20) << 3));
                            goto break_b22;
                        continue_1416c05a9:
                            v38 = ((uint32_t)v34 - 1) & (uint32_t)v34;
                            v34 = v38;
                        } while (v38 != 0);
                    }
                    v32 = v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0);
                    if (movemask8x16(v32) != 0) {
                        v37 = 0;
                        break;
                    }
                    v29 = v30 + 1;
                }
            break_b22:
                v39 = v21->f0x390_16;
                *(uint64_u *)&local_2a4[36] = v37;
                *(ptr_u *)&local_2a4[4] = ((char *)((void *)a1)) + 2512;
                if (v39 == 0) {
                    v40 = 0;
                    v41 = 0;
                } else {
                    v42 = 0;
                    v40 = 0;
                    v41 = 0;
                    do {
                        v43 = *(uint32_u *)(v21->f0x388_64 + (v42 << 2));
                        if (v43 == 0) goto continue_b26;
                        v44 = *(ptr_u *)&local_2cc[20];
                        if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(v44, 21)(v44))), v43, local_268) == 0) {
                            v32 = __clobbered_xmm1;
                            goto continue_b26;
                        }
                        if ((uint8_t)sub_1416c2280(((void *)(v21->f0x378_64)), v21->f0x380_16, v43) != 0) {
                            v32 = __clobbered_xmm1;
                            v41 = (uint32_t)v41 + 1;
                        } else {
                            v32 = __clobbered_xmm1;
                            v40 = (uint32_t)v40 + 1;
                        }
                    continue_b26:
                        v42 = v42 + 1;
                    } while (v42 < v21->f0x390_16);
                }
                v45 = (int32_t)v40 > 1 ? (uint32_t)v40 : 1;
                if ((*(uint8_t *)&local_318[47] & (*(uint64_u *)&local_2a4[36] != 0)) != 0) {
                    v46 = v45 + (uint32_t)*(uint16_u *)(*(uint64_u *)&local_2a4[36] + 64);
                } else {
                    v46 = (uint32_t)v45;
                }
                v47 = (uint32_t)v46;
                if (*(uint32_u *)*(uint64_u *)&local_2cc[12] < (uint32_t)v46) {
                    v48 = (struct s_1416c0320_36 *)sub_144d9c140(16, v47 << 8);
                    v49 = a1->f0x9c4_32;
                    if (v49 != 0) {
                        memcpy(v48, ((void *)(a1->f0x9c8_64)), (uint64_t)v49 << 8);
                    }
                    v50 = a1->f0x9c8_64;
                    if (v50 != 0) {
                        sub_144d9c130(v50);
                    }
                    a1->f0x9c8_64 = (uint64_t)v48;
                    a1->f0x9c0_32 = v46;
                    v32 = __clobbered_xmm1;
                }
                if (*(uint32_u *)*(uint64_u *)&local_2a4[20] < (uint32_t)v46) {
                    v51 = (void *)sub_144d9c140(4, v47 << 2);
                    v52 = a1->f0x9f4_32;
                    if (v52 != 0) {
                        v53 = (void *)a1->f0x9f8_64;
                        if (v52 != 1) {
                            memcpy(v51, v53, (uint64_t)v52 << 2);
                        } else {
                            *(uint32_u *)v51 = *(uint32_u *)v53;
                        }
                    }
                    v54 = a1->f0x9f8_64;
                    if (v54 != 0) {
                        sub_144d9c130(v54);
                    }
                    a1->f0x9f8_64 = (uint64_t)v51;
                    a1->f0x9f0_32 = v46;
                    v32 = __clobbered_xmm1;
                }
                if (*(uint32_u *)*(uint64_u *)&local_2a4[4] < (uint32_t)v41) {
                    v55 = (uint32_t)v41;
                    v56 = (void *)sub_144d9c140(16, (v55 << 4) + (v55 << 7));
                    v57 = a1->f0x9d4_32;
                    if (v57 != 0) {
                        memcpy(v56, ((void *)(a1->f0x9d8_64)), ((uint64_t)v57 << 4) + ((uint64_t)v57 << 7));
                    }
                    v58 = a1->f0x9d8_64;
                    if (v58 != 0) {
                        sub_144d9c130(v58);
                    }
                    a1->f0x9d8_64 = (uint64_t)v56;
                    a1->f0x9d0_32 = v41;
                    v32 = __clobbered_xmm1;
                }
                if (v21->f0x120_8 == 1) {
                    v59 = v21->f0x134_32;
                    if (*(uint32_u *)*(uint64_u *)&local_2a4[12] < v59) {
                        v60 = (void *)sub_144d9c140(16, ((uint64_t)v59 << 4) + ((uint64_t)v59 << 6));
                        v61 = a1->f0x9e4_32;
                        if (v61 != 0) {
                            memcpy(v60, ((void *)(a1->f0x9e8_64)), ((uint64_t)v61 << 4) + ((uint64_t)v61 << 6));
                        }
                        v62 = a1->f0x9e8_64;
                        if (v62 != 0) {
                            sub_144d9c130(v62);
                        }
                        a1->f0x9e8_64 = (uint64_t)v60;
                        a1->f0x9e0_32 = v59;
                        v32 = __clobbered_xmm1;
                    }
                }
                v63 = (uint32_t)v46 + (uint32_t)v41;
                if (*(uint32_u *)*(uint64_u *)&local_2a4[28] < v63) {
                    v64 = (void *)sub_144d9c140(4, (uint64_t)v63 << 2);
                    v65 = a1->f0xa04_32;
                    if (v65 != 0) {
                        v66 = (void *)a1->f0xa08_64;
                        if (v65 != 1) {
                            memcpy(v64, v66, (uint64_t)v65 << 2);
                        } else {
                            *(uint32_u *)v64 = *(uint32_u *)v66;
                        }
                    }
                    v67 = a1->f0xa08_64;
                    if (v67 != 0) {
                        sub_144d9c130(v67);
                    }
                    a1->f0xa08_64 = (uint64_t)v64;
                    a1->f0xa00_32 = v63;
                    v32 = __clobbered_xmm1;
                }
                v68 = v21->f0x390_16;
                *(ptr_u *)&local_2cc[28] = v21;
                if (v68 == 0) {
                    *(uint32_u *)&local_2cc[8] = 0;
                    *(uint32_u *)&local_318[72] = 0;
                } else {
                    *(uint32_u *)&local_318[72] = 0;
                    *(uint32_u *)&local_2cc[8] = 0;
                    *(ptr_u *)&local_2a4[52] = local_1e8;
                    *(ptr_u *)&local_2a4[44] = local_128;
                    v69 = 0;
                    do {
                        v70 = *(uint32_u *)(v21->f0x388_64 + (v69 << 2));
                        *(uint32_u *)local_2cc = 0xffffffff;
                        if (v70 == 0) goto continue_b58;
                        v71 = *(ptr_u *)&local_2cc[20];
                        if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(v71, 21)(v71))), v70, local_2cc) == 0) {
                            v32 = __clobbered_xmm1;
                            goto continue_b58;
                        }
                        v72 = *(ptr_u *)&local_2cc[20];
                        v73 = (void *)VCALL(v72, 21)(v72);
                        v74 = *(uint32_u *)local_2cc;
                        *(uint32_u *)&local_2cc[36] = v74;
                        v75 = (struct s_1416c0320_37 *)sub_144da1090(v73, v74, local_268);
                        *(uint8_t *)&local_318[52] = (uint8_t)sub_1416c2280(((void *)(v21->f0x378_64)), v21->f0x380_16, v70);
                        memcpy(local_268, ((void *)(&g_146545dd0)), 192);
                        *(uint32_u *)local_2a4 = 0xffffffff;
                        *(uint32_u *)&local_318[68] = 0xffffffff;
                        *(uint32_u *)&local_318[48] = 0;
                        *(uint32_u *)&local_2cc[4] = 0;
                        *(uint32_u *)&local_318[64] = v69;
                        *(uint32_u *)&local_318[56] = 0xffffffff;
                        v76 = 0;
                        v77 = 0;
                        for (;;) {
                            v78 = *(ptr_u *)&local_2cc[20];
                            v79 = v75->f0x1c_32;
                            sub_1400746e0(((struct class_146699e40 *)(VCALL(v78, 21)(v78))), v79, local_2a4);
                            if (((uint8_t)v76 & 1) != 0 || *(uint8_t *)&local_318[52] != 0) {
                                v80 = __clobbered_r8;
                            } else if ((uint8_t)sub_1416c2280(((void *)(v21->f0x358_64)), v21->f0x360_16, v79) != 0) {
                                v81 = *(uint32_u *)&local_318[48];
                                v82 = *(uint32_u *)local_2a4;
                                *(uint32_u *)&local_2cc[4] = ((uint64_t)v81 & 0xffffffffffffff00) | ((uint8_t)v81 ^ 1);
                                if (((uint8_t)v81 & 1) != 0) {
                                    *(uint32_u *)&local_318[64] = v82;
                                    v83 = v82;
                                    v84 = ((uint64_t)v79 & 0xffffffffffffff00) | 1;
                                    v85 = v81;
                                    goto L_b74;
                                }
                                *(uint32_u *)&local_318[68] = v82;
                                *(uint32_u *)&local_318[64] = v82;
                                v76 = (v76 & 0xffffffffffffff00) | 1;
                                v77 = (v77 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v77 + 1);
                                v80 = v79;
                            } else {
                                v80 = v79;
                            }
                            if ((*(uint8_t *)&local_318[48] & 1) != 0) goto continue_b66;
                            v86 = sub_1416c2280(((void *)(v21->f0x368_64)), v21->f0x370_16, v79);
                            if ((uint8_t)v86 == 0) {
                                v80 = v79;
                                goto continue_b66;
                            }
                            v87 = *(uint8_t *)&local_318[52];
                            v88 = *(uint32_u *)local_2a4;
                            v89 = (v86 & 0xffffffffffffff00) | 1;
                            *(uint32_u *)&local_318[48] = v89;
                            *(uint32_u *)&local_318[56] = v88;
                            if (v87 == 0 && ((uint8_t)v76 & 1) == 0) {
                                *(uint32_u *)&local_318[64] = v88;
                                *(uint32_u *)&local_318[48] = v89;
                                *(uint32_u *)&local_2cc[4] = v76;
                                v77 = (v77 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v77 + 1);
                                v80 = v79;
                                goto continue_b66;
                            }
                            *(uint32_u *)&local_318[64] = v88;
                            *(uint32_u *)&local_2cc[4] = v76;
                            v80 = v79;
                            v85 = __clobbered_rdx;
                        L_b72:
                            v84 = (v80 & 0xffffffffffffff00) | (*(uint8_t *)&local_318[52] ^ 1);
                            if (((uint8_t)v76 & 1) == 0) {
                                v90 = *(uint32_u *)&local_318[56];
                                v91 = 0;
                                v92 = *(uint32_u *)&local_2cc[36];
                                v83 = *(uint32_u *)&local_318[68];
                                break;
                            }
                            v83 = *(uint32_u *)&local_318[68];
                            goto L_b74;
                        continue_b66:
                            v93 = *(uint128_t *)v75;
                            v94 = v75->f0xc_32;
                            v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                            v96 = (uint64_t)local_318 + ((uint32_t)(uint8_t)v77 << 6);
                            v97 = *(uint32_u *)(v96 + 216);
                            v98 = *(uint32_u *)(v96 + 232);
                            v99 = v_fadd32x4(v93, v93);
                            v100 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
                            v101 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
                            v102 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
                            v103 = v_shuffle32x4(v99, v99, 2, 0, 5, 7);
                            v104 = v_fmuladd32x4(v101, v99, v_fmul32x4(v102, v95));
                            v105 = v_fmuladd32x4(v_fneg32x4(v95), v103, v_fmul32x4(v100, v99));
                            v106 = v_fmuladd32x4(v_fneg32x4(v103), v101, v_fneg32x4(v_fmuladd32x4(v100, v102, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v107 = v_shuffle32x4(v105, v_shuffle32x4(v106, v104, 0, 5, 2, 3), 4, 5, 2, 3);
                            v108 = v96 + 176;
                            v109 = *(uint32_u *)v108;
                            v110 = v_shuffle32x4(v106, v_shuffle32x4(v104, v105, 0, 5, 2, 3), 4, 5, 2, 3);
                            v111 = *(uint32_u *)(v96 + 180);
                            v112 = *(uint32_u *)(v96 + 184);
                            v113 = v_shuffle32x4(v104, v_shuffle32x4(v105, v106, 0, 5, 2, 3), 4, 5, 2, 3);
                            v114 = *(uint32_u *)(v96 + 200);
                            v115 = v96 + 192;
                            v116 = *(uint32_u *)v115;
                            v117 = *(uint32_u *)(v96 + 196);
                            v118 = v96 + 208;
                            v119 = *(uint32_u *)v118;
                            v120 = *(uint32_u *)(v96 + 212);
                            v121 = v96 + 224;
                            v122 = *(uint32_u *)v121;
                            v123 = v_fmuladd32x4(v107, v_shuffle32x4(v122, v122, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v75)) + 16));
                            v124 = *(uint32_u *)(v96 + 228);
                            *(uint128_t *)v108 = v_fmuladd32x4(v110, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v107)));
                            *(uint128_t *)v115 = v_fmuladd32x4(v110, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmul32x4(v107, v_shuffle32x4(v116, v116, 0, 0, 0, 0))));
                            *(uint128_t *)v118 = v_fmuladd32x4(v110, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmul32x4(v107, v_shuffle32x4(v119, v119, 0, 0, 0, 0))));
                            *(uint128_t *)v121 = v_fmuladd32x4(v110, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v123));
                            v125 = v75->f0x46_16;
                            v85 = v125 - (uint64_t)v75->f0x48_16;
                            if (v125 <= -1) goto L_b72;
                            v75 = ((struct s_1416c0320_37 *)(((char *)((void *)v75)) + v85 * 80));
                        }
                    L_b76:
                        if ((uint32_t)v90 == -1) {
                            *(uint8_t *)&local_318[68] = 255;
                        } else {
                            v126 = a1->f0xa04_32;
                            if (v126 == a1->f0xa00_32) {
                                *(uint8_t *)&local_318[56] = v84;
                                sub_140054850(((struct s_140054850_0 *)(*(uint64_u *)&local_2a4[28])), (v126 > 1 ? v126 >> 1 : 1) + v126);
                                v127 = a1->f0xa04_32;
                                v84 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_318[56];
                            } else {
                                v127 = v126;
                            }
                            v128 = (void *)a1->f0xa08_64;
                            v129 = v127 + 1;
                            a1->f0xa04_32 = v129;
                            *(uint32_u *)(((char *)(v128)) + ((uint64_t)(uint32_t)v127 << 2)) = v90;
                            *(uint8_t *)&local_318[68] = a1->f0xa04_8 - 1;
                            v85 = v129;
                        }
                        if ((uint8_t)v91 == 0) {
                            if ((*(uint8_t *)&local_318[48] & 1) != 0) {
                                v92 = *(uint32_u *)&local_318[64];
                                *(uint8_t *)&local_318[56] = v84;
                            } else {
                                v130 = *(uint8_t *)&local_318[52];
                                *(uint64_u *)local_268 = 0x3f800000;
                                *(uint64_u *)&local_268[8] = 0;
                                *(uint64_u *)&local_268[16] = 0x3f80000000000000;
                                *(uint64_u *)&local_268[24] = 0;
                                *(uint64_u *)&local_268[32] = 0;
                                *(uint64_u *)&local_268[40] = 0x3f800000;
                                *(uint128_t *)&local_268[48] = 0;
                                if (v130 != 0) {
                                    *(uint8_t *)&local_318[56] = v84;
                                } else {
                                    *(uint8_t *)&local_318[56] = v21->f0x330_8;
                                }
                            }
                        } else {
                            v92 = *(uint32_u *)&local_318[64];
                            *(uint8_t *)&local_318[56] = v84;
                        }
                        v131 = *(ptr_u *)&local_2cc[20];
                        v132 = (struct s_1416c0320_38 *)VCALL(v131, 21)(v131, v85, v84);
                        v133 = v132->f0x1d0_32;
                        if ((int32_t)v92 >= v133) {
                            v134 = ((char *)((void *)v132)) + 416;
                            v92 = (uint32_t)v92 - v133;
                        } else {
                            v134 = (void *)(v132->f0x18_64 + 48);
                        }
                        v135 = *(uint8_t *)&local_318[52];
                        v136 = *(uint64_u *)v134 + ((int64_t)(int32_t)v92 << 6);
                        v137 = *(uint128_t *)(v136 + 16);
                        v138 = *(uint128_t *)v136;
                        v139 = *(uint128_t *)(v136 + 32);
                        v140 = *(uint32_u *)(v136 + 56);
                        v141 = (uint32_t)(v135 ^ 1) << 6;
                        v142 = v_shuffle32x4(v138, v139, 0, 4, 1, 5);
                        v143 = v_shuffle32x4(v137, 0, 0, 4, 1, 5);
                        v144 = v_shuffle32x4(v142, v143, 0, 4, 1, 5);
                        v145 = v_shuffle32x4(v142, v143, 2, 6, 3, 7);
                        v146 = *(uint32_u *)(v136 + 48);
                        v147 = *(uint32_u *)(v136 + 52);
                        v148 = v_shuffle32x4(v_shuffle32x4(v138, v139, 2, 6, 3, 7), v_shuffle32x4(v137, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        *(uint128_t *)(local_318 + (v141 + 64) + 176) = v144;
                        v149 = v141 + (uint64_t)local_268;
                        *(uint128_t *)(v149 + 80) = v145;
                        *(uint128_t *)(v149 + 96) = v148;
                        *(uint128_t *)(v149 + 112) = v_fmuladd32x4(v_fneg32x4(v148), v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v145, v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmul32x4(v144, v_shuffle32x4(v146, v146, 0, 0, 0, 0)))));
                        if (v135 != 0) {
                            v150 = *(v256_u *)local_268;
                            v151 = *(v256_u *)&local_268[64];
                            *(v256_u *)&local_1a8[32] = *(v256_u *)&local_268[96];
                            v152 = *(v256_u *)&local_268[32];
                            *(v256_u *)local_1a8 = v151;
                            *(v256_u *)&local_1a8[64] = v150;
                            *(v256_u *)&local_1a8[96] = v152;
                            v153 = a1->f0x9d4_32;
                            if (v153 == a1->f0x9d0_32) {
                                sub_145db08e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_2a4[4])), (v153 > 1 ? v153 >> 1 : 1) + v153);
                                v154 = a1->f0x9d4_32;
                            } else {
                                v154 = v153;
                            }
                            v155 = (void *)a1->f0x9d8_64;
                            v156 = *(uint8_t *)&local_318[68];
                            a1->f0x9d4_32 = v154 + 1;
                            v157 = *(v256_u *)local_1a8;
                            v158 = *(v256_u *)&local_1a8[32];
                            v159 = *(v256_u *)&local_1a8[64];
                            v160 = ((char *)(v155)) + (uint64_t)(uint32_t)v154 * 144;
                            *(v256_u *)(((char *)(v160)) + 96) = *(v256_u *)&local_1a8[96];
                            *(v256_u *)(((char *)(v160)) + 64) = v159;
                            *(v256_u *)(((char *)(v160)) + 32) = v158;
                            *(v256_u *)v160 = v157;
                            *(uint32_u *)(((char *)(v160)) + 128) = 0x3f800000;
                            *(uint8_t *)(((char *)(v160)) + 132) = v156;
                            v161 = *(uint32_u *)&local_2cc[8];
                            *(uint32_u *)&local_2cc[8] = ((uint64_t)v161 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v161 + 1);
                            v32 = trunc128_256(v158);
                            goto continue_b58;
                        }
                        if ((uint32_t)v83 == -1) {
                            v162 = ((uint64_t)local_268 & 0xffffffffffffff00) | 255;
                        } else {
                            v163 = a1->f0x9f4_32;
                            if (v163 == a1->f0x9f0_32) {
                                sub_140054850(((struct s_140054850_0 *)(*(uint64_u *)&local_2a4[20])), (v163 > 1 ? v163 >> 1 : 1) + v163);
                                v164 = a1->f0x9f4_32;
                            } else {
                                v164 = v163;
                            }
                            v165 = (void *)a1->f0x9f8_64;
                            v166 = (uint32_t)v164;
                            a1->f0x9f4_32 = v164 + 1;
                            *(uint32_u *)(((char *)(v165)) + (v166 << 2)) = v83;
                            v162 = (v166 & 0xffffffffffffff00) | (uint8_t)(a1->f0x9f4_8 - 1);
                        }
                        v167 = ((struct s_1416c0320_39 *)(*(ptr_u *)&local_2a4[36]));
                        *(uint8_t *)&local_318[64] = v162;
                        if (v167 != NULL) {
                            v168 = v167->f0x40_16;
                            if (v168 != 0) {
                                v169 = v167->f0x28_32;
                                *(uint32_u *)&local_318[48] = 0;
                                *(uint32_u *)&local_318[52] = 0;
                                if (v169 == 0) goto L_b90;
                                v170 = ((struct s_14006d460_32 *)(*(ptr_u *)&local_2a4[36]));
                                *(uint32_u *)&local_318[52] = 0;
                                *(uint32_u *)&local_318[48] = 0;
                                v171 = v170->f0x38_64;
                                v172 = (void *)v170->f0x30_64;
                                v173 = 0;
                                do {
                                    v174 = v171 + ((v173 << 7) + (v173 << 3));
                                    v175 = *(uint32_u *)v174;
                                    v176 = (uint8_t)v175 & 0x7f;
                                    v177 = v175 >> 7;
                                    for (;;) {
                                        v178 = (uint32_t)v177 & (v169 - 1);
                                        v179 = ((char *)(v172)) + (uint64_t)v178 * 336;
                                        v180 = *(uint128_t *)v179;
                                        v181 = movemask8x16(v_eq8x16(v180, v_shuffle8x16(v176, v176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v181 != 0) {
                                            v182 = (uint16_t)v181;
                                            do {
                                                v183 = ctz32((uint32_t)v182);
                                                if (*(uint32_u *)(((char *)(v179)) + 16 + (uint64_t)v183 * 20) != v175) goto continue_1416c102d;
                                                v184 = (v178 << 4) | v183;
                                                if (v184 == -1 || *(uint32_u *)(((char *)(v172)) + (uint64_t)(v184 >> 4) * 336 + (uint64_t)(v183 & 0xf) * 20 + 20) != v70) goto break_1416c1045;
                                                v185 = *(uint32_u *)(v174 + 4);
                                                *(uint32_u *)&local_318[48] = v185;
                                                *(uint32_u *)&local_318[52] = ((uint64_t)v185 & 0xffffffffffffff00) | 1;
                                                goto break_1416c1045;
                                            continue_1416c102d:
                                                v186 = ((uint32_t)v182 - 1) & (uint32_t)v182;
                                                v182 = v186;
                                            } while (v186 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v180, v_neg8x16(v180), v180) & v_ne8x16(v180, 0)) != 0) break;
                                        v177 = v178 + 1;
                                    }
                                break_1416c1045:
                                    v173 = v173 + 1;
                                } while (v173 != v168);
                                goto L_b90;
                            }
                        }
                        *(uint32_u *)&local_318[48] = 0;
                        *(uint32_u *)&local_318[52] = 0;
                    L_b90:
                        v187 = *(v256_u *)local_268;
                        v188 = *(ptr_u *)&local_2a4[52];
                        *(v256_u *)&local_1a8[32] = *(v256_u *)&local_268[32];
                        *(v256_u *)local_1a8 = v187;
                        v189 = *(v256_u *)&local_268[64];
                        *(v256_u *)&local_1a8[96] = *(v256_u *)&local_268[96];
                        *(v256_u *)&local_1a8[64] = v189;
                        v190 = *(v256_u *)v188;
                        v191 = *(ptr_u *)&local_2a4[44];
                        *(v256_u *)(((char *)(v191)) + 32) = *(v256_u *)(((char *)(v188)) + 32);
                        *(v256_u *)v191 = v190;
                        v192 = a1->f0x9c4_32;
                        if (v192 == a1->f0x9c0_32) {
                            sub_142096610(((struct s_140003fc0_0 *)(*(uint64_u *)&local_2cc[12])), (v192 > 1 ? v192 >> 1 : 1) + v192);
                            v193 = a1->f0x9c4_32;
                        } else {
                            v193 = v192;
                        }
                        v194 = *(uint32_u *)&local_2cc[4];
                        v195 = *(uint8_t *)&local_318[63];
                        v196 = (struct s_1416c0320_36 *)a1->f0x9c8_64;
                        a1->f0x9c4_32 = v193 + 1;
                        v197 = v194 & 1;
                        v198 = ((char *)((void *)v196)) + ((uint64_t)(uint32_t)v193 << 8);
                        v199 = (v195 & 0xf8) | 3;
                        memcpy(v198, local_1a8, 192);
                        v200 = *(uint32_u *)&local_318[48];
                        v201 = *(uint8_t *)&local_318[64];
                        v202 = *(uint8_t *)&local_318[68];
                        v203 = *(uint8_t *)&local_318[56];
                        *(v256_u *)(((char *)(v198)) + 192) = v256(0, 0, 0, 0);
                        *(uint32_u *)(((char *)(v198)) + 224) = v200;
                        *(uint64_u *)(((char *)(v198)) + 228) = 0x3f80000000000000;
                        *(uint64_u *)(((char *)(v198)) + 236) = 0x3f800000;
                        *(uint8_t *)(((char *)(v198)) + 244) = v197 ^ 1;
                        *(uint8_t *)(((char *)(v198)) + 245) = v197;
                        *(uint8_t *)(((char *)(v198)) + 246) = v201;
                        *(uint8_t *)(((char *)(v198)) + 247) = v202;
                        *(uint8_t *)(((char *)(v198)) + 248) = v199;
                        v204 = (struct s_1416c0320_36 *)a1->f0x9c8_64;
                        if (v203 == 0) {
                            v205 = a1->f0x9c4_32 - 1;
                            *(uint32_u *)(((char *)((void *)v204)) + (v205 << 8) + 232) = 0;
                        } else {
                            v206 = *(uint32_u *)&local_318[72];
                            *(uint32_u *)&local_318[72] = ((uint64_t)v206 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v206 + 1);
                            v205 = a1->f0x9c4_32 - 1;
                        }
                        v21 = ((struct s_1416c0320_34 *)(*(ptr_u *)&local_2cc[28]));
                        v207 = *(uint32_u *)&local_318[52];
                        *(uint8_t *)&local_318[63] = v199;
                        v208 = v207 & v21->f0xa4_8;
                        v209 = (uint64_t)v204 + (v205 << 8) + 248;
                        *(uint8_t *)v209 = (*(uint8_t *)v209 & 0xfe) | (uint8_t)((v208 & 1) != 0 ? 1 : (uint32_t)v203);
                        v210 = a1->f0x9c8_64 + ((uint64_t)(a1->f0x9c4_32 - 1) << 8) + 248;
                        *(uint8_t *)v210 = (*(uint8_t *)v210 & 0xfd) | ((((v202 != 255) | v208) & 1) << 1);
                        v32 = __clobbered_xmm1;
                        goto continue_b58;
                    L_b74:
                        v92 = *(uint32_u *)&local_2cc[36];
                        v211 = *(uint32_u *)&local_318[56];
                        v91 = (v76 & 0xffffffffffffff00) | 1;
                        if ((*(uint8_t *)&local_318[48] & 1) != 0) {
                            v90 = v211;
                            goto L_b76;
                        }
                        v212 = v21->f0x331_8;
                        *(uint64_u *)&local_268[64] = 0x3f800000;
                        *(uint64_u *)&local_268[72] = 0;
                        *(uint64_u *)&local_268[80] = 0x3f80000000000000;
                        *(uint64_u *)&local_268[88] = 0;
                        *(uint64_u *)&local_268[96] = 0;
                        *(uint64_u *)&local_268[104] = 0x3f800000;
                        *(uint128_t *)&local_268[112] = 0;
                        v90 = v212 != 0 ? (uint32_t)v83 : v211;
                        goto L_b76;
                    continue_b58:
                        v69 = v69 + 1;
                    } while (v69 < v21->f0x390_16);
                }
                v213 = a1->f0x9c4_32;
                if (v213 == 0) {
                    v214 = v21->f0x33c_64;
                    v215 = ((struct s_14006bd80_33 *)(*(ptr_u *)(*(uint64_u *)&local_2cc[20] + 32)));
                    v216 = *(uint128_u *)(((char *)((void *)v215)) + 48);
                    if (v21->f0x18_16 != 0) {
                        v217 = *(uint32_u *)v21->f0x10_64;
                    } else {
                        v217 = 0;
                    }
                    v218 = v215->f0x3c_32;
                    if (*(uint32_u *)*(uint64_u *)&local_2cc[12] == 0) {
                        sub_142096610(((struct s_140003fc0_0 *)(*(uint64_u *)&local_2cc[12])), 1);
                        v219 = a1->f0x9c4_32;
                    } else {
                        v219 = 0;
                    }
                    v220 = (struct s_1416c0320_36 *)a1->f0x9c8_64;
                    a1->f0x9c4_32 = v219 + 1;
                    v221 = ((char *)((void *)v220)) + ((uint64_t)(uint32_t)v219 << 8);
                    *(uint64_u *)v221 = 0x3f800000;
                    *(uint64_u *)(((char *)(v221)) + 8) = 0;
                    *(uint64_u *)(((char *)(v221)) + 16) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)(v221)) + 24) = 0;
                    *(uint64_u *)(((char *)(v221)) + 32) = 0;
                    *(uint64_u *)(((char *)(v221)) + 40) = 0x3f800000;
                    *(uint128_t *)(((char *)(v221)) + 48) = 0;
                    *(uint64_u *)(((char *)(v221)) + 64) = 0x3f800000;
                    *(uint64_u *)(((char *)(v221)) + 72) = 0;
                    *(uint64_u *)(((char *)(v221)) + 80) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)(v221)) + 88) = 0;
                    *(uint64_u *)(((char *)(v221)) + 96) = 0;
                    *(uint64_u *)(((char *)(v221)) + 104) = 0x3f800000;
                    *(uint128_t *)(((char *)(v221)) + 112) = 0;
                    *(uint32_u *)(((char *)(v221)) + 128) = 0x3f800000;
                    *(uint128_u *)(((char *)(v221)) + 132) = 0;
                    *(uint32_u *)(((char *)(v221)) + 148) = 0x3f800000;
                    *(uint128_u *)(((char *)(v221)) + 152) = 0;
                    *(uint64_u *)(((char *)(v221)) + 168) = 0x3f800000;
                    *(uint32_u *)(((char *)(v221)) + 176) = 0;
                    *(uint64_u *)(((char *)(v221)) + 180) = v_fmul32x4(v_shuffle32x4(v214, v214, 1, 0, 6, 7), v_shuffle32x4(v216, v216, 1, 2, 2, 3));
                    *(uint32_u *)(((char *)(v221)) + 188) = v218;
                    *(v256_u *)(((char *)(v221)) + 192) = v256(0, 0, 0, 0);
                    *(uint32_u *)(((char *)(v221)) + 224) = v217;
                    *(uint64_u *)(((char *)(v221)) + 228) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)(v221)) + 236) = 0x3f800000;
                    *(uint32_u *)(((char *)(v221)) + 244) = 0xffff0001;
                    *(uint8_t *)(((char *)(v221)) + 248) = 3;
                    v222 = *(uint32_u *)&local_318[72];
                    v223 = a1->f0x9c4_32;
                    *(uint32_u *)&local_318[72] = ((uint64_t)v222 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v222 + 1);
                    v32 = u128(0x3f800000, 0x3f80000000000000);
                } else {
                    v223 = v213;
                }
                v224 = (struct s_144e25c30_0 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
                v225 = *(uint32_u *)&local_318[72];
                if (v225 == 0) {
                    v226 = 0.0f;
                } else {
                    v226 = 1.0f / (float)(int32_t)(uint32_t)v225;
                    v32 = 0x3f800000;
                }
                if ((uint32_t)v223 == 0) {
                    v227 = 0;
                } else {
                    v228 = 247;
                    v229 = 0;
                    do {
                        v230 = a1->f0x9c8_64 + v228;
                        *(uint32_u *)(v230 - 19) = 0x3f800000;
                        v231 = (void *)(v230 - 15);
                        *(uint64_u *)v231 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v226), (uint128_t)as_u32(v226), 0, 0, 0, 0), (uint128_t)*(uint64_u *)v231);
                        v232 = *(uint8_t *)(v230 - 1);
                        if (v232 == 255) {
                            v233 = 0xffffffff;
                        } else {
                            v233 = *(uint32_u *)(a1->f0x9f8_64 + ((uint64_t)v232 << 2));
                        }
                        v234 = (struct s_14069d5b0_0 *)sub_144e25c30(v224, v233);
                        if (v234 != NULL) {
                            sub_14069d5b0(v234, 0);
                            v32 = __clobbered_xmm1;
                        }
                        v235 = *(uint8_t *)v230;
                        if (v235 == 255) {
                            v236 = 0xffffffff;
                        } else {
                            v236 = *(uint32_u *)(a1->f0xa08_64 + ((uint64_t)v235 << 2));
                        }
                        v237 = (struct s_14069d5b0_0 *)sub_144e25c30(v224, v236);
                        if (v237 != NULL) {
                            sub_14069d5b0(v237, 0);
                            v32 = __clobbered_xmm1;
                        }
                        v227 = a1->f0x9c4_32;
                        v229 = v229 + 1;
                        v228 = v228 + 256;
                    } while (v229 < v227);
                }
                v238 = *(uint32_u *)&local_2cc[8];
                if (v238 == 0) {
                    v239 = 0;
                } else {
                    v239 = insert128(0x3f800000, as_u32(1.0f / (float)(int32_t)(uint32_t)v238), 0, 32);
                    v32 = 0x3f800000;
                }
                v240 = a1->f0x9d4_32;
                if (v240 != 0) {
                    v241 = (void *)a1->f0x9d8_64;
                    v242 = 0;
                    for (;;) {
                        v243 = (uint64_t)v241 + v242 + 128;
                        v244 = as_f32((uint32_t)v239) * *(float_u *)v243;
                        *(float_u *)v243 = v244;
                        v242 = v242 + 144;
                        if (((uint64_t)v240 << 4) + ((uint64_t)v240 << 7) == v242) {
                            v32 = insert128(v239, as_u32(v244), 0, 32);
                            break;
                        }
                    }
                }
                if (v21->f0x18_16 != 0) {
                    v245 = ((struct s_140026960_0 *)(*(ptr_u *)&local_2cc[20]));
                    a1->f0x790_16 = v227;
                    v246 = (void *)v245->f0x20_64;
                    v247 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                    v248 = *(uint128_t *)(((char *)(v246)) + 48);
                    v249 = *(uint128_t *)(((char *)(v246)) + 64);
                    v250 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v247), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v247, v247);
                    if ((uint32_t)v227 == 0) {
                        v251 = 0.0f;
                    } else {
                        v252 = (struct s_1416c0320_36 *)a1->f0x9c8_64;
                        v253 = 0;
                        v254 = (uint32_t)v227;
                        do {
                            if (v252->f0xe8_f32 > 0.0f) {
                                sub_145494460(((struct s_14029a420_1 *)(v252)), local_268, 0.0f, 0.0f);
                                v253 = insert128(v253, as_u32(f32_fma(v226, *(float_u *)&local_268[56], as_f32((uint32_t)v253))), 0, 32);
                            }
                            v252 = ((struct s_1416c0320_36 *)(((char *)((void *)v252)) + 256));
                            v254 = v254 - 1;
                        } while (v254 != 0);
                        v251 = as_f32((uint32_t)v253);
                    }
                    v255 = v251 * v21->f0x334_f32;
                    v256 = as_f32((uint32_t)v_shuffle32x4(v249, v249, 1, 1, 3, 3));
                    v257 = as_f32((uint32_t)v_shuffle32x4(v250, v250, 1, 1, 3, 3)) * (v256 + as_f32((uint32_t)v_shuffle32x4(v248, v248, 1, 1, 3, 3)));
                    if ((uint32_t)v227 != *(uint32_u *)*(uint64_u *)&local_2cc[12]) {
                        v258 = (struct s_1416c0320_36 *)a1->f0x9c8_64;
                    } else {
                        v259 = ((uint32_t)v227 > 1 ? (uint32_t)v227 >> 1 : 1) + (uint32_t)v227;
                        v258 = (struct s_1416c0320_36 *)sub_144d9c140(16, (uint64_t)v259 << 8);
                        v260 = a1->f0x9c4_32;
                        if (v260 != 0) {
                            memcpy(v258, ((void *)(a1->f0x9c8_64)), (uint64_t)v260 << 8);
                        }
                        v261 = a1->f0x9c8_64;
                        if (v261 != 0) {
                            sub_144d9c130(v261);
                        }
                        a1->f0x9c8_64 = (uint64_t)v258;
                        a1->f0x9c0_32 = v259;
                        v227 = a1->f0x9c4_32;
                    }
                    a1->f0x9c4_32 = v227 + 1;
                    v262 = ((char *)((void *)v258)) + ((uint64_t)(uint32_t)v227 << 8);
                    *(uint64_u *)v262 = 0x3f800000;
                    *(uint64_u *)(((char *)(v262)) + 8) = 0;
                    *(uint64_u *)(((char *)(v262)) + 16) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)(v262)) + 24) = 0;
                    *(uint64_u *)(((char *)(v262)) + 32) = 0;
                    *(uint64_u *)(((char *)(v262)) + 40) = 0x3f800000;
                    *(uint128_t *)(((char *)(v262)) + 48) = 0;
                    *(uint64_u *)(((char *)(v262)) + 64) = 0x3f800000;
                    *(uint64_u *)(((char *)(v262)) + 72) = 0;
                    *(uint64_u *)(((char *)(v262)) + 80) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)(v262)) + 88) = 0;
                    *(uint64_u *)(((char *)(v262)) + 96) = 0;
                    *(uint64_u *)(((char *)(v262)) + 104) = 0x3f800000;
                    *(uint128_t *)(((char *)(v262)) + 112) = 0;
                    *(uint32_u *)(((char *)(v262)) + 128) = 0x3f800000;
                    *(uint128_u *)(((char *)(v262)) + 132) = 0;
                    *(uint32_u *)(((char *)(v262)) + 148) = 0x3f800000;
                    *(uint128_u *)(((char *)(v262)) + 152) = 0;
                    *(uint64_u *)(((char *)(v262)) + 168) = 0x3f800000;
                    *(uint32_u *)(((char *)(v262)) + 176) = 0;
                    *(float_u *)(((char *)(v262)) + 180) = f32_fma(v256 - v257, 0.5f, v257);
                    *(float_u *)(((char *)(v262)) + 184) = v255;
                    *(v256_u *)(((char *)(v262)) + 188) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v262)) + 200) = v256(0, 0, 0, 0);
                    *(uint64_u *)(((char *)(v262)) + 232) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)(v262)) + 240) = 0xffff000100000000;
                    *(uint8_t *)(((char *)(v262)) + 248) = 3;
                    v263 = a1->f0x9c4_32;
                    *(uint128_u *)(a1->f0x9c8_64 + ((uint64_t)(v263 - 1) << 8) + 228) = 0;
                    v227 = v263;
                    v32 = 0x3f80000000000000;
                }
                if (*(uint8_t *)&local_318[47] != 0) {
                    if ((uint32_t)v227 != 0) {
                        v264 = a1->f0x9c8_64 + 228;
                        v265 = 0;
                        do {
                            v266 = (void *)(v264 + v265);
                            if (0.0f >= *(float_u *)v266 || *(uint32_u *)(((char *)(v266)) - 4) == 0) goto continue_b252;
                            v267 = a1->f0x9c4_32;
                            if (v267 != a1->f0x9c0_32) {
                                v268 = v267;
                            } else {
                                sub_142096610(((struct s_140003fc0_0 *)(*(uint64_u *)&local_2cc[12])), (v267 < 2 ? 1 : v267 >> 1) + v267);
                                v268 = a1->f0x9c4_32;
                            }
                            v269 = (struct s_1416c0320_36 *)a1->f0x9c8_64;
                            a1->f0x9c4_32 = v268 + 1;
                            v270 = ((char *)((void *)v269)) + ((uint64_t)(uint32_t)v268 << 8);
                            memcpy(v270, ((char *)(v266)) - 228, 256);
                            v271 = ((char *)(v266)) - 172;
                            v272 = *(uint64_u *)&local_2cc[28] + 172;
                            *(float_u *)v271 = *(float_u *)v271 + *(float_u *)v272;
                            *(float_u *)v266 = v23 * *(float_u *)v266;
                            v273 = ((char *)(v270)) + 56;
                            *(float_u *)v273 = *(float_u *)v273 - *(float_u *)v272;
                            v274 = ((char *)(v270)) + 228;
                            *(float_u *)v274 = (1.0f - v23) * *(float_u *)v274;
                            v275 = ((char *)(v270)) + 248;
                            *(uint8_t *)v275 = (*(uint8_t *)v275 & 0xf8) | 4;
                            v32 = __clobbered_xmm1;
                        continue_b252:
                            v21 = ((struct s_1416c0320_34 *)(*(ptr_u *)&local_2cc[28]));
                            v265 = v265 + 256;
                        } while ((uint64_t)(uint32_t)v227 << 8 != v265);
                    }
                }
                if (v21->f0x120_8 == 1) {
                    v276 = v21->f0x134_32;
                    v277 = 1.0f / (float)v276;
                    if (v276 > 0) {
                        v278 = v277;
                    } else {
                        v278 = 0.0f;
                    }
                    if (v276 < 1) {
                        v32 = 0x3f800000;
                    } else {
                        v279 = ((struct s_1416c0320_43 *)(*(ptr_u *)(*(uint64_u *)&local_2cc[20] + 32)));
                        v280 = v279->f0x34_f32;
                        v281 = v279->f0x38_f32;
                        v282 = v279->f0x44_f32 - v280;
                        v283 = v282 * v21->f0x12c_f32;
                        v284 = f32_fma(v282, v21->f0x124_f32, v280);
                        v285 = v279->f0x48_f32 - v281;
                        v286 = f32_fma(v285, v21->f0x128_f32, v281);
                        v287 = v283 * v277;
                        v32 = (uint128_t)as_u32(v284);
                        v288 = (uint32_t)v276;
                        v289 = 0;
                        v290 = (uint128_t)as_u32(f32_fma(v287 - v283, 0.5f, v284));
                        do {
                            v291 = v285 * v21->f0x130_f32;
                            v292 = a1->f0x9e4_32;
                            if (v292 == a1->f0x9e0_32) {
                                sub_142096670(((struct s_140003fc0_0 *)(*(uint64_u *)&local_2a4[12])), (v292 > 1 ? v292 >> 1 : 1) + v292);
                                v293 = a1->f0x9e4_32;
                                v32 = __clobbered_xmm1;
                            } else {
                                v293 = v292;
                            }
                            v294 = (void *)a1->f0x9e8_64;
                            v295 = (uint32_t)v289 + 1;
                            a1->f0x9e4_32 = v293 + 1;
                            v296 = ((char *)(v294)) + (uint64_t)(uint32_t)v293 * 80;
                            *(uint32_u *)v296 = 0x3f800000;
                            *(uint128_u *)(((char *)(v296)) + 4) = 0;
                            *(uint32_u *)(((char *)(v296)) + 20) = 0x3f800000;
                            *(uint128_u *)(((char *)(v296)) + 24) = 0;
                            *(uint64_u *)(((char *)(v296)) + 40) = 0x3f800000;
                            *(uint32_u *)(((char *)(v296)) + 48) = 0;
                            *(uint32_u *)(((char *)(v296)) + 52) = v290;
                            *(float_u *)(((char *)(v296)) + 56) = v286;
                            *(uint32_u *)(((char *)(v296)) + 60) = 0;
                            *(float_u *)(((char *)(v296)) + 64) = v278;
                            *(float_u *)(((char *)(v296)) + 68) = v283 / (float)(int32_t)v288;
                            *(float_u *)(((char *)(v296)) + 72) = v291;
                            v297 = v21->f0x134_32;
                            v288 = (uint32_t)v297;
                            v289 = (uint32_t)v295;
                            v290 = insert128(v290, as_u32(as_f32((uint32_t)v290) + v287), 0, 32);
                        } while (v295 < v297);
                    }
                }
                v298 = *(ptr_u *)&local_2a4[4];
                v299 = *(uint32_u *)*(uint64_u *)&local_2a4[20];
                if (v299 != 0) {
                    v300 = a1->f0x9f4_32;
                    if (v299 > v300) {
                        if (v300 == 0) {
                            v301 = a1->f0x9f8_64;
                            if (v301 != 0) {
                                sub_144d9c130(v301);
                                v32 = __clobbered_xmm1;
                            }
                            a1->f0x9f8_64 = 0;
                        } else {
                            v302 = (void *)sub_144d9c140(4, (uint64_t)v300 << 2);
                            memcpy(v302, ((void *)(a1->f0x9f8_64)), (uint64_t)a1->f0x9f4_32 << 2);
                            v303 = a1->f0x9f8_64;
                            if (v303 != 0) {
                                sub_144d9c130(v303);
                            }
                            a1->f0x9f8_64 = (uint64_t)v302;
                            v32 = __clobbered_xmm1;
                        }
                        *(uint32_u *)*(uint64_u *)&local_2a4[20] = v300;
                    }
                }
                v304 = *(uint32_u *)*(uint64_u *)&local_2a4[28];
                if (v304 != 0) {
                    v305 = a1->f0xa04_32;
                    if (v304 > v305) {
                        if (v305 == 0) {
                            v306 = a1->f0xa08_64;
                            if (v306 != 0) {
                                sub_144d9c130(v306);
                                v32 = __clobbered_xmm1;
                            }
                            a1->f0xa08_64 = 0;
                        } else {
                            v307 = (void *)sub_144d9c140(4, (uint64_t)v305 << 2);
                            memcpy(v307, ((void *)(a1->f0xa08_64)), (uint64_t)a1->f0xa04_32 << 2);
                            v308 = a1->f0xa08_64;
                            if (v308 != 0) {
                                sub_144d9c130(v308);
                            }
                            a1->f0xa08_64 = (uint64_t)v307;
                            v32 = __clobbered_xmm1;
                        }
                        *(uint32_u *)*(uint64_u *)&local_2a4[28] = v305;
                    }
                }
                v309 = *(uint32_u *)*(uint64_u *)&local_2cc[12];
                if (v309 != 0) {
                    v310 = a1->f0x9c4_32;
                    if (v309 > v310) {
                        if (v310 == 0) {
                            v311 = a1->f0x9c8_64;
                            if (v311 != 0) {
                                sub_144d9c130(v311);
                                v32 = __clobbered_xmm1;
                            }
                            v21 = ((struct s_1416c0320_34 *)(*(ptr_u *)&local_2cc[28]));
                            v298 = *(ptr_u *)&local_2a4[4];
                            a1->f0x9c8_64 = 0;
                        } else {
                            v312 = (struct s_1416c0320_36 *)sub_144d9c140(16, (uint64_t)v310 << 8);
                            memcpy(v312, ((void *)(a1->f0x9c8_64)), (uint64_t)a1->f0x9c4_32 << 8);
                            v313 = a1->f0x9c8_64;
                            if (v313 != 0) {
                                sub_144d9c130(v313);
                            }
                            a1->f0x9c8_64 = (uint64_t)v312;
                            v32 = __clobbered_xmm1;
                        }
                        *(uint32_u *)*(uint64_u *)&local_2cc[12] = v310;
                    }
                }
                v314 = *(uint32_u *)v298;
                if (v314 != 0) {
                    v315 = a1->f0x9d4_32;
                    if (v314 > v315) {
                        if (v315 == 0) {
                            v316 = a1->f0x9d8_64;
                            if (v316 != 0) {
                                sub_144d9c130(v316);
                                v32 = __clobbered_xmm1;
                            }
                            a1->f0x9d8_64 = 0;
                        } else {
                            v317 = (void *)sub_144d9c140(16, ((uint64_t)v315 << 4) + ((uint64_t)v315 << 7));
                            v318 = a1->f0x9d4_32;
                            memcpy(v317, ((void *)(a1->f0x9d8_64)), (v318 << 4) + (v318 << 7));
                            v319 = a1->f0x9d8_64;
                            if (v319 != 0) {
                                sub_144d9c130(v319);
                            }
                            a1->f0x9d8_64 = (uint64_t)v317;
                            v32 = __clobbered_xmm1;
                        }
                        v21 = ((struct s_1416c0320_34 *)(*(ptr_u *)&local_2cc[28]));
                        *(uint32_u *)*(uint64_u *)&local_2a4[4] = v315;
                    }
                }
                v320 = *(uint32_u *)*(uint64_u *)&local_2a4[12];
                if (v320 != 0) {
                    v321 = a1->f0x9e4_32;
                    if (v320 > v321) {
                        if (v321 == 0) {
                            v322 = a1->f0x9e8_64;
                            if (v322 != 0) {
                                sub_144d9c130(v322);
                                v32 = __clobbered_xmm1;
                            }
                            a1->f0x9e8_64 = 0;
                        } else {
                            v323 = (void *)sub_144d9c140(16, ((uint64_t)v321 << 4) + ((uint64_t)v321 << 6));
                            v324 = a1->f0x9e4_32;
                            memcpy(v323, ((void *)(a1->f0x9e8_64)), (v324 << 4) + (v324 << 6));
                            v325 = a1->f0x9e8_64;
                            if (v325 != 0) {
                                sub_144d9c130(v325);
                            }
                            a1->f0x9e8_64 = (uint64_t)v323;
                            v32 = __clobbered_xmm1;
                        }
                        v21 = ((struct s_1416c0320_34 *)(*(ptr_u *)&local_2cc[28]));
                        *(uint32_u *)*(uint64_u *)&local_2a4[12] = v321;
                    }
                }
                v326 = a1->f0x9c4_32;
                if (v326 != 0) {
                    v327 = (struct s_1416c0320_36 *)a1->f0x9c8_64;
                    v328 = v327;
                    do {
                        v329 = v328->f0xe0_32;
                        v330 = v328->f0xf6_8;
                        v331 = v328->f0xf7_8;
                        sub_145494460(((struct s_14029a420_1 *)(v328)), local_268, 0.0f, 0.0f);
                        v332 = v21->f0x350_16;
                        if (v332 == 0) {
                            v32 = __clobbered_xmm1;
                            goto continue_b194;
                        }
                        v333 = *(uint128_t *)&local_268[48];
                        v334 = (void *)v21->f0x348_64;
                        v335 = v332;
                        v32 = __clobbered_xmm1;
                        for (;;) {
                            if (*(uint32_u *)v334 != 2 - (uint32_t)(v329 == 0)) {
                                if (*(uint32_u *)(((char *)(v334)) + 4) != (uint32_t)(v330 != 255) + 1 && *(uint32_u *)(((char *)(v334)) + 8) != (uint32_t)(v331 != 255) + 1) {
                                    v32 = v_fcmp_ole32x4(*(uint128_t *)(((char *)(v334)) + 16), v333) & v_fcmp_ole32x4(v333, *(uint128_u *)(((char *)(v334)) + 32));
                                    if ((~(uint8_t)movemask32x4(v32) & 7) == 0) {
                                        v336 = *(uint32_u *)(((char *)(v334)) + 52);
                                        v337 = *(uint32_u *)(((char *)(v334)) + 68);
                                        v32 = v_fmin_x86_32x4(v_shuffle32x4(v_shuffle32x4(v337, v337, 0, 0, 0, 0), *(uint128_u *)(((char *)(v334)) + 64), 4, 1, 6, 3), v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v336, v336, 0, 0, 0, 0), *(uint128_u *)(((char *)(v334)) + 48), 4, 1, 6, 3), v333));
                                        v338 = ((char *)((void *)v328)) + 176;
                                        *(uint128_t *)v338 = v_fadd32x4(v_fsub32x4(v32, v333), *(uint128_u *)v338);
                                        break;
                                    }
                                }
                            }
                            if (v335 == 1) break;
                            v334 = ((char *)(v334)) + 80;
                            v335 = v335 - 1;
                        }
                    continue_b194:
                        v328 = ((struct s_1416c0320_36 *)(((char *)((void *)v328)) + 256));
                    } while ((uint64_t)v328 != ((uint64_t)v326 << 8) + (uint64_t)v327);
                }
                v339 = a1->f0x9d4_32;
                if (v339 == 0) {
                    return;
                }
                v340 = (void *)a1->f0x9d8_64;
                v341 = v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(v32, v32)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                v342 = v340;
                for (;;) {
                    v343 = v21->f0x350_16;
                    if (v343 != 0) {
                        v344 = *(uint128_t *)(((char *)(v342)) + 16);
                        v345 = *(uint128_t *)(((char *)(v342)) + 32);
                        v346 = ((char *)(v342)) + 48;
                        v347 = *(uint128_t *)v346;
                        v348 = *(uint32_u *)(((char *)(v342)) + 116);
                        v349 = *(uint32_u *)(((char *)(v342)) + 120);
                        v350 = *(uint32_u *)(((char *)(v342)) + 112);
                        v351 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(0, v344, v_fneg32x4(v_fmul32x4(v341, v345)))), v_shuffle32x4(v349, v349, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v345, 0, v_fmul32x4(v341, v344)), v_shuffle32x4(v348, v348, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v350, v350, 0, 0, 0, 0), *(uint128_u *)v342, v347)));
                        v352 = (void *)v21->f0x348_64;
                        v353 = v343;
                        for (;;) {
                            if (*(uint32_u *)v352 != 1 && *(uint32_u *)(((char *)(v352)) + 4) != 1 && *(uint32_u *)(((char *)(v352)) + 8) != 2 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(((char *)(v352)) + 16), v351) & v_fcmp_ole32x4(v351, *(uint128_u *)(((char *)(v352)) + 32))) & 7) == 0) {
                                v354 = *(uint32_u *)(((char *)(v352)) + 52);
                                v355 = *(uint32_u *)(((char *)(v352)) + 68);
                                *(uint128_t *)v346 = v_fadd32x4(v_fsub32x4(v347, v351), v_fmin_x86_32x4(v_shuffle32x4(v_shuffle32x4(v355, v355, 0, 0, 0, 0), *(uint128_u *)(((char *)(v352)) + 64), 4, 1, 6, 3), v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v354, v354, 0, 0, 0, 0), *(uint128_u *)(((char *)(v352)) + 48), 4, 1, 6, 3), v351)));
                                break;
                            }
                            if (v353 == 1) break;
                            v352 = ((char *)(v352)) + 80;
                            v353 = v353 - 1;
                        }
                    }
                    v342 = ((char *)(v342)) + 144;
                    if ((uint64_t)v342 == (uint64_t)v339 * 144 + (uint64_t)v340) {
                        return;
                    }
                }
            continue_1416c043d:
                v356 = ((uint32_t)v17 - 1) & (uint32_t)v17;
                v17 = v356;
            } while (v356 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}

int8_t sub_1416c2280(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    bool v2;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint32_u *)(((char *)(a1)) + v1) == a3;
        if (v2) break;
        if (((uint64_t)a2 << 2) - 4 != v1) {
            v1 = v1 + 4;
        } else {
            break;
        }
    }
    return v2;
}
