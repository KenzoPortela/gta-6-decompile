#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e72e10.h"
#include "unsorted/140007c20.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/140034db0.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/140238170.h"
#include "unsorted/14048ec90.h"
#include "unsorted/1405618f0.h"
#include "unsorted/14242a590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e2b9f0.h"
#include "unsorted/144e34f50.h"
#include "unsorted/144e35030.h"
#include "unsorted/144e35050.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e73460.h"

void sub_144e72e10(struct s_144e72e10_0 *a1)
{
    void *v1, *v5, *v10;
    uint16_t v2, v7, v11;
    struct s_144e72e10_32 *v3;
    uint64_t v4, v8, v9, v13;
    int16_t v6, v12;
    uint8_t local_b8[40];
    uint8_t local_90[40];
    uint8_t local_68[48];

    v1 = (void *)(a1->f0x100_64 + 376);
    sub_144e72fd0(local_90);
    sub_144e73210(v1, local_b8, local_90);
    v2 = a1->f0x1d4_16;
    if (v2 != 0) {
        v3 = (struct s_144e72e10_32 *)a1->f0x100_64;
        if (a1->f0x118_64 != 0) {
            v4 = 0;
            do {
                v5 = (void *)(a1->f0x1d8_64 + v4);
                v6 = *(uint16_u *)(v5 + 6);
                v7 = *(uint16_u *)v5;
                v8 = v7 != 0xffff ? ((uint32_t)v7 << 6) + a1->f0x1e8_64 : 0;
                if ((v3->f0x1ba_8 & 0x40) != 0 || (v8 != 0 && (uint32_t)*(uint8_t *)(v8 + 29) << 8 != 256)) {
                    sub_144e34f50(a1, local_68, 0, v5);
                } else {
                    sub_144e73130(a1, local_68, v5);
                }
                sub_144e72ff0(local_b8, (uint32_t)v6, local_68);
                v4 = v4 + 10;
            } while ((uint64_t)((uint32_t)v2 << 1) * 5 != v4);
        } else {
            v9 = 0;
            do {
                v10 = (void *)(a1->f0x1d8_64 + v9);
                v11 = *(uint16_u *)v10;
                v12 = *(uint16_u *)(v10 + 6);
                v13 = v11 != 0xffff ? ((uint32_t)v11 << 6) + a1->f0x1e8_64 : 0;
                if ((v3->f0x1ba_8 & 0x40) == 0) {
                    if (v13 == 0) goto continue_b4;
                    if ((uint32_t)*(uint8_t *)(v13 + 29) << 8 == 256) goto continue_b4;
                }
                sub_144e34f50(a1, local_68, 0, v10);
                sub_144e72ff0(local_b8, (uint32_t)v12, local_68);
            continue_b4:
                v9 = v9 + 10;
            } while ((uint64_t)((uint32_t)v2 << 1) * 5 != v9);
        }
    }
    sub_144e731c0(local_b8);
    sub_144e2aa90(local_90);
    return;
}

struct s_144e72fd0_0 *sub_144e72fd0(struct s_144e72fd0_0 *a1)
{
    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

uint64_t sub_144e72ff0(struct s_144e72ff0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144e730b0_0 *v1;
    struct s_144e2ab30_2 *v2;
    struct s_144e72ff0_32 *v3;
    void *v4, *v7;
    int16_t v5;
    v256_t v6;
    uint8_t local_50[40];

    v1 = (struct s_144e730b0_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = (struct s_144e2ab30_2 *)a1->f0x8_64;
        if ((uint8_t)sub_144e2aae0(v2) == 0) {
            v3 = (struct s_144e72ff0_32 *)a1->f0x0_64;
            v4 = (void *)v3->f0x0_64;
            v5 = *(uint16_u *)(v4 + (int64_t)(int32_t)v3->f0x1d8_32 * 96 + ((int64_t)(int32_t)a2 << 1) + 48);
            if (v5 != -1) {
                v6 = *(v256_u *)a3;
                v7 = v4 + (int64_t)v5 * 48;
                *(v256_u *)(v7 + 16) = *(v256_u *)(a3 + 16);
                *(v256_u *)v7 = v6;
            }
        } else {
            sub_144e2ab00(local_50, a1->f0x0_64, v2);
            sub_144e730b0(local_50, a2, a3);
            a1->f0x20_8 = 1;
            v4 = (void *)sub_144e2aa90(local_50);
        }
    } else {
        sub_144e730b0(v1, a2, a3);
        v4 = (void *)a1->f0x18_64;
        *(uint8_t *)v4 = 1;
    }
    return (uint64_t)v4;
}

void sub_144e730b0(struct s_144e730b0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = a1->f0x0_64 + (uint64_t)a2 * 12;
    v2 = *(uint16_u *)(v1 + 34);
    *(uint128_t *)(a1->f0x18_64 + (((v2 & 0x7fff) + ((uint64_t)(v2 >> 15) << 2)) << 2)) = *(uint128_t *)a3;
    v3 = *(uint16_u *)(v1 + 32);
    *(uint128_t *)(a1->f0x18_64 + (((v3 & 0x7fff) + ((uint64_t)(v3 >> 15) << 2)) << 2)) = *(uint128_t *)(a3 + 16);
    v4 = *(uint16_u *)(v1 + 36);
    *(uint128_t *)(a1->f0x18_64 + (((v4 & 0x7fff) + ((uint64_t)(v4 >> 15) << 2)) << 2)) = *(uint128_t *)(a3 + 32);
    return;
}

void sub_144e73130(struct s_144e73130_0 *a1, void *a2, struct s_144e73130_2 *a3)
{
    struct s_144e73130_32 *v1;
    int16_t v2;
    struct s_144e73130_33 *v3;
    uint64_t v4;
    v256_t v5;

    v1 = (struct s_144e73130_32 *)a1->f0x100_64;
    v2 = a3->f0x6_16;
    if (v1->f0x1a0_64 == 0) {
        v3 = (struct s_144e73130_33 *)a1->f0x468_64;
        if (v3 == NULL) {
            v3 = (struct s_144e73130_33 *)a1->f0x4a0_64;
        }
        v1 = (struct s_144e73130_32 *)v3->f0x100_64;
    }
    v4 = sub_144e35030(v1->f0x178_64, (uint32_t)v2);
    v5 = *(v256_u *)(v4 + 16);
    *(v256_u *)a2 = *(v256_u *)v4;
    *(v256_u *)(a2 + 16) = v5;
    sub_144e35050(a1->f0x144_32, a1->f0x148_64, (uint32_t)v2, a2); return;
}

void sub_144e731c0(struct s_144e731c0_0 *a1)
{
    struct s_144e731c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144e731c0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        v1->f0x30_32 = v2 - 1;
        if (v2 == 1) {
            sub_144e3f350(v1);
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
    }
    a1->f0x0_64 = 0;
    return;
}

void sub_144e73210(struct s_144e73210_0 *a1, struct s_144e73210_1 *a2, struct s_144e2ab30_0 *a3)
{
    struct s_144e73210_32 *v1, *v2;

    *(uint128_u *)((void *)a2 + 17) = 0;
    *(uint128_u *)&a2->f0x8_64 = 0;
    a2->f0x0_64 = a1->f0x0_64;
    v1 = (struct s_144e73210_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v1->f0x30_32 = v1->f0x30_32 + 1;
        a2->f0x8_64 = (uint64_t)v1;
        v2 = (struct s_144e73210_32 *)a1->f0x8_64;
    }
    if ((uint8_t)sub_144e2aae0(v2) != 0) {
        sub_144e2ab30(a3, a1->f0x0_64, v2);
        a2->f0x10_64 = (uint64_t)a3;
        a2->f0x18_64 = (uint64_t)a1 + 32;
    }
    return;
}

uint64_t sub_144e73290(struct s_144e73290_0 *a1, uint8_t a2)
{
    uint64_t v1, v6, v7, v8, v11;
    uint8_t v2, v3;
    void *v4;
    int32_t v5;
    int16_t v9;
    struct s_144e73290_32 *v10;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_90[40];
    uint64_t local_68;

    v1 = sub_144daa2b0(&local_c0);
    if (a2 != 0) {
        a1->f0x51c_8 = a1->f0x51c_8 | 0x40;
    } else {
        v2 = a1->f0x51c_8;
        if ((((v2 & 0x40) == 0) & (a1->f0x118_64 != 0)) != 1) {
            v3 = v2 | 0x40;
            a1->f0x51c_8 = v3;
            return (v1 & 0xffffffffffffff00) | v3;
        }
        a1->f0x51c_8 = v2 | 0x40;
        if ((v2 & 0x10) == 0) {
            return (v1 & 0xffffffffffffff00) | v2;
        }
    }
    v4 = (void *)(a1->f0x100_64 + 376);
    sub_144e72fd0(local_90);
    sub_144e73210(v4, &local_b8, local_90);
    v5 = a1->f0x1c4_32;
    if (v5 >= 1) {
        v6 = 0;
        v7 = 2;
        do {
            if ((uint32_t)sub_144e2c200(local_b8, (uint32_t)v6) == -1) goto continue_b5;
            v8 = a1->f0x1c8_64 + v7;
            v9 = *(uint16_u *)v8;
            if (v9 != -1 && *(uint16_u *)(a1->f0x180_64 + ((uint64_t)(uint32_t)v9 << 1)) != 0xffff && v6 != (uint32_t)*(int16_u *)(a1->f0x1d8_64 + (uint64_t)*(uint16_u *)(v8 - 2) * 10 + 6)) {
                sub_144e73460(&local_b8, (uint32_t)v6, &local_68, __noarg);
                sub_144e35050(a1->f0x144_32, a1->f0x148_64, (uint32_t)v6, &local_68);
                sub_144e72ff0(&local_b8, (uint32_t)v6, &local_68);
            }
        continue_b5:
            v6 = v6 + 1;
            v7 = v7 + 6;
        } while ((uint64_t)v5 != v6);
    }
    v10 = (struct s_144e73290_32 *)a1->f0x118_64;
    if (v10 != NULL) {
        QueryPerformanceCounter(&local_68);
        v10->f0x14_f32 = f32_fma((float)(int64_t)(local_68 - local_c0), *(float_u *)&g_149e4f5c4, v10->f0x14_f32);
    }
    sub_144e731c0(&local_b8);
    v11 = sub_144e2aa90(local_90);
    return v11;
}
