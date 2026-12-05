#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ef3a0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140b952b0.h"
#include "unsorted/1413f8920.h"
#include "unsorted/1442c1270.h"
#include "unsorted/1442c12d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1465d5790__vf1(uint64_t a1, struct s_1413f8920_0 *a2, struct s_1442ef3a0_2 *a3)
{
    uint64_t v1, v7, v12, v48;
    struct s_1442ef3a0_32 *v2;
    struct s_1442ef3a0_35 *v3;
    struct s_1442ef3a0_36 *v4;
    uint32_t v5, v10, v22;
    void *v6, *v11;
    struct s_1442ef3a0_34 *v8;
    struct s_1442ef3a0_33 *v9;
    uint128_t v13, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v50;
    float v14;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = sub_144e6ea00(a3->f0x20_64, 0);
    v2 = (struct s_1442ef3a0_32 *)a3->f0x40_64;
    if (v2 == NULL) {
        v3 = (struct s_1442ef3a0_35 *)a3->f0x38_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_1442ef3a0_36 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v6 + v7);
                    if (v8 != NULL) {
                        if ((uint8_t)VCALL(v8, 0)(v8, 0x29432610)   != 0) goto break_b20;
                    }
                    v7 = v7 + 8;
                } while ((uint64_t)v5 << 3 != v7);
            }
            v4 = (struct s_1442ef3a0_36 *)v4->f0x28_64;
            if (v4 == NULL) {
                return 0;
            }
        }
    } else {
        v9 = (struct s_1442ef3a0_33 *)v2->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x10_64;
                v12 = 0;
                do {
                    v8 = *(ptr_u *)(v11 + v12);
                    if (v8 != NULL) {
                        if ((uint8_t)VCALL(v8, 0)(v8, 0x29432610)   != 0) goto break_b20;
                    }
                    v12 = v12 + 8;
                } while ((uint64_t)v10 << 3 != v12);
            }
            v9 = (struct s_1442ef3a0_33 *)v9->f0x28_64;
            if (v9 == NULL) {
                return 0;
            }
        }
    }
break_b20:
    if (sub_140b961d0(v8->f0x20_32) == 0 || (int32_t)v8->f0x24_32 < 0) {
        return 0;
    }
    local_128 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_128, &local_118);
    local_138 = local_118;
    ((void (*)(FD_ANYARGS))sub_1442c1270)(v8, &local_138, 0,   &v13);
    v14 = v8->f0xdc_f32;
    ((float (*)(FD_ANYARGS))sub_1442c12d0)(v8->f0x38_32, v14, insert128(v13, as_u32(f32_fma(v14, 4.0f, as_f32((uint32_t)v13))), 0, 32), 0,   &v15);
    v16 = *(uint128_t *)((void *)v8 + 176);
    v17 = *(uint128_t *)((void *)v8 + 128);
    v18 = *(uint128_t *)((void *)v8 + 144);
    v19 = *(uint128_t *)((void *)v8 + 160);
    v20 = v8->f0xa8_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v8->f0x34_32;
    v23 = (uint32_t)v15;
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v26 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    v27 = v_fmuladd32x4(v19, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v18, 0, v_fmuladd32x4(v17, 0, v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v16))));
    sub_1413f8920(a2, sub_140b961d0(v8->f0x20_32), v22);
    v28 = v_shuffle32x4(v19, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3);
    v29 = v_shuffle32x4(v_shuffle32x4(v26, v25, 0, 1, 6, 7), v19, 0, 5, 2, 3);
    v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 4);
    v31 = v_fadd32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 6), v_shuffle32x4(v28, v28, 1, 2, 4, 5));
    v32 = v_fadd32x4(v31, v_shuffle32x4(v28, v28, 0, 1, 6, 4));
    v33 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v28, v31), v32, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v34 = rsqrtps(v33);
    v35 = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
    v36 = v_shuffle32x4(v_shuffle32x4(v26, v19, 4, 5, 2, 3), v25, 2, 0, 5, 4);
    v37 = (uint32_t)v25;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_fadd32x4(v30, v36);
    v40 = v_fsub32x4(v36, v30);
    v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v42 = v_shuffle32x4(v39, v40, 4, 1, 2, 3);
    v43 = (uint32_t)v41;
    v44 = v_shuffle32x4(v39, v40, 0, 5, 2, 3);
    v45 = (uint32_t)v_fcmp_olt32x4(0, v32);
    *(uint128_t *)local_108 = v_select32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_shuffle32x4(v40, v33, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v38, v21) & v_fcmp_olt32x4(v35, v21), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v39, v40, 1, 0, 6, 6), v33, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v35), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v44, v44, 1, 2), v33, 0, 5, 2, 3), v_shuffle32x4(v41, v41, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v42, v42, 0, 2, 5, 4), v33, 4, 1, 2, 3)))));
    v46 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v47 = v_fround_rtz32x4(v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v46, v46)));
    v48 = v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
    *(uint128_t *)&local_108[16] = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), ((uint128_t)v48 << 64) | v48, 0, 1, 2, 4);
    v49 = v_fmuladd32x4(v19, v19, v_fmuladd32x4(v18, v18, v_fmul32x4(v17, v17)));
    v50 = rsqrtps(v49);
    *(uint128_t *)&local_108[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49);
    sub_140382c60(a2, local_108);
    return 1;
}
