#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14276f220.h"
#include "unsorted/140008d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140057650.h"
#include "unsorted/140064f50.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/140117760.h"
#include "unsorted/140155dd0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140238170.h"
#include "unsorted/1402af090.h"
#include "unsorted/1402e2ff0.h"
#include "unsorted/1402e3040.h"
#include "unsorted/140391380.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14044b7e0.h"
#include "unsorted/140874660.h"
#include "unsorted/140f42ff0.h"
#include "unsorted/141500f50.h"
#include "unsorted/141581de0.h"
#include "unsorted/141582040.h"
#include "unsorted/1415835a0.h"
#include "unsorted/1416e8990.h"
#include "unsorted/1416e8ba0.h"
#include "unsorted/1417c8aa0.h"
#include "unsorted/141922310.h"
#include "unsorted/141922a40.h"
#include "unsorted/1419258d0.h"
#include "unsorted/141a666a0.h"
#include "unsorted/141a95990.h"
#include "unsorted/141a95a50.h"
#include "unsorted/141dc1610.h"
#include "unsorted/141fa9100.h"
#include "unsorted/14230ad70.h"
#include "unsorted/142651cd0.h"
#include "unsorted/142724980.h"
#include "unsorted/142d02d70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144f66800.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1451a31f0.h"
#include "unsorted/1456b0a70.h"
#include "unsorted/145807040.h"
#include "unsorted/145810790.h"
#include "unsorted/145813950.h"
#include "unsorted/1458205e0.h"
#include "unsorted/145820620.h"
#include "unsorted/145820690.h"
#include "unsorted/145ad0110.h"

void sub_14276f220(void)
{
    ((struct class_1462eaec0 *)((struct class_1462eaec0 *)&g_14a9d60a0))->dtor(); return;
}

struct class_14659e650 *sub_14276f230(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146916018));
}

void sub_14276f240(uint64_t a1, struct s_14276f240_1 *a2)
{
    struct s_14276f240_32 *v1, *v3;
    uint32_t v2, v5;
    struct s_1403c9020_0 *v4;
    uint64_t v6;

    v1 = (struct s_14276f240_32 *)a2->f0x18_64;
    v2 = a2->f0x14_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (struct s_1403c9020_0 *)v3->f0x28_64;
            v5 = v3->f0x24_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 * 56;
                do {
                    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v4)) + 40)));
                    sub_1403c9020(v4);
                    v4 = ((struct s_140008d40_0 *)(((char *)((void *)v4)) + 56));
                    v6 = v6 - 56;
                } while (v6 != 0);
                v4 = (struct s_1403c9020_0 *)v3->f0x28_64;
            }
            v3->f0x24_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3->f0x20_32 = 0;
            v3->f0x28_64 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(v3)));
            v3 = ((struct s_142724980_1 *)(((char *)((void *)v3)) + 48));
        } while ((uint64_t)v3 != (uint64_t)v2 * 48 + (uint64_t)v1);
        v1 = (struct s_14276f240_32 *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(a2))); return;
}

struct class_14659e650 *sub_14276f2f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146915f18));
}

void sub_14276f300(void)
{
    struct s_14276f3b0_0 *v1;

    v1 = (struct s_14276f3b0_0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        sub_14276f3b0(v1);
    }
    return;
}

void sub_14276f330(uint64_t a1, struct s_14276f3b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14276f3b0(a2); return;
}

void sub_14276f340(uint64_t a1, struct s_14276f340_1 *a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1403c9020_0 *)a2->f0x28_64;
    v2 = a2->f0x24_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 56;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 40)));
            sub_1403c9020(v1);
            v1 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 56));
            v3 = v3 - 56;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a2->f0x28_64;
    }
    a2->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(a2))); return;
}

struct s_14276f3b0_0 *sub_14276f3b0(struct s_14276f3b0_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    a1->f0x10_64 = 0xbf80000000000000;
    a1->f0x18_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    return a1;
}

struct class_14659e650 *sub_14276f3f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146915d88));
}

void sub_14276f400(void)
{
    struct s_14276f460_0 *v1;

    v1 = (struct s_14276f460_0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        sub_14276f460(v1);
    }
    return;
}

void sub_14276f430(uint64_t a1, struct s_14276f460_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14276f460(a2); return;
}

void sub_14276f440(uint64_t a1, struct s_1403c9020_0 *a2)
{
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 40)));
    sub_1403c9020(a2); return;
}

struct s_14276f460_0 *sub_14276f460(struct s_14276f460_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 0;
    a1->f0x18_64 = 0x3f8000003f800000;
    a1->f0x20_32 = 0x3f800000;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 40)), 0, 0);
    return a1;
}

struct class_14659e650 *sub_14276f4b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146915bf8));
}

void sub_14276f4c0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141925900(a2); return;
}

struct class_14659e650 *sub_14276f4d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146915b48));
}

void sub_14276f4e0(uint64_t a1, struct s_14276f4e0_1 *a2)
{
    struct s_14276f4e0_32 *v1, *v3;
    uint32_t v2, v5;
    struct s_1403c9020_0 *v4;
    uint64_t v6;

    v1 = (struct s_14276f4e0_32 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v3)) + 56)));
            v4 = (struct s_1403c9020_0 *)v3->f0x30_64;
            v5 = v3->f0x2c_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 4;
                do {
                    sub_1403c9020(v4);
                    v4 = ((struct s_140008d40_0 *)(((char *)((void *)v4)) + 16));
                    v6 = v6 - 16;
                } while (v6 != 0);
                v4 = (struct s_1403c9020_0 *)v3->f0x30_64;
            }
            v3->f0x2c_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3->f0x28_32 = 0;
            v3->f0x30_64 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(v3)));
            v3 = ((struct s_14276f4e0_32 *)(((char *)((void *)v3)) + 72));
        } while ((uint64_t)v3 != (uint64_t)v2 * 72 + (uint64_t)v1);
        v1 = (struct s_14276f4e0_32 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_14276f590(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146915a78));
}

void sub_14276f5a0(void)
{
    struct s_14276f610_0 *v1;

    v1 = (struct s_14276f610_0 *)sub_144d9c160(72);
    if (v1 != NULL) {
        sub_14276f610(v1);
    }
    return;
}

void sub_14276f5d0(uint64_t a1, struct s_14276f610_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14276f610(a2); return;
}

void sub_14276f5e0(uint64_t a1, struct s_1403c9020_0 *a2)
{
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 56)));
    sub_141a66d00(((struct s_1413b6810_0 *)(((char *)((void *)a2)) + 40)));
    sub_1403c9020(a2); return;
}

struct s_14276f610_0 *sub_14276f610(struct s_14276f610_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    a1->f0x10_32 = 0;
    sub_14276f660(((struct s_14276f660_0 *)(((char *)((void *)a1)) + 20)));
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 56)), 0, 0);
    return a1;
}

struct s_14276f660_0 *sub_14276f660(struct s_14276f660_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_64 = 0xffffffff00000000;
    a1->f0xc_32 = 0;
    return a1;
}

struct class_14659e650 *sub_14276f680(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469158f0));
}

void sub_14276f690(void)
{
    struct s_14276f660_0 *v1;

    v1 = (struct s_14276f660_0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        sub_14276f660(v1);
    }
    return;
}

void sub_14276f6c0(uint64_t a1, struct s_14276f660_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14276f660(a2); return;
}

struct class_14659e650 *sub_14276f6d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469157f0));
}

void sub_14276f6e0(void)
{
    struct s_1456b0ca0_0 *v1;

    v1 = (struct s_1456b0ca0_0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        sub_1456b0ca0(v1);
    }
    return;
}

void sub_14276f710(uint64_t a1, struct s_1456b0ca0_0 *a2)
{
    if (a2 != NULL) {
        sub_1456b0ca0(a2); return;
    }
    return;
}

void sub_14276f720(uint64_t a1, struct s_1458205e0_0 *a2)
{
    sub_1458205e0(a2); return;
}

struct class_14659e650 *sub_14276f730(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146915680));
}

void sub_14276f740(void)
{
    struct s_141922a40_0 *v1;

    v1 = (struct s_141922a40_0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        sub_141922a40(v1);
    }
    return;
}

void sub_14276f770(uint64_t a1, struct s_14276f770_1 *a2)
{
    sub_141a95a50(((void *)(a2->f0x38_64)), a2->f0x42_16); return;
}

struct class_14659e650 *sub_14276f780(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146915468));
}

void sub_14276f790(void)
{
    struct s_145810790_0 *v1;

    v1 = (struct s_145810790_0 *)sub_144d9c160(192);
    if (v1 != NULL) {
        sub_145810790(v1);
    }
    return;
}

struct class_14659e650 *sub_14276f7c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146915120));
}

void sub_14276f7d0(void)
{
    struct s_14276f7d0_32 *v1;

    v1 = (struct s_14276f7d0_32 *)sub_144d9c160(80);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
    }
    return;
}

void sub_14276f820(uint64_t a1, struct s_14276f820_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
    }
    return;
}

void sub_14276f860(uint64_t a1, struct s_145820620_0 *a2)
{
    sub_145820620(a2); return;
}

struct class_14659e650 *sub_14276f870(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146914de0));
}

void sub_14276f880(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(24);
    if (v1 != 0) {
        *(uint32_u *)v1 = 0;
        sub_1451a31f0(((struct s_140a5b440_48 *)(v1 + 8)));
    }
    return;
}

void sub_14276f8c0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    *(uint32_u *)a2 = 0;
    sub_1451a31f0(((struct s_140a5b440_48 *)(((char *)(a2)) + 8))); return;
}

struct class_14659e650 *sub_14276f8e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146914d20));
}

void sub_14276f8f0(void)
{
    struct s_14276f8f0_32 *v1;

    v1 = (struct s_14276f8f0_32 *)sub_144d9c160(96);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
        v1->f0x48_8 = 1;
    }
    return;
}

void sub_14276f950(uint64_t a1, struct s_14276f950_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x50_64 = 0;
        a2->f0x58_32 = 0;
        a2->f0x48_8 = 1;
    }
    return;
}

void sub_14276f990(uint64_t a1, struct s_14276f990_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x5a_16;
    if (v1 == 0) {
        return;
    }
    sub_140155dd0(((void *)(a2->f0x50_64)), v1); return;
}

struct class_14659e650 *sub_14276f9b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146914a80));
}

struct class_14659e650 *sub_14276f9c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146914a00));
}

void sub_14276f9d0(void)
{
    struct s_1416e8990_0 *v1;

    v1 = (struct s_1416e8990_0 *)sub_144d9c160(72);
    if (v1 != NULL) {
        sub_1416e8990(v1);
    }
    return;
}

struct class_14659e650 *sub_14276fa00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146914740));
}

void sub_14276fa10(void)
{
    struct s_141500f50_0 *v1;

    v1 = (struct s_141500f50_0 *)sub_144d9c160(256);
    if (v1 != NULL) {
        sub_141500f50(v1);
    }
    return;
}

void sub_14276fa40(uint64_t a1, struct s_14276fa40_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0xfa_16;
    if (v1 != 0) {
        sub_140155dd0(((void *)(a2->f0xf0_64)), v1); return;
    }
    return;
}

struct class_14659e650 *sub_14276fa60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146914430));
}

void sub_14276fa70(void)
{
    struct s_14276fa70_32 *v1;

    v1 = (struct s_14276fa70_32 *)sub_144d9c160(56);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        sub_1451a31f0(((struct s_140a5b440_48 *)(((char *)((void *)v1)) + 16)));
        sub_1451a31f0(((struct s_140a5b440_48 *)(((char *)((void *)v1)) + 32)));
        v1->f0x30_16 = 0;
    }
    return;
}

void sub_14276fac0(uint64_t a1, struct s_14276fac0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x8_64 = 0;
        sub_1451a31f0(((struct s_140a5b440_48 *)(((char *)((void *)a2)) + 16)));
        sub_1451a31f0(((struct s_140a5b440_48 *)(((char *)((void *)a2)) + 32)));
        a2->f0x30_16 = 0;
    }
    return;
}

struct class_14659e650 *sub_14276fb00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146914280));
}

void sub_14276fb10(void)
{
    struct s_1416e8ba0_0 *v1;

    v1 = (struct s_1416e8ba0_0 *)sub_144d9c160(120);
    if (v1 != NULL) {
        sub_1416e8ba0(v1);
    }
    return;
}

struct class_14659e650 *sub_14276fb40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146913e18));
}

void sub_14276fb50(void)
{
    struct s_14276fb50_32 *v1;

    v1 = (struct s_14276fb50_32 *)sub_144d9c160(88);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x48_64 = 0;
        v1->f0x50_32 = 0;
        v1->f0x40_8 = 1;
    }
    return;
}

void sub_14276fba0(uint64_t a1, struct s_14276fba0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x48_64 = 0;
        a2->f0x50_32 = 0;
        a2->f0x40_8 = 1;
    }
    return;
}

void sub_14276fbe0(uint64_t a1, struct s_145820690_0 *a2)
{
    sub_145820690(a2); return;
}

struct class_14659e650 *sub_14276fbf0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146913ad0));
}

void sub_14276fc00(void)
{
    struct s_14276fc00_32 *v1;

    v1 = (struct s_14276fc00_32 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x18_8 = 1;
        sub_145813950(v1);
    }
    return;
}

void sub_14276fc50(uint64_t a1, struct s_145820750_0 *a2)
{
    sub_145820750(a2); return;
}

struct class_14659e650 *sub_14276fc60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146913908));
}

void sub_14276fc70(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(8);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
        sub_145807040(v1);
    }
    return;
}

struct class_14659e650 *sub_14276fcb0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146913878));
}

void sub_14276fcc0(void)
{
    struct s_14276fcc0_32 *v1;

    v1 = (struct s_14276fcc0_32 *)sub_144d9c160(88);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
        v1->f0x48_64 = 0xffffffff00000000;
        sub_1415835a0(((struct s_1415835a0_0 *)(v1)));
    }
    return;
}

void sub_14276fd10(uint64_t a1, struct s_14276fd10_1 *a2)
{
    uint64_t v1;
    uint16_t v2;

    v1 = a2->f0x40_64;
    a2->f0x3c_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    sub_140155dd0(((void *)(a2->f0x8_64)), v2); return;
}

struct class_14659e650 *sub_14276fd50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469135c0));
}

void sub_14276fd60(void)
{
    struct s_140f43000_0 *v1;

    v1 = (struct s_140f43000_0 *)sub_144d9c160(128);
    if (v1 != NULL) {
        sub_140f43000(v1);
    }
    return;
}

struct class_14659e650 *sub_14276fd90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146913310));
}

void sub_14276fda0(void)
{
    struct s_14276fda0_32 *v1;

    v1 = (struct s_14276fda0_32 *)sub_144d9c160(96);
    if (v1 != NULL) {
        sub_1451a31f0(((struct s_140a5b440_48 *)(v1)));
        *(uint64_u *)(((char *)((void *)v1)) + 16) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)v1)) + 24) = 0x3f8000003f800000;
        v1->f0x48_64 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 32) = 0;
        v1->f0x2e_64 = 0;
        sub_141581de0(v1);
    }
    return;
}

struct class_14659e650 *sub_14276fe00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146913028));
}

void sub_14276fe10(void)
{
    struct s_141582040_0 *v1;

    v1 = (struct s_141582040_0 *)sub_144d9c160(176);
    if (v1 != NULL) {
        sub_141582040(v1);
    }
    return;
}

struct class_14659e650 *sub_14276fe40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146912ad8));
}

void sub_14276fe50(void)
{
    struct s_14276fe50_32 *v1;

    v1 = (struct s_14276fe50_32 *)sub_144d9c160(48);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)v1)) + 8) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)((void *)v1)) + 16) = 0;
        v1->f0x1e_64 = 0;
    }
    return;
}

uint128_t sub_14276fe90(uint128_t a1, struct s_14276fe90_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)a2)) + 8) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)((void *)a2)) + 16) = 0;
        a2->f0x1e_64 = 0;
        a1 = 0;
    }
    return a1;
}

void class_1462eaec0::dtor()
{
    uint64_t v1, v3, v7, v9, v13, v14;
    uint32_t v2, v4, v8, v10;
    struct s_14276fec0_32 *v5, *v6;
    struct s_14276fec0_33 *v11, *v12;

    this->vt = ((struct class_1462eaec0_vtbl *)((void *)&g_1462eaec0));
    this->f0x11b2c_32 = 0;
    v1 = this->f0x11b30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x11b28_32 = 0;
    this->f0x11b30_64 = 0;
    v2 = this->f0x11b18_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_14276fec0_32 *)(*(ptr_u *)(this->f0x11b10_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b7;
            do {
                v6 = (struct s_14276fec0_32 *)v5->f0x8_64;
                sub_144d9c130(((uint64_t)(v5)));
                v5 = v6;
            } while (v5 != NULL);
            v4 = this->f0x11b18_32;
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = this->f0x11b10_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x11b10_64 = 0;
    this->f0x11b20_32 = 0;
    this->f0x11b18_32 = 0;
    v8 = this->f0x11b00_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = ((struct s_14276fec0_33 *)(*(ptr_u *)(this->f0x11af8_64 + (v9 << 3))));
            if (v11 == NULL) goto continue_b15;
            do {
                v12 = (struct s_14276fec0_33 *)v11->f0x8_64;
                sub_144d9c130(((uint64_t)(v11)));
                v11 = v12;
            } while (v11 != NULL);
            v10 = this->f0x11b00_32;
        continue_b15:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v13 = this->f0x11af8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x11af8_64 = 0;
    this->f0x11b08_32 = 0;
    this->f0x11b00_32 = 0;
    ((struct class_1462eade0 *)((struct class_1462eade0 *)((uint64_t)this + 6776)))->dtor();
    ((struct class_1462eb110 *)((struct class_1462eb110 *)((uint64_t)this + 5568)))->dtor();
    ((struct class_1462eb0f0 *)((struct class_1462eb0f0 *)((uint64_t)this + 672)))->dtor();
    ((struct class_1462eb130 *)((struct class_1462eb130 *)((uint64_t)this + 224)))->dtor();
    this->f0xd4_32 = 0;
    v14 = this->f0xd8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    return;
}

void class_1462eade0::dtor()
{
    uint32_t v1, v3, v8, v10;
    uint64_t v2, v6, v7, v9, v13;
    struct s_142770040_32 *v4, *v5;
    struct s_142770040_33 *v11, *v12;

    this->vt = ((struct class_1462eade0_vtbl *)((void *)&g_1462eade0));
    this->f0x9c_32 = 0;
    this->f0x98_32 = 2047;
    v1 = this->f0x68_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142770040_32 *)(*(ptr_u *)(this->f0x60_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142770040_32 *)v4->f0x10_64;
                sub_144d9c130(((uint64_t)(v4)));
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x68_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x60_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x60_64 = 0;
    this->f0x70_32 = 0;
    this->f0x68_32 = 0;
    if (this->f0x5a_16 != 0) {
        v7 = this->f0x50_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    sub_141a95990(((void *)(this->f0x40_64)), this->f0x4a_16);
    v8 = this->f0x30_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = ((struct s_142770040_33 *)(*(ptr_u *)(this->f0x28_64 + (v9 << 3))));
            if (v11 == NULL) goto continue_b16;
            do {
                v12 = (struct s_142770040_33 *)v11->f0x8_64;
                sub_144d9c130(((uint64_t)(v11)));
                v11 = v12;
            } while (v11 != NULL);
            v10 = this->f0x30_32;
        continue_b16:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v13 = this->f0x28_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x28_64 = 0;
    this->f0x38_32 = 0;
    this->f0x30_32 = 0;
    ((struct class_1462eae00 *)((struct class_1462eae00 *)this))->dtor(); return;
}

void class_1462eb110::dtor()
{
    uint16_t v1, v2, v8, v43, v55;
    void *v3, *v5, *v6, *v9, *v11, *v12, *v44, *v46, *v47, *v56, *v58, *v59;
    uint64_t v4, v7, v10, v13, v15, v19, v21, v25, v27, v31, v33, v37, v39, v45, v48, v49, v51, v57, v60,
        v61, v63, v67;
    uint32_t v14, v16, v20, v22, v26, v28, v32, v34, v38, v40, v50, v52, v62, v64;
    struct s_142770150_32 *v17, *v18;
    struct s_142770150_33 *v23, *v24;
    struct s_142770150_34 *v29, *v30;
    struct s_142770150_35 *v35, *v36;
    struct s_142770150_36 *v41, *v42;
    struct s_142770150_37 *v53, *v54;
    struct s_142770150_38 *v65, *v66;

    this->vt = ((struct class_1462eb110_vtbl *)((void *)&g_1462eb110));
    v1 = this->f0x4b2_16;
    if (v1 != 0) {
        sub_145ad0110(((void *)(this->f0x4a8_64)), v1);
    }
    v2 = this->f0x482_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x478_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v8 = this->f0x382_16;
    if (v8 != 0) {
        v9 = (void *)this->f0x378_64;
        v10 = 0;
        do {
            v11 = ((char *)(v9)) + v10;
            *(uint32_u *)(((char *)(v11)) + 12) = 0;
            v12 = ((char *)(v11)) + 16;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(((char *)(v11)) + 8) = 0;
            *(uint64_u *)v12 = 0;
            v10 = v10 + 24;
        } while ((uint64_t)((uint32_t)v8 << 3) * 3 != v10);
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
    }
    sub_14044b9a0(((struct s_14044b9a0_0 *)(((char *)((void *)this)) + 296)));
    v14 = this->f0x118_32;
    if (v14 != 0) {
        v15 = 0;
        v16 = v14;
        do {
            v17 = ((struct s_142770150_32 *)(*(ptr_u *)(this->f0x110_64 + (v15 << 3))));
            if (v17 == NULL) goto continue_b15;
            do {
                v18 = (struct s_142770150_32 *)v17->f0x18_64;
                sub_144d9c130(((uint64_t)(v17)));
                v17 = v18;
            } while (v17 != NULL);
            v16 = this->f0x118_32;
        continue_b15:
            v15 = v15 + 1;
        } while (v15 < v16);
    }
    v19 = this->f0x110_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x110_64 = 0;
    this->f0x120_32 = 0;
    this->f0x118_32 = 0;
    v20 = this->f0x100_32;
    if (v20 != 0) {
        v21 = 0;
        v22 = v20;
        do {
            v23 = ((struct s_142770150_33 *)(*(ptr_u *)(this->f0xf8_64 + (v21 << 3))));
            if (v23 == NULL) goto continue_b23;
            do {
                v24 = (struct s_142770150_33 *)v23->f0x20_64;
                sub_144d9c130(((uint64_t)(v23)));
                v23 = v24;
            } while (v23 != NULL);
            v22 = this->f0x100_32;
        continue_b23:
            v21 = v21 + 1;
        } while (v21 < v22);
    }
    v25 = this->f0xf8_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    this->f0xf8_64 = 0;
    this->f0x108_32 = 0;
    this->f0x100_32 = 0;
    v26 = this->f0xe8_32;
    if (v26 != 0) {
        v27 = 0;
        v28 = v26;
        do {
            v29 = ((struct s_142770150_34 *)(*(ptr_u *)(this->f0xe0_64 + (v27 << 3))));
            if (v29 == NULL) goto continue_b31;
            do {
                v30 = (struct s_142770150_34 *)v29->f0x50_64;
                sub_144d9c130(((uint64_t)(v29)));
                v29 = v30;
            } while (v29 != NULL);
            v28 = this->f0xe8_32;
        continue_b31:
            v27 = v27 + 1;
        } while (v27 < v28);
    }
    v31 = this->f0xe0_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    this->f0xe0_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xe8_32 = 0;
    v32 = this->f0xd0_32;
    if (v32 != 0) {
        v33 = 0;
        v34 = v32;
        do {
            v35 = ((struct s_142770150_35 *)(*(ptr_u *)(this->f0xc8_64 + (v33 << 3))));
            if (v35 == NULL) goto continue_b39;
            do {
                v36 = (struct s_142770150_35 *)v35->f0x80_64;
                sub_144d9c130(((uint64_t)(v35)));
                v35 = v36;
            } while (v35 != NULL);
            v34 = this->f0xd0_32;
        continue_b39:
            v33 = v33 + 1;
        } while (v33 < v34);
    }
    v37 = this->f0xc8_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    this->f0xc8_64 = 0;
    this->f0xd8_32 = 0;
    this->f0xd0_32 = 0;
    v38 = this->f0xb8_32;
    if (v38 != 0) {
        v39 = 0;
        v40 = v38;
        do {
            v41 = ((struct s_142770150_36 *)(*(ptr_u *)(this->f0xb0_64 + (v39 << 3))));
            if (v41 == NULL) goto continue_b54;
            do {
                v42 = (struct s_142770150_36 *)v41->f0x68_64;
                v43 = v41->f0x62_16;
                if (v43 == 0) goto continue_b52;
                v44 = (void *)v41->f0x58_64;
                v45 = 0;
                do {
                    v46 = ((char *)(v44)) + v45;
                    *(uint32_u *)(((char *)(v46)) + 12) = 0;
                    v47 = ((char *)(v46)) + 16;
                    v48 = *(uint64_u *)v47;
                    if (v48 != 0) {
                        sub_144d9c130(v48);
                    }
                    *(uint32_u *)(((char *)(v46)) + 8) = 0;
                    *(uint64_u *)v47 = 0;
                    v45 = v45 + 24;
                } while ((uint64_t)((uint32_t)v43 << 3) * 3 != v45);
                if (v44 != NULL) {
                    sub_144d9c130(((uint64_t)(v44)));
                }
            continue_b52:
                sub_144d9c130(((uint64_t)(v41)));
                v41 = v42;
            } while (v41 != NULL);
            v40 = this->f0xb8_32;
        continue_b54:
            v39 = v39 + 1;
        } while (v39 < v40);
    }
    v49 = this->f0xb0_64;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    this->f0xb0_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xb8_32 = 0;
    v50 = this->f0xa0_32;
    if (v50 != 0) {
        v51 = 0;
        v52 = v50;
        do {
            v53 = ((struct s_142770150_37 *)(*(ptr_u *)(this->f0x98_64 + (v51 << 3))));
            if (v53 == NULL) goto continue_b69;
            do {
                v54 = (struct s_142770150_37 *)v53->f0x108_64;
                v55 = v53->f0x102_16;
                if (v55 == 0) goto continue_b61;
                v56 = (void *)v53->f0xf8_64;
                v57 = 0;
                do {
                    v58 = ((char *)(v56)) + v57;
                    *(uint32_u *)(((char *)(v58)) + 12) = 0;
                    v59 = ((char *)(v58)) + 16;
                    v60 = *(uint64_u *)v59;
                    if (v60 != 0) {
                        sub_144d9c130(v60);
                    }
                    *(uint32_u *)(((char *)(v58)) + 8) = 0;
                    *(uint64_u *)v59 = 0;
                    v57 = v57 + 24;
                } while ((uint64_t)((uint32_t)v55 << 3) * 3 != v57);
                if (v56 != NULL) {
                    sub_144d9c130(((uint64_t)(v56)));
                }
            continue_b61:
                sub_144d9c130(((uint64_t)(v53)));
                v53 = v54;
            } while (v53 != NULL);
            v52 = this->f0xa0_32;
        continue_b69:
            v51 = v51 + 1;
        } while (v51 < v52);
    }
    v61 = this->f0x98_64;
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    this->f0x98_64 = 0;
    this->f0xa8_32 = 0;
    this->f0xa0_32 = 0;
    v62 = this->f0x88_32;
    if (v62 != 0) {
        v63 = 0;
        v64 = v62;
        do {
            v65 = ((struct s_142770150_38 *)(*(ptr_u *)(this->f0x80_64 + (v63 << 3))));
            if (v65 == NULL) goto continue_b77;
            do {
                v66 = (struct s_142770150_38 *)v65->f0x1f8_64;
                sub_14044b9a0(((struct s_14044b9a0_0 *)(((char *)((void *)v65)) + 8)));
                sub_144d9c130(((uint64_t)(v65)));
                v65 = v66;
            } while (v65 != NULL);
            v64 = this->f0x88_32;
        continue_b77:
            v63 = v63 + 1;
        } while (v63 < v64);
    }
    v67 = this->f0x80_64;
    if (v67 != 0) {
        sub_144d9c130(v67);
    }
    this->f0x80_64 = 0;
    this->f0x90_32 = 0;
    this->f0x88_32 = 0;
    sub_145820620(((struct s_145820620_0 *)(((char *)((void *)this)) + 40)));
    ((struct class_1462eae00 *)((struct class_1462eae00 *)this))->dtor(); return;
}

void class_1462eb0f0::dtor()
{
    void *v1, *v4, *v7, *v10, *v13, *v18, *v20, *v21, *v24, *v26, *v27;
    uint32_t v2, v5, v8, v11, v14, v29, v31, v35, v37;
    uint64_t v3, v6, v9, v12, v15, v16, v19, v22, v25, v28, v30, v34, v36, v40;
    uint16_t v17, v23;
    struct s_142770660_32 *v32, *v33;
    struct s_142770660_33 *v38, *v39;

    this->vt = ((struct class_1462eb0f0_vtbl *)((void *)&g_1462eb0f0));
    v1 = (void *)this->f0x1308_64;
    v2 = this->f0x1304_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        do {
            sub_144e3af50(v1);
            v1 = ((char *)(v1)) + 4;
            v3 = v3 - 4;
        } while (v3 != 0);
        v1 = (void *)this->f0x1308_64;
    }
    this->f0x1304_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x1300_32 = 0;
    this->f0x1308_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 4856);
    sub_144fefc30(((char *)((void *)this)) + 4852);
    v4 = (void *)this->f0x12e0_64;
    v5 = this->f0x12dc_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 2;
        do {
            sub_144e3af50(v4);
            v4 = ((char *)(v4)) + 4;
            v6 = v6 - 4;
        } while (v6 != 0);
        v4 = (void *)this->f0x12e0_64;
    }
    this->f0x12dc_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x12d8_32 = 0;
    this->f0x12e0_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 4816);
    sub_144fefc30(((char *)((void *)this)) + 4812);
    v7 = (void *)this->f0x12b8_64;
    v8 = this->f0x12b4_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 2;
        do {
            sub_144e3af50(v7);
            v7 = ((char *)(v7)) + 4;
            v9 = v9 - 4;
        } while (v9 != 0);
        v7 = (void *)this->f0x12b8_64;
    }
    this->f0x12b4_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x12b0_32 = 0;
    this->f0x12b8_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 4776);
    sub_144fefc30(((char *)((void *)this)) + 4772);
    v10 = (void *)this->f0x1290_64;
    v11 = this->f0x128c_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 << 2;
        do {
            sub_144e3af50(v10);
            v10 = ((char *)(v10)) + 4;
            v12 = v12 - 4;
        } while (v12 != 0);
        v10 = (void *)this->f0x1290_64;
    }
    this->f0x128c_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x1288_32 = 0;
    this->f0x1290_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 4736);
    sub_144fefc30(((char *)((void *)this)) + 4732);
    v13 = (void *)this->f0x1268_64;
    v14 = this->f0x1264_32;
    if (v14 != 0) {
        v15 = (uint64_t)v14 << 2;
        do {
            sub_144e3af50(v13);
            v13 = ((char *)(v13)) + 4;
            v15 = v15 - 4;
        } while (v15 != 0);
        v13 = (void *)this->f0x1268_64;
    }
    this->f0x1264_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x1260_32 = 0;
    this->f0x1268_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 4696);
    sub_144fefc30(((char *)((void *)this)) + 4692);
    sub_145820690(((struct s_145820690_0 *)(((char *)((void *)this)) + 4584)));
    v16 = this->f0x11d0_64;
    this->f0x11cc_32 = 0;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x11c8_32 = 0;
    this->f0x11d0_64 = 0;
    v17 = this->f0x11a2_16;
    if (v17 != 0) {
        v18 = (void *)this->f0x1198_64;
        v19 = 0;
        do {
            v20 = ((char *)(v18)) + v19;
            *(uint32_u *)(((char *)(v20)) + 12) = 0;
            v21 = ((char *)(v20)) + 16;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint32_u *)(((char *)(v20)) + 8) = 0;
            *(uint64_u *)v21 = 0;
            v19 = v19 + 24;
        } while ((uint64_t)((uint32_t)v17 << 3) * 3 != v19);
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
    }
    v23 = this->f0x1182_16;
    if (v23 != 0) {
        v24 = (void *)this->f0x1178_64;
        v25 = 0;
        do {
            v26 = ((char *)(v24)) + v25;
            *(uint32_u *)(((char *)(v26)) + 12) = 0;
            v27 = ((char *)(v26)) + 16;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)(((char *)(v26)) + 8) = 0;
            *(uint64_u *)v27 = 0;
            v25 = v25 + 24;
        } while ((uint64_t)((uint32_t)v23 << 3) * 3 != v25);
        if (v24 != NULL) {
            sub_144d9c130(((uint64_t)(v24)));
        }
    }
    sub_140392360(((struct s_1402e3010_0 *)(((char *)((void *)this)) + 88)));
    v29 = this->f0x48_32;
    if (v29 != 0) {
        v30 = 0;
        v31 = v29;
        do {
            v32 = ((struct s_142770660_32 *)(*(ptr_u *)(this->f0x40_64 + (v30 << 3))));
            if (v32 == NULL) goto continue_b30;
            do {
                v33 = (struct s_142770660_32 *)v32->f0x8_64;
                sub_144d9c130(((uint64_t)(v32)));
                v32 = v33;
            } while (v32 != NULL);
            v31 = this->f0x48_32;
        continue_b30:
            v30 = v30 + 1;
        } while (v30 < v31);
    }
    v34 = this->f0x40_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    this->f0x40_64 = 0;
    this->f0x50_32 = 0;
    this->f0x48_32 = 0;
    v35 = this->f0x30_32;
    if (v35 != 0) {
        v36 = 0;
        v37 = v35;
        do {
            v38 = ((struct s_142770660_33 *)(*(ptr_u *)(this->f0x28_64 + (v36 << 3))));
            if (v38 == NULL) goto continue_b38;
            do {
                v39 = (struct s_142770660_33 *)v38->f0x8_64;
                sub_144d9c130(((uint64_t)(v38)));
                v38 = v39;
            } while (v38 != NULL);
            v37 = this->f0x30_32;
        continue_b38:
            v36 = v36 + 1;
        } while (v36 < v37);
    }
    v40 = this->f0x28_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    this->f0x28_64 = 0;
    this->f0x38_32 = 0;
    this->f0x30_32 = 0;
    ((struct class_1462eae00 *)((struct class_1462eae00 *)this))->dtor(); return;
}

void class_1462eb130::dtor()
{
    uint32_t v1, v3, v7, v9, v13, v15;
    uint64_t v2, v6, v8, v12, v14, v18;
    struct s_142770ab0_32 *v4, *v5;
    struct s_142770ab0_33 *v10, *v11;
    struct s_142770ab0_34 *v16, *v17;

    this->vt = ((struct class_1462eb130_vtbl *)((void *)&g_1462eb130));
    sub_141a95a50(((void *)(this->f0x188_64)), this->f0x192_16);
    v1 = this->f0x80_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142770ab0_32 *)(*(ptr_u *)(this->f0x78_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142770ab0_32 *)v4->f0x8_64;
                sub_144d9c130(((uint64_t)(v4)));
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x80_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x78_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x78_64 = 0;
    this->f0x88_32 = 0;
    this->f0x80_32 = 0;
    v7 = this->f0x68_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_142770ab0_33 *)(*(ptr_u *)(this->f0x60_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_142770ab0_33 *)v10->f0x8_64;
                sub_144d9c130(((uint64_t)(v10)));
                v10 = v11;
            } while (v10 != NULL);
            v9 = this->f0x68_32;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = this->f0x60_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x60_64 = 0;
    this->f0x70_32 = 0;
    this->f0x68_32 = 0;
    v13 = this->f0x50_32;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_142770ab0_34 *)(*(ptr_u *)(this->f0x48_64 + (v14 << 3))));
            if (v16 == NULL) goto continue_b21;
            do {
                v17 = (struct s_142770ab0_34 *)v16->f0xd0_64;
                sub_144d9c130(((uint64_t)(v16)));
                v16 = v17;
            } while (v16 != NULL);
            v15 = this->f0x50_32;
        continue_b21:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = this->f0x48_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x48_64 = 0;
    this->f0x58_32 = 0;
    this->f0x50_32 = 0;
    sub_1458205e0(((struct s_141dc1700_32 *)(((char *)((void *)this)) + 40)));
    ((struct class_1462eae00 *)((struct class_1462eae00 *)this))->dtor(); return;
}

int32_t class_1462eae00::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142770c10_32 *v4, *v5;

    this->vt = ((struct class_1462eae00_vtbl *)((void *)&g_1462eae00));
    v1 = this->f0x18_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142770c10_32 *)(*(ptr_u *)(this->f0x10_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142770c10_32 *)v4->f0x10_64;
                sub_144d9c130(((uint64_t)(v4)));
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x18_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x10_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x10_64 = 0;
    this->f0x20_32 = 0;
    this->f0x18_32 = 0;
    return 0;
}

struct class_1462eae00 *class_1462eae00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1462eae00::vf2(uint64_t a2)
{
    uint32_t v1, v6, v7, v8, v10, v11, v12, v15, v17, v26;
    bool v2;
    struct s_142770cc0_32 *v3;
    uint64_t v4, v5, v9, v14, v20, v22, v28;
    int32_t v13, v19;
    uint8_t v16;
    void *v18, *v21, *v25, *v27;
    struct s_142770cc0_33 *v23, *v24;
    struct s_142770cc0_34 *v29;

    v1 = this->f0x18_32;
    v2 = v1 == 0;
    if (!v2) {
        v3 = ((struct s_142770cc0_32 *)(*(ptr_u *)(this->f0x10_64 + ((a2 % v1) << 3))));
        for (; v3 != NULL; v3 = ((struct s_142770cc0_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_64 == a2) {
                return;
            }
        }
    }
    v4 = *(uint32_u *)&g_14ab42f20;
    v5 = a2 / v4;
    v6 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a2 % v4) << 2));
    if (v6 == -1) {
        v7 = 0x3fffff;
    } else {
        v5 = *(uint64_u *)&g_14ab42f08;
        v8 = v6;
        for (;;) {
            v9 = v5 + ((uint64_t)v8 << 4);
            if (*(uint64_u *)v9 == a2) break;
            v10 = *(uint32_u *)(v9 + 12);
            if (v10 == -1) {
                v7 = 0x3fffff;
                goto L_b12;
            }
            v8 = v10;
        }
        v11 = *(uint32_u *)(v9 + 8);
        if (v11 == -1) {
            v5 = v11;
            v7 = 0x3fffff;
        } else {
            v12 = v11 & 0x3fffff;
            v5 = v12;
            v7 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v12;
        }
    }
L_b12:
    if (v2) {
        v13 = (uint32_t)sub_1400f6200(10);
        this->f0x18_32 = v13;
        this->f0x10_64 = sub_144f97130(v13 > -1 ? (uint64_t)(uint32_t)v13 << 3 : 0xffffffffffffffff);
        if (v13 != 0) {
            v14 = 0;
            do {
                *(uint64_u *)(this->f0x10_64 + (v14 << 3)) = 0;
                v14 = v14 + 1;
            } while ((uint32_t)v13 != v14);
        }
        this->f0x27_8 = 1;
        v15 = v13;
        v16 = 0;
    } else {
        v15 = v1;
        v16 = this->f0x27_8 == 0;
    }
    v17 = this->f0x20_32 + 1;
    this->f0x20_32 = v17;
    if (v17 != v15 || v16 != 0) {
        v18 = (void *)this->f0x10_64;
    } else {
        v19 = (uint32_t)sub_1400f6200(v15);
        v20 = (uint64_t)(uint32_t)v19 << 3;
        v18 = (void *)sub_144f97130(v19 > -1 ? v20 : 0xffffffffffffffff);
        memset(v18, 0, v20);
        v21 = (void *)this->f0x10_64;
        if (v15 != 0) {
            v22 = 0;
            do {
                v23 = ((struct s_142770cc0_33 *)(*(ptr_u *)(((char *)(v21)) + (v22 << 3))));
                while (v23 != NULL) {
                    v24 = (struct s_142770cc0_33 *)v23->f0x10_64;
                    v25 = ((char *)(v18)) + ((v23->f0x0_64 % (uint32_t)v19) << 3);
                    v23->f0x10_64 = *(uint64_u *)v25;
                    *(ptr_u *)v25 = v23;
                    v23 = v24;
                }
                v22 = v22 + 1;
            } while (v22 != v15);
        }
        this->f0x18_32 = v19;
        if (v21 == NULL) {
            v26 = v19;
        } else {
            sub_144d9c130(((uint64_t)(v21)));
            v26 = this->f0x18_32;
        }
        this->f0x10_64 = (uint64_t)v18;
        v15 = v26;
    }
    v27 = ((char *)(v18)) + ((a2 % v15) << 3);
    v28 = *(uint64_u *)v27;
    v29 = (struct s_142770cc0_34 *)sub_144f97130(24);
    if (v29 != NULL) {
        v29->f0x0_64 = a2;
        v29->f0x8_32 = v7;
        v29->f0x10_64 = v28;
    }
    *(ptr_u *)v27 = v29;
    return;
}

struct class_1462eb130 *class_1462eb130::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1462eb0f0 *class_1462eb0f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1462eb110 *class_1462eb110::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1462eade0 *class_1462eade0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1462eade0::vf2(uint64_t a2)
{
    uint32_t v1, v4, v7, v9, v18;
    struct s_142770f70_32 *v2;
    uint64_t v3, v6, v12, v14, v20;
    int32_t v5, v11;
    uint8_t v8;
    void *v10, *v13, *v17, *v19;
    struct s_142770f70_33 *v15, *v16;
    struct s_142770f70_34 *v21;

    ((struct class_1462eae00 *)((struct class_1462eae00 *)this))->vf2(a2);
    v1 = this->f0x68_32;
    if (v1 != 0) {
        v2 = ((struct s_142770f70_32 *)(*(ptr_u *)(this->f0x60_64 + ((a2 % v1) << 3))));
        for (; v2 != NULL; v2 = ((struct s_142770f70_32 *)(v2->f0x10_64))) {
            if (v2->f0x0_64 == a2) {
                return;
            }
        }
    }
    v3 = sub_144f66960(a2);
    if (v3 == 0) {
        return;
    }
    v4 = this->f0x68_32;
    if (v4 == 0) {
        v5 = (uint32_t)sub_1400f6200(10);
        this->f0x68_32 = v5;
        this->f0x60_64 = sub_144f97130(v5 > -1 ? (uint64_t)(uint32_t)v5 << 3 : 0xffffffffffffffff);
        if (v5 != 0) {
            v6 = 0;
            do {
                *(uint64_u *)(this->f0x60_64 + (v6 << 3)) = 0;
                v6 = v6 + 1;
            } while ((uint32_t)v5 != v6);
        }
        this->f0x77_8 = 1;
        v7 = v5;
        v8 = 0;
    } else {
        v7 = v4;
        v8 = this->f0x77_8 == 0;
    }
    v9 = this->f0x70_32 + 1;
    this->f0x70_32 = v9;
    if (v9 != v7 || v8 != 0) {
        v10 = (void *)this->f0x60_64;
    } else {
        v11 = (uint32_t)sub_1400f6200(v7);
        v12 = (uint64_t)(uint32_t)v11 << 3;
        v10 = (void *)sub_144f97130(v11 > -1 ? v12 : 0xffffffffffffffff);
        memset(v10, 0, v12);
        v13 = (void *)this->f0x60_64;
        if (v7 != 0) {
            v14 = 0;
            do {
                v15 = ((struct s_142770f70_33 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
                while (v15 != NULL) {
                    v16 = (struct s_142770f70_33 *)v15->f0x10_64;
                    v17 = ((char *)(v10)) + ((v15->f0x0_64 % (uint32_t)v11) << 3);
                    v15->f0x10_64 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v15;
                    v15 = v16;
                }
                v14 = v14 + 1;
            } while (v14 != v7);
        }
        this->f0x68_32 = v11;
        if (v13 == NULL) {
            v18 = v11;
        } else {
            sub_144d9c130(((uint64_t)(v13)));
            v18 = this->f0x68_32;
        }
        this->f0x60_64 = (uint64_t)v10;
        v7 = v18;
    }
    v19 = ((char *)(v10)) + ((a2 % v7) << 3);
    v20 = *(uint64_u *)v19;
    v21 = (struct s_142770f70_34 *)sub_144f97130(24);
    if (v21 != NULL) {
        v21->f0x0_64 = a2;
        v21->f0x8_64 = v3;
        v21->f0x10_64 = v20;
    }
    *(ptr_u *)v19 = v21;
    return;
}

struct class_1462eaec0 *class_1462eaec0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
