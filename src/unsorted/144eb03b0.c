#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eb03b0.h"
#include "unsorted/14011d0a0.h"

uint64_t sub_144eb03b0(void *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1, *v2, *v3, *v7;
    uint32_t v4;
    uint8_t v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint64_t v28, v29, v30;
    uint8_t local_b8;
    uint8_t local_a8[64];

    v1 = a1 + 240;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v2 = a2 + 16;
    v3 = a1 + 256;
    *(uint128_t *)v3 = *(uint128_t *)v2;
    v4 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v1, *(uint128_u *)v3));
    v5 = ~(uint8_t)v4;
    if ((v5 & 7) != 0) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    }
    v6 = *(uint128_t *)(a3 + 48);
    v7 = a3 + 64;
    v8 = *(uint128_t *)v7;
    v9 = *(uint128_t *)v2;
    v10 = v_fmul32x4(v_fsub32x4(v8, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v11 = *(uint128_t *)a2;
    v12 = v_fmul32x4(v_fsub32x4(v9, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v13 = v_fcmp_olt32x4(0, v12) & v_fcmp_oeq32x4(v10, 0);
    if (v13 != 0) {
        v14 = v_select32x4(v13, u128(0x3400000034000000, 0x3400000034000000), v8);
        *(uint128_t *)v7 = v_shuffle32x4(v14, v8, 0, 1, 2, 7);
        v8 = v14;
        v10 = v_fmul32x4(v_fsub32x4(v14, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    v15 = rcpps(v10);
    v16 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v9, v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0x3f800000, 0, 1, 2, 4);
    v17 = v_fcmp_une32x4(v10, v10 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v12);
    v18 = v_shuffle32x4(v17, 0, 4, 1, 6, 7);
    v19 = v_fmuladd32x4(v16, 0, v_fmul32x4(v18, 0));
    v20 = v_fmul32x4(v_fadd32x4(v8, v6), u128(0xbf000000bf000000, 0xbf000000bf000000));
    v21 = v_shuffle32x4(0, v17, 4, 1, 2, 3);
    v22 = v_shuffle32x4(v17, 0, 4, 5, 2, 7);
    v23 = v_fmul32x4(v21, 0);
    v24 = (uint32_t)v20;
    *(uint128_t *)local_a8 = v_fadd32x4(v_fmuladd32x4(v22, 0, v21), v19);
    v25 = v_fmuladd32x4(v22, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v16)));
    v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v27 = v_fround_rtz32x4(v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26)));
    v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
    *(uint128_t *)&local_a8[48] = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), ((uint128_t)v28 << 64) | v28, 0, 1, 2, 4);
    *(uint128_t *)&local_a8[16] = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v22, 0, v23), v_fmuladd32x4(v16, 0, v18)), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_a8[32] = v_shuffle32x4(v_fadd32x4(v_fadd32x4(v23, v22), v19), 0, 0, 1, 2, 7);
    v29 = *(uint64_u *)(*(uint64_u *)a1 + 368);
    if (v29 != (uint64_t)sub_14011d0a0) {
        v30 = ((fn_t)v29)(a1, local_a8, (uint32_t)a4, 1, 0);
    } else {
        local_b8 = 0;
        ((uint128_t (*)(FD_ANYARGS))sub_14011d0a0)(a1, local_a8, (uint8_t)a4, 0,   &v30);
    }
    return v30;
}
