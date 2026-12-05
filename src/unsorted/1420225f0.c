#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420225f0.h"
#include "unsorted/144f7ac60.h"

int8_t sub_1420225f0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26;
    uint8_t v2;
    float v7, v8;
    uint128_t local_58;

    v1 = *(uint128_t *)(a1 + 208);
    v2 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0));
    if ((v2 & 7) == 0) {
        v1 = *(uint128_t *)(a1 + 160);
    }
    if ((*(uint8_t *)(a1 + 917) & 8) != 0) {
        v3 = *(uint128_t *)(a1 + 80);
        v4 = v_fsub32x4(v3, *(uint128_u *)(a1 + 128));
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
        v10 = (uint32_t)v_select32x4(insert128(0x40800000, (uint32_t)-(int32_t)(4.0f < as_f32((uint32_t)v9)), 0, 32), u128(0x8000000080000000, 0x8000000080000000), insert128(v9, as_u32(as_f32((uint32_t)v9) + -4.0f), 0, 32));
        v11 = v_fmuladd32x4(v1, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3);
        v12 = u128(0x4120000041700000, 0x4100000041200000);
    } else if ((*(uint8_t *)(a1 + 918) & 4) != 0) {
        v11 = *(uint128_t *)(a1 + 80);
        v12 = u128(0x4270000041700000, 0x41f0000042700000);
    } else {
        v11 = v_fmuladd32x4(v1, u128(0xc1c80000c1c80000, 0xc1c80000c1c80000), *(uint128_u *)(a1 + 80));
        v12 = u128(0x41f0000041700000, 0x4170000041f00000);
    }
    *(uint128_t *)a3 = v11;
    *(uint128_t *)a4 = v12;
    sub_144f7ac60(&local_58);
    v13 = local_58;
    v14 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v16 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v14));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), 0x3f800000);
    *(uint128_t *)a2 = v21;
    *(uint128_t *)(a2 + 16) = v1;
    v22 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), v15));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    *(uint128_t *)(a2 + 32) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v25), v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26)), 0x3f800000);
    return v2;
}
