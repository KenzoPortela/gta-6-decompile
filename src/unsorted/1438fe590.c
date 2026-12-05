#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438fe590.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140055660.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140489030.h"
#include "unsorted/140b385b0.h"
#include "unsorted/140c6cd70.h"
#include "unsorted/141976a20.h"
#include "unsorted/1438fdea0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/145126350.h"

uint64_t sub_1438fe590(struct s_1438fe590_0 *a1, uint32_t a2, float a3, uint32_t a4)
{
    struct s_1438fe590_32 *v1;
    struct s_1400746e0_0 *v2;
    struct s_1438fe590_35 *v3;
    uint64_t v4, v5, v9, v10;
    uint32_t v6, v11;
    struct s_1438fe590_36 *v7;
    int32_t v8;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[117];
    uint8_t local_108[48];

    v1 = (struct s_1438fe590_32 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1400746e0_0 *)VCALL(a1, 20)(a1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    local_1a8 = 0;
    local_1b8 = 0;
    v3 = *(ptr_u *)(*(uint64_u *)(v1->f0x1a8_64 + 24) + 144);
    v4 = sub_140489b50(v3->f0x3c_32, v3->f0x40_64, a2, &local_1a8, &local_1b8);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    local_1bc = 0xffffffff;
    v5 = sub_1400746e0(v2, a2, &local_1bc);
    v6 = local_1bc;
    if (v6 == -1) {
        return v5;
    }
    v7 = (struct s_1438fe590_36 *)sub_140c6dfb0(a1, v6);
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v8 = v7->f0x78_32;
    if (v8 != 0) {
        memcpy(local_180, (void *)v7 + 24, (uint64_t)((int64_t)v8 * 12 - 12) / 12 * 12 + 12);
    }
    v9 = v7->f0x80_64;
    *(uint64_u *)&local_180[109] = v7->f0x85_64;
    *(uint64_u *)&local_180[104] = v9;
    if (*(uint8_t *)&local_180[116] != 2) {
        v1 = (struct s_1438fe590_32 *)v9;
    } else {
        local_1c0 = 0xffffffff;
        v10 = sub_1400746e0(v2, a2, &local_1c0);
        v11 = local_1c0;
        if (v11 == -1) {
            v1 = (struct s_1438fe590_32 *)v10;
        } else {
            sub_145126350(v2, &local_198, v11);
            v12 = local_1a8;
            v13 = rsqrtps(u128(0x3f800000, 0x3f8000003f800000));
            v14 = (uint32_t)~(int32_t)-(int32_t)(a3 < 0.0f) & as_u32(f32_min_x86(1.0f, a3));
            v15 = v_fmuladd32x4(v_fsub32x4(local_1b8, v12), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fadd32x4(v12, local_198));
            v16 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v13, v13), u128(0x80000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13);
            v17 = v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), 0x3f80000000000000);
            v18 = v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), u128(0x3f800000, 0x0));
            v19 = (uint32_t)v16;
            v20 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), 0x3f800000);
            v21 = v_shuffle32x4(v18, v_shuffle32x4(v20, v17, 0, 5, 2, 3), 4, 5, 2, 3);
            v22 = v_shuffle32x4(v_shuffle32x4(v20, v17, 4, 5, 2, 3), v18, 0, 5, 2, 3);
            v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 4);
            v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 6), v_shuffle32x4(v21, v21, 1, 2, 4, 5));
            v25 = v_fadd32x4(v24, v_shuffle32x4(v21, v21, 0, 1, 6, 4));
            v26 = (uint32_t)v_fcmp_olt32x4(0, v25);
            v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v21, v24), v25, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v28 = rsqrtps(v27);
            v29 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
            v30 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
            v31 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v20, 2, 0, 5, 4);
            v32 = (uint32_t)v20;
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = v_fadd32x4(v31, v23);
            v35 = v_fsub32x4(v31, v23);
            v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v37 = v_shuffle32x4(v34, v35, 4, 1, 2, 3);
            v38 = v_shuffle32x4(v34, v35, 0, 5, 2, 3);
            v39 = (uint32_t)v36;
            v40 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v_shuffle32x4(v35, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v30) & v_fcmp_olt32x4(v29, v30), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v34, v35, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v29), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v38, v38, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
            v41 = v_fmul32x4(v40, v40);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = rcpps(v16);
            *(uint128_t *)local_108 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44)), u128(0x3f80000000000000, 0x0));
            *(uint128_t *)&local_108[16] = v15;
            *(uint128_t *)&local_108[32] = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45);
            *(uint32_u *)&local_108[28] = (v11 << 16) | 0x200;
            sub_144e2a370(v1, 0, local_108, 1, (uint8_t)a4);
            v1 = (struct s_1438fe590_32 *)sub_140b38b30(a1);
        }
    }
    return (uint64_t)v1;
}
