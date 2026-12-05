#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14196f130.h"
#include "unsorted/140001000.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140de89e0.h"
#include "unsorted/14131c000.h"
#include "unsorted/1416f5f00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_14196f130(uint32_t a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    uint32_t local_10;
    uint32_t local_c;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_10 = a1;
    local_c = a2;
    local_8 = a3;
    if (((v1 + 0x1fffff >= a3) & (v1 <= a3)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    sub_14196f1b0(&local_10, &local_c, &local_8);
    return;
}

void sub_14196f1b0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v8, v9, v11;
    uint32_t v3, v6, v7, v10;
    void *v12, *v13;
    uint64_t local_40;
    uint8_t local_38[24];
    uint8_t local_20[5];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)a3;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8) + 840);
    local_40 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v2 = *(uint64_u *)&g_14abce178;
            v1 = local_40;
        }
    }
    v6 = *(uint32_u *)a2;
    v7 = *(uint32_u *)a1;
    *(uint64_u *)local_38 = v1;
    *(uint32_u *)&local_38[8] = v7;
    *(uint32_u *)&local_38[12] = v6;
    *(uint32_u *)&local_38[16] = 0;
    *(uint32_u *)&local_38[20] = v3;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)local_38 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)local_38 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v1 = *(uint64_u *)local_38;
        }
    }
    sub_14196f390(local_20, v1);
    v10 = *(uint32_u *)&g_147bc4e34;
    *(uint8_t *)&local_20[4] = local_40 != 0;
    if (v10 == *(uint32_u *)&g_147bc4e30) {
        sub_14196f560((v10 > 1 ? v10 >> 1 : 1) + v10);
        v11 = *(uint32_u *)&g_147bc4e34;
    } else {
        v11 = v10;
    }
    v12 = *(ptr_u *)&g_147bc4e38;
    *(uint32_u *)&g_147bc4e34 = v11 + 1;
    if (v12 != NULL) {
        v13 = v12 + (uint64_t)(uint32_t)v11 * 24;
        *(uint128_u *)v13 = *(uint128_u *)&local_38[8];
        *(uint32_u *)(v13 + 16) = *(uint32_u *)local_20;
        *(uint32_u *)local_20 = 0;
        *(uint8_t *)(v13 + 20) = *(uint8_t *)&local_20[4];
    }
    sub_14131d9d0(local_20);
    return;
}

void *sub_14196f390(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v8, v10, v15, v16, v17;
    struct s_14196f390_35 *v5;
    void *v6, *v9;
    uint32_t v7, v13, v18, v19, v21;
    bool v11, v20;
    uint16_t v12;
    uint8_t v14;
    uint64_t local_30;

    v1 = *(uint64_u *)&g_14abce178;
    local_30 = a2;
    if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_30 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_30 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = local_30;
    v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    v6 = (void *)v5->f0x1610_64;
    v7 = v5->f0x161c_32;
    v8 = v5->f0x1608_64;
    if ((~v8 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v9 = v6 + (uint16_t)(v8 >> 32) * v7;
        v10 = v5->f0x1608_64;
        v11 = v8 == v10;
        v5->f0x1608_64 = v11 ? (uint32_t)(v8 + 1) | ((v8 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v9 << 32) : v10;
        v8 = v11 ? v8 : v10;
        if (v11) break;
        if ((~v8 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v12 = ((uint32_t)(uint64_t)v9 - v5->f0x1610_32) / v5->f0x161c_32;
    *(uint64_u *)v9 = (v4 & 0xffffffffffffff) + 0x100000000000000;
    v13 = v12;
    v14 = (uint8_t)v12 & 0x1f;
    v15 = v13 >> 5 << 2;
    v16 = v5->f0x1620_64 + v15;
    *(uint32_u *)v16 = *(uint32_u *)v16 | shl32(1, v14);
    v17 = v5->f0x1630_64 + v15;
    *(uint32_u *)v17 = *(uint32_u *)v17 & rol32(0xfffffffe, v14);
    v18 = v5->f0x1640_32;
    for (;;) {
        if (v18 > v13) break;
        v19 = v5->f0x1640_32;
        v20 = v18 == v19;
        v5->f0x1640_32 = v20 ? (uint32_t)((uint64_t)v12 + 1) : v19;
        v21 = v20 ? (uint64_t)v18 : (uint64_t)v19;
        if (v18 != v21) {
            v18 = v21;
        } else {
            break;
        }
    }
    if (v13 != v5->f0x1618_32) {
        *(uint32_u *)a1 = (v13 << 4) | (v5->f0x17d0_32 << 28) | 0x80000002;
        return a1;
    }
    __trap("bp");
}

void sub_14196f560(uint32_t a1)
{
    uint64_t v1, v2, v5, v6, v8, v11;
    uint32_t v3;
    void *v4, *v7, *v9, *v10;

    v1 = a1;
    v2 = sub_144d9c140(4, (v1 << 3) + (v1 << 4));
    v3 = *(uint32_u *)&g_147bc4e34;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_147bc4e38;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = (uint64_t)v4 + 20 + v6;
                *(uint128_u *)v7 = *(uint128_u *)(v8 - 20);
                v9 = (void *)(v8 - 4);
                *(uint32_u *)(v7 + 16) = *(uint32_u *)v9;
                *(uint32_u *)v9 = 0;
                *(uint8_t *)(v7 + 20) = *(uint8_t *)v8;
            }
            v6 = v6 + 24;
        } while (v5 != v6);
        v10 = v4 + 16;
        do {
            sub_14131d9d0(v10);
            v10 = v10 + 24;
            v5 = v5 - 24;
        } while (v5 != 0);
    }
    v11 = *(uint64_u *)&g_147bc4e38;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint64_u *)&g_147bc4e38 = v2;
    *(uint32_u *)&g_147bc4e30 = a1;
    return;
}
