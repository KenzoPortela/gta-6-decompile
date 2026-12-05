#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443897a0.h"
#include "unsorted/144385020.h"
#include "unsorted/144e46cc0.h"

void sub_1443897a0(struct s_144385a70_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    local_68 = *(uint128_t *)a2;
    sub_144e46d60(&local_58, &local_68);
    sub_144385a70(a1, local_48, *(uint32_u *)sub_144e46d50(a2));
    v1 = local_58;
    v2 = *(uint128_t *)local_48;
    v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v4 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v5 = v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v3, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v6 = v_fadd32x4(v5, v5);
    v7 = *(uint32_u *)&local_48[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v1), v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v3)));
    return;
}
