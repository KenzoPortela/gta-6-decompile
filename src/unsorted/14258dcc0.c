#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14258dcc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140054850.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/1425694a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_14258dcc0(void)
{
    struct s_14258dd50_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;

    v1 = *(ptr_u *)&g_14a210cb0;
    if (v1 != NULL) {
        sub_14258dd50(v1);
        sub_144d9c130(v1);
    }
    v2 = *(ptr_u *)&g_1498f14e8;
    *(uint64_u *)&g_14a210cb0 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        sub_144d9c130(v2);
    }
    v3 = *(ptr_u *)&g_14764a8f0;
    *(uint64_u *)&g_1498f14e8 = 0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14764a8f0 = 0;
    return;
}

void sub_14258dd50(struct s_14258dd50_0 *a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    sub_14258dde0(a1);
    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            CloseHandle(*(uint64_u *)(v2 + v4 + 8));
            v4 = v4 + 24;
        } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 4) != v4);
        v2 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_14258dde0(struct s_14258dde0_0 *a1)
{
    int64_t v1;
    struct s_14258dde0_32 *v2;
    uint32_t v3, v7, v8, v10;
    uint64_t v4, v5, v9, v11, v12;
    struct s_14258dde0_33 *v6;
    bool v13;

    sub_140004b40(&g_14764a8f8);
    if ((int32_t)a1->f0x14_32 < 1) {
        a1->f0x14_32 = 0;
        sub_144d9dab0(&g_14764a8f8); return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0x18_64 + (v1 << 4) + 8);
        v3 = v2->f0xa4_32;
        v2->f0xa4_32 = v3 - 1;
        if (v3 != 1) goto continue_b11;
        v4 = v2->f0x90_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v2 + 95) & 0xfffffffffffffff0);
        }
        v5 = v2->f0x40_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        v6 = *(ptr_u *)&g_1498f14e8;
        v7 = ((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32;
        v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        v9 = v6->f0x20_64;
        v10 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
        v6->f0x10_32 = v6->f0x10_32 - 1;
        v11 = v10 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v6->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v10 & 0xfffe0000);
            v12 = v6->f0x20_64;
            v13 = v9 == v12;
            v6->f0x20_64 = v13 ? ((v9 & 0xffffffff00000000) | v11) + 0x100000000 : v12;
            if (v9 != v12) {
                v9 = v13 ? v9 : v12;
            } else {
                break;
            }
        }
        if (v6->f0x18_64 != 0) {
            sub_140189080(v6, v2);
        }
    continue_b11:
        v1 = v1 + 1;
    } while (v1 < (int32_t)a1->f0x14_32);
    a1->f0x14_32 = 0;
    sub_144d9dab0(&g_14764a8f8); return;
}
