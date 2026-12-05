#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14214e140.h"
#include "unsorted/1400c8190.h"
#include "unsorted/145026bd0.h"

int8_t sub_14214e140(struct s_145027180_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    float v1;
    uint8_t v2, v6, v7, v10;
    uint128_t v3, v4, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51;
    uint32_t v5, v9;

    v1 = as_f32(a5);
    v2 = a6;
    v3 = *(uint128_t *)a4;
    v4 = sub_145027180(a1);
    v5 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
    v6 = ~(uint8_t)v5;
    v7 = v6;
    if ((v6 & 7) != 0 && v2 == 0) {
        v8 = *(uint128_t *)a3;
        v9 = movemask32x4(v_fcmp_oeq32x4(v8, v3));
        v10 = ~(uint8_t)v9;
        v7 = v10;
        if ((v10 & 7) != 0) {
            v11 = v_shuffle32x4(v_fmul32x4(v8, v3), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = (uint128_t)as_u32(as_f32((uint32_t)v4) * v1);
            v14 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v15 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v16 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15);
            v17 = rsqrtps(v16);
            v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16);
            v19 = v_fmul32x4(v14, v14);
            v20 = v_fmuladd32x4(v_fmul32x4(v19, v19), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v21 = v_select32x4(v14, v_fmuladd32x4(v_fneg32x4(v20), v18, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v20, v18));
            v22 = v_fmul32x4(v21, v_shuffle32x4(v13, v13, 0, 0, 0, 0));
            if ((v_fcmp_uge32x4(v21, v22) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v23 = v_fmul32x4(v22, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v24 = v_ftosi_rtz32x4(v_fadd32x4((v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v23));
                v25 = v_sitof32x4(v24);
                v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v22, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v27 = v_fmul32x4(v26, v26);
                v28 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
                v29 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v30 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
                v31 = v24 & u128(0x100000001, 0x100000001);
                v32 = v_select32x4(v_eq32x4(v31, 0), v30, v29);
                v33 = v_select32x4(v_sub32x4(0, v31), v30, v29);
                v34 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
                v35 = v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v28);
                v36 = v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v35);
                v37 = v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v35, v35)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
                v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = rsqrtps(v40);
                v42 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v40, v_fmul32x4(v41, v41)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v36)), v37, 0, 1, 2, 7);
                v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
                v44 = v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7));
                v45 = v_fmuladd32x4(v44, v28, v_fmul32x4(v34, v43));
                v46 = v_fadd32x4(v45, v45);
                v47 = v_fadd32x4(v_fmuladd32x4(v46, v_shuffle32x4(v37, v37, 3, 3, 7, 7), v3), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v43)));
                v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = rsqrtps(v50);
                *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v50), v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51)), u128(0x3f800000, 0x0));
                return v7;
            }
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)a3;
    return v7;
}
