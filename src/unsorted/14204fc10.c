#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204fc10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140035fd0.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140acc9b0.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/1455db8cc.h"

void sub_14204fc10(uint8_t a1, struct s_14204fc10_1 *a2, struct s_14204fc10_2 *a3)
{
    uint16_t v1, v10;
    struct s_14204fc10_33 *v2;
    uint128_t v3, v5;
    uint64_t v4, v6, v7, v9, v11, v12, v13, v15;
    struct s_14204fc10_35 *v8, *v14;

    v1 = *(uint16_u *)&g_148fc7248;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        __unknown("unlifted vcvtps2ph",   *(uint32_u *)(g_14aaeb710 + (a1 != 2 ? (a1 == 1 ? (uint64_t)2448 : 2400) : 2496)),   &v3);
        if (v2->f0x8_8 == 0) {
            sub_1455db994();
            v4 = *(uint16_u *)&g_148fc7248;
        } else {
            v4 = v1;
        }
        __unknown("unlifted vcvtph2ps",   v3,   &v5);
        if (!(as_f32((uint32_t)v5) > 0.0f)) {
            a2 = *(ptr_u *)&g_149f361d0;
        }
        if (a2 == NULL) {
            v6 = 0;
        } else {
            v6 = a2->f0x28_64;
        }
        if ((uint16_t)v4 != 0) {
            v7 = (uint32_t)(uint16_t)v4 >> 2;
            v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v9 = (uint64_t)v8 + (v7 << 3) + 64;
            if (*(uint64_u *)v9 != v6) {
                *(uint64_u *)v9 = v6;
                v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
                sub_144d9dcb0(v8, v4, 0);
                *(uint16_u *)((void *)v8 + (v7 << 1) + 0x6200) = 0;
            }
        }
    }
    v10 = *(uint16_u *)&g_148fc7250;
    if (v10 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint16_u *)&g_148fc7250;
    } else {
        v11 = v10;
    }
    if (a3 == NULL) {
        a3 = *(ptr_u *)&g_14a92da38;
    }
    if (a3 == NULL) {
        v12 = 0;
    } else {
        v12 = a3->f0x28_64;
    }
    if ((uint16_t)v11 != 0) {
        v13 = (uint32_t)(uint16_t)v11 >> 2;
        v14 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v15 = (uint64_t)v14 + (v13 << 3) + 64;
        if (*(uint64_u *)v15 != v12) {
            *(uint64_u *)v15 = v12;
            v14->f0x20_64 = v14->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v14, v11, 0);
            *(uint16_u *)((void *)v14 + (v13 << 1) + 0x6200) = 0;
        }
    }
    return;
}
