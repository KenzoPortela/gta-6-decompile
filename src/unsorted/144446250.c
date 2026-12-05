#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144446250.h"
#include "unsorted/140103c40.h"

uint64_t sub_144446250(struct s_144446250_0 *a1, void *a2, struct s_144446250_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    uint64_t rax;
    void *v1, *v2, *v4, *v5;
    uint8_t v3;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = a9;
    v4 = (void *)a5;
    v5 = (void *)a1 + 288;
    v6 = *(uint128_t *)v5;
    v7 = a3->f0x4_32;
    v8 = a3->f0x8_32;
    v9 = a3->f0x18_32;
    v10 = a3->f0x28_32;
    v11 = *(uint128_t *)&a1->f0x40_32;
    v12 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a8);
    v13 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_shuffle32x4(v_shuffle32x4(v12, 0, 2, 6, 3, 7), v13, 0, 1, 4, 3);
    v15 = a3->f0x0_32;
    v16 = v_shuffle32x4(v_shuffle32x4(v6, v13, -1, 6, -1, -1), v12, 0, 1, 5, 3);
    v17 = v_shuffle32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v12, 0, 4, -1, -1);
    v18 = a3->f0x10_32;
    v19 = v_fmuladd32x4(v17, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v16)));
    v20 = a3->f0x14_32;
    v21 = a3->f0x20_32;
    v22 = v_fmuladd32x4(v17, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v16)));
    v23 = a3->f0x24_32;
    v24 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
    v25 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
    v26 = (uint32_t)v12;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v_fmuladd32x4(v17, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v16)));
    v29 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v25), v28, v_fmuladd32x4(v24, v22, v_fneg32x4(v_fmul32x4(v19, 0)))), *(uint128_u *)a2);
    v30 = a1->f0x44_32;
    v31 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v28, v_fmuladd32x4(v_fneg32x4(v27), v22, v_fmul32x4(v19, v25))), *(uint128_u *)(a2 + 32));
    v32 = a1->f0x40_32;
    v33 = v_fadd32x4(v_fmuladd32x4(v27, v28, v_fneg32x4(v_fmuladd32x4(v22, 0, v_fmul32x4(v24, v19)))), *(uint128_u *)(a2 + 16));
    v34 = a1->f0x48_32;
    v35 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v32, v32, 0, 0, 0, 0)))), v11), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rcpps(v37);
    a1->f0x130_32 = (uint32_t)~(int32_t)-(int32_t)(0.0f == as_f32((uint32_t)v37)) & as_u32(f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v38), as_f32((uint32_t)v38)));
    a1->f0x118_32 = 0;
    v39 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v40 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v41 = *(uint128_t *)v4;
    v42 = v_fadd32x4(v_fsub32x4(*(uint128_t *)a4, v6), v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 2, 4, 7), v39)));
    v43 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v44 = v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7));
    v45 = v_fmuladd32x4(v44, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v43));
    v46 = v_fmuladd32x4(v44, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v43));
    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    v51 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v49) & v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50));
    v52 = (uint32_t)v51;
    *(uint128_t *)((void *)a1 + 256) = v51;
    v53 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v31, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v29))), v51), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rcpps(v55);
    a1->f0x134_32 = (uint32_t)~(int32_t)-(int32_t)(0.0f == as_f32((uint32_t)v55)) & as_u32(f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v56), as_f32((uint32_t)v56)));
    if (v3 == 0) {
        v1 = (void *)((rax & 0xffffffffffffff00) | v3);
    } else {
        v57 = *(uint128_t *)v1;
        v58 = a1->f0x3c_32;
        v59 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v40 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v57, v57, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v57, v57, 1, 2, 4, 7), v39, v_fsub32x4(*(uint128_t *)v2, v6))), v11), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        *(uint128_t *)v5 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0)), v_fmul32x4(v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)), 0), v11), v6), v6, 0, 1, 2, 7);
    }
    return (uint64_t)v1;
}
