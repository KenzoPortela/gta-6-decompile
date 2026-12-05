#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14257e850.h"

void sub_14257e850(struct s_14257e850_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7;

    if (a3 >= 1) {
        v1 = 0;
        do {
            v2 = a2 + v1;
            v3 = *(uint128_t *)v2;
            v4 = *(uint128_t *)((void *)a1 + 0x60190);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) + a1->f0x6019c_f32);
            *(uint128_t *)v2 = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v3);
            v1 = v1 + 16;
        } while ((uint64_t)(uint32_t)a3 << 4 != v1);
    }
    return;
}
