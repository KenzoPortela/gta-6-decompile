#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142074e80.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1450e7a40.h"

void sub_142074e80(void *a1, uint32_t a2, struct s_142074e80_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v10, v12;
    uint16_t v3, v5, v9;
    uint32_t v4, v6, v8;
    void *v7;
    uint128_t v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v45, v49, v50, v51;
    float v39, v40, v43, v44, v46, v47, v48, v52, v53;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((int8_t)(a3->f0x98_32 >> ((uint8_t)a4 & 0x1f)) > -1) {
        return;
    }
    v1 = a4;
    v2 = v1 << 1;
    v3 = *(uint16_u *)((void *)a3 + v2 + 144);
    if (v3 >= a2) {
        return;
    }
    if (a1 == NULL) {
        return;
    }
    v4 = ~a4 & 1;
    v5 = v3;
    v6 = 0;
    for (;;) {
        v7 = a1 + (uint64_t)v5 * 272;
        v8 = *(uint32_u *)(v7 + 152) & shl32(128, (uint8_t)v4);
        if (((v6 > 1) | (v8 != 0)) != 0) break;
        v9 = *(uint16_u *)(v7 + v2 + 144);
        if (v9 >= a2) {
            return;
        }
        v5 = v9;
        v6 = v6 + 1;
    }
    if (v8 == 0) {
        return;
    }
    v10 = (uint64_t)v7 + (v4 << 4) + 64;
    v11 = *(uint128_t *)v10;
    v12 = (uint64_t)a3 + (v1 << 4) + 64;
    v13 = *(uint128_t *)v12;
    v14 = v_fsub32x4(v13, v11);
    v15 = v_fmul32x4(v14, v14);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.01f)) {
        return;
    }
    v16 = v_fsub32x4(*(uint128_t *)v7, *(uint128_u *)(v7 + 16));
    v17 = v_fsub32x4(v13, v_fadd32x4(v16, v11));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
        return;
    }
    v20 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)((void *)a3 + 16));
    v21 = v_fsub32x4(v_fadd32x4(v20, v13), v11);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
        return;
    }
    v24 = v_fmul32x4(v16, v16);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v25 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v26 = v_shuffle32x4(v24, 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v16);
        v31 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 2, 4, 7), 0x3f800000));
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v25 = v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35));
    }
    local_88 = v20;
    local_78 = v13;
    v36 = v_shuffle32x4(v_fmul32x4(v25, v11), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    local_98 = v_shuffle32x4(v25, v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), 0, 1, 2, 7);
    if ((uint8_t)sub_1450e7a40(&local_78, &local_88, &local_98, &local_9c, 0) != 0) {
        v38 = local_9c;
        v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        v40 = as_f32(rsqrtss(as_u32(v39)));
        v41 = v_fmul32x4(v20, v_shuffle32x4(v38, v38, 0, 0, 0, 0));
        v42 = v_fmul32x4(v20, v20);
        v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
        v44 = as_f32(rsqrtss(as_u32(v43)));
        v45 = v_fmul32x4(v41, v41);
        v46 = f32_max_x86(f32_max_x86(as_f32(as_u32(f32_fma(f32_fma(-0.5f, v44 * v44 * v43, 0.5f), v44, v44) * v43) & (uint32_t)-(int32_t)(1.1754944e-38f <= v43)), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(-0.5f, v40 * v40 * v39, 0.5f), v40, v40) * v39))) * 1.5f, 1.0f);
        v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
        v48 = as_f32(rsqrtss(as_u32(v47)));
        if (v46 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(f32_fma(f32_fma(-0.5f, v48 * v48 * v47, 0.5f), v48, v48) * v47))) {
            v49 = v_fadd32x4(v41, v13);
            v50 = v_fsub32x4(v49, v11);
            v51 = v_fmul32x4(v50, v50);
            v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
            v53 = as_f32(rsqrtss(as_u32(v52)));
            if (v46 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v52), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v53 * v53 * v52, -0.5f, 0.5f), v53, v53) * v52), 0, 32)))) {
                *(uint128_t *)v12 = v49;
                *(uint128_t *)v10 = v49;
            }
        }
    }
    return;
}
