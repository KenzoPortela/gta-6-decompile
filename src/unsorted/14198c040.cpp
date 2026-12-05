#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14198c040.h"
#include "unsorted/140007980.h"
#include "unsorted/140040120.h"
#include "unsorted/14004c030.h"
#include "unsorted/1402af170.h"
#include "unsorted/1403d5e50.h"
#include "unsorted/141966150.h"
#include "unsorted/141a5e350.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145290580.h"
#include "unsorted/145791040.h"

uint64_t class_14659d550__vf5(uint64_t a1, struct s_14198c080_1 *a2)
{
    struct s_14198c080_0 *v1;

    v1 = (struct s_14198c080_0 *)sub_144e8f430(((char *)((void *)a2)) + 16, *(uint32_u *)&g_14999e8a4);
    if (v1 == NULL) {
        v1 = (struct s_14198c080_0 *)sub_14198c1b0(a2);
        sub_14198c080(v1, a2);
    }
    return (uint64_t)v1;
}

void sub_14198c080(struct s_14198c080_0 *a1, struct s_14198c080_1 *a2)
{
    uint64_t v1, v3, v6;
    struct s_14198c080_32 *v2;
    struct s_141a5e480_0 *v4;
    uint32_t v5;
    void *v7;

    a1->f0x18_64 = (uint64_t)a2;
    v1 = a2->f0x60_64;
    if ((uint8_t)sub_14198c140(v1) == 0) {
        return;
    }
    v2 = (struct s_14198c080_32 *)sub_14198c290(v1);
    if (v2->f0x8_16 == 0) {
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_141a5e480_0 *)sub_14198c300();
        if (v4 != NULL) {
            sub_141a5e480(v4);
            sub_141a5e510(((struct s_141a5e510_0 *)(v4)), ((struct s_141a5e510_1 *)(*(uint64_u *)(v2->f0x0_64 + (v3 << 3)))));
            v5 = a1->f0xc_32;
            if (v5 != a1->f0x8_32) {
                v6 = v5;
            } else {
                sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 8)), (v5 < 2 ? 1 : v5 >> 1) + v5);
                v6 = a1->f0xc_32;
            }
            v7 = (void *)a1->f0x10_64;
            a1->f0xc_32 = v6 + 1;
            *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v4;
        }
        v3 = v3 + 1;
        if (v3 >= v2->f0x8_16) break;
    }
    return;
}

int8_t sub_14198c140(uint64_t a1)
{
    uint16_t v1;
    void *v2, *v6, *v8;
    uint64_t v3, v4, v5, v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_14999e8e0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14999e8d8;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3));
        v7 = *(uint64_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 24 : v4;
    } while ((int64_t)v3 > 0);
    v8 = ((char *)(v2)) + (uint64_t)v1 * 24;
    if (v4 != (uint64_t)v8) {
        if (*(uint64_u *)v4 == a1) {
            return 1;
        }
    }
    return 0;
}

void *sub_14198c1b0(void *a1)
{
    struct s_14198c1b0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    if (sub_144e8f430(((char *)(a1)) + 16, *(uint32_u *)&g_14999e8a4) == 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e890));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_14659d550 *)((struct class_14659d550 *)v8))->ctor_2();
                sub_145290d80(sub_144e3bfa0(a1), v8);
                return v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return NULL;
}

struct class_14659d550 *class_14659d550::ctor_2()
{
    this->vt = ((struct class_14659d550_vtbl *)((void *)&g_14659d550));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 17) = 0;
    return this;
}

void *sub_14198c290(uint64_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5, v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_14999e8e0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14999e8d8;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3));
        v7 = *(uint64_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 24 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 24 && *(uint64_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

void *sub_14198c300(void)
{
    struct s_14198c300_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e888));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
