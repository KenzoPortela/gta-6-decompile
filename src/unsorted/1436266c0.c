#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436266c0.h"

float sub_1436266c0(void *a1, uint16_t a2)
{
    uint32_t v1;
    uint128_t v2, v3, v5, v6, v7;
    uint64_t v4;
    float v8;

    if (a2 < 3) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)a1;
        v3 = *(uint64_u *)(a1 + 8);
        v4 = 0;
        v1 = 0;
        do {
            v5 = *(uint64_u *)(a1 + (v4 << 3) + 16);
            v4 = v4 + 1;
            v6 = v_fsub32x4(v5, v2);
            v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 1, 0, 6, 7), v_fsub32x4(v3, v2));
            v8 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)) - as_f32((uint32_t)v7);
            v1 = as_u32(f32_fma(v8 * v8, 0.5f, as_f32(v1)));
            v3 = v5;
        } while ((uint64_t)((uint32_t)a2 - 1) - 1 != v4);
    }
    return as_f32(v1);
}
