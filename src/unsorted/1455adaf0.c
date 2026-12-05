#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455adaf0.h"
#include "unsorted/140dfeae0.h"

int8_t sub_1455adaf0(struct s_1455adaf0_0 *a1, void *a2, int32_t a3)
{
    uint8_t v1, v2;
    void *v3;
    uint64_t v4, v6, v9, v14, v17, v22, v24, v27;
    uint128_t v5, v10, v18, v23, v28;
    float v7, v8, v11, v12, v13, v15, v16, v19, v20, v21, v25, v26, v29, v30, v31;

    v1 = a1->f0x270_8;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (void *)a1 + 320;
        if (a3 >= 1) {
            v4 = 0;
            v2 = 0;
            for (;;) {
                v5 = *(uint64_u *)(v3 + (v4 << 4));
                v6 = 0;
                v7 = -3.4028235e38f;
                v8 = 3.4028235e38f;
                do {
                    v9 = v6 + 16;
                    v10 = v_fmul32x4(v5, (uint128_t)*(uint64_u *)((void *)a1 + v6 + 32));
                    v11 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)) + as_f32((uint32_t)v10);
                    v12 = f32_max_x86(v7, v11);
                    v13 = f32_min_x86(v8, v11);
                    v6 = v9;
                    v7 = v12;
                    v8 = v13;
                } while ((uint32_t)v1 << 4 != v6);
                v14 = 0;
                v15 = -3.4028235e38f;
                v16 = 3.4028235e38f;
                do {
                    v17 = v14 + 16;
                    v18 = v_fmul32x4(v5, (uint128_t)*(uint64_u *)(a2 + v14));
                    v19 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3)) + as_f32((uint32_t)v18);
                    v20 = f32_max_x86(v15, v19);
                    v21 = f32_min_x86(v16, v19);
                    v14 = v17;
                    v15 = v20;
                    v16 = v21;
                } while ((uint64_t)(uint32_t)a3 << 4 != v14);
                if (v21 > v12 || v13 > v20) {
                    return v2 & 1;
                }
                v4 = v4 + 1;
                v2 = v4 >= v1;
                if (v4 == v1) {
                    return v2 & 1;
                }
            }
        }
        v22 = 0;
        v2 = 0;
        do {
            v23 = *(uint64_u *)(v3 + (v22 << 4));
            v24 = 0;
            v25 = -3.4028235e38f;
            v26 = 3.4028235e38f;
            do {
                v27 = v24 + 16;
                v28 = v_fmul32x4(v23, (uint128_t)*(uint64_u *)((void *)a1 + v24 + 32));
                v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                v30 = f32_max_x86(v25, v29);
                v31 = f32_min_x86(v26, v29);
                v24 = v27;
                v25 = v30;
                v26 = v31;
            } while ((uint32_t)v1 << 4 != v24);
            if (3.4028235e38f > v30 || v31 > -3.4028235e38f) {
                return v2 & 1;
            }
            v22 = v22 + 1;
            v2 = v22 >= v1;
        } while (v22 != v1);
    }
    return v2 & 1;
}
