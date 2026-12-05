#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d1a070.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140844220.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ebbed0.h"
#include "unsorted/144f8d270.h"
#include "unsorted/1451fccf0.h"
#include "unsorted/1452e6fb0.h"

void *sub_143d1a070(void *a1)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v20, v21, v22, v23, v24, v25;
    int32_t v3;
    uint64_t v4, v14, v16;
    float v15, v26;
    void *v17;
    uint32_t v18;
    struct s_140844db0_0 *v19;
    uint8_t local_308[48];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[480];

    local_2a8 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_2a8, &local_2b8);
    sub_1451fccf0(&local_298);
    v1 = *(uint128_t *)(a1 + 80);
    v2 = v_shuffle32x4(0, local_298, 4, 5, 2, 7);
    v3 = (uint32_t)sub_144f8d270(*(uint64_u *)&g_14ab72e08, &local_2b8, 40.0f, local_288, 30, 0);
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = local_2b8;
        v6 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12), v_fmul32x4(rsqrtps(v12), v2), v_fmul32x4(v1, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9)));
        v14 = 0;
        v15 = 1600.0f;
        v4 = 0;
        do {
            v16 = (uint64_t)local_308 + v14;
            v17 = (void *)(*(uint64_u *)(*(uint64_u *)(v16 + 128) - 32) & 0xfffffffffffffff0);
            if (((v17 == a1) | (v17 == NULL)) != 0) goto continue_b10;
            if ((uint8_t)sub_144ebbed0(v17) == 0) {
                if (sub_1452e6fb0(v17, 0, 0) == 0) goto continue_b10;
            }
            v18 = *(uint32_u *)(v17 + 156);
            if ((uint8_t)sub_144e72530(v18) != 0) goto continue_b10;
            v19 = (struct s_140844db0_0 *)sub_144dd7540(v18);
            if (v19 != NULL) {
                if ((uint8_t)sub_140844db0(v19) != 0) goto continue_b10;
            }
            local_2d8 = *(uint128_t *)(v17 + 112);
            sub_144dc3790(&local_2d8, &local_2c8);
            v20 = v_shuffle32x4(v_fsub32x4(local_2c8, v5), 0, 0, 1, 6, 3);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_shuffle32x4(v_fmul32x4(v13, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(rsqrtps(v23), v20), v13)), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v26 = *(float_u *)(v16 + 136);
                v4 = v15 > v26 ? (uint64_t)v17 : v4;
                v15 = f32_min_x86(v26, v15);
            }
        continue_b10:
            v14 = v14 + 16;
        } while ((uint64_t)(uint32_t)v3 << 4 != v14);
    }
    return (void *)v4;
}
