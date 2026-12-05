#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e34e30.h"
#include "unsorted/140005030.h"
#include "unsorted/140d03110.h"
#include "unsorted/141206850.h"
#include "unsorted/1414abae0.h"

void sub_142e34e30(struct s_142e34e30_0 *a1, struct s_142e34e30_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v5, v9, v10;
    struct s_142e34e30_32 *v3;
    uint128_t v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint64_t v25;
    uint32_t local_cc;
    uint128_t local_c8;

    v1 = a1->f0x7c4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_32;
    local_cc = v2;
    v3 = (void *)a1 + 2000;
    v4 = v2;
    do {
        if ((v3->f0x41_8 & 2) != 0) goto continue_b6;
        sub_141206850(v3, &local_c8);
        v5 = a2->f0x4_32;
        v6 = v_fsub32x4(local_c8, *(uint128_u *)a3);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (!(400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
            v9 = v5;
        } else {
            v10 = v5 + 1;
            a2->f0x4_32 = v10;
            v11 = *(uint128_t *)((void *)v3 + 32);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v16 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
            v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v18 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
            v19 = v_fmuladd32x4(v18, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v17));
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19), 0x3f800000);
            v25 = (uint64_t)a2 + 16 + ((uint64_t)v5 << 6);
            *(uint128_t *)v25 = v24;
            *(uint128_t *)(v25 + 16) = v16;
            *(uint128_t *)(v25 + 32) = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), v18));
            sub_141206850(v3, &local_c8);
            *(uint128_t *)(v25 + 48) = local_c8;
            v9 = v10;
            v4 = local_cc;
        }
        if (v9 == v4) break;
    continue_b6:
        v3 = (void *)v3 + 112;
    } while ((uint64_t)v3 != (uint64_t)a1 + (uint64_t)v1 * 112 + 2000);
    return;
}
