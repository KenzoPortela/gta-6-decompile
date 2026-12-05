#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a31e90.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140204a00.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/14044dba0.h"
#include "unsorted/14044dbd0.h"
#include "unsorted/14044dc50.h"
#include "unsorted/1406b9e30.h"
#include "unsorted/141653d80.h"
#include "unsorted/1417aa7d0.h"
#include "unsorted/1420acf80.h"
#include "unsorted/142ad5590.h"
#include "unsorted/142bf8980.h"
#include "unsorted/1440c9730.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145220e00.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145972db0.h"

void sub_141a31e90(struct s_142bfdcc0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint32_t v1;
    uint8_t local_38[32];

    v1 = ((uint32_t)a6 << 11) | (((uint32_t)a5 << 10) | (((uint32_t)a3 << 9) | a2)) | 0x100;
    if (a4 == 0) {
        sub_142bfdcc0(a1, 0, v1);
        sub_1440c9730(a1, (v1 >> 9) & 1, (uint8_t)((v1 >> 10) & 1), (uint8_t)((v1 >> 11) & 1)); return;
    }
    *(v256_u *)local_38 = *(v256_u *)a7;
    sub_141a31f30(a1, v1, ((struct s_1400548c0_2 *)(local_38)));
    return;
}

void sub_141a31f30(void *a1, uint32_t a2, struct s_141a31f30_2 *a3)
{
    struct class_1463245e0 *v1;
    uint32_t v2;
    uint64_t v3, v7, v8, v9;
    void *v4, *v5, *v6;

    v1 = (struct class_1463245e0 *)sub_144f97130(224);
    if (v1 == NULL) {
        return;
    }
    ((struct class_1463245e0 *)(v1))->ctor();
    sub_141a320e0(a1, v1);
    sub_14044dba0(v1);
    sub_14044dc50(v1);
    sub_14044dbd0(v1);
    v1->f0x14_32 = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c1ccd0)));
    v2 = *(uint32_u *)&g_147c1ccc4;
    if (v2 == *(uint32_u *)&g_147c1ccc0) {
        sub_145972db0((v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = *(uint32_u *)&g_147c1ccc4;
    } else {
        v3 = v2;
    }
    v4 = *(ptr_u *)&g_147c1ccc8;
    *(uint32_u *)&g_147c1ccc4 = v3 + 1;
    v5 = ((char *)(v4)) + (uint64_t)(uint32_t)v3 * 160;
    if (v4 != NULL) {
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(((char *)(v5)) + 8) = 0xffffffff;
        *(uint8_t *)(((char *)(v5)) + 20) = 0;
        *(v256_u *)(((char *)(v5)) + 104) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v5)) + 128) = v256(0, 0, 0, 0);
    }
    *(uint32_u *)(((char *)(v5)) + 16) = a2;
    *(uint32_u *)(((char *)(v5)) + 12) = 0x1ffff;
    sub_145302dc0(v5, ((struct s_1400016d0_33 *)(v1)));
    if (a3->f0x8_64 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c1ccd0))); return;
    }
    v6 = ((char *)(v5)) + 120;
    v7 = *(uint64_u *)v6;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)v5 + 39) & 0xfffffffffffffff0);
    }
    v8 = a3->f0x0_64;
    if (v8 == 0) {
        v9 = a3->f0x8_64;
        if (v9 == 0) {
            *(uint128_u *)(((char *)(v5)) + 104) = 0;
        } else {
            *(uint64_u *)(((uint64_t)v5 + 39) & 0xfffffffffffffff0) = v9;
            *(ptr_u *)(((char *)(v5)) + 104) = (void *)sub_1406b9e30;
            *(ptr_u *)(((char *)(v5)) + 112) = (void *)sub_145220e00;
        }
        *(uint64_u *)v6 = 0;
    } else {
        ((fn_t)a3->f0x10_64)(((uint64_t)v5 + 39) & 0xfffffffffffffff0, v8);
        *(uint64_u *)(((char *)(v5)) + 104) = a3->f0x8_64;
        *(uint64_u *)(((char *)(v5)) + 112) = a3->f0x10_64;
        *(uint64_u *)v6 = a3->f0x18_64;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c1ccd0))); return;
}

void sub_141a320e0(void *a1, struct class_1463245e0 *a2)
{
    sub_141a320f0(a1, a2); return;
}

void sub_141a320f0(void *a1, struct class_1463245e0 *a2)
{
    uint8_t local_448[48];

    ((struct class_14659fa50 *)((struct class_14659fa50 *)local_448))->ctor();
    if (a2 != NULL) {
        sub_142ad5590(a2);
    }
    *(ptr_u *)&local_448[40] = a2;
    sub_141653d80(((struct class_146307100 *)(local_448)), a1);
    return;
}
