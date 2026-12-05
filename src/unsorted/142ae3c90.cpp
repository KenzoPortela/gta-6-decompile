#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae3c90.h"
#include "unsorted/140656600.h"

void class_1463246b0::vf21(void *a2, void *a3, void *a4)
{
    uint16_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23;
    void *v3, *v17;
    uint64_t v16;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    *(uint128_t *)a3 = 0;
    *(uint128_t *)a4 = 0;
    if (this->f0x10_16 == 0) {
        return;
    }
    this->vt->vf4(this, &local_108);
    v1 = this->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = (void *)this->f0x8_64;
    v4 = local_108;
    v5 = v_fmul32x4(v2, u128(0xbf22f983bf22f983, 0xbf22f983bf22f983));
    v6 = v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = v_ftosi_rtz32x4(v6);
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v13 = v7 & u128(0x100000001, 0x100000001);
    v14 = v_select32x4(v_eq32x4(v13, 0), v12, v11);
    v15 = v_select32x4(v_sub32x4(0, v13), v12, v11);
    v16 = 0;
    do {
        v17 = *(ptr_u *)(((char *)(v3)) + v16);
        if (v17 != NULL) {
            local_e8 = *(uint128_t *)a2;
            VCALL(v17, 21)(v17, &local_e8, &local_108, &local_d8);
            VCALL(v17, 4)(v17, &local_f8);
            v18 = v_fsub32x4(local_f8, v4);
            v19 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v18);
            v20 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v18);
            v21 = v_shuffle32x4(v19, v19, 1, 0, 7, 7);
            v22 = v_shuffle32x4(v_fsub32x4(v21, v20), v_fadd32x4(v20, v21), 4, 1, 2, 3);
            v23 = v_shuffle32x4(v22, v22, 1, 0, 7, 7);
            *(uint128_t *)a3 = v_fmin_x86_32x4(*(uint128_t *)a3, v_fadd32x4(v23, local_108));
            *(uint128_t *)a4 = v_fmax_x86_32x4(*(uint128_t *)a4, v_fadd32x4(v23, local_d8));
        }
        v16 = v16 + 8;
    } while ((uint32_t)v1 << 3 != v16);
    return;
}
