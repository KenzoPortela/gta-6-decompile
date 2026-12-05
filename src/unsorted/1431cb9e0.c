#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431cb9e0.h"
#include "unsorted/140d2e830.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/145156dc0.h"

int8_t sub_1431cb9e0(void *a1, float a2, uint16_t a3)
{
    uint64_t v1, v6, v10;
    struct s_1431cb9e0_32 *v2;
    uint32_t v3, v4;
    int32_t v5;
    void *v7;
    uint128_t v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = sub_144ee71a0(a3);
    if ((int32_t)v1 < 0) {
        return 0;
    }
    sub_144ee7210();
    v2 = (struct s_1431cb9e0_32 *)sub_144ee7160((uint16_t)v1);
    v3 = *(uint32_u *)&g_14800a388;
    v4 = v2->f0xf64_32;
    if (((v3 > v4) & (v3 - v4 > 1000)) != 0) {
        return 0;
    }
    v5 = v2->f0x660_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = 0;
    do {
        v7 = (void *)v2 + v6;
        if ((*(uint8_t *)(v7 + 324) & 0x1e) != 0 || !(a2 > *(float_u *)(v7 + 300))) goto continue_b8;
        v8 = *(uint128_t *)(v7 + 304);
        v9 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(v7 + 288));
        local_b8 = v9;
        local_a8 = v8;
        v10 = sub_145156dc0(&local_a8, &local_b8);
        if ((uint8_t)v10 == 0) goto continue_b8;
        v11 = v_fmul32x4(v9, v9);
        v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = rsqrtps(v13);
        v15 = v_fmul32x4(v8, v8);
        v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = rsqrtps(v17);
        v19 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v8, v9), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14));
        v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if ((v_fcmp_olt32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 1;
        }
    continue_b8:
        v6 = v6 + 48;
    } while ((uint64_t)(((int64_t)v5 << 4) + ((int64_t)v5 << 5)) != v6);
    return 0;
}
