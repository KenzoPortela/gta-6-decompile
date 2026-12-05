#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142adbe30.h"
#include "unsorted/14034b360.h"
#include "unsorted/141c3aed0.h"

void class_146324a90::vf6(uint64_t a2, void *a3, void *a4)
{
    uint16_t v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v55, v56, v57, v58, v59;
    void *v4, *v54;
    uint64_t v51;

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = *(uint128_t *)(((char *)(a4)) + 32);
        v3 = *(uint128_t *)(((char *)(a4)) + 16);
        v4 = (void *)this->f0x8_64;
        v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v2);
        v10 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v12 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v10, v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
        v18 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
        v19 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v20 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v11));
        v21 = (uint32_t)v20;
        v22 = v_fcmp_ugt32x4(v_fadd32x4(v19, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v19));
        v23 = v_fmuladd32x4(v_fneg32x4(v17), v17, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = rsqrtps(v23);
        v25 = (uint32_t)v9;
        v26 = rcpps(v18);
        v27 = v_fmuladd32x4(v_fmuladd32x4(v26, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26));
        v28 = v_select32x4(v22, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v20, v17, 1, 3), v17, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v27));
        v29 = v_select32x4(v22, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23), v9, 1, 3), v_shuffle64x2(v9, v17, 1, 2), 2, 0, 6, 4), v_fmul32x4(v27, v_shuffle32x4(v25, v25, 0, 0, 0, 0)));
        v30 = rcpps(v29);
        v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v28);
        v32 = rcpps(v31);
        v33 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v34 = v_select32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v31);
        v35 = v_fmul32x4(v34, v34);
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v36, v36), v34), v_fmuladd32x4(v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v35, v34), v_fadd32x4(v34, ((v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v33)));
        v38 = v22 & v_select32x4(v_fcmp_oeq32x4(v29, 0), v_select32x4(v_fcmp_olt32x4(0, v28), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v29, 0), v_fadd32x4(v37, v_select32x4(v_fcmp_olt32x4(v28, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v37));
        v39 = v_shuffle32x4(v38, v38, 2, 2, 6, 6);
        v40 = v_fmul32x4(v39, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v41 = (v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v42 = v_ftosi_rtz32x4(v_fadd32x4(v40, v41));
        v43 = v_sitof32x4(v42);
        v44 = v_fmuladd32x4(v43, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v43, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v39));
        v45 = v_fmul32x4(v44, v44);
        v46 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v47 = v42 & u128(0x100000001, 0x100000001);
        v48 = v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v44);
        v49 = v_select32x4(v_eq32x4(v47, 0), v48, v46);
        v50 = v_select32x4(v_sub32x4(0, v47), v48, v46);
        v51 = 0;
        do {
            v52 = this->f0x28_32;
            v53 = *(uint128_t *)a3;
            v54 = ((char *)(v4)) + v51;
            v55 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)v54, 4, 5, 2, 3), v53);
            v56 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v42, v_eq32x4(v41, v41)) & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000)), v55);
            v57 = v_fmul32x4(v_select32x4(v_eq32x4(v42 & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000)), v55);
            v58 = v_shuffle32x4(v56, v56, 1, 0, 7, 7);
            v59 = v_fadd32x4(v57, v58);
            *(uint128_t *)v54 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v58, v57), v59, 0, 4, 1, 5), v_shuffle32x4(v55, v59, 2, 1, 5, 7), 2, 1, 4, 6), v53);
            v51 = v51 + 16;
        } while ((uint32_t)v1 << 4 != v51);
    }
    sub_141c3aed0(this); return;
}
