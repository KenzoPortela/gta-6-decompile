#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b4d5d0.h"
#include "unsorted/140007980.h"
#include "unsorted/14003afa0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140a90880.h"
#include "unsorted/140b88090.h"
#include "unsorted/1410432e0.h"
#include "unsorted/1413afe20.h"
#include "unsorted/1416cbe00.h"
#include "unsorted/141895e90.h"
#include "unsorted/141961000.h"
#include "unsorted/14266d3d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450cc300.h"

void sub_145b4d5d0(uint32_t a1)
{
    if (a1 == 32) {
        *(uint16_u *)&g_149096d18 = 0;
    } else if (a1 == 2) {
        sub_145b4d620();
        sub_145b4d6a0();
        sub_145b4d720();
        sub_145b4d7a0();
        sub_145b4d820();
        sub_145b4d8a0();
        sub_145b4d920(); return;
    }
    return;
}

void sub_145b4d620(void)
{
    struct s_145b4d620_32 *v1;
    struct s_145b4d620_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b4d620_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x9fde1ac6, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 208);
    }
    v4 = local_10;
    *(ptr_u *)&g_14a951bc0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b4d6a0(void)
{
    struct s_145b4d6a0_32 *v1;
    struct s_145b4d6a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b4d6a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x27acc35b, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 208);
    }
    v4 = local_10;
    *(ptr_u *)&g_14a945388 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b4d720(void)
{
    struct s_145b4d720_32 *v1;
    struct s_145b4d720_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b4d720_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xe63a0d71, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 208);
    }
    v4 = local_10;
    *(ptr_u *)&g_14ab7f680 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b4d7a0(void)
{
    struct s_145b4d7a0_32 *v1;
    struct s_145b4d7a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b4d7a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x6d766374, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 112);
    }
    v4 = local_10;
    *(ptr_u *)&g_14a4bbff0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b4d820(void)
{
    struct s_145b4d820_32 *v1;
    uint64_t v2, v4;
    struct s_145b4d820_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x209f322e, 1);
    sub_144fd9dd0(&local_18, sub_144fc99c0(0, 5, 46), 46);
    v3 = (struct s_145b4d820_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 24);
    }
    v4 = local_18;
    *(ptr_u *)&g_1476d54e8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b4d8a0(void)
{
    struct s_145b4d8a0_32 *v1;
    uint64_t v2, v4;
    struct s_145b4d8a0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xf1fbf843, 1);
    sub_144fd9dd0(&local_18, sub_144fc99c0(0, 5, 67), 67);
    v3 = (struct s_145b4d8a0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 168);
    }
    v4 = local_18;
    *(ptr_u *)&g_1476d5528 = v3;
    sub_144fd9d80(v4);
    return;
}

struct s_144fd9d80_16 *sub_145b4d920(void)
{
    struct s_145b4d920_32 *v1;
    uint64_t v2, v4;
    struct s_145b4d920_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x3646a35d, 32);
    sub_144fd9dd0(&local_18, sub_144fc99c0(0, 5, 93), 93);
    v3 = (struct s_145b4d920_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 24);
    }
    v4 = local_18;
    *(ptr_u *)&g_1476d5530 = v3;
    return (struct s_144fd9d80_16 *)sub_144fd9d80(v4);
}
