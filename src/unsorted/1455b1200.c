#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b1200.h"

uint128_t sub_1455b1200(int32_t a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint64_t v6, v8, v18;

    v1 = a4 + 16;
    *(uint128_t *)v1 = 0;
    if (a1 >= 1) {
        v2 = *(uint128_t *)(a4 + 32);
        v3 = *(uint128_t *)(a4 + 48);
        v4 = *(uint128_t *)(a4 + 64);
        v5 = *(uint128_t *)(a4 + 80);
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(uint64_u *)a3 + (v6 << 2);
            v9 = v_fsub32x4(*(uint128_t *)(v8 + 48), v5);
            v10 = v_shuffle32x4(v_fmul32x4(v2, v9), 0, 0, 1, 2, 7);
            v11 = v_shuffle32x4(v_fmul32x4(v3, v9), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmul32x4(v9, v4), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
            v15 = *(uint128_t *)v8;
            v16 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
            v17 = v_fmul32x4(v16, v16);
            v18 = *(uint64_u *)a2 + v6;
            v19 = *(uint32_u *)(v18 + 12);
            v20 = v_shuffle32x4(v_fmul32x4(v15, v2), 0, 0, 1, 2, 7);
            v21 = v_shuffle32x4(v_fmul32x4(v15, v3), 0, 0, 1, 2, 7);
            v22 = v_shuffle32x4(v_fmul32x4(v15, v4), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v20, v21, 0, 2, 4, 6), v_shuffle32x4(v20, v21, 1, 3, 5, 7));
            v25 = *(uint128_t *)(v8 + 16);
            v26 = *(uint32_u *)v18;
            v27 = v_shuffle32x4(v_fmul32x4(v25, v2), 0, 0, 1, 2, 7);
            v28 = v_shuffle32x4(v_fmul32x4(v25, v3), 0, 0, 1, 2, 7);
            v29 = v_shuffle32x4(v_fmul32x4(v25, v4), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
            v32 = *(uint128_t *)(v8 + 32);
            v33 = *(uint32_u *)(v18 + 4);
            v34 = v_shuffle32x4(v_fmul32x4(v2, v32), 0, 0, 1, 2, 7);
            v35 = v_shuffle32x4(v_fmul32x4(v3, v32), 0, 0, 1, 2, 7);
            v36 = v_shuffle32x4(v_fmul32x4(v4, v32), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v34, v35, 0, 2, 4, 6), v_shuffle32x4(v34, v35, 1, 3, 5, 7));
            v39 = *(uint32_u *)(v18 + 8);
            v6 = v6 + 16;
            v7 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_shuffle32x4(v17, v17, 2, 0, 5, 7)), v7))));
            *(uint128_t *)v1 = v7;
        } while ((uint64_t)(uint32_t)a1 << 4 != v6);
    }
    return 0;
}
