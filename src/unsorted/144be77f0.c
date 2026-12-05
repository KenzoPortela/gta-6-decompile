#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be77f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140440d80.h"
#include "unsorted/140901c60.h"
#include "unsorted/144dc06e0.h"

int8_t sub_144be77f0(struct s_140440d80_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v15, v17, v19, v22, v24;
    float v11, v12, v14, v16, v18, v20, v21, v23;
    uint128_t local_c8;
    uint128_t local_b8;

    if (a1 != NULL) {
        v1 = *(uint128_t *)a2;
        v2 = sub_140440d80(a1);
        v3 = sub_1409112e0(a1);
        local_c8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_c8, &local_b8);
        v4 = v_fsub32x4(v1, local_b8);
        v5 = v_shuffle32x4(v2, as_u128(atan2f(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v4, v4, 1, 1, 3, 3))), 0, 4, 2, 3);
        v6 = v_select32x4(v_fcmp_ole32x4(0, v5), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v7 = v_fadd32x4(v6, v5);
        v8 = fmodf(v7, 6.2831855f);
        v9 = v_fsub32x4(v_shuffle32x4(v8, as_u128(fmodf(v_shuffle32x4(v7, v7, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v6);
        v10 = v_select32x4(v_fcmp_ole32x4(v5, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v5, v_select32x4(v_fcmp_ole32x4(v9, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v9));
        v11 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v13 = fmodf(v12 + v11, 6.2831855f);
        v14 = as_f32((uint32_t)v13) - v12;
        v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
        if (a3 > f32_max_x86(as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v15))) {
            v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3)), 0x40490fdb, 0xc0490fdb));
            v17 = fmodf(v16 + as_f32((uint32_t)v3), 6.2831855f);
            v18 = as_f32((uint32_t)v17) - v16;
            v19 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
            v20 = as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v3)), v3, v19), v19)) - as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
            v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, 0xc0490fdb));
            v22 = fmodf(v21 + v20, 6.2831855f);
            v23 = as_f32((uint32_t)v22) - v21;
            v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
            if (a3 > f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24))) {
                return 1;
            }
        }
    }
    return 0;
}
