#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14199db00.h"

uint128_t sub_14199db00(void *a1, void *a2, uint32_t a3)
{
    void *v1, *v2, *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint64_t v5;

    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0;
    v1 = a1 + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(v1 + 8) = 0;
    v2 = a1 + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0x3f800000;
    v3 = a1 + 48;
    *(uint128_t *)v3 = 0;
    if (a2 == NULL) {
        v4 = 0;
    } else {
        v5 = ((uint32_t)(a3 != 0) << 4) + (uint64_t)a2;
        v6 = *(uint128_t *)(v5 + 48);
        v4 = *(uint128_t *)(v5 + 16);
        v7 = v_fmul32x4(v6, v6);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
        v12 = v_fadd32x4(v11, v11);
        v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v11, v11, 3, 3, 7, 7);
        v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v16 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v17 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v18 = v_fmuladd32x4(v15, v12, v_fmul32x4(v16, v14));
        v19 = v_fmuladd32x4(v_fneg32x4(v14), v17, v_fmul32x4(v13, v12));
        v20 = v_fmuladd32x4(v_fneg32x4(v17), v15, v_fneg32x4(v_fmuladd32x4(v13, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)a1 = v_shuffle32x4(v19, v_shuffle32x4(v20, v18, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)v1 = v_shuffle32x4(v18, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)v2 = v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)v3 = v4;
    }
    return v4;
}
