#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416ffc30.h"
#include "unsorted/140001000.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e840.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140e142f0.h"
#include "unsorted/141700820.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f47bd0.h"
#include "unsorted/145304dc0.h"
#include "unsorted/145478b00.h"

uint64_t sub_1416ffc30(struct s_1416ffc30_0 *a1, struct s_1416ffc30_1 *a2, struct s_1416ffc30_2 *a3, uint32_t a4)
{
    struct s_141700820_0 *v1;
    uint32_t v2, v5, v14, v15, v58, v97, v99, v108, v147, v158, v160, v161;
    uint64_t v3, v4, v98;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v25, v27, v29,
        v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v101, v102, v104, v105, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v149, v150, v151, v152, v153,
        v154, v155, v156, v157;
    void *v24, *v26, *v28, *v31, *v107, *v113;
    float v43, v110, v111;
    uint8_t v100, v103, v109, v148, v159;
    struct s_1416ffc30_32 *v106;
    v256_t v112;
    uint8_t local_158[80];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_141700820_0 *)sub_144f48560(a2);
    if (v1 != NULL) {
        if ((uint8_t)VCALL(a2, 81)(a2)   == 0) {
            v2 = 0xffffffff;
        } else {
            sub_14006e840(VCALL(a2, 21)(a2), local_158, 0x34c53e77);
            if (*(uint8_t *)local_158 == 0) {
                v2 = 0xffffffff;
            } else {
                v2 = *(uint32_u *)&local_158[4];
            }
        }
        v3 = VCALL(a2, 81)(a2);
        if ((uint8_t)v3 == 0) {
            v1 = (struct s_141700820_0 *)v3;
        } else {
            v4 = sub_14006e840(VCALL(a2, 21)(a2), local_158, 0x9e0fb7af);
            if (*(uint8_t *)local_158 == 0) {
                v5 = 0xffffffff;
            } else {
                v5 = *(uint32_u *)&local_158[4];
            }
            if (v2 == -1) {
                v1 = (struct s_141700820_0 *)v4;
            } else {
                if (v5 != -1) {
                    v6 = *(uint128_t *)((void *)a3 + 96);
                    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                    v10 = rsqrtps(v9);
                    sub_141700820(v1, local_158, v2, __noarg);
                    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v_fmul32x4(v6, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a)));
                    v12 = v_fadd32x4(v11, *(uint128_u *)local_158);
                    sub_141700820(v1, local_158, v5, __noarg);
                    v13 = v_fsub32x4(*(uint128_t *)local_158, v11);
                    if ((uint8_t)sub_145304dc0(a3, a4, 15) != 0) {
                        if ((uint8_t)VCALL(a2, 81)(a2)   == 0) {
                            v14 = 0xffffffff;
                        } else {
                            sub_14006e840(VCALL(a2, 21)(a2), local_158, 0x3ec3bb37);
                            if (*(uint8_t *)local_158 == 0) {
                                v14 = 0xffffffff;
                            } else {
                                v14 = *(uint32_u *)&local_158[4];
                            }
                        }
                        if ((uint8_t)VCALL(a2, 81)(a2)   != 0) {
                            sub_14006e840(VCALL(a2, 21)(a2), local_158, 0xafce3373);
                            if (*(uint8_t *)local_158 == 0) {
                                v15 = 0xffffffff;
                            } else {
                                v15 = *(uint32_u *)&local_158[4];
                            }
                            if (((v15 == -1) | (v14 == -1)) == 0) {
                                sub_141700820(v1, local_158, v14, __noarg);
                                sub_141700820(v1, &local_f8, v15, __noarg);
                                v16 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                                v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16), v_fadd32x4(*(uint128_t *)local_158, local_f8));
                            }
                        }
                    }
                    v17 = v_fsub32x4(v12, v13);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = rsqrtps(v20);
                    v22 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
                    v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)), 0, 32) & insert128(v22, as_u32(as_f32((uint32_t)v22) * as_f32((uint32_t)v20)), 0, 32);
                    v24 = (void *)a2 + 112;
                    v25 = *(uint128_t *)v24;
                    *(uint128_t *)&local_158[32] = insert128(v23, as_u32(as_f32((uint32_t)v23) * 0.5f), 0, 32);
                    local_108 = v25;
                    sub_144dc3790(&local_108, local_158);
                    *(uint128_t *)&local_158[48] = v13;
                    v26 = (void *)a2 + 80;
                    v27 = *(uint128_t *)v26;
                    v28 = (void *)a2 + 96;
                    v29 = *(uint128_t *)v28;
                    *(uint128_t *)&local_158[64] = v12;
                    v30 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                    v31 = (void *)a2 + 64;
                    v32 = *(uint128_t *)v31;
                    v33 = v_fmuladd32x4(v_fadd32x4(v13, v12), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v_fneg32x4(*(uint128_u *)local_158));
                    v34 = v_fmul32x4(v22, v17);
                    v35 = v_shuffle32x4(v_fmul32x4(v27, v34), 0, 0, 1, 2, 7);
                    v36 = v_shuffle32x4(v_fmul32x4(v32, v34), 0, 0, 1, 2, 7);
                    v37 = v_shuffle32x4(v_fmul32x4(v29, v34), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v35, 0, 2, 4, 6), v_shuffle32x4(v37, v35, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
                    *(uint128_t *)&local_158[16] = v_fmul32x4(v29, v33);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
                    v41 = v_shuffle32x4(v_fmul32x4(v40, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) + -1.0f;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v43) ^ 0x80000000), v43)) {
                        v40 = u128(0x3f800000, 0x0);
                        v44 = 0x3f80000000000000;
                    } else {
                        v45 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
                        v46 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
                        v47 = v_fmuladd32x4(v46, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v45, 0x3f800000));
                        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                        v51 = rsqrtps(v50);
                        v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47);
                        v53 = v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v45));
                        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                        v57 = rsqrtps(v56);
                        v44 = v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57));
                    }
                    v58 = a2->f0x9c_32;
                    v59 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v62 = rsqrtps(v61);
                    v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v40);
                    v64 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
                    v65 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
                    v66 = v_fmuladd32x4(v_fneg32x4(v65), v_shuffle32x4(v44, v44, 2, 0, 5, 7), v_fmul32x4(v64, v_shuffle32x4(v44, v44, 1, 2, 4, 7)));
                    v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                    v70 = rsqrtps(v69);
                    v71 = (uint32_t)v63;
                    v72 = v_fmul32x4(v66, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70));
                    v73 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v65, v_shuffle32x4(v72, v72, 2, 0, 5, 7)));
                    v74 = v_shuffle32x4(v72, v72, 2, 2, 6, 6);
                    v75 = rcpps(v74);
                    v76 = v_fmuladd32x4(v_fmuladd32x4(v74, v75, u128(0xbf800000bf800000, 0xbf800000bf800000)), v75, v_fneg32x4(v75));
                    v77 = (uint32_t)v73;
                    v78 = v_fmuladd32x4(v_fneg32x4(v72), v72, u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v79 = rsqrtps(v78);
                    v80 = v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v81 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v80), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v80));
                    v82 = v_select32x4(v81, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v78), v63, 1, 3), v_shuffle64x2(v63, v72, 1, 2), 2, 0, 6, 4), v_fmul32x4(v76, v_shuffle32x4(v71, v71, 0, 0, 0, 0)));
                    v83 = v_select32x4(v81, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v73, v72, 1, 3), v72, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v76));
                    v84 = rcpps(v82);
                    v85 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84), v83);
                    v86 = rcpps(v85);
                    v87 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v85 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v88 = v_select32x4(v87, v_fmuladd32x4(v_fmuladd32x4(v85, v86, u128(0xbf800000bf800000, 0xbf800000bf800000)), v86, v_fneg32x4(v86)), v85);
                    v89 = v_fmul32x4(v88, v88);
                    v90 = v_fmul32x4(v89, v89);
                    v91 = v_shuffle32x4(v_fmul32x4(v33, v32), 0, 0, 1, 2, 7);
                    v92 = v_fmuladd32x4(v_fmul32x4(v88, v_fmul32x4(v90, v90)), v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v88, v89), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v85 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v87, v88)));
                    v93 = v82 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v94 = v_shuffle32x4(v_fmul32x4(v33, v27), 0, 0, 1, 2, 7);
                    v95 = v_shuffle32x4(0, *(uint128_u *)&local_158[16], 4, 5, 6, 3);
                    v96 = v_select32x4(v_fcmp_oeq32x4(v82, v93), v_select32x4(v_fcmp_olt32x4(0, v83), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v82, v93), v_fadd32x4(v92, v_select32x4(v_fcmp_olt32x4(v83, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v92));
                    v97 = *(uint128_u *)&local_158[32] ^ u128(0x8000000080000000, 0x8000000080000000);
                    v98 = sub_144e6ea40(v58);
                    if (v98 == 0) {
                        v99 = v58;
                        v100 = 0;
                    } else {
                        v100 = (uint8_t)sub_140066b50(sub_144e6e9f0(v98), 0x347c31e3a);
                        v99 = a2->f0x9c_32;
                    }
                    v101 = v_fadd32x4(v_shuffle32x4(v95, v94, 0, 2, 4, 6), v_shuffle32x4(v95, v94, 1, 3, 5, 7));
                    v102 = v_fadd32x4(v_shuffle32x4(v91, v94, 0, 2, 4, 6), v_shuffle32x4(v91, v94, 1, 3, 5, 7));
                    if ((uint8_t)sub_145478b00(v99) == 0) {
                        v103 = 0;
                    } else {
                        v103 = v100 | ((uint8_t)sub_14073c470(a3->f0x20_64, a3->f0xfa_8) ^ 1);
                    }
                    v104 = v_fadd32x4(v_shuffle32x4(v102, v101, 0, 2, 4, 6), v_shuffle32x4(v102, v101, 1, 3, 5, 7));
                    v105 = v_shuffle32x4(v_select32x4(v81, v96, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v74)), v96, 4, 1, 2, 3);
                    v106 = (struct s_1416ffc30_32 *)sub_144dd7540(v99);
                    if (v106 != NULL) {
                        v107 = (void *)v106 + 1984;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v107)) & 7) == 0) {
                            v108 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v106 + 2000)));
                            v109 = ~(uint8_t)v108;
                            if ((v109 & 7) == 0) {
                                v110 = v106->f0x7e0_f32;
                                if (v110 == 0.0f) {
                                    v111 = v106->f0x7e4_f32;
                                    if (v111 == 0.0f) {
                                        v1 = (struct s_141700820_0 *)(((uint64_t)v108 & 0xffffffffffffff00) | v109);
                                        goto L_b27;
                                    }
                                }
                            }
                        }
                        *(uint128_t *)&local_158[16] = v105;
                        v1 = (struct s_141700820_0 *)sub_145478b00(v99);
                        if ((uint8_t)(uint64_t)v1 != 0) {
                            v112 = *(v256_u *)((void *)v106 + 2000);
                            *(v256_u *)a1 = *(v256_u *)v107;
                            v113 = (void *)a1 + 16;
                            *(v256_u *)v113 = v112;
                            v114 = v_shuffle32x4(0, *(uint128_u *)v113, 4, 5, 6, 3);
                            v115 = *(uint128_t *)a1;
                            v116 = v_fmul32x4(v114, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                            v117 = (v116 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v118 = v_ftosi_rtz32x4(v_fadd32x4(v116, v117));
                            v119 = v_sitof32x4(v118);
                            v120 = v_fmuladd32x4(v119, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v119, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v114));
                            v121 = v_fmul32x4(v120, v120);
                            v122 = v_fmuladd32x4(v121, v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v123 = v_fmuladd32x4(v_fmul32x4(v121, v120), v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v120);
                            v124 = v118 & u128(0x100000001, 0x100000001);
                            v125 = v_select32x4(v_eq32x4(v124, 0), v123, v122);
                            v126 = v_select32x4(v_sub32x4(0, v124), v123, v122);
                            v127 = *(uint128_t *)v24;
                            v128 = v_select32x4(v_eq32x4(v118 & u128(0x200000002, 0x200000002), 0), v125, v125 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v129 = v_select32x4(v_eq32x4(v_sub32x4(v118, v_eq32x4(v117, v117)) & u128(0x200000002, 0x200000002), 0), v126, v126 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v130 = (uint32_t)v128;
                            v131 = (uint32_t)v129;
                            v132 = *(uint128_t *)v26;
                            v133 = a1->f0x20_32;
                            v134 = *(uint128_t *)v28;
                            v135 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v128 ^ u128(0x8000000080000000, 0x8000000080000000), v129, 2, 6, 3, 7), 0, 0, 1, 2, 7)), v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v128, v129, 1, 1, 5, 4), v_shuffle32x4(v131, v131, 0, 0, 0, 0)), v_shuffle32x4(v129, v128, 2, 6, 3, 7)));
                            v136 = *(uint128_t *)v31;
                            v137 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v127, v127, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v138 = v_fmuladd32x4(v_shuffle64x2(v137, v137, 1, 3), 0x4200000042000000, v127);
                            v139 = v_fmuladd32x4(v135, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v115);
                            v140 = v_fsub32x4(*(uint128_t *)&local_158[64], v138);
                            v141 = v_shuffle32x4(v_fmul32x4(v140, v136), 0, 0, 1, 2, 7);
                            v142 = v_shuffle32x4(v_fmul32x4(v140, v132), 0, 0, 1, 2, 7);
                            v143 = v_shuffle32x4(v_fmul32x4(v140, v134), 0, 0, 1, 2, 7);
                            v144 = v_fadd32x4(v_shuffle32x4(v143, v142, 0, 2, 4, 6), v_shuffle32x4(v143, v142, 1, 3, 5, 7));
                            v145 = v_fadd32x4(v_shuffle32x4(v141, v142, 0, 2, 4, 6), v_shuffle32x4(v141, v142, 1, 3, 5, 7));
                            v146 = v_fadd32x4(v_shuffle32x4(v145, v144, 0, 2, 4, 6), v_shuffle32x4(v145, v144, 1, 3, 5, 7));
                            v147 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v146, u128(0xbf000000bf000000, 0xbf000000bf000000)), v139) & v_fcmp_ole32x4(v139, v_fadd32x4(v146, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                            v148 = ~(uint8_t)v147;
                            if ((v148 & 7) != 0) {
                                v1 = (struct s_141700820_0 *)(((uint64_t)v147 & 0xffffffffffffff00) | v148);
                            } else {
                                v149 = v_fsub32x4(*(uint128_t *)&local_158[48], v138);
                                v150 = v_shuffle32x4(v_fmul32x4(v149, v136), 0, 0, 1, 2, 7);
                                v151 = v_shuffle32x4(v_fmul32x4(v149, v134), 0, 0, 1, 2, 7);
                                v152 = v_shuffle32x4(v_fmul32x4(v149, v132), 0, 0, 1, 2, 7);
                                v153 = v_fadd32x4(v_shuffle32x4(v151, v152, 0, 2, 4, 6), v_shuffle32x4(v151, v152, 1, 3, 5, 7));
                                v154 = v_fadd32x4(v_shuffle32x4(v150, v152, 0, 2, 4, 6), v_shuffle32x4(v150, v152, 1, 3, 5, 7));
                                v155 = *(uint128_u *)&a1->f0x20_32;
                                v156 = v_fadd32x4(v_shuffle32x4(v154, v153, 0, 2, 4, 6), v_shuffle32x4(v154, v153, 1, 3, 5, 7));
                                v157 = v_fmuladd32x4(v_shuffle32x4(v155, v155, 1, 1, 1, 1), v135, v115);
                                v158 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v156), v157) & v_fcmp_ole32x4(v157, v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v156)));
                                v159 = ~(uint8_t)v158;
                                v1 = (struct s_141700820_0 *)(((uint64_t)v158 & 0xffffffffffffff00) | v159);
                                if ((v159 & 7) == 0) {
                                    return (uint64_t)v1;
                                }
                            }
                        }
                        v105 = *(uint128_t *)&local_158[16];
                        *(v256_u *)((void *)v106 + 2000) = v256(0, 0, 0, 0);
                        *(v256_u *)v107 = v256(0, 0, 0, 0);
                    L_b27:
                        if (v103 != 0) {
                            v160 = *(uint128_t *)&local_158[32];
                            *(uint128_t *)v107 = v104;
                            *(uint128_t *)((void *)v106 + 2000) = v105;
                            v106->f0x7e0_32 = v160;
                            v106->f0x7e4_32 = v97;
                            v106 = (struct s_1416ffc30_32 *)v1;
                        } else {
                            v106 = (struct s_1416ffc30_32 *)v1;
                        }
                    }
                    v161 = *(uint128_t *)&local_158[32];
                    *(uint128_t *)a1 = v104;
                    *(uint128_t *)((void *)a1 + 16) = v105;
                    a1->f0x20_32 = v161;
                    a1->f0x24_32 = v97;
                    return (uint64_t)v106;
                }
                v1 = (struct s_141700820_0 *)v4;
            }
        }
    }
    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return (uint64_t)v1;
}
