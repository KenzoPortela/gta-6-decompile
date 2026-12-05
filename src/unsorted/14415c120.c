#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415c120.h"

uint128_t sub_14415c120(uint64_t a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v10, v13;
    uint128_t v3, v4, v5, v7, v8, v9, v11, v12, v15, v16;
    void *v6, *v14, *v17;

    v1 = ((uint32_t)a4 + 7) >> 3;
    if (a3 == NULL) {
        if (a4 != 0) {
            v2 = 0;
            v3 = 0;
            do {
                __unknown("unlifted vcvtph2ps mem=read",   a1,   v2,   &v4,   &v5);
                v6 = a2 + (v2 << 1);
                v2 = v2 + 16;
                v7 = v_fsub32x4(*(uint128_t *)v6, v5);
                v8 = v_fsub32x4(*(uint128_t *)(v6 + 16), v4);
                v3 = v_fmuladd32x4(v8, v8, v_fmuladd32x4(v7, v7, v3));
            } while (v1 << 4 != v2);
            v9 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            return v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        }
    } else if (a4 != 0) {
        v10 = 0;
        v3 = 0;
        do {
            __unknown("unlifted vcvtph2ps mem=read",   a1,   v10,   &v11,   &v12);
            v13 = v10 << 1;
            v14 = a2 + v13;
            v15 = v_fsub32x4(*(uint128_t *)v14, v12);
            v16 = v_fsub32x4(*(uint128_t *)(v14 + 16), v11);
            v17 = a3 + v13;
            v3 = v_fmuladd32x4(v_fmul32x4(v16, v16), *(uint128_u *)(v17 + 16), v_fmuladd32x4(v_fmul32x4(v15, v15), *(uint128_u *)v17, v3));
            v10 = v10 + 16;
        } while (v1 << 4 != v10);
        v9 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        return v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    }
    v3 = 0;
    v9 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
}

uint128_t sub_14415c1e0(uint64_t a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1;

    v1 = sub_14415c120(a1, a2, a3, a4);
    return (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v1)) & insert128(v1, as_u32(f32_sqrt(as_f32((uint32_t)v1))), 0, 32);
}
