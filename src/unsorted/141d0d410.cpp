#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0d410.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1403718a0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1417ed450.h"
#include "unsorted/1418c9880.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/145a8b710.h"
#include "unsorted/145a8b7a0.h"

void sub_141d0d410(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    struct s_141d0d410_32 *v1;
    uint8_t v2, v4, v44;
    uint32_t v3, v7, v53;
    uint64_t v5, v55;
    struct class_146696f80 *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v46,
        v47, v48, v49, v50, v51, v52;
    float v43;
    struct class_1465e27c0 *v54;
    uint64_t local_1b0;
    uint8_t local_1a8[48];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[16];
    uint8_t local_f8[28];
    uint8_t local_d8[64];

    v1 = (struct s_141d0d410_32 *)a1->f0x20_64;
    if (v1->f0x72d_8 != 1) {
        return;
    }
    if ((a1->f0xf78_8 & 1) != 0) {
        return;
    }
    v2 = a1->f0x60_8;
    if (v2 < 2) {
        v3 = v2 == 0;
    } else {
        v3 = a1->f0x1060_32;
    }
    v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(5 - v3) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_f8))->ctor_2(a2, v4, 1 - v3);
    *(ptr_u *)local_f8 = (void *)&g_14669b0e0;
    v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_f8[8] + 0x3b30) + 8))));
    v6 = ((struct class_146696f80 *)(*(ptr_u *)&local_f8[8]));
    v7 = *(uint32_u *)(v5 + ((int64_t)*(int32_u *)&local_f8[24] << 2) + 76);
    sub_1451e9330(v6, v7, ((struct s_14031f560_33 *)(local_1a8)), 0);
    sub_1418cab40(((struct s_1400e24b0_2 *)(local_1a8)), local_d8);
    v8 = *(uint128_t *)local_d8;
    v9 = *(uint128_t *)&local_d8[16];
    v10 = *(uint128_t *)&local_d8[32];
    v11 = *(uint32_u *)&local_d8[40];
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = *(uint128_t *)&local_d8[48];
    v14 = v_shuffle32x4(v10, v_shuffle32x4(v8, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 6), v_shuffle32x4(v14, v14, 1, 2, 4, 5));
    v16 = v_fadd32x4(v15, v_shuffle32x4(v14, v14, 0, 1, 6, 4));
    v17 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v14, v15), v16, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = rsqrtps(v17);
    v19 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v8, 2, 0, 5, 4);
    v20 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v10, 0, 5, 2, 3);
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
    v22 = v_fadd32x4(v19, v21);
    v23 = v_fsub32x4(v19, v21);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v25 = v_shuffle32x4(v22, v23, 4, 1, 2, 3);
    v26 = v_shuffle32x4(v22, v23, 0, 5, 2, 3);
    v27 = (uint32_t)v24;
    v28 = *(uint32_u *)local_d8;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = *(uint32_u *)&local_d8[20];
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = (uint32_t)v_fcmp_olt32x4(0, v16);
    v33 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_shuffle32x4(v23, v17, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v31, v12) & v_fcmp_olt32x4(v29, v12), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v23, 1, 0, 6, 6), v17, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v29, v31), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v26, v26, 1, 2), v17, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 2, 5, 4), v17, 4, 1, 2, 3), v_shuffle32x4(v27, v27, 0, 0, 0, 0)))));
    v34 = v_fadd32x4(v33, v33);
    v35 = v_shuffle32x4(v33, v33, 3, 3, 7, 7);
    v36 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
    v37 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
    v38 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v39 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    v40 = v_fmuladd32x4(v37, v34, v_fmul32x4(v38, v35));
    v41 = v_fmuladd32x4(v_fneg32x4(v35), v39, v_fmul32x4(v36, v34));
    v42 = v_fmuladd32x4(v_fneg32x4(v39), v37, v_fneg32x4(v_fmuladd32x4(v36, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_d8 = v_shuffle32x4(v41, v_shuffle32x4(v42, v40, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_d8[16] = v_shuffle32x4(v40, v_shuffle32x4(v41, v42, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_d8[32] = v_shuffle32x4(v42, v_shuffle32x4(v40, v41, 0, 5, 2, 3), 4, 5, 2, 3);
    v43 = v1->f0x6fc_f32;
    v44 = a1->f0x60_8;
    v45 = (uint128_t)as_u32(v43 * 5000.0f);
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = (uint128_t)as_u32(v43 * 10000.0f);
    v48 = rsqrtps(v46);
    v49 = (uint128_t)as_u32(v43 * 3000.0f);
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = (uint128_t)as_u32(v43 * 6000.0f);
    v52 = rsqrtps(v50);
    if (v44 < 2) {
        v53 = v44 == 0;
    } else {
        v53 = a1->f0x1060_32;
    }
    v54 = (struct class_1465e27c0 *)sub_145a8b710(((struct s_14036ec40_0 *)(a1)), 25 - v53);
    *(uint64_u *)local_1a8 = 0x3f800000;
    *(uint64_u *)&local_1a8[8] = 0;
    *(uint64_u *)&local_1a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1a8[24] = 0;
    *(uint64_u *)&local_1a8[32] = 0;
    *(uint64_u *)&local_1a8[40] = 0x3f800000;
    sub_1451e9330(v6, v7, ((struct s_14031f560_33 *)(local_110)), 0);
    sub_1451e9320(*(uint64_u *)&local_110[8], &local_1b0);
    v55 = local_1b0;
    local_138 = v13;
    local_128 = 0;
    local_148 = v46;
    local_158 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v46, v_fmul32x4(v48, v48)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
    local_168 = v50;
    local_178 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v50, v_fmul32x4(v52, v52)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52));
    sub_145a8b7a0(((struct class_1465e25e0 *)(v54)), v55, ((void *)(0xffffffff00000000)), &local_128, ((uint64_t)(&local_138)), ((uint64_t)(local_1a8)), ((uint64_t)(local_d8)), ((uint64_t)(&local_148)), ((uint64_t)(&local_158)), ((uint64_t)(&local_168)), ((uint64_t)(&local_178)));
    return;
}
