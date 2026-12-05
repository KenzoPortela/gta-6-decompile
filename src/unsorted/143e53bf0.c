#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e53bf0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/141f8b6d0.h"
#include "unsorted/14259bdb0.h"
#include "unsorted/14265e560.h"

void sub_143e53bf0(struct s_143e53bf0_0 *a1, uint32_t a2)
{
    uint16_t v1, v6;
    uint32_t v2, v5, v7;
    uint64_t v3, v4, v8, v9, v23, v25;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    void *v24;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = a1->f0x178_16;
    if (v1 != 0) {
        v2 = a2 & 0x3fffff;
        v3 = 0;
        do {
            v4 = a1->f0x170_64 + v3;
            *(v256_u *)local_a8 = *(v256_u *)(v4 + 16);
            v5 = (uint32_t)sub_1401df0b0(v4 + 128);
            sub_14259bdb0(local_a8, *(uint32_u *)v4, *(uint32_u *)(v4 + 48), *(uint32_u *)(v4 + 52), *(uint32_u *)(v4 + 56), *(uint32_u *)(v4 + 60), v4 + 64, v2 != 0x3fffff ? v2 : 0xffffffff, 0, 0, v5);
            v3 = v3 + 144;
        } while ((uint64_t)((uint32_t)v1 << 4) * 9 != v3);
    }
    v6 = a1->f0x188_16;
    if (v6 == 0) {
        return;
    }
    v7 = a2 & 0x3fffff;
    v8 = 0;
    do {
        v9 = a1->f0x180_64 + v8;
        v10 = *(uint128_t *)(v9 + 96);
        v11 = *(uint32_u *)(v9 + 108);
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = *(uint128_t *)(v9 + 16);
        v14 = v_fadd32x4(v10, v10);
        v15 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v17 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v18 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
        v19 = v_fmuladd32x4(v16, v14, v_fmul32x4(v17, v12));
        v20 = v_fmuladd32x4(v_fneg32x4(v12), v18, v_fmul32x4(v15, v14));
        v21 = v_fmuladd32x4(v_fneg32x4(v18), v16, v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_a8 = v_shuffle32x4(v20, v_shuffle32x4(v21, v19, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_a8[16] = v_shuffle32x4(v19, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_a8[32] = v_shuffle32x4(v21, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3);
        v22 = *(uint128_t *)(v9 + 48);
        v23 = sub_1401df0b0(v9 + 84);
        local_b8 = v22;
        local_c8 = v13;
        v24 = (void *)sub_142663200(*(uint32_u *)(v9 + 64), &local_c8, local_a8, &local_b8);
        v25 = sub_141f8b6d0(v24, *(uint32_u *)v9, *(uint32_u *)(v9 + 68), *(uint32_u *)(v9 + 72), *(uint32_u *)(v9 + 76), *(uint32_u *)(v9 + 80), v7 != 0x3fffff ? v7 : 0xffffffff, 0, (uint32_t)v23);
        if (v24 != NULL && v25 == 0) {
            VCALL(v24, 0)(v24, 1);
        }
        v8 = v8 + 112;
    } while ((uint64_t)v6 * 112 != v8);
    return;
}
