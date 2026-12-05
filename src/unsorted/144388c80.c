#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144388c80.h"
#include "unsorted/144385020.h"
#include "unsorted/144e46ba0.h"

void sub_144388c80(struct s_144388c80_0 *a1, void *a2)
{
    struct s_144388c80_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint8_t local_e8[32];
    uint8_t local_c8[64];

    v1 = (struct s_144388c80_32 *)a1->f0x0_64;
    sub_144385a70(v1, local_e8, *(uint32_u *)a1->f0x8_64);
    v2 = *(uint128_t *)local_e8;
    v3 = *(uint32_u *)&local_e8[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)&local_e8[16];
    v6 = v_fadd32x4(v2, v2);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v4));
    v12 = v_fmuladd32x4(v_fneg32x4(v4), v10, v_fmul32x4(v7, v6));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v14 = v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    sub_144e46ba0(v1->f0x20_64, local_c8);
    v15 = *(uint128_t *)&local_c8[16];
    v16 = *(uint128_t *)&local_c8[32];
    v17 = *(uint128_t *)local_c8;
    v18 = *(uint128_t *)&local_c8[48];
    v19 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v15, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5);
    v20 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
    v25 = rcpps(v24);
    v26 = v_select32x4(v_fcmp_oeq32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25));
    v27 = v_fmul32x4(v14, v26);
    v28 = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v26);
    v29 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v26);
    v30 = (uint32_t)v27;
    v31 = (uint32_t)v28;
    *(uint128_t *)a2 = v_fmuladd32x4(v16, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v17)));
    v32 = (uint32_t)v29;
    v33 = (uint32_t)v19;
    v34 = v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v18)));
    v35 = v_shuffle32x4(v34, v18, 0, 1, 2, 7);
    v36 = v_fadd32x4(v24, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_fmuladd32x4(v16, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v17))), v36, 0, 1, 2, 4);
    *(uint128_t *)(a2 + 32) = v_shuffle32x4(v_fmuladd32x4(v16, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v17))), v36, 0, 1, 2, 6);
    v38 = v_fround_rtz32x4(v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37)));
    v39 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
    *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    return;
}
