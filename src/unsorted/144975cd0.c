#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144975cd0.h"
#include "unsorted/140001000.h"
#include "unsorted/141680ec0.h"

int8_t sub_144975cd0(struct s_144975cd0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32;
    uint32_t v3;
    uint8_t v4;
    void *v5, *v7, *v20, *v22;
    uint64_t v6, v8, v10, v21;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = a1->f0x4_32;
    v4 = 1;
    if ((v_fcmp_uge32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if (v3 == 0) {
            return v4;
        }
        v5 = (void *)a1 + 16;
        local_f0 = a4;
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = v6 + 1;
            v9 = *(uint128_t *)v7;
            v10 = ((uint64_t)v3 - 1 != v6 ? v8 : 0) << 4;
            v11 = v_fsub32x4(v2, v9);
            v12 = v_fsub32x4(*(uint128_t *)(v5 + v10), v9);
            v13 = v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 7, 4), v_shuffle32x4(v12, v12, 0, 0, 5, 5));
            v14 = (uint32_t)v13;
            if ((v_fcmp_uge32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
            local_d8 = v12;
            local_c8 = v11;
            sub_14168a270(&local_e8, &local_c8, &local_d8);
            v15 = v_fsub32x4(v11, local_e8);
            v16 = v_fmul32x4(v15, v15);
            v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = rsqrtps(v18);
            if ((v_fcmp_uge32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18), v1) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
            if (v3 == v8) {
                return 1;
            }
            v6 = v8;
            v7 = v7 + 16;
        }
        *(uint32_u *)local_f0 = v6;
        return 0;
    }
    if (v3 == 0) {
        return v4;
    }
    v20 = (void *)a1 + 16;
    local_f0 = a4;
    v21 = 1;
    v22 = v20;
    for (;;) {
        v23 = *(uint128_t *)v22;
        v24 = v_fsub32x4(v2, v23);
        v25 = v_fsub32x4(*(uint128_t *)(v20 + ((v3 == v21 ? 0 : v21) << 4)), v23);
        v26 = v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 7, 4), v_shuffle32x4(v25, v25, 0, 0, 5, 5));
        v27 = (uint32_t)v26;
        if ((v_fcmp_uge32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v26, v26, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b5;
        local_b8 = v25;
        local_a8 = v24;
        sub_14168a270(&local_e8, &local_a8, &local_b8);
        v28 = v_fsub32x4(v24, local_e8);
        v29 = v_fmul32x4(v28, v28);
        v30 = (uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = rsqrtps(v31);
        if ((v_fcmp_uge32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31), v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint32_u *)local_f0 = v21 - 1;
            return 0;
        }
    continue_b5:
        v10 = v21 + 1;
        if (v21 < v3) {
            v21 = v10;
            v22 = v22 + 16;
        } else {
            break;
        }
    }
    return 1;
}
