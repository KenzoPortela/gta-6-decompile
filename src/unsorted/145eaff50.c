#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eaff50.h"
#include "unsorted/140007210.h"
#include "unsorted/140019db0.h"
#include "unsorted/140cdfdd0.h"
#include "unsorted/1423df890.h"
#include "unsorted/145240170.h"
#include "unsorted/14571aef0.h"

int32_t sub_145eaff50(struct s_145eaff50_0 *a1, struct s_145eaff50_1 *a2, void *a3)
{
    uint128_t v1, v3, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    uint32_t v2, v6, v61;
    uint64_t v4;
    uint8_t v5, v8, v59;
    float v7;
    v256_t v60;

    v1 = a1->f0x8_64;
    v2 = a2->f0x2c_32;
    v3 = v_fsub32x4(v_shuffle64x2(v1, v1, 0, 0), *(uint128_u *)a1);
    if (((uint8_t)v2 & 2) == 0) {
        v4 = v2;
    } else {
        *(uint32_u *)&g_1475311d0 = *(uint32_u *)&g_1475311d0 | 0x20;
        v4 = a2->f0x2c_32;
    }
    if (((uint8_t)v4 & 4) != 0) {
        *(uint32_u *)&g_1475311d0 = *(uint32_u *)&g_1475311d0 | 0x40;
    }
    v5 = a2->f0x7c_8;
    v6 = (v4 & 0xffffffffffffff00) | v5;
    v7 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)) * as_f32((uint32_t)v3);
    if (v5 > 159) {
        v8 = *(uint32_u *)&g_1475311d0;
        if ((v8 & 8) != 0) {
            if ((v8 & 0x10) == 0) {
                return v6;
            }
            v9 = *(uint128_t *)&g_147531190;
            v10 = *(uint128_t *)a3;
            if (v5 < 192 || (v11 = v_fsub32x4(v9, v10), !(as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2) & 0x7fffffff) > 0.01f))) {
                v12 = *(uint128_t *)&g_1475311c0;
                v13 = *(uint128_t *)&g_1475311a0;
                v14 = v_fsub32x4(v10, v9);
                v15 = v_fsub32x4(v12, v9);
                v16 = v_fsub32x4(v13, v9);
                v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = rsqrtps(v19);
                v21 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20);
                v22 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = rsqrtps(v24);
                v26 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25);
                v27 = *(uint128_t *)(a3 + 48);
                v28 = v_fmul32x4(v26, v16);
                v29 = v_fmul32x4(v21, v15);
                v30 = *(uint128_t *)(a3 + 32);
                v31 = v_shuffle32x4(v_fmul32x4(v14, v29), 0, 0, 1, 2, 7);
                v32 = v_shuffle32x4(v_fmul32x4(v14, v28), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = *(uint128_t *)(a3 + 16);
                *(float_u *)&g_1475311d8 = f32_max_x86(v7, *(float_u *)&g_1475311d8);
                v36 = v_fsub32x4(v35, v9);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v29), 0, 0, 1, 2, 7);
                v38 = v_shuffle32x4(v_fmul32x4(v36, v28), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fsub32x4(v30, v9);
                v42 = v_shuffle32x4(v_fmul32x4(v41, v29), 0, 0, 1, 2, 7);
                v43 = v_shuffle32x4(v_fmul32x4(v41, v28), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = v_fsub32x4(v27, v9);
                v47 = v_shuffle32x4(v_fmul32x4(v46, v29), 0, 0, 1, 2, 7);
                v48 = v_shuffle32x4(v_fmul32x4(v46, v28), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = v_fmin_x86_32x4(v50, v_fmin_x86_32x4(v45, v_fmin_x86_32x4(v40, v_fmin_x86_32x4(v34, 0))));
                v52 = v_fmax_x86_32x4(v50, v_fmax_x86_32x4(v45, v_fmax_x86_32x4(v40, v_fmax_x86_32x4(v34, v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v26, v24), v_fmul32x4(v21, v19) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19), 0, 4, 1, 5)))));
                v53 = (uint32_t)v51;
                v54 = (uint32_t)v52;
                v55 = v_fmuladd32x4(v28, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v9);
                v56 = v_fmuladd32x4(v28, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v9);
                v57 = v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v29);
                v58 = v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v29);
                *(uint128_t *)&g_147531190 = v_shuffle32x4(v_fadd32x4(v57, v55), v9, 0, 1, 2, 7);
                *(uint128_t *)&g_1475311a0 = v_shuffle32x4(v_fadd32x4(v56, v57), v13, 0, 1, 2, 7);
                *(uint128_t *)&g_1475311b0 = v_shuffle32x4(v_fadd32x4(v56, v58), *(uint128_u *)&g_1475311b0, 0, 1, 2, 7);
                *(uint128_t *)&g_1475311c0 = v_shuffle32x4(v_fadd32x4(v55, v58), v12, 0, 1, 2, 7);
                return v6;
            }
            if (!(v7 > *(float_u *)&g_1475311d8)) {
                return v6;
            }
        } else {
            *(uint32_u *)&g_1475311d0 = *(uint32_u *)&g_1475311d0 | 8;
            *(uint32_u *)&g_1475311d0 = *(uint32_u *)&g_1475311d0 | 0x10;
        }
        *(float_u *)&g_1475311d8 = v7;
    } else {
        v59 = (v5 >> 5) - 1;
        if ((*(uint32_u *)&g_1475311d0 & 0x18) == 8 && !(v7 > *(float_u *)&g_1475311d8) && v59 <= *(uint8_t *)&g_1475311dc) {
            return (v4 & 0xffffffffffffff00) | v59;
        }
        *(uint32_u *)&g_1475311d0 = *(uint32_u *)&g_1475311d0 | 8;
        *(uint32_u *)&g_1475311d0 = *(uint32_u *)&g_1475311d0 & 0xffffffef;
        *(float_u *)&g_1475311d8 = v7;
        *(uint8_t *)&g_1475311dc = v59;
    }
    v60 = *(v256_u *)(a3 + 32);
    *(v256_u *)&g_147531190 = *(v256_u *)a3;
    *(v256_u *)&g_1475311b0 = v60;
    v61 = a2->f0x8_32;
    *(uint32_u *)&g_1475311d4 = v61;
    return v61;
}
