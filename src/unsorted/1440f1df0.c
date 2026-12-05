#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440f1df0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140e62060.h"
#include "unsorted/14109e1d0.h"
#include "unsorted/141ca65a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_1440f1df0(struct s_1440f1df0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_1440f1df0_32 *v2;
    void *v4, *v9, *v13, *v14;
    uint16_t v5;
    bool v6;
    uint64_t v7, v8, v10, v11, v12;
    v256_t v15, v16, v17, v18, v20, v21, v22, v24;
    uint128_t v19, v23;

    sub_140004b40(&g_1499aa8e8);
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = (void *)a1->f0x140_64;
    v5 = a1->f0x148_16;
    v6 = v5 == 0;
    if (!v6) {
        v7 = 0;
        do {
            if (*(uint32_u *)(v4 + v7) == v1) {
                sub_144d9dab0(&g_1499aa8e8); return;
            }
            v7 = v7 + 4;
        } while ((uint64_t)v5 << 2 != v7);
    }
    if (v5 != a1->f0x14a_16) {
        v8 = v5;
        v9 = v4;
        v10 = v5;
    } else {
        v11 = (uint64_t)v5 << 2;
        v9 = (void *)sub_144d9c140(4, v11 + 64);
        if (!v6) {
            v12 = 0;
            do {
                v13 = v9 + v12;
                if (v13 != NULL) {
                    *(uint32_u *)v13 = *(uint32_u *)(v4 + v12);
                }
                v12 = v12 + 4;
            } while (v11 != v12);
        }
        v14 = v9 + v11;
        v15 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 8), (uint128_t)((uint64_t)v14 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)((uint64_t)v14 + 4), 0, 2)), v256(0, 0, 0, 0));
        v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 24), (uint128_t)((uint64_t)v14 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v14 + 16), (uint128_t)((uint64_t)v14 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v15));
        v17 = v_eq32x8(v15, v15);
        v18 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v17);
        v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
        v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
        v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 56), (uint128_t)((uint64_t)v14 + 60), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v14 + 48), (uint128_t)((uint64_t)v14 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 40), (uint128_t)((uint64_t)v14 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v14 + 32), (uint128_t)((uint64_t)v14 + 36), 0, 2)), v256(0, 0, 0, 0))));
        v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v17);
        v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
        __unknown("unlifted vpmaskmovd mem=rw",   v9,   v5,   trunc128_256(v20),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v20, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v9,   v5,   trunc128_256(v24),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v24, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        a1->f0x14a_16 = v5 + 16;
        a1->f0x140_64 = (uint64_t)v9;
        v8 = a1->f0x148_16;
        v10 = v8;
    }
    a1->f0x148_16 = (uint32_t)v8 + 1;
    *(uint32_u *)(v9 + (v10 << 2)) = v1;
    sub_144d9dab0(&g_1499aa8e8); return;
}

void sub_1440f2080(struct s_1440f2080_0 *a1, void *a2)
{
    struct s_1440f2080_32 *v1;
    uint32_t v2, v4, v5;
    uint16_t v3, v10;
    void *v6, *v7;
    uint64_t v8, v9;

    sub_140004b40(&g_1499aa8e8);
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = a1->f0x148_16;
    if (v3 == 0) {
        sub_144d9dab0(&g_1499aa8e8); return;
    }
    v4 = v2 & 0x1ffff;
    v5 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = (void *)a1->f0x140_64;
    v7 = v6;
    v8 = (uint64_t)v3 << 2;
    while (*(uint32_u *)v7 != v5) {
        if (v8 == 4) {
            sub_144d9dab0(&g_1499aa8e8); return;
        }
        v7 = v7 + 4;
        v8 = v8 - 4;
    }
    v9 = (uint64_t)v7 - (uint64_t)v6;
    if ((uint32_t)(~v9 >> 2) != 0) {
        v10 = v3 - 1;
        a1->f0x148_16 = v10;
        *(uint32_u *)(v6 + ((uint32_t)v9 & 0x3fffc)) = *(uint32_u *)(v6 + ((uint64_t)v10 << 2));
    }
    sub_144d9dab0(&g_1499aa8e8); return;
}

float sub_1440f2130(struct s_1440f2130_0 *a1, uint128_t a2, uint128_t a3, float a4)
{
    float v1;

    a1->f0x130_64 = v_fadd32x4((uint128_t)a1->f0x130_64, v_shuffle32x4(a2, a3, 0, 4, 2, 3));
    v1 = a4 + a1->f0x138_f32;
    a1->f0x138_f32 = v1;
    return v1;
}

void sub_1440f2160(struct s_1440f2160_0 *a1, struct s_1440f2160_1 *a2, float a3, float a4)
{
    struct s_1440f2160_32 *v1;

    v1 = (struct s_1440f2160_32 *)a1->f0x120_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        sub_1440f2080(a1, v1);
    }
    if (a2 != NULL && a2->f0x30_8 == 3) {
        sub_1440f1df0(a1, a2);
    }
    sub_140019720((void *)a1 + 280, a2);
    a1->f0x128_32 = as_u32(a3);
    a1->f0x12c_32 = as_u32(a4);
    return;
}
