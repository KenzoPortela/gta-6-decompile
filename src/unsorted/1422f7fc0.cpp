#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f7fc0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140008d70.h"
#include "unsorted/140057650.h"
#include "unsorted/140a78d40.h"
#include "unsorted/14100c980.h"
#include "unsorted/141033690.h"
#include "unsorted/1411cf130.h"
#include "unsorted/1416a8970.h"
#include "unsorted/141b17990.h"
#include "unsorted/141cbf850.h"
#include "unsorted/1422e4080.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

uint64_t sub_1422f7fc0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146860198 : 0;
}

void sub_1422f7fe0(void)
{
    struct s_141cbf850_0 *v1;

    v1 = (struct s_141cbf850_0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        sub_141cbf850(v1);
    }
    return;
}

void sub_1422f8010(uint64_t a1, struct s_141cbf850_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141cbf850(a2); return;
}

void sub_1422f8020(uint64_t a1, struct s_1416a8970_0 *a2)
{
    sub_1416a8970(a2); return;
}

uint64_t sub_1422f8030(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146860190 : 0;
}

void sub_1422f8050(void)
{
    struct class_146625940 *v1;

    v1 = (struct class_146625940 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->vt = ((struct class_146625940_vtbl *)((void *)&g_146625940));
        v1->f0x10_64 = (uint64_t)&g_1461af828;
        v1->f0x28_8 = 0;
    }
    return;
}

void sub_1422f80b0(uint64_t a1, struct class_146625940 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_64 = 0;
        *(uint128_u *)a2 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)a2))->ctor_14();
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->vt = ((struct class_146625940_vtbl *)((void *)&g_146625940));
        a2->f0x10_64 = (uint64_t)&g_1461af828;
        a2->f0x28_8 = 0;
    }
    return;
}

uint64_t sub_1422f8100(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686018c : 0;
}

uint64_t sub_1422f8120(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146860188 : 0;
}

void sub_1422f8140(void)
{
    struct class_146315ad0 *v1;

    v1 = (struct class_146315ad0 *)sub_144d9c160(304);
    if (v1 != NULL) {
        ((struct class_146315ad0 *)(v1))->ctor();
    }
    return;
}

void sub_1422f8170(uint64_t a1, struct class_146315ad0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146315ad0 *)(a2))->ctor(); return;
}

uint64_t sub_1422f8180(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146860184 : 0;
}

struct class_14659e650 *sub_1422f81a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685b528));
}

void sub_1422f81b0(uint64_t a1, struct s_1422e40a0_0 *a2)
{
    sub_1422e40a0(a2); return;
}

struct class_14659e650 *sub_1422f81c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685b3b8));
}

uint128_t sub_1422f81d0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(((char *)(a2)) + 9) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_1422f81f0(uint64_t a1, struct s_1422f82d0_0 *a2)
{
    sub_1422f8230(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 16)));
    sub_1422f82d0(a2); return;
}

uint64_t sub_1422f8210(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146860180 : 0;
}

void sub_1422f8230(struct s_1422f8230_0 *a1)
{
    uint32_t v1, v3, v4;
    void *v2;
    uint64_t v5;
    uint64_t local_20;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1;
        for (;;) {
            if (*(uint32_u *)v2 != 0 || *(uint32_u *)(((char *)(v2)) + 4) != 0 || *(uint32_u *)(((char *)(v2)) + 8) != 0 || *(uint32_u *)(((char *)(v2)) + 12) != 0) {
                *(uint128_u *)v2 = 0;
                v4 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v4;
                v3 = v4;
            }
            if (v3 == 0) break;
            v2 = ((char *)(v2)) + 24;
        }
    }
    v5 = a1->f0x8_64;
    sub_144fc9930(&local_20, 0);
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    return;
}

void sub_1422f82d0(struct s_1422f82d0_0 *a1)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_30;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            v5 = *(ptr_u *)(((char *)(v4)) + 56);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            *(ptr_u *)(((char *)(v4)) + 24) = (void *)&g_146317150;
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v4)) + 40))));
            *(ptr_u *)v4 = (void *)&g_146317150;
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v4)) + 16))));
            v3 = v3 + 80;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 6) != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_30);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1422f83a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685b2d8));
}

void sub_1422f83b0(void)
{
    struct class_146317120 *v1;

    v1 = (struct class_146317120 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_146317120 *)(v1))->ctor();
    }
    return;
}

void sub_1422f83e0(uint64_t a1, struct class_146317150 *a2)
{
    void *v1;

    v1 = *(ptr_u *)(((char *)((void *)a2)) + 56);
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    *(ptr_u *)(((char *)((void *)a2)) + 24) = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)(((char *)((void *)a2)) + 40))));
    a2->vt = ((struct class_146317150_vtbl *)((void *)&g_146317150));
    sub_144fb0750(((void *)(a2->f0x10_64))); return;
}

uint64_t sub_1422f8430(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686017c : 0;
}

uint64_t sub_1422f8450(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146860178 : 0;
}

uint64_t sub_1422f8470(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146860174 : 0;
}

uint64_t sub_1422f8490(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146860170 : 0;
}

uint64_t class_1461ab020__vf27(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686016c : 0;
}
