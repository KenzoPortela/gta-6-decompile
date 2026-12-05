#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145945e90.h"
#include "unsorted/140358c00.h"
#include "unsorted/144dc06e0.h"

void sub_145945e90(void *a1, void *a2, struct s_145945e90_2 *a3)
{
    float v1, v45, v47, v52;
    uint32_t v2;
    uint64_t v3, v20, v25;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v46, v48, v49, v50, v51;
    void *v19, *v53;
    v256_t v54, v55, v56;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(float_u *)&g_14a02cff8;
    local_c8 = *(uint128_t *)a1;
    sub_144dc3790(&local_c8, &local_d8);
    v2 = a3->f0x4_32;
    if (v2 == 0 || v2 == 1) {
        v3 = 0;
    } else {
        v4 = local_d8;
        v5 = v_fsub32x4(*(uint128_t *)((void *)a3 + ((uint32_t)((a3->f0x60_8 & 0x40) >> 6) << 5) + 32), v4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v5, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9)), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v14 = v_fmul32x4(v12, v12);
        v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13);
        v16 = v_fmuladd32x4(v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v14, v14), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v17 = rsqrtps(v15);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v15) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15);
        v19 = (void *)a3 + 208;
        v3 = 0;
        v20 = 1;
        v21 = insert128(0x3fc90fdb, as_u32(f32_fma(-0.63661975f, f32_min_x86(1.5707964f, as_f32(as_u32(1.5707964f - (v1 + as_f32((uint32_t)v_select32x4(v12, v_fmuladd32x4(v_fneg32x4(v18), v16, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v18, v16))))) & 0x7fffffff)), 1.0f)), 0, 32);
        do {
            v22 = *(uint128_t *)(v19 - 64);
            if ((*(uint8_t *)v19 & 0x40) == 0) {
                v23 = v22;
            } else {
                v23 = *(uint128_t *)(v19 - 32);
            }
            v24 = v_fsub32x4(v23, v4);
            v25 = (uint32_t)v3;
            v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v24, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v28, v_fmul32x4(v29, v29)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v33 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
            v35 = rsqrtps(v34);
            v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
            v37 = v_fmul32x4(v32, v32);
            v38 = v_fmuladd32x4(v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v37, v37), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v39 = v_fsub32x4(v22, *(uint128_u *)((void *)a3 + 16 + v25 * 112 + 16));
            v40 = v_fmul32x4(v39, v39);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = (uint32_t)v41;
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = rsqrtps(v43);
            v45 = f32_fma(f32_min_x86(1.5707964f, as_f32(as_u32(1.5707964f - (v1 + as_f32((uint32_t)v_select32x4(v32, v_fmuladd32x4(v_fneg32x4(v36), v38, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v36, v38))))) & 0x7fffffff)), -0.63661975f, 1.0f);
            v46 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v41) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43), v39, 0, 6, -1, -1);
            v47 = v45 + v45;
            v48 = v_fmul32x4(v_fmin_x86_32x4(u128(0x4000000040000000, 0x4000000040000000), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)) & v_fcmp_uge32x4(v46, 0);
            v49 = v_shuffle32x4(insert128(0x3fc90fdb, as_u32(v47), 0, 32), v21, 0, 4, 2, 3);
            v50 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(insert128(0x3fc90fdb, as_u32(v47 + 1.0f), 0, 32), v_fadd32x4(v49, v49), 0, 5, 2, 3), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48, 5, 1, -1, -1)), v48);
            v51 = v_shuffle32x4(v50, v50, 1, 1, 3, 3);
            v52 = as_f32((uint32_t)v51) + as_f32((uint32_t)v48);
            if (as_f32((uint32_t)v50) > v52) {
                v25 = (uint32_t)v20;
            }
            v20 = v20 + 1;
            v3 = (uint32_t)v25;
            v19 = v19 + 112;
            v21 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(v52 < as_f32((uint32_t)v50)), 0, 32), insert128(0x3fc90fdb, as_u32(v45), 0, 32), v21);
        } while (v2 != v20);
    }
    v53 = (void *)a3 + v3 * 112;
    v54 = *(v256_u *)(v53 + 16);
    v55 = *(v256_u *)(v53 + 48);
    v56 = *(v256_u *)(v53 + 80);
    *(v256_u *)(a2 + 80) = *(v256_u *)(v53 + 96);
    *(v256_u *)(a2 + 64) = v56;
    *(v256_u *)(a2 + 32) = v55;
    *(v256_u *)a2 = v54;
    return;
}
