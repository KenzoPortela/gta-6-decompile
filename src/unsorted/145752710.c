#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145752710.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140040480.h"
#include "unsorted/1401cb460.h"
#include "unsorted/140358c00.h"
#include "unsorted/1404933f0.h"
#include "unsorted/1405db320.h"
#include "unsorted/1405dc890.h"
#include "unsorted/1407b0760.h"
#include "unsorted/140b4c230.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/14134b5d0.h"
#include "unsorted/1414a55d0.h"
#include "unsorted/142404dc0.h"
#include "unsorted/144854850.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/145213fe0.h"
#include "unsorted/145320c60.h"
#include "unsorted/14589e610.h"

void sub_145752710(struct s_145752710_0 *a1)
{
    struct s_145752710_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_145320c60_0 *v4;
    uint8_t local_28[16];

    v1 = *(ptr_u *)&g_147599c78;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x8_64 != 0 || a1->f0x18_64 == 0) {
        return;
    }
    v2 = a1->f0x20_32 - 1;
    if (v2 >= 4) {
        return;
    }
    *(uint128_t *)local_28 = 0;
    sub_1457527b0(v1->f0xc_32, *(uint32_u *)(g_1461e0128 + ((uint64_t)v2 << 2)), (void *)a1 + 8, local_28);
    sub_1407b0760(local_28);
    v3 = *(uint64_u *)&local_28[8];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = (struct s_145320c60_0 *)a1->f0x8_64;
    if (v4 != NULL) {
        sub_145320c60(v4, 0xe865cde8, 1.0f);
    }
    return;
}

void sub_1457527b0(uint32_t a1, uint32_t a2, void *a3, struct s_144854850_2 *a4)
{
    struct s_1457527b0_32 *v1;
    uint32_t v2, v3;
    struct s_1414a55d0_0 *v4;
    struct s_1457527b0_33 *v5;
    uint8_t local_48[20];

    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0xffffffff00000000;
    *(uint32_u *)&local_48[16] = 0;
    sub_145752880(local_48, (uint64_t)a1 | 0xffffffff00000000);
    v1 = *(ptr_u *)local_48;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_14134b5d0(v1, a2);
    if ((int32_t)v2 < 0 || v1->f0xd_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 21);
    }
    v4 = (struct s_1414a55d0_0 *)sub_144dd3550(sub_144ddb100(6), v3, 3);
    if (v4 != NULL) {
        sub_1414a55d0(v4, a3, 0, a4, 0xffffffff, 1);
        v5 = *(ptr_u *)a3;
        if (v5 != NULL) {
            v5->f0x3a4_32 = a2;
            v5->f0x3a8_32 = (uint32_t)sub_144e66270(a1);
        }
    }
    return;
}

void sub_145752880(struct s_145752880_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_145752880_32 *v3;
    uint64_t local_20;

    v1 = sub_144e66270((uint32_t)a2);
    v2 = a1->f0x8_32;
    if (((v2 != (uint32_t)v1) | (v2 == 0)) == 0) {
        v3 = (struct s_145752880_32 *)sub_144ddb100(6);
        if (*(uint32_u *)(g_14ab7f610 + ((int64_t)(int32_t)v3->f0xac_32 << 2)) == a1->f0x10_32) {
            return;
        }
        a1->f0x0_64 = 0;
        a1->f0xc_64 = 0xffffffff;
        v1 = (uint32_t)v1;
    }
    a1->f0x8_32 = v1;
    sub_145213fe0((uint8_t)a2, a2 >> 32, &local_20);
    sub_14589e610(a1, local_20); return;
}
