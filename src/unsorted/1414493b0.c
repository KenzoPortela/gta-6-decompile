#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414493b0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14005b720.h"
#include "unsorted/140104090.h"
#include "unsorted/1403dc2f0.h"

uint128_t sub_1414493b0(uint32_t a1, struct s_1414493b0_1 *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15;
    struct s_1414493b0_33 *v2;
    uint16_t v7;
    uint64_t v8;
    uint8_t local_98[64];

    if (a2 == NULL) {
        *(uint64_u *)a3 = 0x3f800000;
        *(uint64_u *)(a3 + 8) = 0;
        *(uint64_u *)(a3 + 16) = 0x3f80000000000000;
        *(uint64_u *)(a3 + 24) = 0;
        *(uint64_u *)(a3 + 32) = 0;
        *(uint64_u *)(a3 + 40) = 0x3f800000;
        *(uint128_t *)(a3 + 48) = 0;
        v1 = 0;
    } else {
        v2 = *(ptr_u *)(a2->f0x8_64 + 32);
        if (v2 == NULL) {
            v3 = 0x3f800000;
            v4 = 0;
            v5 = 0x3f80000000000000;
            v6 = u128(0x3f800000, 0x0);
        } else if ((((uint16_t)a1 == 0xfffe) | (v2->f0x10_8 != 6)) != 0) {
            v3 = 0x3f800000;
            v4 = 0;
            v5 = 0x3f80000000000000;
            v6 = u128(0x3f800000, 0x0);
        } else {
            v7 = (uint16_t)sub_1403dc2f0(a2, (uint16_t)a1);
            if (v7 == 0xffff) {
                v3 = 0x3f800000;
                v4 = 0;
                v5 = 0x3f80000000000000;
                v6 = u128(0x3f800000, 0x0);
            } else {
                v8 = v2->f0x80_64 + ((uint32_t)v7 << 6);
                v3 = *(uint128_t *)v8;
                v4 = *(uint128_t *)(v8 + 48);
                v5 = *(uint128_t *)(v8 + 16);
                v6 = *(uint128_t *)(v8 + 32);
            }
        }
        sub_140104090(local_98, a2, 0);
        v9 = *(uint128_t *)local_98;
        v10 = *(uint128_t *)&local_98[16];
        v11 = (uint32_t)v3;
        v1 = *(uint128_t *)&local_98[32];
        v12 = (uint32_t)v4;
        v13 = v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_98[48]);
        v14 = (uint32_t)v5;
        v15 = (uint32_t)v6;
        *(uint128_t *)a3 = v_fmuladd32x4(v1, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v9, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
        *(uint128_t *)(a3 + 16) = v_fmuladd32x4(v1, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v9, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
        *(uint128_t *)(a3 + 32) = v_fmuladd32x4(v1, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
        *(uint128_t *)(a3 + 48) = v_fmuladd32x4(v1, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v13));
    }
    return v1;
}
