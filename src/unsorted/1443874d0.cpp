#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443874d0.h"
#include "unsorted/14001b330.h"
#include "unsorted/144385020.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/144f136d0.h"

void class_1465e9bd0::vf36(void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v2;
    uint8_t local_138[32];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_e8[160];

    ((struct class_146681330 *)((struct class_146681330 *)local_e8))->ctor();
    this->vt->vf20(this, local_138, local_e8);
    v1 = *(uint128_t *)a2;
    v2 = a4;
    sub_144e47a20(((struct class_1465e9810 *)(this)), local_138, v2);
    v3 = v_fsub32x4(v1, *(uint128_u *)&local_138[16]);
    v4 = *(uint128_t *)local_138;
    v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_138[12];
    local_118 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    sub_144e1bd20(&local_108, local_e8, &local_118);
    v11 = local_108;
    sub_144e47a20(((struct class_1465e9810 *)(this)), local_138, v2);
    v12 = *(uint128_t *)local_138;
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v13, v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
    v16 = v_fadd32x4(v15, v15);
    v17 = *(uint32_u *)&local_138[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)a2), v_fsub32x4(v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v13))), v_fadd32x4(v11, *(uint128_u *)&local_138[16])));
    return;
}
