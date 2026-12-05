#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb90a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14005c700.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1401d89d0.h"
#include "unsorted/1403092b0.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/1404e81d0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/14062ec80.h"
#include "unsorted/14072e590.h"
#include "unsorted/1409ebb20.h"
#include "unsorted/1416e7ca0.h"
#include "unsorted/14174b230.h"
#include "unsorted/141876d10.h"
#include "unsorted/141a081a0.h"
#include "unsorted/14249d270.h"
#include "unsorted/144db6f00.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144f64580.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145065a00.h"
#include "unsorted/1450976f0.h"
#include "unsorted/145281cc0.h"
#include "unsorted/14536bbd0.h"
#include "unsorted/1453d8fb0.h"
#include "unsorted/14545b7b0.h"

void sub_144cb90a0(struct class_146720e30 *a1, struct s_144cb90a0_1 *a2, struct s_144e1b6c0_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint16_t v1, v48;
    uint64_t v2, v176;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v183;
    uint32_t v79;
    void *v122, *v179;
    struct s_1418790a0_3 *v177;
    float v178, v180, v181, v182;
    uint8_t local_288[64];
    uint8_t local_248[64];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[264];

    v1 = (uint32_t)a4 - 8;
    v2 = v1;
    *(uint64_u *)local_1d8 = 0x3f800000;
    *(uint64_u *)&local_1d8[8] = 0;
    *(uint64_u *)&local_1d8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1d8[24] = 0;
    *(uint64_u *)&local_1d8[32] = 0;
    *(uint64_u *)&local_1d8[40] = 0x3f800000;
    *(uint128_t *)&local_1d8[48] = 0;
    *(uint64_u *)&local_1d8[64] = 0x3f800000;
    *(uint64_u *)&local_1d8[72] = 0;
    *(uint64_u *)&local_1d8[80] = 0x3f80000000000000;
    *(uint64_u *)&local_1d8[88] = 0;
    *(uint64_u *)&local_1d8[96] = 0;
    *(uint64_u *)&local_1d8[104] = 0x3f800000;
    *(uint128_t *)&local_1d8[112] = 0;
    *(uint64_u *)&local_1d8[128] = 0x3f800000;
    *(uint64_u *)&local_1d8[136] = 0;
    *(uint64_u *)&local_1d8[144] = 0x3f80000000000000;
    *(uint64_u *)&local_1d8[152] = 0;
    *(uint64_u *)&local_1d8[160] = 0;
    *(uint64_u *)&local_1d8[168] = 0x3f800000;
    *(uint128_t *)&local_1d8[176] = 0;
    *(uint64_u *)&local_1d8[192] = 0x3f800000;
    *(uint64_u *)&local_1d8[200] = 0;
    *(uint64_u *)&local_1d8[208] = 0x3f80000000000000;
    *(uint64_u *)&local_1d8[216] = 0;
    *(uint64_u *)&local_1d8[224] = 0;
    *(uint64_u *)&local_1d8[232] = 0x3f800000;
    *(uint128_t *)&local_1d8[240] = 0;
    *(uint64_u *)&local_1d8[256] = 0;
    sub_14174fad0(a1, v1, local_1d8);
    v3 = *(uint128_t *)((void *)a1 + 96);
    v4 = a1->f0x6c_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)((void *)a1 + 112);
    v7 = v_fadd32x4(v3, v3);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v5));
    v13 = v_fmuladd32x4(v_fneg32x4(v5), v11, v_fmul32x4(v8, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v15 = v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    v16 = v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    v17 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    if ((int8_t)a1->f0x74b_8 <= -1) {
        v18 = *(uint128_t *)((void *)a1 + 1104);
        v19 = *(uint128_t *)((void *)a1 + 1120);
        v20 = *(uint128_t *)((void *)a1 + 1088);
        v21 = *(uint128_t *)((void *)a1 + 1136);
        v22 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v23 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v18, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6);
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25);
        v28 = rcpps(v27);
        v29 = v_select32x4(v_fcmp_oeq32x4(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28));
        v30 = (uint32_t)v23;
        v31 = v_fmul32x4(v29, v16);
        v32 = v_fmul32x4(v29, v15);
        v33 = v_fmul32x4(v29, v17);
        v34 = (uint32_t)v31;
        v35 = (uint32_t)v32;
        v36 = (uint32_t)v33;
        v37 = v_fmuladd32x4(v19, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v21)));
        v38 = v_fadd32x4(v27, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v39 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v40 = v_shuffle32x4(v37, v21, 0, 1, 2, 7);
        v41 = v_fround_rtz32x4(v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39)));
        v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
        v43 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v21), 0, 1, 2, 7);
        v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v19, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v20)));
        v6 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43);
        v15 = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v20))), v38, 0, 1, 2, 4);
        v17 = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v20))), v38, 0, 1, 2, 6);
    }
    v45 = a2->f0x10_32;
    v46 = a2->f0x14_32;
    v47 = a2->f0x18_32;
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_288 = 0x3f800000;
    *(uint32_u *)&local_288[20] = 0x3f800000;
    *(uint32_u *)&local_288[40] = 0x3f800000;
    v48 = *(uint16_u *)((void *)a1 + (v2 << 1) + 1808);
    if (v48 == 0xffff) {
        v49 = *(uint128_t *)local_288;
        v50 = *(uint128_t *)&local_288[16];
        v51 = *(uint128_t *)&local_288[32];
        v52 = 0;
    } else {
        sub_14545b7b0(a3, v48, local_248);
        v53 = *(uint128_t *)local_248;
        v54 = *(uint128_t *)&local_248[16];
        v55 = *(uint128_t *)&local_248[32];
        v56 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
        v57 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
        v58 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
        v59 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
        v60 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
        v61 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
        v62 = v_fmuladd32x4(v_fneg32x4(v59), v58, v_fmul32x4(v56, v57));
        v63 = v_fmuladd32x4(v_fneg32x4(v56), v61, v_fmul32x4(v60, v58));
        v64 = v_fmuladd32x4(v_fneg32x4(v60), v57, v_fmul32x4(v61, v59));
        v65 = *(uint32_u *)&local_248[52];
        v66 = v_shuffle32x4(v_fmul32x4(v62, v55), 0, 0, 1, 2, 7);
        v67 = v_shuffle32x4(v63, 0, 0, 4, 1, 5);
        v68 = *(uint32_u *)&local_248[48];
        v69 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = rcpps(v70);
        v72 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71);
        v73 = v_shuffle32x4(v64, v62, 0, 4, 1, 5);
        v74 = v_shuffle32x4(v_shuffle32x4(v64, v62, 2, 6, 3, 7), v_shuffle32x4(v63, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v75 = v_shuffle32x4(v73, v67, 0, 4, 1, 5);
        v76 = v_shuffle32x4(v73, v67, 2, 6, 3, 7);
        v77 = *(uint32_u *)&local_248[56];
        v49 = v_fmul32x4(v75, v72);
        v50 = v_fmul32x4(v76, v72);
        v51 = v_fmul32x4(v74, v72);
        v52 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v74), v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v76, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v75, v_shuffle32x4(v68, v68, 0, 0, 0, 0))))), v72);
    }
    v78 = (uint32_t)v49;
    v79 = v1;
    v80 = (uint32_t)v50;
    v81 = (uint32_t)v51;
    v82 = v_fmuladd32x4(v17, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
    v83 = v_fmuladd32x4(v17, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
    v84 = v_fmuladd32x4(v17, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
    v85 = (uint32_t)v52;
    *(uint128_t *)local_288 = v82;
    *(uint128_t *)&local_288[16] = v83;
    *(uint128_t *)&local_288[32] = v84;
    v86 = v_fmuladd32x4(v17, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v6))))));
    *(uint128_t *)&local_288[48] = v86;
    v87 = *(uint128_t *)((void *)a1 + (v79 << 7) + 1296);
    if ((v_fcmp_une32x4(v87, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v88 = v_shuffle32x4(v84, v_shuffle32x4(v82, v83, 0, 5, 2, 3), 4, 5, 2, 3);
        v89 = v_shuffle32x4(v_shuffle32x4(v82, v83, 4, 5, 2, 3), v84, 0, 5, 2, 3);
        v90 = v_shuffle32x4(v89, v89, 1, 2, 4, 4);
        v91 = v_fadd32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 6), v_shuffle32x4(v88, v88, 1, 2, 4, 5));
        v92 = v_fadd32x4(v91, v_shuffle32x4(v88, v88, 0, 1, 6, 4));
        v93 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v88, v91), v92, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v94 = rsqrtps(v93);
        v95 = v_shuffle32x4(v83, v83, 1, 1, 5, 5);
        v96 = v_shuffle32x4(v84, v84, 2, 2, 6, 6);
        v97 = v_shuffle32x4(v_shuffle32x4(v83, v84, 4, 5, 2, 3), v82, 2, 0, 5, 4);
        v98 = (uint32_t)v82;
        v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        v100 = v_fadd32x4(v97, v90);
        v101 = v_fsub32x4(v97, v90);
        v102 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v103 = v_shuffle32x4(v100, v101, 4, 1, 2, 3);
        v104 = v_shuffle32x4(v100, v101, 0, 5, 2, 3);
        v105 = (uint32_t)v102;
        v106 = (uint32_t)v87;
        v107 = (uint32_t)v_fcmp_olt32x4(0, v92);
        v108 = v_select32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v102, v102, 3, 3, 7, 7), v_shuffle32x4(v101, v93, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v99, v96) & v_fcmp_olt32x4(v95, v96), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v100, v101, 1, 0, 6, 6), v93, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v99, v95), v_fmul32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v104, v104, 1, 2), v93, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v103, v103, 0, 2, 5, 4), v93, 4, 1, 2, 3)))));
        v109 = v108 ^ u128(0x8000000080000000, 0x8000000080000000);
        v110 = v_shuffle32x4(v109, v108, 0, 5, 2, 7);
        v111 = v_shuffle32x4(v109, v108, 4, 1, 2, 7);
        v112 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_shuffle32x4(v111, v111, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_shuffle64x2(v108, v109, 1, 2), v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_shuffle32x4(v110, v110, 3, 2, 5, 4), v_fmul32x4(v108, v_shuffle32x4(v87, v87, 3, 3, 7, 7)))));
        v113 = v_fadd32x4(v112, v112);
        v114 = v_shuffle32x4(v112, v112, 3, 3, 7, 7);
        v115 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
        v116 = v_shuffle32x4(v112, v112, 2, 0, 5, 7);
        v117 = v_shuffle32x4(v113, v113, 1, 2, 4, 7);
        v118 = v_shuffle32x4(v113, v113, 2, 0, 5, 7);
        v119 = v_fmuladd32x4(v116, v113, v_fmul32x4(v117, v114));
        v120 = v_fmuladd32x4(v_fneg32x4(v114), v118, v_fmul32x4(v115, v113));
        v121 = v_fmuladd32x4(v_fneg32x4(v118), v116, v_fneg32x4(v_fmuladd32x4(v115, v117, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v84 = v_shuffle32x4(v121, v_shuffle32x4(v119, v120, 0, 5, 2, 3), 4, 5, 2, 3);
        v82 = v_shuffle32x4(v120, v_shuffle32x4(v121, v119, 0, 5, 2, 3), 4, 5, 2, 3);
        v83 = v_shuffle32x4(v119, v_shuffle32x4(v120, v121, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)local_288 = v82;
        *(uint128_t *)&local_288[16] = v83;
        *(uint128_t *)&local_288[32] = v84;
    }
    v122 = (void *)a1 + (v79 << 5);
    v123 = *(uint128_t *)(v122 + 1152);
    v124 = *(uint32_u *)(v122 + 1164);
    v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
    v126 = v_fadd32x4(v123, v123);
    v127 = v_shuffle32x4(v123, v123, 1, 2, 4, 7);
    v128 = v_shuffle32x4(v123, v123, 2, 0, 5, 7);
    v129 = v_shuffle32x4(v126, v126, 1, 2, 4, 7);
    v130 = v_shuffle32x4(v126, v126, 2, 0, 5, 7);
    v131 = v_fmuladd32x4(v128, v126, v_fmul32x4(v129, v125));
    v132 = v_fmuladd32x4(v_fneg32x4(v125), v130, v_fmul32x4(v127, v126));
    v133 = v_fmuladd32x4(v_fneg32x4(v130), v128, v_fneg32x4(v_fmuladd32x4(v127, v129, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v134 = (uint32_t)v133;
    v135 = (uint32_t)v132;
    v136 = v_fmuladd32x4(v84, v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v131, v131, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v82)));
    v137 = (uint32_t)v131;
    v138 = *(uint32_u *)(v122 + 1168);
    v139 = v_fmuladd32x4(v84, v_shuffle32x4(v131, v131, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v82)));
    v140 = *(uint32_u *)(v122 + 1176);
    v141 = v_fmuladd32x4(v84, v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v82)));
    v142 = *(uint32_u *)(v122 + 1172);
    v143 = *(uint128_t *)local_1d8;
    v144 = *(uint128_t *)&local_1d8[16];
    v145 = *(uint128_t *)&local_1d8[32];
    v146 = v_shuffle32x4(v144, v144, 2, 0, 5, 7);
    v147 = v_shuffle32x4(v144, v144, 1, 2, 4, 7);
    v148 = v_shuffle32x4(v143, v143, 1, 2, 4, 7);
    v149 = v_shuffle32x4(v143, v143, 2, 0, 5, 7);
    v150 = v_shuffle32x4(v145, v145, 2, 0, 5, 7);
    v151 = v_shuffle32x4(v145, v145, 1, 2, 4, 7);
    v152 = v_fmuladd32x4(v_fneg32x4(v147), v149, v_fmul32x4(v146, v148));
    v153 = v_fmuladd32x4(v_fneg32x4(v151), v146, v_fmul32x4(v150, v147));
    v154 = v_fmuladd32x4(v_fneg32x4(v148), v150, v_fmul32x4(v151, v149));
    v155 = *(uint32_u *)&local_1d8[56];
    v156 = v_shuffle32x4(v_fmul32x4(v152, v145), 0, 0, 1, 2, 7);
    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
    v159 = rcpps(v158);
    v160 = v_shuffle32x4(v154, 0, 0, 4, 1, 5);
    v161 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v159, v158, u128(0xbf800000bf800000, 0xbf800000bf800000))), v159, v159);
    v162 = v_shuffle32x4(v153, v152, 0, 4, 1, 5);
    v163 = *(uint32_u *)&local_1d8[52];
    v164 = v_shuffle32x4(v_shuffle32x4(v153, v152, 2, 6, 3, 7), v_shuffle32x4(v154, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v165 = v_shuffle32x4(v162, v160, 0, 4, 1, 5);
    v166 = v_shuffle32x4(v162, v160, 2, 6, 3, 7);
    v167 = *(uint32_u *)&local_1d8[48];
    v168 = v_fmul32x4(v165, v161);
    v169 = v_fmul32x4(v166, v161);
    v170 = v_fmul32x4(v164, v161);
    v171 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v164), v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v166, v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_fmul32x4(v165, v_shuffle32x4(v167, v167, 0, 0, 0, 0))))), v161);
    v172 = (uint32_t)v168;
    v173 = (uint32_t)v171;
    v174 = (uint32_t)v169;
    *(uint128_t *)local_248 = v_fmuladd32x4(v141, v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v168, v168, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v136)));
    v175 = (uint32_t)v170;
    *(uint128_t *)&local_248[16] = v_fmuladd32x4(v141, v_shuffle32x4(v169, v169, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v169, v169, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v136)));
    *(uint128_t *)&local_248[32] = v_fmuladd32x4(v141, v_shuffle32x4(v170, v170, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v170, v170, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v175, v175, 0, 0, 0, 0), v136)));
    *(uint128_t *)&local_248[48] = v_fmuladd32x4(v141, v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_fmuladd32x4(v136, v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fmuladd32x4(v82, v_shuffle32x4(v138, v138, 0, 0, 0, 0), v86))))));
    if (a2->f0x20_32 != 4) {
        local_1e8 = 0;
        sub_141878e80(a1, v1, a3, local_288, local_248, local_1d8, &local_1e8);
    }
    v176 = a6;
    v177 = (struct s_1418790a0_3 *)a5;
    if (a1->f0x745_8 == 255) {
        v178 = 0.0f;
    } else {
        v179 = (void *)a1 + (v2 << 2);
        v180 = *(float_u *)(v179 + 1664);
        v181 = *(float_u *)(v179 + 1652);
        if (!(v180 > 0.0f)) {
            v182 = 0.5f;
        } else if (!(1.0f > v180)) {
            v182 = -0.5f;
        } else {
            v182 = as_f32((uint32_t)as_u128(cosf(v180 * 3.1415927f))) * 0.5f;
        }
        v178 = (0.5f - v182) * v181;
    }
    v183 = *(uint128_t *)&local_288[48];
    local_1f8 = v15;
    local_208 = v183;
    sub_144cbdd00(a1, v1, a3, &local_208, &local_1f8, v178, v176);
    sub_1418790a0(a1, local_288, (uint16_t)a4, v177, 0x3f75c28f);
    return;
}

void sub_144cb9ba0(struct class_146720e30 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint16_t v1;
    uint64_t v2, v28, v138, v152;
    void *v3, *v6, *v11, *v13, *v19, *v153, *v276;
    struct s_1401d89d0_1 *v4;
    struct s_1453d8fb0_0 *v5;
    uint8_t v7, v33, v130, v131;
    struct s_144cb9ba0_32 *v8;
    struct s_144cb9ba0_33 *v9;
    struct s_144f64640_0 *v10;
    uint128_t v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v30, v31, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v142, v143, v144, v145, v146, v147, v149, v154, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191,
        v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207,
        v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223,
        v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239,
        v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255,
        v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271,
        v272, v273, v274, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289,
        v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305,
        v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321,
        v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337,
        v338, v339, v340, v341;
    struct s_144cb9ba0_34 *v29;
    struct s_144cb9ba0_35 *v32;
    struct s_144cb9ba0_38 *v129;
    struct s_144cb9ba0_39 *v132;
    uint32_t v133;
    struct s_144cb9ba0_40 *v134, *v135, *v137, *v140, *v141, *v148;
    struct s_144cb9ba0_43 *v136;
    float v139;
    struct s_144cb9ba0_36 *v150;
    struct s_144ec0a70_0 *v151;
    struct s_1418790a0_3 *v275;
    uint8_t local_438[128];
    uint8_t local_3b8[80];
    uint8_t local_368[64];
    uint8_t local_328[80];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[240];
    uint8_t local_188[24];
    uint8_t local_168[48];
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = a4 - 8;
    v2 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 1592;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return;
    }
    if (sub_1401d89d0(v3 + 128, v4) == 0) {
        return;
    }
    v5 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v6 = (void *)a1 + v1;
    v7 = *(uint8_t *)(v6 + 380);
    *(ptr_u *)&local_438[104] = a3;
    *(ptr_u *)&local_438[64] = a2;
    v8 = (struct s_144cb9ba0_32 *)sub_1453d8fb0(v5, 1);
    v9 = (struct s_144cb9ba0_33 *)sub_1453d8fb0(v5, 3);
    *(uint64_u *)&local_438[80] = a4;
    v10 = *(ptr_u *)&local_438[104];
    *(uint64_u *)&local_438[112] = sub_1453d8fb0(v5, (uint16_t)((a4 & 1) ^ 7));
    *(uint64_u *)local_278 = 0x3f800000;
    *(uint64_u *)&local_278[8] = 0;
    *(uint64_u *)&local_278[16] = 0x3f80000000000000;
    *(uint64_u *)&local_278[24] = 0;
    *(uint64_u *)&local_278[32] = 0;
    *(uint64_u *)&local_278[40] = 0x3f800000;
    *(uint128_t *)&local_278[48] = 0;
    *(uint64_u *)&local_278[64] = 0x3f800000;
    *(uint64_u *)&local_278[72] = 0;
    *(uint64_u *)&local_278[80] = 0x3f80000000000000;
    *(uint64_u *)&local_278[88] = 0;
    *(uint64_u *)&local_278[96] = 0;
    *(uint64_u *)&local_278[104] = 0x3f800000;
    *(uint128_t *)&local_278[112] = 0;
    *(uint64_u *)&local_278[128] = 0x3f800000;
    *(uint64_u *)&local_278[136] = 0;
    *(uint64_u *)&local_278[144] = 0x3f80000000000000;
    *(uint64_u *)&local_278[152] = 0;
    *(uint64_u *)&local_278[160] = 0;
    *(uint64_u *)&local_278[168] = 0x3f800000;
    *(uint128_t *)&local_278[176] = 0;
    *(uint64_u *)&local_278[192] = 0x3f800000;
    *(uint64_u *)&local_278[200] = 0;
    *(uint64_u *)&local_278[208] = 0x3f80000000000000;
    *(uint64_u *)&local_278[216] = 0;
    *(uint64_u *)&local_278[224] = 0;
    *(uint64_u *)&local_278[232] = 0x3f800000;
    *(uint128_t *)local_188 = 0;
    *(uint64_u *)&local_188[16] = 0;
    sub_14174fad0(a1, v1, local_278);
    v11 = (void *)a1 + ((uint32_t)v1 << 7);
    *(uint8_t *)&local_3b8[64] = v7;
    v12 = *(uint128_t *)(v7 != 5 ? (uint64_t)local_188 : (uint64_t)v11 + 1248);
    sub_145281cc0(v10, *(uint32_u *)((void *)v8 + ((uint64_t)((uint32_t)v8->f0x10_16 - 2) << 2) + 24), local_168);
    sub_144db6f00(v10, &local_138, v9->f0x18_32);
    v13 = (void *)a1 + ((uint32_t)v1 << 4);
    local_2b8 = *(uint128_t *)(v13 + 912);
    sub_14187b830(local_328, &local_2b8, 0);
    v14 = *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 1640);
    v15 = *(uint128_t *)local_168;
    v16 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)local_328);
    v17 = (uint32_t)v16;
    v18 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), *(uint128_u *)&local_168[16], v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0), local_138)));
    local_288 = v18;
    sub_141878d50(a1, v10, v1, &local_288);
    if ((a1->f0x74a_8 & 0x10) == 0) {
        v15 = u128(0x3f800000, 0x0);
    }
    v19 = v6 + 1864;
    if (*(uint8_t *)v19 == 0) {
        sub_144f64580(v10, *(uint32_u *)((void *)v8 + ((uint64_t)(uint32_t)((uint64_t)v8->f0x10_16 + 0xffffffff) << 2) + 24), local_3b8);
        v20 = *(uint128_t *)(v11 + 1232);
        v21 = *(uint128_t *)local_3b8;
        v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v23 = v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7));
        v24 = v_fmuladd32x4(v23, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v22, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
        v25 = v_fadd32x4(v24, v24);
        v26 = *(uint32_u *)&local_3b8[12];
        v27 = v_fadd32x4(v_fmuladd32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fadd32x4(v20, *(uint128_u *)&local_3b8[16])), v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v22)));
        v28 = *(uint64_u *)&local_438[80];
    } else {
        v28 = *(uint64_u *)&local_438[80];
        v29 = (struct s_144cb9ba0_34 *)sub_1453d8fb0(a1->f0x8_64, (uint16_t)(v28 - 2));
        v30 = *(uint128_t *)(v11 + 1232);
        sub_144db6f00(v10, &local_298, v29->f0x18_32);
        v27 = v_fadd32x4(v30, local_298);
    }
    v31 = v_fsub32x4(v18, v27);
    v32 = *(ptr_u *)&local_438[64];
    v33 = *(uint8_t *)&local_3b8[64];
    v34 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v36), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v31), 0x3f80000000000000);
    *(uint128_t *)local_328 = v38;
    *(uint128_t *)&local_328[16] = v38;
    *(uint128_t *)local_3b8 = *(uint128_t *)local_328;
    v39 = *(uint128_t *)local_3b8;
    v40 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
    v41 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v42 = v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_fmul32x4(v40, v_shuffle32x4(v15, v15, 1, 2, 4, 7)));
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
    *(uint128_t *)&local_3b8[16] = v47;
    v48 = v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v41));
    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48);
    *(uint128_t *)&local_3b8[32] = v53;
    v54 = v32->f0x10_32;
    v55 = v32->f0x14_32;
    v56 = v32->f0x18_32;
    v57 = v_fmuladd32x4(v53, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v27)));
    *(uint128_t *)&local_3b8[48] = v57;
    if (v33 != 4) {
        v58 = v32->f0x0_32;
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = *(uint128_t *)v32;
        *(uint128_t *)&local_438[80] = v12;
        if ((v_fcmp_une32x4(v59, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v61 = v_fmul32x4(v59, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v62 = (v61 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v63 = v_ftosi_rtz32x4(v_fadd32x4(v61, v62));
            v64 = v_sitof32x4(v63);
            v65 = v_fmuladd32x4(v64, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v59));
            v66 = v_fmul32x4(v65, v65);
            v67 = v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v65);
            v68 = v63 & u128(0x100000001, 0x100000001);
            v69 = v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v70 = v_select32x4(v_eq32x4(v68, 0), v67, v69);
            v71 = v_select32x4(v_sub32x4(0, v68), v67, v69);
            v72 = v_select32x4(v_eq32x4(v_sub32x4(v63, v_eq32x4(v62, v62)) & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000));
            v73 = v_select32x4(v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000));
            v74 = v_fmuladd32x4(v53, v73, v_fmul32x4(v47, v72));
            v53 = v_fmuladd32x4(v_fneg32x4(v47), v73, v_fmul32x4(v53, v72));
            *(uint128_t *)&local_3b8[16] = v74;
            *(uint128_t *)&local_3b8[32] = v53;
            v47 = v74;
        }
        v75 = v_shuffle32x4(v60, v60, 1, 1, 5, 5);
        if ((v_fcmp_une32x4(v75, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v76 = v_fmul32x4(v75, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v77 = (v76 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v78 = v_ftosi_rtz32x4(v_fadd32x4(v76, v77));
            v79 = v_sitof32x4(v78);
            v80 = v_fmuladd32x4(v79, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v79, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v75));
            v81 = v_fmul32x4(v80, v80);
            v82 = v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v83 = v_fmuladd32x4(v_fmul32x4(v81, v80), v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v80);
            v84 = v78 & u128(0x100000001, 0x100000001);
            v85 = v_select32x4(v_eq32x4(v84, 0), v83, v82);
            v86 = v_select32x4(v_sub32x4(0, v84), v83, v82);
            v87 = v_select32x4(v_eq32x4(v_sub32x4(v78, v_eq32x4(v77, v77)) & u128(0x200000002, 0x200000002), 0), v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000));
            v88 = v_select32x4(v_eq32x4(v78 & u128(0x200000002, 0x200000002), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000));
            v89 = v_fmuladd32x4(v53, v88, v_fmul32x4(v47, v87));
            v53 = v_fmuladd32x4(v_fneg32x4(v47), v88, v_fmul32x4(v53, v87));
            *(uint128_t *)&local_3b8[16] = v89;
            *(uint128_t *)&local_3b8[32] = v53;
            v47 = v89;
        }
        v90 = *(uint128_t *)(v11 + 1280);
        v12 = *(uint128_t *)&local_438[80];
        v91 = v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v90, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)));
        if ((~(v_fcmp_ole32x4(v_fadd32x4(v90, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), u128(0x3f80000000000000, 0x0)) & v91) & v_eq32x4(v91, v91)) != 0) {
            v92 = v_shuffle32x4(v53, v_shuffle32x4(v39, v47, 0, 5, 2, 3), 4, 5, 2, 3);
            v93 = v_shuffle32x4(v_shuffle32x4(v39, v47, 4, 5, 2, 3), v53, 0, 5, 2, 3);
            v94 = v_shuffle32x4(v93, v93, 1, 2, 4, 4);
            v95 = v_fadd32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 6), v_shuffle32x4(v92, v92, 1, 2, 4, 5));
            v96 = v_fadd32x4(v95, v_shuffle32x4(v92, v92, 0, 1, 6, 4));
            v97 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v92, v95), v96, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v98 = rsqrtps(v97);
            v99 = v_shuffle32x4(v_shuffle32x4(v47, v53, 4, 5, 2, 3), v39, 2, 0, 5, 4);
            v100 = v_fadd32x4(v94, v99);
            v101 = v_fsub32x4(v99, v94);
            v102 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v103 = v_shuffle32x4(v100, v101, 4, 1, 2, 3);
            v104 = v_shuffle32x4(v100, v101, 0, 5, 2, 3);
            v105 = (uint32_t)v102;
            v106 = (uint32_t)v39;
            v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
            v108 = v_shuffle32x4(v47, v47, 1, 1, 5, 5);
            v109 = v_shuffle32x4(v53, v53, 2, 2, 6, 6);
            v110 = (uint32_t)v_fcmp_olt32x4(0, v96);
            v111 = v_select32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v102, v102, 3, 3, 7, 7), v_shuffle32x4(v101, v97, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v108, v109) & v_fcmp_olt32x4(v107, v109), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v100, v101, 1, 0, 6, 6), v97, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v107, v108), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v104, v104, 1, 2), v97, 0, 5, 2, 3), v_shuffle32x4(v102, v102, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v103, v103, 0, 2, 5, 4), v97, 4, 1, 2, 3)))));
            v112 = (uint32_t)v111;
            v113 = v90 ^ u128(0x8000000080000000, 0x8000000080000000);
            v114 = v_shuffle32x4(v113, v90, 0, 5, 2, 7);
            v115 = v_shuffle32x4(v113, v90, 4, 1, 2, 7);
            v116 = v_fmuladd32x4(v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_shuffle32x4(v115, v115, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_shuffle64x2(v90, v113, 1, 2), v_fmuladd32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_shuffle32x4(v114, v114, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v111, v111, 3, 3, 7, 7), v90))));
            v117 = v_fadd32x4(v116, v116);
            v118 = v_shuffle32x4(v116, v116, 3, 3, 7, 7);
            v119 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
            v120 = v_shuffle32x4(v116, v116, 2, 0, 5, 7);
            v121 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
            v122 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
            v123 = v_fmuladd32x4(v120, v117, v_fmul32x4(v121, v118));
            v124 = v_fmuladd32x4(v_fneg32x4(v118), v122, v_fmul32x4(v119, v117));
            v125 = v_fmuladd32x4(v_fneg32x4(v122), v120, v_fneg32x4(v_fmuladd32x4(v119, v121, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v53 = v_shuffle32x4(v125, v_shuffle32x4(v123, v124, 0, 5, 2, 3), 4, 5, 2, 3);
            v39 = v_shuffle32x4(v124, v_shuffle32x4(v125, v123, 0, 5, 2, 3), 4, 5, 2, 3);
            v47 = v_shuffle32x4(v123, v_shuffle32x4(v124, v125, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)local_3b8 = v39;
            *(uint128_t *)&local_3b8[16] = v47;
            *(uint128_t *)&local_3b8[32] = v53;
        }
        v126 = v_fadd32x4(v12, v_shuffle32x4(v_fsub32x4(*(uint128_t *)&local_278[176], v12), 0, 4, 5, 2, 7));
        v127 = (uint32_t)v126;
        v128 = v_fadd32x4(v57, v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v47, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v127, v127, 0, 0, 0, 0))))));
        *(uint128_t *)&local_3b8[48] = v128;
        v129 = *(ptr_u *)v2;
        if (v129 == NULL) {
            sub_145281cc0(v10, *(uint32_u *)(*(uint64_u *)&local_438[112] + 24), local_368);
            v130 = 1;
            v131 = 0;
        } else {
            v132 = (struct s_144cb9ba0_39 *)sub_1450976f0(v129->f0x20_64, v129->f0x70_64);
            if (v132 == NULL) {
                sub_145281cc0(v10, *(uint32_u *)(*(uint64_u *)&local_438[112] + 24), local_368);
                v130 = 1;
                v131 = 0;
            } else {
                v133 = *(uint32_u *)(v132->f0x10_64 + 840) & 0x410;
                if (v133 != 1040) {
                    if (v33 != 5) {
                        v131 = 0;
                        sub_145281cc0(*(uint64_u *)&local_438[104], *(uint32_u *)(*(uint64_u *)&local_438[112] + 24), local_368);
                        v134 = (struct s_144cb9ba0_40 *)v132->f0x10_64;
                        v130 = (v134->f0x348_32 & 0x410) == 16;
                    } else if (v133 != 16) {
                        v131 = 0;
                        sub_145281cc0(*(uint64_u *)&local_438[104], *(uint32_u *)(*(uint64_u *)&local_438[112] + 24), local_368);
                        v135 = (struct s_144cb9ba0_40 *)v132->f0x10_64;
                        v130 = (v135->f0x348_32 & 0x410) == 16;
                    } else {
                        v136 = (struct s_144cb9ba0_43 *)a1->f0x40_64;
                        if (v136 == NULL) {
                            v131 = 0;
                            sub_145281cc0(*(uint64_u *)&local_438[104], *(uint32_u *)(*(uint64_u *)&local_438[112] + 24), local_368);
                            v137 = (struct s_144cb9ba0_40 *)v132->f0x10_64;
                            v130 = (v137->f0x348_32 & 0x410) == 16;
                        } else {
                            *(uint64_u *)local_368 = 0;
                            *(uint64_u *)&local_368[16] = 0;
                            sub_1403092b0(v136->f0xe0_64, local_368);
                            v138 = (uint16_t)v28 != 9;
                            v139 = *(float_u *)(local_438 + (v138 << 2) + 208);
                            if (v139 != 0.0f && *(uint8_t *)(local_438 + v138 + 230) != 0) {
                                v131 = 0;
                                sub_145281cc0(*(uint64_u *)&local_438[104], *(uint32_u *)(*(uint64_u *)&local_438[112] + 24), local_368);
                                v140 = (struct s_144cb9ba0_40 *)v132->f0x10_64;
                                v130 = (v140->f0x348_32 & 0x410) == 16;
                            } else {
                                v131 = 1;
                                sub_145281cc0(*(uint64_u *)&local_438[104], *(uint32_u *)(*(uint64_u *)&local_438[112] + 24), local_368);
                                v141 = (struct s_144cb9ba0_40 *)v132->f0x10_64;
                                v130 = (v141->f0x348_32 & 0x410) == 16;
                            }
                        }
                    }
                } else {
                    v142 = v_fsub32x4(*(uint128_t *)&local_278[48], v12);
                    v143 = v_fmul32x4(v142, v142);
                    v144 = (uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                    v145 = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
                    v146 = rsqrtps(v145);
                    v147 = *(uint32_u *)&g_14abbcec8;
                    *(uint128_t *)&local_3b8[48] = v_fmuladd32x4(v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v145) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146), v145), v_shuffle32x4(v147, v147, 0, 0, 0, 0)), *(uint128_u *)&local_328[16], v128);
                    v131 = 0;
                    sub_145281cc0(*(uint64_u *)&local_438[104], *(uint32_u *)(*(uint64_u *)&local_438[112] + 24), local_368);
                    v148 = (struct s_144cb9ba0_40 *)v132->f0x10_64;
                    v130 = (v148->f0x348_32 & 0x410) == 16;
                }
            }
        }
        v149 = *(uint128_t *)&local_278[112];
        local_2d8 = *(uint128_t *)&local_368[48];
        local_2c8 = v149;
        sub_144cbdb10(a1, local_3b8, &local_2c8, &local_2d8, v131, v130);
        v57 = *(uint128_t *)&local_3b8[48];
        v10 = *(ptr_u *)&local_438[104];
    } else {
        v150 = *(ptr_u *)&local_188[16];
        if (v150 != NULL) {
            v151 = (struct s_144ec0a70_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v150);
            v152 = sub_1405fb4b0(*(uint64_u *)(sub_144eaa5a0(v150->f0x9c_32) + 832), 0x8e692ed8);
            if ((int32_t)v152 >= 0) {
                *(uint128_t *)&local_438[80] = v12;
                sub_144ec0a70(v151, (uint32_t)v152, local_368);
                v153 = *(ptr_u *)&local_438[64];
                *(uint64_u *)&local_3b8[64] = 0x100000001;
                *(uint64_u *)&local_3b8[72] = 0x100000001;
                *(uint64_u *)&local_438[112] = 0x200000002;
                *(uint64_u *)&local_438[120] = 0x200000002;
                v154 = *(uint128_t *)local_368;
                v155 = *(uint128_t *)&local_368[16];
                v156 = v_fmul32x4(v154, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
                v157 = *(uint32_u *)v153;
                v158 = v_shuffle32x4(v157, v157, 0, 0, 0, 0);
                v159 = v_fmuladd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v154, v_fmul32x4(v155, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)));
                v160 = *(uint128_t *)v153;
                if ((v_fcmp_une32x4(v158, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v161 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                } else {
                    *(uint128_t *)&local_328[32] = v160;
                    *(uint128_t *)&local_328[64] = v155;
                    *(uint64_u *)&local_438[64] = 0x3f8000003f800000;
                    *(uint64_u *)&local_438[72] = 0x3f8000003f800000;
                    *(uint128_t *)&local_328[48] = v156;
                    v162 = v_fmul32x4(u128(0xbf22f983bf22f983, 0xbf22f983bf22f983), v158);
                    v163 = v_ftosi_rtz32x4(v_fadd32x4(v162, (v162 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v164 = v_sitof32x4(v163);
                    v165 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v164, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v164), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v158)));
                    v166 = v_fmul32x4(v165, v165);
                    v167 = v_fmuladd32x4(v166, v_fmuladd32x4(v166, v_fmuladd32x4(v166, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v168 = v_fmuladd32x4(v_fmul32x4(v166, v165), v_fmuladd32x4(v166, v_fmuladd32x4(v166, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v165);
                    v169 = v163 & *(uint128_u *)&local_3b8[64];
                    v170 = v_select32x4(v_eq32x4(v169, 0), v168, v167);
                    v171 = v_select32x4(v_sub32x4(0, v169), v168, v167);
                    v172 = v_select32x4(v_eq32x4(v163 & u128(0x200000002, 0x200000002), 0), v170, v170 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v160 = *(uint128_t *)&local_328[32];
                    v156 = *(uint128_t *)&local_328[48];
                    v173 = v_select32x4(v_eq32x4(v_sub32x4(v163, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v171, v171 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v174 = *(uint128_t *)&local_368[32];
                    v161 = *(uint128_t *)&local_438[64];
                    *(uint128_t *)&local_368[32] = v_fmuladd32x4(v_fneg32x4(v159), v172, v_fmul32x4(v173, v174));
                    v155 = *(uint128_t *)&local_328[64];
                    v159 = v_fmuladd32x4(v174, v172, v_fmul32x4(v159, v173));
                }
                v175 = v_shuffle32x4(v160, v160, 1, 1, 5, 5);
                *(uint128_t *)&local_438[64] = v_fmuladd32x4(v155, v161, v156);
                if ((v_fcmp_une32x4(v175, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v176 = *(uint128_t *)&local_368[32];
                } else {
                    v177 = v_fmul32x4(v175, u128(0xbf22f983bf22f983, 0xbf22f983bf22f983));
                    v178 = v_ftosi_rtz32x4(v_fadd32x4(v177, (v177 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v179 = v_sitof32x4(v178);
                    v180 = v_fmuladd32x4(v179, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v179), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v175)));
                    v181 = v_fmul32x4(v180, v180);
                    v182 = v_fmuladd32x4(v181, v_fmuladd32x4(v181, v_fmuladd32x4(v181, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v183 = *(uint128_t *)&local_438[112];
                    v184 = v_fmuladd32x4(v_fmul32x4(v181, v180), v_fmuladd32x4(v181, v_fmuladd32x4(v181, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v180);
                    v185 = v178 & *(uint128_u *)&local_3b8[64];
                    v186 = v_select32x4(v_eq32x4(v185, 0), v184, v182);
                    v187 = v_select32x4(v_sub32x4(0, v185), v184, v182);
                    v188 = v186 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v189 = v_select32x4(v_eq32x4(v178 & v183, 0), v186, v188);
                    v190 = v_select32x4(v_eq32x4(v_sub32x4(v178, v_eq32x4(v188, v188)) & v183, 0), v187, v187 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v191 = *(uint128_t *)&local_368[32];
                    v176 = v_fmuladd32x4(v_fneg32x4(v159), v189, v_fmul32x4(v190, v191));
                    v159 = v_fmuladd32x4(v191, v189, v_fmul32x4(v159, v190));
                }
                sub_144ec0a70(v151, 0, local_128);
                v192 = *(uint128_t *)&local_438[64];
                v193 = v_shuffle32x4(v159, v159, 2, 0, 5, 7);
                v194 = v_shuffle32x4(v176, v176, 2, 0, 5, 7);
                v195 = v_shuffle32x4(v176, v176, 1, 2, 4, 7);
                *(uint64_u *)&local_438[64] = 0x8000000080000000;
                *(uint64_u *)&local_438[72] = 0x8000000080000000;
                v196 = v_shuffle32x4(v192, v192, 1, 2, 4, 7);
                v197 = v_shuffle32x4(v192, v192, 2, 0, 5, 7);
                v198 = v_shuffle32x4(v159, v159, 1, 2, 4, 7);
                v199 = v_fmuladd32x4(v_fneg32x4(v198), v197, v_fmul32x4(v196, v193));
                v200 = v_fmuladd32x4(v_fneg32x4(v195), v193, v_fmul32x4(v198, v194));
                v201 = v_fmuladd32x4(v_fneg32x4(v196), v194, v_fmul32x4(v195, v197));
                v202 = v_shuffle32x4(v_fmul32x4(v199, v176), 0, 0, 1, 2, 7);
                v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                v205 = rcpps(v204);
                v206 = v_shuffle32x4(v201, 0, 0, 4, 1, 5);
                v207 = *(uint32_u *)&local_128[36];
                v208 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v204, v205, u128(0xbf800000bf800000, 0xbf800000bf800000))), v205, v205) & v_fcmp_une32x4(v204, v204 ^ u128(0x8000000080000000, 0x8000000080000000));
                v209 = v_shuffle32x4(v200, v199, 0, 4, 1, 5);
                v210 = *(uint32_u *)&local_128[4];
                v211 = v_fmul32x4(v208, v_shuffle32x4(v209, v206, 2, 6, 3, 7));
                v212 = *(uint32_u *)local_128;
                v213 = v_fmul32x4(v208, v_shuffle32x4(v209, v206, 0, 4, 1, 5));
                v214 = *(uint32_u *)&local_128[16];
                v215 = *(uint32_u *)&local_128[20];
                v216 = *(uint32_u *)&local_128[32];
                v217 = v_fsub32x4(*(uint128_t *)&local_128[48], *(uint128_u *)&local_368[48]);
                v218 = (uint32_t)v217;
                v219 = *(uint32_u *)&local_128[8];
                v220 = v_fmul32x4(v208, v_shuffle32x4(v_shuffle32x4(v200, v199, 2, 6, 3, 7), v_shuffle32x4(v201, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v221 = v_fmuladd32x4(v220, v_shuffle32x4(v217, v217, 2, 2, 6, 6), v_fmuladd32x4(v211, v_shuffle32x4(v217, v217, 1, 1, 5, 5), v_fmul32x4(v213, v_shuffle32x4(v218, v218, 0, 0, 0, 0))));
                v222 = v_fmuladd32x4(v220, v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_fmuladd32x4(v211, v_shuffle32x4(v210, v210, 0, 0, 0, 0), v_fmul32x4(v213, v_shuffle32x4(v212, v212, 0, 0, 0, 0))));
                v223 = *(uint32_u *)&local_128[24];
                v224 = (uint32_t)v222;
                v225 = v_fmuladd32x4(v220, v_shuffle32x4(v223, v223, 0, 0, 0, 0), v_fmuladd32x4(v211, v_shuffle32x4(v215, v215, 0, 0, 0, 0), v_fmul32x4(v213, v_shuffle32x4(v214, v214, 0, 0, 0, 0))));
                v226 = *(uint32_u *)&local_128[40];
                v227 = v_fmuladd32x4(v220, v_shuffle32x4(v226, v226, 0, 0, 0, 0), v_fmuladd32x4(v211, v_shuffle32x4(v207, v207, 0, 0, 0, 0), v_fmul32x4(v213, v_shuffle32x4(v216, v216, 0, 0, 0, 0))));
                v228 = (uint32_t)v225;
                v229 = v_fmuladd32x4(v53, v_shuffle32x4(v222, v222, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v222, v222, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v224, v224, 0, 0, 0, 0))));
                v230 = (uint32_t)v221;
                *(uint128_t *)local_3b8 = v229;
                v231 = v_fmuladd32x4(v53, v_shuffle32x4(v225, v225, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v225, v225, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v228, v228, 0, 0, 0, 0))));
                v232 = (uint32_t)v227;
                *(uint128_t *)&local_3b8[16] = v231;
                v233 = v_fmuladd32x4(v53, v_shuffle32x4(v227, v227, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v227, v227, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v232, v232, 0, 0, 0, 0))));
                *(uint128_t *)&local_3b8[32] = v233;
                v234 = *(uint128_t *)(v11 + 1280);
                v235 = v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v234));
                if ((~(v235 & v_fcmp_ole32x4(v_fadd32x4(v234, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), u128(0x3f80000000000000, 0x0))) & v_eq32x4(v235, v235)) != 0) {
                    v236 = v_shuffle32x4(v233, v_shuffle32x4(v229, v231, 0, 5, 2, 3), 4, 5, 2, 3);
                    v237 = v_shuffle32x4(v_shuffle32x4(v229, v231, 4, 5, 2, 3), v233, 0, 5, 2, 3);
                    v238 = v_shuffle32x4(v237, v237, 1, 2, 4, 4);
                    v239 = v_fadd32x4(v_shuffle32x4(v236, v236, 2, 0, 5, 6), v_shuffle32x4(v236, v236, 1, 2, 4, 5));
                    v240 = v_fadd32x4(v239, v_shuffle32x4(v236, v236, 0, 1, 6, 4));
                    v241 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v236, v239), v240, 0, 1, 2, 7));
                    v242 = rsqrtps(v241);
                    v243 = v_shuffle32x4(v231, v231, 1, 1, 5, 5);
                    v244 = v_shuffle32x4(v233, v233, 2, 2, 6, 6);
                    v245 = v_shuffle32x4(v_shuffle32x4(v231, v233, 4, 5, 2, 3), v229, 2, 0, 5, 4);
                    v246 = (uint32_t)v229;
                    v247 = v_shuffle32x4(v246, v246, 0, 0, 0, 0);
                    v248 = v_fadd32x4(v245, v238);
                    v249 = v_fsub32x4(v245, v238);
                    v250 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v242, v242), v241), u128(0x3f0000003f000000, 0x3f0000003f000000)), v242, v242), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v251 = v_shuffle32x4(v248, v249, 4, 1, 2, 3);
                    v252 = v_shuffle32x4(v248, v249, 0, 5, 2, 3);
                    v253 = (uint32_t)v250;
                    v254 = (uint32_t)v_fcmp_olt32x4(0, v240);
                    v255 = v_select32x4(v_shuffle32x4(v254, v254, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v250, v250, 3, 3, 7, 7), v_shuffle32x4(v249, v241, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v247, v244) & v_fcmp_olt32x4(v243, v244), v_fmul32x4(v_shuffle32x4(v250, v250, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v248, v249, 1, 0, 6, 6), v241, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v247, v243), v_fmul32x4(v_shuffle32x4(v250, v250, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v252, v252, 1, 2), v241, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v253, v253, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v251, v251, 0, 2, 5, 4), v241, 4, 1, 2, 3)))));
                    v256 = v234 ^ *(uint128_u *)&local_438[64];
                    v257 = (uint32_t)v255;
                    v258 = v_shuffle32x4(v256, v234, 0, 5, 2, 7);
                    v259 = v_shuffle32x4(v256, v234, 4, 1, 2, 7);
                    v260 = v_fmuladd32x4(v_shuffle32x4(v255, v255, 2, 2, 6, 6), v_shuffle32x4(v259, v259, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v255, v255, 1, 1, 5, 5), v_shuffle64x2(v234, v256, 1, 2), v_fmuladd32x4(v_shuffle32x4(v257, v257, 0, 0, 0, 0), v_shuffle32x4(v258, v258, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v255, v255, 3, 3, 7, 7), v234))));
                    v261 = v_fadd32x4(v260, v260);
                    v262 = v_shuffle32x4(v260, v260, 3, 3, 7, 7);
                    v263 = v_shuffle32x4(v260, v260, 1, 2, 4, 7);
                    v264 = v_shuffle32x4(v260, v260, 2, 0, 5, 7);
                    v265 = v_shuffle32x4(v261, v261, 1, 2, 4, 7);
                    v266 = v_shuffle32x4(v261, v261, 2, 0, 5, 7);
                    v267 = v_fmuladd32x4(v264, v261, v_fmul32x4(v265, v262));
                    v268 = v_fmuladd32x4(v_fneg32x4(v262), v266, v_fmul32x4(v263, v261));
                    v269 = v_fmuladd32x4(v_fneg32x4(v266), v264, v_fneg32x4(v_fmuladd32x4(v263, v265, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    *(uint128_t *)local_3b8 = v_shuffle32x4(v268, v_shuffle32x4(v269, v267, 0, 5, 2, 3), 4, 5, 2, 3);
                    *(uint128_t *)&local_3b8[16] = v_shuffle32x4(v267, v_shuffle32x4(v268, v269, 0, 5, 2, 3), 4, 5, 2, 3);
                    *(uint128_t *)&local_3b8[32] = v_shuffle32x4(v269, v_shuffle32x4(v267, v268, 0, 5, 2, 3), 4, 5, 2, 3);
                }
                v270 = v_shuffle32x4(v_fmul32x4(v221, v221), 0, 0, 1, 2, 7);
                v271 = v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7));
                v272 = v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7));
                v273 = rsqrtps(v272);
                v57 = v_fmuladd32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v272), v_fmuladd32x4(v272, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v273, v273), v272), u128(0x3f0000003f000000, 0x3f0000003f000000))), v273, v_fneg32x4(v273)), u128(0x3f59999a3f59999a, 0x3f59999a3f59999a)), u128(0x3f59999a3f59999a, 0x3f59999a3f59999a)), 0), *(uint128_u *)&local_328[16], v_fmuladd32x4(v53, v_shuffle32x4(v221, v221, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v221, v221, 1, 1, 5, 5), v_fmuladd32x4(v39, v_shuffle32x4(v230, v230, 0, 0, 0, 0), v57))));
                v12 = *(uint128_t *)&local_438[80];
                *(uint128_t *)&local_3b8[48] = v57;
            }
        }
    }
    v274 = *(uint128_t *)&local_278[16];
    v275 = (struct s_1418790a0_3 *)a5;
    v276 = (void *)a1 + ((uint32_t)v1 << 5);
    v277 = *(uint128_t *)(v276 + 1152);
    v278 = *(uint32_u *)(v276 + 1164);
    v279 = v_shuffle32x4(v278, v278, 0, 0, 0, 0);
    v280 = v_fadd32x4(v277, v277);
    v281 = v_shuffle32x4(v277, v277, 1, 2, 4, 7);
    v282 = v_shuffle32x4(v277, v277, 2, 0, 5, 7);
    v283 = v_shuffle32x4(v280, v280, 1, 2, 4, 7);
    v284 = v_shuffle32x4(v280, v280, 2, 0, 5, 7);
    v285 = v_fmuladd32x4(v282, v280, v_fmul32x4(v283, v279));
    v286 = v_fmuladd32x4(v_fneg32x4(v279), v284, v_fmul32x4(v281, v280));
    v287 = v_fmuladd32x4(v_fneg32x4(v284), v282, v_fneg32x4(v_fmuladd32x4(v281, v283, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v288 = v_shuffle32x4(v286, v_shuffle32x4(v287, v285, 0, 5, 2, 3), 4, 5, 2, 3);
    v289 = v_shuffle32x4(v285, v_shuffle32x4(v286, v287, 0, 5, 2, 3), 4, 5, 2, 3);
    v290 = v_shuffle32x4(v287, v_shuffle32x4(v285, v286, 0, 5, 2, 3), 4, 5, 2, 3);
    v291 = v_shuffle32x4(v288, v288, 1, 2, 4, 7);
    v292 = v_shuffle32x4(v289, v289, 2, 0, 5, 7);
    v293 = v_shuffle32x4(v288, v288, 2, 0, 5, 7);
    v294 = v_shuffle32x4(v289, v289, 1, 2, 4, 7);
    v295 = v_shuffle32x4(v290, v290, 1, 2, 4, 7);
    v296 = v_shuffle32x4(v290, v290, 2, 0, 5, 7);
    v297 = v_fmuladd32x4(v_fneg32x4(v294), v293, v_fmul32x4(v291, v292));
    v298 = v_fmuladd32x4(v_fneg32x4(v291), v296, v_fmul32x4(v295, v293));
    v299 = v_fmuladd32x4(v_fneg32x4(v295), v292, v_fmul32x4(v296, v294));
    v300 = *(uint32_u *)(v276 + 1172);
    v301 = *(uint128_t *)local_278;
    v302 = v_shuffle32x4(v_fmul32x4(v297, v290), 0, 0, 1, 2, 7);
    v303 = v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7));
    v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
    v305 = rcpps(v304);
    v306 = v_shuffle32x4(v299, v297, 0, 4, 1, 5);
    v307 = *(uint32_u *)(v276 + 1176);
    v308 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v305, v304, u128(0xbf800000bf800000, 0xbf800000bf800000))), v305, v305);
    v309 = v_shuffle32x4(v298, 0, 0, 4, 1, 5);
    v310 = v_shuffle32x4(v_shuffle32x4(v299, v297, 2, 6, 3, 7), v_shuffle32x4(v298, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v311 = v_shuffle32x4(v306, v309, 0, 4, 1, 5);
    v312 = v_shuffle32x4(v306, v309, 2, 6, 3, 7);
    v313 = *(uint32_u *)(v276 + 1168);
    v314 = v_fmul32x4(v311, v308);
    v315 = v_fmul32x4(v310, v308);
    v316 = v_fmul32x4(v312, v308);
    v317 = (uint32_t)v314;
    v318 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v310), v_shuffle32x4(v307, v307, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v312, v_shuffle32x4(v300, v300, 0, 0, 0, 0), v_fmul32x4(v311, v_shuffle32x4(v313, v313, 0, 0, 0, 0))))), v308);
    v319 = *(uint128_t *)&local_278[32];
    v320 = v_fmuladd32x4(v319, v_shuffle32x4(v314, v314, 2, 2, 6, 6), v_fmuladd32x4(v274, v_shuffle32x4(v314, v314, 1, 1, 5, 5), v_fmul32x4(v301, v_shuffle32x4(v317, v317, 0, 0, 0, 0))));
    v321 = (uint32_t)v316;
    v322 = v_fmuladd32x4(v319, v_shuffle32x4(v316, v316, 2, 2, 6, 6), v_fmuladd32x4(v274, v_shuffle32x4(v316, v316, 1, 1, 5, 5), v_fmul32x4(v301, v_shuffle32x4(v321, v321, 0, 0, 0, 0))));
    v323 = (uint32_t)v315;
    v324 = (uint32_t)v318;
    v325 = (uint32_t)v320;
    v326 = v_fmuladd32x4(v319, v_shuffle32x4(v315, v315, 2, 2, 6, 6), v_fmuladd32x4(v274, v_shuffle32x4(v315, v315, 1, 1, 5, 5), v_fmul32x4(v301, v_shuffle32x4(v323, v323, 0, 0, 0, 0))));
    v327 = *(uint128_t *)local_3b8;
    v328 = v_fmuladd32x4(v319, v_shuffle32x4(v318, v318, 2, 2, 6, 6), v_fmuladd32x4(v274, v_shuffle32x4(v318, v318, 1, 1, 5, 5), v_fmuladd32x4(v301, v_shuffle32x4(v324, v324, 0, 0, 0, 0), *(uint128_u *)&local_278[48])));
    v329 = *(uint128_t *)&local_3b8[16];
    v330 = *(uint128_t *)&local_3b8[32];
    v331 = (uint32_t)v322;
    *(uint128_t *)local_368 = v_fmuladd32x4(v330, v_shuffle32x4(v320, v320, 2, 2, 6, 6), v_fmuladd32x4(v329, v_shuffle32x4(v320, v320, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v325, v325, 0, 0, 0, 0), v327)));
    v332 = (uint32_t)v326;
    *(uint128_t *)&local_368[16] = v_fmuladd32x4(v330, v_shuffle32x4(v322, v322, 2, 2, 6, 6), v_fmuladd32x4(v329, v_shuffle32x4(v322, v322, 1, 1, 5, 5), v_fmul32x4(v327, v_shuffle32x4(v331, v331, 0, 0, 0, 0))));
    v333 = (uint32_t)v328;
    *(uint128_t *)&local_368[32] = v_fmuladd32x4(v330, v_shuffle32x4(v326, v326, 2, 2, 6, 6), v_fmuladd32x4(v329, v_shuffle32x4(v326, v326, 1, 1, 5, 5), v_fmul32x4(v327, v_shuffle32x4(v332, v332, 0, 0, 0, 0))));
    v334 = *(uint128_t *)local_328;
    v335 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v336 = v_fadd32x4(v_shuffle32x4(v335, v335, 0, 2, 4, 6), v_shuffle32x4(v335, v335, 1, 3, 5, 7));
    *(uint128_t *)&local_368[48] = v_fmuladd32x4(v330, v_shuffle32x4(v328, v328, 2, 2, 6, 6), v_fmuladd32x4(v329, v_shuffle32x4(v328, v328, 1, 1, 5, 5), v_fmuladd32x4(v327, v_shuffle32x4(v333, v333, 0, 0, 0, 0), v57)));
    v337 = *(uint128_t *)(v13 + 704);
    v338 = v_fadd32x4(v_shuffle32x4(v336, v336, 0, 2, 4, 6), v_shuffle32x4(v336, v336, 1, 3, 5, 7));
    v339 = rsqrtps(v338);
    local_2a8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v338) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v339, v339), v338), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v339, v339), v338);
    sub_141878e80(a1, v1, v10, local_368, local_3b8, local_278, &local_2a8);
    if (*(uint8_t *)v19 == 0) {
        v340 = v_shuffle32x4(v_fmul32x4(v337, v334), 0, 0, 1, 2, 7);
        v341 = v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7));
        *(uint128_t *)&local_368[48] = v_fmuladd32x4(v334, v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7)), *(uint128_u *)&local_368[48]);
    }
    sub_1418790a0(a1, local_368, (uint16_t)v28, v275, 0x3f7ae148);
    return;
}

void sub_144cbb400(struct class_146720e30 *a1, void *a2, struct s_144cbb400_2 *a3, uint32_t a4, uint64_t a5)
{
    uint16_t v1, v27, v438;
    void *v2, *v4, *v16, *v18, *v20, *v35, *v37, *v404, *v456, *v496;
    struct s_1401d89d0_1 *v3;
    uint64_t v5, v19, v29, v33, v246, v247, v248, v249, v250, v259, v271, v279, v280, v282, v284, v289,
        v293, v294, v295, v298, v440;
    struct s_1453d8fb0_0 *v6;
    struct s_144cbb400_33 *v7;
    struct s_144cbb400_34 *v8;
    struct s_144cbb400_35 *v9;
    uint32_t v10, v13, v195, v196, v198, v254, v255, v256, v257;
    int32_t v11;
    struct s_144f64640_0 *v12;
    struct s_144f64640_0 *v14;
    struct s_144cbb400_36 *v15;
    uint128_t v17, v21, v22, v23, v24, v25, v28, v32, v34, v36, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236,
        v237, v238, v239, v240, v241, v242, v243, v244, v245, v252, v260, v261, v262, v263, v264, v265,
        v266, v267, v268, v269, v270, v272, v273, v274, v275, v276, v277, v278, v281, v283, v285, v286,
        v287, v288, v290, v291, v292, v296, v297, v300, v301, v302, v303, v304, v305, v306, v307, v308,
        v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324,
        v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340,
        v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356,
        v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372,
        v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388,
        v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v399, v400, v402, v403, v405, v406,
        v407, v408, v409, v410, v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422,
        v423, v424, v425, v426, v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v442,
        v443, v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v457, v458, v459,
        v460, v461, v462, v463, v464, v465, v466, v467, v468, v469, v470, v471, v472, v473, v474, v475,
        v476, v477, v478, v479, v480, v481, v482, v483, v484, v485, v486, v487, v488, v489, v490, v491,
        v492, v493, v494, v495, v497, v498, v499, v500, v501, v502, v503, v504, v505, v506, v507, v508,
        v509, v510, v511, v512, v513, v514, v515, v516, v517, v518, v519, v520, v521, v522, v523, v524,
        v525, v526, v527, v528, v529, v530, v531, v532, v533, v534, v535, v536, v537, v538, v539, v540,
        v541, v542, v543, v544, v545, v546, v547, v548, v549, v550, v551, v552, v553, v554, v555, v556;
    struct class_146720e30 *v26;
    bool v30, v77, v197, v299;
    struct s_144cbb400_38 *v31;
    v256_t v194, v401;
    uint8_t v251, v253;
    struct s_144cbb400_39 *v258;
    struct class_146720e30 *v439;
    struct s_144f64b10_0 *v441;
    uint8_t local_788[88];
    uint32_t local_730;
    uint8_t local_72c[84];
    uint8_t local_6d8[112];
    uint8_t local_668[144];
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint8_t local_588[64];
    uint8_t local_548[160];
    uint8_t local_4a8[32];
    uint8_t local_488[32];
    uint8_t local_468[72];
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint8_t local_3a8[64];
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[64];
    uint8_t local_2f8[64];
    uint8_t local_2b8[64];
    uint8_t local_278[264];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = a4 - 8;
    v2 = *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 1592);
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (sub_1401d89d0(v2 + 128, v3) == 0) {
        return;
    }
    v4 = (void *)a3->f0x8_64;
    *(ptr_u *)&local_72c[76] = a2;
    v5 = *(uint64_u *)(sub_144e15690(v4) + 64);
    v6 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    *(uint32_u *)&local_72c[20] = (uint64_t)v1 * 3;
    *(uint64_u *)&local_72c[52] = v5;
    *(uint64_u *)&local_668[16] = *(uint8_t *)((void *)a1 + v1 + 380);
    v7 = (struct s_144cbb400_33 *)sub_1453d8fb0(v6, 1);
    *(ptr_u *)&local_788[72] = a1;
    *(uint64_u *)&local_788[80] = a4;
    v8 = (struct s_144cbb400_34 *)sub_1453d8fb0(v6, (uint16_t)(a4 - 2));
    *(ptr_u *)&local_788[64] = a3;
    v9 = (struct s_144cbb400_35 *)sub_1453d8fb0(v6, 3);
    v10 = v8->f0x1c_32;
    v11 = v8->f0x18_32;
    v12 = *(ptr_u *)&local_788[64];
    *(uint32_u *)local_72c = v10;
    v13 = v8->f0x20_32;
    local_730 = v13;
    sub_145281cc0(v12, (uint32_t)v11, local_338);
    sub_145281cc0(*(uint64_u *)&local_788[64], v10, local_2f8);
    v14 = *(ptr_u *)&local_788[64];
    v15 = *(ptr_u *)&local_788[64];
    *(ptr_u *)&local_668[24] = local_2b8;
    sub_145281cc0(v14, v13, local_2b8);
    v16 = *(ptr_u *)&local_788[72];
    *(uint64_u *)local_278 = 0x3f800000;
    *(uint64_u *)&local_278[8] = 0;
    *(uint64_u *)&local_278[16] = 0x3f80000000000000;
    *(uint64_u *)&local_278[24] = 0;
    *(uint64_u *)&local_278[32] = 0;
    *(uint64_u *)&local_278[40] = 0x3f800000;
    *(uint128_t *)&local_278[48] = 0;
    *(uint64_u *)&local_278[64] = 0x3f800000;
    *(uint64_u *)&local_278[72] = 0;
    *(uint64_u *)&local_278[80] = 0x3f80000000000000;
    *(uint64_u *)&local_278[88] = 0;
    *(uint64_u *)&local_278[96] = 0;
    *(uint64_u *)&local_278[104] = 0x3f800000;
    *(uint128_t *)&local_278[112] = 0;
    *(uint64_u *)&local_278[128] = 0x3f800000;
    *(uint64_u *)&local_278[136] = 0;
    *(uint64_u *)&local_278[144] = 0x3f80000000000000;
    *(uint64_u *)&local_278[152] = 0;
    *(uint64_u *)&local_278[160] = 0;
    *(uint64_u *)&local_278[168] = 0x3f800000;
    *(uint128_t *)&local_278[176] = 0;
    *(uint64_u *)&local_278[192] = 0x3f800000;
    *(uint64_u *)&local_278[200] = 0;
    *(uint64_u *)&local_278[208] = 0x3f80000000000000;
    *(uint64_u *)&local_278[216] = 0;
    *(uint64_u *)&local_278[224] = 0;
    *(uint64_u *)&local_278[232] = 0x3f800000;
    *(uint64_u *)&local_668[96] = 0;
    *(uint64_u *)&local_668[104] = 0x3f800000;
    *(uint128_t *)&local_278[240] = 0;
    *(uint64_u *)&local_278[256] = 0;
    sub_14174fad0(v16, v1, local_278);
    sub_145281cc0(v15, *(uint32_u *)((void *)v7 + ((uint64_t)((uint32_t)v7->f0x10_16 - 2) << 2) + 24), local_128);
    sub_145281cc0(v15, v9->f0x18_32, local_168);
    v17 = *(uint128_t *)&local_168[48];
    v18 = *(ptr_u *)&local_788[72];
    v19 = (uint32_t)v1 << 4;
    *(uint128_t *)&local_128[48] = v17;
    local_3c8 = *(uint128_t *)(v18 + v19 + 912);
    sub_14187b830(&local_598, &local_3c8, 0);
    v20 = *(ptr_u *)&local_788[72];
    v21 = *(uint128_t *)local_128;
    *(uint64_u *)&local_72c[68] = v1;
    v22 = *(uint32_u *)(v20 + ((uint64_t)v1 << 2) + 1640);
    v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), local_598);
    v24 = (uint32_t)v23;
    v25 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)&local_128[16], v_fmuladd32x4(v21, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v17)));
    v26 = *(ptr_u *)&local_788[72];
    *(uint128_t *)&local_668[64] = v25;
    local_348 = *(uint128_t *)&local_668[64];
    sub_141878d50(v26, v15, v1, &local_348);
    if ((v26->f0x74a_8 & 0x10) != 0) {
        *(uint128_t *)&local_668[96] = v21;
    }
    *(uint128_t *)&local_72c[4] = *(uint128_t *)(*(uint64_u *)&local_72c[76] + 16);
    sub_14536c310(local_468);
    sub_141a08750(local_468);
    *(uint128_t *)local_468 = *(uint128_t *)(*(uint64_u *)(v26->f0x630_64 + 32) + ((uint32_t)((uint64_t)*(uint16_u *)&local_72c[20] * 9) << 4));
    sub_14249d270(local_468);
    v27 = *(uint64_u *)&local_788[80];
    *(uint64_u *)&local_548[128] = 0x3ff1463940060a92;
    *(uint64_u *)&local_548[136] = 0x40060a9240060a92;
    *(uint64_u *)&local_548[144] = 0x3fb2b8c2bf860a92;
    *(uint64_u *)&local_548[152] = 0xbf860a92bf860a92;
    *(uint64_u *)local_4a8 = 0x3fc90fdb3fb2b8c2;
    *(uint64_u *)&local_4a8[8] = 0x3fc90fdb3f5f66f3;
    *(uint64_u *)&local_4a8[16] = 0x3f4d87acbf4d87ac;
    *(uint64_u *)&local_4a8[24] = 0xbf4d87acbf4d87ac;
    *(uint64_u *)local_488 = 0x3fc020373fc02037;
    *(uint64_u *)&local_488[8] = 0x3fc020373fc02037;
    *(uint64_u *)&local_488[16] = 0x3f4d87acbf4d87ac;
    *(uint64_u *)&local_488[24] = 0xbf4d87acbf4d87ac;
    if (v27 != 8) {
        v28 = u128(0xbf860a92bf860a92, 0x3fb2b8c2bf860a92);
    } else {
        *(uint64_u *)&local_548[144] = 0x3f860a92bfb2b8c2;
        *(uint64_u *)&local_548[152] = 0xbf860a92bf860a92;
        *(uint64_u *)&local_488[16] = 0x3f4d87acbf4d87ac;
        *(uint64_u *)&local_488[24] = 0xbf4d87acbf4d87ac;
        v28 = u128(0xbf860a92bf860a92, 0x3f860a92bfb2b8c2);
    }
    v29 = *(uint64_u *)&local_668[16];
    *(ptr_u *)&local_72c[20] = local_588;
    v30 = v29 == 0;
    if (v30) {
        *(uint64_u *)&local_468[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v28, 0xc0490fdb), 0x40490fdb00000000);
        *(uint32_u *)&local_468[32] = 0x40060a92;
        sub_145067ea0(local_468);
        *(uint32_u *)&local_468[44] = 0x3ff14639;
        sub_145067ea0(local_468);
        *(uint32_u *)&local_468[56] = 0x40060a92;
        sub_145067ea0(local_468);
        *(uint32_u *)&local_468[68] = 0x40060a92;
        v15 = *(ptr_u *)&local_788[64];
        sub_145067ea0(local_468);
        sub_145281cc0(v15, (uint32_t)*(int16_u *)(*(uint64_u *)&local_72c[52] + ((int64_t)v11 << 1)), local_6d8);
        v31 = (struct s_144cbb400_38 *)sub_144e15690(v15->f0x8_64);
        v32 = *(uint128_t *)&local_6d8[32];
        v33 = v31->f0x38_64 + ((int64_t)v11 << 6);
        v34 = *(uint128_t *)v33;
        v35 = (void *)(v33 + 16);
        v36 = *(uint128_t *)v35;
        v37 = (void *)(v33 + 32);
        v38 = *(uint128_t *)v37;
        v39 = *(uint32_u *)(v33 + 4);
        v40 = *(uint32_u *)(v33 + 8);
        v41 = v_shuffle32x4(v38, v_shuffle32x4(v34, v36, 0, 5, 2, 3), 4, 5, 2, 3);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 6), v_shuffle32x4(v41, v41, 1, 2, 4, 5));
        v43 = v_fadd32x4(v42, v_shuffle32x4(v41, v41, 0, 1, 6, 4));
        v44 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v41, v42), v43, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v45 = rsqrtps(v44);
        v46 = v_shuffle32x4(v_shuffle32x4(v36, v38, 4, 5, 2, 3), v34, 2, 0, 5, 4);
        v47 = v_shuffle32x4(v_shuffle32x4(v34, v36, 4, 5, 2, 3), v38, 0, 5, 2, 3);
        v48 = v_shuffle32x4(v47, v47, 1, 2, 4, 4);
        v49 = v_fadd32x4(v46, v48);
        v50 = v_fsub32x4(v46, v48);
        v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v52 = *(uint32_u *)(v33 + 40);
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v54 = v_shuffle32x4(v49, v50, 1, 0, 4, 6);
        v55 = v_shuffle32x4(v49, v50, 0, 5, 2, 3);
        v56 = (uint32_t)v51;
        v57 = *(uint32_u *)v33;
        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
        v59 = *(uint32_u *)(v33 + 20);
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = *(uint128_t *)&local_6d8[16];
        v62 = *(uint128_t *)local_6d8;
        v63 = *(uint32_u *)v35;
        v64 = *(uint32_u *)(v33 + 24);
        v65 = v_fmuladd32x4(v32, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v62, v58)));
        v66 = *(uint32_u *)v37;
        v67 = *(uint32_u *)(v33 + 36);
        v68 = *(uint32_u *)(v33 + 48);
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v70 = v_fmuladd32x4(v69, v62, *(uint128_u *)&local_6d8[48]);
        v71 = *(uint32_u *)(v33 + 52);
        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        *(uint128_t *)&local_6d8[96] = v69;
        *(uint128_t *)&local_72c[52] = v72;
        v73 = *(uint32_u *)(v33 + 56);
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        *(uint128_t *)local_588 = v65;
        *(uint128_t *)&local_588[16] = v_fmuladd32x4(v32, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v61, v60, v_fmul32x4(v62, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
        v75 = v_fcmp_oeq32x4(0, *(uint128_u *)&local_72c[4]);
        *(uint128_t *)&local_588[32] = v_fmuladd32x4(v32, v53, v_fmuladd32x4(v61, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v62, v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
        v76 = v_fmuladd32x4(v74, v32, v_fmuladd32x4(v72, v61, v70));
        *(uint128_t *)&local_6d8[80] = v74;
        *(uint128_t *)&local_588[48] = v76;
        v77 = ((uint8_t)movemask32x4(v75) & 7) == 7;
        if (!v77) {
            v78 = *(uint128_t *)&local_668[64];
            local_358 = *(uint128_t *)&local_72c[4];
            local_3d8 = v78;
            sub_144cbd990(local_588, &local_358, &local_3d8);
            v76 = *(uint128_t *)&local_588[48];
            v65 = *(uint128_t *)local_588;
        }
        v79 = v_fsub32x4(v25, v76);
        v80 = v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v_shuffle32x4(v50, v44, 0, 1, 2, 7));
        v81 = (uint32_t)v_fcmp_olt32x4(0, v43);
        v82 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = rsqrtps(v84);
        v86 = *(uint128_t *)local_338;
        v87 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v79);
        v88 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        local_598 = v87;
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v91 = rsqrtps(v90);
        v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v65);
        v93 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = rsqrtps(v95);
        v97 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v86);
        v98 = v_shuffle32x4(v_fmul32x4(v97, v92), 0, 0, 1, 2, 7);
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v100, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v101 = u128(0x3f80000000000000, 0x0);
        } else {
            *(uint128_t *)&local_6d8[64] = v80;
            v102 = v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint128_t *)&local_668[128] = v87;
            *(uint128_t *)&local_72c[36] = v86;
            v103 = v_shuffle32x4(v102, v102, 1, 1, 5, 5);
            *(uint128_t *)&local_668[112] = v_fadd32x4(v100, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v104 = (uint32_t)v102;
            v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
            v106 = v_shuffle32x4(v102, v102, 2, 2, 6, 6);
            v107 = v_select32x4(v_fcmp_olt32x4(*(uint128_t *)&local_668[112], u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v105, v103), v_select32x4(v_fcmp_olt32x4(v105, v106), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v103, v106), 0x3f80000000000000, u128(0x3f800000, 0x0))), v97);
            v108 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7)), v_shuffle32x4(v107, v107, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v107, v107, 2, 0, 5, 7), v_shuffle32x4(v92, v92, 1, 2, 4, 7))), v_fadd32x4(v100, 0x3f800000), 0, 1, 2, 4);
            v109 = v_fmul32x4(v108, v108);
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v112 = rsqrtps(v111);
            v87 = *(uint128_t *)&local_668[128];
            v80 = *(uint128_t *)&local_6d8[64];
            v86 = *(uint128_t *)&local_72c[36];
            v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v108);
        }
        *(uint128_t *)&local_72c[36] = v_select32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v80, v_select32x4(v_fcmp_olt32x4(v58, v53) & v_fcmp_olt32x4(v60, v53), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v54, v44, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v58, v60), v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v55, v55, 1, 2), v44, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v49, v54, 0, 2, 4, 6), v44, 4, 1, 2, 3)))));
        v113 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
        v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        v116 = rsqrtps(v115);
        v117 = v_fmul32x4(v87, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116));
        v118 = v_shuffle32x4(v_fmul32x4(v117, v97), 0, 0, 1, 2, 7);
        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v120, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v121 = u128(0x3f80000000000000, 0x0);
        } else {
            v122 = v86 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v123 = (uint32_t)v122;
            v124 = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
            v125 = v_shuffle32x4(v122, v122, 1, 1, 5, 5);
            v126 = v_shuffle32x4(v122, v122, 2, 2, 6, 6);
            v127 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v120, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v124, v125), v_select32x4(v_fcmp_olt32x4(v124, v126), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v125, v126), 0x3f80000000000000, u128(0x3f800000, 0x0))), v117);
            v128 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7)), v_shuffle32x4(v127, v127, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7), v_shuffle32x4(v97, v97, 1, 2, 4, 7))), v_fadd32x4(v120, 0x3f800000), 0, 1, 2, 4);
            v129 = v_fmul32x4(v128, v128);
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v132 = rsqrtps(v131);
            v121 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v128);
        }
        v133 = (uint32_t)v101;
        v134 = v121 ^ u128(0x8000000080000000, 0x8000000080000000);
        v135 = v_shuffle32x4(v134, v121, 0, 5, 2, 7);
        v136 = v_shuffle32x4(v134, v121, 4, 1, 2, 7);
        v137 = v_fmuladd32x4(v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_shuffle32x4(v136, v136, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_shuffle64x2(v121, v134, 1, 2), v_fmuladd32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_shuffle32x4(v135, v135, 3, 2, 5, 4), v_fmul32x4(v121, v_shuffle32x4(v101, v101, 3, 3, 7, 7)))));
        v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
        v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
        v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
        v141 = rsqrtps(v140);
        v142 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v140) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v137);
        v143 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v137, v137, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v144 = v143 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v145 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v144);
        v146 = rsqrtps(v145);
        v147 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v145) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146), v145);
        v148 = v_fmul32x4(v143, v143);
        v149 = v_fmuladd32x4(v_fmul32x4(v148, v148), v_fmuladd32x4(v144, v_fmuladd32x4(v144, v_fmuladd32x4(v144, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v144, v_fmuladd32x4(v144, v_fmuladd32x4(v144, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v150 = v_select32x4(v143, v_fmuladd32x4(v_fneg32x4(v149), v147, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v149, v147));
        v151 = *(uint128_t *)&local_588[32];
        v152 = v_fmin_x86_32x4(v_fadd32x4(v150, v150), u128(0x403de44e403de44e, 0x403de44e403de44e));
        v153 = *(uint128_t *)&local_588[16];
        v154 = v_shuffle32x4(v65, v151, 0, 4, 1, 5);
        v155 = v_shuffle32x4(v153, 0, 0, 4, 1, 5);
        v156 = (uint32_t)v142;
        v157 = v_fmul32x4(v152, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v158 = (v157 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v159 = v_ftosi_rtz32x4(v_fadd32x4(v157, v158));
        v160 = v_sitof32x4(v159);
        v161 = v_fmuladd32x4(v160, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v160, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v152)));
        v162 = v_fmul32x4(v161, v161);
        v163 = v_fmuladd32x4(v162, v_fmuladd32x4(v162, v_fmuladd32x4(v162, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v164 = v_fmuladd32x4(v_fmul32x4(v162, v161), v_fmuladd32x4(v162, v_fmuladd32x4(v162, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v161);
        v165 = v159 & u128(0x100000001, 0x100000001);
        v166 = v_select32x4(v_eq32x4(v165, 0), v164, v163);
        v167 = v_select32x4(v_sub32x4(0, v165), v164, v163);
        *(uint128_t *)local_668 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v159 & u128(0x200000002, 0x200000002), 0), v166, v166 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v65, v151, 2, 6, 3, 7), v_shuffle32x4(v153, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v142, v142, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v154, v155, 2, 6, 3, 7), v_shuffle32x4(v142, v142, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v154, v155, 0, 4, 1, 5), v_shuffle32x4(v156, v156, 0, 0, 0, 0))))), v_select32x4(v_eq32x4(v_sub32x4(v159, v_eq32x4(v158, v158)) & u128(0x200000002, 0x200000002), 0), v167, v167 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        sub_144e157b0(local_468, local_3a8, local_668, 0);
        v168 = *(uint128_t *)&local_72c[36];
        v169 = *(uint128_t *)local_668;
        v170 = v169 ^ u128(0x8000000080000000, 0x8000000080000000);
        v171 = (uint32_t)v168;
        v172 = v_shuffle32x4(v170, v169, 0, 5, 2, 7);
        v173 = v_shuffle32x4(v170, v169, 4, 1, 2, 7);
        v174 = v_fmuladd32x4(v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_shuffle32x4(v173, v173, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v168, v168, 1, 1, 5, 5), v_shuffle64x2(v169, v170, 1, 2), v_fmuladd32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_shuffle32x4(v172, v172, 3, 2, 5, 4), v_fmul32x4(v169, v_shuffle32x4(v168, v168, 3, 3, 7, 7)))));
        v175 = v_fadd32x4(v174, v174);
        v176 = v_shuffle32x4(v174, v174, 3, 3, 7, 7);
        v177 = v_shuffle32x4(v174, v174, 1, 2, 4, 7);
        v178 = v_shuffle32x4(v174, v174, 2, 0, 5, 7);
        v179 = v_shuffle32x4(v175, v175, 1, 2, 4, 7);
        v180 = v_shuffle32x4(v175, v175, 2, 0, 5, 7);
        v181 = v_fmuladd32x4(v178, v175, v_fmul32x4(v179, v176));
        v182 = *(uint128_t *)local_6d8;
        v183 = v_fmuladd32x4(v_fneg32x4(v176), v180, v_fmul32x4(v177, v175));
        v184 = *(uint128_t *)&local_6d8[16];
        v185 = v_fmuladd32x4(v_fneg32x4(v180), v178, v_fneg32x4(v_fmuladd32x4(v177, v179, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v186 = *(uint128_t *)&local_6d8[32];
        v187 = (uint32_t)v181;
        v188 = (uint32_t)v185;
        v189 = (uint32_t)v183;
        v190 = v_fmuladd32x4(v182, *(uint128_t *)&local_6d8[96], *(uint128_u *)&local_6d8[48]);
        v191 = *(uint128_t *)&local_6d8[80];
        v192 = *(uint128_t *)&local_72c[52];
        *(uint128_t *)local_588 = v_fmuladd32x4(v186, v_shuffle32x4(v183, v183, 2, 2, 6, 6), v_fmuladd32x4(v184, v_shuffle32x4(v181, v181, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), v182)));
        *(uint128_t *)&local_588[16] = v_fmuladd32x4(v186, v_shuffle32x4(v181, v181, 2, 2, 6, 6), v_fmuladd32x4(v184, v_shuffle32x4(v185, v185, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v182)));
        *(uint128_t *)&local_588[32] = v_fmuladd32x4(v186, v_shuffle32x4(v185, v185, 2, 2, 6, 6), v_fmuladd32x4(v184, v_shuffle32x4(v183, v183, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v187, v187, 0, 0, 0, 0), v182)));
        *(uint128_t *)&local_588[48] = v_fmuladd32x4(v186, v191, v_fmuladd32x4(v184, v192, v190));
        if (!v77) {
            v193 = *(uint128_t *)&local_668[64];
            local_368 = *(uint128_t *)&local_72c[4];
            local_3e8 = v193;
            sub_144cbd990(local_588, &local_368, &local_3e8);
        }
        v27 = *(uint64_u *)&local_788[80];
    } else {
        v194 = *(v256_u *)local_338;
        *(v256_u *)&local_588[32] = *(v256_u *)&local_338[32];
        *(v256_u *)local_588 = v194;
    }
    v195 = v26->f0x11c_32;
    v196 = v26->f0x120_32;
    *(uint64_u *)&local_72c[20] = *(uint64_u *)&local_72c[20] + 128;
    *(ptr_u *)&local_6d8[64] = (void *)v26 + 1216;
    v197 = v27 == 8;
    if (v197) {
        v198 = v196 ^ 0x80000000;
    } else {
        v198 = v195;
    }
    if (v27 == 8) {
        v196 = v195 ^ 0x80000000;
    }
    v199 = *(uint32_u *)((void *)v26 + v19 + 912);
    v200 = v_shuffle32x4(v199, v199, 0, 0, 0, 0);
    v201 = *(uint32_u *)&g_14abbcea8;
    v202 = v_shuffle32x4(v201, v201, 0, 0, 0, 0);
    v203 = v_fcmp_olt32x4(v200, 0);
    v204 = rcpps(v202);
    v205 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v_select32x4(v203, v_shuffle32x4((uint128_t)v198, (uint128_t)v198, 0, 0, 0, 0), v_shuffle32x4((uint128_t)v196, (uint128_t)v196, 0, 0, 0, 0)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v200 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v202)), v_fmuladd32x4(v_fmuladd32x4(v204, v202, u128(0xbf800000bf800000, 0xbf800000bf800000)), v204, v_fneg32x4(v204))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (v30) {
        v206 = *(uint128_t *)&local_338[48];
        v207 = *(uint128_t *)&local_2b8[48];
        v208 = *(uint128_t *)&local_2f8[48];
        v209 = v_fsub32x4(v207, v206);
        v210 = v_shuffle32x4(v_fmul32x4(v209, v209), 0, 0, 1, 2, 7);
        v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
        v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
        v213 = rsqrtps(v212);
        v214 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v213, v213), v212), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v213, v213), v209);
        v215 = v_shuffle32x4(v_fmul32x4(v214, v_fsub32x4(v208, v206)), 0, 0, 1, 2, 7);
        v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
        *(uint128_t *)&local_668[32] = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
        v217 = v_shuffle32x4(v_fmul32x4(v214, v_fsub32x4(v208, v207)), 0, 0, 1, 2, 7);
        v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
        v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_t *)&local_668[48] = v219;
        if (!(((v203 & u128(0x8000000080000000, 0x8000000080000000)) != 0) ^ v197)) {
            v220 = (uint128_t)as_u32(*(float_u *)&g_14abbceac + -1.0f);
            *(uint128_t *)&local_668[48] = v_fmul32x4(v_fmuladd32x4(v205, v_shuffle32x4(v220, v220, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v219);
        }
    } else {
        *(uint128_t *)&local_668[48] = 0;
        *(uint128_t *)&local_668[32] = *(uint128_t *)&local_668[48];
    }
    v221 = *(uint128_t *)((void *)v26 + 1072);
    v222 = *(uint128_t *)((void *)v26 + 1040);
    v223 = *(uint128_t *)((void *)v26 + 1024);
    v224 = *(uint128_t *)((void *)v26 + 1056);
    *(uint64_u *)&local_6d8[80] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_6d8[88] = 0x7fffffff7fffffff;
    v225 = v_shuffle32x4(v222, v222, 2, 0, 5, 7);
    v226 = v_shuffle32x4(v224, v224, 2, 0, 5, 7);
    v227 = v_shuffle32x4(v224, v224, 1, 2, 4, 7);
    v228 = v_shuffle32x4(v222, v222, 1, 2, 4, 7);
    v229 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v221, v221, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v230 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v222, v_shuffle32x4(v224, v222, 3, 0, 7, 4), 3, 3, 4, 6));
    v231 = v_shuffle32x4(v223, v223, 1, 2, 4, 7);
    v232 = v_shuffle32x4(v223, v223, 2, 0, 5, 7);
    v233 = v_fmuladd32x4(v_fneg32x4(v228), v232, v_fmul32x4(v231, v225));
    v234 = v_fmuladd32x4(v_fneg32x4(v227), v225, v_fmul32x4(v226, v228));
    v235 = v_fmuladd32x4(v_fneg32x4(v231), v226, v_fmul32x4(v227, v232));
    v236 = v_shuffle32x4(v_fmul32x4(v233, v224), 0, 0, 1, 2, 7);
    v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
    v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
    v239 = rcpps(v238);
    v240 = v_shuffle32x4(v235, 0, 0, 4, 1, 5);
    v241 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v229, v229, 1, 3), 0x4200000042000000, v221), *(uint128_u *)((void *)v26 + 112)), v_fmuladd32x4(v_fmuladd32x4(v239, v238, u128(0xbf800000bf800000, 0xbf800000bf800000)), v239, v_fneg32x4(v239)));
    v242 = v_shuffle32x4(v234, v233, 0, 4, 1, 5);
    v243 = (uint32_t)v241;
    v244 = rcpps(v230);
    v245 = v_fcmp_oeq32x4(0, *(uint128_u *)&local_72c[4]);
    *(uint128_t *)&local_668[80] = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v234, v233, 2, 6, 3, 7), v_shuffle32x4(v235, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v241, v241, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v242, v240, 2, 6, 3, 7), v_shuffle32x4(v241, v241, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v243, v243, 0, 0, 0, 0), v_shuffle32x4(v242, v240, 0, 4, 1, 5)))), v_fmuladd32x4(v_fmuladd32x4(v244, v230, u128(0xbf800000bf800000, 0xbf800000bf800000)), v244, v_fneg32x4(v244)), v25)), v205, v25);
    *(uint64_u *)&local_72c[36] = v15->f0x8_64;
    v246 = 1;
    v247 = (uint64_t)local_2f8;
    v248 = (uint64_t)local_548;
    v249 = (uint64_t)local_4a8;
    v250 = (uint64_t)local_72c;
    v251 = 0;
    for (;;) {
        if (v246 >= v29) {
            *(uint64_u *)&local_468[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(v249 + 16), 0xc0490fdb), 0x40490fdb00000000);
            v252 = v_fmax_x86_32x4(*(uint128_t *)v249, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
            v253 = movemask32x4(v_fcmp_olt32x4(v252, u128(0x4047f1e74047f1e7, 0x4047f1e74047f1e7)));
            if ((v253 & 1) != 0) {
                v254 = v252;
            } else {
                v254 = 0x4047f1e7;
            }
            *(uint32_u *)&local_468[32] = v254;
            sub_145067ea0(local_468);
            if ((v253 & 2) != 0) {
                v255 = v_shuffle32x4(v252, v252, 1, 1, 3, 3);
            } else {
                v255 = 0x4047f1e7;
            }
            *(uint32_u *)&local_468[44] = v255;
            sub_145067ea0(local_468);
            if ((v253 & 4) != 0) {
                v256 = v_shuffle64x2(v252, v252, 1, 2);
            } else {
                v256 = 0x4047f1e7;
            }
            *(uint32_u *)&local_468[56] = v256;
            sub_145067ea0(local_468);
            if ((v253 & 8) != 0) {
                v257 = v_shuffle32x4(v252, v252, 3, 3, 7, 7);
            } else {
                v257 = 0x4047f1e7;
            }
            *(uint32_u *)&local_468[68] = v257;
            sub_145067ea0(local_468);
            v258 = (struct s_144cbb400_39 *)sub_144e15690(*(uint64_u *)&local_72c[36]);
            v259 = v258->f0x38_64 + ((int64_t)*(int32_u *)v250 << 6);
            v260 = *(uint128_t *)v259;
            v261 = *(uint128_t *)(v259 + 16);
            v262 = *(uint128_t *)(v259 + 32);
            v263 = *(uint128_t *)(v259 + 48);
            v264 = *(uint32_u *)v259;
            v265 = v_shuffle32x4(v264, v264, 0, 0, 0, 0);
            v266 = *(uint32_u *)(v259 + 20);
            v267 = v_shuffle32x4(v266, v266, 0, 0, 0, 0);
            v268 = *(uint32_u *)(v259 + 40);
            v269 = v_shuffle32x4(v268, v268, 0, 0, 0, 0);
            if (v30) {
                v270 = v_shuffle32x4(v_fmul32x4(v263, v263), 0, 0, 1, 2, 7);
                v271 = v246 - 1;
                v272 = v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7));
                v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
                v274 = rsqrtps(v273);
                v275 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v273) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v274, v274), v273), u128(0x3f0000003f000000, 0x3f0000003f000000)), v274, v274), v273);
                v276 = rcpps(v275);
                v263 = v_fmul32x4(v_fmul32x4(v263, *(uint128_u *)(local_788 + (v271 << 4) + 320)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v276, v275, u128(0xbf800000bf800000, 0xbf800000bf800000))), v276, v276));
            } else {
                v271 = v246 - 1;
            }
            v277 = (uint32_t)v263;
            v278 = v_shuffle32x4(v277, v277, 0, 0, 0, 0);
            v279 = (uint64_t)local_788 + (v271 << 6);
            v280 = v279 + 512;
            v281 = *(uint128_t *)v280;
            v282 = v279 + 528;
            v283 = *(uint128_t *)v282;
            v284 = v279 + 544;
            v285 = *(uint128_t *)v284;
            v286 = (uint32_t)v261;
            v287 = v_fmuladd32x4(v285, v_shuffle32x4(v260, v260, 2, 2, 6, 6), v_fmuladd32x4(v283, v_shuffle32x4(v260, v260, 1, 1, 5, 5), v_fmul32x4(v265, v281)));
            v288 = (uint32_t)v262;
            v289 = v279 + 560;
            v290 = v_fmuladd32x4(v278, v281, *(uint128_u *)v289);
            *(uint128_t *)v248 = v287;
            v291 = v_shuffle32x4(v263, v263, 1, 1, 5, 5);
            v292 = v_shuffle32x4(v263, v263, 2, 2, 6, 6);
            v293 = v248 + 16;
            *(uint128_t *)v293 = v_fmuladd32x4(v285, v_shuffle32x4(v261, v261, 2, 2, 6, 6), v_fmuladd32x4(v267, v283, v_fmul32x4(v281, v_shuffle32x4(v286, v286, 0, 0, 0, 0))));
            *(uint128_t *)&local_6d8[96] = v291;
            *(uint128_t *)&local_72c[52] = v292;
            v294 = v248 + 32;
            *(uint128_t *)v294 = v_fmuladd32x4(v269, v285, v_fmuladd32x4(v283, v_shuffle32x4(v262, v262, 1, 1, 5, 5), v_fmul32x4(v281, v_shuffle32x4(v288, v288, 0, 0, 0, 0))));
            v295 = (uint64_t)local_788 + (v271 << 4) + 352;
            v296 = *(uint128_t *)v295;
            v297 = v_fmuladd32x4(v292, v285, v_fmuladd32x4(v291, v283, v290));
            v298 = v248 + 48;
            *(uint128_t *)v298 = v297;
            v299 = ((v246 != v29) | (((uint8_t)movemask32x4(v245) & 7) == 7)) != 0;
            if (!v299) {
                local_5a8 = *(uint128_t *)&local_72c[4];
                local_5c8 = v296;
                sub_144cbd990(v248, &local_5a8, &local_5c8);
                v297 = *(uint128_t *)v298;
                v287 = *(uint128_t *)v248;
            }
            v300 = v_fsub32x4(v296, v297);
            v301 = v_shuffle32x4(v262, v_shuffle32x4(v260, v261, 0, 5, 2, 3), 4, 5, 2, 3);
            v302 = v_fadd32x4(v_shuffle32x4(v301, v301, 2, 0, 5, 6), v_shuffle32x4(v301, v301, 1, 2, 4, 5));
            v303 = v_fadd32x4(v302, v_shuffle32x4(v301, v301, 0, 1, 6, 4));
            v304 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v301, v302), v303, 0, 1, 2, 7));
            v305 = rsqrtps(v304);
            v306 = v_shuffle32x4(v_shuffle32x4(v261, v262, 4, 5, 2, 3), v260, 2, 0, 5, 4);
            v307 = v_shuffle32x4(v_shuffle32x4(v260, v261, 4, 5, 2, 3), v262, 0, 5, 2, 3);
            v308 = v_shuffle32x4(v307, v307, 1, 2, 4, 4);
            v309 = v_fadd32x4(v306, v308);
            v310 = v_fsub32x4(v306, v308);
            v311 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v305, v305), v304), u128(0x3f0000003f000000, 0x3f0000003f000000)), v305, v305));
            v312 = v_shuffle32x4(v309, v310, 1, 0, 4, 6);
            v313 = v_shuffle32x4(v309, v310, 0, 5, 2, 3);
            v314 = (uint32_t)v311;
            v315 = *(uint128_t *)&local_6d8[80];
            v316 = (uint32_t)v_fcmp_olt32x4(0, v303);
            v317 = v_select32x4(v_shuffle32x4(v316, v316, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v311, v311, 3, 3, 7, 7), v_shuffle32x4(v310, v304, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v265, v269) & v_fcmp_olt32x4(v267, v269), v_fmul32x4(v_shuffle32x4(v311, v311, 2, 2, 6, 6), v_shuffle32x4(v312, v304, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v265, v267), v_fmul32x4(v_shuffle32x4(v311, v311, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v313, v313, 1, 2), v304, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v314, v314, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v309, v312, 0, 2, 4, 6), v304, 4, 1, 2, 3)))));
            v318 = v_shuffle32x4(v_fmul32x4(v300, v300), 0, 0, 1, 2, 7);
            v319 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
            v320 = v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7));
            v321 = rsqrtps(v320);
            v322 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v321, v321), v320), u128(0x3f0000003f000000, 0x3f0000003f000000)), v321, v321), v300);
            v323 = v_shuffle32x4(v_fmul32x4(v287, v287), 0, 0, 1, 2, 7);
            v324 = v_fadd32x4(v_shuffle32x4(v323, v323, 0, 2, 4, 6), v_shuffle32x4(v323, v323, 1, 3, 5, 7));
            v325 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
            v326 = rsqrtps(v325);
            v327 = v_shuffle32x4(v_fmul32x4(v322, v322), 0, 0, 1, 2, 7);
            v328 = v_fadd32x4(v_shuffle32x4(v327, v327, 0, 2, 4, 6), v_shuffle32x4(v327, v327, 1, 3, 5, 7));
            v329 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v326, v326), v325), u128(0x3f0000003f000000, 0x3f0000003f000000)), v326, v326), v287);
            v330 = v_fadd32x4(v_shuffle32x4(v328, v328, 0, 2, 4, 6), v_shuffle32x4(v328, v328, 1, 3, 5, 7));
            v331 = rsqrtps(v330);
            v332 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v331, v331), v330), u128(0x3f0000003f000000, 0x3f0000003f000000)), v331, v331), v322);
            v333 = v_shuffle32x4(v_fmul32x4(v332, v329), 0, 0, 1, 2, 7);
            v334 = v_fadd32x4(v_shuffle32x4(v333, v333, 0, 2, 4, 6), v_shuffle32x4(v333, v333, 1, 3, 5, 7));
            v335 = v_fadd32x4(v_shuffle32x4(v334, v334, 0, 2, 4, 6), v_shuffle32x4(v334, v334, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v315 & v_fadd32x4(v335, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v336 = u128(0x3f80000000000000, 0x0);
            } else {
                v337 = v315 & v287;
                v338 = (uint32_t)v337;
                v339 = v_shuffle32x4(v338, v338, 0, 0, 0, 0);
                v340 = v_shuffle32x4(v337, v337, 1, 1, 5, 5);
                v341 = v_shuffle32x4(v337, v337, 2, 2, 6, 6);
                v342 = v_select32x4(v_fcmp_olt32x4(v315 & v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v335), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v339, v340), v_select32x4(v_fcmp_olt32x4(v339, v341), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v340, v341), 0x3f80000000000000, u128(0x3f800000, 0x0))), v332);
                v343 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v329, v329, 2, 0, 5, 7)), v_shuffle32x4(v342, v342, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v342, v342, 2, 0, 5, 7), v_shuffle32x4(v329, v329, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v335), 0, 1, 2, 4);
                v344 = v_fmul32x4(v343, v343);
                v345 = v_fadd32x4(v_shuffle32x4(v344, v344, 0, 2, 4, 6), v_shuffle32x4(v344, v344, 1, 3, 5, 7));
                v346 = v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7));
                v347 = rsqrtps(v346);
                v336 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v347, v347), v346), u128(0x3f0000003f000000, 0x3f0000003f000000)), v347, v347), v343);
            }
            v348 = v_shuffle32x4(v_fmul32x4(v336, v336), 0, 0, 1, 2, 7);
            v349 = v_fadd32x4(v_shuffle32x4(v348, v348, 0, 2, 4, 6), v_shuffle32x4(v348, v348, 1, 3, 5, 7));
            v350 = v_fadd32x4(v_shuffle32x4(v349, v349, 0, 2, 4, 6), v_shuffle32x4(v349, v349, 1, 3, 5, 7));
            v351 = rsqrtps(v350);
            v352 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v350) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v351, v351), v350), u128(0x3f0000003f000000, 0x3f0000003f000000)), v351, v351), v336);
            v353 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v336, v336, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v354 = v315 & v353;
            v355 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v354);
            v356 = rsqrtps(v355);
            v357 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v355) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v356, v356), v355), u128(0x3f0000003f000000, 0x3f0000003f000000)), v356, v356), v355);
            v358 = v_fmul32x4(v353, v353);
            v359 = v_fmuladd32x4(v_fmul32x4(v358, v358), v_fmuladd32x4(v354, v_fmuladd32x4(v354, v_fmuladd32x4(v354, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v354, v_fmuladd32x4(v354, v_fmuladd32x4(v354, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v360 = v_select32x4(v353, v_fmuladd32x4(v_fneg32x4(v359), v357, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v357, v359));
            v361 = *(uint128_t *)v294;
            v362 = v_fmin_x86_32x4(v_fadd32x4(v360, v360), u128(0x403de44e403de44e, 0x403de44e403de44e));
            v363 = *(uint128_t *)v293;
            v364 = v_shuffle32x4(v287, v361, 0, 4, 1, 5);
            v365 = v_shuffle32x4(v363, 0, 0, 4, 1, 5);
            v366 = (uint32_t)v352;
            v367 = v_fmul32x4(v362, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v368 = v_ftosi_rtz32x4(v_fadd32x4(v367, (v367 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v369 = v_sitof32x4(v368);
            v370 = v368 & u128(0x100000001, 0x100000001);
            v371 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v369, v_fmuladd32x4(v369, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v362)));
            v372 = v_fmul32x4(v371, v371);
            v373 = v_fmuladd32x4(v372, v_fmuladd32x4(v372, v_fmuladd32x4(v372, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v374 = v_fmuladd32x4(v_fmul32x4(v372, v371), v_fmuladd32x4(v372, v_fmuladd32x4(v372, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v371);
            v375 = v_select32x4(v_eq32x4(v370, 0), v374, v373);
            v376 = v_select32x4(v_sub32x4(0, v370), v374, v373);
            *(uint128_t *)local_668 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v368 & u128(0x200000002, 0x200000002), 0), v375, v375 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v287, v361, 2, 6, 3, 7), v_shuffle32x4(v363, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v352, v352, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v364, v365, 2, 6, 3, 7), v_shuffle32x4(v352, v352, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v364, v365, 0, 4, 1, 5), v_shuffle32x4(v366, v366, 0, 0, 0, 0))))), v_select32x4(v_eq32x4(v_sub32x4(v368, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v376, v376 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            sub_144e157b0(local_468, local_6d8, local_668, 0);
            v377 = *(uint128_t *)local_668;
            v378 = (uint32_t)v317;
            v379 = v377 ^ u128(0x8000000080000000, 0x8000000080000000);
            v380 = v_shuffle32x4(v379, v377, 0, 5, 2, 7);
            v381 = v_shuffle32x4(v379, v377, 4, 1, 2, 7);
            v382 = v_fmuladd32x4(v_shuffle32x4(v317, v317, 2, 2, 6, 6), v_shuffle32x4(v381, v381, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v317, v317, 1, 1, 5, 5), v_shuffle64x2(v377, v379, 1, 2), v_fmuladd32x4(v_shuffle32x4(v378, v378, 0, 0, 0, 0), v_shuffle32x4(v380, v380, 3, 2, 5, 4), v_fmul32x4(v377, v_shuffle32x4(v317, v317, 3, 3, 7, 7)))));
            v383 = v_fadd32x4(v382, v382);
            v384 = v_shuffle32x4(v382, v382, 3, 3, 7, 7);
            v385 = v_shuffle32x4(v382, v382, 1, 2, 4, 7);
            v386 = v_shuffle32x4(v382, v382, 2, 0, 5, 7);
            v387 = v_shuffle32x4(v383, v383, 1, 2, 4, 7);
            v388 = v_shuffle32x4(v383, v383, 2, 0, 5, 7);
            v389 = v_fmuladd32x4(v386, v383, v_fmul32x4(v387, v384));
            v390 = *(uint128_t *)v280;
            v391 = v_fmuladd32x4(v_fneg32x4(v384), v388, v_fmul32x4(v385, v383));
            v392 = *(uint128_t *)v282;
            v393 = v_fmuladd32x4(v_fneg32x4(v388), v386, v_fneg32x4(v_fmuladd32x4(v385, v387, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v394 = *(uint128_t *)v284;
            v395 = (uint32_t)v389;
            v396 = (uint32_t)v393;
            v397 = (uint32_t)v391;
            v398 = *(uint128_t *)&local_72c[52];
            v399 = v_fmuladd32x4(v392, *(uint128_t *)&local_6d8[96], v_fmuladd32x4(v390, v278, *(uint128_u *)v289));
            *(uint128_t *)v248 = v_fmuladd32x4(v394, v_shuffle32x4(v391, v391, 2, 2, 6, 6), v_fmuladd32x4(v392, v_shuffle32x4(v389, v389, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v396, v396, 0, 0, 0, 0), v390)));
            *(uint128_t *)v293 = v_fmuladd32x4(v394, v_shuffle32x4(v389, v389, 2, 2, 6, 6), v_fmuladd32x4(v392, v_shuffle32x4(v393, v393, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v397, v397, 0, 0, 0, 0), v390)));
            *(uint128_t *)v294 = v_fmuladd32x4(v394, v_shuffle32x4(v393, v393, 2, 2, 6, 6), v_fmuladd32x4(v392, v_shuffle32x4(v391, v391, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v395, v395, 0, 0, 0, 0), v390)));
            *(uint128_t *)v298 = v_fmuladd32x4(v394, v398, v399);
            if (!v299) {
                v400 = *(uint128_t *)v295;
                local_5b8 = *(uint128_t *)&local_72c[4];
                local_5d8 = v400;
                sub_144cbd990(v248, &local_5b8, &local_5d8);
            }
        } else {
            v401 = *(v256_u *)v247;
            *(v256_u *)(v248 + 32) = *(v256_u *)(v247 + 32);
            *(v256_u *)v248 = v401;
        }
        if ((v251 & 1) == 0) {
            v246 = 2;
            v247 = *(uint64_u *)&local_668[24];
            v248 = *(uint64_u *)&local_72c[20];
            v249 = (uint64_t)local_488;
            v250 = (uint64_t)&local_730;
            v251 = 1;
        } else {
            break;
        }
    }
    v402 = *(uint128_t *)&local_548[64];
    v403 = *(uint128_t *)&local_668[96];
    v404 = *(ptr_u *)&local_72c[76];
    v405 = *(uint128_t *)&local_548[112];
    v406 = v_shuffle32x4(v402, v402, 2, 0, 5, 7);
    v407 = v_shuffle32x4(v402, v402, 1, 2, 4, 7);
    *(uint128_t *)local_6d8 = v402;
    v408 = v_fmuladd32x4(v_fneg32x4(v407), v_shuffle32x4(v403, v403, 2, 0, 5, 7), v_fmul32x4(v406, v_shuffle32x4(v403, v403, 1, 2, 4, 7)));
    v409 = v_shuffle32x4(v_fmul32x4(v408, v408), 0, 0, 1, 2, 7);
    v410 = v_fadd32x4(v_shuffle32x4(v409, v409, 0, 2, 4, 6), v_shuffle32x4(v409, v409, 1, 3, 5, 7));
    v411 = v_fadd32x4(v_shuffle32x4(v410, v410, 0, 2, 4, 6), v_shuffle32x4(v410, v410, 1, 3, 5, 7));
    v412 = rsqrtps(v411);
    v413 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v412, v412), v411), u128(0x3f0000003f000000, 0x3f0000003f000000)), v412, v412), v408);
    *(uint128_t *)&local_6d8[16] = v413;
    v414 = v_fmuladd32x4(v_fneg32x4(v406), v_shuffle32x4(v413, v413, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v413, v413, 2, 0, 5, 7), v407));
    v415 = v_shuffle32x4(v_fmul32x4(v414, v414), 0, 0, 1, 2, 7);
    v416 = v_fadd32x4(v_shuffle32x4(v415, v415, 0, 2, 4, 6), v_shuffle32x4(v415, v415, 1, 3, 5, 7));
    v417 = v_fadd32x4(v_shuffle32x4(v416, v416, 0, 2, 4, 6), v_shuffle32x4(v416, v416, 1, 3, 5, 7));
    v418 = rsqrtps(v417);
    v419 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v418, v418), v417), u128(0x3f0000003f000000, 0x3f0000003f000000)), v418, v418), v414);
    *(uint128_t *)&local_6d8[32] = v419;
    v420 = *(uint32_u *)v404;
    v421 = v_shuffle32x4(v420, v420, 0, 0, 0, 0);
    v422 = *(uint128_t *)v404;
    if ((v_fcmp_une32x4(v421, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v423 = v_fmul32x4(v421, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v424 = v_ftosi_rtz32x4(v_fadd32x4((v423 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v423));
        v425 = v_sitof32x4(v424);
        v426 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v425, v_fmuladd32x4(v425, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v421));
        v427 = v_fmul32x4(v426, v426);
        v428 = v_fmuladd32x4(v427, v_fmuladd32x4(v427, v_fmuladd32x4(v427, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v429 = v_fmuladd32x4(v_fmul32x4(v427, v426), v_fmuladd32x4(v427, v_fmuladd32x4(v427, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v426);
        v430 = v424 & u128(0x100000001, 0x100000001);
        v431 = v_select32x4(v_eq32x4(v430, 0), v429, v428);
        v432 = v_select32x4(v_sub32x4(0, v430), v429, v428);
        v433 = v_eq32x4(v424 & u128(0x200000002, 0x200000002), 0);
        v434 = v_select32x4(v433, v431, v431 ^ u128(0x8000000080000000, 0x8000000080000000));
        v435 = v_select32x4(v_eq32x4(v_sub32x4(v424, v_eq32x4(v433, v433)) & u128(0x200000002, 0x200000002), 0), v432, v432 ^ u128(0x8000000080000000, 0x8000000080000000));
        v436 = v_fmuladd32x4(v419, v434, v_fmul32x4(v435, v413));
        v419 = v_fmuladd32x4(v_fneg32x4(v413), v434, v_fmul32x4(v435, v419));
        *(uint128_t *)&local_6d8[16] = v436;
        *(uint128_t *)&local_6d8[32] = v419;
        v413 = v436;
    }
    v437 = v_shuffle32x4(v422, v422, 1, 1, 5, 5);
    v438 = *(uint64_u *)&local_788[80];
    v439 = *(ptr_u *)&local_788[72];
    v440 = *(uint64_u *)&local_72c[68];
    v441 = *(ptr_u *)&local_788[64];
    if ((v_fcmp_une32x4(v437, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v442 = v413;
    } else {
        v443 = v_fmul32x4(v437, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v444 = v_ftosi_rtz32x4(v_fadd32x4(v443, (v443 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v445 = v_sitof32x4(v444);
        v446 = v_fmuladd32x4(v445, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v445, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v437));
        v447 = v_fmul32x4(v446, v446);
        v448 = v_fmuladd32x4(v_fmul32x4(v446, v447), v_fmuladd32x4(v447, v_fmuladd32x4(v447, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v446);
        v449 = v_fmuladd32x4(v447, v_fmuladd32x4(v447, v_fmuladd32x4(v447, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v450 = v444 & u128(0x100000001, 0x100000001);
        v451 = v_select32x4(v_eq32x4(v450, 0), v448, v449);
        v452 = v_select32x4(v_sub32x4(0, v450), v448, v449);
        v453 = v_eq32x4(v444 & u128(0x200000002, 0x200000002), 0);
        v454 = v_select32x4(v453, v451, v451 ^ u128(0x8000000080000000, 0x8000000080000000));
        v455 = v_select32x4(v_eq32x4(v_sub32x4(v444, v_eq32x4(v453, v453)) & u128(0x200000002, 0x200000002), 0), v452, v452 ^ u128(0x8000000080000000, 0x8000000080000000));
        v442 = v_fmuladd32x4(v419, v454, v_fmul32x4(v455, v413));
        v419 = v_fmuladd32x4(v_fneg32x4(v413), v454, v_fmul32x4(v455, v419));
        *(uint128_t *)&local_6d8[16] = v442;
        *(uint128_t *)&local_6d8[32] = v419;
    }
    v456 = *(ptr_u *)&local_6d8[64];
    *(uint128_t *)&local_72c[20] = v402;
    v457 = *(uint128_t *)(v456 + ((uint32_t)v440 << 7) + 64);
    v458 = v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v457, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)));
    if ((~(v_fcmp_ole32x4(v_fadd32x4(v457, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), u128(0x3f80000000000000, 0x0)) & v458) & v_eq32x4(v458, v458)) != 0) {
        v459 = v_shuffle32x4(v419, v_shuffle32x4(v402, v442, 0, 5, 2, 3), 4, 5, 2, 3);
        v460 = v_shuffle32x4(v_shuffle32x4(v402, v442, 4, 5, 2, 3), v419, 0, 5, 2, 3);
        v461 = v_shuffle32x4(v460, v460, 1, 2, 4, 4);
        v462 = v_fadd32x4(v_shuffle32x4(v459, v459, 2, 0, 5, 6), v_shuffle32x4(v459, v459, 1, 2, 4, 5));
        v463 = v_fadd32x4(v462, v_shuffle32x4(v459, v459, 0, 1, 6, 4));
        v464 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v459, v462), v463, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v465 = rsqrtps(v464);
        v466 = v_shuffle32x4(v442, v442, 1, 1, 5, 5);
        v467 = v_shuffle32x4(v419, v419, 2, 2, 6, 6);
        v468 = v_shuffle32x4(v_shuffle32x4(v442, v419, 4, 5, 2, 3), v402, 2, 0, 5, 4);
        v469 = v_fadd32x4(v461, v468);
        v470 = v_fsub32x4(v468, v461);
        v471 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v465, v465), v464), u128(0x3f0000003f000000, 0x3f0000003f000000)), v465, v465), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v472 = v_shuffle32x4(v469, v470, 4, 1, 2, 3);
        v473 = v_shuffle32x4(v469, v470, 0, 5, 2, 3);
        v474 = (uint32_t)v471;
        v475 = (uint32_t)v402;
        v476 = v_shuffle32x4(v475, v475, 0, 0, 0, 0);
        v477 = (uint32_t)v_fcmp_olt32x4(0, v463);
        v478 = v_select32x4(v_shuffle32x4(v477, v477, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v471, v471, 3, 3, 7, 7), v_shuffle32x4(v470, v464, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v466, v467) & v_fcmp_olt32x4(v476, v467), v_fmul32x4(v_shuffle32x4(v471, v471, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v469, v470, 1, 0, 6, 6), v464, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v476, v466), v_fmul32x4(v_shuffle32x4(v471, v471, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v473, v473, 1, 2), v464, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v472, v472, 0, 2, 5, 4), v464, 4, 1, 2, 3), v_shuffle32x4(v474, v474, 0, 0, 0, 0)))));
        v479 = (uint32_t)v478;
        v480 = v457 ^ u128(0x8000000080000000, 0x8000000080000000);
        v481 = v_shuffle32x4(v480, v457, 0, 5, 2, 7);
        v482 = v_shuffle32x4(v480, v457, 4, 1, 2, 7);
        v483 = v_fmuladd32x4(v_shuffle32x4(v478, v478, 2, 2, 6, 6), v_shuffle32x4(v482, v482, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v478, v478, 1, 1, 5, 5), v_shuffle64x2(v457, v480, 1, 2), v_fmuladd32x4(v_shuffle32x4(v479, v479, 0, 0, 0, 0), v_shuffle32x4(v481, v481, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v478, v478, 3, 3, 7, 7), v457))));
        v484 = v_fadd32x4(v483, v483);
        v485 = v_shuffle32x4(v483, v483, 3, 3, 7, 7);
        v486 = v_shuffle32x4(v483, v483, 1, 2, 4, 7);
        v487 = v_shuffle32x4(v483, v483, 2, 0, 5, 7);
        v488 = v_shuffle32x4(v484, v484, 1, 2, 4, 7);
        v489 = v_shuffle32x4(v484, v484, 2, 0, 5, 7);
        v490 = v_fmuladd32x4(v487, v484, v_fmul32x4(v488, v485));
        v491 = v_fmuladd32x4(v_fneg32x4(v485), v489, v_fmul32x4(v486, v484));
        v492 = v_fmuladd32x4(v_fneg32x4(v489), v487, v_fneg32x4(v_fmuladd32x4(v486, v488, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v402 = v_shuffle32x4(v491, v_shuffle32x4(v492, v490, 0, 5, 2, 3), 4, 5, 2, 3);
        v442 = v_shuffle32x4(v490, v_shuffle32x4(v491, v492, 0, 5, 2, 3), 4, 5, 2, 3);
        v419 = v_shuffle32x4(v492, v_shuffle32x4(v490, v491, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)local_6d8 = v402;
        *(uint128_t *)&local_6d8[16] = v442;
        *(uint128_t *)&local_6d8[32] = v419;
    }
    v493 = *(uint128_t *)&local_278[48];
    v494 = v_fsub32x4(*(uint128_t *)&local_278[176], v493);
    v495 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v419), v_shuffle32x4(v494, v494, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v442, 0, v_fmul32x4(v402, 0)))), v405);
    *(uint128_t *)&local_6d8[48] = v495;
    v496 = (void *)v439 + ((uint32_t)v440 << 5);
    v497 = *(uint128_t *)(v496 + 1152);
    v498 = *(uint32_u *)(v496 + 1164);
    v499 = v_shuffle32x4(v498, v498, 0, 0, 0, 0);
    v500 = v_fadd32x4(v497, v497);
    v501 = v_shuffle32x4(v497, v497, 1, 2, 4, 7);
    v502 = v_shuffle32x4(v497, v497, 2, 0, 5, 7);
    v503 = v_shuffle32x4(v500, v500, 1, 2, 4, 7);
    v504 = v_shuffle32x4(v500, v500, 2, 0, 5, 7);
    v505 = v_fmuladd32x4(v502, v500, v_fmul32x4(v503, v499));
    v506 = v_fmuladd32x4(v_fneg32x4(v499), v504, v_fmul32x4(v501, v500));
    v507 = v_fmuladd32x4(v_fneg32x4(v504), v502, v_fneg32x4(v_fmuladd32x4(v501, v503, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v508 = v_shuffle32x4(v507, v_shuffle32x4(v505, v506, 0, 5, 2, 3), 4, 5, 2, 3);
    v509 = v_shuffle32x4(v506, v_shuffle32x4(v507, v505, 0, 5, 2, 3), 4, 5, 2, 3);
    v510 = v_shuffle32x4(v505, v_shuffle32x4(v506, v507, 0, 5, 2, 3), 4, 5, 2, 3);
    v511 = v_shuffle32x4(v508, v508, 2, 0, 5, 7);
    v512 = v_shuffle32x4(v509, v509, 1, 2, 4, 7);
    v513 = v_shuffle32x4(v510, v510, 2, 0, 5, 7);
    v514 = v_shuffle32x4(v510, v510, 1, 2, 4, 7);
    v515 = v_shuffle32x4(v509, v509, 2, 0, 5, 7);
    v516 = v_fmuladd32x4(v_fneg32x4(v514), v515, v_fmul32x4(v512, v513));
    v517 = v_shuffle32x4(v508, v508, 1, 2, 4, 7);
    v518 = v_fmuladd32x4(v_fneg32x4(v517), v513, v_fmul32x4(v514, v511));
    v519 = *(uint128_t *)local_278;
    v520 = *(uint128_t *)&local_278[16];
    v521 = *(uint128_t *)&local_278[32];
    v522 = v_fmuladd32x4(v_fneg32x4(v512), v511, v_fmul32x4(v517, v515));
    v523 = v_shuffle32x4(v_fmul32x4(v516, v508), 0, 0, 1, 2, 7);
    v524 = v_fadd32x4(v_shuffle32x4(v523, v523, 0, 2, 4, 6), v_shuffle32x4(v523, v523, 1, 3, 5, 7));
    v525 = v_shuffle32x4(v522, 0, 0, 4, 1, 5);
    v526 = v_fadd32x4(v_shuffle32x4(v524, v524, 0, 2, 4, 6), v_shuffle32x4(v524, v524, 1, 3, 5, 7));
    v527 = rcpps(v526);
    v528 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v527, v526, u128(0xbf800000bf800000, 0xbf800000bf800000))), v527, v527);
    v529 = v_shuffle32x4(v518, v516, 0, 4, 1, 5);
    v530 = *(uint32_u *)(v496 + 1172);
    v531 = v_shuffle32x4(v_shuffle32x4(v518, v516, 2, 6, 3, 7), v_shuffle32x4(v522, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v532 = v_shuffle32x4(v529, v525, 0, 4, 1, 5);
    v533 = v_shuffle32x4(v529, v525, 2, 6, 3, 7);
    v534 = *(uint32_u *)(v496 + 1168);
    v535 = v_fmul32x4(v533, v528);
    v536 = *(uint32_u *)(v496 + 1176);
    local_3b8 = 0;
    v537 = v_fmul32x4(v532, v528);
    v538 = v_fmul32x4(v531, v528);
    v539 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v531), v_shuffle32x4(v536, v536, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v533, v_shuffle32x4(v530, v530, 0, 0, 0, 0), v_fmul32x4(v532, v_shuffle32x4(v534, v534, 0, 0, 0, 0))))), v528);
    v540 = (uint32_t)v537;
    v541 = (uint32_t)v535;
    v542 = v_fmuladd32x4(v521, v_shuffle32x4(v537, v537, 2, 2, 6, 6), v_fmuladd32x4(v520, v_shuffle32x4(v537, v537, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v540, v540, 0, 0, 0, 0), v519)));
    v543 = (uint32_t)v539;
    v544 = (uint32_t)v538;
    v545 = v_fmuladd32x4(v521, v_shuffle32x4(v535, v535, 2, 2, 6, 6), v_fmuladd32x4(v520, v_shuffle32x4(v535, v535, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v541, v541, 0, 0, 0, 0), v519)));
    v546 = v_fmuladd32x4(v521, v_shuffle32x4(v538, v538, 2, 2, 6, 6), v_fmuladd32x4(v520, v_shuffle32x4(v538, v538, 1, 1, 5, 5), v_fmul32x4(v519, v_shuffle32x4(v544, v544, 0, 0, 0, 0))));
    v547 = (uint32_t)v542;
    v548 = (uint32_t)v545;
    v549 = v_fmuladd32x4(v521, v_shuffle32x4(v539, v539, 2, 2, 6, 6), v_fmuladd32x4(v520, v_shuffle32x4(v539, v539, 1, 1, 5, 5), v_fmuladd32x4(v519, v_shuffle32x4(v543, v543, 0, 0, 0, 0), v493)));
    v550 = (uint32_t)v546;
    v551 = (uint32_t)v549;
    v552 = v_fmuladd32x4(v419, v_shuffle32x4(v549, v549, 2, 2, 6, 6), v_fmuladd32x4(v442, v_shuffle32x4(v549, v549, 1, 1, 5, 5), v_fmuladd32x4(v402, v_shuffle32x4(v551, v551, 0, 0, 0, 0), v495)));
    *(uint128_t *)local_3a8 = v_fmuladd32x4(v419, v_shuffle32x4(v542, v542, 2, 2, 6, 6), v_fmuladd32x4(v442, v_shuffle32x4(v542, v542, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v547, v547, 0, 0, 0, 0), v402)));
    *(uint128_t *)&local_3a8[16] = v_fmuladd32x4(v419, v_shuffle32x4(v545, v545, 2, 2, 6, 6), v_fmuladd32x4(v442, v_shuffle32x4(v545, v545, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v548, v548, 0, 0, 0, 0), v402)));
    *(uint128_t *)&local_3a8[32] = v_fmuladd32x4(v419, v_shuffle32x4(v546, v546, 2, 2, 6, 6), v_fmuladd32x4(v442, v_shuffle32x4(v546, v546, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v550, v550, 0, 0, 0, 0), v402)));
    *(uint128_t *)&local_3a8[48] = v552;
    sub_141878e80(v439, (uint32_t)v440, v441, local_3a8, local_6d8, local_278, &local_3b8);
    v553 = v_fadd32x4(v_fsub32x4(v495, v552), *(uint128_u *)&local_3a8[48]);
    *(uint128_t *)&local_3a8[48] = v553;
    if (*(uint8_t *)((void *)v439 + v440 + 1864) == 0) {
        v554 = *(uint128_t *)&local_72c[20];
        v555 = v_shuffle32x4(v_fmul32x4(v554, *(uint128_u *)((void *)v439 + ((uint32_t)v440 << 4) + 704)), 0, 0, 1, 2, 7);
        v556 = v_fadd32x4(v_shuffle32x4(v555, v555, 0, 2, 4, 6), v_shuffle32x4(v555, v555, 1, 3, 5, 7));
        *(uint128_t *)&local_3a8[48] = v_fmuladd32x4(v554, v_fadd32x4(v_shuffle32x4(v556, v556, 0, 2, 4, 6), v_shuffle32x4(v556, v556, 1, 3, 5, 7)), v553);
    }
    sub_1418790a0(v439, local_3a8, v438, a5, 0x3f7ae148);
    return;
}

int8_t sub_144cbd990(void *a1, struct s_144cbd990_1 *a2, void *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    uint8_t v2;
    void *v3;

    v1 = *(uint128_t *)a2;
    v2 = ~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))));
    if ((v2 & 7) != 0) {
        v3 = a1 + 48;
        v4 = *(uint128_t *)v3;
        v5 = (uint32_t)v1;
        v6 = v_fsub32x4(*(uint128_t *)a3, v4);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
        v12 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v14 = v_fmuladd32x4(v11, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
        v15 = v_fmuladd32x4(v13, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v12, 0x3f80000000000000));
        *(uint128_t *)v3 = v14;
        v16 = a2->f0x4_32;
        v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v15);
        v22 = v_fmuladd32x4(v21, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v14);
        v23 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v13));
        *(uint128_t *)v3 = v22;
        v24 = a2->f0x8_32;
        v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        *(uint128_t *)v3 = v_fmuladd32x4(v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28)), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v22);
    }
    return v2;
}

uint128_t sub_144cbdb10(struct class_146720e30 *a1, void *a2, void *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint128_t v3, v4, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    float v5, v6, v8;
    uint32_t v7;
    struct s_144cbdb10_32 *v9;
    void *v11;

    v1 = a6;
    v2 = a5;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a3;
    if ((a1->f0x74b_8 & 0x10) != 0) {
        v5 = 1000.0f;
    } else {
        v5 = as_f32((uint32_t)sub_145027180(a1->f0x40_64));
    }
    v6 = *(float_u *)&g_14abbcebc;
    v7 = *(uint128_u *)&a1->f0x68c_32;
    if (v2 == 0) {
        if (v1 != 0) {
            v8 = 1.1f;
        } else {
            v8 = 0.98f;
        }
        v9 = (struct s_144cbdb10_32 *)a1->f0x620_64;
        v10 = (uint128_t)as_u32(v8 * a1->f0x688_f32);
        if (v9 == NULL) {
            v11 = (void *)&g_14abbcec0;
        } else {
            v11 = (void *)&g_14abbcec0 + ((uint64_t)((*(uint8_t *)(sub_144e59150(v9->f0x9c_32) + 43) & 8) == 0) << 2);
        }
        v12 = *(uint128_t *)(a2 + 48);
        v13 = *(uint128_t *)a2;
        v14 = (uint32_t)v4;
        v15 = *(uint32_u *)v11;
        v16 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)(a2 + 32), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)(a2 + 16), v_fmuladd32x4(v13, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fsub32x4(v12, v3))));
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19), v_shuffle32x4(v10, v10, 0, 0, 0, 0)), 0), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
    } else {
        v21 = 0;
        v12 = *(uint128_t *)(a2 + 48);
        v13 = *(uint128_t *)a2;
    }
    v22 = v7;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (uint128_t)as_u32(v6 * v5);
    v25 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v21, v23), v23);
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_fneg32x4(v25), v13, v12);
    a1->f0x68c_32 = v25;
    return v13;
}

void sub_144cbdd00(struct class_146720e30 *a1, uint64_t a2, struct s_144e1b6c0_0 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_144cbdd00_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22,
        v23, v24, v25;
    void *v18;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_144cbdd00_32 *)sub_1453d8fb0(a1->f0x8_64, (uint16_t)((uint32_t)a2 + 6));
    v2 = v1->f0x18_32;
    sub_144db6f00(a3, &local_98, v2);
    sub_144db6f00(a3, &local_78, v1->f0x20_32);
    v3 = *(uint128_t *)a4;
    v4 = local_98;
    v5 = v_fsub32x4(v4, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fsub32x4(v4, local_78);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmax_x86_32x4(v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13)), u128(0xbf000000bf000000, 0xbf000000bf000000));
    v16 = v_fcmp_ole32x4(0, v_fadd32x4(v15, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    if ((~(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v16) & v_eq32x4(v16, v16)) != 0) {
        v17 = v_fsub32x4(v3, v4);
        v18 = (void *)a7;
        v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = (uint32_t)(int8_t)(a1->f0x74b_8 << 2);
        v24 = a6;
        v25 = v_fmul32x4(v_fmul32x4(v15, v_shuffle32x4(v24, v24, 0, 0, 0, 0)), v_select32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)a5, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v17)));
        if (v18 == NULL) {
            local_98 = v_fadd32x4(v25, v4);
            local_88 = local_98;
            sub_144e1b6c0(a3, v2, &local_88);
        } else {
            *(uint128_t *)v18 = v25;
        }
    }
    return;
}
