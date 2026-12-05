#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ef4a50.h"

void sub_145ef4a50(struct s_145ef4a50_0 *a1)
{
    int32_t v1;
    uint128_t v2, v3;
    uint64_t v4;
    struct s_145ef4a50_0 *v5, *v6;

    v1 = a1->f0x180_32;
    if (v1 != 0) {
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
        v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
        v5 = a1;
        do {
            v6 = (void *)v5 + 64;
            v5->f0x0_32 = 0;
            *(uint128_t *)((void *)v5 + 16) = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
            *(uint128_t *)((void *)v5 + 32) = 0;
            v5->f0x30_8 = 0;
            v5 = v6;
        } while ((uint64_t)v5 != ((int64_t)v1 << 6) + (uint64_t)a1);
    }
    return;
}
