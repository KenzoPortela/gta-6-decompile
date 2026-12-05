#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145058cd0.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/140821290.h"

uint128_t sub_145058cd0(struct s_145058cd0_0 *a1, struct s_145058cd0_1 *a2, uint128_t a3)
{
    float v1, v2, v3, v28, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83;

    if (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || f32_unordered(as_f32((uint32_t)a3), 0.0f)) {
        v1 = a2->f0x0_f32;
        v2 = a2->f0x4_f32;
        if (v1 != 0.0f) {
            if (v2 == 0.0f) {
                v3 = a2->f0x8_f32;
                if (v3 == 0.0f) {
                    v4 = (uint32_t)a3;
                    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
                    if (!(v1 > 0.0f)) {
                        v6 = (uint128_t)as_u32(as_f32((uint32_t)a3) * -0.63661975f);
                        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
                        v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
                        v10 = v_sitof32x4(v9);
                        v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v5)));
                        v12 = u128(0x100000001, 0x100000001);
                        v13 = v_sub32x4(v9, v_eq32x4(v8, v8));
                        v14 = u128(0x8000000080000000, 0x8000000080000000);
                    } else {
                        v15 = (uint128_t)as_u32(as_f32((uint32_t)a3) * 0.63661975f);
                        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                        v17 = (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v9 = v_ftosi_rtz32x4(v_fadd32x4(v16, v17));
                        v18 = v_sitof32x4(v9);
                        v11 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v5));
                        v12 = u128(0x100000001, 0x100000001);
                        v13 = v_sub32x4(v9, v_eq32x4(v17, v17));
                        v14 = u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v19 = v_fmul32x4(v11, v11);
                    v20 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v21 = v_fmuladd32x4(v_fmul32x4(v19, v11), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
                    v22 = v9 & v12;
                    v23 = v_select32x4(v_eq32x4(v22, 0), v21, v20);
                    v24 = v_select32x4(v_sub32x4(0, v22), v21, v20);
                    v25 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ v14);
                    v26 = v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ v14);
                    v27 = v_shuffle32x4(v_shuffle32x4(0, v26, 0, 4, 1, 5), v25 ^ v14, 0, 4, 1, 5);
                    *(uint64_u *)a1 = 0x3f800000;
                    *(uint64_u *)((void *)a1 + 8) = 0;
                    *(uint128_t *)&a1->f0x10_32 = v_shuffle32x4(v_shuffle32x4(0, v25, 0, 4, 1, 5), v26, 0, 4, 1, 5);
                    *(uint128_t *)&a1->f0x20_32 = v27;
                    return v27;
                }
            }
        } else {
            v28 = a2->f0x8_f32;
            if (v2 == 0.0f) {
                if (v28 > 0.0f) {
                    v29 = (uint32_t)a3;
                    v30 = (uint128_t)as_u32(as_f32((uint32_t)a3) * 0.63661975f);
                    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                    v32 = (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v33 = v_ftosi_rtz32x4(v_fadd32x4(v31, v32));
                    v34 = v_sitof32x4(v33);
                    v35 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v29, v29, 0, 0, 0, 0)));
                    v36 = u128(0x100000001, 0x100000001);
                    v37 = v_sub32x4(v33, v_eq32x4(v32, v32));
                    v38 = u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v39 = (uint32_t)a3;
                    v40 = (uint128_t)as_u32(as_f32((uint32_t)a3) * -0.63661975f);
                    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                    v42 = (v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v33 = v_ftosi_rtz32x4(v_fadd32x4(v41, v42));
                    v43 = v_sitof32x4(v33);
                    v35 = v_fmuladd32x4(v43, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v43), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
                    v36 = u128(0x100000001, 0x100000001);
                    v37 = v_sub32x4(v33, v_eq32x4(v42, v42));
                    v38 = u128(0x8000000080000000, 0x8000000080000000);
                }
                v44 = v_fmul32x4(v35, v35);
                v45 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v46 = v_fmuladd32x4(v_fmul32x4(v44, v35), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
                v47 = v33 & v36;
                v48 = v_select32x4(v_eq32x4(v47, 0), v46, v45);
                v49 = v_select32x4(v_sub32x4(0, v47), v46, v45);
                v50 = v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v48, v48 ^ v38);
                v51 = v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v49, v49 ^ v38);
                v27 = v_shuffle32x4(v_shuffle32x4(0, v50 ^ v38, 4, 1, 2, 3), v51, 0, 4, 1, 5);
                *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(0, v51, 4, 1, 2, 3), v50, 0, 4, 1, 5);
                *(uint128_t *)&a1->f0x10_32 = v27;
                v52 = u128(0x3f8000003f800000, 0x0);
                *(uint128_t *)&a1->f0x20_32 = v52;
                return v27;
            }
            if (v28 == 0.0f) {
                v53 = (uint32_t)a3;
                v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                if (!(v2 > 0.0f)) {
                    v55 = (uint128_t)as_u32(as_f32((uint32_t)a3) * -0.63661975f);
                    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                    v57 = (v56 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v58 = v_ftosi_rtz32x4(v_fadd32x4(v56, v57));
                    v59 = v_sitof32x4(v58);
                    v60 = v_fmuladd32x4(v59, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v59), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v54)));
                    v61 = u128(0x100000001, 0x100000001);
                    v62 = v_sub32x4(v58, v_eq32x4(v57, v57));
                    v63 = u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v64 = (uint128_t)as_u32(as_f32((uint32_t)a3) * 0.63661975f);
                    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                    v66 = (v65 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v58 = v_ftosi_rtz32x4(v_fadd32x4(v65, v66));
                    v67 = v_sitof32x4(v58);
                    v60 = v_fmuladd32x4(v67, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v67, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v54));
                    v61 = u128(0x100000001, 0x100000001);
                    v62 = v_sub32x4(v58, v_eq32x4(v66, v66));
                    v63 = u128(0x8000000080000000, 0x8000000080000000);
                }
                v68 = v_fmul32x4(v60, v60);
                v69 = v_fmuladd32x4(v_fmul32x4(v68, v60), v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v60);
                v70 = v58 & v61;
                v71 = v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v72 = v_select32x4(v_eq32x4(v70, 0), v69, v71);
                v73 = v_select32x4(v_sub32x4(0, v70), v69, v71);
                v74 = v_select32x4(v_eq32x4(v58 & u128(0x200000002, 0x200000002), 0), v72, v72 ^ v63);
                v75 = v_select32x4(v_eq32x4(v62 & u128(0x200000002, 0x200000002), 0), v73, v73 ^ v63);
                v27 = v_shuffle32x4(v75, v74 ^ v63, 0, -1, 4, -1);
                *(uint128_t *)a1 = v27;
                *(uint64_u *)&a1->f0x10_32 = 0x3f80000000000000;
                *(uint64_u *)((void *)a1 + 24) = 0;
                v52 = v_shuffle32x4(v74, v75, 0, -1, 4, -1);
                *(uint128_t *)&a1->f0x20_32 = v52;
                return v27;
            }
        }
        v76 = *(uint128_t *)a2;
        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = rsqrtps(v79);
        v81 = v_fcmp_olt32x4(0, v79) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v76);
        v82 = v_shuffle32x4(v81, v81, 2, 3, 4, 5);
        v83 = cosf(a3);
        v84 = as_f32((uint32_t)as_u128(sinf(a3)));
        v85 = as_f32((uint32_t)v82) * v84;
        v86 = 1.0f - as_f32((uint32_t)v83);
        a1->f0x0_f32 = f32_fma(v86, as_f32((uint32_t)v81) * as_f32((uint32_t)v81), as_f32((uint32_t)v83));
        v87 = as_f32((uint32_t)v_shuffle32x4(v81, v81, 1, 1, 7, 7));
        a1->f0x14_f32 = f32_fma(v86, v87 * v87, as_f32((uint32_t)v83));
        a1->f0x28_f32 = f32_fma(v86, as_f32((uint32_t)v82) * as_f32((uint32_t)v82), as_f32((uint32_t)v83));
        v88 = as_f32((uint32_t)v81) * v86;
        v89 = v87 * v88;
        v90 = as_f32((uint32_t)v82) * v88;
        v91 = as_f32((uint32_t)v82) * (v87 * v86);
        a1->f0x4_f32 = v89 + v85;
        a1->f0x10_f32 = v89 - v85;
        v92 = v87 * v84;
        v93 = as_f32((uint32_t)v81) * v84;
        v94 = v91 - v93;
        a1->f0x8_f32 = v90 - v92;
        a1->f0x20_f32 = v90 + v92;
        a1->f0x18_f32 = v91 + v93;
        a1->f0x24_f32 = v94;
        return insert128(v82, as_u32(v94), 0, 32);
    }
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 8) = 0;
    *(uint64_u *)&a1->f0x10_32 = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    v52 = u128(0x3f800000, 0x0);
    v27 = 0x3f800000;
    *(uint128_t *)&a1->f0x20_32 = v52;
    return v27;
}
