#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c39da0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005420.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007c20.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040120.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057650.h"
#include "unsorted/140057970.h"
#include "unsorted/14005c700.h"
#include "unsorted/140060540.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1401139d0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/1401648f0.h"
#include "unsorted/140198500.h"
#include "unsorted/1401c2540.h"
#include "unsorted/14021fda0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140264850.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140633340.h"
#include "unsorted/14067f230.h"
#include "unsorted/140a5e540.h"
#include "unsorted/140b98390.h"
#include "unsorted/140ca37f0.h"
#include "unsorted/140ca3d50.h"
#include "unsorted/141061cb0.h"
#include "unsorted/1411cfc50.h"
#include "unsorted/14133e650.h"
#include "unsorted/14133e6b0.h"
#include "unsorted/14133e7a0.h"
#include "unsorted/141347ba0.h"
#include "unsorted/141425030.h"
#include "unsorted/1416703d0.h"
#include "unsorted/141670590.h"
#include "unsorted/1416786f0.h"
#include "unsorted/141747540.h"
#include "unsorted/1417b6070.h"
#include "unsorted/142085250.h"
#include "unsorted/1420852a0.h"
#include "unsorted/14214a560.h"
#include "unsorted/1423d0c70.h"
#include "unsorted/14265dfc0.h"
#include "unsorted/14265e420.h"
#include "unsorted/14265e460.h"
#include "unsorted/14265e560.h"
#include "unsorted/1431583a0.h"
#include "unsorted/143166ae0.h"
#include "unsorted/143c39820.h"
#include "unsorted/143e539b0.h"
#include "unsorted/143e53e60.h"
#include "unsorted/143e5b550.h"
#include "unsorted/143e5b7e0.h"
#include "unsorted/143e5b880.h"
#include "unsorted/143e5b8b0.h"
#include "unsorted/143e5b8e0.h"
#include "unsorted/143e5b910.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f880.h"
#include "unsorted/144da2360.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/14524c040.h"
#include "unsorted/14529ffb0.h"
#include "unsorted/1452ec1a0.h"
#include "unsorted/1455293a0.h"
#include "unsorted/145791040.h"

int32_t sub_143c39da0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1492d7af4;
    *(uint32_u *)&g_1492d7af4 = 0;
    *(uint64_u *)&g_1492d7af8 = 0;
    *(uint32_u *)&g_1492d7af0 = 0;
    return v1;
}

void sub_143c39dd0(void)
{
    uint64_t v1;

    sub_143c3a420();
    v1 = *(uint64_u *)&g_1492d7c50;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1492d7c50 = 0;
    return;
}

void sub_143c39e00(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_1492d7c78;
    v2 = *(uint32_u *)&g_1492d7c70;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
    }
    *(uint32_u *)&g_1492d7c74 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1492d7c70 = 0;
    *(uint64_u *)&g_1492d7c78 = 0;
    return;
}

struct class_146537340 *sub_143c39f40(uint64_t a1)
{
    struct class_146537340 *v1;

    v1 = (struct class_146537340 *)sub_144f97130(48);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->vt = ((struct class_146537340_vtbl *)((void *)&g_146537340));
    ((struct class_14671af50 *)(v1))->sub_143c3a0c0();
    return v1;
}

void class_146537340::vf6()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146de62d8)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int32_t sub_143c39fd0(struct s_143c39fd0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint8_t local_48[32];

    sub_1450fcbe0(((void *)(a1->f0x18_64)), local_48);
    v1 = sub_141062f50(((struct s_141062f50_0 *)(a1)), local_48);
    v2 = *(uint128_t *)&local_48[16];
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    return v1;
}

int8_t sub_143c3a030(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146def8a0)));
}

struct class_146536ff0 *sub_143c3a050(struct class_146536ff0 *a1, uint32_t a2)
{
    ((struct class_146536ff0 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

void class_146536ff0::vf6()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146de61c0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_14671af50::sub_143c3a0c0()
{
    this->sub_143c3a0d0(); return;
}

void class_14671af50::sub_143c3a0d0()
{
    struct s_143c3a0d0_32 *v1;
    uint64_t v2, v3, v7;
    void *v4, *v8;
    struct s_143c3a0d0_33 *v5;
    uint32_t v6;

    v1 = (struct s_143c3a0d0_32 *)this->f0x8_64;
    if (v1->f0x10_16 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(v1->f0x8_64 + v2);
        v5 = (struct s_143c3a0d0_33 *)VCALL(v4, 1)(v4);
        v5->f0x50_64 = (uint64_t)this;
        v6 = this->f0x24_32;
        if (v6 != this->f0x20_32) {
            v7 = v6;
        } else {
            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 32)), (v6 < 2 ? 1 : v6 >> 1) + v6);
            v7 = this->f0x24_32;
        }
        v8 = (void *)this->f0x28_64;
        v3 = v3 + 1;
        this->f0x24_32 = v7 + 1;
        *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
        v1 = (struct s_143c3a0d0_32 *)this->f0x8_64;
        v2 = v2 + 32;
    } while (v3 < v1->f0x10_16);
    return;
}

struct class_1465372f0 *sub_143c3a160(uint64_t a1)
{
    struct class_1465372f0 *v1;

    v1 = (struct class_1465372f0 *)sub_144f97130(48);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->vt = ((struct class_1465372f0_vtbl *)((void *)&g_1465372f0));
    ((struct class_14671af50 *)(v1))->sub_143c3a0c0();
    return v1;
}

void class_1465372f0::vf6()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146de6220)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

struct class_146536ff0 *sub_143c3a1f0(uint64_t a1)
{
    struct class_146536ff0 *v1;

    v1 = (struct class_146536ff0 *)sub_144f97130(48);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146536ff0_vtbl *)((void *)&g_146536ff0));
    *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    ((struct class_14671af50 *)(v1))->sub_143c3a0d0();
    return v1;
}

struct class_146536ff0 *sub_143c3a240(uint64_t a1, void *a2)
{
    struct class_146536ff0 *v1;
    uint8_t v2;

    v1 = ((struct class_146536ff0 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146536ff0_vtbl *)((void *)&g_146536ff0));
    *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    ((struct class_14671af50 *)(v1))->sub_14133e6b0();
    return v1;
}

int32_t sub_143c3a290(struct s_143c3a290_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_140ca37f0(a1->f0x10_16) + 48;
    return v1;
}

void sub_143c3a2b0(uint64_t a1)
{
    struct class_1465372b0 *v1;

    v1 = (struct class_1465372b0 *)sub_144f97130(88);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_1465372b0_vtbl *)((void *)&g_1465372b0));
    v1->f0x28_64 = a1 + 8;
    v1->f0x30_8 = 0;
    v1->f0x38_64 = 0;
    v1->f0x20_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 64) = 0;
    v1->f0x50_64 = 0;
    return;
}

void sub_143c3a310(uint64_t a1, void *a2)
{
    struct class_1465372b0 *v1;
    uint8_t v2;

    v1 = ((struct class_1465372b0 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_1465372b0_vtbl *)((void *)&g_1465372b0));
    v1->f0x28_64 = a1 + 8;
    v1->f0x30_8 = v1->f0x30_8 & 0xfc;
    v1->f0x38_64 = 0;
    v1->f0x20_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 64) = 0;
    v1->f0x50_64 = 0;
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 96;
    return;
}

void class_1465372b0::vf6()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146de60a8)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void sub_143c3a3b0(uint64_t a1)
{
    struct class_146712160 *v1;

    v1 = (struct class_146712160 *)sub_144f97130(32);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146712160_vtbl *)((void *)&g_146712160));
    return;
}

void sub_143c3a3f0(uint64_t a1, void *a2)
{
    struct class_146712160 *v1;
    uint8_t v2;

    v1 = ((struct class_146712160 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146712160_vtbl *)((void *)&g_146712160));
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 32;
    return;
}

void sub_143c3a420(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_1492d7c50;
    v2 = *(uint32_u *)&g_1492d7c48;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_144e3af50(((char *)(v4)) + 24);
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_144e3af50(((char *)(v4)) + 40);
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_144e3af50(((char *)(v4)) + 56);
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_144e3af50(((char *)(v4)) + 72);
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_144e3af50(((char *)(v4)) + 88);
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_144e3af50(((char *)(v4)) + 104);
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_144e3af50(((char *)(v4)) + 120);
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_144e3af50(((char *)(v4)) + 136);
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_144e3af50(((char *)(v4)) + 152);
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_144e3af50(((char *)(v4)) + 168);
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_144e3af50(((char *)(v4)) + 184);
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_144e3af50(((char *)(v4)) + 200);
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_144e3af50(((char *)(v4)) + 216);
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_144e3af50(((char *)(v4)) + 232);
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_144e3af50(((char *)(v4)) + 248);
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_144e3af50(((char *)(v4)) + 264);
            }
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
    }
    *(uint32_u *)&g_1492d7c4c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_1492d7c50 = 0;
    *(uint32_u *)&g_1492d7c48 = 0;
    return;
}

void sub_143c3a620(uint64_t a1)
{
    struct class_146537270 *v1;

    v1 = (struct class_146537270 *)sub_144f97130(40);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146537270_vtbl *)((void *)&g_146537270));
    return;
}

void sub_143c3a660(uint64_t a1, void *a2)
{
    struct class_146537270 *v1;
    uint8_t v2;

    v1 = ((struct class_146537270 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146537270_vtbl *)((void *)&g_146537270));
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    return;
}

void class_146537270::vf6()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146de5f08)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void sub_143c3a6d0(uint64_t a1)
{
    struct class_146537230 *v1;

    v1 = (struct class_146537230 *)sub_144f97130(56);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146537230_vtbl *)((void *)&g_146537230));
    v1->f0x20_8 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 40) = 0;
    return;
}

void sub_143c3a710(uint64_t a1, void *a2)
{
    struct class_146537230 *v1;
    uint8_t v2;

    v1 = ((struct class_146537230 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146537230_vtbl *)((void *)&g_146537230));
    v1->f0x20_8 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 40) = 0;
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 64;
    return;
}

void class_146537230::vf6()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146de7d00)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void sub_143c3a790(uint64_t a1)
{
    struct class_1465371b0 *v1;

    v1 = (struct class_1465371b0 *)sub_144f97130(40);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->vt = ((struct class_1465371b0_vtbl *)((void *)&g_1465371b0));
    return;
}

void sub_143c3a7d0(uint64_t a1, void *a2)
{
    struct class_1465371b0 *v1;
    uint8_t v2;

    v1 = ((struct class_1465371b0 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->vt = ((struct class_1465371b0_vtbl *)((void *)&g_1465371b0));
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    return;
}

void class_1465371b0::vf6()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146d8c218)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

struct class_14659e650 *sub_143c3a840(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c24960));
}

void sub_143c3a850(uint64_t a1)
{
    struct class_146537150 *v1;

    v1 = (struct class_146537150 *)sub_144f97130(96);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->f0x30_64 = (uint64_t)v1 + 56;
    v1->f0x28_32 = 2;
    v1->vt = ((struct class_146537150_vtbl *)((void *)&g_146537150));
    v1->f0x58_32 = 0x1ffff;
    return;
}

void sub_143c3a8b0(uint64_t a1, void *a2)
{
    struct class_146537150 *v1;
    uint8_t v2;

    v1 = ((struct class_146537150 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->f0x28_64 = 0;
    v1->f0x30_64 = (uint64_t)v1 + 56;
    v1->f0x28_32 = 2;
    v1->vt = ((struct class_146537150_vtbl *)((void *)&g_146537150));
    v1->f0x58_32 = 0x1ffff;
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 96;
    return;
}

struct class_146537150 *class_146537150::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146537150_vtbl *)((void *)&g_146537150));
    this->vf8();
    ((struct class_146536ef0 *)((struct class_146536ef0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146537150::vf6()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dee228)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146537150::vf7(struct s_143c3af30_2 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v10, v12, v17, v18, v26, v29, v30;
    struct s_143c3a980_32 *v2;
    void *v5, *v13, *v19, *v20, *v28, *v31, *v32;
    struct s_143c3a980_33 *v6;
    struct s_143c3a980_34 *v7;
    uint64_t v8, v16, v21, v25, v27;
    struct s_143c3a980_36 *v9;
    struct s_143c3a980_37 *v11;
    struct s_143c3a980_38 *v14;
    struct s_143c3b0b0_0 *v15;
    struct s_1400fd6e0_0 *v22;
    struct s_143c3a980_39 *v23;
    struct s_1400fd6e0_0 *v24;
    uint64_t local_70;
    uint32_t local_64;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    if (a3 == 0) {
        return;
    }
    v1 = this->f0x58_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((struct s_1400d5340_46 *)(((char *)(v5)) + v3 * v2->f0x8_32));
                goto L_b13;
            }
        }
    }
    sub_140198500(this->f0x20_64, &local_70);
    v7 = (struct s_143c3a980_34 *)local_70;
    if (v7 == NULL) {
        v6 = NULL;
    } else {
        sub_143c3af30(this, &local_48, a2);
        v8 = *(uint64_u *)(v7->f0x8_64 + 56);
        local_58 = local_48;
        v9 = (struct s_143c3a980_36 *)sub_1455293a0(v8, &local_58);
        if (v9 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_143c3a980_33 *)v9->f0xc8_64;
            if (v6 == NULL) {
                v10 = 0x1ffff;
            } else {
                v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149e58198));
                v12 = (uint32_t)(((uint64_t)v6 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            }
            this->f0x58_32 = v10;
        }
    }
L_b13:
    this->vt->vf11(this, &local_70, a3);
    v13 = (void *)local_70;
    if (((v6 == NULL) | (v13 != NULL)) == 0) {
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149e58198));
        v15 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_1492d7bb8));
        v16 = *(uint64_u *)v6->f0x188_64;
        v17 = (uint32_t)(((uint64_t)v6 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        local_64 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
        sub_143c3b0b0(v15, &local_60, v16, &local_64, a3);
        v13 = (void *)local_60;
        local_70 = (uint64_t)v13;
    }
    if (v13 == NULL) {
        return;
    }
    v18 = this->f0x2c_32;
    if (v18 != 0) {
        v19 = (void *)this->f0x30_64;
        v20 = v19;
        v21 = (uint64_t)v18 << 4;
        while (*(uint32_u *)v20 != a3) {
            if (v21 == 16) goto L_b22;
            v20 = ((char *)(v20)) + 16;
            v21 = v21 - 16;
        }
        if ((uint32_t)(~((uint64_t)v20 - (uint64_t)v19) >> 4) != 0) {
            return;
        }
    }
L_b22:
    v22 = (struct s_1400fd6e0_0 *)VCALL(v13, 6)(v13);
    sub_14524c040(v22);
    VCALL(v13, 1)(v13);
    sub_1452ec1a0(v22);
    v23 = (struct s_143c3a980_39 *)local_70;
    v24 = (struct s_1400fd6e0_0 *)VCALL(v23, 6)(v23);
    sub_14524c040(v24);
    v25 = v23->f0x10_64;
    v26 = this->f0x2c_32;
    if (v26 != this->f0x28_32) {
        v27 = v26;
        v28 = (void *)this->f0x30_64;
    } else {
        v29 = (v26 > 1 ? v26 >> 1 : 1) + v26;
        if (v29 < 3) {
            v30 = v26;
            v28 = ((char *)((void *)this)) + 56;
        } else {
            v28 = (void *)sub_144d9c140(8, (uint64_t)v29 << 4);
            v30 = this->f0x2c_32;
        }
        if (v30 != 0) {
            memcpy(v28, ((void *)(this->f0x30_64)), (uint64_t)v30 << 4);
        }
        v31 = (void *)this->f0x30_64;
        if (((v31 == NULL) | ((uint64_t)this + 56 == (uint64_t)v31)) == 0) {
            sub_144d9c130(((uint64_t)(v31)));
        }
        this->f0x30_64 = (uint64_t)v28;
        this->f0x28_32 = v29;
        v27 = this->f0x2c_32;
    }
    this->f0x2c_32 = v27 + 1;
    v32 = ((char *)(v28)) + ((uint64_t)(uint32_t)v27 << 4);
    *(uint32_u *)v32 = a3;
    *(uint64_u *)(((char *)(v32)) + 8) = v25;
    sub_1452ec1a0(v24);
    return;
}

void class_146537150::vf8()
{
    uint32_t v1;
    struct s_143c3ac30_32 *v2, *v3;
    void *v4;
    struct s_1400fd6e0_0 *v5;
    uint64_t local_38;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        this->f0x2c_32 = 0;
        return;
    }
    v2 = (struct s_143c3ac30_32 *)this->f0x30_64;
    v3 = v2;
    do {
        sub_143c3adf0(((struct s_140003fc0_0 *)(*(uint64_u *)&g_1492d7bb8)), &local_38, v3->f0x8_64, v3->f0x0_32);
        v4 = (void *)local_38;
        if (v4 != NULL) {
            v5 = (struct s_1400fd6e0_0 *)VCALL(v4, 6)(v4);
            sub_14524c040(v5);
            VCALL(v4, 2)(v4);
            sub_1452ec1a0(v5);
        }
        v3 = ((struct s_140057970_32 *)(((char *)((void *)v3)) + 16));
    } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    this->f0x2c_32 = 0;
    return;
}

void class_146537150::vf9()
{
    uint32_t v1, v3, v4;
    struct s_143c3acc0_32 *v2;
    void *v5, *v6, *v10, *v12;
    struct s_1416703d0_0 *v7;
    struct s_143c3acc0_34 *v8;
    uint16_t v9;
    uint64_t v11;
    uint64_t local_38;

    v1 = this->f0x58_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((struct s_140a5e540_33 *)(*(ptr_u *)(((char *)(v6)) + 392)));
    if (v7 == NULL) {
        return;
    }
    v8 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v6)) + 32) + 232)));
    v9 = v8->f0x8_16;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)v8->f0x0_64;
    v11 = 0;
    do {
        v12 = ((char *)(v10)) + v11;
        this->vt->vf11(this, &local_38, *(uint32_u *)v12);
        if (local_38 == 0) {
            sub_1416703d0(v7, *(uint32_u *)v12, 0);
        }
        v11 = v11 + 40;
    } while ((uint64_t)((uint32_t)v9 << 3) * 5 != v11);
    return;
}

void *class_146537150::sub_143c3ada0(void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_143c3ada0_32 *v2;
    uint64_t v3;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v2 = (struct s_143c3ada0_32 *)this->f0x30_64;
    v3 = (uint64_t)v1 << 4;
    while (v2->f0x0_32 != a3) {
        if (v3 == 16) {
            *(uint64_u *)a2 = 0;
            return a2;
        }
        v2 = ((struct s_140057970_32 *)(((char *)((void *)v2)) + 16));
        v3 = v3 - 16;
    }
    sub_143c3adf0(((struct s_140003fc0_0 *)(*(uint64_u *)&g_1492d7bb8)), a2, v2->f0x8_64, a3);
    return a2;
}

void sub_143c3adf0(struct s_143c3adf0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v15, v17, v20;
    struct s_143c3adf0_32 *v2;
    uint64_t v3, v5, v16, v19;
    void *v4, *v10, *v18;
    uint128_t v7, v11;
    struct s_1402c59f0_0 *v21;
    uint64_t local_28;

    sub_140347fd0(&local_28, ((struct s_1400716e0_0 *)(&g_1492d7b90)));
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
        v4 = (void *)a1->f0x8_64;
        v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = ((char *)(v4)) + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 24) != a3) goto continue_143c3aeae;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) {
                        v2 = NULL;
                        goto break_b14;
                    }
                    v16 = (uint64_t)v4 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                    v17 = *(uint32_u *)(v16 + 28);
                    if (v17 == 0) {
                        v2 = NULL;
                        goto break_b14;
                    }
                    v18 = *(ptr_u *)(v16 + 32);
                    v19 = 0;
                    for (;;) {
                        v2 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v18)) + v19)));
                        if (v2->f0x8_32 == a4) goto break_b14;
                        v19 = v19 + 8;
                        if ((uint64_t)v17 << 3 == v19) {
                            v2 = NULL;
                            goto break_b14;
                        }
                    }
                continue_143c3aeae:
                    v20 = (v13 - 1) & v13;
                    v13 = v20;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v2 = NULL;
                break;
            }
            v8 = v9 + 1;
        }
    }
break_b14:
    v21 = (struct s_1402c59f0_0 *)local_28;
    *(ptr_u *)a2 = v2;
    sub_1402c59f0(v21);
    return;
}

void sub_143c3af30(struct class_146537150 *a1, void *a2, struct s_143c3af30_2 *a3)
{
    struct s_143c3af30_32 *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint64_t v3, v4;
    struct s_143c3af30_33 *v10;
    uint8_t local_a8[48];
    uint64_t local_78;
    uint64_t local_70;

    sub_140198500(a1->f0x20_64, &local_70);
    v1 = (struct s_143c3af30_32 *)local_70;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (a3 == NULL) {
            v3 = a1->f0x18_64;
            v4 = (uint64_t)local_a8;
            a3 = NULL;
        } else {
            sub_1450fe130(((struct class_1463cdad0 *)(a3->f0x18_64)), &local_78);
            v3 = local_78;
            v4 = (uint64_t)local_a8;
        }
        sub_140382200(((void *)(v3)), ((void *)(v4)), ((uint64_t)(a3)));
        v5 = *(uint128_t *)local_a8;
        v6 = *(uint32_u *)&local_a8[12];
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = *(uint128_t *)&local_a8[16];
        v9 = *(uint128_t *)&local_a8[32];
        v10 = (struct s_143c3af30_33 *)v1->f0x8_64;
        v11 = v_fadd32x4(v5, v5);
        v12 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v7));
        v17 = v_fmuladd32x4(v_fneg32x4(v7), v15, v_fmul32x4(v12, v11));
        v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v10->f0x50_32;
        v21 = v10->f0x54_32;
        v22 = v10->f0x58_32;
        v2 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v9), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v9), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3), v9), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v8))));
    }
    *(uint128_t *)a2 = v2;
    return;
}

void sub_143c3b0b0(struct s_143c3b0b0_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v6, v11, v12, v15, v16, v17, v18, v20, v24, v25, v26, v29, v30, v31, v32, v33, v34,
        v36, v37, v38, v39, v40, v42, v43, v44, v46, v61, v65, v69, v74, v76, v82, v83, v86, v87, v88,
        v89, v91, v94, v95;
    struct class_146536e90 *v2;
    uint64_t v4, v5, v7, v21, v35, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v59, v60, v62,
        v64, v66, v70, v79, v81, v92, v96;
    uint8_t v8;
    uint128_t v9, v14, v28, v68, v85;
    void *v10, *v13, *v22, *v27, *v41, *v56, *v58, *v63, *v67, *v71, *v72, *v73, *v75, *v77, *v78, *v80,
        *v84, *v93;
    struct s_143c3b0b0_32 *v19;
    bool v23, v90;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;

    v1 = a5;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_1492d7b90)));
    sub_143c3adf0(a1, a2, a3, v1);
    if (*(uint64_u *)a2 != 0) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_1492d7b90))); return;
    }
    v2 = (struct class_146536e90 *)sub_144f97130(64);
    if (v2 != NULL) {
        local_7c = *(uint32_u *)a4;
        ((struct class_146536e90 *)(v2))->ctor(&local_7c, v1, a3);
    }
    v3 = a1->f0x0_32;
    v4 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    local_9c = ((uint64_t)v6 & 0xffffffffffffff00) | v8;
    if (v3 == 0) {
        v9 = v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v10 = (void *)a1->f0x8_64;
        v9 = v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v11 = v7;
        for (;;) {
            v12 = v11 & (v3 - 1);
            v13 = ((char *)(v10)) + (uint64_t)v12 * 400;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v9));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v13)) + 16 + (uint64_t)v17 * 24) != a3) goto continue_143c3b1d8;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) goto break_b12;
                    v19 = (struct s_143c3b0b0_32 *)((v18 != -1 ? (uint64_t)v10 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24 + 16 : 0) + 8);
                    goto L_b68;
                continue_143c3b1d8:
                    v20 = (v16 - 1) & v16;
                    v16 = v20;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b12:
    local_b8 = v7;
    local_b0 = (uint64_t)v2;
    local_a8 = (uint64_t)a2;
    local_90 = a3;
    v21 = v3;
    for (;;) {
        v22 = (void *)a1->f0x8_64;
        v23 = (uint32_t)v21 == 0;
        if (v23) {
            v24 = 0;
        } else {
            v25 = local_b8;
            for (;;) {
                v26 = v25 & (uint32_t)(v21 - 1);
                v27 = ((char *)(v22)) + (uint64_t)v26 * 400;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v9));
                if (v29 != 0) {
                    v30 = (uint16_t)v29;
                    do {
                        v31 = ctz32(v30);
                        if (*(uint64_u *)(((char *)(v27)) + 16 + (uint64_t)v31 * 24) != a3) goto continue_143c3b271;
                        v32 = (uint32_t)v21 << 4;
                        v33 = v31 | (v26 << 4);
                        if (v33 == v32) {
                            v34 = local_b8;
                            v2 = (struct class_146536e90 *)local_b0;
                            a2 = (void *)local_a8;
                            goto break_b58;
                        }
                        a2 = (void *)local_a8;
                        v2 = (struct class_146536e90 *)local_b0;
                        v34 = local_b8;
                        v35 = v33;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)((uint32_t)v35 >> 4) * 400 + ((uint32_t)v35 & 0xf)))) goto break_b58;
                            if (v32 - 1 == (uint32_t)v35) goto break_b58;
                            v35 = (uint32_t)(v35 + 1);
                        }
                    continue_143c3b271:
                        v36 = (v30 - 1) & v30;
                        v30 = v36;
                    } while (v30 != 0);
                }
                v37 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                if (v37 != 0) break;
                v25 = v26 + 1;
            }
            v38 = a1->f0x4_32;
            if (v38 != (uint32_t)v21 * 1392 / 100) {
                v39 = ctz32(v37);
                v40 = (v26 << 4) | v39;
                *(uint8_t *)(((char *)(v27)) + v39) = local_9c;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v41 = (void *)a1->f0x8_64;
                v42 = a1->f0x0_32 << 4;
                if (v40 != v42) {
                    a2 = (void *)local_a8;
                    v2 = (struct class_146536e90 *)local_b0;
                    v34 = local_b8;
                    v43 = v40;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v43 >> 4) * 400 + (v43 & 0xf)))) break;
                        v44 = v43 + 1;
                        if (v42 == v44) {
                            v43 = v42;
                            break;
                        }
                        v43 = v44;
                    }
                } else {
                    v43 = v40;
                    v34 = local_b8;
                    v2 = (struct class_146536e90 *)local_b0;
                    a2 = (void *)local_a8;
                }
                v45 = (uint64_t)v41 + (uint64_t)(v43 >> 4) * 400 + (uint64_t)(v43 & 0xf) * 24;
                *(uint64_u *)(v45 + 16) = a3;
                *(uint128_u *)(v45 + 24) = 0;
                v21 = a1->f0x0_32;
                *(uint64_u *)(v45 + 32) = 0;
                v22 = (void *)a1->f0x8_64;
                break;
            }
            v24 = v38;
        }
        v46 = v24 << 1;
        local_98 = (uint64_t)v22;
        v47 = mulhi_u64((uint64_t)(v46 < 17 ? 16 : v46) * 100 + 86, 0x2f149902f149903) - 1;
        v48 = (v47 >> 1) | v47;
        v49 = (v48 >> 2) | v48;
        v50 = (v49 >> 4) | v49;
        v51 = (v50 >> 8) | v50;
        v52 = ((v51 >> 16) | v51) + 1;
        v53 = (v52 >> 4) * 400;
        v54 = sub_144d9c140(16, v53);
        a1->f0x8_64 = v54;
        a1->f0x0_32 = (uint32_t)(v52 >> 4);
        v55 = 0;
        do {
            *(uint64_u *)(v54 + v55) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v54 + v55))) + 8) = 0x8080808080808080;
            v55 = v55 + 400;
        } while (v53 != v55);
        if (!v23) {
            v56 = (void *)local_98;
            local_88 = (uint64_t)(uint32_t)v21 * 400 + (uint64_t)v56;
            do {
                v57 = 0;
                do {
                    v58 = ((char *)(v56)) + v57;
                    if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b37;
                    v59 = (uint64_t)v56 + 16 + v57 * 24;
                    v60 = *(uint64_u *)v59;
                    v61 = a1->f0x0_32 - 1;
                    v62 = ((v60 >> 33) ^ v60) * 0xff51afd7ed558ccd;
                    v63 = (void *)a1->f0x8_64;
                    v64 = ((v62 >> 33) ^ v62) * 0xc4ceb9fe1a85ec53;
                    v65 = (v64 >> 33) ^ v64;
                    v66 = (v65 >> 7) & v61;
                    for (;;) {
                        v67 = ((char *)(v63)) + v66 * 400;
                        v68 = *(uint128_t *)v67;
                        v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                        if (v69 != 0) break;
                        v66 = ((uint32_t)v66 + 1) & v61;
                    }
                    v70 = ctz32(v69);
                    *(uint8_t *)(((char *)(v67)) + v70) = (uint8_t)v65 & 0x7f;
                    v71 = ((char *)(v67)) + v70 * 24;
                    *(uint64_u *)(((char *)(v71)) + 16) = *(uint64_u *)v59;
                    v72 = ((char *)(v71)) + 24;
                    *(uint128_u *)v72 = 0;
                    v73 = (void *)(v59 + 12);
                    v74 = *(uint32_u *)v73;
                    v75 = (void *)(v59 + 8);
                    v76 = *(uint32_u *)v75;
                    if (((v76 != 0) | (v74 == 0)) != 1) {
                        v77 = (void *)sub_144d9c140(8, (uint64_t)v74 << 3);
                        v78 = ((char *)(v71)) + 32;
                        *(ptr_u *)v78 = v77;
                        if (v77 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v72 = v74;
                        memcpy(v77, ((void *)(*(uint64_u *)(v59 + 16))), (uint64_t)*(uint32_u *)v73 << 3);
                        v79 = *(uint64_u *)v78;
                        *(uint64_u *)v72 = *(uint64_u *)v75;
                        *(uint64_u *)v75 = 0;
                        if (v79 != 0) {
                            sub_144d9c130(v79);
                        }
                    } else {
                        *(uint32_u *)v72 = v76;
                        *(uint32_u *)(((char *)(v71)) + 28) = v74;
                        *(uint32_u *)v73 = 0;
                    }
                    v80 = ((char *)(v71)) + 32;
                    *(uint64_u *)v80 = 0;
                    *(uint64_u *)v80 = *(uint64_u *)(v59 + 16);
                    *(uint8_t *)v58 = 128;
                    *(uint128_u *)v75 = 0;
                continue_b37:
                    v57 = v57 + 1;
                } while (v57 != 16);
                v56 = ((char *)(v56)) + 400;
            } while ((uint64_t)v56 != local_88);
        }
        v81 = local_98;
        if (v81 != 0) {
            sub_144d9c130(v81);
        }
        v21 = a1->f0x0_32;
        a3 = local_90;
    }
break_b58:
    if ((uint32_t)v21 == 0) {
        v82 = 0xffffffff;
    } else {
        for (;;) {
            v83 = v34 & ((uint32_t)v21 - 1);
            v84 = ((char *)(v22)) + (uint64_t)v83 * 400;
            v85 = *(uint128_t *)v84;
            v86 = movemask8x16(v_eq8x16(v85, v9));
            if (v86 != 0) {
                v87 = (uint16_t)v86;
                do {
                    v88 = ctz32(v87);
                    if (*(uint64_u *)(((char *)(v84)) + 16 + (uint64_t)v88 * 24) == a3) {
                        v82 = v88 | (v83 << 4);
                        goto break_b67;
                    }
                    v89 = (v87 - 1) & v87;
                    v87 = v89;
                } while (v87 != 0);
            }
            if (movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0)) != 0) {
                v82 = 0xffffffff;
                break;
            }
            v34 = v83 + 1;
        }
    }
break_b67:
    v90 = v82 == -1;
    v19 = (struct s_143c3b0b0_32 *)(v90 ? 0 : (v90 ? 0 : (uint64_t)v22 + (uint64_t)(v82 >> 4) * 400 + (uint64_t)(v82 & 0xf) * 24 + 16) + 8);
L_b68:
    v91 = v19->f0x4_32;
    if (v91 != v19->f0x0_32) {
        v92 = v91;
        v93 = (void *)v19->f0x8_64;
    } else {
        v94 = (v91 > 1 ? v91 >> 1 : 1) + v91;
        v93 = (void *)sub_144d9c140(8, (uint64_t)v94 << 3);
        v95 = v19->f0x4_32;
        if (v95 != 0) {
            memcpy(v93, ((void *)(v19->f0x8_64)), (uint64_t)v95 << 3);
        }
        v96 = v19->f0x8_64;
        if (v96 != 0) {
            sub_144d9c130(v96);
        }
        v19->f0x8_64 = (uint64_t)v93;
        v19->f0x0_32 = v94;
        v92 = v19->f0x4_32;
    }
    v19->f0x4_32 = v92 + 1;
    *(ptr_u *)(((char *)(v93)) + ((uint64_t)(uint32_t)v92 << 3)) = v2;
    *(ptr_u *)a2 = v2;
    sub_140522430(((struct s_1400716e0_0 *)(&g_1492d7b90))); return;
}

struct class_146536e90 *class_146536e90::ctor(void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4;
    struct s_143c3b770_32 *v2;
    void *v5;
    struct s_143c3b770_33 *v6;

    this->f0x8_32 = a3;
    this->f0xc_32 = 0;
    this->f0x10_64 = a4;
    this->f0x18_64 = 0;
    this->vt = ((struct class_146536e90_vtbl *)((void *)&g_146536e90));
    v1 = *(uint32_u *)a2;
    this->f0x20_32 = v1;
    this->f0x28_64 = 0;
    if (v1 == 0x1ffff) {
        this->f0x18_32 = 2;
        return this;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((struct s_1401648f0_32 *)(*(ptr_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 392)));
            if (v6 != NULL) {
                this->f0x28_64 = v6->f0x110_64;
                *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)(((char *)((void *)v6)) + 32);
                return this;
            }
        }
    }
    this->f0x18_32 = 2;
    return this;
}

void sub_143c3b810(struct s_143c3b810_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xc_32;
    a1->f0xc_32 = v1 + 1;
    if (v1 == 0) {
        a1->f0x1c_32 = 7;
        return;
    }
    return;
}

void sub_143c3b830(struct s_143c3b830_0 *a1)
{
    a1->f0xc_32 = a1->f0xc_32 - 1;
    return;
}

void sub_143c3b840(struct s_143c3b840_0 *a1)
{
    a1->f0x1c_32 = 8;
    return;
}

void class_146536e90::vf4()
{
    uint32_t v1, v2, v4, v5, v8;
    struct s_143c3b850_32 *v3;
    void *v6;
    struct s_143c3b850_33 *v7;

    v1 = this->f0x18_32;
    if (v1 != 5 && v1 != 3) {
        return;
    }
    v2 = this->f0x20_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((struct s_140a5e540_33 *)(*(ptr_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 392)));
    if (v7 == NULL) {
        return;
    }
    if (v1 == 3) {
        sub_1416703d0(v7, this->f0x8_32, 1);
    }
    sub_141670590(v7, this->f0x8_32, 1, 12);
    if ((uint8_t)sub_142666b60(((struct s_141425030_0 *)(v7->f0xc8_64)), this->f0x8_32) != 0) {
        v8 = 7;
    } else {
        v8 = (uint32_t)((uint32_t)sub_142666b80(((struct s_142666b80_0 *)(v7->f0xc8_64)), this->f0x8_32) == 0) + 6;
    }
    this->f0x18_32 = v8;
    return;
}

void class_146536e90::vf5()
{
    uint32_t v1, v3, v4, v7;
    struct s_143c3b940_32 *v2;
    void *v5;
    struct s_1416703d0_0 *v6;

    v1 = this->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct s_140a5e540_33 *)(*(ptr_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 392)));
    if (v6 != NULL) {
        v7 = this->f0x8_32;
        if (this->f0x18_32 != 8) {
            sub_1416703d0(v6, v7, 1); return;
        }
        sub_142666a00(v6, v7); return;
    }
    return;
}

uint64_t class_146536e90__vf6(void)
{
    return (uint64_t)&g_1492d7b68;
}

uint64_t class_146536e90::vf7(uint64_t a2, uint64_t a3, struct s_14007c4d0_32 *a4)
{
    uint32_t v1, v3, v4, v7, v9, v11, v13, v14, v15, v20, v23, v24, v35, v39, v42, v43, v44;
    struct s_143c3b9d0_32 *v2;
    void *v5, *v8, *v10, *v17, *v19, *v25, *v26, *v36, *v38, *v45, *v46;
    uint64_t v6, v18, v21, v28, v34, v37, v40, v48;
    struct s_143c3b9d0_33 *v12;
    float v16;
    struct s_143c3b9d0_34 *v22;
    struct s_143c3b9d0_35 *v27;
    struct s_143c3b9d0_36 *v29;
    uint128_t v30, v31, v32, v33, v50, v51, v52, v53;
    struct s_143c3b9d0_37 *v41;
    struct s_143c3b9d0_38 *v47;
    struct s_143c3b9d0_39 *v49;
    uint8_t local_e1;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[48];
    uint8_t local_98[12];
    uint128_t local_88;
    uint128_t local_78;

    v1 = this->f0x20_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = this->f0x8_32;
    local_e0 = (uint64_t)this;
    *(ptr_u *)&local_c8[40] = v5;
    v8 = ((char *)(v5)) + v6;
    v9 = *(uint32_u *)(((char *)(v8)) + 476);
    v10 = *(ptr_u *)(((char *)(v8)) + 480);
    sub_14265e460(v9, v10, ((struct s_14001b020_1 *)(local_98)), v7);
    v11 = a4->f0x0_32;
    local_e1 = 1;
    *(uint64_u *)&local_c8[32] = a3;
    if (v11 != 0 || a4->f0x4_32 != 0) {
        v12 = (struct s_143c3b9d0_33 *)local_e0;
    } else {
        v12 = (struct s_143c3b9d0_33 *)local_e0;
        if (a4->f0x8_32 == 0) {
            local_e1 = a4->f0xc_32 != 0;
        }
    }
    v13 = *(uint32_u *)&local_98[8];
    *(ptr_u *)&local_c8[24] = a4;
    if (v13 == 0) {
        local_e0 = 0;
        v14 = v9;
        v15 = v7;
        v16 = 3.4028235e38f;
    } else {
        v17 = *(ptr_u *)local_98;
        v18 = 0;
        v19 = NULL;
        v16 = 3.4028235e38f;
        do {
            v20 = *(uint32_u *)(((char *)(v17)) + (v18 << 2));
            v21 = (uint64_t)v20 & 0x1ffff;
            if (v21 == 0x1ffff) goto continue_b33;
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
            if (v22 == NULL) goto continue_b33;
            v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
            if (((v23 >> 17) & 0x3ff) != v20 >> 22) goto continue_b33;
            v24 = v22->f0x30_32;
            if ((v23 & v24) != v24) goto continue_b33;
            v25 = (void *)v22->f0x0_64;
            if (v25 == NULL) goto continue_b33;
            v26 = ((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32;
            v27 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v26)) + 32)));
            if (v27 == NULL) {
                v28 = 0;
            } else {
                v28 = v27->f0x60_64;
            }
            if (v28 != a2) goto continue_b33;
            if (local_e1 != 0) {
                VCALL(v26, 15)(v26, local_d8, v22, v24);
                v29 = ((struct s_14007c4d0_32 *)(*(ptr_u *)&local_c8[24]));
                if (v29->f0x0_32 != *(uint32_u *)local_d8 || v29->f0x4_32 != *(uint32_u *)&local_d8[4] || v29->f0x8_32 != *(uint32_u *)&local_d8[8] || v29->f0xc_32 != *(uint32_u *)&local_d8[12]) {
                    v12 = (struct s_143c3b9d0_33 *)local_e0;
                    goto continue_b33;
                }
            }
            local_78 = *(uint128_t *)(((char *)(v26)) + 112);
            sub_144dc3790(&local_78, local_d8);
            v30 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)*(uint64_u *)&local_c8[32]);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            if (v19 == NULL) {
                v16 = as_f32((uint32_t)v33);
                v19 = v26;
                v12 = (struct s_143c3b9d0_33 *)local_e0;
            } else {
                v12 = (struct s_143c3b9d0_33 *)local_e0;
                if (v16 > as_f32((uint32_t)v33)) {
                    v19 = v26;
                    v16 = as_f32((uint32_t)v33);
                }
            }
        continue_b33:
            v18 = v18 + 1;
        } while (v13 != v18);
        local_e0 = (uint64_t)v19;
        v34 = *(uint64_u *)&local_c8[40] + v6;
        v14 = *(uint32_u *)(v34 + 476);
        v10 = *(ptr_u *)(v34 + 480);
        v15 = v12->f0x8_32;
    }
    sub_14265e420(v14, v10, ((struct s_14001b020_1 *)(local_d8)), v15);
    v35 = *(uint32_u *)&local_d8[8];
    if (v35 == 0) {
        return local_e0;
    }
    v36 = *(ptr_u *)local_d8;
    v37 = 0;
    v38 = (void *)local_e0;
    do {
        v39 = *(uint32_u *)(((char *)(v36)) + (v37 << 2));
        v40 = (uint64_t)v39 & 0x1ffff;
        if (v40 == 0x1ffff) goto continue_b58;
        v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
        if (v41 == NULL) goto continue_b58;
        v42 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
        if (((v42 >> 17) & 0x3ff) != v39 >> 22) goto continue_b58;
        v43 = v41->f0x30_32;
        v44 = v42 & v43;
        if (v44 != v43) goto continue_b58;
        v45 = (void *)v41->f0x0_64;
        if (v45 == NULL) goto continue_b58;
        v46 = ((char *)(v45)) + (uint32_t)v40 * v41->f0x8_32;
        v47 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v46)) + 32)));
        if (v47 == NULL) {
            v48 = 0;
        } else {
            v48 = v47->f0x60_64;
        }
        if (v48 != a2) goto continue_b58;
        if (local_e1 != 0) {
            VCALL(v46, 15)(v46, local_c8, v43, v44);
            v49 = ((struct s_14007c4d0_32 *)(*(ptr_u *)&local_c8[24]));
            if (v49->f0x0_32 != *(uint32_u *)local_c8 || v49->f0x4_32 != *(uint32_u *)&local_c8[4] || v49->f0x8_32 != *(uint32_u *)&local_c8[8] || v49->f0xc_32 != *(uint32_u *)&local_c8[12]) goto continue_b58;
        }
        local_88 = *(uint128_t *)(((char *)(v46)) + 112);
        sub_144dc3790(&local_88, local_c8);
        v50 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)*(uint64_u *)&local_c8[32]);
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        if (v38 == NULL) {
            v16 = as_f32((uint32_t)v53);
            v38 = v46;
        } else if (v16 > as_f32((uint32_t)v53)) {
            v38 = v46;
            v16 = as_f32((uint32_t)v53);
        }
    continue_b58:
        v37 = v37 + 1;
    } while (v35 != v37);
    return (uint64_t)v38;
}

void class_146536e90::vf8()
{
    uint32_t v1, v3, v4, v7, v8, v11, v12, v15, v16, v17, v18, v20, v22, v23;
    struct s_143c3be40_32 *v2;
    void *v5, *v9, *v13, *v21;
    struct s_143c3be40_33 *v6;
    uint128_t v10, v14;
    uint8_t v19;

    if ((int32_t)this->f0xc_32 < 1) {
        return;
    }
    this->sub_143c3c1c0();
    v1 = this->f0x20_32;
    if (v1 == 0x1ffff) {
        this->f0x18_32 = 2;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        this->f0x18_32 = 2;
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        this->f0x18_32 = 2;
        return;
    }
    v6 = ((struct s_143c3be40_33 *)(*(ptr_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 392)));
    if (v6 == NULL) {
        this->f0x18_32 = 2;
        return;
    }
    v7 = this->f0x8_32;
    v8 = v6->f0x128_32;
    if (v8 != 0) {
        v9 = (void *)v6->f0x130_64;
        v10 = (uint8_t)v7 & 0x7f;
        v11 = v7 >> 7;
        for (;;) {
            v12 = v11 & (v8 - 1);
            v13 = ((char *)(v9)) + (uint64_t)v12 * 80;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2) + 16) != v7) goto continue_143c3bf25;
                    if ((v17 | (v12 << 4)) == -1) goto break_b18;
                    this->f0x18_32 = 1;
                    return;
                continue_143c3bf25:
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b18:
    v19 = v6->f0xc1_8;
    this->f0x18_32 = (uint32_t)(v19 == 4) | 4;
    v20 = v6->f0xfc_32;
    v21 = (void *)v6->f0x100_64;
    v22 = (uint32_t)sub_141425530(v20, v21, v7);
    if (v22 == -1) {
        return;
    }
    if (*(uint32_u *)(((char *)(v21)) + (uint64_t)v22 * 24 + 4) != 0) {
        if (v19 != 4) {
            return;
        }
        this->f0x18_32 = 8;
        return;
    }
    v23 = (uint32_t)sub_141425530(v20, v21, v7);
    if (v23 == -1) {
        this->f0x18_32 = 3;
        return;
    }
    if ((*(uint8_t *)(((char *)(v21)) + (uint64_t)v23 * 24 + 8) & 4) == 0) {
        this->f0x18_32 = 3;
        return;
    }
    if ((uint8_t)sub_142666b60(((struct s_141425030_0 *)(v6->f0xc8_64)), v7) == 0) {
        if ((uint32_t)sub_142666b80(((struct s_142666b80_0 *)(v6->f0xc8_64)), this->f0x8_32) != 0) {
            this->f0x18_32 = 6;
            return;
        }
    }
    this->f0x18_32 = 7;
    return;
}

void class_146536e90::vf9()
{
    uint32_t v1, v3, v4, v7, v9, v10;
    struct s_143c3c030_32 *v2;
    void *v5, *v8;
    struct s_143c3c030_33 *v6;

    v1 = this->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct s_14265dfc0_0 *)(*(ptr_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 392)));
    if (v6 != NULL) {
        v7 = this->f0x8_32;
        v8 = (void *)v6->f0x100_64;
        v9 = (uint32_t)sub_141425530(v6->f0xfc_32, v8, v7);
        if (v9 == -1) {
            v10 = v7;
        } else {
            *(uint32_u *)(((char *)(v8)) + (uint64_t)v9 * 24 + 4) = 0x7fff;
            v10 = this->f0x8_32;
        }
        sub_14265dfc0(v6, v10);
        this->f0x18_32 = 8;
    }
    return;
}

void class_146536e90::vf10()
{
    uint32_t v1, v3, v4, v7, v9, v10;
    struct s_143c3c0f0_32 *v2;
    void *v5, *v8;
    struct s_143c3c0f0_33 *v6;

    if (this->f0x18_32 != 8) {
        return;
    }
    v1 = this->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct s_14265dfc0_0 *)(*(ptr_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 392)));
    if (v6 != NULL) {
        v7 = this->f0x8_32;
        v8 = (void *)v6->f0x100_64;
        v9 = (uint32_t)sub_141425530(v6->f0xfc_32, v8, v7);
        if (v9 == -1) {
            v10 = v7;
        } else {
            *(uint32_u *)(((char *)(v8)) + (uint64_t)v9 * 24 + 4) = 0;
            v10 = this->f0x8_32;
        }
        sub_14265dfc0(v6, v10);
        this->f0x18_32 = 9;
    }
    return;
}

void class_146536e90::sub_143c3c1c0()
{
    uint32_t v1, v3, v7, v9;
    struct s_143c3c1c0_32 *v2;
    uint64_t v4, v6;
    struct s_143c3c1c0_33 *v5;
    struct s_143c3c1c0_34 *v8;
    uint128_t local_18;

    v1 = this->f0x20_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149e58198));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                return;
            }
        }
    }
    v4 = this->f0x28_64;
    local_18 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v5 = (struct s_143c3c1c0_33 *)sub_1455293a0(v4, &local_18);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0xc8_64;
    if (v6 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149e58198));
        v9 = (uint32_t)((v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    this->f0x20_32 = v7;
    return;
}

void class_146536ef0::dtor()
{
    void *v1;

    this->vt = ((struct class_146536ef0_vtbl *)((void *)&g_146536ef0));
    this->f0x2c_32 = 0;
    v1 = (void *)this->f0x30_64;
    if (((v1 == NULL) | ((uint64_t)this + 56 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_32 = 2;
    this->f0x30_64 = 0;
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor(); return;
}

struct class_146536ef0 *class_146536ef0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146536ef0::vf6()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dee208)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void sub_143c3c340(uint64_t a1)
{
    struct class_1465370f0 *v1;

    v1 = (struct class_1465370f0 *)sub_144f97130(96);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->f0x30_64 = (uint64_t)v1 + 56;
    v1->f0x28_32 = 2;
    v1->vt = ((struct class_1465370f0_vtbl *)((void *)&g_1465370f0));
    v1->f0x58_64 = 0;
    return;
}

void sub_143c3c390(uint64_t a1, void *a2)
{
    struct class_1465370f0 *v1;
    uint8_t v2;

    v1 = ((struct class_1465370f0 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    v1->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->f0x30_64 = (uint64_t)v1 + 56;
    v1->f0x28_32 = 2;
    v1->vt = ((struct class_1465370f0_vtbl *)((void *)&g_1465370f0));
    v1->f0x58_64 = 0;
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 96;
    return;
}

struct class_1465370f0 *class_1465370f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465370f0_vtbl *)((void *)&g_1465370f0));
    this->vf8();
    ((struct class_146536ef0 *)((struct class_146536ef0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465370f0::vf6()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dee248)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_1465370f0::vf7(uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3, v10, v15, v19, v21;
    uint32_t v2, v5, v7, v8, v9, v12, v20, v23, v24;
    void *v4, *v6, *v11, *v13, *v14, *v22, *v25, *v26;
    struct s_1400fd6e0_0 *v16;
    struct s_143c3c460_32 *v17;
    struct s_1400fd6e0_0 *v18;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;

    if (a3 == 0) {
        return;
    }
    sub_143c3c940(this->f0x20_64, &local_38);
    v1 = local_38;
    if (v1 != 0) {
        if (this->f0x58_64 == 0) {
            v2 = *(uint32_u *)(*(uint64_u *)&g_14a0242c0 + ((v1 % *(uint32_u *)&g_14a0242c8) << 2));
            if (v2 == -1) {
                v3 = 0x3fffff;
            } else {
                v4 = *(ptr_u *)&g_14a0242b0;
                v5 = v2;
                for (;;) {
                    v6 = ((char *)(v4)) + ((uint64_t)v5 << 4);
                    if (*(uint64_u *)v6 == v1) break;
                    v7 = *(uint32_u *)(((char *)(v6)) + 12);
                    if (v7 == -1) {
                        v3 = 0x3fffff;
                        goto L_b10;
                    }
                    v5 = v7;
                }
                v8 = *(uint32_u *)(((char *)(v6)) + 8);
                if (v8 == -1) {
                    v3 = 0x3fffff;
                } else {
                    v3 = ((*(uint32_u *)&g_14a02423c & 0x3f) << 22) | (v8 & 0x3fffff);
                }
            }
        L_b10:
            sub_1423d0d80(local_48, v3);
            v9 = *(uint32_u *)local_48;
            if ((~v9 & 0x3fffff) != 0) {
                this->f0x58_64 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v9)));
            }
        }
    }
    v10 = a3;
    this->vt->vf11(this, local_48, v10);
    v11 = *(ptr_u *)local_48;
    if (v11 == NULL) {
        sub_143c3c980(((struct s_1400277e0_0 *)(*(uint64_u *)&g_1492d7bb8)), &local_40, v10 | (v1 << 32), this->f0x58_64, a3);
        v11 = (void *)local_40;
        *(ptr_u *)local_48 = v11;
        if (v11 == NULL) {
            return;
        }
    }
    v12 = this->f0x2c_32;
    if (v12 != 0) {
        v13 = (void *)this->f0x30_64;
        v14 = v13;
        v15 = (uint64_t)v12 << 4;
        while (*(uint32_u *)v14 != a3) {
            if (v15 == 16) goto L_b20;
            v14 = ((char *)(v14)) + 16;
            v15 = v15 - 16;
        }
        if ((uint32_t)(~((uint64_t)v14 - (uint64_t)v13) >> 4) != 0) {
            return;
        }
    }
L_b20:
    v16 = (struct s_1400fd6e0_0 *)VCALL(v11, 6)(v11);
    sub_14524c040(v16);
    VCALL(v11, 1)(v11);
    sub_1452ec1a0(v16);
    v17 = ((struct s_140481920_32 *)(*(ptr_u *)local_48));
    v18 = (struct s_1400fd6e0_0 *)VCALL(v17, 6)(v17);
    sub_14524c040(v18);
    v19 = v17->f0x10_64;
    v20 = this->f0x2c_32;
    if (v20 != this->f0x28_32) {
        v21 = v20;
        v22 = (void *)this->f0x30_64;
    } else {
        v23 = (v20 > 1 ? v20 >> 1 : 1) + v20;
        if (v23 < 3) {
            v24 = v20;
            v22 = ((char *)((void *)this)) + 56;
        } else {
            v22 = (void *)sub_144d9c140(8, (uint64_t)v23 << 4);
            v24 = this->f0x2c_32;
        }
        if (v24 != 0) {
            memcpy(v22, ((void *)(this->f0x30_64)), (uint64_t)v24 << 4);
        }
        v25 = (void *)this->f0x30_64;
        if (((v25 == NULL) | ((uint64_t)this + 56 == (uint64_t)v25)) == 0) {
            sub_144d9c130(((uint64_t)(v25)));
        }
        this->f0x30_64 = (uint64_t)v22;
        this->f0x28_32 = v23;
        v21 = this->f0x2c_32;
    }
    this->f0x2c_32 = v21 + 1;
    v26 = ((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 4);
    *(uint32_u *)v26 = a3;
    *(uint64_u *)(((char *)(v26)) + 8) = v19;
    sub_1452ec1a0(v18);
    return;
}

void class_1465370f0::vf8()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;
    struct s_1400fd6e0_0 *v5;
    uint64_t local_40;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        this->f0x2c_32 = 0;
        return;
    }
    v2 = (void *)this->f0x30_64;
    v3 = 0;
    do {
        sub_143c3c820(((struct s_1400277e0_0 *)(*(uint64_u *)&g_1492d7bb8)), &local_40, *(uint64_u *)(((char *)(v2)) + v3 + 8));
        v4 = (void *)local_40;
        if (v4 != NULL) {
            v5 = (struct s_1400fd6e0_0 *)VCALL(v4, 6)(v4);
            sub_14524c040(v5);
            VCALL(v4, 2)(v4);
            sub_1452ec1a0(v5);
        }
        v3 = v3 + 16;
    } while ((uint64_t)v1 << 4 != v3);
    this->f0x2c_32 = 0;
    return;
}

void class_1465370f0::vf9()
{
    void *v1, *v5, *v7;
    struct s_143c3c740_32 *v2;
    struct s_143c3c740_33 *v3;
    uint16_t v4;
    uint64_t v6;
    uint64_t local_38;

    v1 = (void *)this->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_143c3c740_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143c3c740_33 *)v2->f0x20_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0xe8_16;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0xe0_64;
    v6 = 0;
    do {
        v7 = ((char *)(v5)) + v6;
        this->vt->vf11(this, &local_38, *(uint32_u *)v7);
        if (local_38 == 0) {
            sub_143e5b550(((struct s_143e5b550_0 *)(v2)), *(uint32_u *)v7);
        }
        v6 = v6 + 24;
    } while ((uint64_t)((uint32_t)v4 << 3) * 3 != v6);
    return;
}

void *class_1465370f0::sub_143c3c7d0(void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_143c3c7d0_32 *v2;
    uint64_t v3;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v2 = (struct s_143c3c7d0_32 *)this->f0x30_64;
    v3 = (uint64_t)v1 << 4;
    while (v2->f0x0_32 != a3) {
        if (v3 == 16) {
            *(uint64_u *)a2 = 0;
            return a2;
        }
        v2 = ((struct s_140057970_32 *)(((char *)((void *)v2)) + 16));
        v3 = v3 - 16;
    }
    sub_143c3c820(((struct s_1400277e0_0 *)(*(uint64_u *)&g_1492d7bb8)), a2, v2->f0x8_64);
    return a2;
}

void sub_143c3c820(struct s_143c3c820_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v15, v16;
    uint64_t v2, v3, v5;
    void *v4, *v10;
    uint128_t v7, v11;
    struct s_1402c59f0_0 *v17;
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_1492d7b90)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
        v4 = (void *)a1->f0x18_64;
        v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = ((char *)(v4)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(((char *)(v10)) + 16 + (v14 << 4)) != a3) goto continue_143c3c8db;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) {
                        v2 = 0;
                        goto break_b11;
                    }
                    v2 = *(uint64_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                    goto break_b11;
                continue_143c3c8db:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v2 = 0;
                break;
            }
            v8 = v9 + 1;
        }
    }
break_b11:
    v17 = (struct s_1402c59f0_0 *)local_20;
    *(uint64_u *)a2 = v2;
    sub_1402c59f0(v17);
    return;
}

void sub_143c3c940(uint64_t a1, void *a2)
{
    struct s_143c3c940_32 *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_140198500(a1, &local_18);
    v1 = (struct s_143c3c940_32 *)local_18;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(v1->f0x8_64 + 56);
    }
    *(uint64_u *)a2 = v2;
    return;
}

void sub_143c3c980(struct s_143c3c980_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v5, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v27, v28,
        v29, v31, v46, v50, v54, v55;
    struct class_146537090 *v2;
    uint64_t v3, v4, v20, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v45, v47, v49, v51;
    uint8_t v6;
    void *v7, *v13, *v26, *v41, *v43, *v48, *v52;
    uint128_t v14, v53;
    uint64_t local_98;

    v1 = a5;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_1492d7b90)));
    sub_143c3c820(a1, a2, a3);
    if (*(uint64_u *)a2 != 0) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_1492d7b90))); return;
    }
    v2 = (struct class_146537090 *)sub_144f97130(40);
    if (v2 != NULL) {
        v2->f0x8_32 = v1;
        v2->f0xc_32 = 0;
        v2->f0x10_64 = a3;
        v2->f0x18_64 = 0;
        v2->vt = ((struct class_146537090_vtbl *)((void *)&g_146537090));
        v2->f0x20_64 = a4;
    }
    v3 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    for (;;) {
        v7 = (void *)a1->f0x18_64;
        v8 = a1->f0x10_32;
        local_98 = (uint64_t)v7;
        if (v8 == 0) {
            v9 = 0;
            v10 = 0;
        } else {
            v11 = v8 - 1;
            v12 = (v5 >> 7) & v11;
            for (;;) {
                v13 = ((char *)(v7)) + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(((char *)(v13)) + 16 + (v17 << 4)) != a3) goto continue_143c3cae3;
                        v18 = v8 << 4;
                        v19 = v17 | (v12 << 4);
                        if (v19 == v18) {
                            *(ptr_u *)a2 = v2;
                            sub_140522430(((struct s_1400716e0_0 *)(&g_1492d7b90))); return;
                        }
                        v20 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)((uint32_t)v20 >> 4) * 272 + ((uint32_t)v20 & 0xf)))) {
                                *(ptr_u *)a2 = v2;
                                sub_140522430(((struct s_1400716e0_0 *)(&g_1492d7b90))); return;
                            }
                            if (v18 - 1 != (uint32_t)v20) {
                                v20 = (uint32_t)(v20 + 1);
                            } else {
                                break;
                            }
                        }
                        *(ptr_u *)a2 = v2;
                        sub_140522430(((struct s_1400716e0_0 *)(&g_1492d7b90))); return;
                    continue_143c3cae3:
                        v21 = (v16 - 1) & v16;
                        v16 = v21;
                    } while (v16 != 0);
                }
                v22 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v22 != 0) break;
                v12 = (v12 + 1) & v11;
            }
            v23 = a1->f0x14_32;
            if (v23 != v8 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = (v12 << 4) | v24;
                *(uint8_t *)(((char *)(v13)) + v24) = v6;
                a1->f0x14_32 = a1->f0x14_32 + 1;
                v26 = (void *)a1->f0x18_64;
                v27 = a1->f0x10_32 << 4;
                if (v25 != v27) {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                } else {
                    v28 = v25;
                }
                v30 = ((v28 & 0xf) << 4) + ((uint64_t)v26 + (uint64_t)(v28 >> 4) * 272);
                *(uint64_u *)(v30 + 16) = a3;
                *(ptr_u *)(v30 + 24) = v2;
                break;
            }
            v9 = v23;
            v10 = v8;
        }
        v31 = v9 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 272;
        v39 = sub_144d9c140(16, v38);
        a1->f0x18_64 = v39;
        a1->f0x10_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 272;
        } while (v38 != v40);
        if (v10 != 0) {
            v41 = v7;
            do {
                v42 = 0;
                do {
                    v43 = ((char *)(v41)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b23;
                    v44 = (uint64_t)v41 + 16 + (v42 << 4);
                    v45 = *(uint64_u *)v44;
                    v46 = a1->f0x10_32 - 1;
                    v47 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                    v48 = (void *)a1->f0x18_64;
                    v49 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
                    v50 = (v49 >> 33) ^ v49;
                    v51 = (v50 >> 7) & v46;
                    for (;;) {
                        v52 = ((char *)(v48)) + v51 * 272;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v46;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(((char *)(v52)) + v55) = (uint8_t)v50 & 0x7f;
                    *(uint128_u *)(((char *)(v52)) + (v55 << 4) + 16) = *(uint128_u *)v44;
                    *(uint8_t *)v43 = 128;
                continue_b23:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = ((char *)(v41)) + 272;
            } while ((uint64_t)v41 != (uint64_t)v10 * 272 + (uint64_t)v7);
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    *(ptr_u *)a2 = v2;
    sub_140522430(((struct s_1400716e0_0 *)(&g_1492d7b90))); return;
}

void class_146537090::vf4()
{
    struct s_143c3cdb0_32 *v1;

    if (this->f0x18_32 == 5) {
        v1 = ((struct class_14655ce30 *)(*(ptr_u *)this->f0x20_64));
        if (v1 != NULL) {
            sub_143e53e60(v1, this->f0x8_32, 1);
            sub_143e5b7e0(v1->f0xb4_32, ((struct s_143e539b0_33 *)(v1->f0xb8_64)), this->f0x8_32);
        }
        this->f0x18_32 = 6;
    }
    return;
}

void class_146537090::vf5()
{
    void *v1;
    struct s_143e5b550_0 *v2;

    if (this->f0x18_32 != 8) {
        v1 = (void *)this->f0x20_64;
        if (v1 != NULL) {
            v2 = ((struct s_143e5b550_0 *)(*(ptr_u *)v1));
            if (v2 != NULL) {
                sub_143e5b550(v2, this->f0x8_32); return;
            }
        }
    }
    return;
}

uint64_t class_146537090__vf6(void)
{
    return (uint64_t)&g_1492d7b40;
}

uint64_t class_146537090::vf7(uint64_t a2, uint64_t a3, struct s_14007c4d0_32 *a4)
{
    uint64_t r11;
    void *v1, *v6, *v8, *v17, *v18;
    struct s_143c3ce40_32 *v2;
    uint32_t v3, v5, v10, v13, v14, v15, v16;
    uint64_t v4, v7, v11, v20;
    float v9, v25;
    struct s_143c3ce40_33 *v12;
    struct s_143c3ce40_34 *v19;
    struct s_143c3ce40_35 *v21;
    uint128_t v22, v23, v24;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[12];
    uint128_t local_78;

    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_143c3ce40_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    local_b0 = a2;
    sub_143e5b8e0(v2->f0xb4_32, ((struct s_140589990_39 *)(v2->f0xb8_64)), ((struct s_14001b020_1 *)(local_88)), this->f0x8_32);
    v3 = (r11 & 0xffffffffffffff00) | 1;
    if (a4->f0x0_32 != 0 || a4->f0x4_32 != 0) {
        v4 = local_b0;
    } else {
        v4 = local_b0;
        if (a4->f0x8_32 == 0) {
            v3 = (r11 & 0xffffffffffffff00) | (uint8_t)(a4->f0xc_32 != 0);
        }
    }
    v5 = *(uint32_u *)&local_88[8];
    if (v5 == 0) {
        return 0;
    }
    v6 = *(ptr_u *)local_88;
    *(ptr_u *)&local_a8[24] = a4;
    *(uint64_u *)&local_a8[16] = a3;
    v7 = 0;
    v8 = NULL;
    v9 = 3.4028235e38f;
    do {
        v10 = *(uint32_u *)(((char *)(v6)) + v7);
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) goto continue_b27;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) goto continue_b27;
        v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
        v14 = (v13 >> 17) & 0x3ff;
        if (v14 != v10 >> 22) goto continue_b27;
        v15 = v12->f0x30_32;
        v16 = v13 & v15;
        if (v16 != v15) goto continue_b27;
        v17 = (void *)v12->f0x0_64;
        if (v17 == NULL) goto continue_b27;
        v18 = ((char *)(v17)) + (uint32_t)v11 * v12->f0x8_32;
        v19 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v18)) + 32)));
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v20 = v19->f0x60_64;
        }
        if (v20 != v4) goto continue_b27;
        if ((uint8_t)v3 != 0) {
            VCALL(v18, 15)(v18, local_a8, v16, v14);
            v21 = ((struct s_14007c4d0_32 *)(*(ptr_u *)&local_a8[24]));
            if (v21->f0x0_32 != *(uint32_u *)local_a8 || v21->f0x4_32 != *(uint32_u *)&local_a8[4] || v21->f0x8_32 != *(uint32_u *)&local_a8[8]) {
                v4 = local_b0;
                v3 = v3;
                goto continue_b27;
            }
            v4 = local_b0;
            v3 = v3;
            if (v21->f0xc_32 != *(uint32_u *)&local_a8[12]) goto continue_b27;
        }
        if (v8 == NULL) {
            v8 = v18;
        } else {
            local_78 = *(uint128_t *)(((char *)(v18)) + 112);
            sub_144dc3790(&local_78, local_a8);
            v22 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)*(uint64_u *)&local_a8[16]);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            v4 = local_b0;
            v3 = v3;
            v8 = v9 > v25 ? v18 : v8;
            v9 = f32_min_x86(v25, v9);
        }
    continue_b27:
        v7 = v7 + 4;
    } while ((uint64_t)v5 << 2 != v7);
    return (uint64_t)v8;
}

void class_146537090::vf8()
{
    void *v1;
    struct s_143c3d090_32 *v2;
    uint32_t v3, v5;
    struct s_143e5b7e0_1 *v4;

    if ((int32_t)this->f0xc_32 < 1) {
        return;
    }
    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        this->f0x18_32 = 2;
    } else {
        v2 = ((struct s_143c3d090_32 *)(*(ptr_u *)v1));
        if (v2 == NULL) {
            this->f0x18_32 = 4;
        } else {
            v3 = this->f0x8_32;
            v4 = (struct s_143e5b7e0_1 *)v2->f0xb8_64;
            v5 = v2->f0xb4_32;
            if ((uint8_t)sub_143e5b8b0(v5, v4, v3) == 0) {
                if ((uint8_t)sub_143e5b7e0(v5, v4, v3) == 0) {
                    if ((uint8_t)sub_143e5b880(v2->f0xb4_32, ((void *)(v2->f0xb8_64)), this->f0x8_32) == 0) {
                        this->f0x18_32 = 5;
                    } else {
                        this->f0x18_32 = 6;
                    }
                } else {
                    this->f0x18_32 = 7;
                }
            } else {
                this->f0x18_32 = 8;
            }
        }
    }
    return;
}

void class_146537090::vf9()
{
    void *v1;
    struct s_143e53e60_0 *v2;

    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = ((struct class_14655ce30 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            sub_143e53e60(v2, this->f0x8_32, 0);
            this->f0x18_32 = 8;
        }
    }
    return;
}

void class_146537090::vf10()
{
    void *v1;
    struct s_143c3d190_32 *v2;

    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        if (this->f0x18_32 == 8) {
            v2 = ((struct s_143c3d190_32 *)(*(ptr_u *)v1));
            if (v2 != NULL) {
                sub_143e5b910(v2->f0xb4_32, ((struct s_1413c39e0_0 *)(v2->f0xb8_64)), this->f0x8_32);
                this->f0x18_32 = 9;
            }
        }
    }
    return;
}

void sub_143c3d1e0(uint64_t a1)
{
    struct class_146536ef0 *v1;

    v1 = (struct class_146536ef0 *)sub_144f97130(88);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146536ef0_vtbl *)((void *)&g_146536ef0));
    *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    v1->f0x30_64 = (uint64_t)v1 + 56;
    v1->f0x28_32 = 2;
    return;
}

void sub_143c3d230(uint64_t a1, void *a2)
{
    struct class_146536ef0 *v1;
    uint8_t v2;

    v1 = ((struct class_146536ef0 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146536ef0_vtbl *)((void *)&g_146536ef0));
    *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    v1->f0x30_64 = (uint64_t)v1 + 56;
    v1->f0x28_32 = 2;
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 96;
    return;
}
