#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d8380.h"
#include "unsorted/14058f250.h"
#include "unsorted/14483ba20.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/1451d8780.h"
#include "unsorted/14520b510.h"
#include "unsorted/1453d29c0.h"

void sub_1451d8380(void)
{
    uint128_t v1, v2, v3, v4, v5, v16, v23, v24, v25, v26, v38;
    uint64_t v6, v7, v8, v9, v14, v17, v18, v27, v28, v29, v30, v31, v36;
    uint32_t v10, v11, v19, v21, v32, v33;
    bool v12, v15, v34, v37;
    float v13, v35;
    void *v20, *v22;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_144ec37c0(&local_b8);
    v1 = local_b8;
    *(v256_u *)&g_149e70e40 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70e49 = v256(0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_1451d8780)(4, 47,   &v2);
    ((void (*)(FD_ANYARGS))sub_1451d8780)(4, 0,   &v3);
    ((void (*)(FD_ANYARGS))sub_1451d8780)(4, 1,   &v4);
    ((void (*)(FD_ANYARGS))sub_1451d8780)(3, 0,   &v5);
    v6 = *(uint64_u *)&g_149ed9cf8;
    v7 = *(uint64_u *)&g_149ed9138;
    v8 = *(uint64_u *)&g_149ed9178;
    v9 = *(uint64_u *)&g_149eda938;
    if (v6 == 0) {
        v10 = 0;
    } else {
        v10 = (v9 == v6) + (uint64_t)((v8 == v6) + (uint32_t)(v7 == v6)) + 1;
    }
    if (v7 != 0) {
        v11 = (v8 == v7) + (uint64_t)(v9 == v7) + 1;
        v12 = v11 > v10;
        v6 = v12 ? v7 : v6;
        v10 = v12 ? v11 : v10;
    }
    v13 = (as_f32((uint32_t)v3) + as_f32((uint32_t)v2) + (as_f32((uint32_t)v4) + as_f32((uint32_t)v5))) * 0.25f;
    if (v13 > 0.0f) {
        v14 = (uint32_t)(v9 == v8) + 1 > v10 ? v8 : v6;
        v15 = v8 != 0;
        v16 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), *(uint128_u *)sub_1453d2dc0(0), v1);
        *(uint128_t *)&g_149e70e40 = v16;
        *(float_u *)&g_149e70e50 = v13;
        *(uint8_t *)&g_149e70e68 = 1;
        *(uint64_u *)&g_149e70e60 = v9 == 0 ? (v15 ? v14 : v6) : (v15 ? v14 : (v10 == 0 ? v9 : v6));
        local_c8 = v16;
        sub_14520bf20(&local_c8, &g_149e70e54, &g_149e70e58);
        local_e8 = *(uint128_t *)&g_149e70e40;
        *(uint32_u *)&g_149e70e5c = (uint32_t)sub_14520bc90(&local_e8);
    }
    v17 = 4;
    v18 = 0;
    v19 = 1;
    v20 = (void *)&g_149eda978;
    do {
        v21 = v17 - 1;
        *(v256_u *)(g_149e70e79 + v18) = v256(0, 0, 0, 0);
        v22 = (void *)g_149e70e70 + v18;
        *(v256_u *)v22 = v256(0, 0, 0, 0);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, (uint32_t)(v17 - 2),   &v23);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, v21,   &v24);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, (uint32_t)v17,   &v25);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(3, v19,   &v26);
        v27 = *(uint64_u *)v20;
        v28 = v18 << 2;
        v29 = *(uint64_u *)(g_149ed91b8 + v28);
        v30 = *(uint64_u *)(g_149ed91f8 + v28);
        v31 = *(uint64_u *)(g_149ed9238 + v28);
        if (v29 == 0) {
            v32 = 0;
        } else {
            v32 = (v27 == v29) + (uint64_t)((v31 == v29) + (uint32_t)(v30 == v29)) + 1;
        }
        if (v30 != 0) {
            v33 = (v31 == v30) + (uint64_t)(v27 == v30) + 1;
            v34 = v33 > v32;
            v29 = v34 ? v30 : v29;
            v32 = v34 ? v33 : v32;
        }
        v35 = 0.25f * (as_f32((uint32_t)v24) + as_f32((uint32_t)v23) + (as_f32((uint32_t)v25) + as_f32((uint32_t)v26)));
        if (v35 > 0.0f) {
            local_f0 = (uint64_t)v22;
            local_f8 = v18 + (uint64_t)&g_149e70e84;
            v36 = (uint32_t)(v27 == v31) + 1 > v32 ? v31 : v29;
            v37 = v31 != 0;
            v38 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), *(uint128_u *)sub_1453d2dc0(v21), v1);
            *(uint128_t *)v22 = v38;
            *(float_u *)(g_149e70e80 + v18) = v35;
            *(uint8_t *)(g_149e70e98 + v18) = 1;
            *(uint64_u *)(g_149e70e90 + v18) = v27 == 0 ? (v37 ? v36 : v29) : (v37 ? v36 : (v32 == 0 ? v27 : v29));
            local_d8 = v38;
            sub_14520bf20(&local_d8, local_f8, (void *)&g_149e70e88 + v18);
            local_e8 = *(uint128_t *)local_f0;
            *(uint32_u *)(g_149e70e8c + v18) = (uint32_t)sub_14520bc90(&local_e8);
        }
        v17 = (uint32_t)v17 + 3;
        v18 = v18 + 48;
        v19 = v19 + 1;
        v20 = v20 + 64;
    } while (v18 != 720);
    return;
}
