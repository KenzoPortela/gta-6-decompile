#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430a4880.h"
#include "unsorted/14000a690.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/1450efd40.h"

void sub_1430a4880(struct s_1430a4880_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1430a4880_32 *v1, *v135;
    struct s_1430a4880_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v136, v138, v139;
    v256_t v137;
    uint64_t v140;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = (struct s_1430a4880_32 *)a1->f0x0_64;
    v2 = (struct s_1430a4880_33 *)sub_1450f21c0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64) != 0) {
            return;
        }
    }
    v3 = *(uint128_t *)((void *)v1 + 96);
    v4 = *(uint128_t *)((void *)v1 + 80);
    local_168 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
    v10 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_fmul32x4(v10, v_shuffle32x4(v4, v4, 1, 2, 4, 7)));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = (uint32_t)v9;
    v18 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
    v19 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v11));
    v20 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
    v21 = rcpps(v20);
    v22 = v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21));
    v23 = (uint32_t)v19;
    v24 = v_fmuladd32x4(v_fneg32x4(v18), v18, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = rsqrtps(v24);
    v26 = v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_158 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v27 = v_fcmp_ugt32x4(v_fadd32x4(v26, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v26, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v28 = v_select32x4(v27, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24), v9, 1, 3), v_shuffle64x2(v9, v18, 1, 2), 2, 0, 6, 4), v_fmul32x4(v22, v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
    local_128 = v27;
    v29 = v_select32x4(v27, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v19, v18, 1, 3), v18, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v22));
    v30 = rcpps(v28);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v29);
    v32 = rcpps(v31);
    v33 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v34 = v_select32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v31);
    local_138 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
    v35 = v_fmul32x4(v34, v34);
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v33 & ((v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v34)));
    v38 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    v39 = a1->f0x8_32;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    local_148 = v_select32x4(v_fcmp_oeq32x4(v28, v38), v_select32x4(v_fcmp_olt32x4(0, v29), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v28, v38), v_fadd32x4(v37, v_select32x4(v_fcmp_olt32x4(v29, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v37));
    v41 = (uint128_t)as_u32(as_f32((uint32_t)v40) * 0.63661975f);
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v43 = v_ftosi_rtz32x4(v_fadd32x4(v42, (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v44 = v_sitof32x4(v43);
    v45 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v44, v_fmuladd32x4(v44, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v40));
    local_178 = u128(0x100000001, 0x100000001);
    v46 = v_fmul32x4(v45, v45);
    local_198 = u128(0x200000002, 0x200000002);
    v47 = v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v45);
    v48 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = v43 & u128(0x100000001, 0x100000001);
    v50 = v_select32x4(v_eq32x4(v49, 0), v47, v48);
    v51 = v_select32x4(v_sub32x4(0, v49), v47, v48);
    v52 = v_select32x4(v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
    v53 = v_select32x4(v_eq32x4(v_sub32x4(v43, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
    local_1b8 = u128(0x8000000080000000, 0x8000000080000000);
    v54 = v_fmuladd32x4(v_fneg32x4(v52), 0x3f80000000000000, v_fmul32x4(u128(0x3f800000, 0x0), v53));
    v55 = a1->f0xc_32;
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = v_fmuladd32x4(v52, u128(0x3f800000, 0x0), v_fmul32x4(v53, 0x3f80000000000000));
    v58 = (uint128_t)as_u32(as_f32((uint32_t)v56) * 0.63661975f);
    v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    v60 = v_ftosi_rtz32x4(v_fadd32x4(v59, (v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v61 = v_sitof32x4(v60);
    v62 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v61, v_fmuladd32x4(v61, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v56));
    v63 = v_fmul32x4(v62, v62);
    v64 = v_fmuladd32x4(v_fmul32x4(v63, v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v62);
    v65 = v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v66 = v60 & u128(0x100000001, 0x100000001);
    v67 = v_select32x4(v_eq32x4(v66, 0), v64, v65);
    v68 = v_select32x4(v_sub32x4(0, v66), v64, v65);
    local_1a8 = v57;
    v69 = v_select32x4(v_eq32x4(v60 & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000));
    v70 = v_select32x4(v_eq32x4(v_sub32x4(v60, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000));
    v71 = v_fmuladd32x4(v69, 0x3f800000, v_fmul32x4(v54, v70));
    v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    local_188 = v_fmuladd32x4(v_fneg32x4(v54), v69, v_fmul32x4(v70, 0x3f800000));
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = rsqrtps(v74);
    v76 = v_fmul32x4(v71, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75));
    v77 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
    v78 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
    v79 = v_fmuladd32x4(v_fneg32x4(v78), v_shuffle32x4(v57, v57, 2, 0, 5, 7), v_fmul32x4(v77, v_shuffle32x4(v57, v57, 1, 2, 4, 7)));
    v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = rsqrtps(v82);
    v84 = v_fmul32x4(v79, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83));
    v85 = (uint32_t)v76;
    v86 = v_fmuladd32x4(v_fneg32x4(v77), v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7), v78));
    v87 = v_shuffle32x4(v84, v84, 2, 2, 6, 6);
    v88 = rcpps(v87);
    v89 = v_fmuladd32x4(v_fmuladd32x4(v87, v88, u128(0xbf800000bf800000, 0xbf800000bf800000)), v88, v_fneg32x4(v88));
    v90 = (uint32_t)v86;
    v91 = v_fmuladd32x4(v_fneg32x4(v84), v84, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v92 = rsqrtps(v91);
    v93 = local_1b8;
    v94 = local_158;
    v95 = v94 & v87;
    v96 = v_fcmp_ugt32x4(v_fadd32x4(v95, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v95, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v97 = v_select32x4(v96, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v91) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v91), v76, 1, 3), v_shuffle64x2(v76, v84, 1, 2), 2, 0, 6, 4), v_fmul32x4(v89, v_shuffle32x4(v85, v85, 0, 0, 0, 0)));
    v98 = v_select32x4(v96, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v86, v84, 1, 3), v84, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v89, v_shuffle32x4(v90, v90, 0, 0, 0, 0)));
    v99 = rcpps(v97);
    v100 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v97, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))), v99, v99), v98);
    v101 = rcpps(v100);
    v102 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v94 & v100);
    v103 = v_select32x4(v102, v_fmuladd32x4(v_fmuladd32x4(v100, v101, u128(0xbf800000bf800000, 0xbf800000bf800000)), v101, v_fneg32x4(v101)), v100);
    v104 = v_fmul32x4(v103, v103);
    v105 = v_fmul32x4(v104, v104);
    v106 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v105, v105), v103), v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v104, v103), v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v102 & ((v93 & v100) | local_138), v103)));
    v107 = v93 ^ v97;
    v108 = local_198;
    v109 = v_fsub32x4(local_148 & local_128, v96 & v_select32x4(v_fcmp_oeq32x4(v97, v107), v_select32x4(v_fcmp_olt32x4(0, v98), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v97, v107), v_fadd32x4(v106, v_select32x4(v_fcmp_olt32x4(v98, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v106)));
    v110 = v_shuffle32x4(v109, v109, 2, 2, 6, 6);
    v111 = v_fmul32x4(v110, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v112 = v_ftosi_rtz32x4(v_fadd32x4(v111, (v93 & v111) | local_168));
    v113 = v_sitof32x4(v112);
    v114 = v_fmuladd32x4(v113, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v113, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v110));
    v115 = v_fmul32x4(v114, v114);
    v116 = v_fmuladd32x4(v_fmul32x4(v115, v114), v_fmuladd32x4(v115, v_fmuladd32x4(v115, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v114);
    v117 = v_fmuladd32x4(v115, v_fmuladd32x4(v115, v_fmuladd32x4(v115, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v118 = v112 & local_178;
    v119 = v_select32x4(v_eq32x4(v118, 0), v116, v117);
    v120 = v_select32x4(v_sub32x4(0, v118), v116, v117);
    v121 = v_select32x4(v_eq32x4(v108 & v112, 0), v119, v119 ^ v93);
    v122 = local_188;
    v123 = v_select32x4(v_eq32x4(v108 & v_sub32x4(v112, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v120, v120 ^ v93);
    v124 = v_fmul32x4(v123, v122);
    v125 = v_fmul32x4(v121, v122);
    v126 = v_shuffle32x4(v124, v124, 1, 0, 7, 7);
    v127 = v_fadd32x4(v125, v126);
    v128 = local_1a8;
    v129 = v_fmul32x4(v123, v128);
    v130 = v_fmul32x4(v121, v128);
    v131 = v_fmul32x4(v123, v71);
    v132 = v_shuffle32x4(v129, v129, 1, 0, 7, 7);
    v133 = v_shuffle32x4(v131, v131, 1, 0, 7, 7);
    v134 = v_fmul32x4(v121, v71);
    local_118 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_118, &local_108);
    v135 = (struct s_1430a4880_32 *)a1->f0x0_64;
    v136 = local_108;
    v137 = *(v256_u *)((void *)v135 + 96);
    *(v256_u *)local_f8 = *(v256_u *)((void *)v135 + 64);
    *(v256_u *)&local_f8[32] = v137;
    *(uint128_t *)local_f8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v126, v125), v127, 0, 4, 1, 5), v_shuffle32x4(v122, v127, 2, 1, 5, 7), 2, 1, 4, 6);
    v138 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v139 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v138), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v138, v138), v136));
    v140 = v_truncsats32to16x4(v_ftosi_rtz32x4(v139));
    *(uint128_t *)&local_f8[48] = v_shuffle32x4(v_shuffle32x4(v136, v_fmuladd32x4(v_fneg32x4(v139), u128(0x4200000042000000, 0x4200000042000000), v136), 4, 5, 2, 3), ((uint128_t)v140 << 64) | v140, 0, 1, 2, 4);
    *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v132, v130), v_fadd32x4(v130, v132), 0, 4, 1, 5), v128, 2, 1, 6, 5), *(uint128_u *)&local_f8[16], 0, 1, 2, 7);
    *(uint128_t *)&local_f8[32] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v133, v134), v_fadd32x4(v134, v133), 0, 4, 1, 5), v71, 2, 1, 6, 5), *(uint128_u *)&local_f8[32], 0, 1, 2, 7);
    VCALL(v135, 46)(v135, local_f8, 1, 1, 0);
    return;
}
