#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8d580.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1409c31d0.h"
#include "unsorted/140e76d90.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144edc710.h"
#include "unsorted/144fb81a0.h"

uint64_t sub_145e8d580(struct class_1466d6640 *a1, struct s_145e8d580_1 *a2)
{
    uint32_t v1;
    struct s_145e8d580_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23,
        v27;
    float v21, v22;
    uint8_t v24;
    bool v25;
    uint64_t v26;
    uint128_t local_68;
    uint128_t local_58;

    sub_140e76d90(a1, a2);
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 != 1) {
        if (v1 != 3) {
            return v1;
        }
        v2 = (struct s_145e8d580_32 *)a1->f0x10_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_145e8d580_32 *)sub_144d9f7c0(v2->f0x9c_32);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        sub_144fb81a0(sub_144edcb10(v2), &local_58, 1);
        v2 = (struct s_145e8d580_32 *)sub_144fb81a0(sub_144e2c880(v2), &local_68, 1);
        v3 = local_68;
        v4 = local_58;
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v11 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v12 = rsqrtps(v11);
        v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14);
        v16 = rsqrtps(v15);
        v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
        v18 = v_fmul32x4(v13, v13);
        v19 = v_fmuladd32x4(v_fmul32x4(v18, v18), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v20 = v_select32x4(v13, v_fmuladd32x4(v_fneg32x4(v19), v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v19, v17)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v21 = as_f32((uint32_t)v20) + -0.2f;
        if (v21 != 0.0f) {
            v22 = v21 * 0.3399519f;
            v23 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v22), -0.9f, 1.0f)), 0, 32));
        } else {
            v23 = 0x3f800000;
        }
        a2->f0x8_32 = 1;
        a2->f0x0_32 = ~insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v23))), 0, 32);
    } else {
        v24 = a1->f0x27f_8;
        v2 = (struct s_145e8d580_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v24);
        v25 = v24 != 0;
        v26 = v25 ? (uint64_t)&g_14a954e50 : (uint64_t)&g_14aaf3f98;
        if (v26 != (uint64_t)a2) {
            v27 = *(uint64_u *)&g_14aaf3fa0;
            a2->f0x0_32 = *(uint32_u *)v26;
            a2->f0x4_32 = *(uint32_u *)(v25 ? (uint64_t)&g_14a954e54 : (uint64_t)&g_14aaf3f9c);
            a2->f0x8_64 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)*(uint64_u *)&g_14a954e58, v27);
        }
    }
    return (uint64_t)v2;
}
