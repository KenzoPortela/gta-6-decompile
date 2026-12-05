#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458fb150.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140073030.h"
#include "unsorted/140080df0.h"
#include "unsorted/14105c410.h"
#include "unsorted/14196a530.h"
#include "unsorted/1423018f0.h"
#include "unsorted/14238b760.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef6450.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145507240.h"

void sub_1458fb150(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_14105d0c0_0 *v1;
    struct s_1458fb150_32 *v2;

    sub_140004b40(&g_1476d0398);
    v1 = *(ptr_u *)a1;
    if (((a3 > 2) | (a4 ^ 1) | (v1 == NULL)) == 0) {
        v2 = (struct s_1458fb150_32 *)sub_1458fb4b0(v1, a2);
        if (v2 != NULL) {
            sub_14105d0c0(v1, v2->f0x10_32, *(uint32_u *)(g_1462051e4 + ((uint64_t)a3 << 2)));
        }
    }
    sub_144d9dab0(&g_1476d0398); return;
}

void sub_1458fb1d0(void *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a5;
    if ((~a2 | (a3 ^ 4)) != 0) {
        v2 = a3;
        if (a2 == 0) {
            sub_1458fb270(a1 + 8, v2, a4, v1); return;
        }
        if (a2 != 3) {
            if (a2 != 1) {
                return;
            }
            sub_1458fb270(a1 + 184, v2, a4, v1); return;
        }
    } else {
        sub_1458fb270(a1 + 8, 4, a4, v1);
        sub_1458fb270(a1 + 184, 4, a4, v1);
        v2 = 4;
    }
    sub_1458fb270(a1 + 288, v2, a4, v1); return;
}

void sub_1458fb270(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t local_18[21];

    if (a2 != 4) {
        if (a2 > 3) {
            return;
        }
        switch ((uint64_t)a2) {
        case 0:
            *(uint64_u *)&local_18[8] = 0;
            *(ptr_u *)local_18 = (void *)&g_1461cba10;
            *(uint32_u *)&local_18[16] = 1;
            v1 = (uint64_t)local_18;
            break;
        case 1:
            *(uint64_u *)&local_18[8] = 0;
            *(ptr_u *)local_18 = (void *)&g_1461cba10;
            *(uint32_u *)&local_18[16] = 2;
            v1 = (uint64_t)local_18;
            break;
        case 2:
            *(uint64_u *)&local_18[8] = 0;
            *(ptr_u *)local_18 = (void *)&g_1461cba10;
            *(uint32_u *)&local_18[16] = 3;
            v1 = (uint64_t)local_18;
            sub_1458fb350(a1, v1);
            return;
        case 3:
            *(uint64_u *)&local_18[8] = 0;
            *(ptr_u *)local_18 = (void *)&g_1461cba10;
            *(uint32_u *)&local_18[16] = 4;
            v1 = (uint64_t)local_18;
            sub_1458fb350(a1, v1);
            return;
        default:
            __unreachable();
        }
        *(uint8_t *)(v1 + 20) = a3;
        *(uint8_t *)(v1 + 21) = a4;
    } else {
        *(uint64_u *)&local_18[8] = 0;
        *(ptr_u *)local_18 = (void *)&g_1461cba10;
        *(uint32_u *)&local_18[16] = 5;
        *(uint8_t *)&local_18[20] = a3;
        v1 = (uint64_t)local_18;
    }
    sub_1458fb350(a1, v1);
    return;
}

void sub_1458fb350(void *a1, struct s_1458fb360_1 *a2)
{
    sub_1458fb360(a1 + 8, a2); return;
}

uint64_t sub_1458fb360(struct s_1458fb360_0 *a1, struct s_1458fb360_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_1458fb3e0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = (uint32_t)v2;
        v5 = v3 + v4 * 24;
        *(ptr_u *)v5 = (void *)&g_146317210;
        *(uint32_u *)(v5 + 8) = a2->f0x8_32;
        *(uint32_u *)(v5 + 12) = a2->f0xc_32;
        *(ptr_u *)v5 = (void *)&g_1461cba10;
        *(uint32_u *)(v5 + 16) = a2->f0x10_32;
        *(uint16_u *)(v5 + 20) = a2->f0x14_16;
        v2 = v4 * 3;
    }
    return v2;
}

void sub_1458fb3e0(struct s_1458fb3e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3;
    void *v6, *v7;
    uint64_t local_28;

    v1 = a2;
    sub_144fc9930(&local_28, 0);
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    sub_144fd9d80(local_28);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = a1->f0x8_64 + 16;
        v5 = 0;
        for (;;) {
            v6 = (void *)(v2 + v5);
            if (v6 != NULL) {
                *(ptr_u *)v6 = (void *)&g_146317210;
                v7 = (void *)(v4 + v5);
                *(uint32_u *)(v6 + 8) = *(uint32_u *)(v7 - 8);
                *(uint32_u *)(v6 + 12) = *(uint32_u *)(v7 - 4);
                *(ptr_u *)v6 = (void *)&g_1461cba10;
                *(uint32_u *)(v6 + 16) = *(uint32_u *)v7;
                *(uint16_u *)(v6 + 20) = *(uint16_u *)(v7 + 4);
            }
            v5 = v5 + 24;
            if (((uint64_t)v3 << 3) + ((uint64_t)v3 << 4) == v5) break;
        }
    }
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

void *sub_1458fb4b0(struct s_1458fb4b0_0 *a1, uint32_t a2)
{
    struct s_1458fb4b0_32 *v1;
    uint32_t v2;
    struct s_1458fb4b0_34 *v3;
    uint16_t v4, v8, v13;
    void *v5, *v6, *v9, *v14;
    struct s_1458fb4b0_35 *v7;
    uint64_t v10, v15;
    struct s_1458fb4b0_36 *v11;
    struct s_1458fb4b0_37 *v12;
    struct s_1458fb4b0_38 *v16;
    struct s_1458fb4b0_39 *v17;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_1458fb4b0_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 24);
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_14929bbc0;
    v4 = v3->f0x18_16;
    if (v4 == 0) {
        return NULL;
    }
    v5 = (void *)v3->f0x10_64;
    v6 = v5;
    do {
        v7 = *(ptr_u *)v6;
        v8 = v7->f0x88_16;
        if (v8 == 0) goto continue_1458fb53a;
        v9 = (void *)v7->f0x80_64;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v9 + v10);
            if (v11 == NULL || v2 != v11->f0x0_32) goto continue_1458fb531;
            v12 = (struct s_1458fb4b0_37 *)v11->f0x10_64;
            if (v12 == NULL) {
                return NULL;
            }
            v13 = v12->f0x28_16;
            if (v13 == 0) {
                return NULL;
            }
            v14 = (void *)v12->f0x20_64;
            v15 = 0;
            for (;;) {
                v16 = *(ptr_u *)(v14 + (v15 << 3));
                if (v16 == NULL) goto continue_1458fb578;
                v17 = (struct s_1458fb4b0_39 *)v16->f0x8_64;
                if (v17 != NULL && v17->f0x18_32 == a2) {
                    return (void *)v16;
                }
            continue_1458fb578:
                v15 = v15 + 1;
                if (v13 == v15) {
                    return NULL;
                }
            }
        continue_1458fb531:
            v10 = v10 + 8;
        } while ((uint32_t)v8 << 3 != v10);
    continue_1458fb53a:
        v6 = v6 + 8;
    } while ((uint64_t)v6 != (uint64_t)v5 + ((uint64_t)v4 << 3));
    return NULL;
}
