#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144382ed0.h"
#include "unsorted/14001cc30.h"

int32_t sub_144382ed0(struct s_144382ed0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    void *v2;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = sub_14002c700(a1);
    v2 = (void *)a1->f0x0_64;
    VCALL(v2, 3)(v2, &local_68);
    VCALL(a2, 3)(a2, &local_78);
    v3 = local_68;
    v4 = local_78;
    local_c8 = v_sub16x8(v4, v3);
    v5 = v_shuffle32x4(v_fsub32x4(v4, v3), local_c8, 0, 1, 2, 7);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    local_a8 = v7;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = (uint32_t)v1;
    local_b8 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    sub_14002c6b0(&local_98, local_88, &local_b8, &local_a8);
    v11 = v_fadd32x4(v3, local_98);
    local_d8 = v3;
    v12 = v_shuffle32x4(v11, local_d8, 0, 1, 2, 7);
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v12));
    v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v12), 0, 1, 2, 7);
    return ((uint64_t)&local_68 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v1) * as_f32((uint32_t)v1) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))));
}
