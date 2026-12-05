#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b674c0.h"
#include "unsorted/140be5180.h"
#include "unsorted/144f7ac60.h"

int8_t sub_142b674c0(struct s_140be5a70_0 *a1, void *a2)
{
    uint128_t v1, v3, v4;
    uint8_t v2;
    uint128_t local_48;
    uint128_t local_38;

    sub_140be5a70(a1, &local_38);
    v1 = local_38;
    v2 = ~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if ((v2 & 7) != 0) {
        v3 = 0;
    } else {
        sub_144f7ac60(&local_48);
        v4 = local_48;
        v3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7)));
    }
    *(uint128_t *)a2 = v3;
    return v2;
}
