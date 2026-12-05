#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446b2920.h"
#include "unsorted/140003340.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/14058eb40.h"
#include "unsorted/1419086f0.h"
#include "unsorted/1446abf60.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"

int32_t sub_1446b2920(struct s_1446b27d0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    struct s_1446b2920_32 *v1;
    uint64_t v2;
    float v3, v7, v8;
    struct s_1446b2920_33 *v4;
    uint32_t v5;
    uint128_t v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1446b2920_32 *)sub_1446b27d0(a1);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144d9f7c0(a5)));
        if (v2 != 0) {
            ((struct class_1462b4ca0 *)((struct class_1462b4ca0 *)v1))->vf12(&local_a8, &local_b8);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_a8)) & 7) != 0) {
                *(uint128_t *)a2 = local_a8;
                *(uint128_t *)a3 = local_b8;
                v3 = v1->f0x24_f32;
                v4 = (struct s_1446b2920_33 *)sub_144ecfea0(((void *)(v2)));
                v5 = v4->f0x10_32;
                local_98 = *(uint128_t *)v4;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v5, 1,   &v6);
                v7 = as_f32((uint32_t)v6) + v3;
                v8 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + 3.1415927f), insert128(v6, as_u32(v7), 0, 32), insert128(v6, as_u32(v7 + 6.2831855f), 0, 32)), insert128(v6, as_u32(v7 + -6.2831855f), 0, 32)));
                v9 = (uint128_t)as_u32(v8 * 0.63661975f);
                v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
                v13 = v_sitof32x4(v12);
                v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0)));
                v15 = v_fmul32x4(v14, v14);
                v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
                v17 = v12 & u128(0x100000001, 0x100000001);
                v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
                v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
                v21 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
                v22 = v_fmul32x4(v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                v23 = v_fmul32x4(v_shuffle32x4(v21, v21, 1, 0, 7, 7), 0x3f800000);
                v24 = v_fadd32x4(v22, v23);
                *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 0, 6, 5), v_fsub32x4(v23, v22), 5, 1, -1, 3);
                return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
