#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be64b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140adf130.h"
#include "unsorted/14116f000.h"
#include "unsorted/143be6680.h"
#include "unsorted/145efad80.h"

uint64_t sub_143be64b0(struct s_143be64b0_0 *a1, struct s_143be64b0_1 *a2, uint8_t a3, struct s_143be64b0_3 *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v13, v16, v18;
    void *v3;
    uint32_t v4, v9, v10, v11, v12, v15, v17;
    uint64_t v5, v7, v8;
    struct s_143be64b0_33 *v6;
    struct s_143be64b0_32 *v14;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a6;
    v2 = a5;
    if (a3 != 0) {
        a2->f0x8_f32 = a2->f0x8_f32 + a1->f0x11c_f32;
    }
    sub_143be6680(a1, 1, v2);
    sub_143be6680(a1, 2, v1);
    v3 = (void *)a1 + 176;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v3, *(uint128_u *)a2)) & 7) != 0) {
        *(uint128_t *)v3 = *(uint128_t *)a2;
    }
    v4 = a1->f0xf0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            v7 = 0;
            v8 = v4;
        } else {
            v9 = v6->f0x30_32;
            v10 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v11 = ((v4 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9);
            v7 = v11 == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
            v8 = v11;
        }
    } else {
        v7 = 0;
        v8 = v4;
    }
    if (v7 != (uint64_t)a4) {
        if (a4 == NULL) {
            v12 = 0x1ffff;
        } else {
            v13 = a4->f0x30_8;
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
            v15 = (uint32_t)(((uint64_t)a4 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
            v8 = v15;
        }
        a1->f0xf0_32 = v12;
    }
    v16 = a7;
    if (a4 != NULL) {
        local_38 = *(uint128_t *)a2;
        sub_145efad80(&local_48, &local_38, a4);
        v8 = (uint64_t)a1 + 208;
        v17 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v8, local_48));
        v18 = ~(uint8_t)v17;
        if ((v18 & 7) == 0) {
            v8 = ((uint64_t)v17 & 0xffffffffffffff00) | v18;
        } else {
            *(uint128_t *)v8 = local_48;
        }
    }
    if (v16 != 0) {
        a1->f0xf8_32 = 0;
        a1->f0xfc_8 = 0;
    }
    return v8;
}
