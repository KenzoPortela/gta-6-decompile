#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144389640.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/144385020.h"
#include "unsorted/144e469d0.h"
#include "unsorted/144e469e0.h"
#include "unsorted/144e46a00.h"
#include "unsorted/144e46cc0.h"

void sub_144389640(struct s_144385a70_0 *a1, void *a2, struct s_144e46a30_0 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = *(uint128_t *)a2;
    sub_144385a70(a1, local_48, *(uint32_u *)sub_144e46d50(a3));
    v2 = *(uint128_t *)local_48;
    v3 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v7 = v_fadd32x4(v6, v6);
    v8 = *(uint32_u *)&local_48[12];
    local_58 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v1), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
    sub_144e469e0(a3, &local_58);
    return;
}
