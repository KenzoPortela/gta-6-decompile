#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141488120.h"

int8_t sub_141488120(uint32_t a1, void *a2, void *a3)
{
    uint128_t v1, v4, v5, v6, v9, v10, v11;
    int32_t v2;
    uint64_t v3;
    uint8_t v7;
    void *v8;

    v1 = *(uint128_t *)a3;
    v2 = a1 - 1;
    v3 = 0;
    for (;;) {
        if ((uint32_t)(~(v2 >> 31) & v2) == v3) {
            v4 = *(uint64_u *)(a2 + ((int64_t)v2 << 3));
            v5 = v_fsub32x4(v1, v4);
            v6 = v_fmul32x4(v_shuffle32x4(v5, v5, 1, 0, 6, 7), v_fsub32x4((uint128_t)*(uint64_u *)a2, v4));
            v7 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= 0.0f;
            break;
        }
        v8 = a2 + (v3 << 3);
        v9 = *(uint64_u *)v8;
        v10 = v_fsub32x4(v1, v9);
        v11 = v_fmul32x4(v_shuffle32x4(v10, v10, 1, 0, 6, 7), v_fsub32x4((uint128_t)*(uint64_u *)(v8 + 8), v9));
        if (as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)) > as_f32((uint32_t)v11)) {
            v7 = 0;
            break;
        }
        v3 = v3 + 1;
    }
    return v7;
}
