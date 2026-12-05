#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d58b40.h"
#include "unsorted/140001000.h"
#include "unsorted/140073030.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/141832460.h"
#include "unsorted/144dc06e0.h"

uint64_t sub_145d58b40(struct s_145d58b40_0 *a1, uint32_t a2, struct s_145d58b40_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_145d58b40_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v31, v32, v34, v35, v36, v37, v38;
    void *v7, *v9, *v11, *v12, *v33, *v41;
    uint16_t v8;
    uint64_t v10, v40;
    float v29, v30;
    uint32_t v39;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    local_98 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_98, &local_b8);
    v1 = (struct s_145d58b40_32 *)sub_140d48a30(a2);
    if ((v1->f0x60_8 & 8) != 0) {
        v1 = (struct s_145d58b40_32 *)sub_1403e5c80(a1);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return (uint64_t)v1;
        }
    }
    v2 = local_b8;
    v3 = *(uint128_t *)a4;
    v4 = v_fsub32x4(v3, v2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (484.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
        return (uint64_t)v1;
    }
    v7 = (void *)a6;
    v8 = a3->f0x18_16;
    if (v8 != 0) {
        v9 = (void *)a3->f0x10_64;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v9 + (v10 << 3));
            if (v11 == NULL) goto continue_145d58c88;
            v12 = *(ptr_u *)v11;
            if (v12 == a1) goto continue_145d58c88;
            local_d8 = *(uint128_t *)(v12 + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v13 = v_fsub32x4(local_c8, v3);
            v14 = v_fmul32x4(v13, v4);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 0.0f) goto continue_145d58c88;
            v1 = (struct s_145d58b40_32 *)a5;
            v15 = v_shuffle32x4(v13, 0, 0, 1, 6, 3);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
            *(uint128_t *)v1 = v20;
            v21 = *(uint128_t *)a4;
            v22 = v_fmul32x4(v20, v_fsub32x4(v2, v21));
            v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fmuladd32x4(v20, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fsub32x4(v21, v2));
            v25 = v_fmul32x4(v24, v24);
            v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = rsqrtps(v27);
            v29 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27));
            v30 = f32_fma((float)(int32_t)(uint32_t)v8, -2.0f, v29);
            if (!(v30 > 1.0f)) {
                return (uint64_t)v1;
            }
            v31 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), v20, v24);
            v32 = v_fmul32x4(v31, v4);
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))))) {
                return (uint64_t)v1;
            }
            v1 = (struct s_145d58b40_32 *)a7;
            v33 = (void *)a8;
            v34 = v_shuffle32x4(v31, 0, 0, 1, 6, 3);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            *(uint128_t *)v7 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
            *(float_u *)v1 = v30;
            *(uint32_u *)v33 = 0x41c80000;
            return (uint64_t)v1;
        continue_145d58c88:
            v10 = v10 + 1;
        } while (v8 != v10);
    }
    v39 = a1->f0x9c_32;
    v40 = a8;
    v41 = (void *)a7;
    local_a8 = *(uint128_t *)((void *)a1 + 80);
    v1 = (struct s_145d58b40_32 *)sub_141832460(&local_a8, v39, v7, v41, v40);
    return (uint64_t)v1;
}
