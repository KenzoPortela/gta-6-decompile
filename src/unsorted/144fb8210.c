#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb8210.h"
#include "unsorted/140030e40.h"
#include "unsorted/144edcf50.h"

int8_t sub_144fb8210(struct s_144fb8210_0 *a1, void *a2, uint8_t a3)
{
    float v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;
    uint64_t v3;
    uint128_t local_68;

    v1 = a1->f0x10_f32;
    v2 = *(uint128_t *)a1;
    local_68 = v2;
    v3 = sub_144edcf50(&local_68, v1);
    if ((uint8_t)v3 == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
    } else {
        if (a3 != 0) {
            if (v1 != 0.0f) {
                v4 = (uint128_t)as_u32(v1 * 0.5f);
                v5 = (uint128_t)as_u32(v1 * 0.31830987f);
                v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
                v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
                v9 = v_sitof32x4(v8);
                v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v4, v4, 0, 0, 0, 0)));
                v11 = v_fmul32x4(v10, v10);
                v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
                v13 = v8 & u128(0x100000001, 0x100000001);
                v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
                v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
                v17 = (uint32_t)v2;
                v18 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
                v19 = v_shuffle32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v18, 0, 4, 1, 5);
                v20 = v_shuffle32x4(v19, 0, 4, 5, 2, 3);
                v21 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
                v22 = v_shuffle32x4(v21, v18, 0, -1, 2, 5);
                v23 = v_shuffle32x4(v21, v18, -1, 1, 2, 5);
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_shuffle32x4(v23, v23, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_shuffle64x2(v19, u128(0x8000000080000000, 0x8000000080000000), 1, 2), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v2, v2, 3, 3, 7, 7), v20))));
                return v3;
            }
        }
        *(uint128_t *)a2 = *(uint128_t *)a1;
    }
    return v3;
}
