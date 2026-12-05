#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414e35c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140057af0.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14092db00.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1414e3a90.h"
#include "unsorted/1414e3c00.h"
#include "unsorted/1435d5230.h"
#include "unsorted/14411b180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ed5ad0.h"
#include "unsorted/144ed5af0.h"

void sub_1414e35c0(struct s_1414e35c0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    uint64_t v2, v7, v8;
    struct s_1414e35c0_32 *v3;
    struct s_1414e35c0_33 *v4;
    struct s_1414e35c0_34 *v5;
    struct s_1414e35c0_35 *v6;

    v1 = (void *)a6;
    v2 = a7;
    v3 = (struct s_1414e35c0_32 *)a1->f0x90_64;
    v4 = (struct s_1414e35c0_33 *)sub_144ed5af0(v3, a2);
    if (v4 != NULL) {
        v5 = (struct s_1414e35c0_34 *)sub_1414e3690(v4->f0x3c_32, v4->f0x40_64);
        if (v5 != NULL) {
            v6 = (struct s_1414e35c0_35 *)sub_144eb3780(v3->f0x9c_32);
            v7 = v6->f0x8_64;
            v8 = sub_14411b180(v7, v6->f0xf40_32, v5->f0x10_64);
            if ((uint8_t)sub_14092e5c0(v7, (uint32_t)v8) != 0) {
                sub_14096d100(v3, a1->f0xa8_64, v1, v2, (uint32_t)v8, a3);
            }
        }
    }
    sub_1414e38c0(a1, a2, a3, a4, a5); return;
}

void *sub_1414e3690(int32_t a1, void *a2)
{
    if (a1 > 0) {
        return *(ptr_u *)a2;
    }
    return NULL;
}

void sub_1414e36a0(struct s_1414e36a0_0 *a1, struct s_1414e36a0_1 *a2)
{
    uint32_t v1, v11, v14;
    uint64_t v2, v6, v15, v20;
    void *v3, *v4, *v10, *v12, *v13, *v16, *v17, *v18;
    int32_t v5, v19;
    v256_t v7, v8, v9, v21;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_1414e3c00(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = v3 + (uint64_t)(uint32_t)v2 * 288;
    v5 = a2->f0x68_32;
    *(uint32_u *)(v4 + 104) = v5;
    if (v5 != 0) {
        v6 = 0;
        do {
            *(uint32_u *)(v4 + v6) = *(uint32_u *)((void *)a2 + v6);
            v6 = v6 + 4;
        } while ((uint64_t)((int64_t)v5 << 2) != v6);
    }
    v7 = *(v256_u *)((void *)a2 + 112);
    v8 = *(v256_u *)((void *)a2 + 144);
    v9 = *(v256_u *)((void *)a2 + 176);
    *(v256_u *)(v4 + 196) = *(v256_u *)((void *)a2 + 196);
    *(v256_u *)(v4 + 176) = v9;
    *(v256_u *)(v4 + 144) = v8;
    *(v256_u *)(v4 + 112) = v7;
    v10 = v4 + 232;
    *(uint128_u *)v10 = 0;
    v11 = a2->f0xec_32;
    if (v11 != 0) {
        v12 = (void *)a2->f0xf0_64;
        sub_1435d5470(v10, v11);
        memcpy(*(uint64_u *)(v4 + 240), v12, (uint64_t)v11 << 4);
        *(uint32_u *)(v4 + 236) = v11;
    }
    *(uint32_u *)(v4 + 256) = a2->f0x100_32;
    *(uint64_u *)(v4 + 248) = a2->f0xf8_64;
    v13 = v4 + 264;
    *(uint128_u *)v13 = 0;
    v14 = a2->f0x10c_32;
    if (v14 == 0) {
        return;
    }
    v15 = (uint64_t)v14 * 112;
    v16 = (void *)a2->f0x110_64;
    v17 = (void *)sub_144d9c140(16, v15);
    *(ptr_u *)(v4 + 272) = v17;
    if (v17 == NULL) {
        __trap("bp");
    }
    *(uint32_u *)v13 = v14;
    v18 = v16;
    do {
        if (v17 == NULL) goto continue_b15;
        v19 = *(uint32_u *)(v18 + 52);
        *(uint32_u *)(v17 + 52) = v19;
        if (v19 != 0) {
            v20 = 0;
            do {
                *(uint32_u *)(v17 + v20) = *(uint32_u *)(v18 + v20);
                v20 = v20 + 4;
            } while ((uint64_t)((int64_t)v19 << 2) != v20);
        }
        v21 = *(v256_u *)(v18 + 56);
        *(v256_u *)(v17 + 76) = *(v256_u *)(v18 + 76);
        *(v256_u *)(v17 + 56) = v21;
    continue_b15:
        v18 = v18 + 112;
        v17 = v17 + 112;
    } while ((uint64_t)v18 != v15 + (uint64_t)v16);
    *(uint32_u *)(v4 + 268) = v14;
    return;
}

void sub_1414e38c0(struct s_1414e38c0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_14096d100_0 *v1;
    struct s_1414e38c0_32 *v2;
    struct s_1414e38c0_33 *v3;
    uint8_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (struct s_14096d100_0 *)a1->f0x90_64;
    v2 = (struct s_1414e38c0_32 *)a5;
    v3 = (struct s_1414e38c0_33 *)sub_144ed5ad0(v1, a2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x34_32 == 8;
    }
    sub_14096d100(v1, a1->f0xa8_64, a4, v2, a2, a3);
    if ((a1->f0x57_8 & 1) != 0) {
        return;
    }
    local_e8 = 0;
    local_d8 = 0;
    if (v4 != 0) {
        if ((uint8_t)sub_1409714f0(v1, &local_e8, &local_d8, a2, 3, 0) != 0) {
            *(uint128_t *)a4 = local_e8;
        }
    }
    v5 = *(uint128_t *)v2;
    v6 = v2->f0xc_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint128_t *)a4;
    v9 = v_fadd32x4(v5, v5);
    v10 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v7));
    v15 = v_fmuladd32x4(v_fneg32x4(v7), v13, v_fmul32x4(v10, v9));
    v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_a8 = v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_a8[16] = v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_a8[32] = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_a8[48] = v8;
    local_c8 = *(uint128_t *)((void *)a1 + 272);
    sub_1414e3a90(&local_b8, local_a8, v1, a2, &local_c8);
    *(uint128_t *)a4 = local_b8;
    return;
}
