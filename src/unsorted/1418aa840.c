#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418aa840.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14055d480.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f37d70.h"
#include "unsorted/1450d8ed0.h"

void sub_1418aa840(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_1418aa870_0 *v1;

    v1 = (struct s_1418aa870_0 *)sub_144f37d70(a1, a2, a3, a4);
    if (v1 == NULL) {
        return;
    }
    sub_1418aa870(v1); return;
}

float sub_1418aa870(struct s_1418aa870_0 *a1)
{
    float v1, v19, v21, v57, v58, v60;
    uint32_t v2, v3, v10, v11, v12, v14, v17;
    uint128_t v4, v20, v22, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v59;
    void *v5, *v9, *v13, *v16;
    struct s_1418aa870_32 *v6;
    uint8_t v7, v15;
    struct s_1418aa870_33 *v8;
    struct s_1418aa870_35 *v18;
    uint64_t v23, v29;

    v1 = a1->f0x8c_f32;
    if (v1 != 0.0f) {
        return v1;
    }
    v2 = a1->f0x2c_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)((void *)a1 + 128);
        v5 = (void *)a1->f0x30_64;
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = a1->f0x13d_8;
        v8 = *(ptr_u *)&g_147c21ab0;
        v9 = v5;
        v3 = 0;
        do {
            v10 = *(uint32_u *)v9;
            if (v10 == 0x1ffff) goto continue_b10;
            v11 = v10 & 0x1ffff;
            v12 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v6->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b10;
            v13 = (void *)v6->f0x0_64;
            if (v13 == NULL) goto continue_b10;
            v14 = v8->f0x18_32;
            v15 = v7;
            v16 = v13 + v11 * v6->f0x8_32;
            if (v14 != 0) {
                v17 = *(uint32_u *)(*(uint64_u *)(v16 + 32) + 104);
                v18 = *(ptr_u *)(v8->f0x10_64 + ((uint64_t)(v17 % v14) << 3));
                if (v18 != NULL) {
                    while (v17 != v18->f0x0_32) {
                        v18 = (struct s_1418aa870_35 *)v18->f0x8_64;
                        if (v18 == NULL) goto L_b9;
                    }
                    if (v7 == 2) goto continue_b10;
                    v15 = v18->f0x4_8;
                }
            }
        L_b9:
            if (v15 == 2) goto continue_b10;
            v19 = a1->f0x138_f32;
            v20 = a1->f0x130_32;
            v21 = a1->f0x130_f32;
            v22 = *(uint128_t *)(v16 + 112);
            v23 = sub_1450d94f0(*(uint32_u *)(v16 + 156));
            if (v23 == 0) {
                v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v22);
            } else {
                v25 = *(uint128_t *)(v23 + 64);
            }
            v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v27 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26);
            v28 = v_fround_rtz32x4(v_fmul32x4(v27, v4));
            v29 = v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
            v30 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v29 << 64) | v29, 0, 1, 2, 4);
            v31 = (uint128_t)as_u32(v21 * 0.63661975f);
            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            v33 = v_fadd32x4((v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v32);
            v34 = v_ftosi_rtz32x4(v33);
            v35 = v_sitof32x4(v34);
            v36 = v_fmuladd32x4(v35, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v35, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v20, v20, 0, 0, 0, 0)));
            v37 = v_fmul32x4(v36, v36);
            v38 = v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v39 = v34 & u128(0x100000001, 0x100000001);
            v40 = v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v36);
            v41 = v_select32x4(v_eq32x4(v39, 0), v40, v38);
            v42 = v_select32x4(v_sub32x4(0, v39), v40, v38);
            v43 = v_select32x4(v_eq32x4(v34 & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
            v44 = v_select32x4(v_eq32x4(v_sub32x4(v34, v_eq32x4(v33, v33)) & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
            v45 = v_shuffle32x4(v43 ^ u128(0x8000000080000000, 0x8000000080000000), v44, 0, 4, -1, -1);
            v46 = v_fmul32x4(v25, v_fadd32x4(pshufb(v45, u128(0xf0e0d0c80808080, 0xf0e0d0c0f0e0d0c)), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v47 = (uint32_t)v46;
            v48 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), u128(0x3f800000, 0x0), v_fmuladd32x4(v45, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(0, v44, 4, 1, 2, 3), v43, 0, 4, 1, 5), v_shuffle32x4(v47, v47, 0, 0, 0, 0), v30)));
            v49 = v_shuffle32x4(v48, v30, 0, 1, 2, 7);
            v50 = v_fround_rtz32x4(v_fmul32x4(v49, v27));
            v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
            v52 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v50, u128(0xc2000000c2000000, 0xc2000000c2000000), v49), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v30), 0, 1, 2, 7);
            v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v54 = v_shuffle32x4(v_fadd32x4(v4, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v53, v53, 1, 3)), 0x4200000042000000, v_fneg32x4(v52))), 0, 0, 1, 6, 3);
            v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
            v58 = as_f32(rsqrtss(as_u32(v57)));
            ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v16,   &v59);
            a1->f0x138_f32 = f32_max_x86(v19, (float)(int32_t)(uint32_t)*(uint16_u *)(v16 + 136));
            v3 = as_u32(f32_max_x86(as_f32(v3), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v57) & as_u32(f32_fma(f32_fma(v58 * v58 * v57, -0.5f, 0.5f), v58, v58) * v57)) + as_f32((uint32_t)v59)));
        continue_b10:
            v9 = v9 + 4;
        } while ((uint64_t)v9 != (uint64_t)v5 + ((uint64_t)v2 << 2));
    }
    v60 = a1->f0x138_f32;
    a1->f0x138_f32 = v60 * v60;
    a1->f0x8c_32 = v3;
    return as_f32(v3);
}
