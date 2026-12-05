#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424294b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1408ea340.h"
#include "unsorted/140963410.h"
#include "unsorted/140995080.h"
#include "unsorted/140a323a0.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dd3140.h"

uint64_t sub_1424294b0(struct s_1424294b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rax;
    struct s_1424294b0_36 *v1;
    uint8_t v2;
    struct s_1424294b0_32 *v3;
    struct s_1424294b0_33 *v4;
    int32_t v5;
    void *v6, *v14, *v15, *v16;
    struct s_1424296c0_1 *v7;
    struct s_1424294b0_34 *v8;
    uint64_t v9, v10, v11, v13;
    bool v12;
    uint32_t v17;
    struct s_1424294b0_35 *v18;

    v1 = (struct s_1424294b0_36 *)a5;
    v2 = v1 == NULL;
    if ((((a3 | a2) == 0) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_1424294b0_32 *)sub_144dd3640(a1, v1->f0x8_64);
    if (v3 == NULL) {
        sub_140004b40(&g_1475a47a0);
        v4 = *(ptr_u *)&g_147894bc0;
        if (v4->f0xc_32 == v4->f0x10_32) {
            return sub_144d9dab0(&g_1475a47a0);
        }
        v5 = (uint32_t)sub_142429670((void *)a1 + 0x6d28);
        if (v5 <= -1 && a1->f0x6d2c_32 == a1->f0x6d28_32) {
            return sub_144d9dab0(&g_1475a47a0);
        }
        v6 = (void *)a1->f0x40_64;
        v7 = (struct s_1424296c0_1 *)VCALL(v6, 39)(v6);
        if (v7 == NULL) {
            return sub_144d9dab0(&g_1475a47a0);
        }
        v8 = *(ptr_u *)&g_147894bc0;
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0x1fffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = v8->f0x20_64;
            v12 = v9 == v11;
            v8->f0x20_64 = v12 ? (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
            if (v9 == v11) {
                v8->f0x10_32 = v8->f0x10_32 + 1;
                v13 = v8->f0x28_64 + v10;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v8->f0x30_32;
                v14 = (void *)v8->f0x0_64;
                if (v14 == NULL) break;
                v15 = v14 + v8->f0x8_32 * (uint32_t)v9;
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v15);
                }
                sub_140a323a0(v15);
                sub_1424296c0(v15, v7, a2, a3);
                v16 = (void *)a1 + 0x6d30;
                if (v5 < 0) {
                    v17 = a1->f0x6d2c_32;
                    v18 = v16 + (uint64_t)v17 * 24;
                    a1->f0x6d2c_32 = v17 + 1;
                    *(uint128_u *)v18 = 0;
                    *(uint64_u *)&v18->f0x10_32 = 0;
                } else {
                    v18 = v16 + (uint64_t)(uint32_t)v5 * 24;
                }
                v18->f0x0_64 = (uint64_t)v15;
                v18->f0x10_32 = 1;
                v18->f0x14_32 = a4;
                v18->f0x8_64 = (uint64_t)v1;
                return sub_144d9dab0(&g_1475a47a0);
            }
            v9 = v12 ? v9 : v11;
        }
        __trap("bp");
    }
    v3->f0x10_32 = v3->f0x10_32 + 1;
    return (uint64_t)v3;
}

int32_t sub_142429670(struct s_142429670_0 *a1)
{
    uint32_t v1;
    struct s_142429670_32 *v2, *v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1 + 8;
    v3 = v2;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    while (v3->f0x10_32 != 0 || v3->f0x0_64 != 0) {
        if (v4 == 24) {
            return 0xffffffff;
        }
        v3 = (void *)v3 + 24;
        v4 = v4 - 24;
    }
    return (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 3) * 0xaaaaaaab;
}

void sub_1424296c0(struct s_1424296c0_0 *a1, struct s_1424296c0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;
    struct s_1424296c0_32 *v2;
    uint32_t v3;

    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v1 & 0x1f) << 17) | v3);
    a1->f0x1d0_32 = a3;
    a1->f0x1d4_32 = a4;
    sub_140963410((void *)a1 + 16);
    a1->f0x1d9_8 = 0;
    return;
}
