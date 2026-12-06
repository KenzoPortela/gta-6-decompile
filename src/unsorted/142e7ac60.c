#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e7ac60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140051a80.h"
#include "unsorted/140051aa0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14010e990.h"
#include "unsorted/14012b6c0.h"
#include "unsorted/14017dc60.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144f677a0.h"
#include "unsorted/144feb6a0.h"

void sub_142e7ac60(struct s_142e7ac60_0 *a1)
{
    uint32_t v1;
    struct s_142e7ac60_32 *v2;

    while (a1->f0x19f8_32 != 0) {
        v1 = a1->f0x19f4_32;
        v2 = *(ptr_u *)*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)(v1 == 299 ? 0 : v1 + 1) << 3) + 4240);
        VCALL(v2, 4)(v2);
        sub_144f678f0(a1, v2, 0);
    }
    *(uint64_u *)&g_147ed0448 = 0;
    return;
}

int8_t sub_142e7acd0(struct s_142e7acd0_0 *a1)
{
    uint8_t v1;
    struct s_142e7acd0_32 *v2;
    struct s_142e7acd0_33 *v3;

    v1 = 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_142e7acd0_32 *)a1->f0x48_64;
    if (((v2 == NULL) | ((a1->f0x154_8 & 1) == 0)) == 0) {
        v3 = (struct s_142e7acd0_33 *)v2->f0x20_64;
        if (v3 != NULL && (v3->f0x52_8 & 1) != 0) {
            v1 = 0;
        }
    }
    return v1;
}

int8_t sub_142e7ad10(uint64_t a1)
{
    uint64_t v1, v2, v5;
    struct s_142e7ad10_33 *v3;
    struct s_142e7ad10_35 *v4;
    uint16_t v6;
    uint32_t v7;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        v2 = 0;
        return sub_14012b850(v2);
    }
    v3 = *(ptr_u *)v1;
    if (v3 == NULL) {
        v2 = 0;
        return sub_14012b850(v2);
    }
    v4 = *(ptr_u *)(v3->f0x8_64 + 32);
    if (v4 == NULL) {
        v2 = 0;
        return sub_14012b850(v2);
    }
    v5 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) != 0xfffe && v4->f0x10_8 == 6) {
        v6 = (uint16_t)sub_1403dc2f0(v3, v5);
        if (v6 == 0xffff || v6 >= v4->f0x9a_16) {
            v2 = 0;
            return sub_14012b850(v2);
        }
        v4 = *(ptr_u *)(v4->f0x70_64 + ((uint64_t)v6 << 3));
        if (v4 == NULL) {
            v2 = 0;
            return sub_14012b850(v2);
        }
    }
    v7 = a1 >> 48;
    v2 = VCALL(v4, 9)(v4, v7 != 0xffff ? v7 : 0);
    return sub_14012b850(v2);
}

void sub_142e7adc0(uint64_t a1, struct s_142e7adc0_1 *a2)
{
    struct s_142e7adc0_32 *v1;
    struct s_142e7adc0_34 *v2, *v4;
    uint64_t v3;
    uint32_t v5;

    v1 = (struct s_142e7adc0_32 *)sub_144e258f0(a2);
    if (v1 == NULL) {
        v1 = (struct s_142e7adc0_32 *)a2->f0x38_64;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = *(ptr_u *)(v1->f0x8_64 + 32);
    v3 = sub_144febb80(a1) + 320;
    v4 = *(ptr_u *)v3;
    if (v4 == v2) {
        return;
    }
    if (v2 != NULL) {
        v5 = atomic_add32((uint64_t)&v2->f0x3c_32, 1);
        v4 = *(ptr_u *)v3;
    }
    if (v4 != NULL) {
        sub_14017dc60(v4, 1);
    }
    *(ptr_u *)v3 = v2;
    return;
}

void sub_142e7ae30(void)
{
    struct s_142e7ac60_0 *v1;
    uint64_t v2;
    struct s_1421b9400_0 *v3;

    v1 = *(ptr_u *)&g_147ed0450;
    if (v1 != NULL) {
        sub_142e7ac60(v1);
        v2 = *(uint64_u *)&g_147ed0450;
        if (v2 != 0) {
            sub_144d9c130(v2, 8);
        }
        *(uint64_u *)&g_147ed0450 = 0;
    }
    v3 = *(ptr_u *)&g_147ed0458;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        sub_144d9c130(v3, 56);
    }
    *(uint64_u *)&g_147ed0458 = 0;
    return;
}
