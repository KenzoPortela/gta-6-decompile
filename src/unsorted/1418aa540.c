#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418aa540.h"
#include "unsorted/140001000.h"
#include "unsorted/140a10c00.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e634f0.h"

int32_t sub_1418aa540(struct s_1418aa540_0 *a1, float a2, float a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbx;
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v32;
    uint8_t v2;
    void *v3;
    float v13, v31;
    struct s_1418aa540_32 *v30;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_t *)a4;
    v2 = (f32_lessgreater(a2, 3.4028235e38f) | f32_unordered(a2, 3.4028235e38f)) & ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0);
    if (v2 != 1) {
        return (rbx & 0xffffffffffffff00) | v2;
    }
    v3 = (void *)a6;
    v4 = *(uint128_t *)a5;
    local_c8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_c8, &local_b8);
    v5 = v_fsub32x4(v1, local_b8);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), v4);
    v11 = v_fmul32x4(v4, v_shuffle32x4(v10, v10, 1, 0, 6, 7));
    v12 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
    v13 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < as_f32((uint32_t)v11)), 0, 32), 0xbfc90fdb, 0x3fc90fdb));
    v14 = (uint128_t)as_u32(v13 * 0.63661975f);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, v16));
    v18 = v_sitof32x4(v17);
    v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0)));
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
    v22 = v17 & u128(0x100000001, 0x100000001);
    v23 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v_select32x4(v_eq32x4(v22, 0), v21, v23);
    v25 = v_select32x4(v_sub32x4(0, v22), v21, v23);
    v26 = v_fmul32x4(v4, v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v27 = v_fmul32x4(v4, v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v28 = v_shuffle32x4(v26, v26, 1, 0, 7, 7);
    v29 = v_fadd32x4(v27, v28);
    v30 = (struct s_1418aa540_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v30 == NULL) {
        v31 = 0.25f;
    } else {
        v31 = v30->f0xa48_f32;
    }
    v32 = (uint128_t)as_u32(a3 + 0.1f + v31);
    *(uint128_t *)v3 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v28, v27), v29, 0, 4, 1, 5), v_shuffle32x4(v4, v29, 2, 1, 5, 7), 2, 1, 4, 6), v1);
    return (rbx & 0xffffffffffffff00) | v2;
}
