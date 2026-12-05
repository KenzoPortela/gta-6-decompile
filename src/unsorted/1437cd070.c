#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437cd070.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/140d4fcb0.h"
#include "unsorted/140f23740.h"
#include "unsorted/14142eb20.h"
#include "unsorted/1415bbe00.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

void sub_1437cd070(struct class_14650a3d0 *a1)
{
    struct s_1437cd070_32 *v1;
    uint128_t v2, v3, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26, v27, v28, v29,
        v30;
    struct s_1437cd070_33 *v4;
    uint8_t v5;
    int32_t v6, v9, v10, v31;
    void *v7, *v25;
    float v11;
    uint32_t v24, v32;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1437cd070_32 *)a1->f0x38_64;
    v2 = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 80), 4, 5, 2, 7);
    v3 = sub_140d4fcb0();
    v4 = (struct s_1437cd070_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = sub_144f3ea40(v4->f0x650_64, 132) != 0;
    }
    v6 = a1->f0x300_32;
    if (v6 <= 15) {
        v7 = (void *)a1 + 800;
        v8 = (uint32_t)v3;
        v9 = 0;
        v10 = v6;
        do {
            if (((v9 < *(int32_u *)&g_148fe3c48) | v5) != 1) break;
            v11 = (float)v10;
            v12 = (uint128_t)as_u32(v11 * 0.25f);
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = (uint128_t)as_u32(v11 * 0.3926991f);
            v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v16 = v_sitof32x4(v15);
            v17 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v16, v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v14, v14, 0, 0, 0, 0)));
            v18 = v_fmul32x4(v17, v17);
            v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
            v20 = v15 & u128(0x100000001, 0x100000001);
            v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
            v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
            v24 = a1->f0x7c_32;
            v25 = (void *)a1 + 128 + (uint64_t)v24 * 40;
            v26 = v_fmul32x4(v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
            v27 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v15, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
            v28 = v_shuffle32x4(v27, v27, 1, 0, 7, 7);
            v29 = v_fadd32x4(v26, v28);
            v30 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v28, v26), v29, 0, 4, 1, 5), v_shuffle32x4(v2, v29, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)v7);
            a1->f0x7c_32 = v24 + 1;
            *(uint128_u *)v25 = 0;
            *(uint64_u *)(v25 + 16) = 0;
            *(uint64_u *)(v25 + 24) = 0x1ffffffff;
            *(uint32_u *)(v25 + 32) = 0;
            *(uint8_t *)(v25 + 36) = 0;
            local_f8 = v30;
            local_108 = *(uint128_t *)v7;
            sub_14142ee50(a1, &local_108, &local_f8, v25);
            v31 = a1->f0x300_32;
            v32 = v31 + 1;
            a1->f0x300_32 = v32;
            v9 = v9 + 1;
            v10 = v32;
        } while (v31 < 15);
    }
    return;
}
