#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ba8920.h"
#include "unsorted/1413a1cd0.h"

float sub_141ba8920(struct s_141ba8920_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint128_t v4, v5, v8, v9, v10, v11;
    v256_t v6, v7;

    v1 = a1->f0xb4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xb8_64;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = v_fsub32x8(*(v256_t *)(a2 + v3), *(v256_u *)(a3 + v3));
            v7 = v_fmuladd32x8(v_fmul32x8(v6, v6), *(v256_u *)(v2 + v3), concat256_128(v5, v4));
            v3 = v3 + 32;
            if ((uint64_t)v1 << 5 == v3) {
                v8 = trunc128_256(v7);
                v9 = extract128_256(v7, 128);
                v10 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) * a1->f0xc4_f32;
            }
            v4 = trunc128_256(v7);
            v5 = extract128_256(v7, 128);
        }
    }
    v8 = 0;
    v9 = 0;
    v10 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) * a1->f0xc4_f32;
}
