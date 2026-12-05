#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b1b10.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14036b6c0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140c9a1d0.h"
#include "unsorted/140c9a390.h"
#include "unsorted/140c9a3c0.h"
#include "unsorted/140cf47a0.h"
#include "unsorted/1453ed040.h"
#include "unsorted/1454b2dd0.h"
#include "unsorted/1456fac20.h"

void sub_1454b1b10(struct s_1454b1b10_0 *a1, float a2)
{
    uint32_t v1, v2, v11, v16;
    uint64_t v3, v5, v6, v221, v222;
    void *v4;
    v256_t v7;
    uint128_t v8, v9, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v220;
    uint8_t v10, v46;
    float v12, v13, v14;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[128];
    uint128_t local_118;
    uint8_t local_108[48];

    if (!(a2 > 0.0f)) {
        return;
    }
    if ((a1->f0x484_8 & 0x10) != 0) {
        return;
    }
    v1 = a1->f0x38c_32;
    if (v1 == 0 || v1 == *(uint32_u *)&g_14abbef44) {
        return;
    }
    v2 = a1->f0x394_32;
    v3 = sub_1453ed040(v2);
    sub_1454b2dd0((void *)a1 + 80, (uint32_t)v3);
    v4 = (void *)a1 + 192;
    v5 = sub_1453ed040(a1->f0x394_32);
    sub_1454b2dd0(v4, (uint32_t)v5);
    v6 = sub_14036b6c0(v4);
    v7 = *(v256_u *)v6;
    *(v256_u *)&local_198[16] = *(v256_u *)(v6 + 16);
    *(v256_u *)local_198 = v7;
    v8 = *(uint128_t *)&local_198[16];
    v9 = *(uint128_t *)local_198;
    v10 = a1->f0x484_8;
    if ((int8_t)v10 > -1) {
        v11 = a1->f0x340_32;
    } else {
        v12 = a1->f0x378_f32;
        if (v12 > 0.0f) {
            v13 = a1->f0x37c_f32;
            a1->f0x37c_f32 = a2 + v13;
            v14 = 1.0f - f32_min_x86(v13 / v12, 1.0f);
        } else {
            v14 = 1.0f;
        }
        v15 = *(uint128_t *)((void *)a1 + 704);
        v16 = a1->f0x340_32;
        if ((v16 >> 19) & 1) {
            v15 = v_shuffle32x4(v15, 0, 0, 1, 6, 3);
        }
        v17 = (uint128_t)as_u32(a2 * v14);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = v_fmul32x4(v18, *(uint128_u *)((void *)a1 + 720));
        *(uint128_t *)&local_198[112] = v8;
        v20 = v_shuffle32x4(v_fmuladd32x4(v18, v15, v8), *(uint128_u *)&local_198[112], 0, 1, 2, 7);
        v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21), v20));
        v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
        *(uint128_t *)&local_198[16] = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v20), 0, 1, 2, 7);
        v24 = v_fmul32x4(v19, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v25 = (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v26 = v_ftosi_rtz32x4(v_fadd32x4(v24, v25));
        v27 = v_sitof32x4(v26);
        v28 = v_fmuladd32x4(v27, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v19, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v29 = v_fmul32x4(v28, v28);
        v30 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
        v32 = v26 & u128(0x100000001, 0x100000001);
        v33 = v_select32x4(v_eq32x4(v32, 0), v31, v30);
        v34 = v_select32x4(v_sub32x4(0, v32), v31, v30);
        v35 = v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
        v36 = v_select32x4(v_eq32x4(v_sub32x4(v26, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
        v37 = (uint32_t)v35;
        v38 = (uint32_t)v36;
        v39 = v_shuffle32x4(v35, v36, 2, 2, 6, 6);
        v40 = v_shuffle32x4(v36, v35, 2, 2, 6, 6);
        v41 = (uint32_t)v9;
        v42 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v35, v36, 1, 1, 5, 5), v_shuffle32x4(v38, v38, 0, 0, 0, 0)), v_shuffle32x4(v39, v39, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v36, v35, 1, 1, 5, 5)), v_shuffle32x4(v40, v40, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v43 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
        v44 = v_shuffle32x4(v43, v42, 0, 5, 2, 7);
        v45 = v_shuffle32x4(v43, v42, 4, 1, 2, 7);
        *(uint128_t *)local_198 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_shuffle32x4(v45, v45, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_shuffle64x2(v42, v43, 1, 2), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v44, v44, 3, 2, 5, 4), v_fmul32x4(v42, v_shuffle32x4(v9, v9, 3, 3, 7, 7)))));
        v11 = v16;
    }
    v46 = v10 >> 7;
    if ((v11 >> 28) & 1) {
        sub_140c9a3c0(a1, local_108);
        v47 = *(uint128_t *)local_108;
        v48 = *(uint32_u *)&local_108[12];
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = *(uint128_t *)&local_108[32];
        v51 = *(uint128_t *)&local_108[16];
        v52 = v_fadd32x4(v47, v47);
        v53 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
        v54 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
        local_1b8 = v50;
        v55 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
        v56 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
        v57 = v_fmuladd32x4(v_fneg32x4(v49), v56, v_fmul32x4(v53, v52));
        v58 = v_fmuladd32x4(v54, v52, v_fmul32x4(v55, v49));
        v59 = v_fmuladd32x4(v_fneg32x4(v56), v54, v_fneg32x4(v_fmuladd32x4(v53, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v60 = v_fmul32x4(v50, v_shuffle32x4(v58, v_shuffle32x4(v57, v59, 0, 5, 2, 3), 4, 5, 2, 3));
        v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_140c9a390(a1, local_108);
        v62 = *(uint128_t *)local_108;
        local_1a8 = v60;
        v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v64 = v_shuffle32x4(v_fmul32x4(v60, v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v61, v61, 1, 3), v_fneg32x4(v51)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v63, v63, 1, 3), v62))), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) > 0.0f) {
            *(uint128_t *)&local_198[16] = v8;
            v46 = 1;
        }
        if ((int8_t)a1->f0x346_8 <= -1) {
            v66 = v_fmul32x4(v9, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v67 = v_shuffle32x4(v66, v66, 3, 3, 7, 7);
            v68 = v_fmul32x4(v66, v66);
            local_1c8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v69 = v_fmuladd32x4(v66, v67, v_fmul32x4(v_shuffle32x4(v66, v66, 1, 0, 4, 4), v_shuffle32x4(v66, v66, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v70 = (uint32_t)v66;
            v71 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v69, v69)));
            v72 = rsqrtps(v71);
            v73 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v69, v69, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v74 = v_shuffle32x4(0, v73, 4, 1, 2, 3);
            local_1d8 = v73;
            v75 = v_select32x4(v74, v67, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v68, v_shuffle32x4(v68, v68, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v71) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v71), 0, 5, 2, 3));
            v76 = v_select32x4(v74, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v69);
            v77 = rcpps(v75);
            *(uint64_u *)&local_198[48] = 0x3fc90fdb3fc90fdb;
            *(uint64_u *)&local_198[56] = 0x3fc90fdb3fc90fdb;
            v78 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))), v77, v77), v76);
            v79 = rcpps(v78);
            v80 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v81 = v_select32x4(v80, v_fmuladd32x4(v_fmuladd32x4(v78, v79, u128(0xbf800000bf800000, 0xbf800000bf800000)), v79, v_fneg32x4(v79)), v78);
            v82 = v_fmul32x4(v81, v81);
            v83 = v_fmul32x4(v82, v82);
            v84 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v83, v83), v81), v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v82, v81), v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v80 & ((v78 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v81)));
            v85 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
            v86 = v_fmul32x4(v_shuffle32x4(v59, v_shuffle32x4(v58, v57, 0, 5, 2, 3), 4, 5, 2, 3), local_1b8);
            local_1d8 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v75, v85), v_select32x4(v_fcmp_olt32x4(0, v76), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v75, v85), v_fadd32x4(v84, v_select32x4(v_fcmp_olt32x4(v76, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v84)), v_select32x4(local_1d8, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            sub_140cf5e60(a1, local_108);
            sub_1456fac20(a1, &local_118);
            v87 = local_1a8;
            v88 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = rsqrtps(v90);
            v92 = v_fmul32x4(v86, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91));
            v93 = v_shuffle32x4(v92, v92, 2, 0, 5, 7);
            v94 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
            v95 = v_fmuladd32x4(v_fneg32x4(v94), v_shuffle32x4(v87, v87, 2, 0, 5, 7), v_fmul32x4(v93, v_shuffle32x4(v87, v87, 1, 2, 4, 7)));
            v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            v99 = rsqrtps(v98);
            v100 = v_fmul32x4(v95, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99));
            v101 = v_shuffle32x4(v100, v100, 2, 2, 6, 6);
            local_1a8 = v101;
            v102 = v_fmuladd32x4(v_fneg32x4(v93), v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v94));
            v103 = rcpps(v101);
            v104 = v_fmuladd32x4(v_fmuladd32x4(v101, v103, u128(0xbf800000bf800000, 0xbf800000bf800000)), v103, v_fneg32x4(v103));
            v105 = (uint32_t)v102;
            v106 = (uint32_t)v92;
            v107 = v_fmuladd32x4(v_fneg32x4(v100), v100, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v108 = rsqrtps(v107);
            v109 = local_1c8;
            v110 = v101 & v109;
            v111 = v_fcmp_ugt32x4(v_fadd32x4(v110, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v110));
            v112 = *(uint128_t *)&local_198[48];
            v113 = v_select32x4(v111, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v107) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v107), v92, 1, 3), v_shuffle64x2(v92, v100, 1, 2), 2, 0, 6, 4), v_fmul32x4(v104, v_shuffle32x4(v106, v106, 0, 0, 0, 0)));
            local_1b8 = v111;
            v114 = rcpps(v113);
            v115 = v_select32x4(v111, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v102, v100, 1, 3), v100, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v104, v_shuffle32x4(v105, v105, 0, 0, 0, 0)));
            v116 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v113, v114, u128(0xbf800000bf800000, 0xbf800000bf800000))), v114, v114), v115);
            v117 = rcpps(v116);
            v118 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v116 & v109);
            v119 = v_select32x4(v118, v_fmuladd32x4(v_fmuladd32x4(v116, v117, u128(0xbf800000bf800000, 0xbf800000bf800000)), v117, v_fneg32x4(v117)), v116);
            v120 = v_fmul32x4(v119, v119);
            v121 = v_fmul32x4(v120, v120);
            v122 = v_fmuladd32x4(v_fmul32x4(v119, v_fmul32x4(v121, v121)), v_fmuladd32x4(v120, v_fmuladd32x4(v120, v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v120, v119), v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v119, v118 & ((v116 & u128(0x8000000080000000, 0x8000000080000000)) | v112))));
            v123 = v113 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_198[96] = v_select32x4(v_fcmp_oeq32x4(v123, v113), v_select32x4(v_fcmp_olt32x4(0, v115), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v113, v123), v_fadd32x4(v122, v_select32x4(v_fcmp_olt32x4(v115, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v122));
            v124 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_108);
            v125 = v_fmul32x4(v124, v124);
            v126 = v_shuffle32x4(v124, v124, 3, 3, 7, 7);
            *(uint64_u *)&local_198[64] = 0x8000000000000000;
            *(uint64_u *)&local_198[72] = 0x8000000000000000;
            v127 = v_fmuladd32x4(v124, v126, v_fmul32x4(v_shuffle32x4(v124, v124, 1, 0, 4, 4), v_shuffle32x4(v124, v124, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v128 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v127, v127)));
            v129 = rsqrtps(v128);
            v130 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v127, v127, 1, 1, 5, 5) & v109);
            v131 = v_shuffle32x4(0, v130, 4, 1, 2, 3);
            *(uint128_t *)&local_198[80] = v130;
            v132 = v_select32x4(v131, v126, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v125, v125, 1, 1, 5, 5), v125)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v128) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129), v128), 0, 5, 2, 3));
            v133 = (uint32_t)v124;
            v134 = v_select32x4(v131, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v127);
            v135 = rcpps(v132);
            v136 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v132, v135, u128(0xbf800000bf800000, 0xbf800000bf800000))), v135, v135), v134);
            v137 = rcpps(v136);
            v138 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v136 & v109);
            v139 = v_select32x4(v138, v_fmuladd32x4(v_fmuladd32x4(v136, v137, u128(0xbf800000bf800000, 0xbf800000bf800000)), v137, v_fneg32x4(v137)), v136);
            v140 = v_fmul32x4(v139, v139);
            v141 = v_fmul32x4(v140, v140);
            v142 = v_fmuladd32x4(v_fmul32x4(v139, v_fmul32x4(v141, v141)), v_fmuladd32x4(v140, v_fmuladd32x4(v140, v_fmuladd32x4(v140, v_fmuladd32x4(v140, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v140, v139), v_fmuladd32x4(v140, v_fmuladd32x4(v140, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v138 & ((v136 & u128(0x8000000080000000, 0x8000000080000000)) | v112), v139)));
            v143 = v132 ^ u128(0x8000000080000000, 0x8000000080000000);
            v144 = *(uint128_t *)&local_198[64];
            v145 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_118);
            v146 = v_fmul32x4(v145, v145);
            v147 = v_shuffle32x4(v145, v145, 3, 3, 7, 7);
            v148 = v_fmuladd32x4(v145, v147, v144 ^ v_fmul32x4(v_shuffle32x4(v145, v145, 1, 0, 4, 4), v_shuffle32x4(v145, v145, 2, 2, 5, 5)));
            v149 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v148, v148)));
            v150 = rsqrtps(v149);
            v151 = local_1c8;
            v152 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v148, v148, 1, 1, 5, 5) & v151);
            v153 = v_shuffle32x4(0, v152, 4, 1, 2, 3);
            v154 = v_select32x4(v153, v147, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v146, v_shuffle32x4(v146, v146, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v149) & v_fmul32x4(v149, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v149, v_fmul32x4(v150, v150)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v150, v150)), 0, 5, 2, 3));
            v155 = (uint32_t)v145;
            v156 = v_select32x4(v153, v_shuffle32x4(v155, v155, 0, 0, 0, 0), v148);
            v157 = rcpps(v154);
            v158 = v_fmul32x4(v156, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v154, v157, u128(0xbf800000bf800000, 0xbf800000bf800000))), v157, v157));
            v159 = rcpps(v158);
            v160 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v158 & v151);
            v161 = v_select32x4(v160, v_fmuladd32x4(v_fmuladd32x4(v158, v159, u128(0xbf800000bf800000, 0xbf800000bf800000)), v159, v_fneg32x4(v159)), v158);
            v162 = v_fmul32x4(v161, v161);
            v163 = v_fmul32x4(v162, v162);
            v164 = v_fmuladd32x4(v_fmul32x4(v161, v_fmul32x4(v163, v163)), v_fmuladd32x4(v162, v_fmuladd32x4(v162, v_fmuladd32x4(v162, v_fmuladd32x4(v162, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v161, v162), v_fmuladd32x4(v162, v_fmuladd32x4(v162, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v161, v160 & ((v158 & u128(0x8000000080000000, 0x8000000080000000)) | v112))));
            v165 = v154 ^ u128(0x8000000080000000, 0x8000000080000000);
            v166 = *(uint128_t *)&local_198[96];
            v167 = v_shuffle32x4(v_select32x4(local_1b8, v166, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), local_1a8)), v166, 4, 1, 2, 3);
            v168 = v_fmuladd32x4(v_fneg32x4(v_select32x4(v152, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000))), v_select32x4(v_fcmp_oeq32x4(v154, v165), v_select32x4(v_fcmp_olt32x4(0, v156), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v154, v165), v_fadd32x4(v164, v_select32x4(v_fcmp_olt32x4(v156, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v164)), v167);
            v169 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_198);
            v170 = v_fmuladd32x4(v_fneg32x4(v_select32x4(*(uint128_t *)&local_198[80], 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000))), v_select32x4(v_fcmp_oeq32x4(v143, v132), v_select32x4(v_fcmp_olt32x4(0, v134), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v132, v143), v_fadd32x4(v142, v_select32x4(v_fcmp_olt32x4(v134, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v142)), v167);
            v171 = v_fmul32x4(v169, v169);
            v172 = v_shuffle32x4(v169, v169, 3, 3, 7, 7);
            v173 = v_fmuladd32x4(v169, v172, v144 ^ v_fmul32x4(v_shuffle32x4(v169, v169, 1, 0, 4, 4), v_shuffle32x4(v169, v169, 2, 2, 5, 5)));
            v174 = (uint32_t)v169;
            v175 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v173, v173)));
            v176 = rsqrtps(v175);
            v177 = local_1c8;
            v178 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v177 & v_shuffle32x4(v173, v173, 1, 1, 5, 5));
            v179 = v_shuffle32x4(0, v178, 4, 1, 2, 3);
            v180 = v_select32x4(v179, v172, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v171, v_shuffle32x4(v171, v171, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v175) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v176, v176), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176), v175), 0, 5, 2, 3));
            v181 = v_select32x4(v179, v_shuffle32x4(v174, v174, 0, 0, 0, 0), v173);
            v182 = rcpps(v180);
            v183 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v180, v182, u128(0xbf800000bf800000, 0xbf800000bf800000))), v182, v182), v181);
            v184 = rcpps(v183);
            v185 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v177 & v183);
            v186 = v_select32x4(v185, v_fmuladd32x4(v_fmuladd32x4(v183, v184, u128(0xbf800000bf800000, 0xbf800000bf800000)), v184, v_fneg32x4(v184)), v183);
            v187 = v_fmul32x4(v186, v186);
            v188 = v_fmul32x4(v187, v187);
            v189 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v188, v188), v186), v_fmuladd32x4(v187, v_fmuladd32x4(v187, v_fmuladd32x4(v187, v_fmuladd32x4(v187, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v187, v186), v_fmuladd32x4(v187, v_fmuladd32x4(v187, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v185 & ((v183 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_198[48]), v186)));
            v190 = v180 ^ u128(0x8000000080000000, 0x8000000080000000);
            v191 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v190, v180), v_select32x4(v_fcmp_olt32x4(0, v181), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v180, v190), v_fadd32x4(v189, v_select32x4(v_fcmp_olt32x4(v181, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v189)), v_select32x4(v178, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v192 = v_shuffle32x4(v170, v168, 0, 4, -1, -1);
            v193 = v_select32x4(v_fcmp_olt32x4(v192, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v192, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v194 = local_1d8;
            if (0.0f > as_f32((uint32_t)v193) * as_f32((uint32_t)v_shuffle32x4(v193, v193, 1, 1, 3, 3))) {
                v195 = v194;
            } else {
                v195 = v191;
            }
            v196 = v_shuffle32x4(v191, v195, 4, 1, 2, 3);
            v197 = v_shuffle32x4(v168, v170, 5, 1, -1, -1);
            v198 = v_select32x4(v_fcmp_olt32x4(v197, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v197, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            if (0.0f > as_f32((uint32_t)v_shuffle32x4(v198, v198, 1, 1, 3, 3)) * as_f32((uint32_t)v198)) {
                v199 = v194;
            } else {
                v199 = v196;
            }
            v200 = v_shuffle32x4(v196, v199, 0, 5, 2, 3);
            v201 = v_shuffle32x4(v_shuffle64x2(v170, v170, 1, 2), v168, 0, 6, -1, -1);
            v202 = v_select32x4(v_fcmp_olt32x4(v201, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v201, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            if (!(0.0f > as_f32((uint32_t)v202) * as_f32((uint32_t)v_shuffle32x4(v202, v202, 1, 1, 3, 3)))) {
                v194 = v200;
            }
            v203 = v_shuffle32x4(v200, v194, 0, 1, 6, 3);
            v204 = v_fmul32x4(v203, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v205 = (v204 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v206 = v_ftosi_rtz32x4(v_fadd32x4(v204, v205));
            v207 = v_sitof32x4(v206);
            v208 = v_fmuladd32x4(v207, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v207, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v203, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v209 = v_fmul32x4(v208, v208);
            v210 = v_fmuladd32x4(v209, v_fmuladd32x4(v209, v_fmuladd32x4(v209, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v211 = v_fmuladd32x4(v_fmul32x4(v209, v208), v_fmuladd32x4(v209, v_fmuladd32x4(v209, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v208);
            v212 = v206 & u128(0x100000001, 0x100000001);
            v213 = v_select32x4(v_eq32x4(v212, 0), v211, v210);
            v214 = v_select32x4(v_sub32x4(0, v212), v211, v210);
            v215 = v_select32x4(v_eq32x4(v206 & u128(0x200000002, 0x200000002), 0), v213, v213 ^ u128(0x8000000080000000, 0x8000000080000000));
            v216 = v_select32x4(v_eq32x4(v_sub32x4(v206, v_eq32x4(v205, v205)) & u128(0x200000002, 0x200000002), 0), v214, v214 ^ u128(0x8000000080000000, 0x8000000080000000));
            v217 = (uint32_t)v215;
            v218 = (uint32_t)v216;
            v219 = v_shuffle32x4(v215, v216, 2, 2, 6, 6);
            v220 = v_shuffle32x4(v216, v215, 2, 2, 6, 6);
            *(uint128_t *)local_198 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v215, v216, 1, 1, 5, 5), v_shuffle32x4(v218, v218, 0, 0, 0, 0)), v_shuffle32x4(v219, v219, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v217, v217, 0, 0, 0, 0), v_shuffle32x4(v216, v215, 1, 1, 5, 5)), v_shuffle32x4(v220, v220, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            goto L_b13;
        }
    }
    if (v46 == 0) {
        return;
    }
L_b13:
    v221 = sub_1453ed040(a1->f0x394_32);
    sub_140c9a1d0(v4, local_198, (uint8_t)v221);
    v222 = sub_1453ed040(a1->f0x394_32);
    sub_1454b2dd0(v4, (uint32_t)v222);
    return;
}
