#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442eefe0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140b952b0.h"
#include "unsorted/1413f8920.h"

int8_t class_1465d57b0__vf1(uint64_t a1, struct s_1413f8920_0 *a2, struct s_1442eefe0_2 *a3)
{
    struct s_1442eefe0_32 *v1;
    struct s_1442eefe0_35 *v2;
    struct s_1442eefe0_36 *v3;
    uint32_t v4, v9, v12, v19;
    void *v5, *v10;
    uint64_t v6, v11, v42;
    struct s_1442eefe0_34 *v7;
    struct s_1442eefe0_33 *v8;
    uint128_t v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44;
    uint8_t local_108[48];

    v1 = (struct s_1442eefe0_32 *)a3->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_1442eefe0_35 *)a3->f0x38_64;
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1442eefe0_36 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(v5 + v6);
                    if (v7 != NULL) {
                        if ((uint8_t)VCALL(v7, 0)(v7, 0x29432610)   != 0) goto break_b20;
                    }
                    v6 = v6 + 8;
                } while ((uint64_t)v4 << 3 != v6);
            }
            v3 = (struct s_1442eefe0_36 *)v3->f0x28_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    } else {
        v8 = (struct s_1442eefe0_33 *)v1->f0x20_64;
        for (;;) {
            v9 = v8->f0xc_32;
            if (v9 != 0) {
                v10 = (void *)v8->f0x10_64;
                v11 = 0;
                do {
                    v7 = *(ptr_u *)(v10 + v11);
                    if (v7 != NULL) {
                        if ((uint8_t)VCALL(v7, 0)(v7, 0x29432610)   != 0) goto break_b20;
                    }
                    v11 = v11 + 8;
                } while ((uint64_t)v9 << 3 != v11);
            }
            v8 = (struct s_1442eefe0_33 *)v8->f0x28_64;
            if (v8 == NULL) {
                return 0;
            }
        }
    }
break_b20:
    v12 = v7->f0x20_32;
    if (sub_140b961d0(v12) == 0 || (int32_t)v7->f0x24_32 < 0) {
        return 0;
    }
    v13 = *(uint128_t *)((void *)v7 + 128);
    v14 = *(uint128_t *)((void *)v7 + 144);
    v15 = *(uint128_t *)((void *)v7 + 160);
    v16 = *(uint128_t *)((void *)v7 + 112);
    v17 = v7->f0xa8_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v7->f0x34_32;
    v20 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1413f8920(a2, sub_140b961d0(v12), v19);
    v22 = v_shuffle32x4(v15, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
    v23 = v_shuffle32x4(v_shuffle32x4(v21, v20, 0, 1, 6, 7), v15, 0, 5, 2, 3);
    v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 4);
    v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 6), v_shuffle32x4(v22, v22, 1, 2, 4, 5));
    v26 = v_fadd32x4(v25, v_shuffle32x4(v22, v22, 0, 1, 6, 4));
    v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v22, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = rsqrtps(v27);
    v29 = v_shuffle32x4(v_shuffle32x4(v21, v15, 4, 5, 2, 3), v20, 2, 0, 5, 4);
    v30 = v_fadd32x4(v24, v29);
    v31 = v_fsub32x4(v29, v24);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v33 = v_shuffle32x4(v30, v31, 4, 1, 2, 3);
    v34 = v_shuffle32x4(v30, v31, 0, 5, 2, 3);
    v35 = (uint32_t)v32;
    v36 = (uint32_t)v20;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
    v39 = (uint32_t)v_fcmp_olt32x4(0, v26);
    *(uint128_t *)local_108 = v_select32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v_shuffle32x4(v31, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v38, v18) & v_fcmp_olt32x4(v37, v18), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v30, v31, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v37, v38), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v34, v34, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v33, v33, 0, 2, 5, 4), v27, 4, 1, 2, 3), v_shuffle32x4(v35, v35, 0, 0, 0, 0)))));
    v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v41 = v_fround_rtz32x4(v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40)));
    v42 = v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
    *(uint128_t *)&local_108[16] = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), ((uint128_t)v42 << 64) | v42, 0, 1, 2, 4);
    v43 = v_fmuladd32x4(v15, v15, v_fmuladd32x4(v14, v14, v_fmul32x4(v13, v13)));
    v44 = rsqrtps(v43);
    *(uint128_t *)&local_108[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43);
    sub_140382c60(a2, local_108);
    return 1;
}
