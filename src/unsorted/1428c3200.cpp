#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c3200.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/140048c30.h"
#include "unsorted/1400b24c0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1409df730.h"
#include "unsorted/140c99be0.h"
#include "unsorted/140cba630.h"
#include "unsorted/140e4e9d0.h"
#include "unsorted/140f51c00.h"
#include "unsorted/1412c5630.h"
#include "unsorted/1417882d0.h"
#include "unsorted/141a5e1a0.h"
#include "unsorted/141b1ce20.h"
#include "unsorted/141b764c0.h"
#include "unsorted/141cfb380.h"
#include "unsorted/1422139f0.h"
#include "unsorted/1428c2010.h"
#include "unsorted/1428c8700.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/1457f6c30.h"
#include "unsorted/145873bb0.h"
#include "unsorted/1458f4f90.h"
#include "unsorted/1458fb770.h"

struct s_1428c3200_0 *sub_1428c3200(struct s_1428c3200_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x0_32 = a3;
    a1->f0x8_64 = a2;
    a1->f0x10_64 = *(uint64_u *)&g_146cb4b80;
    *(ptr_u *)&g_146cb4b80 = a1;
    a1->f0x4_8 = 6;
    return a1;
}

void sub_1428c3230(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_147bc2228;
    v2 = *(uint32_u *)&g_147bc2220;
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
            v3 = v3 + 144;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 7) != v3);
    }
    *(uint32_u *)&g_147bc2224 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bc2220 = 0;
    *(uint64_u *)&g_147bc2228 = 0;
    return;
}

void sub_1428c3370(void)
{
    ((struct class_1461d20b0 *)((struct class_1461d20b0 *)&g_1478f5e20))->ctor_2(); return;
}

void sub_1428c3380(void)
{
    uint64_t v1, v2;

    sub_140c99be0(((struct s_14016dd30_0 *)(&g_1478f5ea0)));
    v1 = *(uint64_u *)&g_1478f5ea8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1478f5ea8 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(&g_1478f5e90)));
    v2 = *(uint64_u *)&g_1478f5e98;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1478f5e98 = 0;
    return;
}

void sub_1428c33e0(void)
{
    void *v1, *v4, *v5;
    int32_t v2;
    uint64_t v3, v6;

    v1 = *(ptr_u *)&g_1478f5ec8;
    v2 = *(uint32_u *)&g_1478f5ec4;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 20) = 0;
            v5 = ((char *)(v4)) + 24;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 16) = 0;
            *(uint64_u *)v5 = 0;
            sub_144fb0750(((void *)(*(uint64_u *)v4)));
            v3 = v3 + 32;
        } while ((uint64_t)((int64_t)v2 << 5) != v3);
        v1 = *(ptr_u *)&g_1478f5ec8;
    }
    *(uint32_u *)&g_1478f5ec4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1478f5ec0 = 0;
    *(uint64_u *)&g_1478f5ec8 = 0;
    return;
}

void sub_1428c3480(void)
{
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_1478f6020))->dtor(); return;
}

void sub_1428c3490(void)
{
    ((struct class_1462fc810 *)((struct class_1462fc810 *)&g_1478f6138))->dtor(); return;
}

void sub_1428c34a0(void)
{
    *(ptr_u *)&g_1478f6a10 = (void *)&g_1461d17f0;
    sub_1458f4f90(((struct class_14618dfd0 *)(&g_1478f6a10))); return;
}

int32_t sub_1428c34c0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    struct s_1428c34c0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_1479f70c0;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1428c34c0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1479f70b8 + (v2 << 3))));
            if (v4 == NULL) goto continue_b8;
            do {
                v5 = (struct s_1428c34c0_32 *)v4->f0x20_64;
                if (v4->f0x1a_16 == 0) goto continue_b6;
                v6 = v4->f0x10_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            continue_b6:
                sub_144d9c130(((uint64_t)(v4)));
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_1479f70c0;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = *(uint64_u *)&g_1479f70b8;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_1479f70b8 = 0;
    *(uint32_u *)&g_1479f70c8 = 0;
    *(uint32_u *)&g_1479f70c0 = 0;
    return 0;
}

void sub_1428c3560(void)
{
    struct class_1462fe5b0 *v1;

    v1 = ((struct class_1462fe5b0 *)(*(ptr_u *)&g_1479f7530));
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf0(v1, 1); return;
}

void sub_1428c3580(void)
{
    sub_1403c9020(((struct s_140008d40_0 *)(&g_1479f7538))); return;
}

void sub_1428c3590(void)
{
    sub_1403c9020(((struct s_140008d40_0 *)(&g_1479f7548))); return;
}

void sub_1428c35a0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1479f75b8;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(0x1479f7560); return;
}

void sub_1428c35c0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1479f7620;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(0x1479f75c0); return;
}

void sub_1428c35e0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1479f7688;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(0x1479f7630); return;
}

void sub_1428c3600(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1479f76f0;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(0x1479f7690); return;
}

void sub_1428c3620(void)
{
    sub_1428c3780(((struct s_141b764c0_0 *)(&g_1479f9818)));
    sub_1428c3780(((struct s_141b764c0_0 *)(&g_1479f9028)));
    sub_1428c3780(((struct s_141b764c0_0 *)(&g_1479f8838)));
    sub_1428c3780(((struct s_141b764c0_0 *)(&g_1479f8048)));
    sub_1428c3780(((struct s_141b764c0_0 *)(&g_1479f7858))); return;
}

void sub_1428c3670(void)
{
    struct s_1428c3670_32 *v1, *v2;
    bool v3;
    struct s_1428c3670_33 *v4;
    struct s_1428c3670_36 *v5;
    struct s_1428c3670_37 *v6;
    struct s_1428c3670_34 *v7;

    v1 = ((struct s_1428c3670_32 *)(*(ptr_u *)&g_1479fa028));
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_1428c3670_32 *)(*(ptr_u *)&g_1479fa028));
    v3 = v1 == v2;
    *(uint64_u *)&g_1479fa028 = v3 ? 0 : (uint64_t)v2;
    if ((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
        return;
    }
    v4 = (struct s_1428c3670_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_1479fa008 && v4->f0x18_64 != (uint64_t)&g_1479fa008) {
            v4->f0x8_64 = *(uint64_u *)&g_1479fa018;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_1428c3670_33 *)v4->f0x0_64;
    }
    if (v1->f0x0_64 == (uint64_t)&g_1479fa008) {
        v1->f0x0_64 = *(uint64_u *)&g_1479fa018;
        *(uint64_u *)&g_1479fa018 = 0;
        v5 = (struct s_1428c3670_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_1479fa008) {
        v1->f0x8_64 = *(uint64_u *)&g_1479fa020;
        *(uint64_u *)&g_1479fa020 = 0;
        v6 = (struct s_1428c3670_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1479fa018));
        *(ptr_u *)(*(uint64_u *)&g_1479fa020 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_1479fa020;
        *(uint128_u *)&g_1479fa018 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

void sub_1428c3760(void)
{
    struct s_1458fb770_0 *v1;

    v1 = ((struct s_1458fb770_0 *)(*(ptr_u *)&g_1479fa050));
    if (v1 != NULL) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(&g_1479fa030))); return;
    }
    return;
}

void sub_1428c3780(struct s_1428c3780_0 *a1)
{
    uint64_t v1;

    a1->f0x284_32 = 0;
    v1 = a1->f0x288_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x280_32 = 0;
    a1->f0x288_64 = 0;
    ((struct class_146187a80 *)((struct class_146187a80 *)((uint64_t)a1 + 592)))->dtor();
    ((struct class_146187a80 *)((struct class_146187a80 *)((uint64_t)a1 + 544)))->dtor();
    ((struct class_146187a80 *)((struct class_146187a80 *)((uint64_t)a1 + 496)))->dtor();
    ((struct class_146187a80 *)((struct class_146187a80 *)((uint64_t)a1 + 448)))->dtor();
    ((struct class_146187a80 *)((struct class_146187a80 *)((uint64_t)a1 + 400)))->dtor();
    ((struct class_146187a80 *)((struct class_146187a80 *)((uint64_t)a1 + 352)))->dtor();
    ((struct class_146187a80 *)((struct class_146187a80 *)((uint64_t)a1 + 304)))->dtor();
    ((struct class_146187a80 *)((struct class_146187a80 *)((uint64_t)a1 + 256)))->dtor();
    ((struct class_146187a80 *)((struct class_146187a80 *)((uint64_t)a1 + 208)))->dtor();
    sub_145873bb0(((struct class_14639fcd0 *)(((char *)((void *)a1)) + 168))); return;
}
