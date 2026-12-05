#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141246230.h"
#include "unsorted/1453a9440.h"

float sub_141246230(struct s_141246230_0 *a1)
{
    uint128_t v1, v2, v3, v4, v6, v10, v13, v14, v15, v16, v17, v18, v20, v21, v25, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v55;
    float v5, v7, v11, v12, v19, v23, v24, v47, v49, v50, v51, v52, v53, v54;
    uint8_t v8, v9;
    uint32_t v22;
    uint64_t v26;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)((void *)a1 + 16));
    if ((a1->f0x51_8 & 0x20) != 0) {
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = f32_sqrt(as_f32((uint32_t)v4));
        if (1.0f > v5) {
            return 1.0f;
        }
        v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)!(v5 < 1.0f), 0, 32), v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 < 2.0f), 0, 32), insert128(v4, as_u32(v5 + -1.0f), 0, 32), 0x3f800000), 0x3f800000);
    } else {
        v6 = 0x3f800000;
    }
    v7 = a1->f0x40_f32;
    if (1.0f > v7) {
        v8 = a1->f0x46_8;
        v9 = v8;
        v10 = ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
        if (v8 != 1) {
            v11 = a1->f0x28_f32;
            v1 = v_shuffle32x4(v1, insert128(v10, as_u32(f32_fma(as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)) - v11, as_f32((uint32_t)v10), v11)), 0, 32), 0, 1, 4, 3);
        } else {
            v12 = a1->f0x24_f32;
            v1 = v_shuffle32x4(v1, insert128(v10, as_u32(f32_fma(as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)) - v12, as_f32((uint32_t)v10), v12)), 0, 32), 0, 4, 2, 3);
        }
    } else {
        v9 = a1->f0x46_8;
    }
    v13 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
    if ((v9 & 1) != 0) {
        v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v15)), 0, 32);
        v19 = as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v18))), 0, 32)));
    } else {
        v1 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15), v_fmul32x4(v17, v1), 0x3f800000);
        v20 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)a1 + 32)), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    }
    if (a1->f0x44_8 != 0) {
        v19 = v19 * 0.5f;
    }
    if (a1->f0x45_8 == 1) {
        v19 = f32_min_x86(f32_max_x86(as_f32(rcpss(0x40000000)) * (v19 + 1.0f), 0.0f), 1.0f);
    }
    v22 = a1->f0x48_32;
    if (v22 == 0) {
        v23 = f32_fma(v19 + -1.0f, as_f32((uint32_t)v6), 1.0f);
        v24 = as_f32((uint32_t)(insert128(v6, as_u32(v23), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v25 = powf(f32_max_x86(v24, v23), a1->f0x3c_32);
        return as_f32((uint32_t)v25) * as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v23 < v24), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v6, (uint32_t)-(int32_t)(v23 == v24), 0, 32) & 0x3f800000));
    }
    if (v22 != 1) {
        if (v22 != 2) {
            if (v22 != 3) {
                return 0.0f;
            }
            v26 = sub_1453aaf60(1);
            v27 = *(uint128_t *)(v26 + 48);
            v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v29 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v28, v28, 1, 3)), 0x4200000042000000, v_fneg32x4(v27)), *(uint128_u *)a1);
            v30 = v_shuffle32x4(v_fmul32x4(v29, *(uint128_u *)v26), 0, 0, 1, 2, 7);
            v31 = v_shuffle32x4(v_fmul32x4(v29, *(uint128_u *)(v26 + 32)), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v30, 0, 0, 2, 4, 6), v_shuffle32x4(v30, 0, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38);
            v40 = insert128((uint128_t)a1->f0x30_32, ((uint64_t)a1->f0x30_32 << 32) | a1->f0x34_32, 64, 64);
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v43), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v37), v_fmul32x4(v39, v34), 0x3f800000)), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
            if (!(v47 > 0.3f)) {
                return 0.0f;
            }
            v48 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v37)), 0, 32) & insert128(v39, as_u32(as_f32((uint32_t)v39) * as_f32((uint32_t)v37)), 0, 32);
            v49 = as_f32((uint32_t)v48) + -1.5f;
            if (v49 != 0.0f) {
                v50 = v49 * 0.6666667f;
                v51 = as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v50 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v50), -0.75f, 1.0f)), 0, 32)));
            } else {
                v51 = 1.0f;
            }
            return v51 * f32_fma(v47 + -1.0f, as_f32((uint32_t)v6), 1.0f);
        }
        v52 = 0.0f;
        v53 = a1->f0x38_f32;
    } else {
        v52 = a1->f0x38_f32;
        v53 = 0.0f;
    }
    if (!(v52 > v53)) {
        return 0.0f;
    }
    v54 = a1->f0x28_f32;
    v55 = v_shuffle64x2(v1, v1, 1, 2);
    if (!(0.5f > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v54 < as_f32((uint32_t)v55)), insert128(v55, as_u32(as_f32((uint32_t)v55) - v54), 0, 32), (uint128_t)as_u32(v54 - as_f32((uint32_t)v55)))))) {
        return 0.0f;
    }
    return f32_fma(v19 + -1.0f, as_f32((uint32_t)v6), 1.0f);
}
