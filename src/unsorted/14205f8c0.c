#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205f8c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140be3690.h"
#include "unsorted/141589d40.h"
#include "unsorted/14190a140.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f7b090.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450718b0.h"

int32_t sub_14205f8c0(struct s_1450718c0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9, v11, v12, v14, v15, v16, v17;
    struct s_14205f8c0_32 *v6;
    uint32_t v7;
    float v10, v13;
    uint64_t v18;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a2;
    local_98 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_98, &local_88);
    v2 = v_shuffle32x4(v_fsub32x4(v1, local_88), 0, 0, 1, 6, 3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(1e-6f > as_f32((uint32_t)v5))) {
        v6 = (struct s_14205f8c0_32 *)sub_1450718b0(a1, 1);
        if (v6 != NULL) {
            sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, &local_b0, v6->f0x2b58_16, v6->f0x2b5a_8);
            v7 = *(uint32_u *)&g_14a9b3f50;
            v8 = sub_14501bc80(sub_14501bc50(local_b0), v7);
            sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, &local_b8, v6->f0x2b54_16, v6->f0x2b56_8);
            v9 = sub_14501bc80(sub_14501bc50(local_b8), v7);
            v10 = *(float_u *)&g_14abbe218;
            if (!(v10 * v10 > f32_fma(as_f32((uint32_t)v9), as_f32((uint32_t)v9), as_f32((uint32_t)v8) * as_f32((uint32_t)v8)))) {
                ((uint64_t (*)(FD_ANYARGS))sub_140be3690)(  &v11);
                v12 = atan2f(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v8 ^ u128(0x8000000080000000, 0x8000000080000000));
                v13 = as_f32((uint32_t)v12) + as_f32((uint32_t)v11);
                v14 = rsqrtps(v5);
                v15 = v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v5, v_fmul32x4(v14, v14)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14));
                v16 = sub_144f7b090(v15, v_shuffle32x4(v15, v15, 1, 1, 3, 3));
                v17 = v_shuffle32x4(insert128(v16, as_u32(as_f32((uint32_t)v16) + 1.0471976f), 0, 32), insert128(v16, as_u32(as_f32((uint32_t)v16) + -1.0471976f), 0, 32), 0, 4, 2, 3);
                local_a8 = v_select32x4(v_fcmp_ole32x4(v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v17, v_fadd32x4(v17, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v17, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
                v18 = sub_14190b540(&local_a8, v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + 3.1415927f), insert128(v12, as_u32(v13), 0, 32), insert128(v12, as_u32(v13 + 6.2831855f), 0, 32)), insert128(v12, as_u32(v13 + -6.2831855f), 0, 32)));
                return v18;
            }
        }
    }
    return 0;
}
