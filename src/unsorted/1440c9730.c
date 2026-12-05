#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440c9730.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140437110.h"
#include "unsorted/1407393d0.h"
#include "unsorted/1440c94a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ea72a0.h"

void sub_1440c9730(struct s_1440c9750_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    sub_1440c9740(a1, a2, a3, a4); return;
}

void sub_1440c9740(struct s_1440c9750_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    sub_1440c9750(a1, a2, a3, a4); return;
}

uint64_t sub_1440c9750(struct s_1440c9750_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;
    void *v2, *v8, *v9, *v10;
    struct s_1440c9750_32 *v3;
    uint32_t v4, v6, v7, v13, v14, v15, v16;
    uint64_t v5;
    uint128_t v11, v12;
    uint8_t local_ab;
    uint8_t local_aa;
    uint8_t local_a9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_a9 = a2;
    local_ab = a3;
    local_aa = a4;
    v1 = (uint8_t)a2 | a3 | a4;
    v2 = (void *)(((uint64_t)a2 & 0xffffffffffffff00) | v1);
    if (v1 != 1) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)&g_1499aaee8;
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v2 = (void *)v3->f0x28_64;
        v6 = v3->f0x30_32;
        v5 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v2 + ((uint64_t)((uint32_t)v5 & 0x1ffff) << 2)) & v6) == 0) break;
            v7 = (uint32_t)v5 + 1;
            if (v4 == v7) {
                return (uint64_t)v2;
            }
            v5 = v7;
        }
    }
    for (;;) {
    continue_b18:
        if ((uint32_t)v5 == v4) break;
        v8 = (void *)(v3->f0x0_64 + v3->f0x8_32 * (uint32_t)v5);
        v9 = (void *)(*(uint64_u *)(v8 + 8) & 0xfffffffffffffff0);
        if (*(uint8_t *)(v9 + 48) == 4) {
            local_58 = *(uint128_t *)(v9 + 112);
            sub_144dc3790(&local_58, &local_a8);
            v10 = (void *)a1->f0x18_64;
            if (v10 != NULL) {
                v11 = *(uint128_t *)((void *)a1 + 144);
                v12 = local_a8;
                local_78 = *(uint128_t *)((void *)a1 + 160);
                local_68 = v11;
                local_88 = v12;
                local_98 = v12;
                if ((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) != 0) {
                    if ((uint8_t)VCALL(v10, 8)(v10, &local_a8, &local_88, &local_98)   != 0) {
                        if ((uint8_t)sub_1440c94a0(v8, local_a9, local_ab, local_aa) != 0) {
                            class_14633e180__vf79_off1((struct class_1462e6510 *)v9);
                        }
                    }
                }
            }
        }
        v13 = v3->f0xc_32;
        v14 = v5 + 1;
        v15 = v13 > v14 ? v13 : v14;
        for (;;) {
            if (v15 - 1 == (uint32_t)v5) break;
            v16 = (uint32_t)v5 + 1;
            if ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2)) & v3->f0x30_32) == 0) {
                v5 = v16;
                v2 = (void *)(uint64_t)v15;
                goto continue_b18;
            }
            v5 = v16;
        }
        v5 = v15;
        v2 = (void *)(uint64_t)v15;
    }
    return (uint64_t)v2;
}
