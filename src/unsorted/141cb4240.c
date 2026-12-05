#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cb4240.h"
#include "unsorted/140118050.h"
#include "unsorted/141144b90.h"
#include "unsorted/145073c10.h"

void sub_141cb4240(struct s_141cb4240_0 *a1, void *a2)
{
    struct s_141cb4240_32 *v1;
    v256_t v2, v3;
    uint8_t local_48[64];

    v1 = (struct s_141cb4240_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(v256_u *)a2;
    *(v256_u *)&local_48[32] = *(v256_u *)(a2 + 32);
    *(v256_u *)local_48 = v2;
    if (a1->f0x4b_8 == 1 && v1->f0x60_64 != 0) {
        sub_141cb42c0(a1, local_48);
        v1 = (struct s_141cb4240_32 *)a1->f0x60_64;
    }
    v3 = *(v256_u *)local_48;
    *(v256_u *)((void *)v1 + 64) = *(v256_u *)&local_48[32];
    *(v256_u *)((void *)v1 + 32) = v3;
    return;
}

void sub_141cb42b0(struct s_141cb42b0_0 *a1, uint64_t a2)
{
    if (a1 != NULL) {
        a1->f0x60_64 = a2;
    }
    return;
}

uint64_t sub_141cb42c0(struct s_141cb42c0_0 *a1, struct s_141cb42c0_1 *a2)
{
    struct s_141cb42c0_32 *v1;
    void *v2, *v4, *v8, *v9;
    v256_t v3, v10;
    uint128_t v5, v6, v7, v11, v12;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    if (a1->f0x4b_8 != 1) {
        return 0x3f800000;
    }
    v1 = (struct s_141cb42c0_32 *)a1->f0x60_64;
    v2 = (void *)v1->f0x60_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(v256_u *)(v2 + 64);
    v4 = (void *)a2 + 16;
    *(v256_u *)v4 = *(v256_u *)(v2 + 80);
    *(v256_u *)a2 = v3;
    v5 = *(uint128_t *)(v2 + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    v8 = (void *)a2 + 48;
    *(uint128_t *)v8 = v7;
    if (a1->f0x4c_8 != 1) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141cb42c0_32 *)sub_145073c10();
    if (v1 != NULL) {
        v1 = (struct s_141cb42c0_32 *)sub_145073c10();
        v9 = *(ptr_u *)((void *)v1 + 2320);
        if (v9 != NULL) {
            v1 = (struct s_141cb42c0_32 *)VCALL(v9, 4)(v9, v7);
            if (v2 == v1) {
                v1 = (struct s_141cb42c0_32 *)sub_141144c00(v9 + 408);
                v10 = *(v256_u *)((void *)v1 + 16);
                *(v256_u *)v4 = *(v256_u *)((void *)v1 + 32);
                *(v256_u *)a2 = v10;
                v11 = *(uint128_t *)((void *)v1 + 64);
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)v8 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
            }
        }
    }
    return (uint64_t)v1;
}
