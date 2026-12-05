#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453d29c0.h"
#include "unsorted/14058f250.h"
#include "unsorted/144843490.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fc44c0.h"
#include "unsorted/1451d8780.h"

void sub_1453d29c0(void)
{
    int32_t v1, v2;
    uint64_t v3, v5, v6, v10, v11, v13, v14;
    uint128_t v4, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v42;
    uint32_t v7, v8, v9, v15, v16, v17, v18, v44;
    void *v12, *v41, *v43;
    float v27;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_10c[20];
    uint128_t local_f8;

    sub_144ec37c0(&local_f8);
    *(uint32_u *)local_10c = 0;
    local_110 = 0;
    sub_144fc44c0(local_10c, &local_110, 16);
    v1 = *(uint32_u *)local_10c;
    v2 = local_110;
    local_130 = (uint32_t)v1;
    local_138 = v2;
    if (v1 >= v2) {
        return;
    }
    v3 = local_130;
    v4 = local_f8;
    v5 = (int32_t)v3;
    v6 = v3 * 3;
    local_138 = local_138 - v5;
    local_120 = (v5 << 2) + 0x14aac197c;
    local_128 = (uint32_t)v6;
    *(uint128_t *)&local_10c[4] = v4;
    v7 = v6 + 48;
    v8 = v6 + 47;
    v9 = v6 + 49;
    v10 = 0;
    v11 = 0;
    v12 = (void *)((v5 << 4) + 0x14aab83d0);
    do {
        local_140 = v7;
        local_13c = v9;
        v13 = local_128;
        v14 = local_130;
        local_118 = v10;
        v15 = v13 + v10;
        v16 = v15 - v8 / 48 * 48 + 47;
        v17 = v15 - v7 / 48 * 48 + 48;
        v18 = v15 - v9 / 48 * 48 + 49;
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, v16,   &v19);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, v17,   &v20);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, v18,   &v21);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(3, (uint32_t)(v14 + v11),   &v22);
        v23 = sub_144d9ff70(&g_14aac1730, v19);
        v24 = sub_144d9ff70(&g_14aac1730, v20);
        v25 = sub_144d9ff70(&g_14aac1730, v21);
        v26 = sub_144d9ff70(&g_14aac1730, v22);
        v27 = as_f32((uint32_t)v23) + as_f32((uint32_t)v24) + (as_f32((uint32_t)v25) + as_f32((uint32_t)v26));
        if (!(v27 > 0.0f)) {
            v28 = *(uint128_t *)sub_1453d2dc0(v15);
            v29 = insert128(0x3e800000, as_u32(0.25f * (as_f32((uint32_t)v20) + as_f32((uint32_t)v19) + (as_f32((uint32_t)v21) + as_f32((uint32_t)v22)))), 0, 32);
            v30 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v31 = (uint128_t)as_u32(1.0f / v27);
            v32 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v24, v23, 0, 4, 2, 3), v25, 0, 1, 4, 3), v26, 0, 1, 2, 4), v_shuffle32x4(v31, v31, 0, 0, 0, 0));
            v33 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v20, v19, 0, 4, 2, 3), v21, 0, 1, 4, 3), v22, 0, 1, 2, 4), v32);
            v34 = (uint32_t)v32;
            v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v36 = v_fcmp_olt32x4(0, v32);
            v37 = v_shuffle32x4(v36, v36, 1, 1, 5, 5) & v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), *(uint128_u *)(g_14aab7ed0 + ((uint64_t)v16 << 4)));
            v38 = (uint32_t)v36;
            v39 = v_select32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)(g_14aab7ed0 + ((uint64_t)v17 << 4)), v37), v37);
            v40 = v_select32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), *(uint128_u *)(g_14aab7ed0 + ((uint64_t)v18 << 4)), v39), v39);
            v30 = v_select32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v_fmuladd32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), *(uint128_u *)(v12 - 512), v40), v40);
            v28 = *(uint128_t *)sub_1453d2dc0(v15);
            v29 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        }
        v41 = (void *)local_120;
        v10 = (uint32_t)local_118 + 3;
        v7 = local_140 + 3;
        v42 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v29)), v29, u128(0x4040000040400000, 0x4040000040400000));
        *(uint128_t *)(v12 - 256) = v_fmuladd32x4(v28, v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)&local_10c[4]);
        v43 = v41 + (v11 << 2);
        *(float_u *)(v43 - 64) = v27 * 0.25f;
        *(uint32_u *)v43 = v29;
        v44 = local_13c;
        *(uint128_t *)v12 = v30;
        v11 = v11 + 1;
        v8 = v8 + 3;
        v9 = v44 + 3;
        v12 = v12 + 16;
    } while (local_138 != v11);
    return;
}

void *sub_1453d2dc0(uint32_t a1)
{
    return (void *)(a1 < 48 ? ((uint64_t)a1 << 4) + 0x149ed8910 : 0x149ed8910);
}
