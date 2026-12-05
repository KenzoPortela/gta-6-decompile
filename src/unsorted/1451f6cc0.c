#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451f6cc0.h"
#include "unsorted/142e63320.h"
#include "unsorted/142e669e0.h"

void sub_1451f6cc0(int32_t a1, uint128_t a2, int32_t a3)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint8_t local_28[32];

    if (*(uint16_u *)&g_14a922868 <= a1) {
        return;
    }
    v1 = *(uint64_u *)&g_14a922860 + (uint64_t)(uint32_t)a1 * 48;
    if (*(uint16_u *)(v1 + 16) <= a3) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(v1 + 8) + ((uint64_t)(uint32_t)a3 << 4));
    v3 = 0;
    for (;;) {
        v4 = v3 + 1;
        if (v3 == 2 || *(float_u *)(v2 + (v3 << 3) + 8) > as_f32((uint32_t)a2)) {
            break;
        } else {
            v3 = v4;
        }
    }
    *(v256_u *)local_28 = *(v256_u *)v2;
    sub_1451f6d50(a2, local_28, (uint32_t)v4 - 1);
    return;
}

float sub_1451f6d50(float a1, void *a2, int32_t a3)
{
    uint64_t v1, v6;
    int32_t v2;
    float v3, v8, v9, v10, v12, v13, v14, v15, v16, v17;
    void *v4, *v7;
    uint128_t v5, v11;

    v1 = a3;
    v2 = a3 + 1;
    if (a3 == 0 || a3 == 3) {
        v3 = 0.0f;
    } else {
        v4 = a2 + (v1 << 3);
        v5 = v_fsub32x4((uint128_t)*(uint64_u *)(v4 + 8), (uint128_t)*(uint64_u *)(v4 - 8));
        v3 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)) / as_f32((uint32_t)v5);
    }
    v6 = *(uint64_u *)(a2 + (v1 << 3));
    v7 = a2 + ((int64_t)(v2 < 3 ? v2 : 3) << 3);
    v8 = *(float_u *)v7;
    v9 = *(float_u *)(v7 + 4);
    if (a3 == -1 || a3 == 2) {
        v10 = 0.0f;
    } else {
        v11 = v_fsub32x4((uint128_t)*(uint64_u *)(a2 + ((int64_t)v2 << 3) + 8), (uint128_t)v6);
        v10 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)) / as_f32((uint32_t)v11);
    }
    v12 = v8 - as_f32((uint32_t)v6);
    v13 = (a1 - as_f32((uint32_t)v6)) / v12;
    v14 = v13 * v13;
    v15 = v14 * v13;
    v16 = v14 * 3.0f;
    v17 = v15 + v15;
    return f32_fma(v12, f32_fma(v10, v15 - v14, v3 * (v13 - (v14 + v14) + v15)), f32_fma(1.0f - v16 + v17, as_f32((uint32_t)(v6 >> 32)), (v16 - v17) * v9));
}
