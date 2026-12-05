#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145446060.h"
#include "unsorted/140008a30.h"

int32_t sub_145446060(uint128_t a1, uint128_t a2, uint64_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm2;
    void *v1;
    struct s_145446060_33 *v2;
    struct s_145446060_32 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v34, v36, v37, v43, v45,
        v59, v60;
    uint128_t v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v38, v39, v40, v44, v46,
        v47, v48, v49, v50, v51, v53, v54, v55, v56, v61, v62;
    uint8_t v32, v57;
    uint32_t v33, v35, v42, v58;
    bool v41;
    uint64_t v52;

    v1 = (void *)a7;
    v2 = (struct s_145446060_33 *)a5;
    v3 = (struct s_145446060_32 *)a6;
    v4 = as_f32((uint32_t)a4) - as_f32((uint32_t)a2);
    v5 = as_f32((uint32_t)xmm2) - as_f32((uint32_t)a1);
    v6 = v2->f0x4_f32;
    v7 = v3->f0x4_f32;
    v8 = v2->f0x0_f32;
    v9 = v3->f0x0_f32;
    v10 = f32_fma(v5, v5, v4 * v4);
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = v7 - v6;
    v13 = v11 * -0.5f * f32_fma(v11, v10 * v11, -3.0f);
    v14 = v9 - v8;
    v15 = f32_fma(v14, v14, v12 * v12);
    v16 = v13 * v4;
    if (!(v10 > 0.0f) || !(v15 > 0.0f)) {
        v17 = as_f32(rsqrtss(as_u32(v15)));
        v18 = v_shl32x4(insert128((uint128_t)(uint32_t)((a3 & 0xffffffffffffff00) | (uint8_t)(v10 > 0.0f)), (uint8_t)(v15 > 0.0f), 32, 8), 31);
        v19 = v17 * -0.5f * f32_fma(v17, v15 * v17, -3.0f);
        v20 = v_select32x4(v18, v_shuffle32x4(insert128(a4, as_u32(v16), 0, 32), (uint128_t)as_u32(v19 * v12), 0, 4, 2, 3), 0);
        v21 = v_select32x4(v18, v_fmul32x4(v_shuffle32x4(insert128(a4, as_u32(v13), 0, 32), (uint128_t)as_u32(v19), 0, 4, 2, 3), v_shuffle32x4(insert128(xmm2, as_u32(v5), 0, 32), (uint128_t)as_u32(v14), 0, 4, 2, 3) ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x8000000080000000, 0x8000000080000000));
        v22 = v_fmuladd32x4(v20, v_shuffle32x4((uint128_t)as_u32(v8), a1, 0, 4, 2, 3), v_fmul32x4(v21, v_shuffle32x4((uint128_t)as_u32(v6), a2, 0, 4, 2, 3)));
        v23 = v_fmuladd32x4(v20, v_shuffle32x4(a1, (uint128_t)as_u32(v8), 0, 4, 2, 3), v_fmul32x4(v21, v_shuffle32x4(a2, (uint128_t)as_u32(v6), 0, 4, 2, 3)));
        v24 = v_fmuladd32x4(v20, v_shuffle32x4((uint128_t)as_u32(v9), xmm2, 0, 4, 2, 3), v_fmul32x4(v21, v_shuffle32x4((uint128_t)as_u32(v7), a4, 0, 4, 2, 3)));
        v25 = v_fsub32x4(v22, v23);
        v26 = v_fsub32x4(v24, v23);
        v27 = v_fcmp_olt32x4(v26, 0);
        v28 = v_fcmp_olt32x4(v25, 0);
        v29 = v_ftosi_rtz32x4(v_select32x4(v27, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v26) & u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v30 = v_ftosi_rtz32x4(v_select32x4(v28, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v25) & u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v31 = v_eq32x4(v30, 0) | v30;
        v32 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v29, 0)));
        v33 = (v32 & 2) != 0 ? 0xffffffff : (uint32_t)(v29 >> 32);
        if ((uint32_t)(v31 >> 32) == v33) {
            v34 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3));
            if (((uint8_t)(v28 >> 32) & 1) != 0) {
                v34 = as_f32(as_u32(v34) ^ 0x80000000);
            }
            if (0.001f > v34) {
                v35 = -v33;
            } else {
                v36 = as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3));
                if (((uint8_t)(v27 >> 32) & 1) != 0) {
                    v36 = as_f32(as_u32(v36) ^ 0x80000000);
                }
                if (!(0.001f > v36)) {
                    v35 = v33;
                } else {
                    v35 = -v33;
                }
            }
        } else {
            v35 = v33;
        }
        if (v1 != NULL) {
            v37 = as_f32((uint32_t)v_fsub32x4(v22, v24));
            if (!(f32_max_x86(as_f32(as_u32(v37) ^ 0x80000000), v37) > 1e-5f)) {
                return 2;
            }
            v38 = *(uint128_t *)v2;
            v39 = (uint128_t)as_u32(as_f32((uint32_t)v25) / v37);
            *(uint128_t *)v1 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v3, v38), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v38);
        }
        v40 = v_eq32x4(v25, v25);
        v41 = (~v_sext32to64x2((uint64_t)v_eq32x4(v31, insert128((uint128_t)((v32 & 1) != 0 ? 0xffffffff : (uint32_t)v29), v35, 32, 32)) ^ (uint64_t)v40) & v40 & u128(0x8000000000000000, 0x8000000000000000)) == 0;
        v42 = v41;
    } else {
        v43 = as_f32(rsqrtss(as_u32(v15)));
        v44 = (uint128_t)as_u32(v43 * -0.5f * f32_fma(v43, v15 * v43, -3.0f));
        v45 = v13 * as_f32(as_u32(v5) ^ 0x80000000);
        v46 = v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3));
        v47 = v_shuffle32x4(a1, a4, 0, 4, 2, 3);
        v48 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v46), v8, as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 3, 3)) * v6));
        v49 = v_fsub32x4(v_fmuladd32x4(v46, v_shuffle32x4(xmm2, a2, 0, 4, 2, 3), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 0, 6, 7), v_shuffle32x4(v47, v47, 1, 0, 6, 7))), v_shuffle32x4(v48, v48, 0, 0, 0, 0));
        v50 = v_fcmp_olt32x4(v49, 0);
        v51 = v_ftosi_rtz32x4(v_select32x4(v50, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v49, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v52 = v_eq32x4(v51, 0) | v51;
        v53 = (uint128_t)as_u32(f32_fma(v16, as_f32((uint32_t)a1), v45 * as_f32((uint32_t)a2)));
        v54 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v8), 0, 4, 2, 3), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v6), 0, 4, 2, 3)));
        v55 = v_fsub32x4(v54, v_shuffle32x4(v53, v53, 0, 0, 0, 0));
        v56 = v_ftosi_rtz32x4(v_select32x4(v_fcmp_olt32x4(v55, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v55, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v57 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v56, 0)));
        v58 = v52;
        if ((uint32_t)(v52 >> 32) == (uint32_t)v52) {
            v59 = as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3));
            if (((uint8_t)(v50 >> 32) & 1) != 0) {
                v59 = as_f32(as_u32(v59) ^ 0x80000000);
            }
            if (0.001f > v59 || 0.001f > f32_max_x86(as_f32((uint32_t)v49 ^ 0x80000000), as_f32((uint32_t)v49))) {
                v58 = -(uint32_t)v52;
            }
        }
        if (v1 != NULL) {
            v60 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v54, v54, 1, 1, 3, 3), v54));
            if (!(f32_max_x86(as_f32(as_u32(v60) ^ 0x80000000), v60) > 1e-5f)) {
                return 2;
            }
            v61 = *(uint128_t *)v2;
            v62 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 3, 3)) / v60);
            *(uint128_t *)v1 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v3, v61), v_shuffle32x4(v62, v62, 0, 0, 0, 0), v61);
        }
        v42 = (((v57 & 2) != 0 ? 0xffffffff : (uint32_t)(v56 >> 32)) != ((v57 & 1) != 0 ? 0xffffffff : (uint32_t)v56)) & ((uint32_t)(v52 >> 32) != v58);
    }
    return v42;
}
