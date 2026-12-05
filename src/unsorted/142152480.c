#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142152480.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140b21bb0.h"
#include "unsorted/1417184c0.h"
#include "unsorted/144daa490.h"
#include "unsorted/144db6f00.h"
#include "unsorted/144f64580.h"

void sub_142152480(struct s_144f64640_0 *a1, struct s_144f64640_0 *a2, struct s_142152480_2 *a3, struct s_142152480_3 *a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22,
        v23, v24, v25, v26, v27, v28, v29;
    uint32_t v21;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a5;
    sub_144daa490(a1, &local_88, a4->f0x24_32);
    v2 = local_88;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    sub_144daa490(a1, &local_98, a4->f0x20_32);
    v7 = local_98;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10));
    sub_144db6f00(a1, &local_a8, a4->f0x24_32);
    sub_144db6f00(a1, &local_b8, a4->f0x1c_32);
    v13 = v_fsub32x4(local_b8, local_a8);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
    if ((v_fcmp_uge32x4(v_fmul32x4(v12, u128(0x3f7eb8523f7eb852, 0x3f7eb8523f7eb852)), v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v19 = rcpps(v12);
        v20 = v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v18), u128(0x3f8000003f800000, 0x3f8000003f800000));
    } else {
        v20 = u128(0x3f7eb8523f7eb852, 0x3f7eb8523f7eb852);
    }
    if (v1 == 0) {
        v21 = v20;
    } else {
        sub_144db6f00(a2, &local_c8, a4->f0x24_32);
        sub_144db6f00(a2, &local_d8, a4->f0x1c_32);
        v22 = v_fsub32x4(local_d8, local_c8);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
        if ((v_fcmp_uge32x4(v_fmul32x4(v12, u128(0x3f7333333f733333, 0x3f7333333f733333)), v27) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v28 = u128(0x3f7333333f733333, 0x3f7333333f733333);
        } else {
            v29 = rcpps(v12);
            v28 = v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v27), u128(0x3f8000003f800000, 0x3f8000003f800000));
        }
        v21 = v_fmax_x86_32x4(v20, v28);
    }
    a3->f0x420_32 = v21;
    return;
}
