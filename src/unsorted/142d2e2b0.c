#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d2e2b0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000a040.h"
#include "unsorted/1414f2170.h"

void sub_142d2e2b0(void *a1, struct s_142d2e2b0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint32_t local_2c;
    uint128_t local_28;

    local_2c = *(uint32_u *)a3;
    if ((uint8_t)VCALL(a1, 33)(a1, &local_2c)   == 0) {
        sub_1414f2660(a2->f0x0_64, a2->f0x8_32, &local_28);
        v1 = *(uint128_t *)a4;
        v2 = v_fsub32x4(local_28, v1);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = *(uint32_u *)&g_14abbef4c;
        *(uint128_t *)a4 = v_fmuladd32x4(v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmul32x4(v2, u128(0x4170000041700000, 0x4170000041700000)), rsqrtps(v5)), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v1);
    }
    return;
}
