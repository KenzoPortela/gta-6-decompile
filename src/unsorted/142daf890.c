#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142daf890.h"
#include "unsorted/142c3ce30.h"
#include "unsorted/142da95c0.h"

int32_t sub_142daf890(struct s_142daf890_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = a1->f0x10_32;
    if ((v1 >> 13) & 1) {
        v2 = a1->f0x1534_32;
        v3 = atan2f(*(uint128_u *)((void *)a1 + 1104) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x454_32);
        v4 = v_fsub32x4(v_shuffle32x4(v3, (uint128_t)*(uint32_u *)a2, 0, 4, 2, 3), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
        v5 = v_select32x4(v_fcmp_ole32x4(0, v4), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v6 = v_fadd32x4(v5, v4);
        v7 = fmodf(v6, 6.2831855f);
        v8 = v_fsub32x4(v_shuffle32x4(v7, as_u128(fmodf(v_shuffle32x4(v6, v6, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v5);
        v9 = v_select32x4(v_fcmp_ole32x4(v8, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v8);
        v10 = v_select32x4(v_fcmp_ole32x4(0, v9), v9, v_fadd32x4(v9, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
        return sub_142dafa50(a1, a2, a3, (uint8_t)(!(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)) & 0x7fffffff) > 3.1415927f) ? (v1 >> 17) & 1 : (uint32_t)(as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)) > 3.1415927f)));
    }
    return 0;
}

int8_t sub_142dafa50(struct s_142dafa50_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    float v1, v2, v3, v4, v6, v7, v16, v17, v19;
    uint128_t v5, v8, v9, v10, v11, v12, v13, v14, v15, v18, v20;
    uint8_t local_a8[16];

    if ((a1->f0x11_8 & 0x20) == 0) {
        return 0;
    }
    *(uint128_t *)local_a8 = 0;
    if ((uint8_t)sub_142dab780(a1, local_a8, 0, a3) == 0) {
        return 0;
    }
    v1 = a1->f0x1534_f32;
    v2 = *(float_u *)a2;
    v3 = v1 - v2;
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v5 = fmodf(v4 + v3, 6.2831855f);
    v6 = as_f32((uint32_t)v5) - v4;
    if (!(-3.1415927f >= v6) && !(as_f32(as_u32(v6) & 0x7fffffff) > 0.01f)) {
        return 0;
    }
    if (a4 == 0) {
        v7 = *(float_u *)&local_a8[4];
        v8 = v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v7), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0));
        v9 = v_select32x4(v_fcmp_ole32x4(0, v8), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v10 = v_fadd32x4(v9, v8);
        v11 = fmodf(v10, 6.2831855f);
        v12 = v_fsub32x4(v_shuffle32x4(v11, as_u128(fmodf(v_shuffle32x4(v10, v10, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v9);
        v13 = v_select32x4(v_fcmp_ole32x4(v12, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v12);
        v14 = u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb);
        v15 = v_fcmp_ole32x4(0, v13);
    } else {
        v7 = *(float_u *)local_a8;
        v16 = v1 - v7;
        v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v18 = fmodf(v17 + v16, 6.2831855f);
        v19 = as_f32((uint32_t)v18) - v17;
        v13 = v_shuffle32x4(v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32)), v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32)), 0, 4, 2, 3);
        v14 = u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb);
        v15 = v_fcmp_ole32x4(0, v13);
    }
    v20 = v_select32x4(v15, v13, v_fadd32x4(v13, v14));
    if (as_f32((uint32_t)v20) > as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3))) {
        *(float_u *)a2 = v7;
        return 1;
    }
    return 0;
}
