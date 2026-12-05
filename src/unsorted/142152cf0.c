#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142152cf0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/144db6f30.h"
#include "unsorted/144f64580.h"
#include "unsorted/145233fd0.h"

void sub_142152cf0(void *a1, uint16_t a2, struct s_144f64640_0 *a3, void *a4, uint64_t a5)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25;
    uint64_t v5;
    uint16_t v6;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = ((int8_t)(*(uint8_t *)(a1 + 2717) << 6) >> 7) + (uint32_t)a2;
    if (v1 >= 2) {
        v2 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(a1 + 2709));
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = rcpps(v3);
        v5 = 1;
        do {
            v6 = *(uint16_u *)(a1 + ((uint64_t)(uint32_t)(v5 + 2) << 1) + 2192);
            v7 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(uint32_t)v5);
            sub_144db6f30(a3, &local_108, v6);
            v8 = local_108;
            v9 = v_fmul32x4(v_fmul32x4(v_fcmp_une32x4(v3, v3 | u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), v_shuffle32x4(v7, v7, 0, 0, 0, 0)), *(uint128_u *)a5);
            v10 = v_fmul32x4(v9, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v11 = v_ftosi_rtz32x4(v_fadd32x4(v10, (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v12 = v_sitof32x4(v11);
            v13 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v12, v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v9, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v14 = v_fmul32x4(v13, v13);
            v15 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v16 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
            v17 = v11 & u128(0x100000001, 0x100000001);
            v18 = v_select32x4(v_eq32x4(v17, 0), v16, v15);
            v19 = v_select32x4(v_sub32x4(0, v17), v16, v15);
            v20 = v_fmul32x4(v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)a4);
            v21 = v_select32x4(v_eq32x4(v_sub32x4(v11, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
            v22 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
            v23 = v_shuffle32x4(v22, v8, 0, 5, 2, 7);
            v24 = (uint32_t)v20;
            v25 = v_shuffle32x4(v22, v8, 4, 1, 2, 7);
            local_108 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v25, v25, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle64x2(v8, v22, 1, 2), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v8))));
            local_f8 = local_108;
            sub_145233fd0(a3, v6, &local_f8);
            v5 = v5 + 1;
        } while (v1 != v5);
    }
    return;
}
