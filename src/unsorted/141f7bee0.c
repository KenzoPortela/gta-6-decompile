#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f7bee0.h"
#include "unsorted/1454d82b0.h"

uint64_t sub_141f7bee0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26;
    uint64_t v2;
    uint32_t v11, v15;
    uint8_t v12, v16;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_t *)a2;
    v2 = a7;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a5;
    v5 = *(uint128_t *)v2;
    v6 = *(uint128_t *)a6;
    *(uint128_t *)a1 = *(uint128_t *)a4;
    if ((v_fcmp_une32x4(v4, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        local_f8 = v_sub16x8(v4, v1);
        v7 = v_shuffle32x4(v_fsub32x4(v4, v1), local_f8, 0, 1, 2, 7);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v7);
        local_108 = v_sub16x8(v6, v3);
        v10 = v_shuffle32x4(v_fsub32x4(v6, v3), local_108, 0, 1, 2, 7);
        v11 = movemask32x4(v_fcmp_oeq32x4(v9, 0));
        v12 = ~(uint8_t)v11;
        if ((v12 & 7) == 0) {
            v2 = ((uint64_t)v11 & 0xffffffffffffff00) | v12;
        } else {
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v10);
            v15 = movemask32x4(v_fcmp_oeq32x4(v14, 0));
            v16 = ~(uint8_t)v15;
            v2 = ((uint64_t)v15 & 0xffffffffffffff00) | v16;
            if ((v16 & 7) != 0) {
                local_d8 = v9;
                sub_1454d82b0(&local_b8, &local_d8, 2);
                local_e8 = v14;
                sub_1454d82b0(&local_c8, &local_e8, 2);
                v17 = *(uint128_t *)&g_149fef1b0;
                v18 = v_fsub32x4(local_c8, local_b8);
                v19 = v_fcmp_olt32x4(v18, 0);
                v20 = (uint128_t)as_u32(as_f32((uint32_t)v17) * 0.017453292f);
                v21 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v18, v_select32x4(v19, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v19, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v18);
                v22 = (uint32_t)v21;
                v23 = (uint64_t)v21;
                v24 = v_fadd32x4(v_shuffle32x4(v_fcmp_uge32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fcmp_uge32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), v_shuffle32x4(v21, v21, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0, 4, 1, 5) & v_shuffle64x2(v23, v23, 0, 0), *(uint128_u *)a4);
                v25 = v_fcmp_olt32x4(v24, 0);
                v26 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v24, v_select32x4(v25, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v25, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v24);
                *(uint128_t *)a1 = v_shuffle32x4(v26, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v5 ^ u128(0x8000000080000000, 0x8000000080000000)), v5), 0, 5, 2, 3);
            }
        }
    }
    return v2;
}
