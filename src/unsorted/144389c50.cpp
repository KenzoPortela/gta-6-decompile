#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144389c50.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/144e469d0.h"
#include "unsorted/144e469e0.h"
#include "unsorted/144e46a00.h"
#include "unsorted/144e46cc0.h"

void class_1465ea210::vf28(void *a2, struct s_1402fe490_32 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_88;
    uint8_t local_78[64];

    this->sub_144e47f90(local_78, *(uint32_u *)sub_144e46d50(a3));
    v1 = *(uint128_t *)local_78;
    v2 = *(uint128_t *)&local_78[32];
    v3 = *(uint128_t *)&local_78[16];
    v4 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&local_78[48]);
    v5 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v6 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v7 = (uint32_t)v4;
    local_88 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v5, v6, 0, 4, 1, 5), v_shuffle32x4(v7, v7, 0, 0, 0, 0))));
    sub_144e469e0(a3, &local_88);
    return;
}
