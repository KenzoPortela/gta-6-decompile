#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440c9600.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140437110.h"
#include "unsorted/1407393d0.h"
#include "unsorted/1440c94a0.h"
#include "unsorted/144dc06e0.h"

uint64_t sub_1440c9600(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;
    void *v2, *v8, *v9;
    struct s_1440c9600_32 *v3;
    uint32_t v4, v6, v7, v10, v11, v12, v13;
    uint64_t v5;
    uint8_t local_6b;
    uint8_t local_6a;
    uint8_t local_69;
    uint128_t local_68;
    uint8_t local_58[24];

    local_69 = a2;
    local_6b = a3;
    local_6a = a4;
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
    if ((uint32_t)v5 == v4) {
        return (uint64_t)v2;
    }
    do {
        v8 = (void *)(v3->f0x0_64 + v3->f0x8_32 * (uint32_t)v5);
        v9 = (void *)(*(uint64_u *)(v8 + 8) & 0xfffffffffffffff0);
        if (*(uint8_t *)(v9 + 48) == 4) {
            local_68 = *(uint128_t *)(v9 + 112);
            sub_144dc3790(&local_68, local_58);
            if ((uint8_t)VCALL(a1, 22)(a1, local_58)   != 0) {
                if ((uint8_t)sub_1440c94a0(v8, local_69, local_6b, local_6a) != 0) {
                    class_14633e180__vf79_off1((struct class_1462e6510 *)v9);
                }
            }
        }
        v10 = v3->f0xc_32;
        v11 = v5 + 1;
        v12 = v10 > v11 ? v10 : v11;
        for (;;) {
            if (v12 - 1 == (uint32_t)v5) {
                v5 = v12;
                break;
            }
            v13 = (uint32_t)v5 + 1;
            if ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2)) & v3->f0x30_32) == 0) {
                v5 = v13;
                break;
            }
            v5 = v13;
        }
    } while ((uint32_t)v5 != v4);
    return v12;
}
