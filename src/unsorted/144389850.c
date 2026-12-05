#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144389850.h"
#include "unsorted/140003340.h"
#include "unsorted/144385020.h"
#include "unsorted/144e46cc0.h"

void sub_144389850(struct s_144385a70_0 *a1, struct s_144389850_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_68;
    uint8_t local_58[16];

    sub_144e474c0(&local_68, a2);
    v1 = local_68;
    sub_144385a70(a1, local_58, a2->f0x10_32);
    v2 = *(uint128_t *)local_58;
    v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v4 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v5 = v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v3, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v6 = v_fadd32x4(v5, v5);
    v7 = *(uint32_u *)&local_58[12];
    *(uint128_t *)a3 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v1), v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v3))), v1, 0, 1, 2, 7);
    return;
}
