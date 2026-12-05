#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144384f60.h"
#include "unsorted/14001bbd0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/144e469d0.h"
#include "unsorted/144e469e0.h"
#include "unsorted/144e46a00.h"
#include "unsorted/144e46cc0.h"

void class_1465e9810::vf28(void *a2, struct s_1402fe490_32 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = ((uint64_t)(sub_144e46d50(a3)));
    v2 = *(uint128_t *)a2;
    sub_144e47a20(this, local_48, *(uint32_u *)v1);
    v3 = v_fsub32x4(v2, *(uint128_u *)&local_48[16]);
    v4 = *(uint128_t *)local_48;
    v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_48[12];
    local_58 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    sub_144e469e0(a3, &local_58);
    return;
}
