#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14527fca0.h"
#include "unsorted/140448850.h"
#include "unsorted/14044a490.h"
#include "unsorted/1411069c0.h"
#include "unsorted/144fb8420.h"

float sub_14527fca0(struct s_14527fca0_0 *a1, uint32_t a2, float a3)
{
    struct s_14527fca0_32 *v1;
    uint64_t v2, v4, v8, v11;
    struct s_14527fca0_33 *v3;
    void *v5;
    float v6, v10, v12, v19, v21, v22, v24, v25, v27, v28, v30, v31, v32, v33, v34, v37, v41, v42, v43,
        v44, v45, v48, v49, v50, v51, v53, v56, v57;
    uint128_t v7, v9, v13, v14, v15, v16, v18, v20, v23, v26, v29, v35, v36, v38, v39, v40, v52;
    uint8_t v17, v46, v47, v54, v55;
    uint128_t local_d8;

    v1 = (struct s_14527fca0_32 *)a1->f0xf8_64;
    v2 = a2;
    v3 = (struct s_14527fca0_33 *)a1->f0xe8_64;
    v4 = v2 << 2;
    v5 = (void *)v1 + v4;
    v6 = *(float_u *)(v5 + 32);
    if (v1->f0x40_8 == 1) {
        v7 = *(uint32_u *)(v5 + 80);
    } else {
        v7 = (uint128_t)as_u32(v6);
    }
    v8 = (uint64_t)v3 + v4 + 48;
    ((__regs_t (*)(FD_ANYARGS))sub_144fb8420)(*(uint32_u *)v8, insert128(v7, as_u32(as_f32((uint32_t)v7) - v3->f0x7c_f32), 0, 32), insert128(v7, as_u32(as_f32((uint32_t)v7) + v3->f0x78_f32), 0, 32),   &v9);
    v10 = *(float_u *)(v5 + 48);
    v11 = (uint64_t)a1 + v4 + 64;
    *(uint32_u *)v11 = v7;
    v12 = f32_max_x86(as_f32((uint32_t)v7 ^ 0x80000000), as_f32((uint32_t)v7));
    v13 = *(uint128_t *)((void *)v1 + 16);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (0.01f >= v12) {
        v17 = v3->f0xb0_8;
        if (!(as_f32((uint32_t)v16) > 0.0f) || (v17 & 2) == 0) {
            if ((v17 & 1) != 0) {
                v18 = sub_14044a250(a1, v9, a2, as_f32((uint32_t)v16) > 0.0f);
                v19 = as_f32((uint32_t)v18 ^ 0x80000000);
                v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < v19), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) == v19), 0, 32) & 0x3f800000);
                return as_f32((uint32_t)v20) * a1->f0x74_f32 * f32_min_x86(f32_max_x86(v19, as_f32((uint32_t)v18)), v3->f0xa8_f32);
            }
            if ((v17 & 0x10) == 0) {
                return 0.0f;
            }
            v21 = a1->f0x70_f32;
            v22 = *(float_u *)v8;
            v23 = exp2f(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))) / v3->f0xac_f32);
            return f32_fma(-as_f32((uint32_t)v23), v22, v22) / v21;
        }
    }
    if (as_f32((uint32_t)v9 & 0x7fffffff) > 3.1415927f) {
        v24 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32), 0xbf800000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(v6 == 0.0f) & 0x3f800000));
        if (v24 == v25) {
            v26 = insert128(v9, as_u32(as_f32((uint32_t)v9) - v6), 0, 32);
            goto L_b10;
        }
    }
    v27 = as_f32((uint32_t)v9) - v6;
    v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v29 = fmodf(v28 + v27, 6.2831855f);
    v30 = as_f32((uint32_t)v29) - v28;
    v26 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
L_b10:
    v31 = v3->f0x8c_f32;
    if (!(v31 > 0.0f)) {
        v32 = 0.5f;
    } else if (1.0f > v31) {
        local_d8 = (uint128_t)as_u32(v31);
        v32 = as_f32((uint32_t)as_u128(cosf(v31 * 3.1415927f))) * 0.5f;
    } else {
        v32 = -0.5f;
    }
    v33 = as_f32((uint32_t)v26) * (0.5f - v32);
    v34 = v3->f0x74_f32;
    if ((int32_t)(as_u32(v34) & 0x7fffffff) > 2139095039) {
        v35 = insert128(v26, as_u32(v33), 0, 32);
    } else {
        v36 = (uint128_t)as_u32(v34) ^ u128(0x8000000080000000, 0x8000000080000000);
        v35 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v33 < as_f32((uint32_t)v36)), 0, 32), v36, (uint128_t)as_u32(f32_min_x86(v34, v33)));
    }
    if (0.01f >= v12) {
        v37 = as_f32(rsqrtss((uint32_t)v16));
        v38 = *(uint128_t *)v1;
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
        v42 = as_f32(rsqrtss(as_u32(v41)));
        v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)) & as_u32(as_f32((uint32_t)v16) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v16) * (v37 * v37), 0.5f), v37, v37)));
        v12 = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v41) & as_u32(f32_fma(f32_fma(-0.5f, v42 * v42 * v41, 0.5f), v42, v42) * v41)), 0.001f);
    } else {
        v43 = v3->f0x70_f32;
        if ((int32_t)(as_u32(v43) & 0x7fffffff) <= 2139095039) {
            v44 = f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6);
            v45 = f32_fma(-v43, v44, -0.0f);
            v35 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < v45), 0, 32), (uint128_t)as_u32(v45), (uint128_t)as_u32(f32_min_x86(v43 * v44, as_f32((uint32_t)v35))));
        }
    }
    v46 = v3->f0xb0_8;
    v47 = v46;
    v48 = f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) / v12;
    v49 = a1->f0x70_f32;
    v50 = v49 * *(float_u *)(a1->f0xf0_64 + v4 + 16);
    v51 = f32_fma(f32_fma(as_f32((uint32_t)v35), as_f32((uint32_t)~(int32_t)-(int32_t)(v48 < 0.0f) & as_u32(f32_min_x86(1.0f, v48))), v49 * a3) - v50, v31, v50);
    if ((v46 & 8) != 0) {
        v52 = (uint128_t)as_u32(v51) ^ u128(0x8000000080000000, 0x8000000080000000);
        v53 = f32_max_x86(as_f32((uint32_t)v52), v51);
        if (0.001f >= f32_max_x86(as_f32(as_u32(v53) ^ 0x80000000), v53)) {
            v18 = (uint128_t)as_u32(v51);
        } else {
            if ((v46 & 0x20) == 0) {
                v54 = (uint8_t)sub_14044a490(v51, v9);
                v55 = v46 | (v54 << 5);
                v47 = v55;
                v3->f0xb0_8 = v55;
                if (v54 == 0) {
                    v18 = (uint128_t)as_u32(v51);
                    goto L_b22;
                }
            }
            v56 = as_f32((uint32_t)v9 ^ 0x80000000);
            v18 = insert128(v52, as_u32(f32_min_x86(v53, f32_max_x86(v56, as_f32((uint32_t)v9))) * as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < v56), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) == v56), 0, 32) & 0x3f800000))), 0, 32);
        }
    } else {
        v18 = (uint128_t)as_u32(v51);
    }
L_b22:
    v57 = as_f32((uint32_t)v35) + v6;
    if ((v47 & 8) != 0) {
        if ((uint8_t)sub_14044a490(v57, v9) != 0) {
            v57 = as_f32((uint32_t)v9);
        }
    }
    *(float_u *)v11 = v57;
    v19 = as_f32((uint32_t)v18 ^ 0x80000000);
    v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < v19), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) == v19), 0, 32) & 0x3f800000);
    return as_f32((uint32_t)v20) * a1->f0x74_f32 * f32_min_x86(f32_max_x86(v19, as_f32((uint32_t)v18)), v3->f0xa8_f32);
}
