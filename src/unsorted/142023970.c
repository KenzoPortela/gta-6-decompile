#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142023970.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14017c310.h"
#include "unsorted/140327520.h"
#include "unsorted/140901c60.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/141094af0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a2530.h"
#include "unsorted/1452a2590.h"

int32_t sub_142023970(struct class_146404bd0 *a1, float a2, struct s_145224ba0_1 *a3)
{
    uint64_t rbp;
    uint64_t v1, v8, v11, v13;
    struct s_142023970_33 *v2;
    struct s_142023970_34 *v3;
    uint32_t v4;
    float v5, v6, v7, v10, v12;
    int32_t v9;
    struct s_14017c310_0 *v14;
    uint32_t local_448;
    uint8_t local_2c0[216];
    uint8_t local_1e8[148];
    uint8_t local_60[24];

    v1 = sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 120;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        a1->f0xa2f_8 = a1->f0xa2f_8 & 0x7f;
        return 0;
    }
    if (v2->f0x34_32 == 0) {
        a1->f0xa2f_8 = a1->f0xa2f_8 & 0x7f;
        return 0;
    }
    v3 = (struct s_142023970_34 *)a1->f0x10_64;
    v4 = a1->f0xb4c_32;
    if (v4 != 0) {
        v5 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v4) * 0.001f;
        if (v5 > 0.0f) {
            if (!(4.0f > v5)) {
                a1->f0xa2f_8 = a1->f0xa2f_8 & 0x7f;
                return 0;
            }
            sub_141095770(a1, 1, a3);
            return (rbp & 0xffffffffffffff00) | 1;
        }
    }
    v6 = a1->f0xa84_f32;
    if (v6 != 0.0f) {
        v7 = v6;
    } else {
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = f32_to_i32_trunc(v2->f0x20_f32);
        v10 = v2->f0x24_f32 + 1.0f;
        v11 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v11;
        v12 = (float)(int32_t)(f32_to_i32_trunc((float)(int32_t)(f32_to_i32_trunc(v10) - v9) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v11 & 0x7fff)) + v9);
        a1->f0xa84_f32 = v12;
        v7 = v12;
    }
    if (v7 * v7 >= a2) {
        return 0;
    }
    v13 = sub_144e6ea40(v3->f0x9c_32);
    if (v13 != 0) {
        v14 = (struct s_14017c310_0 *)sub_144e6e9f0(v13);
        local_448 = as_u32(f32_sqrt(a2));
        sub_14017c310(v14, 0x9e58fc15, &local_448, 0x8000);
        v2 = *(ptr_u *)v1;
    }
    sub_1452a2590(local_1e8);
    *(uint32_u *)&local_1e8[144] = v2->f0x34_32;
    sub_145224ba0(local_1e8, a3, 0);
    sub_140908a10(&local_448, 0, 142, 3500, local_1e8, 1, 1);
    sub_1452a2530(v3, (void *)a1 + 2620, &local_448, 1);
    a1->f0xb4c_32 = *(uint32_u *)&g_14abbef40;
    a1->f0xa84_32 = 0;
    a1->f0xa28_64 = a1->f0xa28_64 | 0x8000000000000000;
    sub_1452a2430(local_2c0);
    sub_1452a2430(local_60);
    return (rbp & 0xffffffffffffff00) | 1;
}
