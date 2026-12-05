#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14575d160.h"
#include "unsorted/140003340.h"
#include "unsorted/140962c50.h"
#include "unsorted/140c34a60.h"

float sub_14575d160(struct s_14575d160_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    float v6, v7, v13;
    uint32_t v8;
    struct s_14575d160_0 *v9, *v10;
    uint64_t v12;
    uint8_t v14;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v7 = f32_max_x86(v6, as_f32((uint32_t)v5));
    v8 = as_u32(v7);
    if (1e-6f >= v7) {
        return as_f32(v8);
    }
    v9 = (struct s_14575d160_0 *)a1->f0xb0_64;
    if (a1->f0xd7_8 != 0) {
        v10 = a1;
    } else {
        v11 = *(uint128_t *)a3;
        v12 = sub_140962c50(v9, a1->f0xde_8);
        if ((uint8_t)v12 != 0) {
            v13 = v9->f0x40_f32;
            if (!(v13 > 0.0f)) {
                v14 = 0;
            } else {
                v15 = v_fmul32x4(v11, v11);
                v16 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))));
                v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                v18 = rsqrtps(v17);
                v19 = v_fmul32x4(v11, v1);
                v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_shuffle32x4(v20, v20, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v22 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v23 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22);
                v24 = rsqrtps(v23);
                v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
                v26 = v_fmul32x4(v21, v21);
                v27 = v_fmuladd32x4(v_fmul32x4(v26, v26), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v14 = !(as_f32((uint32_t)v_select32x4(v21, v_fmuladd32x4(v_fneg32x4(v27), v25, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v27, v25)) & 0x7fffffff) * 57.295776f > v13);
            }
            a1->f0xdb_8 = v14;
            a1->f0xda_8 = 1;
            v10 = v9;
            v8 = as_u32(v13);
            goto L_b11;
        }
        v10 = v9;
    }
    if (v9 != NULL && v9->f0x60_32 == 2) {
        a1->f0xda_16 = 256;
    }
L_b11:
    *(uint8_t *)a4 = (uint8_t)sub_140c34df0(((uint64_t)v10 & 0xffffffffffffff00) | a1->f0xdb_8);
    return as_f32(v8);
}
