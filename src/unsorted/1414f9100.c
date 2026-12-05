#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414f9100.h"
#include "unsorted/140006c10.h"
#include "unsorted/1414f8cf0.h"
#include "unsorted/144f64580.h"

void sub_1414f9100(struct s_1414f9100_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3;
    struct s_1414f9100_32 *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66;
    uint8_t local_e8[32];

    v1 = (void *)a5;
    v2 = (struct s_1414f9100_32 *)a6;
    sub_144f64580(a1->f0x1838_64, a3, local_e8);
    v3 = a4 + 16;
    v4 = *(uint128_t *)local_e8;
    v5 = *(uint128_t *)a4;
    v6 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)&local_e8[16]);
    v7 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v9 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v10 = v_fmuladd32x4(v9, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v8));
    v11 = v_fadd32x4(v10, v10);
    v12 = *(uint32_u *)&local_e8[12];
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = *(uint32_u *)&local_e8[8];
    v16 = v_shuffle32x4(v14, v5, 0, 5, 2, 7);
    v17 = *(uint32_u *)local_e8;
    v18 = v_fadd32x4(v_fmuladd32x4(v13, v11, v6), v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v8)));
    v19 = *(uint32_u *)&local_e8[4];
    v20 = v_shuffle32x4(v14, v5, 4, 1, 2, 7);
    v21 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_shuffle32x4(v20, v20, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle64x2(v5, v14, 1, 2), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v5, v13))))));
    *(uint128_t *)a4 = v21;
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v24);
    v27 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
    v30 = rsqrtps(v29);
    v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
    v32 = v_fmul32x4(v27, v27);
    v33 = v_fmuladd32x4(v_fmul32x4(v32, v32), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v34 = v_select32x4(v27, v_fmuladd32x4(v_fneg32x4(v33), v31, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v31, v33));
    v35 = v_fadd32x4(v34, v34);
    v36 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v37 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v38 = v_fmuladd32x4(v37, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v36));
    v39 = v_fadd32x4(v38, v38);
    v40 = v_fadd32x4(v_fmuladd32x4(v13, v39, v26), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36)));
    v41 = v_fmuladd32x4(v37, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v36));
    v42 = v_fadd32x4(v41, v41);
    v43 = v_fadd32x4(v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v36)), v_fmuladd32x4(v42, v13, v18));
    *(uint128_t *)v3 = v43;
    v44 = *(uint128_t *)v2;
    v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
    v46 = v_fneg32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7));
    v47 = v_fmuladd32x4(v46, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v45));
    v48 = v_fadd32x4(v47, v47);
    v49 = v2->f0xc_32;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = v_fmuladd32x4(v46, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v45));
    v52 = v_fadd32x4(v51, v51);
    v53 = v_fadd32x4(v_fmuladd32x4(v52, v50, v43), v_fmuladd32x4(v46, v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v45)));
    v54 = v_fcmp_olt32x4(v35, 0);
    *(uint128_t *)v3 = v53;
    v55 = v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v35, v_select32x4(v54, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v54, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v35), *(uint128_u *)v1);
    v56 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v55);
    v57 = (v56 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v58 = v_ftosi_rtz32x4(v_fadd32x4(v56, v57));
    v59 = v_sitof32x4(v58);
    v60 = v_fmuladd32x4(v59, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v59, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v55, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v61 = v_fmul32x4(v60, v60);
    v62 = v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v63 = v58 & u128(0x100000001, 0x100000001);
    v64 = v_fmuladd32x4(v_fmul32x4(v60, v61), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v60);
    v65 = v_select32x4(v_eq32x4(v63, 0), v64, v62);
    v66 = v_select32x4(v_sub32x4(0, v63), v64, v62);
    *(uint128_t *)a4 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v46, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v45)), v_fmuladd32x4(v50, v48, v40)), v_select32x4(v_eq32x4(v58 & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v58, v_eq32x4(v57, v57)) & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    *(uint128_t *)v3 = v_fmul32x4(v53, *(uint128_u *)v1);
    return;
}
