#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dc99d0.h"

float sub_144dc99d0(struct s_144dc99d0_0 *a1, int32_t a2, void *a3, int32_t a4)
{
    uint128_t v1, v2, v3, v4, v6, v9, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    float v5, v7, v8;
    uint64_t v10;
    uint32_t v11, v13, v14, v26;
    bool v25;

    a1->f0x20_64 = 0x400000004;
    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(v1, *(uint128_u *)(a3 + ((int64_t)a2 << 4)));
    *(uint128_t *)a1 = v2;
    v3 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, v2, 1, 1, 3, 3), v2 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v2, 0, 1, 5, 5) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = v_fmul32x4(v2, v2);
    *(uint128_t *)((void *)a1 + 16) = v3;
    *(uint128_u *)((void *)a1 + 40) = 0;
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    a1->f0x38_f32 = v5;
    if (a4 < 1) {
        v6 = 0;
        v7 = 0.0f;
        v8 = v7 * as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) / v5;
        a1->f0x3c_f32 = v8;
        return v8;
    }
    v9 = 0;
    v10 = 0;
    v6 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    do {
        v15 = v_fsub32x4(*(uint128_t *)a3, v1);
        v16 = v_fmul32x4(v15, v3);
        v17 = v_fmul32x4(v15, v2);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
        v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = v_shuffle32x4(v18, v18, 0, 2, 4, 4);
        if (as_f32((uint32_t)v20) > as_f32((uint32_t)v9)) {
            v9 = v23;
            v13 = v10;
        } else if (!f32_lessgreater(as_f32((uint32_t)v20), as_f32((uint32_t)v9)) && !f32_unordered(as_f32((uint32_t)v20), as_f32((uint32_t)v9)) && as_f32((uint32_t)v22) > as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3))) {
            v9 = v23;
            v13 = v10;
        }
        v24 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
        v25 = (((uint8_t)((uint32_t)v_fcmp_oeq32x4(v22, v24) & (uint32_t)v_fcmp_olt32x4(v20, v6)) | (as_f32((uint32_t)v22) > as_f32((uint32_t)v24))) & 1) != 0;
        if (v25) {
            v6 = v23;
        }
        v26 = v25 ? (uint32_t)v10 : v11;
        if (!(as_f32((uint32_t)v12) > as_f32((uint32_t)v20))) {
            if (f32_lessgreater(as_f32((uint32_t)v20), as_f32((uint32_t)v12)) || f32_unordered(as_f32((uint32_t)v20), as_f32((uint32_t)v12)) || !(as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)) > as_f32((uint32_t)v22))) goto continue_b13;
        }
        v12 = v23;
        v14 = v10;
    continue_b13:
        v10 = v10 + 1;
        a3 = a3 + 16;
        v11 = v26;
    } while ((uint32_t)a4 != v10);
    a1->f0x2c_32 = v13;
    a1->f0x30_32 = v26;
    a1->f0x34_32 = v14;
    v7 = as_f32((uint32_t)v_fsub32x4(v9, v12));
    v8 = v7 * as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) / v5;
    a1->f0x3c_f32 = v8;
    return v8;
}
