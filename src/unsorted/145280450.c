#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145280450.h"
#include "unsorted/14000d780.h"

void sub_145280450(struct s_145280450_0 *a1)
{
    int32_t v1;
    uint128_t v2, v4, v5, v6;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v2 = v_fadd32x4(v2, *(uint128_u *)((void *)a1 + v3 + 16));
            v3 = v3 + 16;
        } while ((uint64_t)((int64_t)v1 << 4) != v3);
        v4 = (uint128_t)as_u32((float)v1);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = rcpps(v5);
        *(uint128_t *)((void *)a1 + 784) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), v2);
    }
    return;
}
