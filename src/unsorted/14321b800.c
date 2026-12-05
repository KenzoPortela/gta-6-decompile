#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14321b800.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14055d480.h"
#include "unsorted/143211990.h"
#include "unsorted/1441f9630.h"
#include "unsorted/1442192d0.h"
#include "unsorted/14507f990.h"

void sub_14321b800(void *a1)
{
    struct s_14321b800_32 *v1;
    uint64_t v2, v4, v5, v34;
    struct s_14321b800_33 *v3;
    uint32_t v6, v9, v10;
    uint128_t v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33;
    struct s_14321b800_34 *v11;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[64];

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14321b800_33 *)v1->f0x0_64;
    local_c0 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_c0 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_c0 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14321b800_33 *)local_c0;
        }
    }
    v6 = v1->f0x8_32;
    if (v6 == 0) {
        return;
    }
    v7 = *(uint128_u *)((void *)v1 + 32);
    v8 = *(uint128_u *)((void *)v1 + 16);
    sub_14421d980(sub_14507f990(), &local_c4, v6);
    v9 = local_c4;
    if (v9 == 0) {
        return;
    }
    v10 = v3->f0x18_32;
    if (v10 == 0) {
        return;
    }
    v11 = *(ptr_u *)(v3->f0x10_64 + ((uint64_t)(v9 % v10) << 3));
    for (; v11 != NULL; v11 = v11->f0x40_64) {
        if (v9 != v11->f0x0_32) continue;
        if ((*(uint8_t *)(sub_143212050((void *)v3 + 16, &local_c4) + 48) & 1) == 0) break;
        v12 = v_shuffle32x4(v7, 0, 0, 1, 2, 7);
        v13 = v_fmul32x4(v12, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
        v16 = v_sitof32x4(v15);
        v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v12));
        v18 = v_fmul32x4(v17, v17);
        v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
        v20 = v15 & u128(0x100000001, 0x100000001);
        v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
        v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
        v24 = v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
        v25 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
        v26 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
        v27 = v_shuffle32x4(v25, v24, 2, 6, 3, 7);
        v28 = v_shuffle32x4(v_shuffle32x4(v26, v25, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v29 = (uint32_t)v24;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = (uint32_t)v25;
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = v_fmul32x4(v27, v_shuffle32x4(v24, v25, 1, 1, 5, 4));
        *(uint128_t *)local_b8 = v_fmul32x4(v27, v_shuffle32x4(v25, v26, 1, 1, 5, 4));
        *(uint128_t *)&local_b8[16] = v_fmuladd32x4(v28, v32, v_fmul32x4(v33, v30));
        *(uint128_t *)&local_b8[32] = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fmul32x4(v33, v32));
        *(uint128_t *)&local_b8[48] = v8;
        sub_1441f9630(v6, local_b8);
        v34 = sub_143212050((void *)v3 + 16, &local_c4) + 48;
        *(uint8_t *)v34 = *(uint8_t *)v34 | 2;
        break;
    }
    return;
}
