#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441178a0.h"
#include "unsorted/140001000.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f9fd70.h"

uint64_t sub_1441178a0(void *a1, struct s_1441178a0_1 *a2, void *a3)
{
    void *v1, *v5;
    uint128_t v2, v6, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    bool v3, v7;
    uint64_t v4, v8;
    uint32_t v11;
    uint8_t v12;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1 + 112;
    v2 = *(uint128_t *)v1;
    v3 = v2 == 0;
    *(uint128_t *)v1 = v3 ? 0 : v2;
    v4 = v3 ? 0 : (uint64_t)v2;
    v5 = a1 + 96;
    v6 = *(uint128_t *)v5;
    v7 = v6 == 0;
    *(uint128_t *)v5 = v7 ? 0 : v6;
    v8 = v7 ? 0 : (uint64_t)v6;
    v9 = v_shuffle64x2((uint128_t)v4, (uint128_t)(v3 ? 0 : (uint64_t)(v2 >> 64)), 0, 2);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) {
        *(uint128_t *)a3 = v9;
    } else {
        v10 = v_shuffle64x2((uint128_t)v8, (uint128_t)(v7 ? 0 : (uint64_t)(v6 >> 64)), 0, 2);
        v11 = movemask32x4(v_fcmp_oeq32x4(v10, 0));
        v12 = ~(uint8_t)v11;
        if ((v12 & 7) != 0) {
            v13 = *(uint128_t *)((void *)a2 + 112);
            v14 = (uint32_t)v10;
            v15 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)((void *)a2 + 80), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 64), v13)));
            v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v17 = v_shuffle32x4(v15, v13, 0, 1, 2, 7);
            v18 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16), v17));
            v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
            v20 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v13), 0, 1, 2, 7);
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
            v8 = ((uint64_t)v11 & 0xffffffffffffff00) | v12;
        } else {
            if (a2->f0x20_64 == 0) {
                local_48 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_48, &local_58);
            } else {
                VCALL(a2, 65)(a2, &local_58, a1, v4);
            }
            *(uint128_t *)a3 = local_58;
            v8 = sub_144fa12d0(&local_38, a2);
            *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, local_38);
        }
    }
    return v8;
}
