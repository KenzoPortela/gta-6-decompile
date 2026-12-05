#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456e5740.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/14041d920.h"
#include "unsorted/1409e2950.h"
#include "unsorted/140cba630.h"
#include "unsorted/141e69080.h"
#include "unsorted/1425f67b0.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/145098330.h"
#include "unsorted/1450983b0.h"
#include "unsorted/1450cc300.h"
#include "unsorted/14525bb30.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1456e5740(void)
{
    struct s_1456e5740_34 *v1;
    struct s_1456e5740_36 *v2;
    uint64_t v3, v4, v5, v6;

    sub_1409e2950();
    sub_1456e5830();
    sub_140206440(1);
    sub_14041d920(1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14a958670;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v3 = sub_1456e5820();
    if (v1 == NULL) {
        v4 = 0;
    } else {
        v4 = v1->f0x28_64;
    }
    if ((uint16_t)v3 != 0) {
        v5 = (uint32_t)(uint16_t)v3 >> 2;
        v6 = (uint64_t)v2 + (v5 << 3) + 64;
        if (*(uint64_u *)v6 != v4) {
            *(uint64_u *)v6 = v4;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v2, (uint16_t)v3, 0);
            *(uint16_u *)((void *)v2 + (v5 << 1) + 0x6200) = 0;
        }
    }
    sub_1450cca80(sub_1456e5810());
    return 1;
}

void *sub_1456e5810(void)
{
    return *(ptr_u *)&g_148767548;
}

int16_t sub_1456e5820(void)
{
    return *(uint16_u *)&g_147665d3e;
}

void sub_1456e5830(void)
{
    sub_1450983d0(0, *(uint64_u *)&g_14766b120, 0);
    sub_1450983d0(1, *(uint64_u *)&g_14766b128, 0);
    sub_1450983d0(2, *(uint64_u *)&g_14766b130, 0);
    sub_1450983d0(3, *(uint64_u *)&g_14766b138, 0);
    sub_1450983d0(5, *(uint64_u *)&g_14766b148, 0);
    sub_1401d99c0(4, *(uint64_u *)&g_14766b150);
    sub_1401d99c0(5, *(uint64_u *)&g_14766b158);
    sub_1450983b0(*(uint64_u *)&g_14766b1d8, 0);
    sub_1401d9820(*(uint64_u *)(*(uint64_u *)&g_14766b1d8 + 8));
    sub_145098380(*(uint64_u *)&g_14766b208);
    sub_1450cc3f0(*(uint64_u *)(*(uint64_u *)&g_14766b288 + 40));
    sub_14525bb70(*(uint64_u *)(*(uint64_u *)&g_14766b290 + 40)); return;
}
