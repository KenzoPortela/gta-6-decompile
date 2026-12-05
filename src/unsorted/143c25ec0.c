#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c25ec0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140180980.h"
#include "unsorted/14018aa50.h"
#include "unsorted/140350170.h"
#include "unsorted/140a6dda0.h"
#include "unsorted/141a57190.h"
#include "unsorted/142080950.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1450bb4a0.h"

uint64_t sub_143c25ec0(struct s_143c25ec0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    struct s_143c25ec0_32 *v1;
    uint64_t v2, v23;
    uint128_t v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22;
    uint32_t v9;
    uint8_t v10, v24, v25;
    v256_t v19;
    struct s_141a57520_0 *v26;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (struct s_143c25ec0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_a8 = v1;
    *(uint64_u *)&local_a8[8] = v2;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143c25ec0_32 *)sub_140350170(local_a8);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v9 = movemask32x4(v_fcmp_oeq32x4(v8, 0));
    v10 = ~(uint8_t)v9;
    if ((v10 & 7) == 0) {
        return ((uint64_t)v9 & 0xffffffffffffff00) | v10;
    }
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v12, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v11, 0x3f800000));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), 0x3f800000);
    local_c8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_c8, &local_b8);
    v19 = *(v256_u *)((void *)v1 + 96);
    v20 = local_b8;
    *(v256_u *)local_a8 = *(v256_u *)((void *)v1 + 64);
    *(v256_u *)&local_a8[32] = v19;
    *(uint128_t *)local_a8 = v18;
    v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21), v20));
    v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    *(uint128_t *)&local_a8[48] = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
    *(uint128_t *)&local_a8[16] = v_shuffle32x4(v8, *(uint128_u *)&local_a8[16], 0, 1, 2, 7);
    *(uint128_t *)&local_a8[32] = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v12)), *(uint128_u *)&local_a8[32], 0, 1, 2, 7);
    VCALL(v1, 46)(v1, local_a8, 1, 1, a4);
    v24 = v1->f0x30_8;
    if (v24 != 2) {
        v25 = v24;
    } else {
        v26 = (struct s_141a57520_0 *)sub_140a6dda0(v1->f0x9c_32);
        if (v26 == NULL) {
            v25 = 2;
        } else {
            sub_141a57510(v26);
            v25 = v1->f0x30_8;
        }
    }
    if (((uint32_t)28 >> ((uint32_t)v25 & 0x1f)) & 1) {
        v1 = (struct s_143c25ec0_32 *)sub_1450bb780(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_143c25ec0_32 *)sub_142080950(v1);
        }
    } else {
        v1 = (struct s_143c25ec0_32 *)(uint64_t)v25;
    }
    return (uint64_t)v1;
}
