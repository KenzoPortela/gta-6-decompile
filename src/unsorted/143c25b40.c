#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c25b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/140180980.h"
#include "unsorted/14018aa50.h"
#include "unsorted/140350170.h"
#include "unsorted/140a6dda0.h"
#include "unsorted/141a57190.h"
#include "unsorted/141b3aea0.h"
#include "unsorted/142080950.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1450bb4a0.h"

uint64_t sub_143c25b40(struct s_143c25b40_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1;
    uint8_t v2, v36, v37;
    struct s_143c25b40_32 *v3;
    uint64_t v4, v6, v35;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v32, v33, v34;
    v256_t v31;
    struct s_141a57520_0 *v38;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[64];

    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v2 = ~(uint8_t)v1;
    if ((v2 & 7) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_143c25b40_32 *)a1->f0x0_64;
    v4 = a1->f0x8_64;
    *(ptr_u *)local_118 = v3;
    *(uint64_u *)&local_118[8] = v4;
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v3 = (struct s_143c25b40_32 *)sub_140350170(local_118);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    local_138 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_138, &local_128);
    v5 = *(uint128_t *)a2;
    local_158 = local_128;
    local_148 = v5;
    ((uint128_t (*)(FD_ANYARGS))sub_141b3aea0)(local_d8, &local_148, a3, &local_158,   &v6);
    v7 = *(uint128_t *)&local_d8[32];
    v8 = *(uint128_t *)&local_d8[16];
    v9 = *(uint128_t *)local_d8;
    v10 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = rsqrtps(v15);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v9);
    v22 = rsqrtps(v14);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v8);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v7);
    v25 = v_shuffle32x4(v_fmul32x4(v23, v24), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v21, v24), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v23, v21), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    if (((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a)) | v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v18, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v15, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v14, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return v6;
    }
    v31 = *(v256_u *)((void *)v3 + 96);
    *(v256_u *)local_118 = *(v256_u *)((void *)v3 + 64);
    *(v256_u *)&local_118[32] = v31;
    *(uint128_t *)local_118 = v9;
    v32 = *(uint128_t *)&local_d8[48];
    v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v34 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33), v32));
    v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    *(uint128_t *)&local_118[48] = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), ((uint128_t)v35 << 64) | v35, 0, 1, 2, 4);
    *(uint128_t *)&local_118[16] = v_shuffle32x4(v8, *(uint128_u *)&local_118[16], 0, 1, 2, 7);
    *(uint128_t *)&local_118[32] = v_shuffle32x4(v7, *(uint128_u *)&local_118[32], 0, 1, 2, 7);
    VCALL(v3, 46)(v3, local_118, 1, 1, a4);
    v36 = v3->f0x30_8;
    if (v36 != 2) {
        v37 = v36;
    } else {
        v38 = (struct s_141a57520_0 *)sub_140a6dda0(v3->f0x9c_32);
        if (v38 == NULL) {
            v37 = 2;
        } else {
            sub_141a57510(v38);
            v37 = v3->f0x30_8;
        }
    }
    if (((uint32_t)28 >> ((uint32_t)v37 & 0x1f)) & 1) {
        v3 = (struct s_143c25b40_32 *)sub_1450bb780(v3->f0x9c_32);
        if (v3 != NULL) {
            v3 = (struct s_143c25b40_32 *)sub_142080950(v3);
        }
    } else {
        v3 = (struct s_143c25b40_32 *)(uint64_t)v37;
    }
    return (uint64_t)v3;
}
