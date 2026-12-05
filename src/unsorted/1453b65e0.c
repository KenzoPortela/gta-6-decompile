#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b65e0.h"
#include "unsorted/1407598b0.h"
#include "unsorted/140874e80.h"
#include "unsorted/14097db10.h"
#include "unsorted/1451c8880.h"
#include "unsorted/1453b7700.h"
#include "unsorted/145647140.h"

void sub_1453b65e0(struct s_1453b65e0_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v6, v38, v74, v98, v108, v110, v111, v112, v123, v133, v180, v181, v184, v186, v187,
        v193, v197, v199, v200;
    uint128_t v2, v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25,
        v26, v28, v29, v30, v33, v34, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55,
        v56, v57, v58, v59, v62, v63, v64, v65, v66, v67, v68, v69, v71, v75, v76, v77, v78, v79, v80,
        v85, v86, v87, v88, v89, v90, v91, v105, v119, v120, v126, v127, v128, v129, v132, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v153,
        v154, v155, v156, v158, v159, v160, v165, v166, v167, v169, v170, v171;
    struct s_1453b65e0_34 *v4;
    uint8_t v5, v60, v182;
    void *v7, *v35, *v39, *v43, *v61, *v72, *v117, *v198;
    int32_t v23, v27, v31, v32, v36, v37, v92, v93, v94, v95, v96, v97, v99, v100, v101, v102, v103, v104,
        v113, v114, v118, v125, v134, v157, v161, v162, v163, v164, v168, v172, v173, v174, v175, v176,
        v177, v178, v188, v189, v190, v191, v192;
    uint32_t v40, v70, v73, v81, v82, v83, v106, v107, v109, v115, v121, v122, v124, v130, v131, v152,
        v179, v183, v185, v194, v195, v196;
    struct s_1453b65e0_35 *v54;
    bool v84, v116;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[32];
    uint8_t local_248[80];
    uint8_t local_1f8[16];
    uint8_t local_1e8[96];
    uint8_t local_188[160];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2808;
    if (*(uint64_u *)v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = (struct s_1453b65e0_34 *)a1->f0x80_64;
    v5 = v4->f0x716_8;
    *(uint64_u *)&local_1e8[48] = 0x8000000080000000;
    *(uint64_u *)&local_1e8[56] = 0x8000000080000000;
    v6 = v5 != 0 ? (uint64_t)768 : 192;
    v7 = (void *)v4 + v6;
    v8 = *(uint128_t *)(v7 + 32);
    v9 = *(uint128_t *)(v7 + 48);
    v10 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v11 = v_fmul32x4(v_fsub32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)&local_1e8[16] = v10;
    *(uint128_t *)&local_268[16] = v11;
    v12 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_188[80] = v8;
    *(uint128_t *)&local_1e8[32] = v9;
    v13 = v_fmul32x4(v8, u128(0xd51184e7d51184e7, 0xd51184e7d51184e7));
    v14 = v_fmuladd32x4(v_fneg32x4(v8), u128(0xd51184e7d51184e7, 0xd51184e7d51184e7), u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)&local_248[16] = v12;
    *(uint64_u *)&local_188[96] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_188[104] = 0x7fffffff7fffffff;
    v15 = v_fcmp_olt32x4(v11, v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v16 = v_fsub32x4(v10, v9);
    v17 = v_shuffle32x4(v_fmul32x4(v12, v_fadd32x4(v16, v_select32x4(v15, (v14 & u128(0x8000000080000000, 0x8000000080000000)) | v11, v14))), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v12, v_fadd32x4(v16, v_select32x4(v15, (v13 & u128(0x8000000080000000, 0x8000000080000000)) | v11, v13))), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v21) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v23 = 0;
    } else {
        v24 = (v21 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        xmm14 = v_fmuladd32x4(v24, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397));
        v25 = a1->f0x6c_32;
        v26 = (uint128_t)as_u32((float)(int64_t)(uint64_t)a1->f0x68_32);
        v23 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_select32x4(v_fcmp_oeq32x4(v21, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, xmm14, u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v21, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fneg32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0)))), 0.0f));
    }
    *(uint128_t *)&local_188[64] = v16;
    *(ptr_u *)&local_188[136] = v4;
    if ((v_fcmp_uge32x4(0, v22) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v27 = 0;
    } else {
        v28 = (v22 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v29 = a1->f0x6c_32;
        v30 = (uint128_t)as_u32((float)(int64_t)(uint64_t)a1->f0x68_32);
        v27 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_select32x4(v_fcmp_oeq32x4(v22, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v22, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fneg32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0)))), 0.0f));
    }
    v31 = a1->f0x48_32;
    v32 = a1->f0x50_32;
    v33 = (uint32_t)v2;
    v34 = (uint32_t)v3;
    *(uint64_u *)&local_248[72] = v1;
    v35 = (void *)a1->f0x38_64;
    v36 = v31 - 1;
    v37 = v27 >= v32 ? v32 : v27;
    v38 = 0;
    v39 = v35 + 112;
    v40 = v36;
    v41 = 0;
    v42 = 0;
    do {
        if ((uint32_t)(~(v36 >> 31) & v36) == v38) {
            v43 = v39;
            v42 = v42 | (~v41 & pshufb((uint128_t)(uint32_t)v36, u128(0x8080808003020100, 0x8080808003020100)));
            break;
        }
        v44 = *(uint128_t *)(v39 - 16);
        v45 = *(uint128_t *)(v39 - 32);
        v46 = *(uint128_t *)(v39 - 48);
        v43 = v39 + 64;
        v47 = (uint64_t)insert128((uint128_t)(uint32_t)v38, v40, 32, 32);
        v48 = v_fcmp_ole32x4(0, v_fmuladd32x4(v46, v_select32x4(v_fcmp_olt32x4(v46, 0), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 0, 0, 0, 0)), v_fmuladd32x4(v45, v_select32x4(v_fcmp_olt32x4(v45, 0), v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_shuffle32x4(v3, v3, 1, 1, 5, 5)), v_fmuladd32x4(v44, v_select32x4(v_fcmp_olt32x4(v44, 0), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_shuffle32x4(v3, v3, 2, 2, 6, 6)), *(uint128_u *)v39))));
        v49 = v41 | v48;
        v42 = (~v41 & v48 & v_shuffle64x2(v47, v47, 0, 0)) | v42;
        v38 = v38 + 1;
        v39 = v43;
        v40 = v40 - 1;
        v41 = v49;
    } while ((~v41 & v_eq32x4(xmm14, xmm14)) != 0);
    if (v23 > v32) {
        return;
    }
    v50 = *(uint128_t *)&local_248[16];
    v51 = *(uint128_t *)&local_188[64];
    v52 = *(uint128_t *)&local_1e8[16];
    v53 = *(uint128_t *)&local_1e8[32];
    v54 = *(ptr_u *)&local_188[136];
    v55 = v_shuffle32x4(v_fmul32x4(v50, v51), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(0, v57) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v58 = v_fmuladd32x4(v57 & *(uint128_u *)&local_188[96], v_fmul32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), *(uint128_u *)&local_188[80]), v52);
    } else {
        v58 = v52;
    }
    *(uint32_u *)&local_188[36] = a4;
    if ((v_fcmp_oeq32x4(v57, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v59 = 0;
        v60 = 1;
    } else {
        v61 = (void *)v54 + v6;
        v62 = v_shuffle32x4(v_fmul32x4(v51, *(uint128_u *)(v61 + 16)), 0, 0, 1, 2, 7);
        v63 = v_shuffle32x4(v_fmul32x4(v51, *(uint128_u *)v61), 0, 0, 1, 2, 7);
        v64 = rcpps(v57);
        v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v67 = *(uint128_t *)&local_188[96];
        v59 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64);
        v68 = v54->f0x6f0_32;
        v69 = v54->f0x6f4_32;
        v60 = ((v_fcmp_uge32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v59, v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))) & v67) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | ((v_fcmp_uge32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v59, v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) & v67) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    *(uint32_u *)&local_188[80] = v31;
    if (v31 < 1) {
        v70 = v31;
    } else {
        v71 = (uint32_t)v58;
        v72 = v35 + 48;
        v73 = 0xffffffff;
        v74 = (uint32_t)v31;
        v75 = 0;
        v76 = 0;
        for (;;) {
            v77 = (uint64_t)insert128((uint128_t)v73, (uint32_t)v74, 32, 32);
            v78 = ~v75 & v_fcmp_ole32x4(0, v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)(v72 - 48), v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), *(uint128_u *)(v72 - 32), v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), *(uint128_t *)(v72 - 16), *(uint128_u *)v72))));
            v79 = v78 | v75;
            v80 = (v78 & v_shuffle64x2(v77, v77, 0, 0)) | v76;
            v75 = v_shuffle32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5) | v79, v_shuffle32x4(v78, v78, 2, 2, 7, 7) | v79, 0, 0, 6, 6);
            v76 = v_shuffle32x4(v80, v80, 0, 0, 6, 6) | v_shuffle32x4(v80, v80, 1, 1, 7, 7);
            if ((~v75 & v_eq32x4(v59, v59)) == 0) break;
            if (v74 == 1) {
                *(uint32_u *)&local_188[80] = v31;
                v70 = v31;
                goto L_b18;
            }
            v72 = v72 + 64;
            v73 = v73 + 1;
            v74 = v74 - 1;
        }
        *(uint32_u *)&local_188[80] = v76;
        v70 = (uint32_t)(v76 >> 64);
    }
L_b18:
    v81 = a1->f0x6c_32;
    v82 = a1->f0x30_16;
    v83 = a1->f0x68_32;
    *(uint32_u *)&local_188[156] = v42;
    *(uint32_u *)&local_1e8[80] = (uint32_t)(v42 >> 32);
    local_368 = v50;
    local_378 = 0;
    sub_1407598b0(v83, v81, &local_328, &local_378, &local_368, v82 - 1);
    v84 = v60 != 0;
    if (!v84) {
        v85 = v_fsub32x4(v58, v53);
        v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = rsqrtps(v88);
        v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v85);
    }
    v90 = local_328;
    v91 = v_shuffle32x4(v90 ^ *(uint128_u *)&local_1e8[48], v90, 0, 1, 2, 7);
    local_348 = v50;
    local_358 = 0;
    local_338 = v91;
    sub_1453b7700(local_1f8, &local_358, &local_348, &local_338, local_188);
    v92 = *(uint32_u *)&local_1e8[80];
    v93 = *(uint32_u *)&local_188[156];
    v94 = v31 / 2;
    *(uint32_u *)&local_188[80] = v84 ? (uint32_t)v94 : *(uint32_u *)&local_188[80];
    v95 = v92 / 2;
    v96 = v93 / 2;
    *(uint32_u *)&local_188[40] = v95;
    v97 = v95 - v96;
    *(uint32_u *)&local_188[120] = v96;
    if (v97 < 0) {
        return;
    }
    v98 = (uint32_t)(v42 >> 64);
    v99 = (uint32_t)(v42 >> 96);
    v100 = (int32_t)(uint32_t)(v42 >> 64) / 2;
    v101 = (int32_t)(uint32_t)(v42 >> 96) / 2;
    *(uint32_u *)&local_188[44] = v101;
    v102 = v101 - v100;
    *(uint32_u *)&local_188[116] = v100;
    if (v102 < 0) {
        return;
    }
    v103 = v23 / 2;
    v104 = v37 / 2 - v103;
    *(uint32_u *)&local_188[124] = v103;
    if (v104 < 0) {
        return;
    }
    v105 = v_fmuladd32x4(v50, *(uint128_u *)local_188, v53);
    v106 = v97 + 1;
    v107 = (v102 + 1) * v106;
    v108 = ((uint64_t)(uint32_t)(v37 + 1) << 4) + a1->f0x28_64;
    *(uint32_u *)&local_188[28] = v106;
    v109 = (v104 + 1) * v107;
    *(uint64_u *)&local_248[56] = v108;
    __chkstk();
    v110 = (uint64_t)&local_378 - (((uint64_t)v109 + 15) & 0xfffffffffffffff0);
    *(uint32_u *)&local_188[128] = (uint32_t)(v42 >> 96);
    *(uint64_u *)&local_188[56] = v6;
    *(uint32_u *)&local_188[132] = v84 ? (uint32_t)v94 : v70;
    *(uint64_u *)&local_188[144] = v110;
    if (v109 != 1) {
        if (v109 != 2) {
            if (v109 != 4) {
                v111 = *(uint64_u *)&local_188[144];
                memset(v111, 0, v109);
                v99 = *(uint32_u *)&local_188[128];
            } else {
                v111 = *(uint64_u *)&local_188[144];
                *(uint32_u *)v111 = 0;
            }
        } else {
            v111 = *(uint64_u *)&local_188[144];
            *(uint16_u *)v111 = 0;
        }
    } else {
        *(uint8_t *)v110 = 0;
        v111 = v110;
    }
    v112 = *(uint64_u *)&local_188[136];
    v113 = *(uint32_u *)&local_1e8[80];
    *(uint32_u *)&local_188[96] = v23;
    *(uint32_u *)&local_188[64] = v37;
    if ((int32_t)(uint32_t)(v42 >> 64) > v99) {
        v114 = v37;
    } else {
        v115 = v107 * *(uint32_u *)&local_188[124];
        *(uint32_u *)&local_188[152] = v23;
        *(uint64_u *)&local_188[48] = (uint32_t)v37;
        *(uint32_u *)&local_188[32] = v115 + *(uint32_u *)&local_188[120];
        v116 = v93 > v113;
        if (v116) {
            v117 = (void *)a1->f0x18_64;
            do {
                v118 = *(uint32_u *)&local_188[132];
                if ((uint32_t)v118 != (uint32_t)v98) {
                    v119 = *(uint128_t *)(v117 + ((uint64_t)((v118 > (int32_t)v98) + (uint32_t)v98) << 4));
                    v120 = v_shuffle32x4(v119 ^ *(uint128_u *)&local_1e8[48], v119, 0, 1, 2, 7);
                    local_278 = *(uint128_t *)(*(uint64_u *)&local_188[136] + *(uint64_u *)&local_188[56] + 16);
                    local_288 = v105;
                    *(uint128_t *)local_268 = v120;
                    *(ptr_u *)(v110 - 16) = local_188;
                    sub_1453b7700(local_1f8, &local_288, &local_278, local_268, __unset(stack_28));
                }
                v121 = (uint32_t)v98 + 1;
                v98 = v121;
            } while ((uint32_t)(v99 + 1) != v121);
            v122 = *(uint32_u *)&local_188[152];
            v114 = *(uint64_u *)&local_188[48];
            v111 = *(uint64_u *)&local_188[144];
            *(uint32_u *)&local_188[96] = v122;
            *(uint32_u *)&local_188[64] = v114;
            v23 = v122;
        } else {
            *(uint32_u *)&local_188[64] = v37;
            *(uint32_u *)&local_188[96] = v23;
            *(uint128_t *)&local_248[32] = v105;
            *(uint64_u *)&local_248[64] = v107;
            *(uint128_t *)&local_1e8[32] = v_fsub32x4(v53, v52);
            v123 = (uint32_t)v93;
            v124 = v116 ? v93 : v113;
            do {
                *(uint128_t *)&local_1e8[80] = v105;
                *(uint64_u *)&local_1e8[72] = v98;
                v125 = *(uint32_u *)&local_188[132];
                if ((uint32_t)v98 != (uint32_t)v125) {
                    v126 = *(uint128_t *)(a1->f0x18_64 + ((uint64_t)(((int32_t)v98 < v125) + (uint32_t)v98) << 4));
                    v127 = *(uint128_t *)(v112 + *(uint64_u *)&local_188[56] + 16);
                    v128 = v_shuffle32x4(v126 ^ *(uint128_u *)&local_1e8[48], v126, 0, 1, 2, 7);
                    local_2e8 = v127;
                    v129 = *(uint128_t *)&local_248[32];
                    local_2f8 = v129;
                    local_2d8 = v128;
                    *(ptr_u *)(v110 - 16) = local_188;
                    sub_1453b7700(local_1f8, &local_2f8, &local_2e8, &local_2d8, __unset(stack_28));
                    v98 = *(uint64_u *)&local_1e8[72];
                    v123 = *(uint32_u *)&local_188[156];
                    *(uint128_t *)&local_1e8[80] = v_fmuladd32x4(v127, *(uint128_u *)local_188, v129);
                }
                v130 = (*(uint32_u *)&local_188[116] - (int32_t)v98 / 2) * *(uint32_u *)&local_188[28];
                *(uint32_u *)&local_1e8[16] = (uint32_t)(v98 << 1) & 2;
                v131 = v130 + *(uint32_u *)&local_188[32];
                for (;;) {
                    v132 = *(uint128_t *)&local_1e8[80];
                    v133 = *(uint64_u *)&local_188[56];
                    v134 = *(uint32_u *)&local_188[80];
                    if ((uint32_t)v123 != (uint32_t)v134) {
                        v135 = *(uint128_t *)(v112 + v133);
                        v136 = *(uint128_t *)(a1->f0x8_64 + ((uint64_t)(((int32_t)v123 < v134) + (uint32_t)v123) << 4));
                        v137 = v_shuffle32x4(v136 ^ *(uint128_u *)&local_1e8[48], v136, 0, 1, 2, 7);
                        local_2b8 = v135;
                        local_2c8 = v132;
                        local_2a8 = v137;
                        *(ptr_u *)(v110 - 16) = local_188;
                        sub_1453b7700(local_1f8, &local_2c8, &local_2b8, &local_2a8, __unset(stack_28));
                        v132 = v_fmuladd32x4(v135, *(uint128_u *)local_188, v132);
                        v111 = *(uint64_u *)&local_188[144];
                        v124 = v124;
                    }
                    v138 = v_fsub32x4(v132, *(uint128_u *)(v112 + v133 + 48));
                    v139 = *(uint128_t *)&local_248[16];
                    v140 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                    v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                    v143 = rsqrtps(v142);
                    v144 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143), v138);
                    v145 = v_fmul32x4(v144, *(uint128_u *)*(uint64_u *)&local_248[56]);
                    *(uint128_t *)local_1e8 = 0;
                    v146 = v_shuffle32x4(v_fmul32x4(v139, v144), 0, 0, 1, 2, 7);
                    v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                    v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                    v149 = rcpps(v148);
                    v150 = v_fmul32x4(v145, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v149, v148, u128(0xbf800000bf800000, 0xbf800000bf800000))), v149, v149));
                    v151 = *(uint128_t *)local_1e8;
                    local_318 = v150;
                    *(uint128_t *)local_248 = v151;
                    local_308 = *(uint128_t *)&local_1e8[32];
                    local_298 = *(uint128_t *)&local_268[16];
                    *(ptr_u *)(v110 - 24) = local_248;
                    *(uint64_u *)(v110 - 16) = 0;
                    *(uint64_u *)(v110 - 32) = 0;
                    v152 = (uint32_t)sub_1451c8880(&local_308, &local_318, &local_298, local_1e8, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                    if (v152 != 0) {
                        v153 = v_fmul32x4(v150, v139);
                        v154 = v_shuffle32x4(v_fmul32x4(v153, *(uint128_u *)local_1e8), 0, 0, 1, 2, 7);
                        v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                        v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(0, v156) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v157 = 0;
                        } else {
                            v158 = (v156 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
                            v159 = a1->f0x6c_32;
                            v160 = (uint128_t)as_u32((float)(int64_t)(uint64_t)a1->f0x68_32);
                            v157 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_select32x4(v_fcmp_oeq32x4(0, v156), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v158, v_fmuladd32x4(v158, v_fmuladd32x4(v158, v_fmuladd32x4(v158, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v158), v_sitof32x4(v_add32x4(v_lshr32x4(v156, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_fneg32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0)))), 0.0f));
                        }
                        v161 = a1->f0x50_32;
                        v162 = v157 < v161 ? v157 : v161;
                        if (v152 == 1) {
                            v163 = 0;
                            v164 = v162;
                        } else {
                            v165 = v_shuffle32x4(v_fmul32x4(v153, *(uint128_u *)local_248), 0, 0, 1, 2, 7);
                            v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                            v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(0, v167) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v168 = 0;
                            } else {
                                v169 = (v167 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
                                v170 = a1->f0x6c_32;
                                v171 = (uint128_t)as_u32((float)(int64_t)(uint64_t)a1->f0x68_32);
                                v168 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_select32x4(v_fcmp_oeq32x4(0, v167), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v169, v_fmuladd32x4(v169, v_fmuladd32x4(v169, v_fmuladd32x4(v169, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v169), v_sitof32x4(v_add32x4(v_lshr32x4(v167, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), v_shuffle32x4(v170, v170, 0, 0, 0, 0), v_fneg32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0)))), 0.0f));
                            }
                            v172 = v168 >= v162 ? v168 : v157;
                            v163 = v162;
                            v164 = v172 >= v161 ? v161 : v172;
                        }
                        v173 = *(uint32_u *)&local_188[152];
                        v174 = *(uint64_u *)&local_188[48];
                        v175 = v163 < v173 ? v173 : (v163 < v174 ? v163 : v174);
                        v176 = *(uint32_u *)&local_188[64];
                        v177 = *(uint32_u *)&local_188[96];
                        v178 = v164 < v173 ? v173 : (v164 < v174 ? v164 : v174);
                        *(uint32_u *)&local_188[64] = v176 >= v175 ? v175 : v176;
                        *(uint32_u *)&local_188[96] = v177 <= v178 ? v178 : v177;
                        if (v175 <= v178) {
                            v179 = v131 - (int32_t)v123 / 2;
                            v180 = v175 / 2 * v107 - v179;
                            v181 = v178 / 2 * v107 - v179 + v111;
                            v182 = (uint8_t)(((uint32_t)v123 & 1) | *(uint32_u *)&local_1e8[16]) & 0x1f;
                            v183 = (uint32_t)v175 & 1;
                            v184 = v111 + v180;
                            *(uint8_t *)v184 = *(uint8_t *)v184 | (uint8_t)(v183 != 0 ? shl32(16, v182) : v183);
                            v185 = shl32(17, v182);
                            v186 = (-v183 & v107) + v111 + v180;
                            while (v186 < v181) {
                                *(uint8_t *)v186 = *(uint8_t *)v186 | (uint8_t)v185;
                                v186 = v186 + *(uint64_u *)&local_248[64];
                            }
                            *(uint8_t *)v181 = *(uint8_t *)v181 | (uint8_t)(((uint8_t)v178 & 1) == 0 ? shl32(1, v182) : (v175 == v178 ? 0 : v185));
                        }
                        v112 = *(uint64_u *)&local_188[136];
                    }
                    if ((uint32_t)v123 != v124) {
                        v123 = (uint32_t)(v123 + 1);
                    } else {
                        break;
                    }
                }
                v187 = *(uint64_u *)&local_1e8[72];
                v105 = *(uint128_t *)&local_248[32];
                v98 = (uint32_t)(v187 + 1);
                v123 = *(uint32_u *)&local_188[156];
            } while ((uint32_t)v187 != *(uint32_u *)&local_188[128]);
            v23 = *(uint32_u *)&local_188[152];
            v114 = *(uint64_u *)&local_188[48];
        }
    }
    v188 = *(uint32_u *)&local_188[64];
    v189 = *(uint32_u *)&local_188[96];
    v190 = v188 > v23 ? v188 : v23;
    v191 = v189 < v114 ? v189 : v114;
    if (v191 >= v190) {
        v192 = v190 / 2;
        v193 = v111 + (int32_t)(v107 * (v192 - *(uint32_u *)&local_188[124]));
        v194 = *(uint32_u *)&local_188[44];
        v195 = *(uint32_u *)&local_188[116];
        v196 = *(uint32_u *)&local_188[36];
        *(uint32_u *)(v110 - 24) = v191 / 2;
        *(uint32_u *)(v110 - 32) = v192;
        v197 = a5;
        v198 = *(ptr_u *)&local_248[72];
        *(uint32_u *)(v110 - 40) = v194;
        *(uint32_u *)(v110 - 48) = v195;
        v199 = *(uint32_u *)&local_188[120];
        v200 = *(uint32_u *)&local_188[40];
        *(uint32_u *)(v110 - 16) = v196;
        ((fn_t)*(uint64_u *)v198)(v197, v193, v199, v200);
    }
    return;
}
