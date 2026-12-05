#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447c22e0.h"
#include "unsorted/1409b3860.h"
#include "unsorted/145439850.h"

uint64_t sub_1447c22e0(struct s_1447c22e0_0 *a1, void *a2)
{
    uint64_t rax;
    uint8_t v1, v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint64_t v24;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = a1->f0x1ac_8 - 2;
    if (v1 > 2) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a1->f0x8c_8;
    if (v2 == 0) {
        v3 = as_f32((uint32_t)sub_1409b3bd0(a1, a1->f0x160_32));
        v4 = (uint128_t)as_u32(v3 * 0.63661975f);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v7 = v_ftosi_rtz32x4(v6);
        v8 = v_sitof32x4(v7);
        v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)));
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
        v12 = v7 & u128(0x100000001, 0x100000001);
        v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
        v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
        v16 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
        v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
        v19 = v_fmul32x4(u128(0x3f800000, 0x0), v16);
        v20 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v16, u128(0x8000000080000000, 0x8000000080000000));
        v21 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
        *(uint128_t *)a2 = v_fmuladd32x4(v18, 0, v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v17, 4, 1, 2, 3));
        *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v18, 0, v_shuffle32x4(v_shuffle32x4(v20, v19, 2, 2, 4, 4), v17, 0, 5, 2, 3));
        v22 = v_fmuladd32x4(v18, u128(0x3f800000, 0x0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v20, v19, 0, 0, 5, 4), v19, 2, 0, 6, 4), v17, 0, 1, 6, 3));
        v23 = 0;
    } else {
        if (v2 == 1) {
            local_68 = *(uint128_t *)&a1->f0x160_32;
            v24 = sub_14543b480(a1, local_78, &local_68);
            v25 = *(uint128_t *)local_78;
            v26 = *(uint32_u *)&local_78[12];
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = v_fadd32x4(v25, v25);
            v29 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
            v30 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
            v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
            v32 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
            v33 = v_fmuladd32x4(v30, v28, v_fmul32x4(v31, v27));
            v34 = v_fmuladd32x4(v_fneg32x4(v27), v32, v_fmul32x4(v29, v28));
            v35 = v_fmuladd32x4(v_fneg32x4(v32), v30, v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)a2 = v_shuffle32x4(v34, v_shuffle32x4(v35, v33, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a2 + 16) = v_shuffle32x4(v33, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a2 + 32) = v_shuffle32x4(v35, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3);
            v23 = 0;
            *(uint128_t *)(a2 + 48) = v23;
            return v24;
        }
        if (v2 != 2) {
            return v2;
        }
        v36 = sub_1409b9680(a1->f0x80_32, a1->f0x84_32, a1->f0x160_32);
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(a2 + 8) = 0;
        *(uint64_u *)(a2 + 16) = 0x3f80000000000000;
        *(uint64_u *)(a2 + 24) = 0;
        v22 = u128(0x3f800000, 0x0);
        v23 = v_shuffle32x4(v36, v36, -1, -1, 4, -1);
    }
    *(uint128_t *)(a2 + 32) = v22;
    v24 = v2;
    *(uint128_t *)(a2 + 48) = v23;
    return v24;
}
