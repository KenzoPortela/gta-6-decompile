#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145edcb60.h"

uint128_t sub_145edcb60(struct s_145edcb60_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    float v5;

    v1 = *(uint128_t *)a1;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    v3 = a1->f0x10_64;
    v4 = v_fmul32x4(v_shuffle32x4(v3, v3, 1, 0, 6, 7), v2);
    if (as_f32((uint32_t)v4) > as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3))) {
        v5 = as_f32((uint32_t)as_u128(acosf(a1->f0x34_32)) ^ 0x80000000);
    } else {
        v5 = as_f32((uint32_t)as_u128(acosf(a1->f0x38_32)));
    }
    v6 = (uint128_t)as_u32(v5 * 0.63661975f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0)));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v9 & u128(0x100000001, 0x100000001);
    v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
    v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
    v18 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v19 = v_fmul32x4(v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v20 = v_shuffle32x4(v18, v18, 1, 0, 7, 7);
    v21 = v_fadd32x4(v19, v20);
    v22 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v20, v19), v21, 0, 4, 1, 5), v_shuffle32x4(v2, v21, 2, 1, 5, 7), 2, 1, 4, 6), v1);
    *(uint128_t *)a2 = v22;
    return v22;
}
