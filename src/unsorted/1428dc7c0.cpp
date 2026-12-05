#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428dc7c0.h"
#include "unsorted/140057650.h"
#include "unsorted/14006dc20.h"
#include "unsorted/1400906e0.h"
#include "unsorted/1401a3710.h"
#include "unsorted/140340810.h"
#include "unsorted/1404bfe40.h"
#include "unsorted/140634180.h"
#include "unsorted/1406e80b0.h"
#include "unsorted/1410bcfb0.h"
#include "unsorted/142493550.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144faf600.h"
#include "unsorted/144faf710.h"
#include "unsorted/145acf480.h"
#include "unsorted/145be0850.h"
#include "unsorted/145be09d0.h"

void sub_1428dc7c0(void)
{
    sub_1428dcb00(); return;
}

void sub_1428dc7d0(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_147b9a168))->dtor(); return;
}

void sub_1428dc7e0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147b9a854;
    if (v1 != 0) {
        v2 = (void *)&g_147b9a8c0;
        v3 = (uint64_t)v1 << 7;
        do {
            sub_144e3af50(v2);
            v2 = ((char *)(v2)) + 128;
            v3 = v3 - 128;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_147b9a850 = 832;
    return;
}

struct class_14659e650 *sub_1428dc820(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146948620));
}

void sub_1428dc830(void)
{
    struct s_145acf480_0 *v1;

    v1 = (struct s_145acf480_0 *)sub_144d9c160(52);
    if (v1 != NULL) {
        sub_145acf480(v1);
    }
    return;
}

void sub_1428dc860(uint64_t a1, struct s_145acf480_0 *a2)
{
    if (a2 != NULL) {
        sub_145acf480(a2); return;
    }
    return;
}

struct class_14659e650 *sub_1428dc870(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146948390));
}

void sub_1428dc880(void)
{
    struct s_145be0850_0 *v1;

    v1 = (struct s_145be0850_0 *)sub_144d9c160(1516);
    if (v1 != NULL) {
        sub_145be0850(v1);
    }
    return;
}

void sub_1428dc8b0(uint64_t a1, struct s_145be0850_0 *a2)
{
    if (a2 != NULL) {
        sub_145be0850(a2); return;
    }
    return;
}

struct class_14659e650 *sub_1428dc8c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469481b0));
}

void sub_1428dc8d0(void)
{
    struct s_1428dc910_0 *v1;

    v1 = (struct s_1428dc910_0 *)sub_144d9c160(224);
    if (v1 != NULL) {
        sub_1428dc910(v1);
    }
    return;
}

void sub_1428dc900(uint64_t a1, struct s_1428dc910_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1428dc910(a2); return;
}

struct s_1428dc910_0 *sub_1428dc910(struct s_1428dc910_0 *a1)
{
    a1->f0x0_64 = 0x3ecccccd3dcccccd;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0x3ecccccd3dcccccd;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0x3ecccccd3dcccccd;
    *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0x3ecccccd3dcccccd;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0x3ecccccd3dcccccd;
    *(uint128_u *)(((char *)((void *)a1)) + 136) = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0x3ecccccd3dcccccd;
    *(uint128_u *)(((char *)((void *)a1)) + 168) = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_64 = 0x3ecccccd3dcccccd;
    *(uint128_u *)(((char *)((void *)a1)) + 200) = 0;
    a1->f0xd8_64 = 0;
    return a1;
}

struct class_14659e650 *sub_1428dc9a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146947ee0));
}

void sub_1428dc9b0(void)
{
    struct s_1428dc9b0_32 *v1;

    v1 = (struct s_1428dc9b0_32 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->f0x0_64 = 0x3ecccccd3dcccccd;
        v1->f0x18_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return;
}

uint128_t sub_1428dc9f0(uint128_t a1, struct s_1428dc9f0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0x3ecccccd3dcccccd;
        a2->f0x18_64 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_1428dca10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146947d30));
}

void sub_1428dca20(void)
{
    struct s_145be09d0_0 *v1;

    v1 = (struct s_145be09d0_0 *)sub_144d9c160(532);
    if (v1 != NULL) {
        sub_145be09d0(v1);
    }
    return;
}

void sub_1428dca50(uint64_t a1, struct s_145be09d0_0 *a2)
{
    if (a2 != NULL) {
        sub_145be09d0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_1428dca60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146947a30));
}

void sub_1428dca70(void)
{
    struct s_1428dca70_32 *v1;
    v256_t v2, v3;

    v1 = (struct s_1428dca70_32 *)sub_144d9c160(76);
    if (v1 != NULL) {
        v2 = *(v256_t *)&g_14615f520;
        v3 = *(v256_t *)&g_14615f540;
        v1->f0x48_32 = 200;
        *(v256_u *)v1 = v2;
        *(v256_u *)(((char *)((void *)v1)) + 32) = v3;
        v1->f0x40_64 = 0x80000000800;
    }
    return;
}

void sub_1428dcac0(uint64_t a1, struct s_1428dcac0_1 *a2)
{
    v256_t v1, v2;

    if (a2 != NULL) {
        v1 = *(v256_t *)&g_14615f520;
        v2 = *(v256_t *)&g_14615f540;
        a2->f0x48_32 = 200;
        *(v256_u *)a2 = v1;
        *(v256_u *)(((char *)((void *)a2)) + 32) = v2;
        a2->f0x40_64 = 0x80000000800;
    }
    return;
}

void sub_1428dcb00(void)
{
    struct s_144faf600_0 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;

    v1 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b9a098));
    if (v1 != NULL) {
        sub_144faf600(v1);
        *(uint64_u *)&g_147b9a098 = 0;
    }
    v2 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b9a0a0));
    if (v2 != NULL) {
        sub_144faf600(v2);
        *(uint64_u *)&g_147b9a0a0 = 0;
    }
    v3 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b9a0a8));
    if (v3 != NULL) {
        sub_144faf600(v3);
        *(uint64_u *)&g_147b9a0a8 = 0;
    }
    sub_142495980(((struct s_140a8c260_32 *)(&g_147b9a098))); return;
}
