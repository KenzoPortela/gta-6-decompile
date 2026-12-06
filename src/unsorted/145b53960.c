#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b53960.h"
#include "unsorted/140007980.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140bb5230.h"
#include "unsorted/140c9b750.h"
#include "unsorted/140e12db0.h"
#include "unsorted/1411c7c20.h"
#include "unsorted/141267580.h"
#include "unsorted/1416cbe00.h"
#include "unsorted/141895e90.h"
#include "unsorted/141d02bb0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450cc300.h"

void sub_145b53960(void)
{
    sub_145b53a20();
    sub_145b53aa0();
    sub_145b539a0();
    sub_145b53b20();
    sub_140e12db0(&g_149e713a4, 0x443b5f90, 1.0f); return;
}

void sub_145b539a0(void)
{
    struct s_145b539a0_32 *v1;
    struct s_145b539a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b539a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xb4ab47b7, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 16);
    }
    v4 = local_10;
    *(ptr_u *)&g_149e71458 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b53a20(void)
{
    struct s_145b53a20_32 *v1;
    struct s_145b53a20_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b53a20_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xd0d60b39, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 56);
    }
    v4 = local_10;
    *(ptr_u *)&g_149e71c90 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b53aa0(void)
{
    struct s_145b53aa0_32 *v1;
    struct s_145b53aa0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b53aa0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x4dd895fe, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 48);
    }
    v4 = local_10;
    *(ptr_u *)&g_149e71c98 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b53b20(void)
{
    struct s_145b53b20_32 *v1;
    uint64_t v2, v4;
    struct s_145b53b20_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x2f3fca56, 1);
    sub_144fd9dd0(&local_18, sub_144fc99c0(0, 5, 86), 86);
    v3 = (struct s_145b53b20_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 96);
    }
    v4 = local_18;
    *(ptr_u *)&g_149e71c88 = v3;
    sub_144fd9d80(v4);
    return;
}
