#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145594220.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144e23100.h"
#include "unsorted/144e46cc0.h"

void class_1465e71e0::vf35(void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    local_58 = *(uint128_t *)a2;
    sub_144e46d60(&local_38, &local_58);
    v1 = *(uint32_u *)sub_144e46d50(a2);
    sub_144e23100(this, local_48, v1);
    v2 = local_38;
    v3 = *(uint128_t *)local_48;
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v4));
    v7 = v_fadd32x4(v6, v6);
    v8 = *(uint32_u *)&local_48[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v2), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
    return;
}
