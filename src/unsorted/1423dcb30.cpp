#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423dcb30.h"
#include "unsorted/140494cd0.h"

int32_t class_1466d3c90::vf29(void *a2, uint32_t a3)
{
    uint32_t v1, v2;
    int32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23,
        v24;
    uint64_t v22;

    if ((int32_t)a3 < 1) {
        v1 = 0;
    } else {
        v2 = a3 < 9 ? a3 : 9;
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 160);
        if (a3 == 1) {
            v1 = v2;
        } else {
            v3 = v2 - 1;
            v4 = (uint128_t)as_u32((float)v3);
            v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            v6 = rcpps(v5);
            v7 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6);
            v8 = v_fadd32x4(v7, v7);
            v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
            v11 = v_sitof32x4(v10);
            v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v7, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))));
            v13 = v_fmul32x4(v12, v12);
            v14 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v15 = v10 & u128(0x100000001, 0x100000001);
            v16 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
            v17 = v_select32x4(v_sub32x4(0, v15), v16, v14);
            v18 = v_select32x4(v_eq32x4(v15, 0), v16, v14);
            v19 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
            v20 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
            v21 = *(uint128_t *)(((char *)((void *)this)) + 128);
            v22 = 0;
            v23 = *(uint128_t *)(((char *)((void *)this)) + 144);
            do {
                *(uint128_t *)(((char *)(a2)) + v22 + 16) = v21;
                v22 = v22 + 16;
                v24 = v_fmuladd32x4(v23, v19, v_fmul32x4(v20, v21));
                v23 = v_fmuladd32x4(v_fneg32x4(v19), v21, v_fmul32x4(v20, v23));
                v21 = v24;
            } while ((uint64_t)(v3 + (uint32_t)(v2 == 1)) << 4 != v22);
            v1 = v2;
        }
    }
    return v1;
}
