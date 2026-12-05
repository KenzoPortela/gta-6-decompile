#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e92130.h"
#include "unsorted/14003ef50.h"
#include "unsorted/142c142c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ed6550.h"
#include "unsorted/144ed66c0.h"

int32_t sub_144e92130(struct s_144e92130_0 *a1, struct s_144e92310_0 *a2)
{
    uint64_t v1, v9, v10, v11;
    struct s_144ed6550_0 *v2;
    uint32_t v3, v6;
    void *v4, *v5, *v7, *v8;
    uint8_t local_190[232];
    uint8_t local_a8[108];

    if (a2 == NULL) {
        v1 = 0;
    } else {
        *(uint32_u *)&local_190[128] = 0;
        *(uint64_u *)&local_190[136] = 0;
        *(uint32_u *)&local_190[144] = 0;
        *(uint64_u *)&local_190[152] = 0;
        *(uint32_u *)&local_190[160] = 0;
        *(uint64_u *)&local_190[168] = 0;
        *(uint32_u *)&local_190[176] = 0;
        *(uint64_u *)&local_190[184] = 0;
        *(uint32_u *)&local_190[192] = 0;
        *(uint64_u *)&local_190[200] = 0;
        *(uint32_u *)&local_190[208] = 0;
        *(uint128_u *)&local_190[216] = 0;
        sub_144ed66c0(a1->f0x10_64, local_190);
        *(uint64_u *)&local_a8[96] = 0;
        *(uint32_u *)&local_a8[104] = 0;
        v2 = (struct s_144ed6550_0 *)a1->f0x20_64;
        if (v2 != NULL) {
            sub_144ed6550(v2, local_a8);
        }
        v3 = *(uint32_u *)&local_190[192];
        if (v3 != 0) {
            v4 = *(ptr_u *)&local_190[184];
            v5 = v4;
            v1 = 0;
            for (;;) {
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)sub_144e92310(a2, *(uint32_u *)v5, *(uint32_u *)(v5 + 8), 0));
                v5 = v5 + 20;
                if ((uint64_t)v5 == (uint64_t)v4 + (uint64_t)v3 * 20) break;
            }
        } else {
            v1 = 0;
        }
        v6 = *(uint32_u *)&local_a8[104];
        if (v6 != 0) {
            v7 = *(ptr_u *)&local_a8[96];
            v8 = v7;
            for (;;) {
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)sub_144e92310(a2, *(uint32_u *)v8, *(uint32_u *)(v8 + 8), 0));
                v8 = v8 + 20;
                if ((uint64_t)v8 == (uint64_t)v7 + (uint64_t)v6 * 20) break;
            }
        }
        if (a1->f0xa4_32 != 0) {
            v9 = 8;
            v10 = 0;
            do {
                v11 = a1->f0xa8_64 + v9;
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)sub_144e92310(a2, *(uint32_u *)(v11 - 8), *(uint32_u *)v11, 0));
                v10 = v10 + 1;
                v9 = v9 + 20;
            } while (v10 < a1->f0xa4_32);
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_144e92310(struct s_144e92310_0 *a1, uint64_t a2, float a3, uint64_t a4)
{
    struct s_144e92310_32 *v1, *v3;
    uint32_t v2, v8, v9;
    uint64_t v4, v7, v10;
    float v5, v6;
    void *v11;

    if ((int32_t)(as_u32(a3) & 0x7fffffff) > 2139095039) {
        return 0;
    }
    v1 = (struct s_144e92310_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            if (v3->f0x0_32 == (uint32_t)a2) {
                v5 = v3->f0x4_f32;
                v6 = f32_max_x86(a3, v5);
                v3->f0x4_f32 = v6;
                v3->f0x8_8 = 1;
                return v6 != v5;
            }
            v3 = (void *)v3 + 12;
            v4 = v4 - 12;
        } while (v4 != 0);
    }
    if (!(a3 > 0.0f)) {
        return 0;
    }
    if (v2 != a1->f0x0_32) {
        v7 = v2;
    } else {
        v8 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (struct s_144e92310_32 *)sub_144d9c140(4, ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3));
        v9 = a1->f0x4_32;
        if (v9 != 0) {
            memcpy(v1, a1->f0x8_64, ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3));
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = v8;
        v7 = a1->f0x4_32;
        a2 = (uint32_t)a2;
        a4 = (uint32_t)a4;
    }
    a1->f0x4_32 = (uint32_t)v7 + 1;
    v11 = (void *)v1 + v7 * 12;
    *(uint32_u *)v11 = a2;
    *(float_u *)(v11 + 4) = a3;
    *(uint8_t *)(v11 + 8) = 1;
    *(uint8_t *)(v11 + 9) = a4;
    return 1;
}
