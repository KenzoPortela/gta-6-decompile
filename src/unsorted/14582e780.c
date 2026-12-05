#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582e780.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006a390.h"
#include "unsorted/141269f80.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145541010.h"

int8_t sub_14582e780(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v12, *v13, *v17, *v18;
    uint32_t v2, v6, v8, v11;
    struct s_144eb5520_1 *v3;
    struct s_14582e780_32 *v4;
    uint16_t v5, v10;
    bool v7;
    struct s_14582e780_33 *v9;
    struct s_145541010_0 *v14;
    uint128_t v15, v16, v19, v21, v22, v23, v24, v25, v26, v27, v28;
    float v20;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else if (v2 > 4799) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x8_16;
            v6 = a1 >> 16;
            v7 = v4->f0x48_16 != 0;
            if (v6 >= v5 || ((v5 != 0) | v7) == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_144eb5520_1 *)((uint64_t)v6 * 52 + v4->f0x0_64);
            }
        }
    }
    v8 = a2 & 0xffff;
    if (v8 == 0xffff || v8 > 4799) {
        return 0;
    }
    v9 = *(ptr_u *)(v1 + ((uint64_t)v8 << 3) + 3120);
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0x8_16;
    if (((v9->f0x48_16 != 0) | (v10 != 0)) != 1) {
        return 0;
    }
    v11 = a2 >> 16;
    if (v11 >= v10 || v3 == NULL) {
        return 0;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return 0;
    }
    v13 = v12 + (uint64_t)v11 * 52;
    v14 = (struct s_145541010_0 *)sub_144eb5520(v1, v3, v13);
    if (v14 == NULL) {
        return 0;
    }
    v15 = *(uint128_u *)v3;
    v16 = *(uint128_u *)v13;
    v17 = (void *)a6;
    v18 = (void *)a5;
    local_6c = 0;
    local_70 = 0;
    v19 = v_fsub32x4(v16, v15);
    sub_145541010(v14, &local_6c, &local_70, 0);
    v20 = f32_max_x86(0.0f, as_f32(local_6c));
    v21 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32(local_70)));
    v22 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), 0x3f800000));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v25), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22), 0x3f800000);
    *(uint128_t *)v17 = v_fmuladd32x4(v27, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v15);
    v28 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v15);
    *(uint128_t *)v18 = v28;
    *(uint128_t *)a3 = v_fadd32x4(v28, v19);
    *(uint128_t *)a4 = v_fadd32x4(v19, *(uint128_u *)v17);
    return 1;
}
