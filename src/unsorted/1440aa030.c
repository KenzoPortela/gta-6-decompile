#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440aa030.h"
#include "unsorted/1410934d0.h"

int32_t sub_1440aa030(struct s_1440aa030_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint128_t xmm0;
    uint64_t v1, v5, v6, v9, v15;
    uint128_t v2, v7, v8, v10, v11, v12, v13, v14, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    void *v3, *v17, *v18, *v20;
    bool v4;
    uint32_t v16, v31, v32;
    uint8_t local_98[16];

    v1 = a1->f0x0_64;
    *(uint32_u *)local_98 = a3;
    *(uint32_u *)&local_98[4] = a4;
    *(uint64_u *)&local_98[8] = 0;
    if ((uint32_t)a4 == 0xffff || (uint32_t)a3 == 0xffff || (uint32_t)a3 == (uint32_t)a4) {
        return 0;
    }
    v2 = v_eq32x4(xmm0, xmm0);
    do {
        v3 = (void *)a1->f0x18_64;
        v4 = (uint32_t)a3 < (uint32_t)a4;
        v5 = (uint64_t)local_98 + ((uint32_t)v4 << 2);
        v6 = (v1 == 0 ? v1 : v1 + 32) + (uint64_t)*(uint32_u *)v5 * 12;
        v7 = *(uint128_t *)(v3 + ((uint64_t)((uint32_t)*(uint16_u *)(v6 + 2) & 0x7fff) << 2));
        v8 = *(uint128_t *)(v3 + ((uint64_t)((uint32_t)*(uint16_u *)v6 & 0x7fff) << 2));
        v9 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)((uint32_t)*(uint16_u *)(v6 + 8) & 0x3f) << 3) + 24) + 40) + ((uint32_t)*(uint16_u *)(v6 + 10) & 0x7ff) * 80;
        v10 = v_select32x4(v_eq32x4(v7, v2), *(uint128_u *)v9, v7);
        v11 = *(uint128_t *)(v3 + ((uint64_t)((uint32_t)*(uint16_u *)(v6 + 4) & 0x7fff) << 2));
        v12 = v_select32x4(v_eq32x4(v8, v2), *(uint128_u *)(v9 + 16), v8);
        v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v14 = v_select32x4(v_eq32x4(v11, v2), *(uint128_u *)(v9 + 32), v11);
        v15 = v5 + 8;
        *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
        v16 = (uint32_t)*(uint16_u *)(v6 + 6) & 0x7ff;
        *(uint32_u *)v5 = v16 == 2047 ? 0xffff : v16;
        v17 = a2 + ((uint32_t)((uint64_t)v4 * 3) << 4);
        v18 = v17 + 32;
        v19 = v_fmul32x4(v14, *(uint128_u *)v18);
        v20 = v17 + 16;
        v21 = v_fmul32x4(v14, *(uint128_u *)v20);
        v22 = *(uint128_t *)v17;
        v23 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
        v24 = v_fmuladd32x4(v23, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v13));
        v25 = v_fadd32x4(v24, v24);
        v26 = v_shuffle32x4(v10, v10, 3, 3, 7, 7);
        v27 = (uint32_t)v10;
        v28 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
        v29 = v_shuffle32x4(v28, v22, 0, 5, 2, 7);
        v30 = v_shuffle32x4(v28, v22, 4, 1, 2, 7);
        *(uint128_t *)v17 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_shuffle32x4(v30, v30, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_shuffle64x2(v22, v28, 1, 2), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 3, 2, 5, 4), v_fmul32x4(v22, v26))));
        *(uint128_t *)v20 = v_fadd32x4(v_fmuladd32x4(v26, v25, v_fadd32x4(v21, v12)), v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v13)));
        *(uint128_t *)v18 = v19;
        v31 = *(uint32_u *)&local_98[4];
        if (v31 == 0xffff) break;
        v32 = *(uint32_u *)local_98;
        a3 = v32;
        a4 = v31;
    } while (v32 != 0xffff && v32 != v31);
    return (uint32_t)(*(uint32_u *)&local_98[8] != 0);
}
