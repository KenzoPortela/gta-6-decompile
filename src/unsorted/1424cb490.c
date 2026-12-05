#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424cb490.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14006e3c0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/144f7ad70.h"

uint64_t sub_1424cb490(struct s_1424cb490_0 *a1, uint32_t a2, void *a3, struct s_1424cb490_3 *a4, uint64_t a5)
{
    struct s_1424cb490_32 *v1;
    struct s_1424cb490_33 *v2;
    void *v3, *v6;
    uint32_t v4, v7;
    uint8_t v5, v8;
    uint128_t v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v30, v32, v33;
    uint64_t v13, v29, v31;
    uint8_t local_148[16];
    uint8_t local_12c[4];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1424cb490_32 *)a5;
    local_88 = *(uint128_t *)v1;
    v2 = (struct s_1424cb490_33 *)sub_1400efdd0(a2, a3, &local_88);
    if (v2 == NULL) {
        *(uint128_t *)a1 = *(uint128_t *)v1;
        return (uint64_t)v2;
    }
    v3 = (void *)v2 + 16;
    sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_98, v3);
    v4 = movemask32x4(v_fcmp_olt32x4(local_98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v5 = ~(uint8_t)v4;
    if ((v5 & 7) != 0) {
        v2 = (struct s_1424cb490_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | v5);
        *(uint128_t *)a1 = *(uint128_t *)v1;
        return (uint64_t)v2;
    }
    v6 = (void *)v2 + 32;
    sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_a8, v6);
    v7 = movemask32x4(v_fcmp_olt32x4(local_a8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v8 = ~(uint8_t)v7;
    if ((v8 & 7) != 0) {
        v2 = (struct s_1424cb490_33 *)(((uint64_t)v7 & 0xffffffffffffff00) | v8);
        *(uint128_t *)a1 = *(uint128_t *)v1;
        return (uint64_t)v2;
    }
    sub_144f7ac60(&local_128);
    sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, local_148, v6);
    sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_b8, v3);
    v9 = v_fsub32x4(*(uint128_t *)local_148, local_b8);
    v10 = local_128;
    v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
    sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_c8, v3);
    v12 = v_fsub32x4(*(uint128_t *)a4, local_c8);
    v13 = sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_d8, v3);
    v14 = *(uint128_t *)v1;
    v15 = v_fsub32x4(v14, local_d8);
    v16 = v_shuffle32x4(v15, v12, 0, 5, 2, 3);
    v17 = v_fmuladd32x4(v11, v_shuffle32x4(v12, v15, 0, 5, 2, 3), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 0, 6, 7), v_shuffle32x4(v11, v11, 1, 0, 6, 7)));
    v18 = v_fcmp_olt32x4(0, v17);
    v19 = v_eq32x4(v18, v18);
    if ((~v_shuffle32x4(v18, v18, 0, 0, 5, 5) & v19 & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        v2 = (struct s_1424cb490_33 *)v13;
        *(uint128_t *)a1 = *(uint128_t *)v1;
        return (uint64_t)v2;
    }
    v20 = v_fcmp_olt32x4(v17, 0);
    if ((~v_shuffle32x4(v20, v20, 0, 0, 5, 5) & v19 & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, local_148, v6);
        sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_e8, v3);
        v21 = v_fsub32x4(*(uint128_t *)local_148, local_e8);
        v2 = (struct s_1424cb490_33 *)sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_f8, v3);
        v22 = local_f8;
        v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v14, v22), v21), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rcpps(v25);
        *(uint128_t *)a1 = v_fmuladd32x4(v21, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v25) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22);
        a1->f0x8_32 = v1->f0x8_32;
        return (uint64_t)v2;
    }
    sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_108, v6);
    v29 = local_108;
    sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_118, v3);
    v30 = *(uint128_t *)a4;
    v31 = local_118;
    v32 = *(uint128_t *)v1;
    v2 = (struct s_1424cb490_33 *)sub_1400ef810(local_148, local_12c, v30, a4->f0x4_32, (uint32_t)v32, (uint32_t)(v32 >> 32), (uint32_t)v31, (uint32_t)(v31 >> 32), (uint32_t)v29, (uint32_t)(v29 >> 32));
    if ((uint8_t)(uint64_t)v2 != 0) {
        v33 = *(uint32_u *)local_148;
        *(uint128_t *)a1 = v_fmuladd32x4(v_fsub32x4(v32, v30), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v30);
        a1->f0x8_32 = (uint32_t)(v32 >> 64);
        return (uint64_t)v2;
    }
    *(uint128_t *)a1 = *(uint128_t *)v1;
    return (uint64_t)v2;
}
