#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455baf60.h"

void sub_1455baf60(void *a1, void *a2, uint64_t a3, int32_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1;
    int32_t v2, v3, v4, v5, v6, v10, v11, v16, v17, v21, v22, v26, v31;
    uint32_t v7, v8, v9, v12, v14, v15, v18, v19, v32;
    uint64_t v13, v20, v23, v25, v36;
    uint128_t v24, v27, v28, v29, v30, v33, v34, v35, v37, v38;

    v1 = (void *)a5;
    v2 = (int32_t)a3 >> 1;
    v3 = v2 < 2 ? 1 : v2;
    v4 = a4 >> 1;
    v5 = v3 << 1;
    v6 = v4 < 2 ? 1 : v4;
    v7 = v6 << 1;
    v8 = a6 / a7;
    v9 = a3 << 1;
    v10 = 0;
    v11 = 1;
    v12 = 0;
    v13 = v9;
    v14 = 0;
    do {
        v15 = v12 * (uint32_t)a3;
        v16 = v12 | 1;
        v17 = v12 >> 1;
        v18 = v12 + 2;
        v19 = (v16 >= a4 ? a4 : v16) * (uint32_t)a3;
        v20 = 0;
        v21 = 0;
        do {
            v22 = v20 + 1;
            v23 = v20 << 2;
            v24 = *(uint32_u *)(a1 + ((int64_t)(int32_t)((a4 < v11 ? a4 : v11) * (uint32_t)a3) << 2) + v23);
            v25 = v20 + 2;
            v26 = v22 >= (int32_t)a3 ? (uint32_t)a3 : (uint32_t)v22;
            v27 = *(uint32_u *)(a1 + ((int64_t)(int32_t)(v26 + v15) << 2));
            v28 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(a1 + ((int64_t)v10 << 2) + v23), v27, 0, 4, 2, 3), v24, 0, 1, 4, 3), (uint128_t)*(uint32_u *)(a1 + ((int64_t)(int32_t)(v26 + v19) << 2)), 0, 1, 2, 4);
            v29 = v_fmin_x86_32x4(v28, v_shuffle32x4(v28, v28, 1, 0, 7, 6));
            v30 = v_fmin_x86_32x4(v29, v_shuffle64x2(v29, v29, 1, 2));
            if (v5 < (int32_t)a3) {
                v31 = (int32_t)v25 < (int32_t)a3 ? (uint32_t)v25 : (uint32_t)a3;
                if ((int32_t)v7 < a4) {
                    v32 = v18 * (uint32_t)a3;
                    v33 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(a1 + ((int64_t)(int32_t)(v31 + v15) << 2)), (uint128_t)*(uint32_u *)(a1 + ((int64_t)(int32_t)(v31 + v19) << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a1 + ((int64_t)(int32_t)((uint32_t)v20 + (uint32_t)v13) << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(a1 + ((int64_t)(int32_t)(v26 + v32) << 2)), 0, 1, 2, 4);
                    v34 = v_fmin_x86_32x4(v33, v_shuffle32x4(v33, v33, 1, 0, 7, 6));
                    v30 = (uint128_t)as_u32(f32_min_x86(f32_min_x86(*(float_u *)(a1 + ((int64_t)(int32_t)(v32 + v31) << 2)), f32_min_x86(as_f32((uint32_t)v34), as_f32((uint32_t)v_shuffle32x4(v34, v34, 2, 2, 6, 6)))), as_f32((uint32_t)v30)));
                    goto L_b4;
                }
                v35 = v_shuffle32x4(v_shuffle32x4(v30, (uint128_t)*(uint32_u *)(a1 + ((int64_t)(int32_t)(v31 + v15) << 2)), 0, 4, 2, 3), v24, 0, 1, 4, 3);
                v36 = (int32_t)(v31 + v19);
            } else {
                if ((int32_t)v7 >= a4) goto L_b4;
                v35 = v_shuffle32x4(v_shuffle32x4(v30, v27, 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a1 + ((int64_t)(int32_t)((uint32_t)v20 + (uint32_t)v13) << 2)), 0, 1, 4, 3);
                v36 = (int32_t)(v26 + v18 * (uint32_t)a3);
            }
            v37 = v_shuffle32x4(v35, (uint128_t)*(uint32_u *)(a1 + (v36 << 2)), 0, 1, 2, 4);
            v38 = v_fmin_x86_32x4(v37, v_shuffle32x4(v37, v37, 1, 0, 7, 6));
            v30 = insert128(v38, as_u32(f32_min_x86(as_f32((uint32_t)v38), as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2)))), 0, 32);
        L_b4:
            *(uint32_u *)(a2 + ((uint64_t)(v14 + v21) << 2)) = v30;
            if (v1 != NULL) {
                *(uint32_u *)(v1 + ((uint64_t)((v21 < v3 ? v21 : v3) + (v17 >= v6 ? v6 : v17) * v8) << 2)) = v30;
            }
            v20 = v25;
            v21 = v21 + 1;
        } while ((int32_t)v20 < v5);
        v10 = v10 + v9;
        v11 = v11 + 2;
        v12 = v18;
        v13 = v13 + v9;
        v14 = v14 + v3;
    } while (v12 < v7);
    return;
}
