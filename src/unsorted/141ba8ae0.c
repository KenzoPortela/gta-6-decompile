#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ba8ae0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14010fb80.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1404adea0.h"
#include "unsorted/1408afd00.h"
#include "unsorted/14154fb00.h"
#include "unsorted/141551060.h"
#include "unsorted/14179ccb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fdef30.h"
#include "unsorted/1452a2e50.h"
#include "unsorted/1455db8cc.h"

void sub_141ba8ae0(struct s_141ba8ae0_0 *a1, struct s_1408b0940_1 *a2)
{
    uint32_t v1, v25, v26, v27;
    struct s_141ba8ae0_33 *v2;
    uint16_t v3;
    uint64_t v4, v6, v11, v13, v14, v15, v17, v20, v23;
    void *v5, *v7, *v9, *v10, *v18, *v19, *v21;
    int64_t v8;
    struct s_141ba8ae0_34 *v12;
    bool v16;
    struct s_141ba8ae0_37 *v22;
    struct s_141ba8ae0_38 *v24;

    v1 = a1->f0x14_32;
    if (v1 == a1->f0x10_32) {
        return;
    }
    v2 = *(ptr_u *)&g_1492c7410;
    v3 = v2->f0x80_16;
    if (v3 == 0) {
        v4 = v1;
    } else {
        v5 = (void *)v2->f0x78_64;
        v6 = v3;
        v7 = v5;
        v8 = v3;
        do {
            v6 = v6 >> 1;
            v9 = v7 + v6 * 112;
            if (*(uint32_u *)v9 <= 0xa7af5cdc) {
                v6 = ~v6 + v8;
                v7 = v9 + 112;
            }
            v8 = v6;
        } while (v8 > 0);
        if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v3 * 112 || *(uint32_u *)v7 != 0xa7af5cdd) {
            v4 = v1;
        } else {
            v10 = (void *)sub_144fdf400(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v10 == NULL) {
                v4 = v1;
            } else {
                sub_141ba8d70(v10, 0xa7af5cdd, 3);
                v4 = a1->f0x14_32;
            }
        }
    }
    a1->f0x14_32 = v4 + 1;
    v11 = (uint64_t)a1 + ((uint64_t)(uint32_t)v4 << 3) + 24;
    *(uint64_u *)v11 = 0;
    v12 = *(ptr_u *)&g_14a02df88;
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = v12->f0x20_64;
        v16 = v13 == v15;
        v12->f0x20_64 = v16 ? (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000) : v15;
        if (v13 == v15) {
            v12->f0x10_32 = v12->f0x10_32 + 1;
            v17 = v12->f0x28_64 + v14;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v12->f0x30_32;
            v18 = (void *)v12->f0x0_64;
            if (v18 == NULL) break;
            v19 = v18 + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v19);
            }
            *(uint64_u *)v19 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v20 == 0) {
                *(uint32_u *)(v19 + 8) = 0;
            }
            *(uint64_u *)(v19 + 12) = 0x1ffff0001ffff;
            *(uint32_u *)(v19 + 20) = 0x1ffff;
            v21 = v19 + 24;
            *(uint8_t *)v21 = *(uint8_t *)v21 & 0xfc;
            *(ptr_u *)v11 = v19;
            sub_1452a2e50(v19, 9);
            v22 = *(ptr_u *)v11;
            v23 = a1->f0x8_64 & 0xfffffffffffffff0;
            if (v22 == NULL) {
                v22 = (struct s_141ba8ae0_37 *)sub_141551060();
                if (v22 != NULL) {
                    v22->f0x0_64 = 0xffffffffffffffff;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v20 == 0) {
                        v22->f0x8_32 = 0;
                    }
                    v22->f0xc_64 = 0x1ffff0001ffff;
                    v22->f0x14_32 = 0x1ffff;
                    v22->f0x18_8 = v22->f0x18_8 & 0xfc;
                }
                *(ptr_u *)v11 = v22;
            }
            sub_14048b180(v22, a2, *(uint32_u *)(v23 + 156), 17);
            v24 = *(ptr_u *)&g_14abb6918;
            v25 = (uint32_t)(((uint64_t)a2 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
            v26 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
            v27 = a1->f0x9c_32;
            a1->f0x9c_32 = v27 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v27 << 2) + 160) = v26;
            return;
        }
        v13 = v16 ? v13 : v15;
    }
    __trap("bp");
}

void sub_141ba8d70(void *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v4, v6, v8;
    void *v2, *v5, *v7;
    struct s_141ba8d70_32 *v3;

    v1 = (uint64_t)a1 + ((int64_t)a3 << 3) + 3056;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        if (a2 == 0) {
            return;
        }
    } else {
        if (*(uint32_u *)v2 == a2) {
            return;
        }
        sub_144d9c130(v2);
    }
    v3 = (struct s_141ba8d70_32 *)sub_144f97130(0x6da8);
    if (v3 != NULL) {
        v3->f0x0_32 = a2;
        v4 = 20;
        do {
            v5 = (void *)v3 + v4;
            *(uint64_u *)(v5 - 16) = 0x1ffff00000000;
            *(uint64_u *)(v5 - 8) = 0x1ffff;
            *(uint8_t *)v5 = 0;
            v4 = v4 + 20;
        } while (v4 != 0x36d8);
        v3->f0x36c8_64 = 0;
        v3->f0x36d0_32 = 0;
        v6 = 0x36e4;
        do {
            v7 = (void *)v3 + v6;
            *(uint64_u *)(v7 - 16) = 0x1ffff00000000;
            *(uint64_u *)(v7 - 8) = 0x1ffff;
            *(uint8_t *)v7 = 0;
            v6 = v6 + 20;
        } while (v6 != 0x6da8);
        v3->f0x6d9d_64 = 0;
        v3->f0x6d98_64 = 0;
        sub_14179ccb0(v3);
    }
    *(ptr_u *)v1 = v3;
    v8 = (uint64_t)a1 + (uint64_t)(uint32_t)a3 * 24 + 3240;
    if (*(uint32_u *)v8 == a2) {
        return;
    }
    *(uint32_u *)v8 = a2;
    return;
}
