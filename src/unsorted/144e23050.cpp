#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e23050.h"
#include "unsorted/140003340.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144e23100.h"
#include "unsorted/144e46cc0.h"

void class_1465e71e0::vf31(struct s_140003340_34 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_58[16];
    uint128_t local_48;

    sub_144e474c0(&local_48, a2);
    sub_144e23100(this, local_58, a2->f0x10_32);
    v1 = local_48;
    v2 = *(uint32_u *)&local_58[12];
    v3 = *(uint32_u *)local_58;
    v4 = *(uint32_u *)&local_58[4];
    v5 = *(uint32_u *)&local_58[8];
    v6 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v6, v1, 0, 5, 2, 7);
    v8 = v_shuffle32x4(v6, v1, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle64x2(v1, v6, 1, 2), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1))));
    return;
}
