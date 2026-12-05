#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14438a3a0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/144e469d0.h"
#include "unsorted/144e469e0.h"
#include "unsorted/144e46a00.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/1452a16c0.h"

void class_1465ea470::vf28(void *a2, struct s_1402fe490_32 *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = *(uint32_u *)sub_144e46d50(a3);
    sub_1452a16c0(((struct class_1465e71e0 *)(this)), local_78, v1);
    v2 = *(uint128_t *)local_78;
    v3 = *(uint128_t *)&local_78[32];
    v4 = *(uint128_t *)&local_78[16];
    v5 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&local_78[48]);
    v6 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v8 = (uint32_t)v5;
    local_88 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
    sub_144e469e0(a3, &local_88);
    return;
}
