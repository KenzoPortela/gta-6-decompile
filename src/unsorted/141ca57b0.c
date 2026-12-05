#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ca57b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1414a32c0.h"
#include "unsorted/1417b13a0.h"
#include "unsorted/141b40fc0.h"
#include "unsorted/143a38a40.h"
#include "unsorted/145358920.h"
#include "unsorted/1454060d0.h"

void sub_141ca57b0(struct s_141ca57b0_0 *a1, void *a2, struct s_141ca57b0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40,
        v41, v42, v43, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125;
    struct s_141ca57b0_32 *v38;
    struct s_141ca57b0_33 *v44;
    uint32_t v45, v51, v52, v53, v56, v57;
    void *v46;
    uint64_t v47, v54, v126;
    struct s_141ca57b0_34 *v48;
    struct s_141ca57b0_35 *v49;
    struct s_141ca57b0_36 *v50;
    struct s_141ca57b0_37 *v55;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = *(uint128_t *)((void *)a3 + 16);
    v2 = *(uint128_t *)a3;
    v3 = v_fmul32x4(v1, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v11 = v5 & u128(0x100000001, 0x100000001);
    v12 = v_select32x4(v_eq32x4(v11, 0), v10, v9);
    v13 = v_select32x4(v_sub32x4(0, v11), v10, v9);
    v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = (uint32_t)v14;
    v17 = (uint32_t)v15;
    v18 = v_shuffle32x4(v14, v15, 2, 2, 6, 6);
    v19 = v_shuffle32x4(v15, v14, 2, 2, 6, 6);
    v20 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v15, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v18, v18, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v15, v14, 1, 1, 5, 5)), v_shuffle32x4(v19, v19, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v23 = v_shuffle32x4(v20, v20, 3, 3, 7, 7);
    v24 = v_fadd32x4(v20, v20);
    v25 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v26 = v_fneg32x4(v22);
    v27 = v_fmuladd32x4(v26, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v28 = v_fmuladd32x4(v_fneg32x4(v23), v25, v_fmul32x4(v21, v24));
    v29 = v_fadd32x4(v27, v27);
    v30 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v31 = v_fmuladd32x4(v22, v24, v_fmul32x4(v30, v23));
    v32 = v_fmuladd32x4(v_fneg32x4(v25), v22, v_fneg32x4(v_fmuladd32x4(v21, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v33 = v_fadd32x4(v_fmuladd32x4(v29, v23, v_fadd32x4(v2, *(uint128_u *)((void *)a3 + 32))), v_fmuladd32x4(v26, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v21)));
    sub_141ca60a0(a1->f0x10_64, local_118, a3->f0x30_8 & 1);
    v34 = *(uint128_t *)local_118;
    v35 = *(uint128_t *)&local_118[16];
    v36 = (uint32_t)v28;
    v37 = *(uint128_t *)&local_118[32];
    v38 = (struct s_141ca57b0_32 *)a1->f0x10_64;
    v39 = (uint32_t)v31;
    v40 = (uint32_t)v33;
    v41 = v_fmuladd32x4(v37, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v34)));
    v42 = v_fmuladd32x4(v37, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v34)));
    v43 = v_fmuladd32x4(v37, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)&local_118[48])));
    if (v38 != NULL) {
        v44 = (struct s_141ca57b0_33 *)v38->f0x20_64;
        do {
            v45 = v44->f0xc_32;
            if (v45 == 0) goto continue_b7;
            v46 = (void *)v44->f0x10_64;
            v47 = 0;
            do {
                v48 = *(ptr_u *)(v46 + v47);
                if (v48 == NULL) goto continue_b6;
                if ((uint8_t)VCALL(v48, 0)(v48, 0xc5a55dbb)   == 0) goto continue_b6;
                v49 = (struct s_141ca57b0_35 *)v48->f0x38_64;
                v50 = (struct s_141ca57b0_36 *)v48->f0x40_64;
                if (v50 != NULL) {
                    v50->f0x8_32 = v50->f0x8_32 + 1;
                    v51 = v50->f0x8_32;
                    v50->f0x8_32 = v51 - 1;
                    if (v51 == 1) {
                        VCALL(v50, 1)(v50);
                        v52 = v50->f0xc_32;
                        v50->f0xc_32 = v52 - 1;
                        if (v52 == 1) {
                            VCALL(v50, 2)(v50);
                        }
                    }
                }
                if (v49 == NULL) goto L_b13;
                v53 = v49->f0x328_32;
                v54 = (uint64_t)v53 & 0x1ffff;
                if (v54 == 0x1ffff) goto L_b13;
                v55 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3));
                if (v55 == NULL) goto L_b13;
                v56 = *(uint32_u *)(v55->f0x28_64 + (v54 << 2));
                if (((v56 >> 17) & 0x3ff) != v53 >> 22 || (v57 = v55->f0x30_32, (v56 & v57) != v57) || v55->f0x0_64 == 0) goto L_b13;
                *(uint64_u *)local_118 = 0x3f800000;
                *(uint64_u *)&local_118[8] = 0;
                *(uint64_u *)&local_118[16] = 0x3f80000000000000;
                *(uint64_u *)&local_118[24] = 0;
                *(uint64_u *)&local_118[32] = 0;
                *(uint64_u *)&local_118[40] = 0x3f800000;
                *(uint128_t *)&local_118[48] = 0;
                sub_143a38a40(v53, v49->f0x330_64, local_118);
                v58 = *(uint128_t *)&local_118[16];
                v59 = *(uint128_t *)&local_118[48];
                v60 = *(uint128_t *)local_118;
                v61 = *(uint128_t *)&local_118[32];
                v62 = v_shuffle32x4(v58, v58, 2, 0, 1, 3);
                v63 = v_shuffle32x4(v58, v58, 1, 2, 0, 3);
                v64 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
                v65 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
                v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v67 = v_fadd32x4(v43, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v66, v66, 1, 3)), 0x4200000042000000, v_fneg32x4(v59)));
                v68 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
                v69 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
                v70 = v_fmuladd32x4(v_fneg32x4(v63), v69, v_fmul32x4(v62, v68));
                v71 = v_fmuladd32x4(v_fneg32x4(v68), v65, v_fmul32x4(v64, v69));
                v72 = v_fmuladd32x4(v_fneg32x4(v64), v62, v_fmul32x4(v65, v63));
                v73 = v_fadd32x4(v_shuffle32x4(v58, v_shuffle32x4(v61, v58, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v74 = v_shuffle32x4(v_fmul32x4(v70, v61), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = rcpps(v73);
                v77 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v78 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v76, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76);
                v79 = rcpps(v77);
                v80 = v_shuffle32x4(v71, 0, 0, 4, 1, 5);
                v81 = v_shuffle32x4(v72, v70, 0, 4, 1, 5);
                v82 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79) & v_fcmp_une32x4(v77 ^ u128(0x8000000080000000, 0x8000000080000000), v77);
                v83 = v_fmul32x4(v_shuffle32x4(v81, v80, 0, 4, 1, 5), v82);
                v84 = v_fmul32x4(v82, v_shuffle32x4(v81, v80, 2, 6, 3, 7));
                v85 = v_fmul32x4(v82, v_shuffle32x4(v_shuffle32x4(v72, v70, 2, 6, 3, 7), v_shuffle32x4(v71, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v86 = (uint32_t)v41;
                v87 = (uint32_t)v42;
                v88 = (uint32_t)v67;
                v42 = v_fmul32x4(v_fmuladd32x4(v85, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v83, v_shuffle32x4(v87, v87, 0, 0, 0, 0)))), v78);
                v41 = v_fmul32x4(v_fmuladd32x4(v85, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v83, v_shuffle32x4(v86, v86, 0, 0, 0, 0)))), v78);
                v43 = v_fmul32x4(v_fmuladd32x4(v85, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v83))), v78);
                goto L_b13;
            continue_b6:
                v47 = v47 + 8;
            } while ((uint64_t)v45 << 3 != v47);
        continue_b7:
            v44 = (struct s_141ca57b0_33 *)v44->f0x28_64;
        } while (v44 != NULL);
    }
L_b13:
    v89 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = rsqrtps(v91);
    v93 = v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92));
    v94 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
    v95 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
    v96 = (uint32_t)v93;
    v97 = v_fmuladd32x4(v_fneg32x4(v95), v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_fmul32x4(v94, v_shuffle32x4(v41, v41, 1, 2, 4, 7)));
    v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = rsqrtps(v100);
    v102 = v_fmul32x4(v97, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101));
    v103 = v_shuffle32x4(v102, v102, 2, 2, 6, 6);
    v104 = v_fmuladd32x4(v_fneg32x4(v94), v_shuffle32x4(v102, v102, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7), v95));
    v105 = rcpps(v103);
    v106 = (uint32_t)v104;
    v107 = v_fmuladd32x4(v_fmuladd32x4(v103, v105, u128(0xbf800000bf800000, 0xbf800000bf800000)), v105, v_fneg32x4(v105));
    v108 = v_fmuladd32x4(v_fneg32x4(v102), v102, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v109 = rsqrtps(v108);
    v110 = v103 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v111 = v_fcmp_ugt32x4(v_fadd32x4(v110, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v110, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v112 = v_select32x4(v111, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v108) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v108), v93, 1, 3), v_shuffle64x2(v93, v102, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v107));
    v113 = v_select32x4(v111, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v104, v102, 1, 3), v102, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v107));
    v114 = rcpps(v112);
    v115 = v112 ^ u128(0x8000000080000000, 0x8000000080000000);
    v116 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v112, v114, u128(0xbf800000bf800000, 0xbf800000bf800000))), v114, v114), v113);
    v117 = rcpps(v116);
    v118 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v116 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v119 = v_select32x4(v118, v_fmuladd32x4(v_fmuladd32x4(v116, v117, u128(0xbf800000bf800000, 0xbf800000bf800000)), v117, v_fneg32x4(v117)), v116);
    v120 = v_fmul32x4(v119, v119);
    v121 = v_fmul32x4(v120, v120);
    v122 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v121, v121), v119), v_fmuladd32x4(v120, v_fmuladd32x4(v120, v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v120, v119), v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v118 & ((v116 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v119)));
    v123 = v_select32x4(v_fcmp_oeq32x4(v112, v115), v_select32x4(v_fcmp_olt32x4(0, v113), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v112, v115), v_fadd32x4(v122, v_select32x4(v_fcmp_olt32x4(v113, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v122));
    local_128 = v_shuffle32x4(v_select32x4(v111, v123, (uint128_t)(uint64_t)v_fmul32x4(v103, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v123, 4, 1, 2, 3);
    sub_145358920(*(uint64_u *)a2, &local_128);
    v124 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v125 = v_fround_rtz32x4(v_fmul32x4(v43, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v124), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v124, v124)));
    v126 = v_truncsats32to16x4(v_ftosi_rtz32x4(v125));
    local_138 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v125), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), ((uint128_t)v126 << 64) | v126, 0, 1, 2, 4);
    sub_1454060d0(*(uint64_u *)a2, &local_138);
    return;
}

void sub_141ca60a0(struct s_141ca60a0_0 *a1, void *a2, uint8_t a3)
{
    struct s_141ca60a0_33 *v1;
    struct s_141ca60a0_32 *v2;
    uint32_t v3, v8, v9, v10, v13, v14, v17, v20, v21;
    void *v4;
    uint64_t v5, v11, v18, v32;
    struct s_141ca60a0_34 *v6;
    struct s_141ca60a0_35 *v7;
    struct s_141ca60a0_36 *v12;
    uint128_t v15, v16, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59;
    struct s_141ca60a0_37 *v19;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = (struct s_141ca60a0_32 *)a1->f0x20_64;
        for (;;) {
            v3 = v2->f0xc_32;
            if (v3 == 0) goto continue_b7;
            v4 = (void *)v2->f0x10_64;
            v5 = 0;
            do {
                v1 = *(ptr_u *)(v4 + v5);
                if (v1 != NULL) {
                    if ((uint8_t)VCALL(v1, 0)(v1, 0xc5a55dbb)   != 0) goto break_b9;
                }
                v5 = v5 + 8;
            } while ((uint64_t)v3 << 3 != v5);
        continue_b7:
            v2 = (struct s_141ca60a0_32 *)v2->f0x28_64;
            if (v2 == NULL) {
                v1 = NULL;
                break;
            }
        }
    }
break_b9:
    v6 = (struct s_141ca60a0_34 *)v1->f0x38_64;
    v7 = (struct s_141ca60a0_35 *)v1->f0x40_64;
    if (v7 != NULL) {
        v7->f0x8_32 = v7->f0x8_32 + 1;
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = v7->f0xc_32;
            v7->f0xc_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    v10 = v6->f0x328_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            *(uint128_t *)local_c8 = *(uint128_t *)((void *)v6 + 48);
        } else {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
                *(uint128_t *)local_c8 = *(uint128_t *)((void *)v6 + 48);
            } else {
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) {
                    *(uint128_t *)local_c8 = *(uint128_t *)((void *)v6 + 48);
                } else if (v12->f0x0_64 == 0) {
                    *(uint128_t *)local_c8 = *(uint128_t *)((void *)v6 + 48);
                } else {
                    local_a8 = *(uint128_t *)((void *)v6 + 96);
                    sub_1417b1710(v10, v6->f0x330_64, local_c8, &local_a8);
                }
            }
        }
    } else {
        *(uint128_t *)local_c8 = *(uint128_t *)((void *)v6 + 48);
    }
    if (a3 != 0) {
        v15 = *(uint128_t *)((void *)v1 + 80);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0) {
            v16 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
            goto L_b16;
        }
    }
    v17 = v6->f0x328_32;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 != 0x1ffff) {
        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
        if (v19 == NULL) {
            local_b8 = *(uint128_t *)((void *)v6 + 64);
            v16 = local_b8;
        } else {
            v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
            if (((v20 >> 17) & 0x3ff) != v17 >> 22) {
                local_b8 = *(uint128_t *)((void *)v6 + 64);
                v16 = local_b8;
            } else {
                v21 = v19->f0x30_32;
                if ((v20 & v21) != v21) {
                    local_b8 = *(uint128_t *)((void *)v6 + 64);
                    v16 = local_b8;
                } else if (v19->f0x0_64 == 0) {
                    local_b8 = *(uint128_t *)((void *)v6 + 64);
                    v16 = local_b8;
                } else {
                    local_a8 = *(uint128_t *)((void *)v6 + 112);
                    sub_141b40fc0(v17, v6->f0x330_64, &local_b8, &local_a8);
                    v16 = local_b8;
                }
            }
        }
    } else {
        local_b8 = *(uint128_t *)((void *)v6 + 64);
        v16 = local_b8;
    }
L_b16:
    v22 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v24 = v_fmuladd32x4(v23, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v22, 0x3f800000));
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v27), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24), 0x3f800000);
    v30 = *(uint32_u *)local_c8;
    v31 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 2, 4, 7), v23));
    v32 = *(uint64_u *)&local_c8[4];
    *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(insert128(v30, v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7), v30, 0, 1, 2, 4);
    v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v35), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v_shuffle32x4(v31, v31, 0, 1, 6, 4)), u128(0x3f800000, 0x0));
    v38 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    *(uint128_t *)(a2 + 32) = v37;
    v39 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v40 = v_shuffle32x4(v16, v16, 2, 0, 5, 4);
    v41 = v_fmuladd32x4(v_fneg32x4(v39), v40, v_fmul32x4(v38, v_shuffle32x4(v16, v16, 1, 2, 4, 4)));
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v44) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v45 = v_fmuladd32x4(u128(0x3f800000, 0x0), v39 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v38));
        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v48) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v49 = rsqrtps(v48);
            v50 = v_fmul32x4(v_fmul32x4(v49, v49), v48);
            v51 = v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(v50, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
        } else {
            v52 = v_shuffle32x4(v16, v16, 0, 1, 6, 4);
            v53 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v40, v_fmul32x4(0x3f800000, v_shuffle32x4(v52, v52, 1, 2, 4, 7)));
            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = rsqrtps(v56);
            v51 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v56), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53), 0x3f800000);
        }
    } else {
        v58 = rsqrtps(v44);
        v59 = v_fmul32x4(v44, v_fmul32x4(v58, v58));
        v51 = v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(v59, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58));
    }
    *(uint128_t *)a2 = v51;
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 1, 2, 4, 7)), v38, v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v39));
    return;
}
