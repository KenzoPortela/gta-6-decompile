#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f5b770.h"
#include "unsorted/14001ae10.h"

uint64_t sub_144f5b770(uint32_t a1, struct s_144f5b770_1 *a2, struct s_144f5b770_2 *a3, struct s_144f5b770_3 *a4, uint64_t a5)
{
    uint32_t v1, v3, v4, v5, v6;
    void *v2;
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = a4->f0x8_32;
    v2 = (void *)a5;
    *(uint64_u *)local_38 = a4->f0x0_64;
    *(uint32_u *)&local_38[8] = v1;
    v3 = a2->f0x8_32;
    *(uint64_u *)local_48 = a2->f0x0_64;
    *(uint32_u *)&local_48[8] = v3;
    sub_144f5b820(a1, local_48, local_38, v2);
    v4 = a4->f0x8_32;
    *(uint64_u *)local_58 = a4->f0x0_64;
    *(uint32_u *)&local_58[8] = v4;
    v5 = a3->f0x8_32;
    *(uint64_u *)local_68 = a3->f0x0_64;
    *(uint32_u *)&local_68[8] = v5;
    v6 = a2->f0x8_32;
    *(uint64_u *)local_78 = a2->f0x0_64;
    *(uint32_u *)&local_78[8] = v6;
    return sub_144f5b8c0(a1, local_78, local_68, local_58, v2);
}

void sub_144f5b820(int32_t a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint128_t v2, v6, v7, v9, v10, v11;
    uint64_t v3, v4;
    float v5, v8;

    *(uint32_u *)a4 = 0;
    v1 = a4 + 80;
    *(uint128_t *)v1 = 0;
    if (a1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        v4 = 48;
        v5 = 0.0f;
        do {
            v6 = *(uint32_u *)(*(uint64_u *)a2 + (v3 << 2));
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v3 = v3 + 1;
            v2 = v_fmuladd32x4(v7, *(uint128_u *)(*(uint64_u *)a3 + v4), v2);
            v8 = v5 + as_f32((uint32_t)v7);
            *(float_u *)a4 = v8;
            *(uint128_t *)v1 = v2;
            v4 = v4 + 64;
            v5 = v8;
        } while ((uint32_t)a1 != v3);
    }
    v9 = *(uint32_u *)a4;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rcpps(v10);
    *(uint128_t *)v1 = v_fcmp_une32x4(v10, v10 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v2);
    return;
}

void *sub_144f5b8c0(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint64_t v7, v8, v10, v27;

    v1 = (void *)a5;
    v2 = v1 + 16;
    *(uint128_t *)v2 = 0;
    if (a1 >= 1) {
        v3 = *(uint128_t *)(v1 + 32);
        v4 = *(uint128_t *)(v1 + 48);
        v5 = *(uint128_t *)(v1 + 64);
        v6 = *(uint128_t *)(v1 + 80);
        v7 = 48;
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(uint64_u *)a4 + v7;
            v11 = v_fsub32x4(*(uint128_t *)v10, v6);
            v12 = v_shuffle32x4(v_fmul32x4(v3, v11), 0, 0, 1, 2, 7);
            v13 = v_shuffle32x4(v_fmul32x4(v4, v11), 0, 0, 1, 2, 7);
            v14 = v_shuffle32x4(v_fmul32x4(v11, v5), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7));
            v17 = *(uint128_t *)(v10 - 48);
            v18 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
            v19 = v_fmul32x4(v18, v18);
            v20 = *(uint32_u *)(*(uint64_u *)a2 + v8);
            v21 = v_shuffle32x4(v_fmul32x4(v17, v3), 0, 0, 1, 2, 7);
            v22 = v_shuffle32x4(v_fmul32x4(v17, v4), 0, 0, 1, 2, 7);
            v23 = v_shuffle32x4(v_fmul32x4(v17, v5), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
            v26 = *(uint128_t *)(v10 - 32);
            v27 = *(uint64_u *)a3 + (v8 << 2);
            v28 = *(uint32_u *)v27;
            v29 = v_shuffle32x4(v_fmul32x4(v26, v3), 0, 0, 1, 2, 7);
            v30 = v_shuffle32x4(v_fmul32x4(v26, v4), 0, 0, 1, 2, 7);
            v31 = v_shuffle32x4(v_fmul32x4(v26, v5), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
            v34 = *(uint128_t *)(v10 - 16);
            v35 = *(uint32_u *)(v27 + 4);
            v36 = v_shuffle32x4(v_fmul32x4(v3, v34), 0, 0, 1, 2, 7);
            v37 = v_shuffle32x4(v_fmul32x4(v4, v34), 0, 0, 1, 2, 7);
            v38 = v_shuffle32x4(v_fmul32x4(v5, v34), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v36, v37, 0, 2, 4, 6), v_shuffle32x4(v36, v37, 1, 3, 5, 7));
            v41 = *(uint32_u *)(v27 + 8);
            v8 = v8 + 4;
            v9 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_shuffle32x4(v19, v19, 2, 0, 5, 7)), v9))));
            *(uint128_t *)v2 = v9;
            v7 = v7 + 64;
        } while ((uint64_t)(uint32_t)a1 << 2 != v8);
    }
    return v1;
}
