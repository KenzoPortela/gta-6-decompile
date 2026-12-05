#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a3e440.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/140060340.h"
#include "unsorted/140103a80.h"
#include "unsorted/1406c5930.h"
#include "unsorted/14093eb90.h"
#include "unsorted/140a0e140.h"
#include "unsorted/140afe9c0.h"
#include "unsorted/144f47bd0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1452c9f00.h"

uint64_t class_1465462d0::vf6(struct s_140103a80_32 *a2, struct s_140031d50_32 *a3, uint64_t a4)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_141a3e440_32 *v4;
    struct class_1465462d0 *v5;
    uint8_t local_f8[40];
    uint8_t local_d0[8];

    *(uint32_u *)local_d0 = 18;
    v1 = this->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = ((struct s_140060340_1 *)(*(ptr_u *)(((char *)((void *)this)) + v2 + 16)));
        if ((uint8_t)sub_140a0e140(a2, ((struct s_140007c20_0 *)(a3->f0x170_64)), v4->f0x38_32, (a4 & 0xffffffffffffff00) | 1) != 0) {
            *(ptr_u *)(local_f8 + ((uint64_t)v3 << 3) + 48) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 + 8;
        a4 = __clobbered_r9;
    } while ((uint64_t)v1 << 3 != v2);
    *(uint32_u *)&local_d0[4] = v3;
    if (v3 != 0) {
        v5 = (struct class_1465462d0 *)sub_144f97130(168);
        v5->vt = ((struct class_1465462d0_vtbl *)((void *)&g_1465462d0));
        v5->f0x8_64 = 18;
        v5->f0xa0_8 = 0;
        sub_141a3e500(((struct s_140001550_33 *)(((char *)((void *)v5)) + 8)), ((struct s_140001550_33 *)(local_d0)));
    } else {
        v5 = NULL;
    }
    return (uint64_t)v5;
}

void sub_141a3e500(struct s_141a3e500_0 *a1, struct s_141a3e500_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((uint64_t)(sub_141a3e550(((struct s_141a3e550_0 *)(*(uint64_u *)(((char *)((void *)a2)) + v2 + 8))))));
        if (v3 != 0) {
            v4 = a1->f0x4_32;
            a1->f0x4_32 = v4 + 1;
            *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v4 << 3) + 8) = v3;
        }
        v2 = v2 + 8;
    } while ((uint64_t)v1 << 3 != v2);
    return;
}

struct s_141a3e580_0 *sub_141a3e550(struct s_141a3e550_0 *a1)
{
    struct s_141a3e580_0 *v1;

    v1 = (struct s_141a3e580_0 *)sub_1452c9f10(((struct s_14002cb00_35 *)(a1->f0x50_64)));
    if (v1 != NULL) {
        sub_141a3e580(v1, a1);
    }
    return v1;
}

void sub_141a3e580(struct s_141a3e580_0 *a1, struct s_141a3e580_1 *a2)
{
    void *v1, *v2, *v4, *v5;
    v256_t v3, v6, v7;
    uint8_t v8;
    struct s_141a3e580_32 *v9, *v10;
    uint32_t v11;

    v1 = (void *)a2->f0x48_64;
    v2 = (void *)a1->f0x48_64;
    v3 = *(v256_u *)v1;
    *(v256_u *)(((char *)(v2)) + 16) = *(v256_u *)(((char *)(v1)) + 16);
    *(v256_u *)v2 = v3;
    v4 = (void *)a2->f0x48_64;
    v5 = (void *)a1->f0x48_64;
    v6 = *(v256_u *)(((char *)(v4)) + 48);
    *(v256_u *)(((char *)(v5)) + 64) = *(v256_u *)(((char *)(v4)) + 64);
    *(v256_u *)(((char *)(v5)) + 48) = v6;
    v7 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)a1 = v7;
    a1->f0x40_16 = a2->f0x40_16;
    v8 = (a1->f0x8c_8 & 0xfe) | (a2->f0x8c_8 & 1);
    a1->f0x8c_8 = v8;
    a1->f0x8c_8 = (v8 & 0xfd) | (a2->f0x8c_8 & 2);
    v9 = (struct s_141a3e580_32 *)a2->f0x50_64;
    v10 = (struct s_141a3e580_32 *)a1->f0x50_64;
    if (v10 == v9) {
        sub_141a3e680(((struct s_140944680_1 *)(a1)), a2);
        sub_141a3e6d0(a1, a2); return;
    }
    if (v9 != NULL) {
        v9->f0x10_32 = v9->f0x10_32 + 1;
        v10 = (struct s_141a3e580_32 *)a1->f0x50_64;
    }
    if (v10 != NULL) {
        v11 = v10->f0x10_32;
        v10->f0x10_32 = v11 - 1;
        if (v11 == 1) {
            VCALL(v10, 0)(v10, 1);
        }
    }
    a1->f0x50_64 = (uint64_t)v9;
    sub_141a3e680(((struct s_140944680_1 *)(a1)), a2);
    sub_141a3e6d0(a1, a2); return;
}

void sub_141a3e680(struct s_141a3e680_0 *a1, struct s_141a3e680_1 *a2)
{
    uint32_t v1;

    if (a2->f0x50_64 == 0 || (void *)a2 == a1) {
        return;
    }
    a1->f0x74_32 = 0;
    v1 = a2->f0x74_32;
    if (v1 != 0) {
        if (a1->f0x70_32 < v1) {
            a1->f0x70_32 = v1;
        }
        memcpy(((char *)((void *)a1)) + 120, ((char *)((void *)a2)) + 120, (uint64_t)v1 << 2);
        a1->f0x74_32 = v1;
    }
    return;
}

void sub_141a3e6d0(struct s_141a3e6d0_0 *a1, struct s_141a3e6d0_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    v256_t v4;

    if (a2->f0x50_64 != 0) {
        if (*(uint16_u *)(a1->f0x50_64 + 108) != 0) {
            v1 = 0;
            do {
                v2 = ((uint64_t)(sub_140aff660(((void *)(a2->f0x48_64)), v1)));
                v3 = ((uint64_t)(sub_144f48a00(((void *)(a1->f0x48_64)), v1)));
                v4 = *(v256_u *)v2;
                v5 = v1 + 1;
                *(v256_u *)(v3 + 16) = *(v256_u *)(v2 + 16);
                *(v256_u *)v3 = v4;
                v1 = v5;
            } while (v1 < *(uint16_u *)(a1->f0x50_64 + 108));
        }
    }
    return;
}
