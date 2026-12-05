#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ccfb60.h"
#include "unsorted/140001000.h"
#include "unsorted/1407c7bb0.h"
#include "unsorted/1410a3130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/144fefc00.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1451fb610.h"
#include "unsorted/1454b5ec0.h"
#include "unsorted/145507240.h"
#include "unsorted/1458d0b00.h"

void sub_145ccfb60(struct s_145ccfb60_0 *a1, uint32_t a2)
{
    struct s_145ccfb60_32 *v1, *v5;
    uint32_t v2;
    uint64_t v3, v7;
    struct s_145ccfb60_33 *v4, *v6;
    uint64_t local_48;

    sub_144fc9930(&local_48, 0);
    v1 = (struct s_145ccfb60_32 *)sub_144d9c140(8, (uint64_t)a2 << 5);
    sub_144fd9d80(local_48);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = (struct s_145ccfb60_33 *)(a1->f0x8_64 + 20);
        v5 = v1;
        v6 = v4;
        v7 = v3;
        do {
            if (v5 != NULL) {
                v5->f0x10_8 = *(uint8_t *)((void *)v6 - 4);
                *(uint128_u *)v5 = *(uint128_u *)((void *)v6 - 20);
                sub_1451fb610((void *)v5 + 20, v6);
                v5->f0x18_32 = v6->f0x4_32;
            }
            v5 = (void *)v5 + 32;
            v6 = (void *)v6 + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
        do {
            sub_144fefc30(v4);
            v4 = (void *)v4 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

int8_t sub_145ccfc40(struct s_145ccfc40_0 *a1, struct s_145ccfc40_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v7;
    bool v6;
    uint64_t v8, v9;

    v1 = a1->f0x0_32 - 1;
    do {
        v2 = a1->f0x8_32;
        for (;;) {
            v3 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v2 & v1) << 2));
            if (v3 != v2) break;
            v4 = v2 + 1;
            v5 = a1->f0x8_32;
            v6 = v2 == v5;
            a1->f0x8_32 = v6 ? v4 : v5;
            v7 = v6 ? (uint64_t)v2 : (uint64_t)v5;
            if (v2 == v5) {
                v8 = v7 & v1;
                v9 = a1->f0x18_64 + (v8 << 5);
                *(uint8_t *)(v9 + 16) = a2->f0x10_8;
                *(uint128_u *)v9 = *(uint128_u *)a2;
                sub_1410a35f0(v9 + 20, (void *)a2 + 20);
                *(uint32_u *)(v9 + 24) = a2->f0x18_32;
                *(uint32_u *)(a1->f0x10_64 + (v8 << 2)) = v4;
                return v3 == v2;
            }
            v2 = v7;
        }
    } while (v3 >= v2);
    return v3 == v2;
}

int8_t sub_145ccfce0(struct s_145ccfce0_0 *a1, struct s_145ccfce0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    bool v7;
    uint64_t v8, v9;
    void *v10;
    uint8_t v11;

    v1 = a1->f0x0_32;
    v2 = v1 - 1;
    for (;;) {
        v3 = a1->f0x4_32;
        v4 = v3 + 1;
        v5 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 & v2) << 2));
        if (v5 != v4) goto continue_145ccfd75;
        v6 = a1->f0x4_32;
        v7 = v3 == v6;
        a1->f0x4_32 = v7 ? v4 : v6;
        if (v3 == v6) {
            v8 = (uint32_t)(v7 ? (uint64_t)v3 : (uint64_t)v6) & v2;
            v9 = a1->f0x18_64 + (v8 << 5);
            a2->f0x10_8 = *(uint8_t *)(v9 + 16);
            *(uint128_u *)a2 = *(uint128_u *)v9;
            sub_144fefc00((void *)a2 + 20, v9 + 20);
            a2->f0x18_32 = *(uint32_u *)(v9 + 24);
            v10 = (void *)a1->f0x10_64;
            *(uint32_u *)(v10 + (v8 << 2)) = v3 + v1;
            v11 = 1;
            break;
        }
    continue_145ccfd75:
        if (v4 > v5) {
            v11 = 0;
            break;
        }
    }
    return v11;
}

void *sub_145ccfd80(struct s_145ccfd80_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v3, v6, v7, v8;
    struct s_145ccfd80_32 *v4;
    struct s_145ccfd80_33 *v5;

    if (a2 == a3) {
        return a2;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = (v2 << 5) + (uint64_t)v1;
    if (v3 != (uint64_t)a3) {
        v4 = a3 + 20;
        v5 = a2 + 20;
        for (;;) {
            *(uint8_t *)((void *)v5 - 4) = *(uint8_t *)((void *)v4 - 4);
            *(uint128_u *)((void *)v5 - 20) = *(uint128_u *)((void *)v4 - 20);
            sub_144fefc00(v5, v4);
            v5->f0x4_32 = v4->f0x4_32;
            if ((uint64_t)v4 + 12 != v3) {
                v4 = (void *)v4 + 32;
                v5 = (void *)v5 + 32;
            } else {
                break;
            }
        }
        v2 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    }
    v6 = (uint64_t)a3 - (uint64_t)a2;
    v7 = (v6 >> 5) & 0xffffffff;
    if (v7 != 0) {
        v8 = -(v7 << 5);
        do {
            sub_144fefc30(v1 + (v2 << 5) + 20 + v8);
            v8 = v8 + 32;
        } while (v8 != 0);
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)v2 - (uint32_t)(v6 >> 5);
    return a2;
}

void sub_145ccfe50(struct s_145ccfe50_0 *a1, struct s_145ccfe50_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_145ccfb60(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + ((uint64_t)(uint32_t)v2 << 5);
        *(uint8_t *)(v4 + 16) = a2->f0x10_8;
        *(uint128_u *)v4 = *(uint128_u *)a2;
        sub_1454b5ec0(v4 + 20, (void *)a2 + 20);
        *(uint32_u *)(v4 + 24) = a2->f0x18_32;
    }
    return;
}
