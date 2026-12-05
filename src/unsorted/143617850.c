#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143617850.h"
#include "unsorted/14061ba90.h"
#include "unsorted/140aa1350.h"
#include "unsorted/141259440.h"
#include "unsorted/141392060.h"
#include "unsorted/1414455f0.h"
#include "unsorted/142039140.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f7b090.h"

uint64_t sub_143617850(struct s_143617850_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v2, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v33, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    uint64_t v3, v4, v25, v26;
    uint32_t v5;
    void *v9;
    float v20, v23, v24, v27, v28, v29, v30, v31, v32, v34, v50, v51;
    uint32_t local_19c;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[41];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    v3 = sub_141446260(a1);
    if (v3 == 0) {
        return 0;
    }
    v4 = sub_140aa1550(a3);
    if (v4 == 0) {
        return 0;
    }
    v5 = a5;
    local_118 = v2;
    sub_144dc3790(&local_118, &local_168);
    local_128 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_128, &local_178);
    local_138 = v1;
    sub_144dc3790(&local_138, &local_188);
    if (v5 == 0) {
        return 0;
    }
    v6 = local_168;
    v7 = local_188;
    v8 = local_178;
    v9 = (void *)a6;
    local_198 = v6;
    v10 = v_fsub32x4(v6, v7);
    v11 = v_fsub32x4(v8, v7);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rcpps(v16);
    v18 = v_fmuladd32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v11), v_fmuladd32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v10);
    v19 = sub_144f7b090(v18, v_shuffle32x4(v18, v18, 1, 1, 3, 3));
    v20 = a1->f0xec_f32;
    v21 = *(uint32_u *)&g_148ef8920;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v20 - as_f32((uint32_t)v19);
    local_19c = as_u32(v20);
    v24 = 0.0f;
    v25 = 0;
    v26 = (uint64_t)v5 << 4;
    do {
        v27 = *(float_u *)v9;
        v28 = *(float_u *)(v9 + 4);
        v29 = f32_fma(v27, 0.017453292f, v23);
        v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v29 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v29), (uint128_t)as_u32(v29), insert128(0x40c90fdb, as_u32(6.2831855f + v29), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v29), 0, 32)));
        if (v30 > 0.7853982f && 0.7853982f > 6.2831855f - v30) {
            v31 = f32_fma(v28, 0.017453292f, v23);
            v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v31 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v31), (uint128_t)as_u32(v31), insert128(0x40c90fdb, as_u32(6.2831855f + v31), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v31), 0, 32)));
            if (v32 > 0.7853982f && 0.7853982f > 6.2831855f - v32) goto continue_b11;
        }
        v33 = sub_14061ba90((v28 + v27) * 0.5f);
        v34 = f32_fma(0.017453292f, as_f32((uint32_t)v33), as_f32(local_19c));
        v35 = (uint128_t)as_u32(v34 * 0.63661975f);
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = v_ftosi_rtz32x4(v_fadd32x4(v36, (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v38 = v_sitof32x4(v37);
        v39 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v38, v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0)));
        v40 = v_fmul32x4(v39, v39);
        v41 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v42 = v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
        v43 = v37 & u128(0x100000001, 0x100000001);
        v44 = v_select32x4(v_eq32x4(v43, 0), v42, v41);
        v45 = v_select32x4(v_sub32x4(0, v43), v42, v41);
        v46 = v_select32x4(v_eq32x4(v_sub32x4(v37, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
        v47 = v_fmul32x4(v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v48 = v_fmul32x4(v_shuffle32x4(v46, v46, 1, 0, 7, 7), 0x3f800000);
        v49 = v_fadd32x4(v47, v48);
        *(uint128_t *)local_158 = local_198;
        *(uint128_t *)&local_158[16] = v_fmul32x4(v22, v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 0, 6, 5), v_fsub32x4(v48, v47), 5, 1, -1, 3));
        sub_14125aa30(v4 + 32, local_108, local_158);
        if (*(uint8_t *)&local_108[40] != 1) {
            v50 = as_f32((uint32_t)v22);
        } else {
            v51 = *(float_u *)&local_108[36];
            v50 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v51), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v51 < 1.0f), insert128(v22, as_u32(as_f32((uint32_t)v22) * v51), 0, 32), v22), v22));
        }
        v25 = v50 > v24 ? (uint64_t)v9 : v25;
        v24 = f32_max_x86(v50, v24);
    continue_b11:
        v9 = v9 + 16;
        v26 = v26 - 16;
    } while (v26 != 0);
    return v25;
}
