#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142add500.h"
#include "unsorted/14034b360.h"

void class_146324a90::vf21(void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v24, v25, v26, v27, v28;
    uint16_t v3;
    void *v4;
    uint64_t v22, v23;
    uint128_t local_98;

    v1 = *(uint128_t *)a2;
    this->vt->vf4(this, &local_98);
    v2 = local_98;
    *(uint128_t *)a3 = 0;
    *(uint128_t *)a4 = 0;
    v3 = this->f0x10_16;
    if (v3 != 0) {
        v4 = (void *)this->f0x8_64;
        v5 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
        v8 = v_sitof32x4(v7);
        v9 = v7 & u128(0x100000001, 0x100000001);
        v10 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
        v13 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v_select32x4(v_eq32x4(v9, 0), v12, v13);
        v15 = v_select32x4(v_sub32x4(0, v9), v12, v13);
        v16 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 1, 0, 7, 7), 0x3f800000);
        v19 = v_fsub32x4(v18, v16);
        v20 = v_fadd32x4(v16, v18);
        v21 = v_shuffle32x4(v20, v19, 0, 5, 2, 3);
        v22 = 0;
        do {
            v23 = v22 + 16;
            v24 = v_fsub32x4(*(uint128_t *)(((char *)(v4)) + v22), v2);
            v25 = v_fmul32x4(v24, v_shuffle32x4(v20, v19 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 5, 2, 3));
            v26 = v_fmul32x4(v24, v_shuffle32x4(v21, v21, 1, 0, 6, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
            v28 = v_shuffle32x4(v27, v27, 0, 2, 4, 4);
            *(uint128_t *)a3 = v_fmin_x86_32x4(*(uint128_t *)a3, v28);
            *(uint128_t *)a4 = v_fmax_x86_32x4(*(uint128_t *)a4, v28);
            v22 = v23;
        } while ((uint32_t)v3 << 4 != v22);
    }
    return;
}
