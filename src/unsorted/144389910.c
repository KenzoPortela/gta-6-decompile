#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144389910.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bbd0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144e46ba0.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/144f64580.h"
#include "unsorted/14505b0d0.h"

void sub_144389910(void *a1, void *a2)
{
    struct s_144389910_32 *v1;
    void *v2;
    struct s_144f64640_0 *v3;
    struct s_144389910_34 *v4;
    uint64_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    uint8_t local_c8[64];

    v1 = *(ptr_u *)a1;
    v2 = (void *)sub_144e47e90(v1);
    v3 = (struct s_144f64640_0 *)VCALL(v2, 28)(v2);
    if (v3 == NULL) {
        v4 = (struct s_144389910_34 *)sub_144e47e90(v1);
        sub_14505bc80(v1->f0x50_32, v1->f0x58_64, local_c8, v4->f0x8_64, *(uint32_u *)(v1->f0x20_64 + 264));
        v5 = (uint64_t)local_c8;
    } else {
        sub_144e47e70(v1->f0x50_32, v1->f0x58_64, local_c8, v3, *(uint32_u *)(v1->f0x20_64 + 264));
        v5 = (uint64_t)local_c8;
    }
    v6 = *(uint128_t *)v5;
    v7 = *(uint128_t *)(v5 + 16);
    v8 = v_fadd32x4(v6, v6);
    v9 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
    v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v11, v8, v_fmul32x4(v12, v9));
    v15 = v_fmuladd32x4(v_fneg32x4(v9), v13, v_fmul32x4(v10, v8));
    v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v17 = v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    sub_144e46ba0(v1->f0x20_64, local_c8);
    v18 = *(uint128_t *)&local_c8[16];
    v19 = *(uint128_t *)&local_c8[32];
    v20 = *(uint128_t *)local_c8;
    v21 = *(uint128_t *)&local_c8[48];
    v22 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v18, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7);
    v23 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
    v28 = rcpps(v27);
    v29 = v_select32x4(v_fcmp_oeq32x4(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28));
    v30 = v_fmul32x4(v17, v29);
    v31 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v29);
    v32 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v29);
    v33 = (uint32_t)v30;
    v34 = (uint32_t)v31;
    *(uint128_t *)a2 = v_fmuladd32x4(v19, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v20)));
    v35 = (uint32_t)v32;
    v36 = (uint32_t)v22;
    v37 = v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v21)));
    v38 = v_shuffle32x4(v37, v21, 0, 1, 2, 7);
    v39 = v_fadd32x4(v27, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v20))), v39, 0, 1, 2, 4);
    *(uint128_t *)(a2 + 32) = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v20))), v39, 0, 1, 2, 6);
    v41 = v_fround_rtz32x4(v_fmul32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40)));
    v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
    *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v21), 0, 1, 2, 7);
    return;
}
