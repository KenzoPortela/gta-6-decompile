#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144383f70.h"
#include "unsorted/14001cc30.h"

void class_1465e6a80::vf20()
{
    void *v1;
    struct class_1465e6a80 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)this->f0x30_64;
    VCALL(v1, 3)(v1, &local_28);
    v2 = (struct class_1465e6a80 *)this->f0x38_64;
    v2->vt->vf3(v2, &local_38);
    v3 = local_28;
    v4 = local_38;
    local_48 = v_sub16x8(v4, v3);
    v5 = v_shuffle32x4(v_fsub32x4(v4, v3), local_48, 0, 1, 2, 7);
    local_58 = v3;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_shuffle32x4(v_fadd32x4(v3, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v6, v6, 1, 3)), 0x4200000042000000, v_fneg32x4(v5))), local_58, 0, 1, 2, 7);
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v7));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    *(uint128_t *)(((char *)((void *)this)) + 32) = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v7), 0, 1, 2, 7);
    return;
}
