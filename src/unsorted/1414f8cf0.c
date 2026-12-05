#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414f8cf0.h"
#include "unsorted/144f64580.h"

void sub_1414f8cf0(struct s_1414f8cf0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46;
    uint8_t local_c8[32];

    v1 = (void *)a5;
    sub_144f64ac0(a1->f0x1838_64, a3, local_c8);
    v2 = a4 + 16;
    v3 = *(uint128_t *)local_c8;
    v4 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)&local_c8[16]);
    v5 = v_shuffle32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 1, 2, 7);
    v6 = *(uint128_t *)a4;
    v7 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v8 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v7));
    v10 = v_fadd32x4(v9, v9);
    v11 = *(uint32_u *)&local_c8[12];
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = *(uint32_u *)&local_c8[8];
    v14 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = v_shuffle32x4(v14, v6, 0, 5, 2, 7);
    v16 = v_fadd32x4(v_fmuladd32x4(v12, v10, v4), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
    v17 = *(uint32_u *)local_c8;
    v18 = *(uint32_u *)&local_c8[4];
    v19 = v_shuffle32x4(v14, v6, 4, 1, 2, 7);
    v20 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v_shuffle32x4(v19, v19, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle64x2(v6, v14, 1, 2), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v6, v12))))));
    *(uint128_t *)a4 = v20;
    *(uint128_t *)v2 = v16;
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v27 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26);
    v28 = rsqrtps(v27);
    v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
    v30 = v_fmul32x4(v25, v25);
    v31 = v_fmuladd32x4(v_fmul32x4(v30, v30), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v32 = v_select32x4(v25, v_fmuladd32x4(v_fneg32x4(v31), v29, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v29, v31));
    v33 = v_fadd32x4(v32, v32);
    v34 = v_fcmp_olt32x4(v33, 0);
    v35 = v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v33, v_select32x4(v34, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v34, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v33), *(uint128_u *)v1);
    v36 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v35);
    v37 = (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v38 = v_ftosi_rtz32x4(v_fadd32x4(v36, v37));
    v39 = v_sitof32x4(v38);
    v40 = v_fmuladd32x4(v39, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v35, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v38 & u128(0x100000001, 0x100000001);
    v44 = v_fmuladd32x4(v_fmul32x4(v40, v41), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
    v45 = v_select32x4(v_eq32x4(v43, 0), v44, v42);
    v46 = v_select32x4(v_sub32x4(0, v43), v44, v42);
    *(uint128_t *)a4 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20)), v_select32x4(v_eq32x4(v_sub32x4(v38, v_eq32x4(v37, v37)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    *(uint128_t *)v2 = v_fmul32x4(v16, *(uint128_u *)v1);
    return;
}
