#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141891710.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140066af0.h"
#include "unsorted/140577660.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/140ac6b10.h"
#include "unsorted/140bdb960.h"
#include "unsorted/1415372d0.h"
#include "unsorted/1418927b0.h"
#include "unsorted/141892950.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd13d0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/144fe4920.h"
#include "unsorted/144ff8b20.h"
#include "unsorted/14515d910.h"

void sub_141891710(struct s_141891710_0 *a1, uint64_t a2, uint128_t a3)
{
    struct s_141891710_32 *v1;
    uint32_t v2, v6, v83, v130, v131;
    uint64_t v3, v14, v70, v77, v118, v127, v133, v134, v139, v183, v196;
    struct s_141891710_33 *v4;
    struct s_141891710_34 *v5;
    void *v7, *v18, *v20, *v22, *v63, *v132, *v174;
    struct s_141891710_35 *v8;
    struct s_141891710_36 *v9;
    float v10, v11, v12, v39, v40, v41, v58, v59, v60, v62, v64, v66, v92, v93, v95, v108, v109, v111,
        v112, v113, v116, v142, v143, v144, v146, v150, v151, v152, v153, v154, v155, v157, v160, v161,
        v162, v163, v165, v166, v167, v168, v170, v171, v172, v191, v192, v193;
    uint128_t v13, v15, v16, v17, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v61, v65, v67, v68, v69, v71, v72, v73, v74, v75, v76, v78, v79, v80, v81, v82, v84, v85, v86,
        v87, v88, v89, v90, v91, v94, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v110, v114, v115, v117, v119, v120, v121, v122, v123, v124, v125, v126, v128, v135, v136, v137,
        v138, v140, v141, v145, v147, v148, v149, v156, v158, v159, v164, v169, v175, v177, v178, v179,
        v180, v181, v182, v184, v185, v186, v187, v188, v189, v190, v194, v195, v197, v198, v199, v200,
        v201;
    uint8_t v19;
    struct s_144e40a00_0 *v129;
    struct s_141891710_37 *v173;
    struct s_141891710_42 *v176;
    uint32_t local_234;
    uint64_t local_230;
    uint8_t local_228[16];
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint64_t local_1e8;
    uint8_t local_1dc[20];
    uint8_t local_1c8[96];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_141891710_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x78_8 != 1) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = a1->f0x8_64;
    local_230 = a2;
    *(uint128_t *)local_228 = a3;
    if ((uint8_t)sub_144ff8b20(v2) == 0) {
        return;
    }
    v4 = (struct s_141891710_33 *)sub_144e4f2e0(v2);
    if ((v4->f0x121_8 & 1) == 0) {
        return;
    }
    v5 = (struct s_141891710_34 *)v4->f0x88_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x180_32;
    if ((int32_t)v6 < 0) {
        return;
    }
    if (v6 >= v5->f0xb8_16) {
        return;
    }
    v7 = (void *)(v3 & 0xfffffffffffffff0);
    v8 = (struct s_141891710_35 *)sub_14515d910(v2);
    v9 = (struct s_141891710_36 *)sub_14515d910(*(uint32_u *)(v7 + 156));
    if (v8 == NULL) {
        v10 = 1.0f;
    } else {
        v10 = v8->f0x110_f32;
        if (!(v10 >= 0.0f)) {
            v10 = 1.0f;
        }
    }
    if (v9 == NULL) {
        v11 = 1.0f;
    } else {
        v12 = v9->f0x110_f32;
        if (v12 >= 0.0f) {
            v11 = v12;
        } else {
            v11 = 1.0f;
        }
    }
    v13 = *(uint128_t *)((void *)v1 + 96);
    v14 = v5->f0xb0_64 + ((int64_t)(int32_t)v6 << 6);
    v15 = *(uint64_u *)(v14 + 28);
    v16 = v_shuffle32x4(v_fmul32x4(v13, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = (void *)(v14 + 36);
    if ((v_fcmp_une32x4(v_shuffle32x4(v_shuffle32x4(v15, (uint128_t)*(uint32_u *)(v14 + 40), 1, 0, 4, 7), (uint128_t)*(uint32_u *)v18, 0, 1, 2, 4), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v19 = 0.0f == *(float_u *)(v14 + 44);
    } else {
        v19 = 0;
    }
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.70710677f)) {
        return;
    }
    v20 = v7 + 56;
    if ((((*(uint8_t *)(*(uint64_u *)v20 + 342) != 1) | v19) & 1) != 0) {
        return;
    }
    v21 = *(uint128_t *)(v7 + 64);
    v22 = v7 + 96;
    v23 = *(uint128_t *)v22;
    *(uint128_t *)&local_1c8[80] = v21;
    v24 = v_fmul32x4(v21, v21);
    *(uint128_t *)&local_1c8[16] = v23;
    *(uint128_t *)&local_1c8[32] = v24;
    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = rsqrtps(v26);
    v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
    v29 = v_fcmp_olt32x4(v23, 0);
    v30 = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
    v31 = v_select32x4(v30, v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28);
    local_208 = v30;
    v32 = rcpps(v31);
    v33 = *(uint32_u *)(v7 + 72);
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v34);
    v36 = rcpps(v35);
    v37 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v38 = v_select32x4(v37, v_fmuladd32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36)), v35);
    v39 = as_f32((uint32_t)v38) * as_f32((uint32_t)v38);
    v40 = v39 * v39;
    v41 = f32_fma(f32_fma(v39, f32_fma(v39, f32_fma(v39, f32_fma(v39, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v40 * v40 * as_f32((uint32_t)v38), f32_fma(f32_fma(v39, f32_fma(v39, -0.142089f, 0.19993551f), -0.33333147f), v39 * as_f32((uint32_t)v38), as_f32((uint32_t)v37 & (((uint32_t)v35 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v38)));
    v42 = *(uint128_t *)((void *)v1 + 64);
    *(uint128_t *)&local_1c8[64] = v42;
    v43 = v_fmul32x4(v42, v42);
    v44 = v_fcmp_olt32x4(v13, 0);
    local_218 = u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)local_1f8 = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_1f8[8] = 0x3fc90fdb3fc90fdb;
    local_234 = as_u32(f32_min_x86(v10, v11));
    v45 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = rsqrtps(v46);
    v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46);
    v49 = v_shuffle32x4(v44, v44, 2, 2, 6, 6);
    *(uint128_t *)&local_1c8[48] = v49;
    v50 = v_select32x4(v49, v48 ^ u128(0x8000000080000000, 0x8000000080000000), v48);
    v51 = rcpps(v50);
    v52 = v1->f0x48_32;
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51), v53);
    v55 = rcpps(v54);
    v56 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v57 = v_select32x4(v56, v_fmuladd32x4(v_fmuladd32x4(v54, v55, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55)), v54);
    v58 = as_f32((uint32_t)v57) * as_f32((uint32_t)v57);
    v59 = v58 * v58;
    v60 = f32_fma(f32_fma(v58, f32_fma(v58, f32_fma(v58, f32_fma(v58, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v59 * v59 * as_f32((uint32_t)v57), f32_fma(f32_fma(v58, f32_fma(v58, -0.142089f, 0.19993551f), -0.33333147f), v58 * as_f32((uint32_t)v57), as_f32((uint32_t)v56 & (((uint32_t)v54 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v57)));
    v61 = *(uint128_t *)(v7 + 80);
    v62 = as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v53)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v50, (uint32_t)-(int32_t)(as_f32((uint32_t)v50) < 0.0f), 0, 32), insert128(v57, as_u32(v60 + as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v57, as_u32(v60), 0, 32)))) - as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v34)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), insert128(v38, as_u32(v41 + as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v38, as_u32(v41), 0, 32))));
    v63 = (void *)v1 + 80;
    v64 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v62), 0x40490fdb, 0xc0490fdb));
    *(uint128_t *)&local_1dc[4] = *(uint128_t *)v63;
    v65 = fmodf(v64 + v62, 6.2831855f);
    v66 = as_f32((uint32_t)v65) - v64;
    if (-3.1415927f >= v66 || as_f32(as_u32(v66) & 0x7fffffff) > 0.034906585f) {
        v67 = v_fmul32x4(v61, v61);
        v68 = v_shuffle32x4(v67, 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = local_230 + 8;
        v71 = v_select32x4(insert128(v65, (uint32_t)-(int32_t)(v66 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v65, as_u32(v66), 0, 32));
        v72 = *(uint128_t *)local_228;
        v73 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v74 = rsqrtps(v73);
        v75 = v_shuffle32x4(insert128(v71, as_u32((as_f32((uint32_t)v71) - v5->f0x1d4_f32) / as_f32((uint32_t)v72)), 0, 32), v71, 0, 4, 2, 3);
        v76 = v_fmul32x4(v_fmin_x86_32x4(v_fmul32x4(v75, v_shuffle32x4(v15, v15, 1, 0, 6, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fdiv32x4(v75, v_shuffle32x4(v72, insert128(v72, as_u32(as_f32((uint32_t)v72) * as_f32((uint32_t)v72)), 0, 32), 0, 4, 2, 3)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_select32x4(v_fcmp_olt32x4(v75, 0), 0xbf8000003f800000, v_select32x4(v_fcmp_oeq32x4(v75, 0), 0x80000000, 0x3f800000bf800000)));
        sub_140577660(*(uint64_u *)v70, local_128);
        v77 = *(uint64_u *)v70;
        v78 = (uint128_t)as_u32(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))) * (as_f32(local_234) * *(float_u *)&local_128[4]));
        local_148 = v_fmul32x4(v_fmul32x4(v61, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74)), v_shuffle32x4(v78, v78, 0, 0, 0, 0));
        sub_14084f1f0(v77, &local_148);
        v5->f0x1d4_32 = v71;
    } else {
        v67 = v_fmul32x4(v61, v61);
    }
    v79 = local_218;
    v80 = (uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
    v82 = rsqrtps(v81);
    v83 = *(uint128_t *)local_1f8;
    v84 = local_208;
    local_208 = v61;
    v85 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v81) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v81);
    v86 = v_select32x4(v84, v79 ^ v85, v85);
    v87 = rcpps(v86);
    v88 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v87, v87), v_shuffle32x4(v61, v61, 2, 2, 6, 6));
    v89 = rcpps(v88);
    v90 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v88 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v91 = v_select32x4(v90, v_fmuladd32x4(v_fmuladd32x4(v88, v89, u128(0xbf800000bf800000, 0xbf800000bf800000)), v89, v_fneg32x4(v89)), v88);
    v92 = as_f32((uint32_t)v91) * as_f32((uint32_t)v91);
    v93 = v92 * v92;
    v94 = v_shuffle64x2(v61, v61, 1, 2);
    v95 = f32_fma(f32_fma(v92, f32_fma(v92, f32_fma(v92, f32_fma(v92, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v93 * v93 * as_f32((uint32_t)v91), f32_fma(f32_fma(v92, f32_fma(v92, -0.142089f, 0.19993551f), -0.33333147f), v92 * as_f32((uint32_t)v91), as_f32((uint32_t)v90 & (v83 | ((uint32_t)v79 & (uint32_t)v88))) + as_f32((uint32_t)v91)));
    v96 = *(uint128_t *)&local_1dc[4];
    v97 = v_fmul32x4(v96, v96);
    v98 = (uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
    v100 = rsqrtps(v99);
    v101 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v99) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v99);
    v102 = v_select32x4(*(uint128_t *)&local_1c8[48], v79 ^ v101, v101);
    v103 = rcpps(v102);
    v104 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103), v_shuffle32x4(v96, v96, 2, 2, 6, 6));
    v105 = rcpps(v104);
    v106 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v104 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v107 = v_select32x4(v106, v_fmuladd32x4(v_fmuladd32x4(v104, v105, u128(0xbf800000bf800000, 0xbf800000bf800000)), v105, v_fneg32x4(v105)), v104);
    v108 = as_f32((uint32_t)v107) * as_f32((uint32_t)v107);
    v109 = v108 * v108;
    v110 = v_shuffle64x2(v96, v96, 1, 2);
    v111 = f32_fma(f32_fma(v108, f32_fma(v108, f32_fma(v108, f32_fma(v108, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v109 * v109 * as_f32((uint32_t)v107), f32_fma(f32_fma(v108, f32_fma(v108, -0.142089f, 0.19993551f), -0.33333147f), v108 * as_f32((uint32_t)v107), as_f32((uint32_t)v106 & (v83 | ((uint32_t)v79 & (uint32_t)v104))) + as_f32((uint32_t)v107)));
    v112 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v85)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v94)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v86, (uint32_t)-(int32_t)(as_f32((uint32_t)v86) < 0.0f), 0, 32), insert128(v91, as_u32(v95 + as_f32((uint32_t)v_select32x4(insert128(v94, (uint32_t)-(int32_t)(as_f32((uint32_t)v94) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v91, as_u32(v95), 0, 32)))) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v101)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v110)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v102, (uint32_t)-(int32_t)(as_f32((uint32_t)v102) < 0.0f), 0, 32), insert128(v107, as_u32(v111 + as_f32((uint32_t)v_select32x4(insert128(v110, (uint32_t)-(int32_t)(as_f32((uint32_t)v110) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v107, as_u32(v111), 0, 32))));
    v113 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v112), 0x40490fdb, 0xc0490fdb));
    v114 = fmodf(v113 + v112, 6.2831855f);
    v115 = *(uint128_t *)&local_1c8[80];
    v116 = as_f32((uint32_t)v114) - v113;
    if (-3.1415927f >= v116 || as_f32(as_u32(v116) & 0x7fffffff) > 0.034906585f) {
        v117 = v_shuffle32x4(0, *(uint128_u *)&local_1c8[32], 4, 5, 6, 3);
        v118 = local_230 + 8;
        v119 = v_select32x4(insert128(v114, (uint32_t)-(int32_t)(v116 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v114, as_u32(v116), 0, 32));
        v120 = *(uint128_t *)local_228;
        v121 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        v123 = *(uint64_u *)v18;
        v124 = rsqrtps(v122);
        v125 = v_shuffle32x4(insert128(v119, as_u32((as_f32((uint32_t)v119) - v5->f0x1d8_f32) / as_f32((uint32_t)v120)), 0, 32), v119, 0, 4, 2, 3);
        v126 = v_fmul32x4(v_fmin_x86_32x4(v_fmul32x4(v125, v_shuffle32x4(v123, v123, 1, 0, 6, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fdiv32x4(v125, v_shuffle32x4(v120, insert128(v120, as_u32(as_f32((uint32_t)v120) * as_f32((uint32_t)v120)), 0, 32), 0, 4, 2, 3)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_select32x4(v_fcmp_olt32x4(v125, 0), 0xbf8000003f800000, v_select32x4(v_fcmp_oeq32x4(v125, 0), 0x80000000, 0x3f800000bf800000)));
        sub_140577660(*(uint64_u *)v118, local_128);
        v127 = *(uint64_u *)v118;
        v128 = (uint128_t)as_u32(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7))) * as_f32(local_234) * *(float_u *)local_128);
        local_158 = v_fmul32x4(v_fmul32x4(v115, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124)), v_shuffle32x4(v128, v128, 0, 0, 0, 0));
        sub_14084f1f0(v127, &local_158);
        v5->f0x1d8_32 = v119;
    }
    v129 = (struct s_144e40a00_0 *)sub_144db7a10(v1->f0x9c_32);
    if (v129 == NULL) {
        return;
    }
    v130 = v5->f0x38_32;
    v131 = a1->f0x18_32;
    v132 = (void *)a1->f0x20_64;
    *(uint64_u *)local_1f8 = v14;
    sub_1418927b0(v131, v132, local_1dc, v130, 0);
    *(uint64_u *)local_128 = 0x3f800000;
    *(uint64_u *)&local_128[8] = 0;
    *(uint64_u *)&local_128[16] = 0x3f80000000000000;
    *(uint64_u *)&local_128[24] = 0;
    *(uint64_u *)&local_128[32] = 0;
    *(uint64_u *)&local_128[40] = 0x3f800000;
    *(uint128_t *)&local_128[48] = 0;
    v133 = VCALL(v7, 144)(v7, 1, local_1dc, v130);
    v134 = sub_141892950(a1, local_128, *(uint32_u *)local_1dc, 0);
    v135 = *(uint128_t *)v63;
    sub_144e40a00(v129, &local_138);
    v136 = v_fmul32x4(v135, local_138);
    v137 = *(uint128_u *)&local_1dc[4];
    v138 = *(uint128_u *)&local_1c8[64];
    v139 = *(uint64_u *)atan2f;
    v140 = ((fn_t)v139)(v_shuffle32x4(v138, v138, 1, 1, 3, 3), v_shuffle32x4(v137, v137, 1, 1, 3, 3));
    v141 = local_208;
    v142 = as_f32((uint32_t)((fn_t)v139)(v_shuffle32x4(v115, v115, 1, 1, 3, 3), v_shuffle32x4(v141, v141, 1, 1, 3, 3)));
    v143 = v142 - as_f32((uint32_t)v140);
    v144 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v143), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v145 = fmodf(v144 + v143, 6.2831855f);
    v146 = as_f32((uint32_t)v145) - v144;
    v147 = v_select32x4(insert128(v145, (uint32_t)-(int32_t)(v146 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v145, as_u32(v146), 0, 32));
    if ((uint8_t)v133 != 0 || (uint8_t)v134 == 0) {
        v5->f0x1dc_32 = v147;
        return;
    }
    v148 = v_shuffle32x4(v136, 0, 0, 1, 2, 7);
    v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
    if (!(-1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7))))) {
        v5->f0x1dc_32 = v147;
        return;
    }
    v150 = as_f32((uint32_t)v147) - v5->f0x1dc_f32;
    sub_144fe4920(v129, local_1c8);
    v151 = *(float_u *)&local_1c8[8];
    v152 = v151 * 57.295776f;
    v153 = -v151;
    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v152 < 0.0f), insert128(0x42652ee0, as_u32(f32_fma(v153, 57.295776f, -0.0f)), 0, 32), (uint128_t)as_u32(v152))) >= 3.0f) {
        v154 = v142 + f32_fma(v153, *(float_u *)local_228, -as_f32((uint32_t)v140));
        v155 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v154), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v156 = fmodf(v155 + v154, 6.2831855f);
        v157 = as_f32((uint32_t)v156) - v155;
        v158 = v_shuffle32x4(v_select32x4(insert128(v156, (uint32_t)-(int32_t)(v157 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v156, as_u32(v157), 0, 32)), v147, 0, 4, -1, -1);
    } else {
        v158 = v_shuffle32x4(v147, (uint128_t)v5->f0x1dc_32, 0, 4, 2, 3);
    }
    v159 = v_fmax_x86_32x4(v158 ^ local_218, v158);
    if (!(as_f32((uint32_t)v159) > as_f32((uint32_t)v_shuffle32x4(v159, v159, 1, 1, 3, 3)))) {
        v160 = 0.0f;
    } else {
        v161 = as_f32((uint32_t)*(uint128_t *)local_228);
        v162 = v150 / v161;
        v163 = as_f32(as_u32(v162) ^ 0x80000000);
        if (!(v161 * 0.034906585f > f32_max_x86(v163, v162))) {
            v160 = as_f32((uint32_t)v_select32x4(insert128(v147, (uint32_t)-(int32_t)(v162 < v163), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v147, (uint32_t)-(int32_t)(v162 == v163), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)))) * *(float_u *)(*(uint64_u *)local_1f8 + 44);
        } else {
            v160 = 0.0f;
        }
    }
    v164 = v147 ^ local_218;
    v165 = f32_max_x86(as_f32((uint32_t)v164), as_f32((uint32_t)v147));
    if (!(10.0f > v165 * 57.295776f)) {
        v166 = 0.0f;
    } else {
        v167 = v165 * 19.098593f;
        v168 = v167 + -2.3333335f;
        v169 = (uint128_t)as_u32(v151) ^ u128(0x8000000080000000, 0x8000000080000000);
        v170 = f32_max_x86(as_f32((uint32_t)v169), v151) * 19.098593f;
        v171 = as_f32((uint32_t)(insert128(v147, as_u32(as_f32((uint32_t)v147) * 80.0f * as_f32((uint32_t)v_select32x4(insert128(v169, (uint32_t)-(int32_t)(v170 < 0.0f), 0, 32), 0x3f800000, ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v170), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v170), 0, 32))) * as_f32((uint32_t)v_select32x4(insert128(v164, (uint32_t)-(int32_t)(v168 < 0.0f), 0, 32), 0x3f800000, ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v168), 0, 32) & insert128(0x40555556, as_u32(3.3333335f - v167), 0, 32)))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v172 = as_f32((uint32_t)*(uint128_t *)local_228);
        v166 = f32_min_x86(v171, as_f32(as_u32(as_f32((uint32_t)v147) / (v172 * v172)) & 0x7fffffff)) * as_f32((uint32_t)v_select32x4(insert128(v147, (uint32_t)-(int32_t)(as_f32((uint32_t)v147) < 0.0f), 0, 32), 0x3f800000, v_select32x4(insert128(v147, (uint32_t)-(int32_t)(as_f32((uint32_t)v147) == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000))));
    }
    v173 = *(ptr_u *)v20;
    sub_144e43930(v173, &local_1e8);
    v174 = (void *)v173->f0x20_64;
    if (v174 == NULL) {
        v175 = *(uint128_t *)((void *)v173 + 128);
        v176 = *(ptr_u *)(v173->f0x8_64 + 32);
        v177 = v176->f0x54_32;
        v178 = v176->f0x58_32;
        v179 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v175, v175, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v180 = v176->f0x50_32;
        v181 = v_fmuladd32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), *(uint128_u *)((void *)v173 + 112), v_fmuladd32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), *(uint128_u *)((void *)v173 + 96), v_fmuladd32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), *(uint128_u *)((void *)v173 + 80), v_fmuladd32x4(v_shuffle64x2(v179, v179, 1, 3), 0x4200000042000000, v175))));
    } else {
        VCALL(v174, 34)(v174, local_1c8, local_1e8);
        v181 = *(uint128_t *)local_1c8;
    }
    v182 = *(uint128_t *)&local_128[48];
    v183 = local_230 + 8;
    v184 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v182, v182, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v185 = v_fadd32x4(v181, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v184, v184, 1, 3)), 0x4200000042000000, v_fneg32x4(v182)));
    v186 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
    v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
    v188 = v_shuffle32x4(v_fmul32x4(v185, *(uint128_u *)v22), 0, 0, 1, 2, 7);
    v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
    v190 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
    sub_140577660(*(uint64_u *)v183, local_1c8);
    v191 = as_f32(rsqrtss((uint32_t)v190));
    v192 = *(float_u *)&local_1c8[8];
    v193 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v190)), 0, 32) & insert128(v190, as_u32(as_f32((uint32_t)v190) * f32_fma(f32_fma(as_f32((uint32_t)v190) * (v191 * v191), -0.5f, 0.5f), v191, v191)), 0, 32))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7)));
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)v183,   &v194);
    v195 = *(uint128_t *)&local_1c8[16];
    v196 = *(uint64_u *)v183;
    v197 = v_shuffle32x4(v_fmul32x4(v195, v195), 0, 0, 1, 2, 7);
    v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
    v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
    v200 = rsqrtps(v199);
    v201 = (uint128_t)as_u32((v166 + v160) * as_f32(local_234) * f32_fma(v193 * v193, as_f32((uint32_t)v194), v192));
    local_168 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v200, v200), v199), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v200, v200), v195), v_shuffle32x4(v201, v201, 0, 0, 0, 0));
    sub_14084f1f0(v196, &local_168);
    v5->f0x1dc_32 = v147;
    return;
}
