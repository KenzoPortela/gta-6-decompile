#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440aa530.h"
#include "unsorted/140095400.h"

uint128_t sub_1440aa530(struct s_1440aa5b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint8_t local_68[80];

    sub_1440aa5b0(a1, local_68, a2, a3);
    v1 = v_fsub32x4(*(uint128_t *)&local_68[16], *(uint128_u *)&local_68[64]);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
}

void sub_1440aa5b0(struct s_1440aa5b0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v6, v7, v8, v11;
    void *v2, *v3, *v4, *v5, *v9, *v12, *v16, *v17, *v19;
    uint32_t v10, v34, v35;
    uint128_t v13, v14, v15, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint8_t local_68[16];

    v1 = a1->f0x0_64;
    *(uint32_u *)&local_68[8] = a3;
    *(uint32_u *)&local_68[12] = a4;
    v2 = a2 + 48;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0x3f80000000000000;
    v3 = a2 + 64;
    *(uint128_t *)v3 = 0;
    v4 = a2 + 80;
    *(uint64_u *)v4 = 0x3f8000003f800000;
    *(uint64_u *)(v4 + 8) = 0x3f8000003f800000;
    *(uint128_u *)a2 = *(uint128_u *)v2;
    v5 = a2 + 16;
    *(uint128_u *)v5 = *(uint128_u *)v3;
    *(uint128_u *)v5 = *(uint128_u *)v3;
    *(uint128_u *)(a2 + 32) = *(uint128_u *)v4;
    if ((uint32_t)a4 == 0xffff || (uint32_t)a3 == 0xffff || (uint32_t)a3 == (uint32_t)a4) {
        return;
    }
    do {
        v6 = (uint32_t)a3 < (uint32_t)a4;
        v7 = (uint64_t)local_68 + (v6 << 2) + 8;
        v8 = (v1 == 0 ? v1 : v1 + 32) + (uint64_t)*(uint32_u *)v7 * 12;
        v9 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)((uint32_t)*(uint16_u *)(v8 + 8) & 0x3f) << 3) + 24) + 40);
        v10 = (uint32_t)*(uint16_u *)(v8 + 6) & 0x7ff;
        v11 = ((uint32_t)*(uint16_u *)(v8 + 10) & 0x7ff) * 80;
        *(uint32_u *)v7 = v10 == 2047 ? 0xffff : v10;
        v12 = v9 + v11;
        v13 = *(uint128_t *)(v12 + 32);
        v14 = *(uint128_t *)v12;
        v15 = *(uint32_u *)(v12 + 8);
        v16 = a2 + ((uint32_t)(v6 * 3) << 4);
        v17 = v16 + 32;
        v18 = v_fmul32x4(v13, *(uint128_u *)v17);
        v19 = v16 + 16;
        v20 = v_fmul32x4(v13, *(uint128_u *)v19);
        v21 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v22 = v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7));
        v23 = v_fmuladd32x4(v22, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
        v24 = v_fadd32x4(v23, v23);
        v25 = *(uint32_u *)v12;
        v26 = *(uint32_u *)(v12 + 12);
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = *(uint32_u *)(v12 + 4);
        v29 = v_fadd32x4(v_fmuladd32x4(v27, v24, v_fadd32x4(v20, *(uint128_u *)(v12 + 16))), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v21)));
        v30 = *(uint128_t *)v16;
        v31 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
        v32 = v_shuffle32x4(v31, v30, 0, 5, 2, 7);
        v33 = v_shuffle32x4(v31, v30, 4, 1, 2, 7);
        *(uint128_t *)v16 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle64x2(v30, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fmul32x4(v30, v27))));
        *(uint128_t *)v19 = v29;
        *(uint128_t *)v17 = v18;
        v34 = *(uint32_u *)&local_68[12];
        if (v34 == 0xffff) break;
        v35 = *(uint32_u *)&local_68[8];
        a3 = v35;
        a4 = v34;
    } while (v35 != 0xffff && v35 != v34);
    return;
}
