#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451ab980.h"
#include "unsorted/1402eac80.h"

void sub_1451ab980(struct s_1451ab980_0 *a1, void *a2, struct s_1451ab980_2 *a3, float a4)
{
    uint32_t v1, v24;
    void *v2, *v42, *v44;
    float v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v22, v23, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    uint64_t v19, v21, v45;
    v256_t v43;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    a1->f0x8_32 = a3->f0x18_32;
    a1->f0x0_64 = a3->f0x0_64;
    a1->f0xc_32 = 0;
    a1->f0x10_32 = as_u32(a4);
    v1 = a3->f0x24_32;
    if (v1 < 2) {
        return;
    }
    if (0.0f >= a3->f0x18_f32) {
        return;
    }
    a1->f0xc_32 = v1;
    v2 = (void *)a3->f0x28_64;
    v3 = as_f32((uint32_t)*(uint128_t *)&a3->f0x10_32);
    v4 = as_f32((uint32_t)*(uint128_u *)((void *)a3 + 20));
    v5 = *(uint128_t *)v2;
    v6 = *(uint128_t *)(v2 + 32);
    v7 = v_fsub32x4(v6, v5);
    v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v9, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v8, u128(0x3f800000, 0x0)));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v13, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v10 = v_fmuladd32x4(v9, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v8, 0x3f80000000000000));
        v14 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    }
    v16 = rsqrtps(v13);
    v17 = a3->f0x10_32;
    v18 = (uint128_t)as_u32(v4 - v3);
    v19 = 0;
    v20 = v_fsub32x4(v5, v7);
    v21 = 0;
    v22 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v10), 0x3f800000);
    do {
        v23 = v_fsub32x4(v6, v5);
        v24 = v19 + 2;
        if (v24 >= a3->f0x24_32) {
            v25 = v_fadd32x4(v23, v6);
        } else {
            v25 = *(uint128_t *)(a3->f0x28_64 + ((uint64_t)v24 << 5));
        }
        if (a3->f0x1c_8 != 1) {
            v26 = v25;
        } else {
            v27 = v_fsub32x4(v20, v5);
            v28 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
            v33 = v_fsub32x4(v25, v6);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            v38 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v20 = v_fmuladd32x4(v32, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v27), v5);
            v26 = v_fmuladd32x4(v32, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33), v6);
        }
        local_138 = v5;
        local_128 = v20;
        local_148 = v6;
        v42 = a2 + (v21 << 1);
        local_158 = v26;
        local_168 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        sub_1451abe10(local_118, &local_118[16], &local_118[32], &local_128, &local_138, &local_148, &local_158, &local_168);
        v43 = *(v256_u *)local_118;
        v44 = v42 + 16;
        *(v256_u *)v44 = *(v256_u *)&local_118[16];
        *(v256_u *)v42 = v43;
        v45 = a3->f0x28_64 + v21;
        v46 = *(uint128_t *)(v45 + 16);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, 0)) & 7) == 0) {
            v46 = v22;
        }
        v47 = v_fmul32x4(0x3f80000000000000, *(uint128_u *)(v42 + 32));
        v48 = v_fmul32x4(0x3f80000000000000, *(uint128_u *)v44);
        v49 = v_fmul32x4(0x3f80000000000000, *(uint128_u *)v42);
        v19 = v19 + 1;
        v50 = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
        v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
        v54 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
        v55 = v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v53));
        v56 = v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v55, v55, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 1, 2, 4, 7), v54));
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        v22 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v59), v_fmul32x4(v56, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60)), v22);
        v61 = *(uint32_u *)(v45 + 12);
        *(uint128_t *)(v42 + 48) = v_shuffle32x4(v22, v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), 0, 1, 2, 7);
        v20 = v5;
        v21 = v21 + 32;
        v5 = v6;
        v6 = v25;
    } while (v1 != v19);
    return;
}

void sub_1451abe10(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a8;
    v3 = *(uint128_t *)a5;
    v4 = *(uint128_t *)a7;
    v5 = *(uint128_t *)a6;
    v6 = v_fadd32x4(v2, v2);
    v7 = v_fmul32x4(v_fsub32x4(v5, v1), v2);
    v8 = v_fmuladd32x4(v5, v_fsub32x4(u128(0x4040000040400000, 0x4040000040400000), v6), v_fneg32x4(v_fmuladd32x4(v2, v4, v_fneg32x4(v_fmuladd32x4(v6, v1, v_fmul32x4(v_fadd32x4(u128(0xc0400000c0400000, 0xc0400000c0400000), v2), v3))))));
    v9 = v_fmuladd32x4(v2, v_fsub32x4(v4, v1), v_fmuladd32x4(v5, v_fadd32x4(v2, u128(0xc0000000c0000000, 0xc0000000c0000000)), v_fmul32x4(v_fsub32x4(u128(0x4000000040000000, 0x4000000040000000), v2), v3)));
    v10 = v_shuffle32x4(v3, v8, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v7, v9, 0, 4, 1, 5);
    *(uint128_t *)a1 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
    *(uint128_t *)a2 = v_shuffle32x4(v10, v11, 2, 6, 3, 7);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v3, v8, 2, 6, 3, 7), v_shuffle32x4(v7, v9, 2, 6, 3, 7), 0, 4, 1, 5);
    return;
}
