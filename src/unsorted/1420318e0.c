#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420318e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140019db0.h"
#include "unsorted/1402264d0.h"
#include "unsorted/1403adf90.h"
#include "unsorted/1453c0060.h"
#include "unsorted/1455db8cc.h"

void class_14646ee70__vf12(uint64_t a1, struct s_1420318e0_1 *a2, uint64_t a3, void *a4)
{
    uint8_t v1, v7;
    struct s_1420318e0_33 *v2;
    struct s_1420318e0_34 *v3;
    uint64_t v4, v6, v16;
    uint32_t v5;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34;

    if (a2 == NULL) {
        v1 = 0;
        *(uint16_u *)a4 = ((uint32_t)*(uint16_u *)a4 & 0xffff8000) + (uint64_t)((uint32_t)1 << (v1 & 0x1f)) + 8160;
        return;
    }
    v2 = (struct s_1420318e0_33 *)sub_1453c0100(a2->f0x9c_32);
    if (v2 == NULL) {
        v1 = 0;
        *(uint16_u *)a4 = ((uint32_t)*(uint16_u *)a4 & 0xffff8000) + (uint64_t)((uint32_t)1 << (v1 & 0x1f)) + 8160;
        return;
    }
    v3 = (struct s_1420318e0_34 *)v2->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 6) != 0) {
        v6 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint32_u *)v4;
        } else {
            v7 = v5;
        }
        if ((v7 & 0x20) == 0) {
            v6 = 88;
        } else {
            v6 = 92;
        }
    }
    v8 = v3->f0xf0_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v3->f0x100_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v3->f0xf4_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v3->f0x104_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = (int64_t)*(int32_u *)(g_14a210cb8 + v6) * 1840;
    v17 = *(uint128_t *)(g_14a94c170 + v16);
    v18 = *(uint128_t *)(g_14a94c1b0 + v16);
    v19 = *(uint128_t *)(g_14a94c180 + v16);
    v20 = *(uint128_t *)(g_14a94c1c0 + v16);
    v21 = *(uint128_t *)(g_14a94c1d0 + v16);
    v22 = *(uint128_t *)(g_14a94c190 + v16);
    v23 = v_fcmp_olt32x4(v17, 0);
    v24 = v_fcmp_olt32x4(v18, 0);
    v25 = v_fcmp_olt32x4(v19, 0);
    v26 = v_fcmp_olt32x4(v20, 0);
    v27 = v_fcmp_olt32x4(v21, 0);
    v28 = v3->f0xf8_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = v3->f0x108_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v_fcmp_olt32x4(v22, 0);
    v33 = *(uint128_t *)(g_14a94c1a0 + v16);
    v34 = *(uint128_t *)(g_14a94c1e0 + v16);
    v1 = (uint32_t)((((v_fcmp_olt32x4(v_fmuladd32x4(v17, v_select32x4(v23, v11, v9), v_fmuladd32x4(v19, v_select32x4(v25, v15, v13), v_fmuladd32x4(v22, v_select32x4(v32, v31, v29), v33))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v18, v_select32x4(v24, v11, v9), v_fmuladd32x4(v20, v_select32x4(v26, v15, v13), v_fmuladd32x4(v21, v_select32x4(v27, v31, v29), v34))), 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) & (((v_fcmp_olt32x4(v_fmuladd32x4(v17, v_select32x4(v23, v9, v11), v_fmuladd32x4(v19, v_select32x4(v25, v13, v15), v_fmuladd32x4(v22, v_select32x4(v32, v29, v31), v33))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v18, v_select32x4(v24, v9, v11), v_fmuladd32x4(v20, v_select32x4(v26, v13, v15), v_fmuladd32x4(v21, v_select32x4(v27, v29, v31), v34))), 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) << 1;
    *(uint16_u *)a4 = ((uint32_t)*(uint16_u *)a4 & 0xffff8000) + (uint64_t)((uint32_t)1 << (v1 & 0x1f)) + 8160;
    return;
}
