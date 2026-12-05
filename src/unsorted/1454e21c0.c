#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e21c0.h"
#include "unsorted/140004220.h"
#include "unsorted/140fc1290.h"

void sub_1454e21c0(struct s_1454e21c0_0 *a1)
{
    struct s_1454e21c0_32 *v1;
    uint64_t v2, v3, v4, v5, v18, v21, v22, v23, v42, v43, v48, v49, v56;
    uint128_t v6, v8, v9, v11, v12, v19, v20, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v46, v47, v50, v51, v52, v53, v54, v55, v61, v64;
    float v7, v13, v14, v17, v58, v59;
    int32_t v10, v15, v16;
    void *v44, *v45;
    struct s_1454e21c0_33 *v57, *v63;
    uint32_t v60, v65;
    uint16_t v62;

    v1 = (struct s_1454e21c0_32 *)a1->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x716_8 == 0) {
        v2 = 1424;
        v3 = 1408;
        v4 = 1376;
        v5 = 1392;
        v6 = *(uint128_t *)((void *)v1 + 240);
    } else {
        v2 = 1088;
        v3 = 1072;
        v4 = 1040;
        v5 = 1056;
        v6 = 0;
    }
    v7 = a1->f0x74_f32;
    v8 = *(uint128_t *)((void *)v1 + v2);
    v9 = *(uint128_t *)((void *)v1 + v3);
    v10 = a1->f0x78_32;
    v11 = *(uint128_t *)((void *)v1 + v4);
    v12 = *(uint128_t *)((void *)v1 + v5);
    v13 = (v1->f0x6d8_f32 - v7) / (a1->f0x70_f32 - v7);
    v14 = (float)(int64_t)(uint64_t)a1->f0x58_32;
    v15 = f32_to_i32_trunc(v14 * f32_min_x86(as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13))), 1.0f));
    v16 = v10 > v15 ? v10 : v15;
    v17 = (float)v16;
    a1->f0x48_32 = v16;
    a1->f0x4c_f32 = v17 / v14;
    if (v16 >= 0) {
        v18 = (uint32_t)(v16 + 1);
        v19 = v_shuffle32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9, 0, 1, 2, 7);
        v21 = 0;
        v22 = 0;
        do {
            v23 = v21 + 1;
            v24 = (uint128_t)as_u32((float)(int32_t)v21 * (1.0f / v17));
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = v_fmuladd32x4(v_fsub32x4(v8, v20), v25, v20);
            v27 = v_fmuladd32x4(v_fsub32x4(v12, v19), v25, v19);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
            v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_shuffle32x4(v_fmul32x4(v34, v6), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v26);
            v40 = v_shuffle32x4(v_fmul32x4(v39, v6), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            *(uint128_t *)(a1->f0x8_64 + v22) = v_shuffle32x4(v34, v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
            *(uint128_t *)(a1->f0x18_64 + v22) = v_shuffle32x4(v39, v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
            v21 = v23;
            v22 = v22 + 16;
        } while (v18 != v21);
        v42 = 0;
        v43 = 0;
        do {
            v44 = (void *)a1->f0x8_64;
            v45 = (void *)a1->f0x18_64;
            v46 = *(uint128_t *)(v45 + v43);
            v47 = *(uint128_t *)(v44 + v43);
            v48 = v42 - 1;
            v49 = (uint64_t)(a1->f0x48_32 + (uint32_t)v42) << 4;
            v50 = *(uint128_u *)(v45 + v49) ^ u128(0x8000000080000000, 0x8000000080000000);
            v51 = *(uint128_u *)(v44 + v49) ^ u128(0x8000000080000000, 0x8000000080000000);
            v52 = v_shuffle32x4(v47, v46, 0, 4, 1, 5);
            v53 = v_shuffle32x4(v47, v46, 2, 6, 3, 7);
            v54 = v_shuffle32x4(v51, v50, 0, 4, 1, 5);
            v55 = v_shuffle32x4(v51, v50, 2, 6, 3, 7);
            v56 = a1->f0x38_64 + (v43 << 2);
            *(uint128_t *)v56 = v_shuffle32x4(v52, v54, 0, 4, 1, 5);
            *(uint128_t *)(v56 + 16) = v_shuffle32x4(v52, v54, 2, 6, 3, 7);
            *(uint128_t *)(v56 + 32) = v_shuffle32x4(v53, v55, 0, 4, 1, 5);
            *(uint128_t *)(v56 + 48) = v_shuffle32x4(v53, v55, 2, 6, 3, 7);
            v42 = v48;
            v43 = v43 + 16;
        } while (-v18 != v42);
        v1 = (struct s_1454e21c0_32 *)a1->f0x80_64;
    }
    v57 = (struct s_1454e21c0_33 *)a1->f0x28_64;
    v58 = v1->f0x6d4_f32;
    v59 = a1->f0x6c_f32;
    a1->f0x30_16 = 1;
    *(uint128_t *)v57 = 0;
    if (a1->f0x32_16 >= 2) {
        v60 = 1;
        do {
            v61 = exp2f((float)(int64_t)(uint64_t)(a1->f0x68_32 + v60) * (1.0f / v59));
            v62 = a1->f0x30_16;
            v63 = (struct s_1454e21c0_33 *)a1->f0x28_64;
            v64 = (uint32_t)v61;
            a1->f0x30_16 = v62 + 1;
            *(uint128_t *)((void *)v63 + ((uint32_t)v62 << 4)) = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
            if (as_f32((uint32_t)v61) >= v58) break;
            v65 = v60 + 1;
            v60 = v65;
        } while (v60 < a1->f0x32_16);
    }
    a1->f0x54_f32 = *(float_u *)(a1->f0x28_64 + 16) + -0.01f;
    a1->f0x50_32 = (uint32_t)a1->f0x30_16 - 2;
    return;
}
