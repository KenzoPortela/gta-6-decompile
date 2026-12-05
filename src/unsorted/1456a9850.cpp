#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a9850.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400738c0.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140151770.h"
#include "unsorted/140155f70.h"
#include "unsorted/1401621c0.h"
#include "unsorted/140188d30.h"
#include "unsorted/141b2b2f0.h"
#include "unsorted/143cb2460.h"
#include "unsorted/144f21090.h"
#include "unsorted/1455060a0.h"

void sub_1456a9850(struct s_1456a9850_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x12c_32;
    if (v1 == 0) {
        sub_1456a98c0(a1, a2, a3); return;
    }
    v2 = (void *)a1->f0x130_64;
    v3 = v2;
    for (;;) {
        if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3)   != 0) break;
        v3 = ((char *)(v3)) + 16;
        a2 = (uint32_t)a2;
        if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) {
            sub_1456a98c0(a1, a2, a3); return;
        }
    }
    return;
}

void sub_1456a98c0(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2;

    VCALL(a1, 5)(a1, a3);
    v1 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v2 = *(uint8_t *)(g_14abbf40b + v1);
    if (v2 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v1) + v2) << 1)) = 0xffff;
    }
    sub_1456a99d0(a3); return;
}

void sub_1456a9920(struct s_1456a9920_0 *a1, struct s_1456a9920_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    ((struct class_1465a4230 *)((struct class_1465a4230 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void sub_1456a9970(struct s_1456a9970_0 *a1, uint64_t a2)
{
    sub_1456a9990(a1->f0x4_32, ((struct s_1456a9990_1 *)(a1->f0x8_64)), a2); return;
}

void sub_1456a9990(int32_t a1, struct s_1456a9990_1 *a2, uint64_t a3)
{
    struct s_1456a9990_32 *v1;
    struct s_1456a9990_33 *v2;
    uint32_t v3;

    if (a1 >= 36) {
        v1 = (struct s_1456a9990_32 *)a2->f0x118_64;
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaef8));
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void sub_1456a99d0(uint64_t a1)
{
    uint64_t v1;
    struct s_1456a99d0_32 *v2;

    v1 = sub_144f21090(((void *)(a1)), 35);
    if (a1 != 0 && (uint8_t)v1 == 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaef8));
        sub_1455060a0(v2, ((void *)(a1)));
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, ((void *)(a1))); return;
        }
    }
    return;
}
