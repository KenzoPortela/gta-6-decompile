#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d3db80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14010fb80.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1406294e0.h"
#include "unsorted/1408afd00.h"
#include "unsorted/144f20050.h"
#include "unsorted/1452a2ca0.h"
#include "unsorted/1455db8cc.h"

void sub_142d3db80(struct class_146369b70 *a1, struct s_142d3db80_1 *a2, struct s_1408b0940_1 *a3)
{
    uint64_t v1, v4, v5, v6, v8, v13, v14, v15, v17;
    struct s_1408b0940_0 *v2, *v11;
    struct s_142d3db80_35 *v3;
    bool v7, v16;
    void *v9, *v10, *v18, *v19;
    struct s_142d3db80_37 *v12;
    uint32_t local_2c;

    if (sub_144f20050(a2->f0x9c_32) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        local_2c = 0;
    }
    v2 = (struct s_1408b0940_0 *)a1->f0x110_64;
    if (v2 == NULL) {
        v3 = *(ptr_u *)&g_14a02df88;
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = v3->f0x20_64;
            v7 = v4 == v6;
            v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
            if (v4 == v6) {
                v3->f0x10_32 = v3->f0x10_32 + 1;
                v8 = v3->f0x28_64 + v5;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
                v9 = (void *)v3->f0x0_64;
                if (v9 == NULL) break;
                v2 = v9 + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v2);
                }
                *(uint64_u *)v2 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v1 == 0) {
                    *(uint32_u *)((void *)v2 + 8) = 0;
                }
                *(uint64_u *)((void *)v2 + 12) = 0x1ffff0001ffff;
                *(uint32_u *)((void *)v2 + 20) = 0x1ffff;
                v10 = (void *)v2 + 24;
                *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfc;
                a1->f0x110_64 = (uint64_t)v2;
                goto L_b18;
            }
            v4 = v7 ? v4 : v6;
        }
        __trap("bp");
    }
L_b18:
    sub_1452a2ca0(v2, &local_2c);
    v11 = (struct s_1408b0940_0 *)a1->f0x110_64;
    if (v11 != NULL) {
        sub_14048b180(v11, a3, a2->f0x9c_32, 7);
        return;
    }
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
            v11 = v18 + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v11);
            }
            *(uint64_u *)v11 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v1 == 0) {
                *(uint32_u *)((void *)v11 + 8) = 0;
            }
            *(uint64_u *)((void *)v11 + 12) = 0x1ffff0001ffff;
            *(uint32_u *)((void *)v11 + 20) = 0x1ffff;
            v19 = (void *)v11 + 24;
            *(uint8_t *)v19 = *(uint8_t *)v19 & 0xfc;
            a1->f0x110_64 = (uint64_t)v11;
            sub_14048b180(v11, a3, a2->f0x9c_32, 7);
            return;
        }
        v13 = v16 ? v13 : v15;
    }
    __trap("bp");
}
