#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/140005030.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014250.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bd40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14013d470.h"
#include "unsorted/14014b910.h"
#include "unsorted/140229980.h"
#include "unsorted/1403718a0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/140629aa0.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1408c7210.h"
#include "unsorted/140a58480.h"
#include "unsorted/140a585f0.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/1412ec740.h"
#include "unsorted/14133ea10.h"
#include "unsorted/1415ce410.h"
#include "unsorted/1415f5b40.h"
#include "unsorted/1416700e0.h"
#include "unsorted/141844140.h"
#include "unsorted/1418728e0.h"
#include "unsorted/141af5b20.h"
#include "unsorted/144363880.h"
#include "unsorted/144364200.h"
#include "unsorted/144364740.h"
#include "unsorted/144364d30.h"
#include "unsorted/144935cc0.h"
#include "unsorted/1449390b0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/144efb860.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536b740.h"
#include "unsorted/14576e6f0.h"

void sub_14156f0b0(struct class_146697800 *a1, struct class_1466998a0 *a2, void *a3)
{
    uint64_t v1, v25, v33, v42, v43, v241;
    uint128_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24,
        v26, v34, v35, v36, v39, v46, v48, v49, v50, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v87,
        v88, v89, v90, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v110, v111, v119, v123, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v151, v152, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189,
        v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205,
        v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221,
        v222, v223, v224, v225, v226, v227, v228, v229, v232, v233, v234, v235, v237, v238, v239, v240;
    float v3, v29, v32, v47, v82, v83, v84, v85, v107, v108, v109, v112, v113, v114, v115, v116, v117,
        v118, v120, v121, v122, v124, v125, v126;
    struct s_14156f0b0_32 *v8;
    struct s_14156f0b0_34 *v9;
    uint8_t v21, v27, v28, v30, v37, v38, v54, v149, v231, v244;
    uint32_t v31, v44, v51, v52, v150, v230, v236;
    struct s_14156f0b0_33 *v40, *v86;
    void *v41, *v91;
    struct s_14156f0b0_36 *v45;
    struct s_14156f0b0_37 *v153;
    struct class_1466998a0 *v242;
    struct s_141572aa0_0 *v243;
    uint32_t local_3a0;
    uint32_t local_39c;
    uint8_t local_398[16];
    uint64_t local_380;
    uint8_t local_378[16];
    uint8_t local_368[16];
    uint128_t local_358;
    uint64_t local_340;
    uint128_t local_338;
    uint128_t local_328;
    uint8_t local_318[160];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint64_t local_248;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x20_64;
    sub_141570920(((struct s_14036ec40_0 *)(a1)), &local_268, ((struct class_146696f80 *)(a2)));
    v2 = local_268;
    sub_141570d30(((struct s_14036ec40_0 *)(a1)), &local_f8, ((struct class_146696f80 *)(a2)));
    v3 = as_f32((uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1)))) + -0.5f;
    v4 = local_f8;
    v5 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)&local_318[144] = v_sub16x8(v2, v4);
    v6 = v_shuffle32x4(v_fsub32x4(v2, v4), *(uint128_u *)&local_318[144], 0, 1, 2, 7);
    *(uint128_t *)&local_318[128] = v4;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = (struct s_14156f0b0_32 *)a1->f0x20_64;
    *(uint128_t *)local_368 = v_shuffle32x4(v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6), v4), *(uint128_u *)&local_318[128], 0, 1, 2, 7);
    if (v8->f0x731_8 != 1 || (a1->f0xf7a_8 & 2) == 0) {
        v9 = ((struct s_140006c10_32 *)(((char *)((void *)a1)) + 2944));
    } else {
        v9 = (struct s_14156f0b0_34 *)(a1->f0xf40_64 + 416);
    }
    v10 = *(uint128_t *)v9;
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v12, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v11, u128(0x3f800000, 0x0)));
    v14 = v_fadd32x4(v13, v13);
    v15 = v9->f0xc_32;
    v16 = v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), 0x3f80000000000000);
    v17 = v_fadd32x4(v16, v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v11)));
    a2->vt->vf17(a2, local_318, v14, v16);
    v18 = *(uint128_t *)local_318;
    v19 = *(uint128_t *)&local_318[32];
    v20 = *(uint128_t *)&local_318[16];
    v21 = a1->f0x60_8;
    v22 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
    v23 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
    v24 = (uint32_t)v17;
    if (v21 < 2) {
        v25 = v21 == 0;
    } else {
        v25 = a1->f0x1060_32;
    }
    v26 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v23, 0, 4, 1, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
    v27 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v25 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_248))->ctor_2(a2, v27, (uint32_t)v25);
    local_328 = 0;
    local_380 = (uint64_t)a2;
    local_340 = v1;
    local_338 = v26;
    local_248 = (uint64_t)&g_14669b0e0;
    v28 = *(uint8_t *)(a1->f0x20_64 + 1841);
    if (v28 != 1) {
        v29 = a1->f0x1018_f32;
        local_108 = v26;
        sub_14576e6f0(a2, &local_278, &local_108);
        v30 = a1->f0x60_8;
        if (v30 < 2) {
            v31 = v30 == 0;
        } else {
            v31 = a1->f0x1060_32;
        }
        v32 = as_f32((uint32_t)local_278);
        if (v31 == 0) {
            v32 = as_f32(as_u32(v32) ^ 0x80000000);
        }
        v33 = sub_141340020(((struct s_140003730_35 *)(&local_248)));
        v34 = (uint128_t)as_u32(v32 + v29);
        v35 = -(uint32_t)(uint8_t)v33;
        sub_1415d4170(((struct class_146699020 *)(a2)), &local_258);
        v36 = local_258;
        local_1c8 = v26;
        local_1b8 = v36;
        local_1d8 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        local_1e8 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        sub_141572820(local_318, &local_1b8, &local_1c8, &local_1d8, ((uint64_t)(&local_1e8)));
        local_358 = *(uint128_t *)local_318;
        v37 = v28;
        v38 = 0;
        v39 = 0;
    } else {
        v40 = (struct s_14156f0b0_33 *)a1->f0xf40_64;
        *(uint8_t *)local_378 = v28;
        v41 = ((char *)((void *)v40)) + 560;
        v42 = sub_1415707e0(((struct s_140a584c0_0 *)(v41)), v40->f0x78c_32);
        v43 = sub_14013d470(v40->f0x24c_32);
        a2 = (struct class_1466998a0 *)local_380;
        v44 = ((uint32_t)v42 + 1 != (uint32_t)v43) + (uint32_t)v42;
        v45 = (struct s_14156f0b0_36 *)sub_1412eed00(((struct s_140a584c0_0 *)(v41)), v44);
        v46 = v45->f0x6c_32;
        v47 = v45->f0x6c_f32;
        v48 = v45->f0x8c_32;
        local_39c = as_u32(v40->f0x294_f32 * v45->f0xa0_f32);
        v49 = -(uint32_t)(uint8_t)sub_141340020(((struct s_140003730_35 *)(&local_248)));
        sub_1415d4170(((struct class_146699020 *)(a2)), &local_258);
        v50 = local_258;
        local_208 = v26;
        local_1f8 = v50;
        local_218 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        local_228 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        sub_141572820(local_318, &local_1f8, &local_208, &local_218, ((uint64_t)(&local_228)));
        v51 = v45->f0xe4_32;
        v52 = v51 & 0x2000;
        if (v52 != 0) {
            v53 = v45->f0xe0_32;
            v54 = v45->f0xe4_32;
            local_328 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        } else {
            v54 = v51;
        }
        v55 = *(uint128_t *)local_318;
        v37 = *(uint8_t *)local_378;
        *(uint64_u *)local_398 = 0x3f0000003f000000;
        *(uint64_u *)&local_398[8] = 0x3f0000003f000000;
        if ((v54 & 0x20) == 0) {
            v56 = (uint128_t)as_u32(v47 * 0.63661975f);
            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            v58 = v_ftosi_rtz32x4(v_fadd32x4(v57, (v57 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)local_398));
            v59 = v_sitof32x4(v58);
            v60 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v59, v_fmuladd32x4(v59, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v46, v46, 0, 0, 0, 0)));
            v61 = v_fmul32x4(v60, v60);
            v62 = v_fmuladd32x4(v_fmul32x4(v61, v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v60);
            v63 = v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v64 = v58 & u128(0x100000001, 0x100000001);
            v65 = v_select32x4(v_eq32x4(v64, 0), v62, v63);
            v66 = v_select32x4(v_sub32x4(0, v64), v62, v63);
            v67 = v_eq32x4(v58 & u128(0x200000002, 0x200000002), 0);
            v68 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v58, v_eq32x4(v67, v67)) & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v67, v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
            sub_1412ee8c0(((struct s_140a584c0_0 *)(v41)), local_318, (uint32_t)v42, 1.0f);
            v69 = *(uint128_t *)local_318;
            v70 = *(uint32_u *)&local_318[4];
            v71 = v_fmul32x4(v69, v68);
            v72 = v_shuffle32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v69, 0, 0, 4, 4);
            v73 = (uint64_t)v68;
            v74 = v_fmul32x4(v_shuffle32x4(v72, v72, 0, 2, 5, 7), v_shuffle64x2(v73, v73, 0, 0));
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = (uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
            v78 = rcpps(v77);
            v79 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78), v75);
            v80 = rcpps(v79);
            v81 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v82 = as_f32((uint32_t)v_select32x4(v81, v_fmuladd32x4(v_fmuladd32x4(v79, v80, u128(0xbf800000bf800000, 0xbf800000bf800000)), v80, v_fneg32x4(v80)), v79));
            v83 = v82 * v82;
            v84 = v83 * v83;
            v85 = f32_fma(v84 * v84 * v82, f32_fma(v83, f32_fma(v83, f32_fma(v83, f32_fma(v83, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v83 * v82, f32_fma(v83, f32_fma(v83, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v81 & (((uint32_t)v79 & 0x80000000) | 0x3fc90fdb)) + v82));
            if ((a1->f0x60_8 == 0) ^ (as_f32((uint32_t)v_select32x4(insert128(v77, (uint32_t)-(int32_t)(as_f32((uint32_t)v77) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v75)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v77, (uint32_t)-(int32_t)(as_f32((uint32_t)v77) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v85 + as_f32((uint32_t)v_select32x4(insert128(v75, (uint32_t)-(int32_t)(as_f32((uint32_t)v75) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v85), 0, 32)))) > 0.0f)) {
                sub_141570640(((struct s_14036ec40_0 *)(a1)));
            }
        }
        v86 = (struct s_14156f0b0_33 *)a1->f0xf40_64;
        *(uint64_u *)&local_318[96] = 0x100000001;
        *(uint64_u *)&local_318[104] = 0x100000001;
        *(uint64_u *)&local_318[112] = 0x200000002;
        *(uint64_u *)&local_318[120] = 0x200000002;
        sub_141570820(((struct s_140a584c0_0 *)(v41)), local_318, v86->f0x778_32);
        v87 = *(uint32_u *)local_318;
        v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
        v89 = *(uint32_u *)&local_318[4];
        v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
        v91 = (void *)(uint64_t)a2->vt;
        local_3a0 = *(uint32_u *)local_318;
        v92 = rcpps(v88);
        v93 = v_fmul32x4(v90, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v92, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v92, v92));
        v94 = rcpps(v93);
        v95 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        *(uint128_t *)&local_318[64] = v95 & ((v93 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
        v96 = v_select32x4(v95, v_fmuladd32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000)), v94, v_fneg32x4(v94)), v93);
        ((struct class_1466998a0_vtbl *)v91)->vf17(a2, local_318, v95, v94);
        v97 = (uint32_t)v55;
        v98 = v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), *(uint128_u *)local_318);
        local_358 = v55;
        *(uint64_u *)&local_318[80] = 0x8000000080000000;
        *(uint64_u *)&local_318[88] = 0x8000000080000000;
        v99 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), *(uint128_u *)&local_318[32], v_fmuladd32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), *(uint128_u *)&local_318[16], v98));
        v100 = (uint32_t)v99;
        v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
        v102 = rcpps(v101);
        v103 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v102, v102), v_shuffle32x4(v99, v99, 1, 1, 5, 5));
        v104 = rcpps(v103);
        v105 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v103 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v106 = v_select32x4(v105, v_fmuladd32x4(v_fmuladd32x4(v103, v104, u128(0xbf800000bf800000, 0xbf800000bf800000)), v104, v_fneg32x4(v104)), v103);
        v107 = as_f32((uint32_t)v106) * as_f32((uint32_t)v106);
        v108 = v107 * v107;
        v109 = f32_fma(f32_fma(v107, f32_fma(v107, f32_fma(v107, f32_fma(v107, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v108 * v108 * as_f32((uint32_t)v106), f32_fma(f32_fma(v107, f32_fma(v107, -0.142089f, 0.19993551f), -0.33333147f), v107 * as_f32((uint32_t)v106), as_f32((uint32_t)v105 & (((uint32_t)v103 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v106)));
        v110 = v_shuffle32x4(v99, v99, 1, 1, 3, 3);
        v111 = v_select32x4(insert128(v110, (uint32_t)-(int32_t)(as_f32((uint32_t)v110) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb);
        v112 = as_f32((uint32_t)v96) * as_f32((uint32_t)v96);
        v113 = v112 * v112;
        v114 = as_f32(local_3a0);
        v115 = f32_fma(f32_fma(v112, f32_fma(v112, f32_fma(v112, f32_fma(v112, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), as_f32((uint32_t)v96) * (v113 * v113), f32_fma(f32_fma(v112, f32_fma(v112, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v96) * v112, as_f32((uint32_t)v96) + *(float_u *)&local_318[64]));
        v116 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v99)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v110)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v99, (uint32_t)-(int32_t)(as_f32((uint32_t)v99) < 0.0f), 0, 32), insert128(v111, as_u32(as_f32((uint32_t)v111) + v109), 0, 32), insert128(v106, as_u32(v109), 0, 32))));
        v117 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v114), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v90)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v114 < 0.0f), insert128(v96, as_u32(v115 + as_f32((uint32_t)v_select32x4(insert128(v90, (uint32_t)-(int32_t)(as_f32((uint32_t)v90) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v96, as_u32(v115), 0, 32)))) - v116;
        v118 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v117), 0x40490fdb, 0xc0490fdb));
        v119 = fmodf(v118 + v117, 6.2831855f);
        v120 = as_f32((uint32_t)v119) - v118;
        v121 = v116 + as_f32((uint32_t)v_select32x4(insert128(v119, (uint32_t)-(int32_t)(v120 <= -3.1415927f), 0, 32), 0x3fc90fdb, insert128(v119, as_u32(v120 * 0.5f), 0, 32)));
        v122 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v121), 0x40490fdb, 0xc0490fdb));
        v123 = fmodf(v122 + v121, 6.2831855f);
        v124 = as_f32((uint32_t)v123) - v122;
        if (a3 != NULL) {
            v125 = *(float_u *)a3;
        } else {
            v125 = 0.0f;
        }
        v126 = v125 + as_f32((uint32_t)v_select32x4(insert128(v123, (uint32_t)-(int32_t)(v124 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v123, as_u32(v124), 0, 32)));
        v127 = (uint128_t)as_u32(v126 * 0.63661975f);
        v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
        v129 = (v128 & *(uint128_u *)&local_318[80]) | *(uint128_u *)local_398;
        v130 = v_ftosi_rtz32x4(v_fadd32x4(v128, v129));
        v131 = v_sitof32x4(v130);
        v132 = v_fmuladd32x4(v131, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v131, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v126), (uint128_t)as_u32(v126), 0, 0, 0, 0)));
        v133 = v_fmul32x4(v132, v132);
        v134 = v_fmuladd32x4(v133, v_fmuladd32x4(v133, v_fmuladd32x4(v133, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v135 = v130 & *(uint128_u *)&local_318[96];
        v136 = v_fmuladd32x4(v_fmul32x4(v133, v132), v_fmuladd32x4(v133, v_fmuladd32x4(v133, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v132);
        v137 = v_select32x4(v_eq32x4(v135, 0), v136, v134);
        v138 = v_select32x4(v_sub32x4(0, v135), v136, v134);
        v139 = *(uint128_t *)&local_318[112];
        v140 = v_eq32x4(v_sub32x4(v130, v_eq32x4(v129, v129)) & v139, 0);
        v141 = v138 ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->vt->vf17(a2, local_318, v140, v141);
        v142 = *(uint128_t *)&local_318[16];
        v143 = *(uint128_t *)local_318;
        v144 = *(uint128_t *)&local_318[32];
        v145 = (uint32_t)v_select32x4(v_eq32x4(v130 & v139, 0), v137, v137 ^ u128(0x8000000080000000, 0x8000000080000000));
        v146 = v_shuffle32x4(v143, v144, 0, 4, 1, 5);
        v147 = v_shuffle32x4(v142, 0, 0, 4, 1, 5);
        v148 = (uint32_t)v_select32x4(v140, v138, v141);
        v26 = local_338;
        a1->f0x830_f32 = f32_min_x86(f32_max_x86(as_f32(local_39c), 0.0f), 1.0f);
        v38 = v52 >> 13;
        v39 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(v143, v144, 2, 6, 3, 7), v_shuffle32x4(v142, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v146, v147, 2, 6, 3, 7), v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v146, v147, 0, 4, 1, 5), v_shuffle32x4(v148, v148, 0, 0, 0, 0))));
    }
    v149 = a1->f0x60_8;
    if (v149 < 2) {
        v150 = v149 == 0;
    } else {
        v150 = a1->f0x1060_32;
    }
    sub_1403a4400(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + (int64_t)(int32_t)(1 - v150) * 560 + 176)), local_318, a2);
    v151 = *(uint128_t *)local_318;
    v152 = sub_141570640(((struct s_14036ec40_0 *)(a1)));
    v153 = (struct s_14156f0b0_37 *)a1->f0xf48_64;
    if (v153 == NULL) {
        *(uint8_t *)local_398 = 1;
    } else {
        *(uint8_t *)local_398 = v153->f0x18_32 != 0xa8a7099a;
    }
    if (v37 == 0) {
        sub_1415d4170(((struct class_146699020 *)(a2)), &local_118);
        v154 = local_118;
        v155 = local_358;
        v156 = v_shuffle32x4(v_fmul32x4(v26, v154), 0, 0, 1, 2, 7);
        v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
        v158 = v_shuffle32x4(v_fmul32x4(v154, v155), 0, 0, 1, 2, 7);
        v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
        v160 = v_fneg32x4(v154);
        v161 = v_fmuladd32x4(v160, v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7)), v26);
        v162 = v_fmuladd32x4(v160, v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7)), v155);
        v163 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
        v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
        v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
        v166 = rsqrtps(v165);
        v167 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v166, v166), v165), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166), v161);
        v168 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
        v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
        v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
        v171 = rsqrtps(v170);
        v172 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171), v162);
        v173 = v_shuffle32x4(v_fmul32x4(v172, v167), 0, 0, 1, 2, 7);
        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
        v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v175, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v176 = u128(0x3f80000000000000, 0x0);
        } else {
            if ((v_fcmp_uge32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v175) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v177 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                v178 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
            } else {
                v179 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v167, v167, 2, 0, 5, 7)), v_shuffle32x4(v172, v172, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v172, v172, 2, 0, 5, 7), v_shuffle32x4(v167, v167, 1, 2, 4, 7))), v154), 0, 0, 1, 2, 7);
                v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                v181 = v_fmin_x86_32x4(v_fmax_x86_32x4(v175, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v182 = v181 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v183 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v182);
                v184 = rsqrtps(v183);
                v185 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v183) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v184, v184), v183), u128(0x3f0000003f000000, 0x3f0000003f000000)), v184, v184), v183);
                v186 = v_fmul32x4(v181, v181);
                v187 = v_fmuladd32x4(v_fmul32x4(v186, v186), v_fmuladd32x4(v182, v_fmuladd32x4(v182, v_fmuladd32x4(v182, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v182, v_fmuladd32x4(v182, v_fmuladd32x4(v182, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v188 = v_select32x4(v181, v_fmuladd32x4(v_fneg32x4(v187), v185, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v185, v187));
                v189 = v_fmul32x4(v188, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v175 = (v189 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v177 = v_fadd32x4(v189, v175);
                v178 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v188);
                v154 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7))), v154, v154 ^ u128(0x8000000080000000, 0x8000000080000000));
            }
            v190 = v_ftosi_rtz32x4(v177);
            v191 = v_sitof32x4(v190);
            v192 = v_fmuladd32x4(v191, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v191, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v178));
            v193 = v_fmul32x4(v192, v192);
            v194 = v_fmuladd32x4(v193, v_fmuladd32x4(v193, v_fmuladd32x4(v193, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v195 = v_fmuladd32x4(v_fmul32x4(v193, v192), v_fmuladd32x4(v193, v_fmuladd32x4(v193, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v192);
            v196 = v190 & u128(0x100000001, 0x100000001);
            v197 = v_select32x4(v_eq32x4(v196, 0), v195, v194);
            v198 = v_select32x4(v_sub32x4(0, v196), v195, v194);
            v176 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v190 & u128(0x200000002, 0x200000002), 0), v197, v197 ^ u128(0x8000000080000000, 0x8000000080000000)), v154), v_select32x4(v_eq32x4(v_sub32x4(v190, v_eq32x4(v175, v175)) & u128(0x200000002, 0x200000002), 0), v198, v198 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        }
        v199 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
        v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
        v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
        v202 = rsqrtps(v201);
        *(uint128_t *)local_378 = v201;
        v203 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v176, v176, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v204 = v203 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v205 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v204);
        v206 = rsqrtps(v205);
        v207 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v206, v206), v205), u128(0x3f0000003f000000, 0x3f0000003f000000)), v206, v206), v205) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v205);
        v208 = v_fmul32x4(v203, v203);
        v209 = v_fmuladd32x4(v_fmul32x4(v208, v208), v_fmuladd32x4(v204, v_fmuladd32x4(v204, v_fmuladd32x4(v204, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v204, v_fmuladd32x4(v204, v_fmuladd32x4(v204, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v210 = v_select32x4(v203, v_fmuladd32x4(v_fneg32x4(v209), v207, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v209, v207));
        v211 = v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v210), v210, v_fadd32x4(v210, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v212 = v_fmul32x4(v211, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v213 = (v212 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v214 = v_ftosi_rtz32x4(v_fadd32x4(v212, v213));
        v215 = v_sitof32x4(v214);
        v216 = v_fmuladd32x4(v215, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v215, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v211)));
        v217 = v_fmul32x4(v216, v216);
        v218 = v_fmuladd32x4(v217, v_fmuladd32x4(v217, v_fmuladd32x4(v217, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v219 = v214 & u128(0x100000001, 0x100000001);
        v220 = v_fmuladd32x4(v_fmul32x4(v216, v217), v_fmuladd32x4(v217, v_fmuladd32x4(v217, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v216);
        v221 = v_select32x4(v_eq32x4(v219, 0), v220, v218);
        v222 = v_select32x4(v_sub32x4(0, v219), v220, v218);
        v223 = local_338;
        v224 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), *(uint128_u *)local_378), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v202, v202), v201), u128(0x3f0000003f000000, 0x3f0000003f000000)), v202, v202), v176), v_select32x4(v_eq32x4(v214 & u128(0x200000002, 0x200000002), 0), v221, v221 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v214, v_eq32x4(v213, v213)) & u128(0x200000002, 0x200000002), 0), v222, v222 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v176);
        v225 = v_shuffle32x4(v224, v224, 1, 2, 4, 7);
        v226 = v_fneg32x4(v_shuffle32x4(v224, v224, 2, 0, 5, 7));
        v227 = v_fmuladd32x4(v226, v_shuffle32x4(v223, v223, 1, 2, 4, 7), v_fmul32x4(v225, v_shuffle32x4(v223, v223, 2, 0, 5, 7)));
        v228 = v_fadd32x4(v227, v227);
        v39 = v_fadd32x4(v_fmuladd32x4(v228, v_shuffle32x4(v224, v224, 3, 3, 7, 7), v223), v_fmuladd32x4(v226, v_shuffle32x4(v228, v228, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v228, v228, 2, 0, 5, 7), v225)));
    }
    v229 = *(uint128_t *)local_368;
    v230 = a1->f0xf78_64;
    v231 = a1->f0x60_8;
    *(ptr_u *)local_368 = ((char *)((void *)a1)) + 1296;
    v232 = v_fsub32x4(v229, v151);
    v233 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v234 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v233), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v233, v233), v229));
    v235 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v234));
    if (v231 < 2) {
        v236 = v231 == 0;
    } else {
        v236 = a1->f0x1060_32;
    }
    v237 = (uint32_t)sub_141570690(((struct s_14036ec40_0 *)(a1)));
    local_128 = v_shuffle32x4(v237, v237, 0, 0, 0, 0);
    v238 = (uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1)));
    local_138 = v_shuffle32x4(v238, v238, 0, 0, 0, 0);
    sub_141570880(a1, local_148);
    v239 = a1->f0x40_32;
    local_168 = v39;
    local_188 = v_shuffle32x4(v232, v232, 2, 2, 6, 6);
    local_158 = v_shuffle32x4(v239, v239, 0, 0, 0, 0);
    local_178 = local_358;
    v240 = *(uint128_t *)(((char *)((void *)a1)) + 3472);
    v241 = local_340;
    v242 = (struct class_1466998a0 *)local_380;
    v243 = ((struct s_141572aa0_0 *)(*(ptr_u *)local_368));
    local_1a8 = v_shuffle32x4(v_shuffle32x4(v229, v_fmuladd32x4(v_fneg32x4(v234), u128(0x4200000042000000, 0x4200000042000000), v229), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v235, v235, 0, 0, 0, 0), v229), 0, 1, 2, 7);
    v244 = *(uint8_t *)local_398;
    local_198 = v240;
    sub_141572aa0(v243, v241 + 176, v242, ((uint64_t)(&local_1a8)), ((uint64_t)(&local_268)), ((uint64_t)(&local_198)), ((uint64_t)(&local_188)), ((uint64_t)(&local_178)), ((uint64_t)(&local_168)), ((uint64_t)(&local_158)), v38 == 0 ? 0 : (uint64_t)&local_328, ((uint64_t)(local_148)), ((uint64_t)(&local_138)), ((uint64_t)(&local_128)), v236, (uint8_t)v230 & 1, (uint8_t)((v230 & 2) >> 1), v244, 0.5f > as_f32((uint32_t)v152));
    return;
}

float sub_141570640(struct s_141570640_0 *a1)
{
    uint8_t v1;
    float v2;
    uint32_t v3;

    v1 = a1->f0x60_8;
    if (v1 > 1) {
        if (v1 != 3) {
            return 0.0f;
        }
    }
    v2 = a1->f0x1068_f32;
    v3 = as_u32(f32_min_x86(v2 / as_f32((uint32_t)sub_141570690(a1)), 1.0f));
    return as_f32(v3);
}

float sub_141570690(struct s_141570690_0 *a1)
{
    uint128_t v1;

    v1 = sub_141570720(((struct s_14039dc10_41 *)(a1->f0x20_64)), ((struct s_14039dc10_41 *)(a1->f0xf40_64)));
    if (*(uint8_t *)(a1->f0x20_64 + 1841) == 1) {
        if ((uint8_t)sub_141570710(a1->f0x1050_32, a1->f0x1088_32) != 0) {
            v1 = insert128(0x3f800000, as_u32(f32_max_x86((1.0f - a1->f0x1064_f32) * as_f32((uint32_t)v1), 0.05f)), 0, 32);
        }
    }
    return as_f32((uint32_t)v1);
}

int8_t sub_141570710(uint32_t a1, uint32_t a2)
{
    return ((a2 & 0x20) | a1) == 0;
}

float sub_141570720(struct s_141570720_0 *a1, struct s_141570720_1 *a2)
{
    void *v1;
    float v2, v3;
    uint32_t v4;
    struct s_141570720_32 *v5;

    if (a1->f0x731_8 != 1) {
        v1 = (void *)a2->f0x48_64;
        if (v1 != NULL) {
            v2 = as_f32((uint32_t)VCALL(v1, 1)(v1));
        } else {
            v2 = a2->f0x50_f32;
        }
        v3 = a2->f0x40_f32;
        v4 = as_u32(f32_fma(v2, a2->f0x44_f32 - v3, v3));
    } else {
        v5 = (struct s_141570720_32 *)sub_1415707a0(((struct s_140a584c0_0 *)(((char *)((void *)a2)) + 560)), a2->f0x78c_32);
        if (v5 == NULL) {
            v4 = 0x3ecccccd;
        } else {
            v4 = v5->f0x140_32;
        }
    }
    return as_f32(v4);
}

uint64_t sub_1415707a0(struct s_1412eed20_0 *a1, uint32_t a2)
{
    return sub_1415707b0(a1, a2);
}

uint64_t sub_1415707b0(struct s_1412eed20_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1415707e0(a1, a2);
    if ((uint32_t)v1 == -1) {
        return 0;
    }
    return sub_1412eed10(a1, (uint32_t)v1);
}

int32_t sub_1415707e0(struct s_1415707e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)(((char *)(sub_1412eed20(a1, 0))) + 328);
        if (a2 < v3) {
            v2 = 0xffffffff;
        } else {
            v2 = v3 + v1 > a2 ? a2 - v3 : 0xffffffff;
        }
    }
    return v2;
}

void sub_141570820(struct s_140a59320_0 *a1, void *a2, uint128_t a3)
{
    uint128_t v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = sub_141844550(a1, a3, &local_1c);
    v2 = local_1c;
    if (v2 == -1) {
        *(uint64_u *)a2 = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0;
        return;
    }
    sub_1412ee8c0(a1, a2, v2, v1); return;
}

void sub_141570880(struct class_146697800 *a1, void *a2)
{
    uint128_t v1, v5;
    struct s_141570880_33 *v2;
    void *v3;
    uint64_t v4;

    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        v1 = 0;
    } else {
        *(uint64_u *)a2 = 0x3e4ccccd3e4ccccd;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3e4ccccd3e4ccccd;
        if ((a1->f0xf78_32 & 0x20002) != 0x20000 || (int8_t)a1->f0x1088_8 > -1) {
            return;
        }
        v2 = (struct s_141570880_33 *)a1->f0xf40_64;
        v3 = ((char *)((void *)v2)) + 560;
        v4 = sub_1415707e0(((struct s_140a584c0_0 *)(v3)), v2->f0x78c_32);
        v5 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(*(float_u *)(sub_1412eed00(((struct s_140a584c0_0 *)(v3)), (uint32_t)v4) + 164), 0.1f), 0.5f));
        v1 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    }
    *(uint128_t *)a2 = v1;
    return;
}

void sub_141570920(struct s_141570920_0 *a1, void *a2, struct class_146696f80 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    uint8_t v16, v21;
    uint64_t v20, v22;
    uint32_t v23;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[12];
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint8_t local_98[28];

    sub_141570d30(a1, local_178, a3);
    *(uint128_t *)a2 = *(uint128_t *)local_178;
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        return;
    }
    if ((a1->f0xf7a_8 & 2) == 0) {
        return;
    }
    a3->vt->vf19(a3, &local_138, 1);
    v1 = local_138;
    a3->vt->vf17(a3, local_118);
    v2 = *(uint128_t *)&local_118[16];
    v3 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v2, *(uint128_u *)&local_118[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
    a3->vt->vf17(a3, local_d8);
    v4 = *(uint128_t *)&local_d8[48];
    v5 = (uint32_t)v3;
    v6 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)local_d8, v4)));
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
    v9 = v_shuffle32x4(v6, v4, 0, 1, 2, 7);
    v10 = v_fround_rtz32x4(v_fmul32x4(v8, v9));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    v13 = *(uint32_u *)&local_178[8];
    v14 = v_shuffle32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 4112), 4, 5, 2, 3);
    local_188 = v12;
    v15 = v_shuffle32x4(v_fadd32x4(v14, v12), local_188, 0, 1, 2, 7);
    v16 = a1->f0x60_8;
    v17 = v_fround_rtz32x4(v_fmul32x4(v8, v15));
    v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
    v19 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v15), 0, 1, 2, 7);
    if (v16 < 2) {
        v20 = v16 == 0;
    } else {
        v20 = a1->f0x1060_32;
    }
    v21 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(v20 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_98))->ctor_2(a3, v21, (uint32_t)v20);
    *(ptr_u *)local_98 = (void *)&g_14669b0e0;
    v22 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_98[8] + 0x3b30) + 8))));
    v23 = *(uint32_u *)(v22 + ((int64_t)*(int32_u *)&local_98[24] << 2) + 76);
    *(uint64_u *)local_128 = *(uint64_u *)&local_98[8];
    local_158 = 0;
    *(uint32_u *)&local_128[8] = v23;
    a3->vt->vf17(a3, local_118);
    v24 = *(uint128_t *)&local_118[48];
    local_198 = v_sub16x8(v19, v24);
    v25 = v_shuffle32x4(v_fsub32x4(v19, v24), local_198, 0, 1, 2, 7);
    v26 = *(uint128_t *)&local_118[16];
    v27 = *(uint128_t *)&local_118[32];
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v25);
    v30 = *(uint128_t *)local_118;
    v31 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
    v32 = v_fadd32x4(v_shuffle32x4(v26, v_shuffle32x4(v27, v26, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v33 = v_shuffle32x4(v30, v27, 0, 4, 1, 5);
    v34 = (uint32_t)v29;
    v35 = rcpps(v32);
    local_168 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v30, v27, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v33, v31, 2, 6, 3, 7), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v33, v31, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v35, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)));
    sub_1415715b0(((struct s_141571630_0 *)(local_128)), &local_148, &local_168, &local_158);
    v36 = local_148;
    a3->vt->vf17(a3, local_118);
    v37 = *(uint128_t *)&local_118[16];
    v38 = v_fmul32x4(v36, v_fadd32x4(v_shuffle32x4(v37, v_shuffle32x4(v37, *(uint128_u *)&local_118[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    a3->vt->vf17(a3, local_d8);
    v39 = *(uint128_t *)&local_d8[48];
    v40 = (uint32_t)v38;
    v41 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)local_d8, v39)));
    v42 = v_shuffle32x4(v41, v39, 0, 1, 2, 7);
    v43 = v_fround_rtz32x4(v_fmul32x4(v8, v42));
    v44 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v39), 0, 1, 2, 7);
    return;
}

void sub_141570d30(struct s_141570d30_0 *a1, void *a2, struct class_146696f80 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v76,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99;
    struct s_141570d30_36 *v6, *v16;
    uint8_t v12, v14, v48;
    uint64_t v13, v15, v50, v75;
    uint32_t v17, v44, v46, v47, v77;
    struct class_146696f80 *v18;
    void *v19, *v71;
    struct s_141570d30_37 *v49;
    struct s_141570d30_40 *v51;
    uint64_t local_220;
    uint8_t local_218[64];
    uint8_t local_1d8[64];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];
    uint8_t local_e8[12];
    uint8_t local_d8[28];

    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        a3->vt->vf19(a3, &local_168, 1);
        v1 = local_168;
        a3->vt->vf17(a3, local_1d8);
        v2 = *(uint128_t *)&local_1d8[16];
        v3 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v2, *(uint128_u *)&local_1d8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
        a3->vt->vf17(a3, local_128);
        v4 = *(uint128_t *)&local_128[48];
        v5 = (uint32_t)v3;
        v6 = (struct s_141570d30_36 *)a1->f0xf40_64;
        v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v8 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)local_128, v4)));
        v9 = v_shuffle32x4(v8, v4, 0, 1, 2, 7);
        v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v9));
        v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        local_178 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
        sub_1415727e0(v6, a2, &local_178);
    } else {
        v12 = a1->f0x60_8;
        if (v12 < 2) {
            v13 = v12 == 0;
        } else {
            v13 = a1->f0x1060_32;
        }
        v14 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(5 - (uint32_t)v13) + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_d8))->ctor_2(a3, v14, 1 - (uint32_t)v13);
        *(ptr_u *)local_d8 = (void *)&g_14669b0e0;
        v15 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_d8[8] + 0x3b30) + 8))));
        v16 = (struct s_141570d30_36 *)a1->f0xf40_64;
        v17 = *(uint32_u *)(v15 + ((int64_t)*(int32_u *)&local_d8[24] << 2) + 76);
        v18 = ((struct class_146696f80 *)(*(ptr_u *)&local_d8[8]));
        local_220 = (uint64_t)v16;
        v19 = ((char *)((void *)v16)) + 560;
        sub_1451e9330(v18, v17, ((struct s_14031f560_33 *)(local_128)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_128)), *(uint64_u *)&local_128[8], ((struct s_14029a420_1 *)(local_1d8)));
        v20 = *(uint128_t *)local_1d8;
        v21 = *(uint128_t *)&local_1d8[16];
        v22 = *(uint128_t *)&local_1d8[32];
        v23 = *(uint128_t *)&local_1d8[48];
        v24 = v_shuffle32x4(v22, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
        v26 = v_fadd32x4(v25, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
        v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v24, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = rsqrtps(v27);
        v29 = v_shuffle32x4(v_shuffle32x4(v21, v22, 4, 5, 2, 3), v20, 2, 0, 5, 4);
        v30 = v_shuffle32x4(v_shuffle32x4(v20, v21, 4, 5, 2, 3), v22, 0, 5, 2, 3);
        v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 4);
        v32 = v_fadd32x4(v29, v31);
        v33 = v_fsub32x4(v29, v31);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v35 = *(uint32_u *)&local_1d8[40];
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = v_shuffle32x4(v32, v33, 4, 1, 2, 3);
        v38 = v_shuffle32x4(v32, v33, 0, 5, 2, 3);
        v39 = (uint32_t)v34;
        v40 = *(uint32_u *)local_1d8;
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = *(uint32_u *)&local_1d8[20];
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = *(uint32_u *)(a1->f0xf40_64 + 1932);
        v45 = (uint32_t)v_fcmp_olt32x4(0, v26);
        v46 = (uint32_t)sub_1415707e0(((struct s_140a584c0_0 *)(v19)), v44 + 1);
        if (v46 == -1) {
            v47 = (uint32_t)sub_1415707e0(((struct s_140a584c0_0 *)(v19)), v44);
        } else {
            v47 = v46;
        }
        local_198 = v23;
        local_188 = v_select32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_shuffle32x4(v33, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v43, v36) & v_fcmp_olt32x4(v41, v36), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v32, v33, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v41, v43), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v38, v38, 1, 2), v27, 0, 5, 2, 3), v_shuffle32x4(v34, v34, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
        sub_141571fd0(((struct s_140a584c0_0 *)(v19)), a2, v47, &local_188, ((uint64_t)(&local_198)));
        v48 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(v13 + 4) + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_218))->ctor_2(a3, v48, (uint32_t)v13);
        *(ptr_u *)local_218 = (void *)&g_14669b0e0;
        v49 = (struct s_141570d30_37 *)sub_1412eed00(((struct s_140a584c0_0 *)(v19)), v47);
        if ((v49->f0x14c_8 & 0xe0) != 0) {
            v50 = sub_1415707e0(((struct s_140a584c0_0 *)(v19)), *(uint32_u *)(a1->f0xf40_64 + 1932));
            v51 = (struct s_141570d30_40 *)sub_1412eed00(((struct s_140a584c0_0 *)(v19)), (uint32_t)v50);
            v52 = v51->f0x6c_32;
            v53 = v51->f0x13c_32;
            v54 = (uint128_t)as_u32(v49->f0x13c_f32 - v51->f0x13c_f32);
            v55 = (uint128_t)as_u32(v51->f0x6c_f32 * 0.63661975f);
            v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
            v57 = (v56 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v58 = v_ftosi_rtz32x4(v_fadd32x4(v56, v57));
            v59 = v_sitof32x4(v58);
            v60 = v_fmuladd32x4(v59, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v59, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v52, v52, 0, 0, 0, 0)));
            v61 = v_fmul32x4(v60, v60);
            v62 = v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v63 = v_fmuladd32x4(v_fmul32x4(v61, v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v60);
            v64 = v58 & u128(0x100000001, 0x100000001);
            v65 = v_select32x4(v_eq32x4(v64, 0), v63, v62);
            v66 = v_select32x4(v_sub32x4(0, v64), v63, v62);
            v67 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v58, v_eq32x4(v57, v57)) & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v58 & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
            v68 = (uint64_t)v_fsub32x4(*(uint128_t *)(((char *)((void *)v49)) + 240), *(uint128_u *)(((char *)((void *)v51)) + 240));
            v69 = v_fmul32x4(v_shuffle32x4(v67, v67, 0, 2, 5, 7), v_shuffle64x2(v68, v68, 0, 0));
            v70 = (uint32_t)-(int32_t)(v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))) != 0);
            sub_144e48af0(((struct s_14212dc80_1 *)(local_218)), local_128);
            v71 = *(ptr_u *)&local_218[8];
            VCALL(v71, 17)(v71, local_1d8);
            v72 = *(uint128_u *)&local_1d8[16];
            v73 = *(uint32_u *)(local_220 + 1048);
            v74 = *(uint128_t *)a2;
            *(uint128_t *)&local_218[48] = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), 0), v_fmul32x4(v_fmul32x4(v_select32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), u128(0x3ee666663ee66666, 0x3ee666663ee66666), u128(0x3e8000003e800000, 0x3e8000003e800000)), *(uint128_u *)local_128), v_fadd32x4(v_shuffle32x4(v72, v72, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v73, v73, 0, 0, 0, 0)));
            *(uint128_t *)a2 = v_shuffle32x4(v74, *(uint128_u *)&local_218[48], 0, 1, 6, 3);
        }
        v75 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_218[8] + 0x3b30) + 8))));
        v76 = *(uint128_t *)a2;
        v77 = *(uint32_u *)(v75 + ((int64_t)*(int32_u *)&local_218[24] << 2) + 76);
        *(uint64_u *)local_e8 = *(uint64_u *)&local_218[8];
        local_148 = 0;
        *(uint32_u *)&local_e8[8] = v77;
        a3->vt->vf17(a3, local_1d8);
        v78 = *(uint128_t *)&local_1d8[48];
        *(uint128_t *)&local_218[32] = v_sub16x8(v76, v78);
        v79 = v_shuffle32x4(v_fsub32x4(v76, v78), *(uint128_u *)&local_218[32], 0, 1, 2, 7);
        v80 = *(uint128_t *)&local_1d8[16];
        v81 = *(uint128_t *)&local_1d8[32];
        v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v83 = v_fmuladd32x4(v_shuffle64x2(v82, v82, 1, 3), 0x4200000042000000, v79);
        v84 = *(uint128_t *)local_1d8;
        v85 = v_shuffle32x4(v80, 0, 0, 4, 1, 5);
        v86 = v_fadd32x4(v_shuffle32x4(v80, v_shuffle32x4(v81, v80, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v87 = v_shuffle32x4(v84, v81, 0, 4, 1, 5);
        v88 = (uint32_t)v83;
        v89 = rcpps(v86);
        local_158 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v84, v81, 2, 6, 3, 7), v_shuffle32x4(v80, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v87, v85, 2, 6, 3, 7), v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_shuffle32x4(v87, v85, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v89, v86, u128(0xbf800000bf800000, 0xbf800000bf800000)), v89, v_fneg32x4(v89)));
        sub_1415715b0(((struct s_141571630_0 *)(local_e8)), &local_138, &local_158, &local_148);
        v90 = local_138;
        a3->vt->vf17(a3, local_1d8);
        v91 = *(uint128_t *)&local_1d8[16];
        v92 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v91, v_shuffle32x4(v91, *(uint128_u *)&local_1d8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v90);
        a3->vt->vf17(a3, local_128);
        v93 = *(uint128_t *)&local_128[48];
        v94 = (uint32_t)v92;
        v95 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v96 = v_fmuladd32x4(v_shuffle32x4(v92, v92, 2, 2, 6, 6), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v92, v92, 1, 1, 5, 5), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), *(uint128_u *)local_128, v93)));
        v97 = v_shuffle32x4(v96, v93, 0, 1, 2, 7);
        v98 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v95, v95), v97));
        v99 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v98));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v96, v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), v97), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v93), 0, 1, 2, 7);
    }
    return;
}

void sub_1415715b0(struct s_141571630_0 *a1, void *a2, void *a3, void *a4)
{
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a3;
    sub_141571be0(a1, local_68, &local_38);
    local_48 = *(uint128_t *)a4;
    sub_1415716b0(a1, local_58);
    sub_141571630(a1, a2, local_68, local_58, ((uint64_t)(&local_48)));
    return;
}

void sub_141571630(struct s_141571630_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a5;
    sub_1415d4170(((struct class_146699020 *)(a1->f0x0_64)), &local_48);
    local_68 = *(uint128_t *)v1;
    local_78 = *(uint128_t *)a4;
    sub_1415722a0(a1, &local_58, &local_78, &local_68);
    *(uint128_t *)a2 = v_fmuladd32x4(local_58, local_48, *(uint128_u *)a3);
    return;
}

void sub_1415716b0(struct s_1415716b0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_48;
    uint128_t local_38;

    sub_141571840(a1, &local_38);
    sub_1415d4170(((struct class_146699020 *)(a1->f0x0_64)), &local_48);
    v1 = local_48;
    v2 = local_38;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v10 = rsqrtps(v9);
    v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
    v14 = rsqrtps(v13);
    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
    v16 = v_fmul32x4(v11, v11);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v16), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    *(uint128_t *)a2 = v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v17), v15, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v15, v17));
    return;
}

void sub_141571840(struct s_141571840_0 *a1, void *a2)
{
    struct s_141571840_32 *v1, *v12, *v16;
    uint64_t v2, v14;
    struct s_144efb860_0 *v3;
    struct s_141571840_36 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_141571840_34 *v11;
    void *v13, *v18;
    uint8_t v15;
    uint32_t v17;
    uint8_t local_a8[48];

    v1 = (struct s_141571840_32 *)a1->f0x0_64;
    if ((uint8_t)sub_14069e270(((void *)(*(uint64_u *)(v1->f0x3b30_64 + 16)))) == 0) {
        sub_1415d4170(v1, a2); return;
    }
    v2 = sub_141571a10(a1, 0);
    v3 = ((struct class_146696f80 *)(*(ptr_u *)(v1->f0x3b30_64 + 8)));
    if ((uint8_t)v2 == 0) {
        v4 = (struct s_141571840_36 *)sub_144f62370(v3);
        if (v4->f0x7b_8 != 1) {
            sub_1415d4170(v1, a2); return;
        }
        v5 = v4->f0x60_32;
        v6 = v4->f0x64_32;
        v7 = v4->f0x68_32;
        v8 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v9 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v10 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    } else {
        v11 = (struct s_141571840_34 *)sub_144f62e80(v3);
        v12 = (struct s_141571840_32 *)a1->f0x0_64;
        v13 = (void *)v11->f0x30_64;
        v14 = VCALL(v12, 49)(v12, a1->f0x8_32);
        if ((uint8_t)v14 == 255) {
            *(ptr_u *)local_a8 = (void *)&g_1462feb60;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint8_t *)&local_a8[16] = 255;
            v15 = 255;
        } else {
            v16 = (struct s_141571840_32 *)a1->f0x0_64;
            VCALL(v16, 9)(v16, local_a8, (uint32_t)v14);
            v15 = *(uint8_t *)&local_a8[16];
        }
        v17 = (uint32_t)((uint64_t)(v15 != *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)))) + 144)) * 3) << 4;
        v18 = ((char *)(v13)) + v17;
        v19 = *(uint32_u *)(((char *)(v18)) + 240);
        v20 = *(uint32_u *)(((char *)(v18)) + 244);
        v21 = *(uint32_u *)(((char *)(v18)) + 248);
        v8 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v9 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v10 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    }
    VCALL(v1, 17)(v1, local_a8);
    v22 = *(uint128_t *)local_a8;
    v23 = *(uint128_t *)&local_a8[32];
    v24 = *(uint128_t *)&local_a8[16];
    v25 = v_shuffle32x4(v22, v23, 0, 4, 1, 5);
    v26 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
    *(uint128_t *)a2 = v_fmuladd32x4(v10, v_shuffle32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v9, v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v25, v26, 0, 4, 1, 5), v8)));
    return;
}

int8_t sub_141571a10(struct s_141571a10_0 *a1, uint8_t a2)
{
    uint64_t v1, v7;
    struct s_141571a10_33 *v2;
    uint8_t v3, v8, v11;
    struct s_141571a10_34 *v4;
    struct s_141571a10_32 *v5, *v9;
    void *v6;
    uint32_t v10;
    struct s_141571a10_36 *v12;
    uint8_t local_40[17];

    v1 = a1->f0x0_64 + 0x3b30;
    v2 = ((struct class_146696f80 *)(*(ptr_u *)v1));
    if ((uint8_t)sub_14069e270(((void *)(v2->f0x10_64))) == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_141571a10_34 *)sub_144f62e80(((struct class_146696f80 *)(v2->f0x8_64)));
        v5 = (struct s_141571a10_32 *)a1->f0x0_64;
        v6 = (void *)v4->f0x30_64;
        v7 = VCALL(v5, 49)(v5, a1->f0x8_32);
        if ((uint8_t)v7 == 255) {
            *(ptr_u *)local_40 = (void *)&g_1462feb60;
            *(uint64_u *)&local_40[8] = 0;
            *(uint8_t *)&local_40[16] = 255;
            v8 = 255;
        } else {
            v9 = (struct s_141571a10_32 *)a1->f0x0_64;
            VCALL(v9, 9)(v9, local_40, (uint32_t)v7);
            v8 = *(uint8_t *)&local_40[16];
        }
        v10 = (uint32_t)((uint64_t)(v8 != *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)))) + 144)) * 3) << 4;
        v11 = *(uint8_t *)(((char *)(v6)) + v10 + 264);
        v3 = v11;
        if (a2 != 0 && v11 == 0) {
            v12 = (struct s_141571a10_36 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)v1 + 8))));
            v3 = v12->f0x7b_8;
        }
    }
    return v3;
}

int32_t class_146696f80::vf49(uint32_t a2)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18;
    struct s_141571af0_32 *v3;
    void *v5, *v12;
    uint128_t v9, v13;

    v1 = sub_144e05fa0(((struct class_146699e40 *)(this->f0x8_64)));
    v2 = (rbx & 0xffffffffffffff00) | 255;
    if ((uint32_t)v1 == a2) {
        return v2;
    }
    v3 = (struct s_141571af0_32 *)this->vt->vf26(this);
    v4 = v3->f0x18_32;
    if (v4 == 0) {
        return v2;
    }
    v5 = (void *)v3->f0x20_64;
    v6 = (uint32_t)(uint16_t)a2 * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & (v4 - 1);
        v12 = ((char *)(v5)) + (uint64_t)v11 * 80;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint16_u *)(((char *)(v12)) + ((uint64_t)v16 << 2) + 16) != (uint16_t)a2) goto continue_141571bc0;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return v2;
                }
                return (rbx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v5)) + (uint64_t)(v17 >> 4) * 80 + ((uint64_t)(v16 & 0xf) << 2) + 18);
            continue_141571bc0:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return v2;
}

void sub_141571be0(struct s_141571be0_0 *a1, void *a2, void *a3)
{
    struct s_141571be0_32 *v1, *v17, *v21;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35;
    uint64_t v13, v19;
    struct s_144efb860_0 *v14;
    void *v15, *v18;
    struct s_141571be0_34 *v16;
    uint8_t v20, v22;
    uint128_t local_118;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (struct s_141571be0_32 *)a1->f0x0_64;
    if ((uint8_t)sub_14069e270(((void *)(*(uint64_u *)(v1->f0x3b30_64 + 16)))) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
    } else {
        v2 = *(uint128_t *)a3;
        VCALL(v1, 17)(v1, local_108);
        v3 = *(uint128_t *)&local_108[16];
        v4 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v3, *(uint128_u *)&local_108[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
        VCALL(v1, 17)(v1, local_a8);
        v5 = *(uint128_t *)&local_a8[48];
        v6 = (uint32_t)v4;
        v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v8 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_a8, v5)));
        v9 = v_shuffle32x4(v8, v5, 0, 1, 2, 7);
        v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v9));
        v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        v12 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        v13 = sub_141571a10(a1, 0);
        v14 = ((struct class_146696f80 *)(*(ptr_u *)(v1->f0x3b30_64 + 8)));
        if ((uint8_t)v13 == 0) {
            v15 = (void *)(sub_144f62370(v14) + 48);
            local_c8 = v12;
            sub_144935cc0(((struct s_140327740_34 *)(v15)), ((struct class_1462feb60 *)(local_108)), &local_c8);
        } else {
            v16 = (struct s_141571be0_34 *)sub_144f62e80(v14);
            v17 = (struct s_141571be0_32 *)a1->f0x0_64;
            v18 = (void *)v16->f0x30_64;
            v19 = VCALL(v17, 49)(v17, a1->f0x8_32);
            if ((uint8_t)v19 == 255) {
                *(ptr_u *)local_108 = (void *)&g_1462feb60;
                *(uint64_u *)&local_108[8] = 0;
                *(uint8_t *)&local_108[16] = 255;
                v20 = 255;
            } else {
                v21 = (struct s_141571be0_32 *)a1->f0x0_64;
                VCALL(v21, 9)(v21, local_108, (uint32_t)v19);
                v20 = *(uint8_t *)&local_108[16];
            }
            v22 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)))) + 144);
            local_b8 = v12;
            sub_141571ed0(((char *)(v18)) + ((uint32_t)((uint64_t)(v20 != v22) * 3) << 4) + 224, ((struct class_1462feb60 *)(local_108)), &local_b8);
        }
        v23 = *(uint128_t *)local_108;
        VCALL(v1, 17)(v1, local_108);
        v24 = *(uint128_t *)&local_108[48];
        local_118 = v_sub16x8(v23, v24);
        v25 = v_shuffle32x4(v_fsub32x4(v23, v24), local_118, 0, 1, 2, 7);
        v26 = *(uint128_t *)&local_108[16];
        v27 = *(uint128_t *)&local_108[32];
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v25);
        v30 = *(uint128_t *)local_108;
        v31 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
        v32 = v_fadd32x4(v_shuffle32x4(v26, v_shuffle32x4(v27, v26, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v_shuffle32x4(v30, v27, 0, 4, 1, 5);
        v34 = (uint32_t)v29;
        v35 = rcpps(v32);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v30, v27, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v33, v31, 2, 6, 3, 7), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v33, v31, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v35, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)));
    }
    return;
}

struct class_1462feb60 *sub_141571ed0(void *a1, struct class_1462feb60 *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a1;
    local_38 = *(uint128_t *)(((char *)(a1)) + 16);
    local_28 = v1;
    ((struct class_1462feb60 *)(a2))->sub_141571f10(((struct s_140014c20_0 *)(&local_28)), ((struct s_14001b020_1 *)(&local_38)), &local_18);
    return a2;
}

uint128_t class_1462feb60::sub_141571f10(struct s_140014c20_0 *a2, struct s_14001b020_1 *a3, void *a4)
{
    struct class_1462feb60 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a4;
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v4 = a3->f0x8_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a3->f0x0_64;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3);
    v9 = (uint64_t)v8;
    v10 = v_fmul32x4(v_shuffle64x2(v9, v9, 0, 0), v_shuffle64x2(v6, v6, 0, 0));
    v11 = rcpps(v5);
    v12 = a2->f0x8_32;
    *(uint128_t *)self = *(uint128_t *)a4;
    v13 = v_shuffle32x4(*(uint128_t *)self, v_fadd32x4(v_select32x4(v_fcmp_oeq32x4(v5, v5 ^ u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v5, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), v11, v_fneg32x4(v11)), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))), v_shuffle32x4(v12, v12, 0, 0, 0, 0)), 0, 1, 6, 3);
    *(uint128_t *)self = v13;
    return v13;
}

void sub_141571fd0(struct s_141571fd0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v8, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v3;
    struct s_141571fd0_32 *v7;
    uint32_t v9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a3 == -1) {
        v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
        v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
        v4 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    } else {
        v5 = *(uint128_t *)a4;
        v6 = *(uint128_t *)a5;
        v7 = (struct s_141571fd0_32 *)sub_1412eed20(a1, a3);
        v8 = v7->f0xf8_64;
        v9 = a1->f0x6c_32;
        local_78 = v7->f0x100_64;
        local_68 = v8;
        local_88 = v5;
        local_98 = v6;
        sub_141572160(&local_68, &local_78, &local_58, v9, ((uint64_t)(&local_88)), ((uint64_t)(&local_98)));
        v10 = v7->f0x13c_32;
        v11 = *(uint128_t *)(((char *)((void *)a1)) + 480);
        v12 = v_shuffle32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), local_58, 4, 5, 2, 3);
        local_a8 = v11;
        v13 = v_shuffle32x4(v_fadd32x4(v12, v11), local_a8, 0, 1, 2, 7);
        v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v13));
        v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
        v4 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v13), 0, 1, 2, 7);
    }
    *(uint128_t *)a2 = v4;
    return;
}

void sub_141572160(void *a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_u *)a2;
    v2 = v_shuffle32x4(v1, v1, 0, 1, 0, 0);
    v3 = *(uint128_t *)a5;
    local_68 = *(uint128_t *)a6;
    local_58 = v3;
    local_78 = v2;
    sub_141572200(&local_48, ((struct s_140006c10_32 *)(&local_58)), &local_68, ((struct s_140005030_32 *)(&local_78)));
    v4 = *(uint128_u *)a1;
    v5 = (uint128_t)as_u32(a4 * 0.5f);
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v2, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 1, 0, 0)), local_48);
    return;
}

uint128_t sub_141572200(void *a1, struct s_141572200_1 *a2, void *a3, struct s_141572200_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v4, v_shuffle32x4(v2, v2, 2, 0, 5, 7))));
    v7 = v_fadd32x4(v6, v6);
    v8 = a4->f0x0_32;
    v9 = a2->f0xc_32;
    v10 = a4->f0x4_32;
    v11 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fneg32x4(v2)));
    v12 = (uint32_t)v11;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    *(uint128_t *)a1 = v_fmuladd32x4(v13, v_shuffle32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)a4)));
    return v13;
}

void sub_1415722a0(struct s_1415722a0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63;
    uint128_t local_138;
    uint8_t local_120[16];
    uint8_t local_108[64];

    sub_1451e9330(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, ((struct s_14031f560_33 *)(local_120)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_120)), *(uint64_u *)&local_120[8], ((struct s_14029a420_1 *)(local_108)));
    v1 = *(uint128_t *)local_108;
    v2 = *(uint128_t *)&local_108[16];
    v3 = *(uint128_t *)&local_108[32];
    v4 = *(uint32_u *)&local_108[40];
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)&local_108[48];
    v7 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 6), v_shuffle32x4(v7, v7, 1, 2, 4, 5));
    v9 = v_fadd32x4(v8, v_shuffle32x4(v7, v7, 0, 1, 6, 4));
    v10 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v7, v8), v9, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v13 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
    v15 = v_fadd32x4(v12, v14);
    v16 = v_fsub32x4(v12, v14);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v18 = v_shuffle32x4(v15, v16, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v15, v16, 0, 5, 2, 3);
    v20 = (uint32_t)v17;
    v21 = *(uint32_u *)local_108;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = *(uint32_u *)&local_108[20];
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v9);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_shuffle32x4(v16, v10, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v5) & v_fcmp_olt32x4(v24, v5), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v15, v16, 1, 0, 6, 6), v10, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v10, 0, 5, 2, 3), v_shuffle32x4(v17, v17, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v10, 4, 1, 2, 3)))));
    sub_1451e9330(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, ((struct s_14031f560_33 *)(local_120)), 0);
    sub_141342c90(((struct s_140045f20_0 *)(local_120)), ((struct s_140003c30_33 *)(local_108)));
    v27 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)local_108);
    v28 = v_shuffle32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26, 0, 1, 2, 7);
    v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
    v31 = v_fmuladd32x4(v30, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v29, v_shuffle32x4(v6, v6, 2, 0, 5, 7))));
    v32 = v_fadd32x4(v31, v31);
    v33 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v29)), v_fmuladd32x4(v32, v_shuffle32x4(v26, v26, 3, 3, 7, 7), v_fneg32x4(v6)));
    v34 = v_fadd32x4(v33, v27);
    v35 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)a3, u128(0xbf91361ebf91361e, 0xbf91361ebf91361e)), u128(0x3f91361e3f91361e, 0x3f91361e3f91361e));
    v36 = v_fround_rdn32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v35));
    v37 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v36, u128(0x3f0000003f000000, 0x3f0000003f000000)), v35);
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v36) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v37), v39, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v39, v37));
    v41 = *(uint128_t *)a4;
    v42 = rcpps(v40);
    v43 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
    v44 = v_fmul32x4(v43, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42));
    if ((v_fcmp_uge32x4(0, v41) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v45 = v_fmul32x4(v41, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v46 = v_fround_rdn32x4(v45);
        local_138 = v45;
        v47 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v46, u128(0x3f0000003f000000, 0x3f0000003f000000)), v41);
        v48 = v_fmul32x4(v47, v47);
        v49 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v50 = v_fround_rne32x4(local_138);
        v51 = v_fmuladd32x4(v50, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v41);
        v52 = v_fmul32x4(v51, v51);
        v53 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v54 = v_fsub32x4(v27, v33);
        v44 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v50) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v53, v51), v_fmuladd32x4(v_fneg32x4(v51), v53, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v43, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v46) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v47), v49, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v49, v47)), v_fsub32x4(v44, v43)));
    } else if ((v_fcmp_uge32x4(v41, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v55 = v_fmul32x4(v41, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v56 = v_fround_rdn32x4(v55);
        v57 = v_fround_rne32x4(v55);
        v58 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v56, u128(0x3f0000003f000000, 0x3f0000003f000000)), v41);
        v59 = v_fmuladd32x4(v57, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v41);
        v60 = v_fmul32x4(v58, v58);
        v61 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v62 = v_fmul32x4(v59, v59);
        v63 = v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v44 = v_fmuladd32x4(v_fneg32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v57) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v63, v59), v_fmuladd32x4(v_fneg32x4(v59), v63, u128(0x8000000080000000, 0x8000000080000000)))), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v43, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v56) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v58), v61, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v61, v58)), v_fsub32x4(v44, v43)));
    }
    *(uint128_t *)a2 = v44;
    return;
}

void *sub_1415727e0(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)(((char *)(a1)) + 32);
    local_18 = v1;
    sub_141572a20(a2, &local_18, &local_28);
    return a2;
}

void sub_141572820(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = v_fmul32x4(v1, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_select32x4(*(uint128_t *)a5, v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v15), v2, u128(0x8000000080000000, 0x8000000080000000)), v16, 0, 1, 2, 7), v_shuffle32x4(v_fmul32x4(v15, v2), v16, 0, 1, 2, 7));
    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v19 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
    v20 = v_fmuladd32x4(v19, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v18));
    v21 = v_fadd32x4(v20, v20);
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v17, v17, 3, 3, 7, 7), v3), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18)));
    return;
}

uint128_t sub_141572a20(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = v_shuffle32x4(*(uint128_t *)a2, 0, 0, 1, 6, 3);
    v2 = v_shuffle32x4(v_fadd32x4(v1, *(uint128_u *)a3), v1, 0, 1, 2, 7);
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
    v5 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    v6 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v2), 0, 1, 2, 7);
    *(uint128_t *)a1 = v6;
    return v6;
}

void sub_141572aa0(struct s_141572aa0_0 *a1, uint64_t a2, struct class_1466998a0 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint32_t a15, uint8_t a16, uint8_t a17, uint8_t a18, uint8_t a19)
{
    uint32_t v1, v2, v3, v8, v71, v72, v74, v75, v77, v183;
    uint8_t v4, v5, v73, v128, v129, v151, v161, v181, v207;
    uint64_t v6, v79, v80, v182, v209, v216;
    struct class_146696f80 *v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v65, v66, v67, v68, v69,
        v70, v81, v83, v84, v85, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v100, v101,
        v102, v103, v104, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v130, v131, v132, v134, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v150, v152, v153, v154, v155, v156, v157, v158,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v208, v215;
    void *v24, *v28, *v41, *v62, *v78, *v82, *v86, *v99, *v133, *v135, *v136, *v206, *v210, *v211, *v212,
        *v213, *v214;
    struct s_141572aa0_37 *v64;
    struct s_141572aa0_39 *v76;
    struct s_141572aa0_41 *v105;
    float v148, v149, v159, v160;
    uint64_t local_6c0;
    uint8_t local_6b8[128];
    uint8_t local_638[48];
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint8_t local_5c8[12];
    uint8_t local_5b8[192];
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[64];
    uint8_t local_468[16];
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[12];
    uint64_t local_3e8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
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
    uint8_t local_298[16];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[28];

    v1 = a1->f0x33c_32;
    local_6c0 = a2;
    v2 = a15;
    *(uint64_u *)&local_6b8[80] = a4;
    a1->f0x33c_32 = ((-((uint32_t)((uint8_t)(v1 >> 9) | a17) & 1) ^ v1) & 0x200) ^ ((v1 & 0xffffffbf) | ((uint32_t)((uint8_t)((v1 & 0x40) >> 6) | a16) << 6));
    v3 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
    *(ptr_u *)local_5c8 = a3;
    *(uint32_u *)&local_5c8[8] = v3;
    v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(5 - v2) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_3e8))->ctor_2(a3, v4, 1 - v2);
    local_3e8 = (uint64_t)&g_14669b0e0;
    v5 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(v2 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a3, v5, v2);
    *(ptr_u *)local_108 = (void *)&g_14669b0e0;
    v6 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_108[8] + 0x3b30) + 8))));
    v7 = ((struct class_146696f80 *)(*(ptr_u *)&local_108[8]));
    v8 = *(uint32_u *)(v6 + ((int64_t)*(int32_u *)&local_108[24] << 2) + 76);
    *(ptr_u *)local_638 = v7;
    *(uint32_u *)&local_638[8] = v8;
    sub_1415d4170(((struct class_146699020 *)(a3)), &local_5d8);
    sub_1451e9330(v7, v8, ((struct s_14031f560_33 *)(local_5b8)), 0);
    sub_141342c90(((struct s_140045f20_0 *)(local_5b8)), ((struct s_140003c30_33 *)(local_6b8)));
    *(uint128_t *)&local_638[32] = *(uint128_t *)local_6b8;
    sub_144e48af0(((struct s_14212dc80_1 *)(local_108)), &local_408);
    a3->vt->vf60(a3, &local_418);
    v9 = *(uint32_u *)(a6 + 4);
    *(uint128_t *)&local_5b8[112] = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    sub_1415744d0(((struct s_14133ea40_0 *)(a1)), &local_428, ((struct s_1415744d0_2 *)(local_108)));
    v10 = local_428;
    a3->vt->vf17(a3, local_6b8);
    v11 = *(uint128_t *)&local_6b8[48];
    *(uint128_t *)&local_4a8[48] = v_sub16x8(v10, v11);
    v12 = v_shuffle32x4(v_fsub32x4(v10, v11), *(uint128_u *)&local_4a8[48], 0, 1, 2, 7);
    v13 = *(uint128_t *)&local_6b8[16];
    v14 = *(uint128_t *)&local_6b8[32];
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v12);
    v17 = *(uint128_t *)local_6b8;
    v18 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v19 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v13, v_shuffle32x4(v14, v13, 3, 0, 7, 4), 3, 3, 4, 6));
    v20 = v_shuffle32x4(v17, v14, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v20, v18, 2, 6, 3, 7);
    v22 = (uint32_t)v16;
    v23 = *(uint128_t *)*(uint64_u *)&local_6b8[80];
    v24 = (void *)(uint64_t)a3->vt;
    v25 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v20, v18, 0, 4, 1, 5));
    v26 = rcpps(v19);
    *(uint128_t *)&local_6b8[96] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v17, v14, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v21, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v25))), v_fmuladd32x4(v_fmuladd32x4(v26, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26)));
    ((struct class_1466998a0_vtbl *)v24)->vf17(a3, local_6b8, v25, v21);
    v27 = *(uint128_t *)&local_6b8[48];
    v28 = (void *)a5;
    *(uint128_t *)&local_4a8[32] = v_sub16x8(v23, v27);
    v29 = v_shuffle32x4(v_fsub32x4(v23, v27), *(uint128_u *)&local_4a8[32], 0, 1, 2, 7);
    v30 = *(uint128_t *)&local_6b8[16];
    v31 = *(uint128_t *)&local_6b8[32];
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v33 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v32, v32, 1, 3), v29);
    v34 = *(uint128_t *)local_6b8;
    v35 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
    v36 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v30, v_shuffle32x4(v31, v30, 3, 0, 7, 4), 3, 3, 4, 6));
    v37 = v_shuffle32x4(v34, v31, 0, 4, 1, 5);
    v38 = v_shuffle32x4(v37, v35, 2, 6, 3, 7);
    v39 = (uint32_t)v33;
    v40 = *(uint128_t *)v28;
    v41 = (void *)(uint64_t)a3->vt;
    v42 = v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v37, v35, 0, 4, 1, 5));
    v43 = rcpps(v36);
    *(uint128_t *)&local_6b8[64] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v34, v31, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v38, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v42))), v_fmuladd32x4(v_fmuladd32x4(v43, v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v43, v_fneg32x4(v43)));
    ((struct class_1466998a0_vtbl *)v41)->vf17(a3, local_6b8, v42, v38);
    v44 = *(uint128_t *)&local_6b8[48];
    *(uint128_t *)&local_4a8[16] = v_sub16x8(v40, v44);
    v45 = v_shuffle32x4(v_fsub32x4(v40, v44), *(uint128_u *)&local_4a8[16], 0, 1, 2, 7);
    v46 = *(uint128_t *)&local_6b8[16];
    v47 = *(uint128_t *)&local_6b8[32];
    v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v49 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v48, v48, 1, 3), v45);
    v50 = *(uint128_t *)local_6b8;
    v51 = v_shuffle32x4(v46, 0, 0, 4, 1, 5);
    v52 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v46, v_shuffle32x4(v47, v46, 3, 0, 7, 4), 3, 3, 4, 6));
    v53 = (uint32_t)v49;
    v54 = v_shuffle32x4(v50, v47, 0, 4, 1, 5);
    sub_141571840(((struct s_141571630_0 *)(local_638)), local_128);
    v55 = local_5d8;
    v56 = *(uint128_t *)a8;
    *(uint128_t *)&local_5b8[144] = v55;
    *(uint128_t *)&local_5b8[160] = v56;
    v57 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7)), v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_shuffle32x4(v55, v55, 2, 0, 5, 7)));
    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = rsqrtps(v60);
    local_118 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v60), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57), 0x3f800000);
    sub_1416700e0(&local_438, local_128, &local_118);
    v62 = (void *)a11;
    if (v62 != NULL) {
        v63 = *(uint128_t *)v62;
        v64 = (struct s_141572aa0_37 *)local_6c0;
    } else {
        v64 = (struct s_141572aa0_37 *)local_6c0;
        v65 = (uint128_t)as_u32(v64->f0x54_f32 * 0.017453292f);
        v63 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    }
    *(uint128_t *)&local_638[16] = v63;
    v66 = local_418;
    v67 = *(uint128_t *)&local_6b8[96];
    v68 = rcpps(v52);
    *(uint128_t *)&local_5b8[128] = local_438;
    v69 = local_408;
    local_308 = v67;
    local_2f8 = v66;
    v70 = *(uint128_t *)&local_6b8[64];
    local_318 = v70;
    local_328 = v69;
    sub_1415740e0(&local_5e8, &local_2f8, &local_308, &local_318, ((uint64_t)(&local_328)));
    v71 = a1->f0x33c_32;
    if ((v71 >> 8) & 1) {
        v72 = a1->f0x330_32;
        v73 = (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), local_5e8)) & 0xf;
        v74 = v73 == 0;
        if (((v72 == 0) & (v73 != 0)) == 0) {
            if (v72 != 1) {
                v75 = 0;
            } else {
                v75 = (v74 - 1) & 0x20;
            }
        } else {
            v75 = 32;
        }
        a1->f0x33c_32 = (v71 & 0xfffffedb) | v75 | (v74 << 2);
    }
    v76 = ((struct s_14062a410_0 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 48)));
    v77 = v76->f0x144_32;
    if (v77 != 0) {
        v78 = (void *)v76->f0x148_64;
        v79 = 0;
        v80 = 0;
        v81 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        for (;;) {
            local_448 = *(uint128_t *)*(uint64_u *)&local_6b8[80];
            v82 = ((char *)(v78)) + v79;
            v83 = *(uint128_t *)v82;
            v84 = *(uint128_t *)(((char *)(v82)) + 32);
            local_4b8 = v84;
            *(uint128_t *)local_4a8 = v83;
            local_4c8 = 0;
            sub_141574310(local_4a8, &local_4b8, local_6b8, &local_448, ((uint64_t)(&local_4c8)));
            v85 = *(uint128_t *)local_6b8;
            local_458 = local_428;
            local_4e8 = v84;
            local_4d8 = v83;
            local_4f8 = 0;
            sub_141574310(&local_4d8, &local_4e8, local_5b8, &local_458, ((uint64_t)(&local_4f8)));
            if ((v85 != 0) ^ (*(uint128_t *)local_5b8 != 0)) {
                v80 = (v80 & 0xffffffffffffff00) | 1;
                v81 = v_fmax_x86_32x4(v81, v_shuffle32x4(v83, v83, 2, 2, 6, 6));
            }
            v79 = v79 + 48;
            if (((uint64_t)v77 << 4) + ((uint64_t)v77 << 5) == v79) {
                v70 = *(uint128_t *)&local_6b8[64];
                break;
            }
        }
    } else {
        v80 = 0;
        v81 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    }
    v86 = (void *)a10;
    a3->vt->vf17(a3, local_6b8);
    v87 = *(uint128_t *)&local_6b8[16];
    v88 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v87, v_shuffle32x4(v87, *(uint128_u *)&local_6b8[32], 3, 0, 7, 4), 3, 3, 6, 4)), v70);
    a3->vt->vf17(a3, local_5b8);
    v89 = *(uint128_t *)&local_5b8[48];
    v90 = (uint32_t)v88;
    v91 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v92 = v_fmuladd32x4(v_shuffle32x4(v88, v88, 2, 2, 6, 6), *(uint128_u *)&local_5b8[32], v_fmuladd32x4(v_shuffle32x4(v88, v88, 1, 1, 5, 5), *(uint128_u *)&local_5b8[16], v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), *(uint128_u *)local_5b8, v89)));
    v93 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v91, v91);
    v94 = v_shuffle32x4(v92, v89, 0, 1, 2, 7);
    *(uint128_t *)&local_5b8[96] = v93;
    v95 = v_fround_rtz32x4(v_fmul32x4(v93, v94));
    v96 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v95));
    local_338 = v_shuffle32x4(v_shuffle32x4(v92, v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), v94), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v89), 0, 1, 2, 7);
    sub_1415746b0(a1, local_5b8, &local_338, &local_5f8);
    v97 = *(uint128_t *)local_5b8;
    a3->vt->vf17(a3, local_6b8, __noarg, &local_5f8);
    v98 = *(uint128_u *)&local_6b8[16];
    v99 = (void *)(uint64_t)a3->vt;
    *(uint64_u *)&local_6b8[80] = 0x3f8000003f800000;
    *(uint64_u *)&local_6b8[88] = 0x3f8000003f800000;
    v100 = v_fadd32x4(v_shuffle32x4(v98, v98, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    ((struct class_1466998a0_vtbl *)v99)->vf17(a3, local_6b8);
    v101 = rcpps(v100);
    v102 = v_fsub32x4(v97, *(uint128_u *)&local_6b8[48]);
    v103 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v101, v100, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101), v_shuffle32x4(v102, v102, 2, 2, 6, 6));
    if (((uint8_t)v80 & 1) == 0) {
        a3->vt->vf22(a3, local_5b8);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 123) != 1) {
            v104 = *(uint128_t *)local_5b8;
        } else {
            v105 = (struct s_141572aa0_41 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
            v106 = v105->f0x40_32;
            v107 = v105->f0x44_32;
            v108 = v105->f0x48_32;
            a3->vt->vf17(a3, local_6b8);
            v109 = *(uint128_t *)local_6b8;
            v110 = *(uint128_t *)&local_6b8[32];
            v111 = *(uint128_t *)&local_6b8[16];
            v112 = v_shuffle32x4(v109, v110, 0, 4, 1, 5);
            v113 = v_shuffle32x4(v111, 0, 0, 4, 1, 5);
            v104 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v109, v110, 2, 6, 3, 7), v_shuffle32x4(v111, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v112, v113, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v112, v113, 0, 4, 1, 5), v_shuffle32x4(v106, v106, 0, 0, 0, 0))))), *(uint128_u *)local_5b8);
        }
        v114 = *(uint128_t *)(((char *)((void *)a1)) + 640);
        v115 = *(uint128_t *)(((char *)((void *)a1)) + 688);
        *(uint128_t *)&local_5b8[176] = v_sub16x8(v115, v114);
        v116 = v_shuffle32x4(v_fsub32x4(v115, v114), *(uint128_u *)&local_5b8[176], 0, 1, 2, 7);
        v117 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v116, v116, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v118 = (uint64_t)v_fmuladd32x4(v_shuffle64x2(v117, v117, 1, 3), 0x4200000042000000, v116);
        v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
        v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
        v122 = rsqrtps(v121);
        v123 = v_fmul32x4(v_fmul32x4(v122, v122), v121);
        a3->vt->vf17(a3, local_6b8, v122, v123);
        v124 = (uint32_t)v104;
        v125 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v121) & v_fmul32x4(v118, v_fmuladd32x4(v_fmuladd32x4(v123, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122)), v_fmuladd32x4(v_shuffle32x4(v104, v104, 2, 2, 6, 6), *(uint128_u *)&local_6b8[32], v_fmuladd32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), *(uint128_u *)&local_6b8[16], v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), *(uint128_u *)local_6b8)))), 0, 0, 1, 2, 7);
        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
        v103 = v_fadd32x4(v103, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)), *(uint128_u *)v86), local_5f8), u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd)), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)));
    }
    v127 = local_5e8;
    v128 = v64->f0x64_8;
    v129 = a18;
    v130 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6)), v_shuffle32x4(v_shuffle32x4(v50, v47, 2, 6, 3, 7), v_shuffle32x4(v46, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_shuffle32x4(v54, v51, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v54, v51, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v68, v52, u128(0xbf800000bf800000, 0xbf800000bf800000)), v68, v_fneg32x4(v68)));
    *(uint128_t *)&local_5b8[64] = v81;
    if (v128 != 1) {
        v131 = 0;
    } else {
        local_348 = v127;
        sub_141574280(local_6b8, v64, &local_348);
        v131 = *(uint128_t *)local_6b8;
    }
    v132 = v64->f0x60_32;
    v133 = (void *)a13;
    *(uint128_t *)&local_6b8[64] = v131;
    *(uint128_t *)&local_5b8[80] = v103;
    local_148 = v131;
    local_158 = v103;
    local_168 = v130;
    local_138 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
    sub_141574130(&local_608, a3, ((struct s_141571630_0 *)(local_638)), &local_5d8, ((uint64_t)(&local_168)), ((uint64_t)(&local_158)), ((uint64_t)(&local_148)), ((uint64_t)(&local_138)));
    v134 = a1->f0x320_32;
    v135 = ((char *)((void *)v64)) + 20;
    local_178 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
    local_368 = v127;
    local_358 = *(uint128_t *)&local_5b8[112];
    sub_1415743e0(local_468, ((struct s_1415743e0_1 *)(v135)), &local_358, &local_368, ((uint64_t)(&local_178)), v129);
    v136 = ((char *)((void *)a1)) + 96;
    a1->f0x338_8 = (uint8_t)sub_141575190(((struct s_141575190_0 *)(&local_3e8)), local_468, v136, a1->f0x338_8);
    v137 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v138 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v139 = *(uint128_t *)v136;
    v140 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v141 = v_fsub32x4(*(uint128_t *)&local_6b8[96], v137);
    v142 = v_shuffle32x4(v139, v140, 0, 4, 1, 5);
    v143 = v_shuffle32x4(v138, 0, 0, 4, 1, 5);
    v144 = v_shuffle32x4(v142, v143, 0, 4, 1, 5);
    v145 = v_shuffle32x4(v142, v143, 2, 6, 3, 7);
    v146 = v_shuffle32x4(v_shuffle32x4(v139, v140, 2, 6, 3, 7), v_shuffle32x4(v138, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v147 = (uint32_t)v141;
    *(uint128_t *)local_5b8 = v_fmuladd32x4(v146, v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fmuladd32x4(v145, v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmul32x4(v144, v_shuffle32x4(v147, v147, 0, 0, 0, 0))));
    sub_1408c80d0(local_6b8, local_5b8);
    v148 = a1->f0x328_f32;
    v149 = *(float_u *)local_6b8;
    *(ptr_u *)&local_6b8[120] = v135;
    if (v148 != 3.4028235e38f && as_f32(as_u32(v149 - v148) & 0x7fffffff) > 1.5707964f) {
        *(float_u *)local_6b8 = v148;
        v149 = v148;
    } else {
        a1->f0x328_f32 = v149;
    }
    v150 = *(uint32_u *)&local_638[32];
    v151 = a19;
    *(uint128_t *)&local_6b8[96] = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
    *(float_u *)local_6b8 = f32_min_x86(f32_max_x86(v149, -2.443461f), 2.6179938f);
    local_378 = *(uint128_t *)local_6b8;
    sub_1408c95f0(local_3f8, ((struct s_1403bc1c0_2 *)(&local_378)));
    v152 = *(uint32_u *)local_3f8;
    v153 = *(uint32_u *)&local_3f8[4];
    v154 = *(uint32_u *)&local_3f8[8];
    v155 = *(uint128_t *)v133;
    v156 = v_fsub32x4(v130, v137);
    v157 = v_fmuladd32x4(v140, v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_fmuladd32x4(v138, v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_fmuladd32x4(v139, v_shuffle32x4(v152, v152, 0, 0, 0, 0), v137)));
    v158 = (uint32_t)v156;
    *(uint128_t *)local_5b8 = v_fmuladd32x4(v_shuffle32x4(v156, v156, 2, 2, 6, 6), v146, v_fmuladd32x4(v_shuffle32x4(v156, v156, 1, 1, 5, 5), v145, v_fmul32x4(v144, v_shuffle32x4(v158, v158, 0, 0, 0, 0))));
    sub_1408c80d0(local_6b8, local_5b8);
    v159 = a1->f0x32c_f32;
    v160 = as_f32((uint32_t)*(uint128_t *)local_6b8);
    if (v159 != 3.4028235e38f && (v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v155) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && as_f32(as_u32(v160 - v159) & 0x7fffffff) > 1.5707964f) {
        *(float_u *)local_6b8 = v159;
        v161 = v80;
    } else {
        a1->f0x32c_f32 = v160;
        v159 = v160;
        v161 = v80;
    }
    *(float_u *)local_6b8 = f32_min_x86(f32_max_x86(v159, -2.443461f), 2.6179938f);
    local_388 = *(uint128_t *)local_6b8;
    sub_1408c95f0(local_3f8, ((struct s_1403bc1c0_2 *)(&local_388)));
    v162 = *(uint32_u *)local_3f8;
    v163 = *(uint32_u *)&local_3f8[4];
    v164 = *(uint32_u *)&local_3f8[8];
    v165 = *(uint128_t *)&local_6b8[64];
    v166 = *(uint128_t *)&local_5b8[80];
    v167 = *(uint32_u *)(local_6c0 + 96);
    local_198 = v165;
    local_1a8 = v166;
    local_1b8 = v_fmuladd32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v140, v_fmuladd32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v138, v_fmuladd32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v139, v137)));
    local_188 = v_shuffle32x4(v167, v167, 0, 0, 0, 0);
    sub_141574130(&local_608, a3, ((struct s_141571630_0 *)(local_638)), &local_5d8, ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1a8)), ((uint64_t)(&local_198)), ((uint64_t)(&local_188)));
    v168 = local_608;
    local_3a8 = v157;
    local_398 = *(uint128_t *)&local_6b8[96];
    local_3b8 = v168;
    sub_141574d00(&local_1c8, &local_398, v136, &local_3a8, ((uint64_t)(&local_3b8)), v151, ((uint64_t)(((char *)((void *)a1)) + 804)));
    v169 = a1->f0x2b8_32;
    v170 = local_1c8;
    a3->vt->vf17(a3, local_6b8, __noarg, &local_3a8);
    v171 = *(uint128_t *)&local_6b8[16];
    v172 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v171, v_shuffle32x4(v171, *(uint128_u *)&local_6b8[32], 3, 0, 7, 4), 3, 3, 6, 4)), v170);
    a3->vt->vf17(a3, local_5b8);
    v173 = *(uint128_t *)&local_5b8[48];
    v174 = (uint32_t)v172;
    v175 = v_fmuladd32x4(v_shuffle32x4(v172, v172, 2, 2, 6, 6), *(uint128_u *)&local_5b8[32], v_fmuladd32x4(v_shuffle32x4(v172, v172, 1, 1, 5, 5), *(uint128_u *)&local_5b8[16], v_fmuladd32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), *(uint128_u *)local_5b8, v173)));
    v176 = v_shuffle32x4(v175, v173, 0, 1, 2, 7);
    v177 = v_fround_rtz32x4(v_fmul32x4(v176, *(uint128_u *)&local_5b8[96]));
    v178 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v177));
    local_3c8 = v_shuffle32x4(v_shuffle32x4(v175, v_fmuladd32x4(v177, u128(0xc2000000c2000000, 0xc2000000c2000000), v176), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v173), 0, 1, 2, 7);
    sub_1415746b0(a1, local_6b8, &local_3c8, &local_5f8);
    v179 = *(uint32_u *)&local_6b8[8];
    v180 = v_fmax_x86_32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_shuffle32x4(v169, v169, 0, 0, 0, 0));
    if ((v161 & 1) != 0) {
        v181 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_6b8))->ctor_2(a3, v181, 0);
        *(ptr_u *)local_6b8 = (void *)&g_14669b0e0;
        v182 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_6b8[8] + 0x3b30) + 8))));
        v183 = *(uint32_u *)(v182 + ((int64_t)*(int32_u *)&local_6b8[24] << 2) + 76);
        sub_144e48c60(((struct class_146696f80 *)(*(uint64_u *)&local_6b8[8])), v183, &local_1d8);
        v184 = *(uint128_t *)&local_5b8[64];
        if ((v_fcmp_uge32x4(v184, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_1d8, v180)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v184 = v180;
        }
        v180 = v184;
    }
    v185 = *(uint128_t *)&local_5b8[128];
    v186 = v_shuffle32x4(v_fmul32x4(v185, *(uint128_u *)&local_5b8[144]), 0, 0, 1, 2, 7);
    v187 = v_shuffle32x4(v_fmul32x4(v185, *(uint128_u *)&local_5b8[160] ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v188 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
    v189 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
    v190 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
    v191 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
    v192 = rcpps(v190);
    v193 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v192, v190, u128(0xbf800000bf800000, 0xbf800000bf800000))), v192, v192), v191);
    v194 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v193 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v195 = rcpps(v193);
    v196 = v_select32x4(v194, v_fmuladd32x4(v_fmuladd32x4(v193, v195, u128(0xbf800000bf800000, 0xbf800000bf800000)), v195, v_fneg32x4(v195)), v193);
    v197 = v_fmul32x4(v196, v196);
    v198 = v_fmul32x4(v197, v197);
    v199 = v_fmuladd32x4(v_fmuladd32x4(v197, v_fmuladd32x4(v197, v_fmuladd32x4(v197, v_fmuladd32x4(v197, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v198, v198), v196), v_fmuladd32x4(v_fmuladd32x4(v197, v_fmuladd32x4(v197, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v197, v196), v_fadd32x4(v194 & ((v193 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v196)));
    v200 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v190, 0), v_select32x4(v_fcmp_olt32x4(0, v191), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v190, 0), v_fadd32x4(v199, v_select32x4(v_fcmp_olt32x4(v191, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v199)), u128(0xbf060a92bf060a92, 0xbf060a92bf060a92)), u128(0x3f060a923f060a92, 0x3f060a923f060a92)), *(uint128_u *)&local_638[16]);
    v201 = *(uint128_t *)&local_638[32];
    a3->vt->vf17(a3, local_6b8, u128(0x3f060a923f060a92, 0x3f060a923f060a92), u128(0xbf060a92bf060a92, 0xbf060a92bf060a92));
    v202 = *(uint128_u *)&local_6b8[16];
    v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 3, 3, 3, 3), *(uint128_u *)&local_6b8[80]);
    a3->vt->vf17(a3, local_6b8);
    v204 = rcpps(v203);
    v205 = *(uint32_u *)&local_6b8[56];
    v206 = (void *)a8;
    v207 = a18;
    v208 = *(uint128_t *)a10;
    local_1f8 = v200;
    local_218 = v_shuffle32x4(v201, v201, 1, 1, 5, 5);
    local_228 = v_shuffle32x4(v201, v201, 2, 2, 6, 6);
    local_1e8 = v208;
    local_208 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v204, v203, u128(0xbf800000bf800000, 0xbf800000bf800000)), v204, v_fneg32x4(v204)), v_fsub32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v180));
    v209 = *(uint64_u *)&local_6b8[120];
    local_238 = *(uint128_t *)v206;
    sub_141575800(((uint64_t)(local_298)), v209, a3, ((struct s_1403a2510_1 *)(local_108)), ((uint64_t)(&local_1c8)), ((uint64_t)(&local_238)), ((uint64_t)(&local_228)), ((uint64_t)(&local_218)), ((uint64_t)(&local_208)), ((uint64_t)(local_468)), ((uint64_t)(&local_1f8)), ((uint64_t)(&local_1e8)), v207, ((uint64_t)(local_6b8)));
    v210 = (void *)a13;
    v211 = (void *)a7;
    v212 = (void *)a9;
    v213 = (void *)a6;
    a1->f0x33c_32 = (a1->f0x33c_32 & 0xfffffffe) | *(uint8_t *)local_6b8;
    v214 = (void *)a14;
    local_248 = *(uint128_t *)a12;
    local_258 = *(uint128_t *)v214;
    local_268 = *(uint128_t *)v210;
    v215 = *(uint128_t *)v211;
    local_288 = v165;
    local_2a8 = v200;
    local_2b8 = v157;
    local_278 = v215;
    local_2c8 = *(uint128_t *)v212;
    local_2d8 = *(uint128_t *)v206;
    v216 = local_6c0;
    local_2e8 = *(uint128_t *)v213;
    sub_1415768b0(a1, v216, a3, ((uint64_t)(local_108)), ((uint64_t)(&local_3e8)), ((uint64_t)(local_5c8)), ((uint64_t)(local_638)), ((uint64_t)(&local_2e8)), ((uint64_t)(&local_2d8)), ((uint64_t)(&local_2c8)), ((uint64_t)(&local_2b8)), ((uint64_t)(&local_1c8)), ((uint64_t)(&local_608)), ((uint64_t)(&local_2a8)), ((uint64_t)(local_298)), ((uint64_t)(&local_288)), ((uint64_t)(&local_278)), ((uint64_t)(&local_268)), ((uint64_t)(&local_258)), ((uint64_t)(&local_248)));
    return;
}

void sub_1415740e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a5;
    v2 = rcpps(v1);
    v3 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v1, u128(0xbf800000bf800000, 0xbf800000bf800000))), v2, v2), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    return;
}

void sub_141574130(void *a1, struct class_1466998a0 *a2, struct s_141571630_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    uint128_t v5;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a5;
    v4 = (void *)a6;
    sub_1415d4170(((struct class_146699020 *)(a2)), local_58);
    v5 = *(uint128_t *)v4;
    local_68 = *(uint128_t *)v3;
    local_a8 = v5;
    sub_141574210(local_98, &local_68, &local_a8, local_58);
    local_78 = *(uint128_t *)v2;
    sub_1415716b0(a3, local_88);
    sub_141571630(a3, a1, local_98, local_88, ((uint64_t)(&local_78)));
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(*(uint128_t *)v1), *(uint128_t *)a4, *(uint128_u *)a1);
    return;
}

uint128_t sub_141574210(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    local_58 = *(uint128_t *)a4;
    local_68 = *(uint128_t *)a2;
    v3 = sub_1416700e0(&local_48, &local_68, &local_58);
    *(uint128_t *)a1 = v_fmuladd32x4(v1, v2, local_48);
    return v3;
}

uint128_t sub_141574280(void *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v9, v10;
    float v2, v8;

    v1 = *(uint128_t *)a3;
    v2 = *(float_u *)(((char *)(a2)) + 4);
    if ((v_fcmp_uge32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v3 = *(uint32_u *)(((char *)(a2)) + 16);
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        a2 = ((char *)(a2)) + 8;
    } else {
        v6 = *(uint32_u *)(((char *)(a2)) + 12);
        v4 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v5 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v1 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    v7 = rcpps(v4);
    v8 = v2 * 0.017453292f;
    v9 = (uint128_t)as_u32(f32_fma(0.017453292f, *(float_u *)a2, -v8));
    v10 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v4, v_fneg32x4(v5))), v7, v7), v1), 0), v5), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0));
    *(uint128_t *)a1 = v10;
    return v10;
}

void sub_141574310(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a5;
    local_58 = *(uint128_t *)a2;
    local_48 = v1;
    local_68 = v2;
    sub_141574380(&local_48, &local_58, &local_38, &local_68);
    *(uint128_t *)a3 = v_fcmp_olt32x4(v3, local_38);
    return;
}

uint128_t sub_141574380(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a4;
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    *(uint128_t *)a3 = v7;
    return v7;
}

void sub_1415743e0(void *a1, struct s_1415743e0_1 *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = (void *)a5;
    if (a6 == 0) {
        *(uint128_t *)a1 = *(uint128_t *)v1;
        v2 = *(uint128_t *)a1;
    } else {
        v3 = a2->f0x0_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        if (a2->f0x18_8 == 1) {
            v5 = *(uint128_t *)a3;
            if ((uint8_t)movemask32x4(v_fcmp_uge32x4(0, v5)) == 0) {
                v6 = a2->f0x10_32;
                v7 = *(uint128_u *)&a2->f0xc_32;
                v8 = a2->f0xc_32;
                v9 = a2->f0x14_32;
                v10 = v_fsub32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 1, 1, 1, 1));
                v11 = rcpps(v10);
                v4 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v11, v_fneg32x4(v11)), v_fsub32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4);
            }
        }
        if (a2->f0x19_8 == 1) {
            v12 = a2->f0x8_32;
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = rcpps(v13);
            v4 = v_fmul32x4(v4, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), *(uint128_u *)a4), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        }
        v2 = v_fmax_x86_32x4(*(uint128_t *)v1, v4);
    }
    *(uint128_t *)a1 = v_fmin_x86_32x4(v_fmax_x86_32x4(v2, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

void sub_1415744d0(struct s_1415744d0_0 *a1, void *a2, struct s_1415744d0_2 *a3)
{
    uint64_t v1, v5;
    struct s_1415744d0_32 *v2;
    uint32_t v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[48];
    uint8_t local_88[64];

    v1 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + 0x3b30) + 8))));
    v2 = (struct s_1415744d0_32 *)a3->f0x8_64;
    v3 = *(uint32_u *)(v1 + ((int64_t)(int32_t)a3->f0x18_32 << 2) + 60);
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
        v4 = 0;
    } else {
        v5 = VCALL(v2, 30)(v2, v3);
        VCALL(v2, 33)(v2, (uint32_t)v5, local_c8);
        v4 = *(uint128_t *)&local_c8[16];
    }
    VCALL(v2, 17)(v2, local_c8);
    v6 = *(uint128_t *)&local_c8[16];
    v7 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v6, *(uint128_u *)&local_c8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4);
    VCALL(v2, 17)(v2, local_88);
    v8 = *(uint128_t *)&local_88[48];
    v9 = (uint32_t)v7;
    v10 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_88, v8)));
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_shuffle32x4(v10, v8, 0, 1, 2, 7);
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
    v14 = v_fround_rtz32x4(v_fmul32x4(v13, v12));
    v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    v16 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v8), 0, 1, 2, 7);
    v17 = v_fadd32x4(v16, *(uint128_u *)(((char *)((void *)a1)) + 16));
    local_d8 = v16;
    v18 = v_shuffle32x4(v17, local_d8, 0, 1, 2, 7);
    v19 = a1->f0x31c_32;
    v20 = v_fround_rtz32x4(v_fmul32x4(v18, v13));
    v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    local_e8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v_shuffle32x4(v10, v10, 2, 2, 6, 6));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v18), 0, 1, 2, 7), local_e8, 0, 1, 6, 3);
    return;
}

void sub_1415746b0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v3, *v15, *v68;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v66, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91;
    uint64_t v23, v65;

    v1 = ((char *)(a1)) + 640;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)(a1)) + 688;
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)a3;
    v6 = v_shuffle32x4(v_fsub32x4(v4, v2), v_sub16x8(v4, v2), 0, 1, 2, 7);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v6);
    v9 = v_shuffle32x4(v_fsub32x4(v5, v2), v_sub16x8(v5, v2), 0, 1, 2, 7);
    *(uint128_t *)a4 = 0;
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v10, v10, 1, 3), v9), v8);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(v13, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v14 = *(uint128_t *)v1;
        v15 = ((char *)(a1)) + 656;
        v16 = *(uint128_t *)v15;
        v17 = v_shuffle32x4(v_fsub32x4(v16, v14), v_sub16x8(v16, v14), 0, 1, 2, 7);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17), v8);
        v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v13, v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v22 = 0;
            v23 = 1;
        } else {
            v15 = ((char *)(a1)) + 672;
            v16 = *(uint128_t *)v15;
            v24 = v_shuffle32x4(v_fsub32x4(v16, v14), v_sub16x8(v16, v14), 0, 1, 2, 7);
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24), v8);
            v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v22 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(v13, v22) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v23 = 2;
                v28 = v22;
                v22 = v21;
                v21 = v28;
            } else {
                v29 = *(uint128_t *)v3;
                v30 = v_shuffle32x4(v_fsub32x4(v29, v14), v_sub16x8(v29, v14), 0, 1, 2, 7);
                v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v32 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v30), v8);
                v33 = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v21 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                if ((v_fcmp_uge32x4(v13, v21) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v34 = v_fsub32x4(v21, v22);
                    v35 = rcpps(v34);
                    v36 = v_fcmp_une32x4(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v_fsub32x4(v22, v13));
                    v37 = v_shuffle32x4(v_fsub32x4(v16, v29), v_sub16x8(v16, v29), 0, 1, 2, 7);
                    v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v39 = (uint64_t)v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v38, v38, 1, 3), v37);
                    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = rsqrtps(v42);
                    v44 = *(uint128_t *)(((char *)(a1)) + 736);
                    v45 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v36, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 752), v44), v44);
                    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = rsqrtps(v48);
                    v50 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v48), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45), u128(0x3f800000, 0x0));
                    v51 = v_shuffle32x4(v50, v50, 2, 2, 6, 6);
                    v52 = v_shuffle32x4(v_fmul32x4(v50, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39)), 0, 0, 1, 2, 7);
                    v53 = rcpps(v51);
                    v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    *(uint128_t *)a4 = v_select32x4(v_fcmp_oeq32x4(v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v51, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))));
                    v55 = *(uint128_t *)v15;
                    v56 = *(uint128_t *)v3;
                    v57 = v_shuffle32x4(v_fsub32x4(v56, v55), v_sub16x8(v56, v55), 0, 1, 2, 7);
                    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v59 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    v60 = v_shuffle32x4(v_fmuladd32x4(v36, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v58, v58, 1, 3), v57), v55), v55, 0, 1, 2, 7);
                    v61 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v62 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v59), v61, v61), v60));
                    v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
                    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v60), 0, 1, 2, 7);
                    return;
                }
                v23 = 3;
                v16 = v29;
                v15 = v3;
            }
        }
        v64 = v_fsub32x4(v21, v22);
        v65 = (uint64_t)(uint32_t)(v23 - 1) << 4;
        v66 = rcpps(v64);
        v67 = v_fcmp_une32x4(v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v64, v66, u128(0xbf800000bf800000, 0xbf800000bf800000)), v66, v_fneg32x4(v66)), v_fsub32x4(v22, v13));
        v68 = ((char *)(v1)) + v65;
        v69 = *(uint128_t *)v68;
        v70 = v_shuffle32x4(v_fsub32x4(v69, v16), v_sub16x8(v69, v16), 0, 1, 2, 7);
        v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v72 = (uint64_t)v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v71, v71, 1, 3), v70);
        v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = rsqrtps(v75);
        v77 = *(uint128_t *)(((char *)(a1)) + v65 + 704);
        v78 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v67, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)(((char *)(a1)) + ((uint32_t)v23 << 4) + 704), v77), v77);
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = rsqrtps(v81);
        v83 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v81), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v78), u128(0x3f800000, 0x0));
        v84 = v_shuffle32x4(v83, v83, 2, 2, 6, 6);
        v85 = v_shuffle32x4(v_fmul32x4(v83, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v72)), 0, 0, 1, 2, 7);
        v86 = rcpps(v84);
        v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        *(uint128_t *)a4 = v_select32x4(v_fcmp_oeq32x4(v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v86, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86), v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))));
        v88 = *(uint128_t *)v15;
        v89 = *(uint128_t *)v68;
        v90 = v_shuffle32x4(v_fsub32x4(v88, v89), v_sub16x8(v88, v89), 0, 1, 2, 7);
        v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v59 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v60 = v_shuffle32x4(v_fmuladd32x4(v67, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v91, v91, 1, 3), v90), v89), v89, 0, 1, 2, 7);
        v61 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v62 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v59), v61, v61), v60));
        v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v60), 0, 1, 2, 7);
        return;
    }
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return;
}

void sub_141574d00(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    void *v5, *v6;
    float v20, v30;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[12];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint32_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)(((char *)(a3)) + 48);
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)(((char *)(a3)) + 32);
    v4 = *(uint128_t *)(((char *)(a3)) + 16);
    v5 = (void *)a5;
    v6 = (void *)a7;
    *(uint128_t *)&local_148[16] = *(uint128_t *)a2;
    v7 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v9 = *(uint128_t *)a4;
    v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v7, v8, 2, 6, 3, 7);
    v12 = *(uint128_t *)v5;
    local_168 = v3;
    local_178 = v4;
    local_188 = v2;
    v13 = v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v14 = v_fsub32x4(v9, v1);
    v15 = (uint32_t)v14;
    v16 = v_fmuladd32x4(v13, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v10, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    v17 = v_fsub32x4(v12, v1);
    v18 = (uint32_t)v17;
    v19 = v_fmuladd32x4(v13, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v10, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    local_c8 = v19;
    sub_1408c80d0(local_148, &local_c8);
    local_d8 = v16;
    sub_1408c80d0(&local_158, &local_d8);
    v20 = *(float_u *)v6;
    v21 = *(uint128_t *)local_148;
    if (v20 != 3.4028235e38f) {
        if (!(1.5707964f > as_f32(as_u32(as_f32((uint32_t)v21) - v20) & 0x7fffffff))) {
            if (a6 == 0) {
                *(float_u *)local_148 = v20;
                v21 = *(uint128_t *)local_148;
            } else {
                *(uint32_u *)v6 = v21;
            }
            v22 = local_158;
            local_108 = v_fmuladd32x4(v_fsub32x4(v21, v22), u128(0x3f0000003f000000, 0x3f0000003f000000), v22);
            sub_1408c95f0(local_128, ((struct s_1403bc1c0_2 *)(&local_108)));
            v23 = *(uint32_u *)local_128;
            v24 = *(uint32_u *)&local_128[4];
            v25 = *(uint32_u *)&local_128[8];
            v26 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), local_168, v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), local_178, v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), local_188, v1)));
            *(uint128_t *)a1 = v26;
            return;
        }
    }
    *(uint32_u *)v6 = v21;
    v26 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v12, v9), v9);
    v27 = v_fsub32x4(v26, v1);
    v28 = (uint32_t)v27;
    local_f8 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v13, v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v11, v_fmul32x4(v10, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
    sub_1408c80d0(&local_e8, &local_f8);
    v29 = local_158;
    v30 = as_f32(local_e8);
    if (!(v30 > as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < as_f32((uint32_t)v21)), 0, 32), v29, v21))) || !(as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < as_f32((uint32_t)v29)), 0, 32), v29, v21)) > v30)) {
        v31 = 0;
    } else {
        v32 = (uint64_t)v16;
        v33 = *(uint128_t *)&local_148[16];
        v34 = v_fsub32x4((uint128_t)(uint64_t)v19, v32);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rcpps(v37);
        v39 = v_shuffle32x4(v_fmul32x4(v34, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fmuladd32x4(v34, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v37) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32);
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fmul32x4(v33, u128(0x3e8000003e800000, 0x3e8000003e800000));
        v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v45 = v_fmuladd32x4(v33, u128(0x3f2666663f266666, 0x3f2666663f266666), v_fneg32x4(v43));
        v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = rcpps(v45);
        v31 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v43, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46)), v_fmuladd32x4(v_fmuladd32x4(v48, v45, u128(0xbf800000bf800000, 0xbf800000bf800000)), v48, v_fneg32x4(v48))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    if ((v_fcmp_uge32x4(v31, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        local_118 = v_fmuladd32x4(v_fsub32x4(v21, v29), u128(0x3f0000003f000000, 0x3f0000003f000000), v29);
        sub_1408c95f0(local_128, ((struct s_1403bc1c0_2 *)(&local_118)));
        v49 = *(uint32_u *)local_128;
        v50 = *(uint32_u *)&local_128[4];
        v51 = *(uint32_u *)&local_128[8];
        v52 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), local_168, v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), local_178, v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), local_188, v1)));
        v26 = v_fmuladd32x4(v_fsub32x4(v26, v52), v31, v52);
    }
    *(uint128_t *)a1 = v26;
    return;
}

int32_t sub_141575190(struct s_141575190_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct class_146696f80 *v1, *v3, *v24;
    uint64_t v2, v8, v11, v19, v21, v23, v27;
    uint32_t v4, v22, v25;
    uint128_t v5, v6, v7, v9, v10, v12, v13, v14, v15, v16, v17, v18, v20, v26, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v56, v57;
    void *v55;
    uint64_t local_1a0;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];

    v1 = (struct class_146696f80 *)a1->f0x8_64;
    local_1a0 = (uint64_t)a3;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8))));
    v3 = (struct class_146696f80 *)a1->f0x8_64;
    v4 = *(uint32_u *)(v2 + ((int64_t)(int32_t)a1->f0x18_32 << 2) + 76);
    sub_1415d4170(((struct class_146699020 *)(v1)), &local_188);
    VCALL(a1, 7)(a1, &local_128);
    VCALL(a1, 10)(a1, &local_138);
    v5 = local_128;
    v6 = v_fmul32x4(local_138, *(uint128_u *)a2);
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
        v7 = 0;
    } else {
        v8 = v3->vt->vf30(v3, v4);
        v3->vt->vf33(v3, (uint32_t)v8, local_118);
        v7 = *(uint128_t *)&local_118[16];
    }
    VCALL(v1, 61)(v1, &local_198);
    sub_1451e9330(v3, v4, ((struct s_14031f560_33 *)(local_178)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_178)), *(uint64_u *)&local_178[8], ((struct s_14029a420_1 *)(local_118)));
    v9 = *(uint128_t *)local_118;
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
        v10 = u128(0x3f80000000000000, 0x0);
    } else {
        v11 = v3->vt->vf30(v3, v4);
        v3->vt->vf33(v3, (uint32_t)v11, local_118);
        v10 = *(uint128_t *)local_118;
    }
    v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v13 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v12, v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
    v15 = v_fadd32x4(v14, v14);
    local_158 = v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 3, 3, 7, 7), v9), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12)));
    sub_1416700e0(&local_148, &local_158, &local_188);
    v16 = local_148;
    v17 = local_198;
    sub_141575750(a1, local_178);
    v18 = *(uint128_t *)local_178;
    v19 = VCALL(a1, 3)(a1);
    v20 = local_188;
    v21 = VCALL(a1, 3)(a1);
    v22 = a4 != 0 ? a4 : 2;
    if (v22 == 1) {
        v23 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 0x3b30) + 8))));
        v24 = (struct class_146696f80 *)a1->f0x8_64;
        v25 = *(uint32_u *)(v23 + ((int64_t)(int32_t)a1->f0x18_32 << 2) + 68);
        if (v25 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v24->f0x8_64)))) {
            v26 = 0;
        } else {
            v27 = v24->vt->vf30(v24, v25);
            v24->vt->vf33(v24, (uint32_t)v27, local_118);
            v26 = *(uint128_t *)&local_118[16];
        }
    } else {
        v26 = v_fmuladd32x4(v_fneg32x4(v5), v6, v7);
    }
    v28 = rcpps(u128(0x3e32b8c33e32b8c3, 0x3e32b8c33e32b8c3));
    v29 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x3e32b8c33e32b8c3, 0x3e32b8c33e32b8c3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28), v_fadd32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0xbdb2b8c2bdb2b8c2, 0xbdb2b8c2bdb2b8c2))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f060a923f060a92, 0x3f060a923f060a92));
    v30 = v_fcmp_une32x4(v18, 0) & ((v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = -(uint32_t)(uint8_t)v19;
    v32 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v29, v30), v_fmuladd32x4(v_fneg32x4(v29), v30, u128(0x8000000080000000, 0x8000000080000000)));
    v33 = v_fmul32x4(v32, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v34 = v_ftosi_rtz32x4(v_fadd32x4(v33, (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v35 = v_sitof32x4(v34);
    v36 = v_eq32x4(v34 & u128(0x200000002, 0x200000002), 0);
    v37 = v_fmuladd32x4(v35, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v35, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v32, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v38, v37), v37);
    v40 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v41 = v34 & u128(0x100000001, 0x100000001);
    v42 = v_select32x4(v_eq32x4(v41, 0), v39, v40);
    v43 = v_select32x4(v_sub32x4(0, v41), v39, v40);
    v44 = v_select32x4(v_eq32x4(v_sub32x4(v34, v_eq32x4(v36, v36)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
    v45 = v_shuffle32x4(v_fmul32x4(v_select32x4(v36, v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), v20), v44, 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    v50 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
    v51 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v48), v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49)), v17);
    v52 = v_fneg32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7));
    v53 = v_fmuladd32x4(v52, v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v50));
    v54 = v_fadd32x4(v53, v53);
    v55 = (void *)local_1a0;
    v56 = -(uint32_t)(uint8_t)v21;
    v57 = v_fadd32x4(v_fmuladd32x4(v54, v_shuffle32x4(v44, v44, 3, 3, 7, 7), v51), v_fmuladd32x4(v52, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v50)));
    *(uint128_t *)v55 = v_select32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)(((char *)(v55)) + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v57, v57, 1, 2, 4, 7)), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v_shuffle32x4(v20, v20, 1, 2, 4, 7)));
    *(uint128_t *)(((char *)(v55)) + 32) = v20;
    *(uint128_t *)(((char *)(v55)) + 48) = v26;
    return v22;
}

void sub_141575750(struct s_141575750_0 *a1, void *a2)
{
    struct s_141575750_33 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    struct s_141575750_32 *v4;
    uint128_t v5;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = ((struct class_146696f80 *)(*(ptr_u *)(a1->f0x8_64 + 0x3b30)));
    v2 = *(uint32_u *)(g_14669fec0 + ((int64_t)(int32_t)VCALL(a1, 1)(a1)   << 2));
    v3 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v1->f0x10_64 + 128))), v2);
    v4 = (struct s_141575750_32 *)a1->f0x8_64;
    if ((uint32_t)v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
        v5 = 0;
    } else {
        v6 = VCALL(v4, 30)(v4, (uint32_t)v3);
        VCALL(v4, 33)(v4, (uint32_t)v6, local_48);
        v5 = *(uint128_t *)&local_48[16];
    }
    local_58 = v5;
    sub_1449390b0(a1, a2, &local_58);
    return;
}

void sub_141575800(uint64_t a1, uint64_t a2, struct class_1466998a0 *a3, struct s_141575800_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint8_t a13, uint64_t a14)
{
    struct class_146696f80 *v1, *v6, *v9, *v12;
    void *v2, *v3, *v4, *v42, *v43, *v48, *v63, *v89;
    uint64_t v5, v8, v11, v44, v47, v62, v75, v78, v146, v149;
    struct s_144efb860_0 *v7, *v10;
    uint32_t v13, v39, v45, v58, v60, v76, v147;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v40, v46, v49, v50, v51, v52, v53, v54, v55, v56, v57, v61, v64,
        v65, v66, v67, v70, v71, v72, v73, v74, v77, v79, v81, v82, v83, v84, v85, v87, v88, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v148, v150, v151, v152, v153, v154, v155, v156, v158, v159, v160,
        v161, v162, v163, v164, v165, v166;
    float v38, v157;
    struct s_144e05fa0_0 *v41;
    struct class_146696f80 *v59;
    struct s_141575800_35 *v68;
    uint8_t v69, v86;
    struct s_141575800_36 *v80;
    uint32_t local_29c;
    uint8_t local_298[16];
    uint8_t local_288[48];
    uint8_t local_258[32];
    uint8_t local_238[16];
    uint8_t local_228[80];
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[16];

    v1 = (struct class_146696f80 *)a4->f0x8_64;
    *(uint64_u *)&local_288[40] = a1;
    v2 = (void *)a14;
    v3 = (void *)a7;
    v4 = (void *)a11;
    *(uint64_u *)local_298 = a2;
    v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8))));
    v6 = (struct class_146696f80 *)a4->f0x8_64;
    v7 = ((struct class_146696f80 *)(*(ptr_u *)(v6->f0x3b30_64 + 8)));
    local_29c = *(uint32_u *)(v5 + ((int64_t)(int32_t)a4->f0x18_32 << 2) + 60);
    v8 = sub_144f62e80(v7);
    v9 = (struct class_146696f80 *)a4->f0x8_64;
    v10 = ((struct class_146696f80 *)(*(ptr_u *)(v9->f0x3b30_64 + 8)));
    *(uint32_u *)&local_288[16] = *(uint32_u *)(v8 + ((int64_t)(int32_t)a4->f0x18_32 << 2) + 68);
    v11 = sub_144f62e80(v10);
    v12 = (struct class_146696f80 *)a4->f0x8_64;
    v13 = *(uint32_u *)(v11 + ((int64_t)(int32_t)a4->f0x18_32 << 2) + 76);
    *(ptr_u *)local_288 = v12;
    *(uint32_u *)&local_288[8] = v13;
    *(uint8_t *)v2 = 0;
    *(uint64_u *)&local_228[64] = 0x100000001;
    *(uint64_u *)&local_228[72] = 0x100000001;
    v14 = *(uint128_t *)v4;
    v15 = v_fmul32x4(v14, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v16 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, v16));
    v18 = v_sitof32x4(v17);
    v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v14));
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
    v22 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v17 & u128(0x100000001, 0x100000001);
    v24 = v_select32x4(v_eq32x4(v23, 0), v21, v22);
    v25 = v_select32x4(v_sub32x4(0, v23), v21, v22);
    v26 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
    sub_1451e9330(v12, v13, ((struct s_14031f560_33 *)(local_100)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_100)), *(uint64_u *)&local_100[8], ((struct s_14029a420_1 *)(local_228)));
    v28 = *(uint128_u *)&local_228[48] ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1451e9330(v12, v13, ((struct s_14031f560_33 *)(local_258)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_258)), *(uint64_u *)&local_258[8], ((struct s_14029a420_1 *)(local_228)));
    v29 = v_fmul32x4(v28, *(uint128_u *)&local_228[32]);
    sub_1451e9330(v12, v13, ((struct s_14031f560_33 *)(local_258)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_258)), *(uint64_u *)&local_258[8], ((struct s_14029a420_1 *)(local_228)));
    v30 = v_shuffle32x4(v29, 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)v3, v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v33 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)&local_228[16]), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a8, v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    v36 = v_fmuladd32x4(v35, v26, v_fmul32x4(v27, v32));
    sub_144e48c60(v9, *(uint32_u *)&local_288[16], local_238);
    sub_144e48c60(v12, v13, &local_118);
    v37 = v_fadd32x4(v_fmuladd32x4(v27, v35, v_fneg32x4(v_fmul32x4(v26, v32))), local_118);
    v38 = f32_sqrt(f32_fma(as_f32((uint32_t)v36), as_f32((uint32_t)v36), as_f32((uint32_t)v37) * as_f32((uint32_t)v37)));
    if (a13 != 0) {
        v39 = 0x3f800000;
    } else {
        v39 = 0x3dcccccd;
    }
    v40 = v_fmul32x4(v_shuffle32x4((uint128_t)v39, (uint128_t)v39, 0, 0, 0, 0), *(uint128_u *)v3);
    v41 = (struct s_144e05fa0_0 *)v6->f0x8_64;
    v42 = (void *)a10;
    v43 = (void *)a9;
    *(uint128_t *)&local_288[16] = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0), *(uint128_u *)local_238);
    v44 = sub_144e05fa0(v41);
    v45 = local_29c;
    if (v45 == (uint32_t)v44) {
        v46 = 0;
    } else {
        v47 = v6->vt->vf30(v6, v45);
        v6->vt->vf33(v6, (uint32_t)v47, local_228);
        v46 = *(uint128_t *)&local_228[16];
    }
    v48 = (void *)a12;
    a3->vt->vf17(a3, local_228);
    v49 = *(uint128_t *)local_228;
    v50 = *(uint128_t *)&local_228[32];
    v51 = *(uint32_u *)&local_228[24];
    v52 = v_shuffle32x4(v49, v50, 0, 4, 1, 5);
    v53 = v_shuffle32x4(*(uint128_t *)&local_228[16], 0, 0, 4, 1, 5);
    v54 = v_shuffle32x4(v_fmul32x4(v46, v_fmuladd32x4(0, v_shuffle32x4(v52, v53, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v52, v53, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v49, v50, 2, 6, 3, 7), v_shuffle32x4(v51, v51, 0, 0, 0, 0), 0, 4, 1, 5)))), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fmul32x4(v_fsub32x4(v56, v_fadd32x4(v40, *(uint128_u *)v43)), *(uint128_u *)v42);
    v58 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
    *(ptr_u *)local_258 = a3;
    *(uint32_u *)&local_258[8] = v58;
    sub_1415d4170(((struct class_146699020 *)(a3)), &local_1d8);
    v59 = ((struct class_146696f80 *)(*(ptr_u *)local_288));
    v60 = *(uint32_u *)&local_288[8];
    if (v60 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v59->f0x8_64)))) {
        v61 = 0;
    } else {
        v62 = v59->vt->vf30(v59, v60);
        v59->vt->vf33(v59, (uint32_t)v62, local_228);
        v61 = *(uint128_t *)&local_228[16];
    }
    v63 = (void *)a5;
    local_138 = v61;
    sub_1415f9490(((struct s_14001cf40_32 *)(local_258)), &local_128, &local_138);
    v64 = v_shuffle32x4(v_fmul32x4(local_128, local_1d8), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fmin_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)), *(uint128_u *)v48), 0);
    a3->vt->vf17(a3, local_228);
    v67 = *(uint128_u *)&local_228[16];
    v68 = ((struct s_14000bb40_32 *)(*(ptr_u *)local_298));
    v69 = v68->f0x1a_8;
    v70 = v_fadd32x4(v_shuffle32x4(v67, v67, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v71 = rcpps(v70);
    v72 = v_fmuladd32x4(v66, v_fmuladd32x4(v_fmuladd32x4(v71, v70, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)), v57);
    if (v69 == 1) {
        v73 = *(uint128_t *)v63;
        sub_1415d4170(((struct class_146699020 *)(a3)), &local_148);
        v74 = v_fmuladd32x4(v72, local_148, v73);
        v75 = sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)));
        v76 = local_29c;
        if (v76 == (uint32_t)v75) {
            v77 = 0;
        } else {
            v78 = v6->vt->vf30(v6, v76);
            v6->vt->vf33(v6, (uint32_t)v78, local_228);
            v77 = *(uint128_t *)&local_228[16];
        }
        local_168 = v_fsub32x4(v74, v77);
        sub_141576690(((struct class_146699e40 *)(a3)), &local_158, &local_168);
        v79 = local_158 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        sub_1451e9330(v59, v60, ((struct s_14031f560_33 *)(local_258)), 0);
        sub_141342c90(((struct s_140045f20_0 *)(local_258)), ((struct s_140003c30_33 *)(local_228)));
        v80 = ((struct s_14000bb40_32 *)(*(ptr_u *)local_298));
        v81 = v_fround_rne32x4(v_fmul32x4(v79, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v82 = (uint128_t)as_u32(*(float_u *)local_228 * 0.5f);
        v83 = v_fmuladd32x4(v81, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v79);
        v84 = v_fmul32x4(v83, v83);
        v85 = v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v72 = v_fmax_x86_32x4(v72, v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v81) & *(uint128_u *)&local_228[64], 0), v_fmul32x4(v85, v83), v_fmuladd32x4(v_fneg32x4(v83), v85, u128(0x8000000080000000, 0x8000000080000000))), v_shuffle32x4(v82, v82, 0, 0, 0, 0)));
        v86 = v80->f0x1a_8;
    } else {
        v86 = v69;
    }
    v87 = v_fadd32x4(v72, *(uint128_u *)v43);
    if ((v86 & 1) != 0) {
        v88 = *(uint128_t *)v63;
        v89 = (void *)a6;
        *(uint128_t *)local_298 = insert128(v37, as_u32(v38), 0, 32);
        *(uint128_t *)&local_258[16] = v88;
        sub_1415d4170(((struct class_146699020 *)(a3)), local_178);
        v90 = *(uint128_t *)v89;
        v91 = *(uint128_t *)local_178;
        v92 = v90 ^ u128(0x8000000080000000, 0x8000000080000000);
        v93 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7)), v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v_shuffle32x4(v90, v90, 1, 2, 4, 7)));
        v94 = v_shuffle32x4(v92, v_shuffle32x4(v93, v91, 0, 5, 2, 3), 4, 5, 2, 3);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 6), v_shuffle32x4(v94, v94, 1, 2, 4, 5));
        v96 = v_fadd32x4(v95, v_shuffle32x4(v94, v94, 0, 1, 6, 4));
        v97 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v94, v95), v96, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v98 = rsqrtps(v97);
        v99 = v_shuffle32x4(v_shuffle32x4(v93, v91, 4, 5, 2, 3), v92, 0, 5, 2, 3);
        v100 = v_shuffle32x4(v_shuffle32x4(v91, v92, 4, 5, 2, 3), v93, 2, 0, 5, 4);
        v101 = (uint32_t)v93;
        v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
        v103 = v_shuffle32x4(v92, v92, 2, 2, 6, 6);
        v104 = v_shuffle32x4(v99, v99, 1, 2, 4, 4);
        v105 = v_fadd32x4(v100, v104);
        v106 = v_fsub32x4(v100, v104);
        v107 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v108 = v_shuffle32x4(v105, v106, 4, 1, 2, 3);
        v109 = v_shuffle32x4(v105, v106, 0, 5, 2, 3);
        v110 = (uint32_t)v107;
        v111 = *(uint32_u *)&local_178[4];
        v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
        v113 = (uint32_t)v_fcmp_olt32x4(0, v96);
        v114 = v_select32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v107, v107, 3, 3, 7, 7), v_shuffle32x4(v106, v97, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v102, v103) & v_fcmp_olt32x4(v112, v103), v_fmul32x4(v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v105, v106, 1, 0, 6, 6), v97, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v102, v112), v_fmul32x4(v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v109, v109, 1, 2), v97, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v108, v108, 0, 2, 5, 4), v97, 4, 1, 2, 3), v_shuffle32x4(v110, v110, 0, 0, 0, 0)))));
        sub_1451e9330(v59, v60, ((struct s_14031f560_33 *)(local_1c8)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_1c8)), *(uint64_u *)&local_1c8[8], ((struct s_14029a420_1 *)(local_228)));
        v115 = *(uint128_t *)local_228;
        v116 = *(uint128_t *)&local_228[16];
        v117 = *(uint128_t *)&local_228[32];
        v118 = *(uint32_u *)&local_228[40];
        v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
        v120 = v_shuffle32x4(v117, v_shuffle32x4(v115, v116, 0, 5, 2, 3), 4, 5, 2, 3);
        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 6), v_shuffle32x4(v120, v120, 1, 2, 4, 5));
        v122 = v_fadd32x4(v121, v_shuffle32x4(v120, v120, 0, 1, 6, 4));
        v123 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v120, v121), v122, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v124 = rsqrtps(v123);
        v125 = v_shuffle32x4(v_shuffle32x4(v116, v117, 4, 5, 2, 3), v115, 2, 0, 5, 4);
        v126 = v_shuffle32x4(v_shuffle32x4(v115, v116, 4, 5, 2, 3), v117, 0, 5, 2, 3);
        v127 = v_shuffle32x4(v126, v126, 1, 2, 4, 4);
        v128 = v_fadd32x4(v125, v127);
        v129 = v_fsub32x4(v125, v127);
        v130 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v131 = v_shuffle32x4(v128, v129, 4, 1, 2, 3);
        v132 = v_shuffle32x4(v128, v129, 0, 5, 2, 3);
        v133 = (uint32_t)v_fcmp_olt32x4(0, v122);
        v134 = (uint32_t)v130;
        v135 = *(uint32_u *)local_228;
        v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
        v137 = *(uint32_u *)&local_228[20];
        v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
        v139 = (uint32_t)v114;
        v140 = v_select32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v130, v130, 3, 3, 7, 7), v_shuffle32x4(v129, v123, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v136, v119) & v_fcmp_olt32x4(v138, v119), v_fmul32x4(v_shuffle32x4(v130, v130, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v128, v129, 1, 0, 6, 6), v123, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v136, v138), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v132, v132, 1, 2), v123, 0, 5, 2, 3), v_shuffle32x4(v130, v130, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v131, v131, 0, 2, 5, 4), v123, 4, 1, 2, 3)))));
        v141 = v_shuffle32x4(v140 ^ u128(0x8000000080000000, 0x8000000080000000), v140, 0, 1, 2, 7);
        v142 = v141 ^ u128(0x8000000080000000, 0x8000000080000000);
        v143 = v_shuffle32x4(v142, v141, 0, 5, 2, 7);
        v144 = v_shuffle32x4(v142, v141, 4, 1, 2, 7);
        *(uint128_t *)local_258 = v_fmuladd32x4(v_shuffle32x4(v114, v114, 2, 2, 6, 6), v_shuffle32x4(v144, v144, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_shuffle64x2(v141, v142, 1, 2), v_fmuladd32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_shuffle32x4(v143, v143, 3, 2, 5, 4), v_fmul32x4(v141, v_shuffle32x4(v114, v114, 3, 3, 7, 7)))));
        sub_1415764d0(local_1c8, ((struct s_14001cf40_32 *)(local_288)), 0, ((struct s_140006c10_32 *)(local_258)));
        sub_1415d4170(((struct class_146699020 *)(a3)), local_188);
        local_198 = *(uint128_t *)local_1c8;
        local_1a8 = v87;
        sub_141574210(local_1c8, &local_198, &local_1a8, local_188);
        v145 = *(uint128_t *)local_1c8;
        v146 = sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)));
        v147 = local_29c;
        if (v147 == (uint32_t)v146) {
            v148 = 0;
        } else {
            v149 = v6->vt->vf30(v6, v147);
            v6->vt->vf33(v6, (uint32_t)v149, local_228);
            v148 = *(uint128_t *)&local_228[16];
        }
        v150 = v_fsub32x4(v148, v145);
        v151 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
        v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
        v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
        v154 = rsqrtps(v153);
        v155 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v153) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v154, v154), v153), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154), v153);
        v38 = as_f32((uint32_t)*(uint128_t *)local_298);
    } else {
        v155 = v_fsub32x4(v56, v87);
    }
    if ((v_fcmp_uge32x4(v155, v40) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint8_t *)a14 = 1;
        v155 = v40;
    } else {
        v156 = *(uint128_t *)&local_288[16];
        if ((v_fcmp_uge32x4(v156, v155) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint8_t *)a14 = 1;
            v155 = v156;
        }
    }
    v157 = *(float_u *)local_238;
    v158 = acosf(f32_min_x86(f32_max_x86(f32_fma(v157, v157, f32_fma(v38, v38, -(as_f32((uint32_t)v155) * as_f32((uint32_t)v155)))) / (v38 * (v157 + v157)), -1.0f), 1.0f));
    v159 = rcpps(v37);
    v160 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v159, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v159, v159), v36);
    v161 = rcpps(v160);
    v162 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v160 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v163 = v_select32x4(v162, v_fmuladd32x4(v_fmuladd32x4(v160, v161, u128(0xbf800000bf800000, 0xbf800000bf800000)), v161, v_fneg32x4(v161)), v160);
    v164 = v_fmul32x4(v163, v163);
    v165 = v_fmul32x4(v164, v164);
    v166 = (uint128_t)as_u32(3.1415927f - as_f32((uint32_t)v158));
    *(uint128_t *)*(uint64_u *)&local_288[40] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v165, v165), v163), v_fmuladd32x4(v164, v_fmuladd32x4(v164, v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v164, v163), v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v162 & ((v160 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v163)))), 0), u128(0x4032b8c24032b8c2, 0x4032b8c24032b8c2));
    return;
}

__regs_t sub_1415764d0(void *a1, struct s_1415764d0_1 *a2, uint32_t a3, struct s_1415764d0_3 *a4)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v3, v5, v8;
    struct class_146696f80 *v2, *v4;
    uint128_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_b0[16];
    uint8_t local_98[64];
    uint8_t local_50[24];
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbp;
    local_28 = rbx;
    local_38 = xmm6;
    v1 = a3;
    sub_1451e9330(((struct class_146696f80 *)(a2->f0x0_64)), a2->f0x8_32, ((struct s_14031f560_33 *)(local_b0)), 0);
    v2 = (struct class_146696f80 *)a2->f0x0_64;
    v3 = v2->vt->vf49(v2, a2->f0x8_32);
    if ((uint8_t)v3 == 255) {
        *(ptr_u *)local_98 = (void *)&g_1462feb60;
        *(uint64_u *)&local_98[8] = 0;
        *(uint8_t *)&local_98[16] = 255;
    } else {
        v4 = (struct class_146696f80 *)a2->f0x0_64;
        v4->vt->vf9(v4, local_98, (uint32_t)v3);
    }
    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 0x3b30) + 8))));
    v5 = *(int32_u *)(g_146765f8c + (v1 << 2)) + (uint64_t)g_146765f8c;
    switch (v1) {
    case 0:
        v6 = u128(0xbf000000, 0xbf00000000000000);
        break;
    case 1:
        v6 = u128(0x3f000000, 0xbf00000000000000);
        break;
    case 2:
        v6 = u128(0xbf0000003f000000, 0xbf000000bf000000);
        break;
    case 3:
        v6 = u128(0x3f0000003f000000, 0xbf0000003f000000);
        break;
    case 4:
        v6 = u128(0x3f000000bf000000, 0xbf0000003f000000);
        break;
    case 5:
        v6 = u128(0xbf000000bf000000, 0xbf000000bf000000);
        break;
    default:
        __indirect_jump(__undef64(),   v5,   g_146765f8c,   a2,   v1,   a1,   a4);
    }
    sub_1451e9330(((struct class_146696f80 *)(a2->f0x0_64)), a2->f0x8_32, ((struct s_14031f560_33 *)(local_50)), 0);
    sub_141342c90(((struct s_140045f20_0 *)(local_50)), ((struct s_140003c30_33 *)(local_98)));
    v7 = v_fmul32x4(v6, *(uint128_u *)local_98);
    ((void (*)(FD_ANYARGS))sub_14536b740)(*(uint64_u *)local_b0, *(uint64_u *)&local_b0[8], local_98,   &v8);
    v9 = (uint32_t)v7;
    v10 = *(uint128_t *)a4;
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v12 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)&local_98[16], v_fmuladd32x4(*(uint128_t *)local_98, v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)&local_98[48])));
    v13 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
    v15 = v_fadd32x4(v14, v14);
    v16 = a4->f0xc_32;
    v17 = v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fadd32x4(v12, *(uint128_u *)(((char *)((void *)a4)) + 16))), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v11)));
    *(uint128_t *)a1 = v17;
    return __regs(  v8,   v17);
}

uint64_t sub_141576690(struct class_146699e40 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_141af81c0(((struct class_146699020 *)(a1)), &local_88);
    v1 = v_fsub32x4(*(uint128_t *)a3, local_88);
    a1->vt->vf62(a1, &local_98);
    v2 = v_shuffle32x4(v_fmul32x4(v1, local_98), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = a1->vt->vf61(a1, &local_a8);
    v6 = rcpps(v4);
    v7 = v_shuffle32x4(v_fmul32x4(v1, local_a8), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), v9);
    v12 = rcpps(v11);
    v13 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v14 = v_select32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v12, v_fneg32x4(v12)), v11);
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v13 & ((v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v14)));
    *(uint128_t *)a2 = v_select32x4(v_fcmp_oeq32x4(v4, v10), v_select32x4(v_fcmp_olt32x4(0, v9), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v4, v10), v_fadd32x4(v17, v_select32x4(v_fcmp_olt32x4(v9, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v17));
    return v5;
}

void sub_1415768b0(struct s_1415768b0_0 *a1, uint64_t a2, struct class_1466998a0 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16, uint64_t a17, uint64_t a18, uint64_t a19, uint64_t a20)
{
    struct s_1415768b0_32 *v1;
    struct s_1415768b0_33 *v2;
    uint32_t v3, v53, v77, v79, v85, v91, v135, v159, v443, v755;
    uint128_t v4, v6, v7, v8, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v74, v76, v88, v90, v93, v94, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v137, v138, v139, v140, v141, v142, v143, v144, v145, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v160, v162, v167, v169, v171, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192,
        v193, v194, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225,
        v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241,
        v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257,
        v258, v259, v260, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274,
        v276, v277, v278, v279, v280, v281, v282, v283, v290, v293, v294, v295, v296, v298, v299, v300,
        v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316,
        v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332,
        v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348,
        v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364,
        v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380,
        v381, v382, v383, v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394, v395, v396,
        v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v412,
        v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v424, v425, v426, v427, v428, v429,
        v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v445, v446, v448, v449,
        v450, v451, v452, v453, v454, v455, v456, v457, v458, v459, v460, v461, v462, v463, v464, v465,
        v466, v467, v468, v469, v470, v471, v472, v473, v474, v475, v476, v477, v478, v479, v480, v481,
        v482, v483, v484, v485, v486, v487, v488, v489, v490, v491, v492, v493, v494, v495, v496, v497,
        v498, v499, v500, v501, v502, v503, v504, v505, v506, v507, v508, v509, v510, v511, v512, v513,
        v514, v515, v516, v517, v518, v519, v520, v521, v522, v523, v524, v525, v526, v527, v528, v529,
        v530, v531, v532, v533, v534, v535, v536, v537, v538, v539, v540, v541, v542, v543, v544, v545,
        v546, v547, v548, v549, v550, v551, v552, v553, v554, v555, v556, v557, v558, v559, v560, v561,
        v562, v563, v564, v565, v566, v567, v568, v569, v570, v571, v572, v573, v574, v575, v576, v578,
        v579, v580, v581, v582, v583, v584, v585, v586, v587, v588, v589, v590, v591, v592, v593, v594,
        v595, v596, v597, v598, v599, v600, v601, v602, v603, v604, v605, v606, v607, v608, v609, v610,
        v611, v612, v613, v614, v615, v616, v617, v618, v619, v620, v621, v622, v623, v624, v625, v626,
        v627, v628, v629, v630, v631, v632, v633, v634, v635, v636, v637, v638, v639, v640, v641, v642,
        v643, v644, v645, v646, v647, v648, v649, v650, v651, v652, v653, v654, v655, v656, v657, v658,
        v659, v660, v661, v662, v663, v664, v665, v666, v667, v668, v669, v670, v671, v672, v673, v674,
        v675, v676, v677, v678, v679, v680, v681, v682, v683, v685, v686, v687, v688, v689, v690, v691,
        v692, v693, v694, v695, v696, v697, v698, v699, v700, v701, v702, v703, v704, v705, v706, v707,
        v708, v709, v710, v711, v712, v713, v714, v715, v716, v717, v718, v719, v720, v721, v722, v723,
        v724, v725, v726, v727, v728, v729, v730, v731, v732, v733, v734, v735, v736, v737, v738, v739,
        v740, v741, v742, v743, v744, v745, v763, v764, v765, v766;
    uint64_t v5, v16, v73, v83, v84, v134, v146, v165, v261, v275, v288, v444, v447, v747, v752;
    struct s_1415768b0_34 *v9;
    struct s_1415768b0_36 *v10;
    uint16_t v14, v15;
    struct class_1466998a0 *v52;
    float v54, v82, v423;
    void *v75, *v78, *v89, *v95, *v96, *v128, *v130, *v131, *v133, *v168, *v170, *v172, *v292, *v577,
        *v749, *v751, *v753, *v756, *v757, *v758, *v767;
    uint8_t v80, v86, v87, v132, v161, v284, v286, v754;
    int32_t v81, v163, v164, v285, v287, v746;
    struct s_141340990_2 *v92;
    struct s_141340990_1 *v107;
    struct s_141340990_1 *v129;
    struct s_1415768b0_38 *v136;
    struct s_1415768b0_37 *v147;
    struct class_1466998a0 *v148;
    struct s_1418728e0_0 *v158;
    v256_t v166, v289, v748, v750, v759, v760, v761, v762, v768, v769, v770, v771, v772, v773;
    struct s_1415768b0_39 *v195;
    struct s_1415768b0_40 *v291;
    struct s_141343060_0 *v297;
    struct s_144efb860_0 *v442;
    struct s_141343060_0 *v684;
    uint8_t local_633;
    uint8_t local_632;
    uint8_t local_631;
    uint64_t local_630;
    uint8_t local_628[16];
    uint32_t local_60c;
    uint128_t local_608;
    uint64_t local_5f0;
    uint8_t local_5e8[48];
    uint8_t local_5b8[64];
    uint8_t local_578[64];
    uint8_t local_538[112];
    uint8_t local_4c8[48];
    uint8_t local_498[32];
    uint8_t local_478[48];
    uint8_t local_448[48];
    uint8_t local_418[240];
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
    uint128_t local_268;
    uint8_t local_258[16];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[48];

    v1 = (struct s_1415768b0_32 *)a7;
    v2 = (struct s_1415768b0_33 *)a6;
    v3 = a1->f0x300_32;
    local_5f0 = a2;
    if (v3 == 0) {
        v4 = *(uint128_t *)&a1->f0x50_32;
    } else {
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v3 >> 16)) {
            v6 = 0x3f800000;
            v7 = 0x3f80000000000000;
            v8 = u128(0x3f800000, 0x0);
        } else {
            v9 = ((struct s_1415768b0_34 *)(*(ptr_u *)v5));
            if (v9 == NULL) {
                v6 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
            } else {
                v10 = ((struct s_1415768b0_36 *)(*(ptr_u *)(v9->f0x8_64 + 32)));
                if (v10 == NULL) {
                    v11 = 0x3f800000;
                    v12 = u128(0x3f800000, 0x0);
                    v13 = 0x3f80000000000000;
                } else if (v10->f0x10_8 != 6) {
                    v11 = 0x3f800000;
                    v12 = u128(0x3f800000, 0x0);
                    v13 = 0x3f80000000000000;
                } else {
                    v14 = a1->f0x304_16;
                    if (v14 == 0xfffe) {
                        v11 = 0x3f800000;
                        v12 = u128(0x3f800000, 0x0);
                        v13 = 0x3f80000000000000;
                    } else {
                        v15 = (uint16_t)sub_1403dc2f0(v9, v14);
                        if (v15 == 0xffff || v15 >= v10->f0x9a_16) {
                            v11 = 0x3f800000;
                            v12 = u128(0x3f800000, 0x0);
                            v13 = 0x3f80000000000000;
                        } else {
                            v16 = v10->f0x78_64 + ((uint32_t)v15 << 6);
                            v11 = *(uint128_t *)v16;
                            v12 = *(uint128_t *)(v16 + 32);
                            v13 = *(uint128_t *)(v16 + 16);
                        }
                    }
                }
                v17 = *(uint128_t *)(((char *)((void *)v9)) + 80);
                v18 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v9)) + 96), 4, 5, 6, 3);
                v19 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v9)) + 112), 4, 5, 6, 3);
                v20 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
                v25 = rcpps(v24);
                v26 = v_select32x4(v_fcmp_oeq32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25));
                v27 = v_fmul32x4(v11, v26);
                v28 = v_fmul32x4(v26, v12);
                v29 = v_fmul32x4(v26, v13);
                v30 = (uint32_t)v27;
                v31 = (uint32_t)v28;
                v32 = (uint32_t)v29;
                v6 = v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v17)));
                v7 = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
                v8 = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
            }
        }
        v33 = a1->f0x50_32;
        v34 = a1->f0x54_32;
        v35 = a1->f0x58_32;
        v4 = v_fmuladd32x4(v8, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v6)));
    }
    a3->vt->vf17(a3, local_418);
    v36 = *(uint128_t *)local_418;
    v37 = *(uint128_t *)&local_418[32];
    v38 = *(uint128_t *)&local_418[16];
    v39 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
    v40 = v_shuffle32x4(v38, 0, 0, 4, 1, 5);
    v41 = (uint32_t)v4;
    v42 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v36, v37, 2, 6, 3, 7), v_shuffle32x4(v38, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v39, v40, 2, 6, 3, 7), v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v40, 0, 4, 1, 5), v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
    sub_1451e9330(((struct class_146696f80 *)(v1->f0x0_64)), v1->f0x8_32, ((struct s_14031f560_33 *)(local_148)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_148)), *(uint64_u *)&local_148[8], ((struct s_14029a420_1 *)(local_418)));
    v43 = *(uint32_u *)local_418;
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = *(uint128_t *)local_418;
    v46 = *(uint128_t *)&local_418[16];
    v47 = *(uint128_t *)&local_418[32];
    v48 = *(uint32_u *)&local_418[20];
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = *(uint32_u *)&local_418[40];
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = (struct class_1466998a0 *)v2->f0x0_64;
    v53 = v2->f0x8_32;
    v54 = as_f32(rsqrtss(0x3f800000));
    v55 = (uint128_t)as_u32(f32_fma(f32_fma(v54 * v54, -0.5f, 0.5f), v54, v54) * 0.5f);
    v56 = v_shuffle32x4(v47, v_shuffle32x4(v45, v46, 0, 5, 2, 3), 4, 5, 2, 3);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 6), v_shuffle32x4(v56, v56, 1, 2, 4, 5));
    v58 = v_fadd32x4(v57, v_shuffle32x4(v56, v56, 0, 1, 6, 4));
    v59 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v56, v57), v58, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v60 = rsqrtps(v59);
    v61 = v_shuffle32x4(v_shuffle32x4(v46, v47, 4, 5, 2, 3), v45, 2, 0, 5, 4);
    v62 = v_shuffle32x4(v_shuffle32x4(v45, v46, 4, 5, 2, 3), v47, 0, 5, 2, 3);
    v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 4);
    v64 = v_fadd32x4(v61, v63);
    v65 = v_fsub32x4(v61, v63);
    v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v67 = v_shuffle32x4(v64, v65, 4, 1, 2, 3);
    v68 = v_shuffle32x4(v64, v65, 0, 5, 2, 3);
    v69 = (uint32_t)v66;
    v70 = (uint32_t)v_fcmp_olt32x4(0, v58);
    v71 = v_select32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v66, v66, 3, 3, 7, 7), v_shuffle32x4(v65, v59, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v44, v51) & v_fcmp_olt32x4(v49, v51), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v64, v65, 1, 0, 6, 6), v59, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v44, v49), v_fmul32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v68, v68, 1, 2), v59, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v67, v67, 0, 2, 5, 4), v59, 4, 1, 2, 3)))));
    v72 = v_shuffle32x4(v71 ^ u128(0x8000000080000000, 0x8000000080000000), v71, 0, 1, 2, 7);
    if (v53 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v52->f0x8_64)))) {
        *(uint64_u *)local_5b8 = 0;
        *(uint64_u *)&local_5b8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_5b8[16] = 0;
    } else {
        v73 = v52->vt->vf30(v52, v53, v51, v58);
        v52->vt->vf33(v52, (uint32_t)v73, local_5b8);
    }
    v74 = v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), u128(0x3f8000003f800000, 0xbf8000003f800000));
    v75 = (void *)a18;
    v76 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1415d4170(((struct class_146699020 *)(a3)), local_118);
    v77 = a1->f0x33c_32;
    local_631 = 1;
    *(ptr_u *)local_148 = local_5b8;
    v78 = (void *)a10;
    *(ptr_u *)&local_148[8] = local_498;
    *(uint128_t *)&local_148[16] = v42;
    *(uint128_t *)&local_148[32] = *(uint128_t *)v78;
    *(uint64_u *)&local_118[16] = a4;
    *(ptr_u *)&local_118[24] = local_498;
    *(ptr_u *)&local_118[32] = local_4c8;
    *(ptr_u *)&local_118[40] = local_5e8;
    v79 = a1->f0x330_32;
    v80 = (((uint8_t)v77 & 0x20) == 0) & ((v79 & 0xfffffffe) != 2);
    a1->f0x33c_32 = (v77 & 0xffffffdf) | ((uint32_t)(v80 ^ 1) << 5);
    if ((int8_t)v77 <= -1) {
        v81 = a1->f0x334_32;
        if (v81 >= 2) {
            v82 = *(float_u *)v75;
            v83 = 0;
            do {
                v84 = v83 + 1;
                if (!(*(float_u *)(((char *)((void *)a1)) + (v83 << 2) + 780) > v82)) goto continue_141576e70;
                if (v84 <= 1) break;
                if (v83 != 1) {
                    v85 = v79 + v84 - 2;
                    if (v85 <= 3) {
                        v86 = (uint8_t)v85 & 0xf;
                        local_631 = lshr8(7, v86);
                        *(uint8_t *)local_628 = lshr8(3, v86);
                        local_633 = lshr8(1, v86);
                        v87 = 0;
                        goto L_b21;
                    }
                }
                *(uint8_t *)local_628 = 1;
                local_633 = 1;
                v87 = 0;
                goto L_b21;
            continue_141576e70:
                v83 = v84;
            } while ((uint64_t)((int64_t)v81 - 1) != v83);
        }
    }
    *(uint8_t *)local_628 = 1;
    local_633 = 1;
    v87 = 1;
L_b21:
    v88 = v_shuffle32x4(v76, v72, 0, 5, 2, 7);
    if (v79 <= 3) {
        switch ((uint64_t)v79) {
        case 0:
            if (v80 == 0) {
                a1->f0x334_32 = 4;
            } else {
                a1->f0x334_32 = 5;
            }
            break;
        case 1:
            if (v80 != 0) {
                a1->f0x334_32 = 4;
                break;
            }
        case 2:
            a1->f0x334_32 = 3;
            break;
        case 3:
            a1->f0x334_32 = 2;
            break;
        default:
            __unreachable();
        }
    }
    v89 = (void *)a19;
    *(uint128_t *)&local_538[80] = v42;
    v90 = (uint32_t)v74;
    local_608 = u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)&local_5b8[48] = v79;
    local_632 = v80;
    if ((int8_t)v77 >= 0) {
        sub_144364200(a1, ((struct s_140395ba0_33 *)(((char *)((void *)a1)) + 776)), *(uint32_u *)a20);
        a1->f0x33c_8 = a1->f0x33c_8 | 0x80;
    }
    v91 = *(uint32_u *)(g_14617bcf8 + ((uint64_t)(((uint8_t)v77 & 0x40) == 0) << 2));
    v92 = (struct s_141340990_2 *)a5;
    v93 = v_shuffle64x2(v72, v76, 1, 2);
    v94 = v_shuffle32x4(v76, v72, 4, 1, 2, 7);
    local_158 = *(uint128_t *)v89;
    local_168 = *(uint128_t *)v75;
    sub_144363880(a1, a3, v92, ((uint64_t)(&local_168)), ((uint64_t)(&local_158)));
    v95 = ((char *)((void *)a1)) + 160;
    local_630 = a4;
    local_60c = v91;
    if (v87 != 0) {
        v96 = (void *)a11;
        local_2d8 = *(uint128_t *)a1;
        sub_14022bfc0(&local_2d8, &local_178);
        v97 = local_178;
        a3->vt->vf17(a3, local_418);
        v98 = *(uint128_t *)local_418;
        v99 = *(uint128_t *)&local_418[16];
        v100 = *(uint128_t *)&local_418[32];
        *(uint128_t *)&local_538[96] = v93;
        v101 = *(uint32_u *)local_418;
        v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
        v103 = *(uint32_u *)&local_418[20];
        v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
        v105 = *(uint32_u *)&local_418[40];
        v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
        v107 = (struct s_141340990_1 *)local_630;
        v108 = v_shuffle32x4(v100, v_shuffle32x4(v98, v99, 0, 5, 2, 3), 4, 5, 2, 3);
        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 6), v_shuffle32x4(v108, v108, 1, 2, 4, 5));
        v110 = v_fadd32x4(v109, v_shuffle32x4(v108, v108, 0, 1, 6, 4));
        v111 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v108, v109), v110, 0, 1, 2, 7));
        v112 = rsqrtps(v111);
        v113 = v_shuffle32x4(v_shuffle32x4(v99, v100, 4, 5, 2, 3), v98, 2, 0, 5, 4);
        v114 = v_shuffle32x4(v_shuffle32x4(v98, v99, 4, 5, 2, 3), v100, 0, 5, 2, 3);
        v115 = v_shuffle32x4(v114, v114, 1, 2, 4, 4);
        v116 = v_fadd32x4(v113, v115);
        v117 = v_fsub32x4(v113, v115);
        v118 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v91 = local_60c;
        v119 = v_shuffle32x4(v116, v117, 4, 1, 2, 3);
        v120 = v_shuffle32x4(v116, v117, 0, 5, 2, 3);
        v121 = (uint32_t)v118;
        local_1a8 = 0;
        v122 = (uint32_t)v_fcmp_olt32x4(0, v110);
        v123 = v_select32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v118, v118, 3, 3, 7, 7), v_shuffle32x4(v117, v111, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v102, v106) & v_fcmp_olt32x4(v104, v106), v_fmul32x4(v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v116, v117, 1, 0, 6, 6), v111, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v102, v104), v_fmul32x4(v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v120, v120, 1, 2), v111, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v119, v119, 0, 2, 5, 4), v111, 4, 1, 2, 3), v_shuffle32x4(v121, v121, 0, 0, 0, 0)))));
        v124 = v97 ^ local_608;
        v125 = (uint32_t)v123;
        v126 = v_shuffle32x4(v124, v97, 0, 5, 2, 7);
        v127 = v_shuffle32x4(v124, v97, 4, 1, 2, 7);
        v93 = *(uint128_t *)&local_538[96];
        *(uint128_t *)local_418 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v123, v123, 2, 2, 6, 6)), v_shuffle32x4(v127, v127, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_shuffle64x2(v97, v124, 1, 2), v_fmuladd32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_shuffle32x4(v126, v126, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v97, v_shuffle32x4(v123, v123, 3, 3, 7, 7)))))));
        local_188 = u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77);
        local_198 = *(uint128_t *)&local_538[80];
        local_1b8 = *(uint128_t *)v96;
        sub_1418728e0(v107, &local_1b8, ((uint64_t)(&local_1a8)), &local_198, ((uint64_t)(local_418)), ((uint64_t)(&local_188)), ((uint64_t)(v95)));
        sub_141340990(((struct class_146699e40 *)(a3)), v107, v92, ((char *)((void *)a1)) + 96, v91, ((uint64_t)(((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x330_32 * 48 + 400)), ((uint64_t)(v95)));
    }
    v128 = (void *)a10;
    v129 = (struct s_141340990_1 *)local_630;
    *(ptr_u *)&local_5e8[40] = v95;
    *(uint64_u *)local_478 = 0;
    *(uint64_u *)&local_478[8] = 0x3f80000000000000;
    *(uint64_u *)&local_478[16] = 0;
    *(uint64_u *)&local_478[24] = 0x3f80000000000000;
    *(uint64_u *)&local_478[32] = 0;
    *(uint64_u *)&local_478[40] = 0x3f80000000000000;
    local_1c8 = u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77);
    v130 = (void *)a9;
    local_1d8 = *(uint128_t *)v128;
    v131 = (void *)a13;
    local_1e8 = *(uint128_t *)v130;
    local_1f8 = *(uint128_t *)v131;
    v132 = (uint8_t)sub_1418728e0(v129, &local_1f8, ((uint64_t)(&local_1e8)), &local_1d8, 0, ((uint64_t)(&local_1c8)), ((uint64_t)(local_478)));
    v133 = ((char *)((void *)a1)) + 96;
    *(ptr_u *)&local_538[80] = a3;
    *(ptr_u *)&local_538[96] = v133;
    v134 = sub_141340990(((struct class_146699e40 *)(a3)), v129, v92, v133, v91, ((uint64_t)(((char *)((void *)a1)) + 592)), ((uint64_t)(local_478)));
    v135 = *(uint64_u *)&local_5b8[48];
    if ((uint8_t)v134 == 0) {
        v136 = (struct s_1415768b0_38 *)local_630;
        sub_141343060(v136, local_478, ((struct s_14007c4d0_32 *)(local_5b8)), local_498, ((uint64_t)(local_4c8)), ((uint64_t)(local_5e8)));
        VCALL(v136, 9)(v136, local_418);
        v137 = *(uint128_t *)local_418;
        v138 = *(uint128_t *)local_4c8;
        v139 = *(uint128_t *)&local_4c8[16];
        v140 = *(uint128_t *)&local_5e8[16];
        v141 = v_shuffle32x4(v138, v138, 1, 2, 4, 7);
        *(uint128_t *)local_578 = v140;
        v142 = v_fneg32x4(v_shuffle32x4(v138, v138, 2, 0, 5, 7));
        v143 = v_fmuladd32x4(v142, v_shuffle32x4(v137, v137, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v137, v137, 2, 0, 5, 7), v141));
        v144 = v_fadd32x4(v143, v143);
        v145 = *(uint32_u *)&local_4c8[12];
        *(uint128_t *)local_538 = *(uint128_t *)&local_498[16];
        local_2e8 = v139;
        local_2f8 = v_fadd32x4(v_fmuladd32x4(v144, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v137), v_fmuladd32x4(v142, v_shuffle32x4(v144, v144, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v144, v144, 2, 0, 5, 7), v141)));
        v146 = sub_1413417e0(local_538, &local_2e8, local_578, &local_2f8, ((uint64_t)(local_448)));
        v147 = (struct s_1415768b0_37 *)a7;
        v148 = ((struct class_1466998a0 *)(*(ptr_u *)&local_538[80]));
        if ((uint8_t)v146 != 0) {
            sub_1451e9330(((struct class_146696f80 *)(v147->f0x0_64)), v147->f0x8_32, ((struct s_14031f560_33 *)(local_578)), 0);
            sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_578)), *(uint64_u *)&local_578[8], ((struct s_14029a420_1 *)(local_418)));
            v149 = *(uint128_t *)&local_418[32];
            v150 = *(uint128_t *)local_5e8;
            v151 = v_shuffle32x4(v150, v150, 1, 2, 4, 7);
            v152 = v_shuffle32x4(v150, v150, 2, 0, 5, 7);
            v153 = v_fmuladd32x4(v152, v_shuffle32x4(v149, v149, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v151, v_shuffle32x4(v149, v149, 2, 0, 5, 7))));
            v154 = v_fadd32x4(v153, v153);
            v155 = *(uint32_u *)&local_5e8[12];
            sub_1415d4170(((struct class_146699020 *)(v148)), local_208);
            v156 = *(uint128_t *)a13;
            local_218 = v140;
            local_308 = v156;
            sub_141af86a0(local_258, &local_218, &local_308, local_208);
            v157 = *(uint128_t *)local_448;
            v158 = (struct s_1418728e0_0 *)local_630;
            local_228 = u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77);
            local_248 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v152), v_shuffle32x4(v154, v154, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v154, v154, 2, 0, 5, 7), v151)), v_fmuladd32x4(v154, v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_fneg32x4(v149)));
            local_238 = v157;
            v132 = (uint8_t)sub_1418728e0(v158, local_258, ((uint64_t)(&local_248)), &local_238, 0, ((uint64_t)(&local_228)), ((uint64_t)(local_478)));
        }
    } else {
        v148 = ((struct class_1466998a0 *)(*(ptr_u *)&local_538[80]));
        v147 = (struct s_1415768b0_37 *)a7;
    }
    v159 = a1->f0x33c_32;
    v160 = v_fmuladd32x4(v_shuffle32x4(v94, v94, 1, 0, 7, 6), v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v93, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v88, v88, 3, 2, 5, 4), v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmul32x4(v72, v_shuffle32x4(v74, v74, 3, 3, 7, 7)))));
    v161 = *(uint8_t *)local_628 & 1;
    *(uint128_t *)&local_578[48] = v160;
    a1->f0x33c_32 = (v159 & 0xfffffff7) + ((uint64_t)v132 << 3);
    *(uint64_u *)local_578 = 0;
    *(uint64_u *)&local_578[8] = 0x3f80000000000000;
    *(uint64_u *)&local_578[16] = 0;
    *(uint64_u *)&local_578[24] = 0x3f80000000000000;
    *(uint64_u *)&local_578[32] = 0;
    *(uint64_u *)&local_578[40] = 0x3f80000000000000;
    if (v161 == 0) {
        v162 = local_608;
        v163 = a1->f0x330_32;
        if (v163 <= 2) {
            v164 = 2 - (((v163 == 0) & ((uint8_t)v159 >> 5)) + (uint32_t)v163);
            if (v164 != -1) {
                v165 = *(uint64_u *)&local_5e8[40] + (int64_t)v164 * 48;
                v166 = *(v256_u *)v165;
                *(v256_u *)&local_578[16] = *(v256_u *)(v165 + 16);
                *(v256_u *)local_578 = v166;
            }
        }
    } else {
        v167 = *(uint128_t *)local_478;
        v168 = (void *)a15;
        v169 = local_608;
        *(ptr_u *)&local_538[48] = a1;
        v170 = (void *)a12;
        *(uint128_t *)local_578 = v167;
        *(uint64_u *)&local_5b8[32] = 0x3f0000003f000000;
        *(uint64_u *)&local_5b8[40] = 0x3f0000003f000000;
        *(uint64_u *)local_628 = 0x100000001;
        *(uint64_u *)&local_628[8] = 0x100000001;
        v171 = *(uint128_t *)v168;
        v172 = (void *)a14;
        v173 = v_fmul32x4(v171, u128(0xbea2f983bea2f983, 0xbea2f983bea2f983));
        v174 = v_ftosi_rtz32x4(v_fadd32x4(v173, (v173 & v169) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v175 = v_sitof32x4(v174);
        v176 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v175, v_fmuladd32x4(v175, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v171, u128(0xbf000000bf000000, 0xbf000000bf000000))));
        v177 = v_fmul32x4(v176, v176);
        v178 = v_fmuladd32x4(v177, v_fmuladd32x4(v177, v_fmuladd32x4(v177, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v179 = v_fmuladd32x4(v_fmul32x4(v177, v176), v_fmuladd32x4(v177, v_fmuladd32x4(v177, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v176);
        v180 = v174 & u128(0x100000001, 0x100000001);
        v181 = v_select32x4(v_eq32x4(v180, 0), v179, v178);
        v182 = v_select32x4(v_sub32x4(0, v180), v179, v178);
        v183 = v_eq32x4(v174 & u128(0x200000002, 0x200000002), 0);
        *(uint128_t *)&local_578[16] = v_shuffle32x4(v_fmul32x4(v_select32x4(v183, v181, v181 ^ v169), u128(0x3f800000, 0x0)), v_select32x4(v_eq32x4(v_sub32x4(v174, v_eq32x4(v183, v183)) & u128(0x200000002, 0x200000002), 0), v182, v182 ^ v169), 0, 1, 2, 7);
        v184 = *(uint128_t *)v172;
        v185 = v_fmul32x4(v184, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v186 = v_ftosi_rtz32x4(v_fadd32x4(v185, (v185 & v169) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v187 = v_sitof32x4(v186);
        v188 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v187, v_fmuladd32x4(v187, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v184, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v189 = v_fmul32x4(v188, v188);
        v190 = v_fmuladd32x4(v_fmul32x4(v189, v188), v_fmuladd32x4(v189, v_fmuladd32x4(v189, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v188);
        v191 = v_fmuladd32x4(v189, v_fmuladd32x4(v189, v_fmuladd32x4(v189, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v192 = v186 & u128(0x100000001, 0x100000001);
        v193 = v_select32x4(v_eq32x4(v192, 0), v190, v191);
        v194 = v_select32x4(v_sub32x4(0, v192), v190, v191);
        v195 = (struct s_1415768b0_39 *)local_630;
        *(uint64_u *)&local_538[64] = 0x200000002;
        *(uint64_u *)&local_538[72] = 0x200000002;
        v196 = (uint32_t)v160;
        v197 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v186 & u128(0x200000002, 0x200000002), 0), v193, v193 ^ v169), u128(0x3f800000, 0x0)), v_select32x4(v_eq32x4(v_sub32x4(v186, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v194, v194 ^ v169), 0, 1, 2, 7);
        v198 = v197 ^ v169;
        v199 = v_shuffle32x4(v198, v197, 0, 5, 2, 7);
        v200 = v_shuffle32x4(v198, v197, 4, 1, 2, 7);
        *(uint128_t *)&local_578[32] = v_fmuladd32x4(v_shuffle32x4(v160, v160, 2, 2, 6, 6), v_shuffle32x4(v200, v200, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v160, v160, 1, 1, 5, 5), v_shuffle64x2(v197, v198, 1, 2), v_fmuladd32x4(v_shuffle32x4(v196, v196, 0, 0, 0, 0), v_shuffle32x4(v199, v199, 3, 2, 5, 4), v_fmul32x4(v197, v_shuffle32x4(v160, v160, 3, 3, 7, 7)))));
        sub_141343060(((struct s_14133ea40_1 *)(v195)), local_578, ((struct s_14007c4d0_32 *)(local_5b8)), local_498, ((uint64_t)(local_4c8)), ((uint64_t)(local_5e8)));
        v201 = *(uint128_t *)&local_498[16];
        v202 = v_fsub32x4(*(uint128_t *)&local_5e8[16], v201);
        v203 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
        v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
        v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v205, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v206 = v_fsub32x4(*(uint128_t *)v170, v201);
            v207 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
            v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
            v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v209, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v210 = rsqrtps(v205);
                v211 = rsqrtps(v209);
                v212 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v210, v210), v205), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210), v202);
                v213 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v211, v211), v209), u128(0x3f0000003f000000, 0x3f0000003f000000)), v211, v211), v206);
                v214 = v_shuffle32x4(v_fmul32x4(v213, v212), 0, 0, 1, 2, 7);
                v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v216, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v217 = u128(0x3f80000000000000, 0x0);
                } else {
                    v218 = v202 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v219 = v_shuffle32x4(v218, v218, 1, 1, 5, 5);
                    v220 = (uint32_t)v218;
                    v221 = v_shuffle32x4(v220, v220, 0, 0, 0, 0);
                    v222 = v_shuffle32x4(v218, v218, 2, 2, 6, 6);
                    v223 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v216) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v221, v219), v_select32x4(v_fcmp_olt32x4(v221, v222), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v219, v222), 0x3f80000000000000, u128(0x3f800000, 0x0))), v213);
                    v224 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v212, v212, 2, 0, 5, 7)), v_shuffle32x4(v223, v223, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v223, v223, 2, 0, 5, 7), v_shuffle32x4(v212, v212, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v216), 0, 1, 2, 4);
                    v225 = v_fmul32x4(v224, v224);
                    v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
                    v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                    v228 = rsqrtps(v227);
                    v217 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v228, v228), v227), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v228, v228), v224);
                }
                v229 = *(uint128_t *)local_498;
                v230 = local_608;
                v231 = (uint32_t)v217;
                v232 = v230 ^ v229;
                v233 = v_shuffle32x4(v232, v229, 0, 5, 2, 7);
                v234 = v_shuffle32x4(v232, v229, 4, 1, 2, 7);
                v235 = *(uint32_u *)&local_5b8[12];
                v236 = *(uint32_u *)&local_5b8[4];
                v237 = *(uint32_u *)&local_5b8[8];
                v238 = v_fmuladd32x4(v_shuffle32x4(v217, v217, 2, 2, 6, 6), v_shuffle32x4(v234, v234, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v217, v217, 1, 1, 5, 5), v_shuffle64x2(v229, v232, 1, 2), v_fmuladd32x4(v_shuffle32x4(v231, v231, 0, 0, 0, 0), v_shuffle32x4(v233, v233, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v217, v217, 3, 3, 7, 7), v229))));
                v239 = *(uint32_u *)local_5b8;
                v240 = v230 ^ v238;
                v241 = v_shuffle32x4(v240, v238, 0, 5, 2, 7);
                v242 = v_shuffle32x4(v240, v238, 4, 1, 2, 7);
                *(uint128_t *)local_578 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0)), v_shuffle32x4(v242, v242, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v236, v236, 0, 0, 0, 0), v_shuffle64x2(v238, v240, 1, 2), v_fmuladd32x4(v_shuffle32x4(v239, v239, 0, 0, 0, 0), v_shuffle32x4(v241, v241, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v238, v_shuffle32x4(v235, v235, 0, 0, 0, 0)))))));
            }
        }
        sub_141343060(((struct s_14133ea40_1 *)(v195)), local_578, ((struct s_14007c4d0_32 *)(local_5b8)), local_498, ((uint64_t)(local_4c8)), ((uint64_t)(local_5e8)));
        v243 = *(uint128_t *)v170;
        local_268 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        local_318 = v243;
        sub_144364740(((struct s_144364740_0 *)(local_148)), local_578, &local_268, &local_318);
        a1 = ((struct s_141572aa0_0 *)(*(ptr_u *)&local_538[48]));
        v244 = *(uint32_u *)(g_14617bd00 + ((uint64_t)((a1->f0x33c_8 & 0x40) == 0) << 2));
        v245 = v_shuffle32x4(v244, v244, 0, 0, 0, 0);
        sub_141343060(((struct s_14133ea40_1 *)(v195)), local_578, ((struct s_14007c4d0_32 *)(local_5b8)), local_498, ((uint64_t)(local_4c8)), ((uint64_t)(local_5e8)));
        v162 = local_608;
        v246 = v_fsub32x4(*(uint128_t *)&local_4c8[16], *(uint128_u *)&local_5e8[16]);
        v247 = v_shuffle32x4(v_fmul32x4(v246, v246), 0, 0, 1, 2, 7);
        v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
        v249 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
        v250 = rsqrtps(v249);
        v251 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v249) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v250, v250), v249), u128(0x3f0000003f000000, 0x3f0000003f000000)), v250, v250), v246);
        v252 = *(uint128_t *)local_5e8;
        v253 = v_shuffle32x4(v162 ^ v252, v252, 0, 1, 2, 7);
        v254 = v_shuffle32x4(v253, v253, 1, 2, 4, 7);
        v255 = v_shuffle32x4(v253, v253, 2, 0, 5, 7);
        v256 = v_fneg32x4(v255);
        v257 = v_fmuladd32x4(v256, v_shuffle32x4(v251, v251, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v251, v251, 2, 0, 5, 7), v254));
        v258 = v_fadd32x4(v257, v257);
        v259 = *(uint32_u *)&local_5e8[12];
        v260 = v_fmuladd32x4(v256, v_shuffle32x4(v258, v258, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v258, v258, 2, 0, 5, 7), v254));
        v261 = VCALL(v195, 2)(v195, v255, v260, v258);
        v262 = *(uint128_t *)&local_538[64];
        v92 = (struct s_141340990_2 *)a5;
        v263 = -(uint32_t)(uint8_t)v261;
        v264 = v_select32x4(v_shuffle32x4(v263, v263, 0, 0, 0, 0), v245 ^ v162, v245);
        v265 = v_fmul32x4(v264, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v266 = v_ftosi_rtz32x4(v_fadd32x4(v265, (v162 & v265) | *(uint128_u *)&local_5b8[32]));
        v267 = v_sitof32x4(v266);
        v268 = v_fmuladd32x4(v267, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v267, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v264)));
        v269 = v_fmul32x4(v268, v268);
        v270 = v_fmuladd32x4(v_fmul32x4(v268, v269), v_fmuladd32x4(v269, v_fmuladd32x4(v269, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v268);
        v271 = v_fmuladd32x4(v269, v_fmuladd32x4(v269, v_fmuladd32x4(v269, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v272 = v266 & *(uint128_u *)local_628;
        v273 = v_select32x4(v_eq32x4(v272, 0), v270, v271);
        v274 = v_select32x4(v_sub32x4(0, v272), v270, v271);
        v91 = local_60c;
        v148 = ((struct class_1466998a0 *)(*(ptr_u *)&local_538[80]));
        v275 = *(uint64_u *)&local_538[96];
        v276 = *(uint32_u *)&local_578[36];
        v277 = *(uint32_u *)&local_578[32];
        v278 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v258, v_shuffle32x4(v259, v259, 0, 0, 0, 0), v251), v260), v_select32x4(v_eq32x4(v266 & v262, 0), v273, v162 ^ v273)), v_select32x4(v_eq32x4(v_sub32x4(v266, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v262, 0), v274, v162 ^ v274), 0, 1, 2, 7);
        v279 = *(uint32_u *)&local_578[44];
        v280 = v162 ^ v278;
        v281 = v_shuffle32x4(v280, v278, 0, 5, 2, 7);
        v282 = v_shuffle32x4(v280, v278, 4, 1, 2, 7);
        v283 = *(uint32_u *)&local_578[40];
        *(uint128_t *)&local_578[32] = v_fmuladd32x4(v_shuffle32x4(v283, v283, 0, 0, 0, 0), v_shuffle32x4(v282, v282, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v276, v276, 0, 0, 0, 0), v_shuffle64x2(v278, v280, 1, 2), v_fmuladd32x4(v_shuffle32x4(v277, v277, 0, 0, 0, 0), v_shuffle32x4(v281, v281, 3, 2, 5, 4), v_fmul32x4(v278, v_shuffle32x4(v279, v279, 0, 0, 0, 0)))));
        sub_141340990(((struct class_146699e40 *)(v148)), ((struct s_14133ea40_1 *)(v195)), v92, ((void *)(v275)), v91, ((uint64_t)(((char *)((void *)a1)) + 496)), ((uint64_t)(local_578)));
        v135 = *(uint64_u *)&local_5b8[48];
        v132 = (uint8_t)(uint64_t)local_5b8;
    }
    v284 = local_631 & 1;
    *(uint64_u *)local_538 = 0;
    *(uint64_u *)&local_538[8] = 0x3f80000000000000;
    *(uint64_u *)&local_538[16] = 0;
    *(uint64_u *)&local_538[24] = 0x3f80000000000000;
    *(uint64_u *)&local_538[32] = 0;
    *(uint64_u *)&local_538[40] = 0x3f80000000000000;
    if (v284 == 0) {
        v285 = a1->f0x330_32;
        v286 = local_632;
        if (v285 <= 3) {
            v287 = 3 - (((v285 == 0) & ((a1->f0x33c_8 & 0x20) >> 5)) + (uint32_t)v285);
            if (v287 != -1) {
                v288 = *(uint64_u *)&local_5e8[40] + (int64_t)v287 * 48;
                v289 = *(v256_u *)v288;
                *(v256_u *)&local_538[16] = *(v256_u *)(v288 + 16);
                *(v256_u *)local_538 = v289;
            }
        }
        v290 = *(uint128_t *)&local_578[48];
        if (*(uint8_t *)(local_5f0 + 100) == 0) {
            *(uint128_t *)&local_478[32] = v290;
        }
    } else {
        v291 = (struct s_1415768b0_40 *)local_5f0;
        v292 = (void *)a17;
        v293 = *(uint128_t *)local_478;
        v294 = *(uint128_t *)a8;
        v295 = v291->f0x4c_32;
        v296 = v291->f0x44_32;
        v297 = (struct s_141343060_0 *)local_630;
        *(uint128_t *)&local_538[48] = v293;
        *(uint64_u *)&local_5b8[48] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_5b8[56] = 0x7fffffff7fffffff;
        v298 = v_fmul32x4(v294, v294);
        v299 = (uint32_t)v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
        v300 = v_shuffle32x4(v299, v299, 0, 0, 0, 0);
        v301 = rsqrtps(v300);
        v302 = (uint128_t)as_u32(v291->f0x50_f32 - v291->f0x4c_f32);
        v303 = v_shuffle32x4(v302, v302, 0, 0, 0, 0);
        v304 = rcpps(v303);
        v305 = (uint128_t)as_u32(v291->f0x48_f32 - v291->f0x44_f32);
        v306 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v295, v295, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v300) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v301, v301), v300), u128(0x3f0000003f000000, 0x3f0000003f000000)), v301, v301), v300)), v_fmuladd32x4(v_fmuladd32x4(v304, v303, u128(0xbf800000bf800000, 0xbf800000bf800000)), v304, v_fneg32x4(v304))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v305, v305, 0, 0, 0, 0), v_shuffle32x4(v296, v296, 0, 0, 0, 0));
        v307 = rcpps(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        v308 = *(uint128_t *)local_578;
        *(uint128_t *)local_628 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v307, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), u128(0x3f8000003f800000, 0x3f8000003f800000)), v307, v307), v_fadd32x4(*(uint128_u *)v292 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v306), v306);
        v309 = v_fmul32x4(v293, v308);
        v310 = v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7));
        *(uint64_u *)&local_418[224] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_418[232] = 0x3fc90fdb3fc90fdb;
        v311 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7)), 0), v162 ^ v308, v308);
        v312 = v_fmul32x4(v293, v311);
        v313 = v_fadd32x4(v_shuffle32x4(v312, v312, 0, 2, 4, 6), v_shuffle32x4(v312, v312, 1, 3, 5, 7));
        v314 = v_fadd32x4(v_shuffle32x4(v313, v313, 0, 2, 4, 6), v_shuffle32x4(v313, v313, 1, 3, 5, 7));
        v315 = rcpps(v314);
        v316 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v314), v314, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v317 = rsqrtps(v316);
        v318 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v316) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v317, v317), v316), u128(0x3f0000003f000000, 0x3f0000003f000000)), v317, v317), v316);
        v319 = v_fmul32x4(v318, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v314, v315, u128(0xbf800000bf800000, 0xbf800000bf800000))), v315, v315));
        *(uint128_t *)&local_538[64] = v318;
        v320 = rcpps(v319);
        v321 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v319 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v322 = v_select32x4(v321, v_fmuladd32x4(v_fmuladd32x4(v319, v320, u128(0xbf800000bf800000, 0xbf800000bf800000)), v320, v_fneg32x4(v320)), v319);
        v323 = v_fmul32x4(v322, v322);
        v324 = v_fmul32x4(v323, v323);
        v325 = v162 ^ v318;
        *(uint128_t *)&local_5b8[32] = v325;
        v326 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v324, v324), v322), v_fmuladd32x4(v323, v_fmuladd32x4(v323, v_fmuladd32x4(v323, v_fmuladd32x4(v323, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v323, v322), v_fmuladd32x4(v323, v_fmuladd32x4(v323, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v321 & ((v162 & v319) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v322)));
        v327 = v162 ^ v314;
        v328 = v_select32x4(v_fcmp_oeq32x4(v314, v327), v_select32x4(v_fcmp_olt32x4(v325, v318), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v314, v327), v_fadd32x4(v326, v_select32x4(v_fcmp_olt32x4(v318, v325), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v326));
        v329 = v_fround_rne32x4(v_fmul32x4(v328, u128(0x3e22f9833e22f983, 0x3e22f9833e22f983)));
        v330 = v_fmuladd32x4(v329, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v328));
        v331 = v_fmul32x4(v330, v330);
        v332 = v_fmuladd32x4(v331, v_fmuladd32x4(v331, v_fmuladd32x4(v331, v_fmuladd32x4(v331, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v333 = rcpps(v318);
        v334 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v329) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v332, v330), v_fmuladd32x4(v_fneg32x4(v330), v332, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v318, v333, u128(0xbf800000bf800000, 0xbf800000bf800000))), v333, v333));
        v335 = (uint32_t)v334;
        v336 = *(uint128_t *)&local_478[16];
        v337 = v_fmuladd32x4(v311, v_shuffle32x4(v334, v334, 1, 1, 5, 5), v_fmul32x4(v293, v_shuffle32x4(v335, v335, 0, 0, 0, 0)));
        v338 = *(uint128_t *)&local_578[16];
        v339 = v_fmul32x4(v336, v338);
        v340 = v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7));
        v341 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7)), 0), v162 ^ v338, v338);
        v342 = v_fmul32x4(v336, v341);
        v343 = v_fadd32x4(v_shuffle32x4(v342, v342, 0, 2, 4, 6), v_shuffle32x4(v342, v342, 1, 3, 5, 7));
        v344 = v_fadd32x4(v_shuffle32x4(v343, v343, 0, 2, 4, 6), v_shuffle32x4(v343, v343, 1, 3, 5, 7));
        v345 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v344), v344, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v346 = rsqrtps(v345);
        v347 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v345) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v346, v346), v345), u128(0x3f0000003f000000, 0x3f0000003f000000)), v346, v346), v345);
        v348 = rcpps(v344);
        v349 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v344, v348, u128(0xbf800000bf800000, 0xbf800000bf800000))), v348, v348), v347);
        v350 = rcpps(v349);
        v351 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v349 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v352 = v_select32x4(v351, v_fmuladd32x4(v_fmuladd32x4(v349, v350, u128(0xbf800000bf800000, 0xbf800000bf800000)), v350, v_fneg32x4(v350)), v349);
        v353 = v_fmul32x4(v352, v352);
        v354 = v_fmul32x4(v353, v353);
        v355 = v162 ^ v347;
        v356 = v162 ^ v344;
        v357 = *(uint128_t *)&local_538[48];
        v358 = v_fmuladd32x4(v_fmul32x4(v352, v_fmul32x4(v354, v354)), v_fmuladd32x4(v353, v_fmuladd32x4(v353, v_fmuladd32x4(v353, v_fmuladd32x4(v353, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v353, v352), v_fmuladd32x4(v353, v_fmuladd32x4(v353, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v352, v351 & ((v162 & v349) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
        v359 = *(uint128_t *)local_628;
        *(uint64_u *)local_628 = 0x100000001;
        *(uint64_u *)&local_628[8] = 0x100000001;
        v360 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v356, v344), v_select32x4(v_fcmp_olt32x4(v355, v347), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v344, v356), v_fadd32x4(v358, v_select32x4(v_fcmp_olt32x4(v347, v355), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v358)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v359), v359, 0, 4, 1, 5));
        v361 = v_fround_rne32x4(v_fmul32x4(v360, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v362 = v_fmuladd32x4(v361, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v360);
        v363 = v_fmul32x4(v362, v362);
        v364 = v_fmuladd32x4(v363, v_fmuladd32x4(v363, v_fmuladd32x4(v363, v_fmuladd32x4(v363, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v365 = rcpps(v347);
        v366 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v361) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v364, v362), v_fmuladd32x4(v_fneg32x4(v362), v364, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v347, v365, u128(0xbf800000bf800000, 0xbf800000bf800000))), v365, v365));
        v367 = (uint32_t)v366;
        v368 = v_fmuladd32x4(v341, v_shuffle32x4(v366, v366, 1, 1, 5, 5), v_fmul32x4(v336, v_shuffle32x4(v367, v367, 0, 0, 0, 0)));
        v369 = v_fmul32x4(v337, v337);
        v370 = v_fadd32x4(v_shuffle32x4(v369, v369, 0, 2, 4, 6), v_shuffle32x4(v369, v369, 1, 3, 5, 7));
        v371 = v_fadd32x4(v_shuffle32x4(v370, v370, 0, 2, 4, 6), v_shuffle32x4(v370, v370, 1, 3, 5, 7));
        v372 = rsqrtps(v371);
        *(uint128_t *)local_538 = v_select32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_538[64], *(uint128_u *)&local_5b8[32]), v357, v_fmul32x4(v337, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v372, v372), v371), u128(0x3f0000003f000000, 0x3f0000003f000000)), v372, v372)));
        v373 = v_fmul32x4(v368, v368);
        v374 = v_fadd32x4(v_shuffle32x4(v373, v373, 0, 2, 4, 6), v_shuffle32x4(v373, v373, 1, 3, 5, 7));
        v375 = v_fadd32x4(v_shuffle32x4(v374, v374, 0, 2, 4, 6), v_shuffle32x4(v374, v374, 1, 3, 5, 7));
        v376 = rsqrtps(v375);
        v377 = *(uint128_t *)&local_578[48];
        *(uint128_t *)&local_538[16] = v_select32x4(v_fcmp_oeq32x4(v355, v347), v336, v_fmul32x4(v368, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v376, v376), v375), u128(0x3f0000003f000000, 0x3f0000003f000000)), v376, v376)));
        *(uint128_t *)&local_538[32] = v377;
        sub_141343060(v297, local_538, ((struct s_14007c4d0_32 *)(local_5b8)), local_498, ((uint64_t)(local_4c8)), ((uint64_t)(local_5e8)));
        v378 = *(uint128_t *)&local_498[16];
        v379 = v_fsub32x4(*(uint128_t *)&local_5e8[16], v378);
        v380 = v_shuffle32x4(v_fmul32x4(v379, v379), 0, 0, 1, 2, 7);
        v381 = v_fadd32x4(v_shuffle32x4(v380, v380, 0, 2, 4, 6), v_shuffle32x4(v380, v380, 1, 3, 5, 7));
        v382 = v_fadd32x4(v_shuffle32x4(v381, v381, 0, 2, 4, 6), v_shuffle32x4(v381, v381, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v382, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v383 = v_fsub32x4(*(uint128_t *)a13, v378);
            v384 = v_shuffle32x4(v_fmul32x4(v383, v383), 0, 0, 1, 2, 7);
            v385 = v_fadd32x4(v_shuffle32x4(v384, v384, 0, 2, 4, 6), v_shuffle32x4(v384, v384, 1, 3, 5, 7));
            v386 = v_fadd32x4(v_shuffle32x4(v385, v385, 0, 2, 4, 6), v_shuffle32x4(v385, v385, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v386, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v387 = rsqrtps(v382);
                v388 = *(uint128_t *)&local_5b8[48];
                v389 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v387, v387), v382), u128(0x3f0000003f000000, 0x3f0000003f000000)), v387, v387), v379);
                v390 = rsqrtps(v386);
                v391 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v390, v390), v386), u128(0x3f0000003f000000, 0x3f0000003f000000)), v390, v390), v383);
                v392 = v_shuffle32x4(v_fmul32x4(v391, v389), 0, 0, 1, 2, 7);
                v393 = v_fadd32x4(v_shuffle32x4(v392, v392, 0, 2, 4, 6), v_shuffle32x4(v392, v392, 1, 3, 5, 7));
                v394 = v_fadd32x4(v_shuffle32x4(v393, v393, 0, 2, 4, 6), v_shuffle32x4(v393, v393, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v394, u128(0xbf800000bf800000, 0xbf800000bf800000)) & v388, u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v395 = u128(0x3f80000000000000, 0x0);
                } else {
                    v396 = v379 & v388;
                    v397 = v_shuffle32x4(v396, v396, 1, 1, 5, 5);
                    v398 = (uint32_t)v396;
                    v399 = v_shuffle32x4(v398, v398, 0, 0, 0, 0);
                    v400 = v_shuffle32x4(v396, v396, 2, 2, 6, 6);
                    v401 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v394) & v388, u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v399, v397), v_select32x4(v_fcmp_olt32x4(v399, v400), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v397, v400), 0x3f80000000000000, u128(0x3f800000, 0x0))), v391);
                    v402 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v389, v389, 2, 0, 5, 7)), v_shuffle32x4(v401, v401, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v401, v401, 2, 0, 5, 7), v_shuffle32x4(v389, v389, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v394), 0, 1, 2, 4);
                    v403 = v_fmul32x4(v402, v402);
                    v404 = v_fadd32x4(v_shuffle32x4(v403, v403, 0, 2, 4, 6), v_shuffle32x4(v403, v403, 1, 3, 5, 7));
                    v405 = v_fadd32x4(v_shuffle32x4(v404, v404, 0, 2, 4, 6), v_shuffle32x4(v404, v404, 1, 3, 5, 7));
                    v406 = rsqrtps(v405);
                    v395 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v406, v406), v405), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v406, v406), v402);
                }
                v407 = *(uint128_t *)local_498;
                v408 = local_608;
                v409 = (uint32_t)v395;
                v410 = v407 ^ v408;
                v411 = v_shuffle32x4(v410, v407, 0, 5, 2, 7);
                v412 = v_shuffle32x4(v410, v407, 4, 1, 2, 7);
                v413 = *(uint32_u *)local_5b8;
                v414 = *(uint32_u *)&local_5b8[4];
                v415 = v_fmuladd32x4(v_shuffle32x4(v395, v395, 2, 2, 6, 6), v_shuffle32x4(v412, v412, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v395, v395, 1, 1, 5, 5), v_shuffle64x2(v407, v410, 1, 2), v_fmuladd32x4(v_shuffle32x4(v409, v409, 0, 0, 0, 0), v_shuffle32x4(v411, v411, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v395, v395, 3, 3, 7, 7), v407))));
                v416 = *(uint32_u *)&local_5b8[12];
                v417 = *(uint32_u *)&local_5b8[8];
                v418 = v415 ^ v408;
                v419 = v_shuffle32x4(v418, v415, 0, 5, 2, 7);
                v420 = v_shuffle32x4(v418, v415, 4, 1, 2, 7);
                *(uint128_t *)local_538 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v417, v417, 0, 0, 0, 0)), v_shuffle32x4(v420, v420, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v414, v414, 0, 0, 0, 0), v_shuffle64x2(v415, v418, 1, 2), v_fmuladd32x4(v_shuffle32x4(v413, v413, 0, 0, 0, 0), v_shuffle32x4(v419, v419, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v415, v_shuffle32x4(v416, v416, 0, 0, 0, 0)))))));
            }
        }
        sub_141343060(((struct s_14133ea40_1 *)(local_630)), local_538, ((struct s_14007c4d0_32 *)(local_5b8)), local_498, ((uint64_t)(local_4c8)), ((uint64_t)(local_5e8)));
        v421 = *(uint128_t *)a13;
        local_278 = u128(0x3f4000003f400000, 0x3f4000003f400000);
        local_328 = v421;
        sub_144364740(((struct s_144364740_0 *)(local_148)), local_538, &local_278, &local_328);
        if (*(uint8_t *)(local_5f0 + 100) != 1) {
            v422 = local_608;
            v286 = local_632;
            *(uint128_t *)&local_478[32] = v377;
            if (v135 != 3) {
                v423 = *(float_u *)(local_5f0 + ((uint64_t)((a1->f0x33c_32 & 0x40) >> 6) << 2) + 88);
                v424 = (uint128_t)as_u32(v423 * 0.005555555f);
                v425 = v_shuffle32x4(v424, v424, 0, 0, 0, 0);
                v426 = (uint128_t)as_u32(v423 * 0.008726646f);
                v427 = (v422 & v425) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v428 = v_ftosi_rtz32x4(v_fadd32x4(v425, v427));
                v429 = v_sitof32x4(v428);
                v430 = v_fmuladd32x4(v429, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v429, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v426, v426, 0, 0, 0, 0)));
                v431 = v_fmul32x4(v430, v430);
                v432 = v_fmuladd32x4(v431, v_fmuladd32x4(v431, v_fmuladd32x4(v431, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v433 = v_fmuladd32x4(v_fmul32x4(v431, v430), v_fmuladd32x4(v431, v_fmuladd32x4(v431, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v430);
                v434 = v428 & *(uint128_u *)local_628;
                v435 = v_select32x4(v_eq32x4(v434, 0), v433, v432);
                v436 = v_select32x4(v_sub32x4(0, v434), v433, v432);
                v437 = (uint32_t)v377;
                v438 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v428 & u128(0x200000002, 0x200000002), 0), v435, v422 ^ v435), u128(0x3f800000, 0x0)), v_select32x4(v_eq32x4(v_sub32x4(v428, v_eq32x4(v427, v427)) & u128(0x200000002, 0x200000002), 0), v436, v422 ^ v436), 0, 1, 2, 7);
                v439 = v422 ^ v438;
                v440 = v_shuffle32x4(v439, v438, 0, 5, 2, 7);
                v441 = v_shuffle32x4(v439, v438, 4, 1, 2, 7);
                *(uint128_t *)&local_538[32] = v_fmuladd32x4(v_shuffle32x4(v377, v377, 2, 2, 6, 6), v_shuffle32x4(v441, v441, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v377, v377, 1, 1, 5, 5), v_shuffle64x2(v438, v439, 1, 2), v_fmuladd32x4(v_shuffle32x4(v437, v437, 0, 0, 0, 0), v_shuffle32x4(v440, v440, 3, 2, 5, 4), v_fmul32x4(v438, v_shuffle32x4(v377, v377, 3, 3, 7, 7)))));
            }
        } else {
            v442 = ((struct class_146696f80 *)(*(ptr_u *)(v148->f0x3b30_64 + 8)));
            *(uint128_t *)&local_418[144] = *(uint128_t *)&local_5e8[16];
            v443 = *(uint32_u *)(sub_144f62e80(v442) + 56);
            v444 = sub_144e05fa0(((struct class_146699e40 *)(v148->f0x8_64)));
            v445 = local_608;
            *(uint64_u *)&local_418[128] = 0;
            *(uint64_u *)&local_418[136] = 0x3f80000000000000;
            if (v443 == (uint32_t)v444) {
                v446 = u128(0x3f80000000000000, 0x0);
            } else {
                v447 = v148->vt->vf30(v148, v443);
                v148->vt->vf33(v148, (uint32_t)v447, local_418);
                v446 = *(uint128_t *)local_418;
            }
            sub_141571840(v147, &local_288);
            sub_1451e9330(((struct class_146696f80 *)(v147->f0x0_64)), v147->f0x8_32, ((struct s_14031f560_33 *)(local_448)), 0);
            sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_448)), *(uint64_u *)&local_448[8], ((struct s_14029a420_1 *)(local_418)));
            v448 = v336 ^ v445;
            v449 = (uint32_t)v357;
            v450 = *(uint128_t *)&local_418[32];
            v451 = *(uint128_t *)&local_418[16];
            v452 = v_shuffle32x4(v448, v336, 0, 5, 2, 7);
            v453 = v_shuffle32x4(v448, v336, 4, 1, 2, 7);
            v454 = *(uint128_t *)&local_478[32];
            v455 = v445 ^ v450;
            *(uint128_t *)&local_418[112] = v450;
            *(uint128_t *)&local_418[208] = v451;
            v456 = (uint32_t)v446;
            *(uint128_t *)&local_4c8[32] = v455;
            v457 = v_fmuladd32x4(v_shuffle32x4(v357, v357, 2, 2, 6, 6), v_shuffle32x4(v453, v453, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v357, v357, 1, 1, 5, 5), v_shuffle64x2(v336, v448, 1, 2), v_fmuladd32x4(v_shuffle32x4(v449, v449, 0, 0, 0, 0), v_shuffle32x4(v452, v452, 3, 2, 5, 4), v_fmul32x4(v336, v_shuffle32x4(v357, v357, 3, 3, 7, 7)))));
            v458 = v445 ^ v457;
            v459 = v_shuffle32x4(v458, v457, 0, 5, 2, 7);
            v460 = v_shuffle32x4(v458, v457, 4, 1, 2, 7);
            v461 = v454 ^ v445;
            v462 = v_fmuladd32x4(v_shuffle32x4(v446, v446, 2, 2, 6, 6), v_shuffle32x4(v460, v460, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v446, v446, 1, 1, 5, 5), v_shuffle64x2(v457, v458, 1, 2), v_fmuladd32x4(v_shuffle32x4(v456, v456, 0, 0, 0, 0), v_shuffle32x4(v459, v459, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v446, v446, 3, 3, 7, 7), v457))));
            v463 = v_shuffle32x4(v461, v454, 0, 5, 2, 7);
            v464 = v_shuffle32x4(v461, v454, 4, 1, 2, 7);
            v465 = v_shuffle32x4(v462, v462, 3, 3, 7, 7);
            v466 = (uint32_t)v462;
            v467 = v_shuffle32x4(v466, v466, 0, 0, 0, 0);
            v468 = v_shuffle32x4(v462, v462, 1, 1, 5, 5);
            v469 = v_shuffle32x4(v462, v462, 2, 2, 6, 6);
            *(uint128_t *)&local_538[48] = v465;
            *(uint128_t *)&local_5b8[32] = v468;
            *(uint128_t *)&local_578[48] = v469;
            *(uint128_t *)&local_538[64] = v467;
            v470 = local_288;
            v286 = local_632;
            v471 = v_fmuladd32x4(v469, v_shuffle32x4(v464, v464, 1, 0, 7, 6), v_fmuladd32x4(v468, v_shuffle64x2(v454, v461, 1, 2), v_fmuladd32x4(v467, v_shuffle32x4(v463, v463, 3, 2, 5, 4), v_fmul32x4(v454, v465))));
            v472 = v_shuffle32x4(v470, v470, 2, 0, 5, 7);
            *(uint128_t *)&local_418[160] = v470;
            *(uint128_t *)&local_418[176] = v472;
            v473 = v_shuffle32x4(v445 ^ v471, v471, 0, 1, 2, 7);
            v474 = v_shuffle32x4(v473, v473, 1, 2, 4, 7);
            v475 = v_shuffle32x4(v470, v470, 1, 2, 4, 7);
            v476 = v_fneg32x4(v_shuffle32x4(v473, v473, 2, 0, 5, 7));
            v477 = v_fmuladd32x4(v476, v475, v_fmul32x4(v474, v472));
            v478 = v_fadd32x4(v477, v477);
            v479 = v_fadd32x4(v_fmuladd32x4(v478, v_shuffle32x4(v471, v471, 3, 3, 7, 7), v470), v_fmuladd32x4(v476, v_shuffle32x4(v478, v478, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v478, v478, 2, 0, 5, 7), v474)));
            v480 = v_shuffle32x4(v_fmul32x4(v451, v455), 0, 0, 1, 2, 7);
            v481 = v_fadd32x4(v_shuffle32x4(v480, v480, 0, 2, 4, 6), v_shuffle32x4(v480, v480, 1, 3, 5, 7));
            v482 = v_shuffle32x4(v_fmul32x4(v455, v479), 0, 0, 1, 2, 7);
            v483 = v_fadd32x4(v_shuffle32x4(v482, v482, 0, 2, 4, 6), v_shuffle32x4(v482, v482, 1, 3, 5, 7));
            v484 = v_fadd32x4(v_shuffle32x4(v481, v481, 0, 2, 4, 6), v_shuffle32x4(v481, v481, 1, 3, 5, 7));
            *(uint128_t *)&local_418[192] = v484;
            v485 = *(uint128_t *)&local_5b8[48];
            v486 = v_fmuladd32x4(v450, v484, v451);
            v487 = v_fmuladd32x4(v450, v_fadd32x4(v_shuffle32x4(v483, v483, 0, 2, 4, 6), v_shuffle32x4(v483, v483, 1, 3, 5, 7)), v479);
            v488 = v_shuffle32x4(v_fmul32x4(v486, v486), 0, 0, 1, 2, 7);
            v489 = v_fadd32x4(v_shuffle32x4(v488, v488, 0, 2, 4, 6), v_shuffle32x4(v488, v488, 1, 3, 5, 7));
            v490 = v_fadd32x4(v_shuffle32x4(v489, v489, 0, 2, 4, 6), v_shuffle32x4(v489, v489, 1, 3, 5, 7));
            v491 = rsqrtps(v490);
            v492 = v_fmul32x4(v486, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v491, v491), v490), u128(0x3f0000003f000000, 0x3f0000003f000000)), v491, v491));
            v493 = v_shuffle32x4(v_fmul32x4(v487, v487), 0, 0, 1, 2, 7);
            v494 = v_fadd32x4(v_shuffle32x4(v493, v493, 0, 2, 4, 6), v_shuffle32x4(v493, v493, 1, 3, 5, 7));
            v495 = v_fadd32x4(v_shuffle32x4(v494, v494, 0, 2, 4, 6), v_shuffle32x4(v494, v494, 1, 3, 5, 7));
            v496 = rsqrtps(v495);
            v497 = v_fmul32x4(v487, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v496, v496), v495), u128(0x3f0000003f000000, 0x3f0000003f000000)), v496, v496));
            v498 = v_shuffle32x4(v_fmul32x4(v497, v492), 0, 0, 1, 2, 7);
            v499 = v_fadd32x4(v_shuffle32x4(v498, v498, 0, 2, 4, 6), v_shuffle32x4(v498, v498, 1, 3, 5, 7));
            v500 = v_fadd32x4(v_shuffle32x4(v499, v499, 0, 2, 4, 6), v_shuffle32x4(v499, v499, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v500, u128(0xbf800000bf800000, 0xbf800000bf800000)) & v485, u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v501 = u128(0x3f80000000000000, 0x0);
            } else {
                v502 = v_fcmp_uge32x4(v_fadd32x4(v500, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v485, u128(0x358637bd358637bd, 0x358637bd358637bd));
                if ((v502 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v503 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                    v445 = local_608;
                    v504 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                    v505 = *(uint128_t *)&local_4c8[32];
                } else {
                    v506 = *(uint128_t *)&local_4c8[32];
                    v507 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v492, v492, 2, 0, 5, 7)), v_shuffle32x4(v497, v497, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v497, v497, 2, 0, 5, 7), v_shuffle32x4(v492, v492, 1, 2, 4, 7))), v506), 0, 0, 1, 2, 7);
                    v508 = v_fadd32x4(v_shuffle32x4(v507, v507, 0, 2, 4, 6), v_shuffle32x4(v507, v507, 1, 3, 5, 7));
                    v509 = v_fmin_x86_32x4(v_fmax_x86_32x4(v500, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v510 = v509 & v485;
                    v445 = local_608;
                    v511 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v510);
                    v512 = v_fmul32x4(v509, v509);
                    v513 = v_fmuladd32x4(v_fmul32x4(v512, v512), v_fmuladd32x4(v510, v_fmuladd32x4(v510, v_fmuladd32x4(v510, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v510, v_fmuladd32x4(v510, v_fmuladd32x4(v510, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v514 = rsqrtps(v511);
                    v515 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v514, v514), v511), u128(0x3f0000003f000000, 0x3f0000003f000000)), v514, v514), v511) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v511);
                    v502 = v_select32x4(v509, v_fmuladd32x4(v_fneg32x4(v513), v515, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v513, v515));
                    v516 = v_fmul32x4(v502, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v503 = v_fadd32x4(v516, (v516 & v445) | u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v504 = v_fmul32x4(v502, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v505 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v508, v508, 0, 2, 4, 6), v_shuffle32x4(v508, v508, 1, 3, 5, 7))), v506, *(uint128_t *)&local_418[112]);
                }
                v517 = v_ftosi_rtz32x4(v503);
                v518 = v_sitof32x4(v517);
                v519 = v_fmuladd32x4(v518, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v518, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v504));
                v520 = v_fmul32x4(v519, v519);
                v521 = v_fmuladd32x4(v520, v_fmuladd32x4(v520, v_fmuladd32x4(v520, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v522 = v517 & *(uint128_u *)local_628;
                v523 = v_fmuladd32x4(v_fmul32x4(v519, v520), v_fmuladd32x4(v520, v_fmuladd32x4(v520, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v519);
                v524 = v_select32x4(v_sub32x4(0, v522), v523, v521);
                v525 = v_select32x4(v_eq32x4(v522, 0), v523, v521);
                v501 = v_shuffle32x4(v_fmul32x4(v505, v_select32x4(v_eq32x4(v517 & u128(0x200000002, 0x200000002), 0), v525, v525 ^ v445)), v_select32x4(v_eq32x4(v_sub32x4(v517, v_eq32x4(v502, v502)) & u128(0x200000002, 0x200000002), 0), v524, v524 ^ v445), 0, 1, 2, 7);
                v485 = *(uint128_t *)&local_5b8[48];
            }
            v526 = v501 ^ v445;
            v527 = (uint32_t)v454;
            v528 = *(uint128_t *)&local_418[208];
            v529 = v_shuffle32x4(v526, v501, 0, 5, 2, 7);
            v530 = v_shuffle32x4(v526, v501, 4, 1, 2, 7);
            v531 = v_fmuladd32x4(v_shuffle32x4(v454, v454, 2, 2, 6, 6), v_shuffle32x4(v530, v530, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v454, v454, 1, 1, 5, 5), v_shuffle64x2(v501, v526, 1, 2), v_fmuladd32x4(v_shuffle32x4(v527, v527, 0, 0, 0, 0), v_shuffle32x4(v529, v529, 3, 2, 5, 4), v_fmul32x4(v501, v_shuffle32x4(v454, v454, 3, 3, 7, 7)))));
            v532 = v531 ^ v445;
            v533 = v_shuffle32x4(v532, v531, 0, 5, 2, 7);
            v534 = v_shuffle32x4(v532, v531, 4, 1, 2, 7);
            v535 = v_fmuladd32x4(v_shuffle32x4(v534, v534, 1, 0, 7, 6), *(uint128_u *)&local_578[48], v_fmuladd32x4(v_shuffle64x2(v531, v532, 1, 2), *(uint128_u *)&local_5b8[32], v_fmuladd32x4(v_shuffle32x4(v533, v533, 3, 2, 5, 4), *(uint128_u *)&local_538[64], v_fmul32x4(v531, *(uint128_u *)&local_538[48]))));
            v536 = v_shuffle32x4(v445 ^ v535, v535, 0, 1, 2, 7);
            v537 = v_shuffle32x4(v536, v536, 1, 2, 4, 7);
            v538 = v_fneg32x4(v_shuffle32x4(v536, v536, 2, 0, 5, 7));
            v539 = v_fmuladd32x4(v538, v475, v_fmul32x4(v537, *(uint128_u *)&local_418[176]));
            v540 = v_fadd32x4(v539, v539);
            v541 = v_shuffle32x4(v_fmul32x4(v528, v528), 0, 0, 1, 2, 7);
            v542 = v_fadd32x4(v_shuffle32x4(v541, v541, 0, 2, 4, 6), v_shuffle32x4(v541, v541, 1, 3, 5, 7));
            v543 = v_fadd32x4(v_shuffle32x4(v542, v542, 0, 2, 4, 6), v_shuffle32x4(v542, v542, 1, 3, 5, 7));
            v544 = v_fadd32x4(v_fmuladd32x4(v540, v_shuffle32x4(v535, v535, 3, 3, 7, 7), *(uint128_u *)&local_418[160]), v_fmuladd32x4(v538, v_shuffle32x4(v540, v540, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v540, v540, 2, 0, 5, 7), v537)));
            v545 = rsqrtps(v543);
            v546 = v_shuffle32x4(v_fmul32x4(v544, v544), 0, 0, 1, 2, 7);
            v547 = v_fadd32x4(v_shuffle32x4(v546, v546, 0, 2, 4, 6), v_shuffle32x4(v546, v546, 1, 3, 5, 7));
            v548 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v545, v545), v543), u128(0x3f0000003f000000, 0x3f0000003f000000)), v545, v545), v528);
            v549 = v_fadd32x4(v_shuffle32x4(v547, v547, 0, 2, 4, 6), v_shuffle32x4(v547, v547, 1, 3, 5, 7));
            v550 = rsqrtps(v549);
            v551 = v_fmul32x4(v544, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v550, v550), v549), u128(0x3f0000003f000000, 0x3f0000003f000000)), v550, v550));
            v552 = v_shuffle32x4(v_fmul32x4(v551, v548), 0, 0, 1, 2, 7);
            v553 = v_fadd32x4(v_shuffle32x4(v552, v552, 0, 2, 4, 6), v_shuffle32x4(v552, v552, 1, 3, 5, 7));
            v554 = v_fadd32x4(v_shuffle32x4(v553, v553, 0, 2, 4, 6), v_shuffle32x4(v553, v553, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v554, u128(0xbf800000bf800000, 0xbf800000bf800000)) & v485, u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v555 = u128(0x3f80000000000000, 0x0);
            } else {
                v556 = v485 & v528;
                v557 = (uint32_t)v556;
                v558 = v_shuffle32x4(v557, v557, 0, 0, 0, 0);
                v559 = v_shuffle32x4(v556, v556, 1, 1, 5, 5);
                v560 = v_shuffle32x4(v556, v556, 2, 2, 6, 6);
                v561 = v_select32x4(v_fcmp_olt32x4(v485 & v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v554), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v558, v559), v_select32x4(v_fcmp_olt32x4(v558, v560), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v559, v560), 0x3f80000000000000, u128(0x3f800000, 0x0))), v551);
                v562 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v548, v548, 2, 0, 5, 7)), v_shuffle32x4(v561, v561, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v561, v561, 2, 0, 5, 7), v_shuffle32x4(v548, v548, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v554), 0, 1, 2, 4);
                v563 = v_fmul32x4(v562, v562);
                v564 = v_fadd32x4(v_shuffle32x4(v563, v563, 0, 2, 4, 6), v_shuffle32x4(v563, v563, 1, 3, 5, 7));
                v565 = v_fadd32x4(v_shuffle32x4(v564, v564, 0, 2, 4, 6), v_shuffle32x4(v564, v564, 1, 3, 5, 7));
                v566 = rsqrtps(v565);
                v555 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v566, v566), v565), u128(0x3f0000003f000000, 0x3f0000003f000000)), v566, v566), v562);
                v485 = *(uint128_t *)&local_5b8[48];
            }
            v567 = v555 ^ v445;
            v568 = (uint32_t)v531;
            v147 = (struct s_1415768b0_37 *)a7;
            v569 = v_shuffle32x4(v567, v555, 0, 5, 2, 7);
            v570 = v_shuffle32x4(v567, v555, 4, 1, 2, 7);
            v571 = v_fmuladd32x4(v_shuffle32x4(v531, v531, 2, 2, 6, 6), v_shuffle32x4(v570, v570, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v531, v531, 1, 1, 5, 5), v_shuffle64x2(v555, v567, 1, 2), v_fmuladd32x4(v_shuffle32x4(v568, v568, 0, 0, 0, 0), v_shuffle32x4(v569, v569, 3, 2, 5, 4), v_fmul32x4(v555, v_shuffle32x4(v531, v531, 3, 3, 7, 7)))));
            v572 = v445 ^ v571;
            v573 = v_shuffle32x4(v572, v571, 0, 5, 2, 7);
            v574 = v_shuffle32x4(v572, v571, 4, 1, 2, 7);
            v575 = v_fmuladd32x4(v_shuffle32x4(v574, v574, 1, 0, 7, 6), *(uint128_t *)&local_578[48], v_fmuladd32x4(v_shuffle64x2(v571, v572, 1, 2), *(uint128_t *)&local_5b8[32], v_fmuladd32x4(v_shuffle32x4(v573, v573, 3, 2, 5, 4), *(uint128_t *)&local_538[64], v_fmul32x4(v571, *(uint128_u *)&local_538[48]))));
            v576 = *(uint128_t *)a9;
            v577 = (void *)a16;
            v578 = v_shuffle32x4(v445 ^ v575, v575, 0, 1, 2, 7);
            v579 = v_shuffle32x4(v578, v578, 1, 2, 4, 7);
            v580 = v_fneg32x4(v_shuffle32x4(v578, v578, 2, 0, 5, 7));
            v581 = v_fmuladd32x4(v580, v_shuffle32x4(v576, v576, 1, 2, 4, 7), v_fmul32x4(v579, v_shuffle32x4(v576, v576, 2, 0, 5, 7)));
            v582 = v_fadd32x4(v581, v581);
            v583 = v_fneg32x4(v528);
            v584 = v_fmuladd32x4(v583, *(uint128_t *)&local_418[192], *(uint128_u *)&local_4c8[32]);
            v585 = v_fadd32x4(v_fmuladd32x4(v582, v_shuffle32x4(v575, v575, 3, 3, 7, 7), v576), v_fmuladd32x4(v580, v_shuffle32x4(v582, v582, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v582, v582, 2, 0, 5, 7), v579)));
            v586 = v_shuffle32x4(v_fmul32x4(v585, v528), 0, 0, 1, 2, 7);
            v587 = v_fadd32x4(v_shuffle32x4(v586, v586, 0, 2, 4, 6), v_shuffle32x4(v586, v586, 1, 3, 5, 7));
            v588 = v_fmuladd32x4(v583, v_fadd32x4(v_shuffle32x4(v587, v587, 0, 2, 4, 6), v_shuffle32x4(v587, v587, 1, 3, 5, 7)), v585);
            v589 = v_shuffle32x4(v_fmul32x4(v584, v584), 0, 0, 1, 2, 7);
            v590 = v_fadd32x4(v_shuffle32x4(v589, v589, 0, 2, 4, 6), v_shuffle32x4(v589, v589, 1, 3, 5, 7));
            v591 = v_fadd32x4(v_shuffle32x4(v590, v590, 0, 2, 4, 6), v_shuffle32x4(v590, v590, 1, 3, 5, 7));
            v592 = rsqrtps(v591);
            v593 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v592, v592), v591), u128(0x3f0000003f000000, 0x3f0000003f000000)), v592, v592), v584);
            v594 = v_shuffle32x4(v_fmul32x4(v588, v588), 0, 0, 1, 2, 7);
            v595 = v_fadd32x4(v_shuffle32x4(v594, v594, 0, 2, 4, 6), v_shuffle32x4(v594, v594, 1, 3, 5, 7));
            v596 = v_fadd32x4(v_shuffle32x4(v595, v595, 0, 2, 4, 6), v_shuffle32x4(v595, v595, 1, 3, 5, 7));
            v597 = rsqrtps(v596);
            v598 = v_fmul32x4(v588, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v597, v597), v596), u128(0x3f0000003f000000, 0x3f0000003f000000)), v597, v597));
            v599 = v_shuffle32x4(v_fmul32x4(v598, v593), 0, 0, 1, 2, 7);
            v600 = v_fadd32x4(v_shuffle32x4(v599, v599, 0, 2, 4, 6), v_shuffle32x4(v599, v599, 1, 3, 5, 7));
            v601 = v_fadd32x4(v_shuffle32x4(v600, v600, 0, 2, 4, 6), v_shuffle32x4(v600, v600, 1, 3, 5, 7));
            v602 = *(uint128_t *)local_418;
            if ((v_fcmp_uge32x4(v485 & v_fadd32x4(v601, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if ((v_fcmp_uge32x4(v485 & v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v601), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v603 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                    v604 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                } else {
                    v605 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v593, v593, 2, 0, 5, 7)), v_shuffle32x4(v598, v598, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v598, v598, 2, 0, 5, 7), v_shuffle32x4(v593, v593, 1, 2, 4, 7))), v528), 0, 0, 1, 2, 7);
                    v606 = v_fadd32x4(v_shuffle32x4(v605, v605, 0, 2, 4, 6), v_shuffle32x4(v605, v605, 1, 3, 5, 7));
                    v607 = v_fmin_x86_32x4(v_fmax_x86_32x4(v601, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v608 = v485 & v607;
                    v609 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v608);
                    v610 = rsqrtps(v609);
                    v611 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v609) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v610, v610), v609), u128(0x3f0000003f000000, 0x3f0000003f000000)), v610, v610), v609);
                    v612 = v_fmul32x4(v607, v607);
                    v613 = v_fmuladd32x4(v_fmul32x4(v612, v612), v_fmuladd32x4(v608, v_fmuladd32x4(v608, v_fmuladd32x4(v608, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v608, v_fmuladd32x4(v608, v_fmuladd32x4(v608, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v614 = v_select32x4(v607, v_fmuladd32x4(v_fneg32x4(v613), v611, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v613, v611));
                    v615 = v_fmul32x4(v614, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v601 = (v445 & v615) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v603 = v_fadd32x4(v615, v601);
                    v604 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v614);
                    v528 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v606, v606, 0, 2, 4, 6), v_shuffle32x4(v606, v606, 1, 3, 5, 7))), v528, v445 ^ v528);
                }
                v616 = v_ftosi_rtz32x4(v603);
                v617 = v_sitof32x4(v616);
                v618 = v_fmuladd32x4(v617, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v617, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v604));
                v619 = v_fmul32x4(v618, v618);
                v620 = v_fmuladd32x4(v_fmul32x4(v619, v618), v_fmuladd32x4(v619, v_fmuladd32x4(v619, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v618);
                v621 = v616 & *(uint128_u *)local_628;
                v622 = v_fmuladd32x4(v619, v_fmuladd32x4(v619, v_fmuladd32x4(v619, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v623 = v_select32x4(v_eq32x4(v621, 0), v620, v622);
                v624 = v_select32x4(v_sub32x4(0, v621), v620, v622);
                *(uint128_t *)&local_418[128] = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v616 & u128(0x200000002, 0x200000002), 0), v623, v623 ^ v445), v528), v_select32x4(v_eq32x4(v_sub32x4(v616, v_eq32x4(v601, v601)) & u128(0x200000002, 0x200000002), 0), v624, v445 ^ v624), 0, 1, 2, 7);
            }
            v625 = *(uint128_t *)&local_418[128];
            v626 = (uint32_t)v571;
            v627 = *(uint128_t *)local_628;
            v628 = v445 ^ v625;
            *(uint64_u *)&local_5b8[32] = 0x200000002;
            *(uint64_u *)&local_5b8[40] = 0x200000002;
            v629 = v_shuffle32x4(v628, v625, 0, 5, 2, 7);
            v630 = v_shuffle32x4(v628, v625, 4, 1, 2, 7);
            v631 = v_fmuladd32x4(v_shuffle32x4(v571, v571, 2, 2, 6, 6), v_shuffle32x4(v630, v630, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v571, v571, 1, 1, 5, 5), v_shuffle64x2(v625, v628, 1, 2), v_fmuladd32x4(v_shuffle32x4(v626, v626, 0, 0, 0, 0), v_shuffle32x4(v629, v629, 3, 2, 5, 4), v_fmul32x4(v625, v_shuffle32x4(v571, v571, 3, 3, 7, 7)))));
            v632 = *(uint128_t *)v577;
            v633 = v_fmul32x4(v632, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            *(uint64_u *)&local_578[48] = 0x3f0000003f000000;
            *(uint64_u *)&local_578[56] = 0x3f0000003f000000;
            v634 = v_ftosi_rtz32x4(v_fadd32x4(v633, (v445 & v633) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v635 = v_sitof32x4(v634);
            v636 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v635, v_fmuladd32x4(v635, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v632)));
            v637 = v_fmul32x4(v636, v636);
            v638 = v_fmuladd32x4(v_fmul32x4(v637, v636), v_fmuladd32x4(v637, v_fmuladd32x4(v637, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v636);
            v639 = v_fmuladd32x4(v637, v_fmuladd32x4(v637, v_fmuladd32x4(v637, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v640 = v627 & v634;
            v641 = v_select32x4(v_eq32x4(v640, 0), v638, v639);
            v642 = v_select32x4(v_sub32x4(0, v640), v638, v639);
            v643 = v445 ^ v641;
            v644 = (uint32_t)v631;
            v645 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v634 & u128(0x200000002, 0x200000002), 0), v641, v643), v602), v_select32x4(v_eq32x4(v_sub32x4(v634, v_eq32x4(v643, v643)) & u128(0x200000002, 0x200000002), 0), v642, v445 ^ v642), 0, 1, 2, 7);
            v646 = v445 ^ v645;
            v647 = v_shuffle32x4(v646, v645, 0, 5, 2, 7);
            v648 = v_shuffle32x4(v646, v645, 4, 1, 2, 7);
            v649 = *(uint128_t *)&local_538[32];
            v650 = v_fmuladd32x4(v_shuffle32x4(v631, v631, 2, 2, 6, 6), v_shuffle32x4(v648, v648, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v631, v631, 1, 1, 5, 5), v_shuffle64x2(v645, v646, 1, 2), v_fmuladd32x4(v_shuffle32x4(v644, v644, 0, 0, 0, 0), v_shuffle32x4(v647, v647, 3, 2, 5, 4), v_fmul32x4(v645, v_shuffle32x4(v631, v631, 3, 3, 7, 7)))));
            v651 = v_fmul32x4(v650, v649);
            *(uint128_t *)&local_478[32] = v650;
            v652 = v_fadd32x4(v_shuffle32x4(v651, v651, 0, 2, 4, 6), v_shuffle32x4(v651, v651, 1, 3, 5, 7));
            v653 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v652, v652, 0, 2, 4, 6), v_shuffle32x4(v652, v652, 1, 3, 5, 7)), 0), v445 ^ v650, v650);
            v654 = v_fmul32x4(v653, v649);
            v655 = v_fadd32x4(v_shuffle32x4(v654, v654, 0, 2, 4, 6), v_shuffle32x4(v654, v654, 1, 3, 5, 7));
            v656 = v_fadd32x4(v_shuffle32x4(v655, v655, 0, 2, 4, 6), v_shuffle32x4(v655, v655, 1, 3, 5, 7));
            v657 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v656), v656, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v658 = rsqrtps(v657);
            v659 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v657) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v658, v658), v657), u128(0x3f0000003f000000, 0x3f0000003f000000)), v658, v658), v657);
            v660 = rcpps(v656);
            v661 = v_fmul32x4(v659, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v656, v660, u128(0xbf800000bf800000, 0xbf800000bf800000))), v660, v660));
            v662 = rcpps(v661);
            v663 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v485 & v661);
            v664 = v_select32x4(v663, v_fmuladd32x4(v_fmuladd32x4(v661, v662, u128(0xbf800000bf800000, 0xbf800000bf800000)), v662, v_fneg32x4(v662)), v661);
            v665 = v_fmul32x4(v664, v664);
            v666 = v_fmul32x4(v665, v665);
            v667 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v666, v666), v664), v_fmuladd32x4(v665, v_fmuladd32x4(v665, v_fmuladd32x4(v665, v_fmuladd32x4(v665, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v665, v664), v_fmuladd32x4(v665, v_fmuladd32x4(v665, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v663 & ((v445 & v661) | *(uint128_u *)&local_418[224]), v664)));
            v668 = v445 ^ v659;
            v669 = v445 ^ v656;
            v670 = v_select32x4(v_fcmp_oeq32x4(v669, v656), v_select32x4(v_fcmp_olt32x4(v668, v659), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v656, v669), v_fadd32x4(v667, v_select32x4(v_fcmp_olt32x4(v659, v668), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v667));
            v671 = v_fround_rne32x4(v_fmul32x4(v670, u128(0x3e22f9833e22f983, 0x3e22f9833e22f983)));
            v672 = v_fmuladd32x4(v671, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v670));
            v673 = v_fmul32x4(v672, v672);
            v674 = v_fmuladd32x4(v673, v_fmuladd32x4(v673, v_fmuladd32x4(v673, v_fmuladd32x4(v673, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v675 = rcpps(v659);
            v676 = v_fmul32x4(v_select32x4(v_eq32x4(v627 & v_ftosi_rtz32x4(v671), 0), v_fmul32x4(v674, v672), v_fmuladd32x4(v_fneg32x4(v672), v674, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v659, v675, u128(0xbf800000bf800000, 0xbf800000bf800000))), v675, v675));
            v677 = (uint32_t)v676;
            v678 = v_fmuladd32x4(v653, v_shuffle32x4(v676, v676, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v677, v677, 0, 0, 0, 0), v649));
            v679 = v_fmul32x4(v678, v678);
            v680 = v_fadd32x4(v_shuffle32x4(v679, v679, 0, 2, 4, 6), v_shuffle32x4(v679, v679, 1, 3, 5, 7));
            v681 = v_fadd32x4(v_shuffle32x4(v680, v680, 0, 2, 4, 6), v_shuffle32x4(v680, v680, 1, 3, 5, 7));
            v682 = rsqrtps(v681);
            v683 = v_select32x4(v_fcmp_oeq32x4(v659, v668), v649, v_fmul32x4(v678, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v682, v682), v681), u128(0x3f0000003f000000, 0x3f0000003f000000)), v682, v682)));
            if (v135 == 3 || (a1->f0x33c_8 & 4) == 0) {
                *(uint128_t *)&local_538[32] = v683;
            } else {
                v684 = (struct s_141343060_0 *)local_630;
                sub_141343060(v684, local_478, ((struct s_14007c4d0_32 *)(local_5b8)), local_498, ((uint64_t)(local_4c8)), ((uint64_t)(local_5e8)));
                v685 = *(uint128_t *)&local_4c8[32];
                v686 = *(uint128_t *)local_5e8;
                v687 = *(uint128_t *)&local_418[112];
                v92 = (struct s_141340990_2 *)a5;
                v148 = ((struct class_1466998a0 *)(*(ptr_u *)&local_538[80]));
                v147 = (struct s_1415768b0_37 *)a7;
                *(uint128_t *)&local_538[32] = v683;
                v688 = v_shuffle32x4(v686, v686, 1, 2, 4, 7);
                v689 = v_shuffle32x4(v685, v685, 2, 0, 5, 7);
                v690 = v_shuffle32x4(v685, v685, 1, 2, 4, 7);
                v691 = v_fneg32x4(v_shuffle32x4(v686, v686, 2, 0, 5, 7));
                v692 = v_fmuladd32x4(v691, v690, v_fmul32x4(v688, v689));
                v693 = v_fadd32x4(v692, v692);
                v694 = *(uint32_u *)&local_5e8[12];
                v695 = v_fneg32x4(v687);
                sub_141343060(v684, local_538, ((struct s_14007c4d0_32 *)(local_5b8)), local_498, ((uint64_t)(local_4c8)), ((uint64_t)(local_5e8)));
                v696 = *(uint128_t *)local_5e8;
                v697 = v_shuffle32x4(v696, v696, 1, 2, 4, 7);
                v698 = v_fneg32x4(v_shuffle32x4(v696, v696, 2, 0, 5, 7));
                v699 = v_fmuladd32x4(v698, v690, v_fmul32x4(v697, v689));
                v700 = v_fadd32x4(v699, v699);
                v701 = *(uint32_u *)&local_5e8[12];
                sub_1415d4170(((struct class_146699020 *)(v148)), &local_298);
                v702 = *(uint128_t *)&local_5b8[48];
                v703 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v691, v_shuffle32x4(v693, v693, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v693, v693, 2, 0, 5, 7), v688)), v_fmuladd32x4(v693, v_shuffle32x4(v694, v694, 0, 0, 0, 0), v695)), local_298), 0, 0, 1, 2, 7);
                v704 = v_fadd32x4(v_shuffle32x4(v703, v703, 0, 2, 4, 6), v_shuffle32x4(v703, v703, 1, 3, 5, 7));
                v705 = v_fadd32x4(v_shuffle32x4(v704, v704, 0, 2, 4, 6), v_shuffle32x4(v704, v704, 1, 3, 5, 7));
                v706 = v702 & v705;
                v707 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v706);
                v708 = v_fmul32x4(v705, v705);
                v709 = v_fmuladd32x4(v_fmul32x4(v708, v708), v_fmuladd32x4(v706, v_fmuladd32x4(v706, v_fmuladd32x4(v706, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v706, v_fmuladd32x4(v706, v_fmuladd32x4(v706, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v710 = rsqrtps(v707);
                v711 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v707) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v710, v710), v707), u128(0x3f0000003f000000, 0x3f0000003f000000)), v710, v710), v707);
                sub_1415d4170(((struct class_146699020 *)(v148)), &local_2a8);
                v712 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v698, v_shuffle32x4(v700, v700, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v700, v700, 2, 0, 5, 7), v697)), v_fmuladd32x4(v700, v_shuffle32x4(v701, v701, 0, 0, 0, 0), v695)), local_2a8), 0, 0, 1, 2, 7);
                v713 = v_fadd32x4(v_shuffle32x4(v712, v712, 0, 2, 4, 6), v_shuffle32x4(v712, v712, 1, 3, 5, 7));
                v714 = v_fadd32x4(v_shuffle32x4(v713, v713, 0, 2, 4, 6), v_shuffle32x4(v713, v713, 1, 3, 5, 7));
                v715 = v702 & v714;
                v716 = v_fmul32x4(v714, v714);
                v717 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v715);
                v718 = v_fmuladd32x4(v_fmul32x4(v716, v716), v_fmuladd32x4(v715, v_fmuladd32x4(v715, v_fmuladd32x4(v715, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v715, v_fmuladd32x4(v715, v_fmuladd32x4(v715, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v719 = rsqrtps(v717);
                v720 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v717) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v719, v719), v717), u128(0x3f0000003f000000, 0x3f0000003f000000)), v719, v719), v717);
                v721 = v_fadd32x4(v_fsub32x4(u128(0x3e860a923e860a92, 0x3e860a923e860a92), v_select32x4(v705, v_fmuladd32x4(v_fneg32x4(v709), v711, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v709, v711))), v_select32x4(v714, v_fmuladd32x4(v_fneg32x4(v718), v720, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v718, v720)));
                if ((v_fcmp_uge32x4(0, v721) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v286 = local_632;
                } else {
                    sub_1415d4170(((struct class_146699020 *)(v148)), &local_2b8);
                    v286 = local_632;
                    v722 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a13, *(uint128_u *)&local_418[144]), local_2b8), 0, 0, 1, 2, 7);
                    v723 = v_fadd32x4(v_shuffle32x4(v722, v722, 0, 2, 4, 6), v_shuffle32x4(v722, v722, 1, 3, 5, 7));
                    v724 = rcpps(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
                    v725 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v724), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), u128(0x3f8000003f800000, 0x3f8000003f800000)), v724, v724), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v723, v723, 0, 2, 4, 6), v_shuffle32x4(v723, v723, 1, 3, 5, 7)), u128(0x3e8000003e800000, 0x3e8000003e800000))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    if ((v_fcmp_uge32x4(0, v725) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v726 = v_fmul32x4(v721, v725);
                        v727 = v_fmul32x4(v726, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v728 = v_ftosi_rtz32x4(v_fadd32x4(v727, (v727 & local_608) | *(uint128_u *)&local_578[48]));
                        v729 = v_sitof32x4(v728);
                        v730 = v_fmuladd32x4(v729, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v729, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v726, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                        v731 = v_fmul32x4(v730, v730);
                        v732 = v_fmuladd32x4(v731, v_fmuladd32x4(v731, v_fmuladd32x4(v731, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v733 = *(uint128_t *)&local_5b8[32];
                        v734 = v_fmuladd32x4(v_fmul32x4(v731, v730), v_fmuladd32x4(v731, v_fmuladd32x4(v731, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v730);
                        v735 = v728 & *(uint128_u *)local_628;
                        v736 = v_select32x4(v_eq32x4(v735, 0), v734, v732);
                        v737 = v_select32x4(v_sub32x4(0, v735), v734, v732);
                        v738 = (uint32_t)v683;
                        v739 = v_select32x4(v_eq32x4(v_sub32x4(v728, v_eq32x4(v734, v734)) & v733, 0), v737, v737 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v740 = v_shuffle32x4(v_select32x4(v_eq32x4(v728 & v733, 0), v736, v736 ^ u128(0x8000000080000000, 0x8000000080000000)), v739, 0, 4, 1, 5);
                        v741 = v_shuffle32x4(v740, 0, 4, 5, 2, 3);
                        v742 = v741 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v743 = v_shuffle32x4(v742, v739, 0, -1, 2, 5);
                        v744 = v_shuffle32x4(v742, v739, -1, 1, 2, 5);
                        v745 = v_fmuladd32x4(v_shuffle32x4(v683, v683, 2, 2, 6, 6), v_shuffle32x4(v744, v744, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v683, v683, 1, 1, 5, 5), v_shuffle64x2(v740, u128(0x8000000080000000, 0x8000000080000000), 1, 2), v_fmuladd32x4(v_shuffle32x4(v738, v738, 0, 0, 0, 0), v_shuffle32x4(v743, v743, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v683, v683, 3, 3, 7, 7), v741))));
                        *(uint128_t *)&local_538[32] = v745;
                    }
                }
            }
        }
        v91 = local_60c;
        sub_141340990(((struct class_146699e40 *)(v148)), ((struct s_14133ea40_1 *)(local_630)), v92, ((void *)(*(uint64_u *)&local_538[96])), v91, ((uint64_t)(((char *)((void *)a1)) + 544)), ((uint64_t)(local_538)));
    }
    *(uint64_u *)local_448 = 0;
    *(uint64_u *)&local_448[8] = 0x3f80000000000000;
    *(uint64_u *)&local_448[16] = 0;
    *(uint64_u *)&local_448[24] = 0x3f80000000000000;
    *(uint64_u *)&local_448[32] = 0;
    *(uint64_u *)&local_448[40] = 0x3f80000000000000;
    if (v286 != 0) {
        if (local_633 == 0) {
            v746 = a1->f0x330_32;
            if (v746 <= 1 && (a1->f0x33c_8 & 0x20) == 0) {
                v747 = *(uint64_u *)&local_5e8[40] + (uint64_t)(uint32_t)(1 - v746) * 48;
                v748 = *(v256_u *)v747;
                *(v256_u *)&local_448[16] = *(v256_u *)(v747 + 16);
                *(v256_u *)local_448 = v748;
            }
        } else {
            v749 = *(ptr_u *)&local_5e8[40];
            v750 = *(v256_u *)v749;
            v751 = (void *)local_5f0;
            *(v256_u *)&local_448[16] = *(v256_u *)(((char *)(v749)) + 16);
            *(v256_u *)local_448 = v750;
            local_2c8 = *(uint128_t *)(((char *)(v751)) + 48);
            sub_141343350(local_448, ((struct s_1403bc1c0_2 *)(&local_2c8)), local_578);
            v286 = local_632;
            sub_141340990(((struct class_146699e40 *)(v148)), ((struct s_14133ea40_1 *)(local_630)), v92, ((void *)(*(uint64_u *)&local_538[96])), v91, ((uint64_t)(((char *)((void *)a1)) + 448)), ((uint64_t)(local_448)));
        }
    }
    v752 = local_630;
    *(uint64_u *)local_418 = v752;
    *(ptr_u *)&local_418[8] = local_5b8;
    v753 = (void *)a10;
    *(ptr_u *)&local_418[16] = local_498;
    *(ptr_u *)&local_418[24] = local_4c8;
    *(ptr_u *)&local_418[32] = local_5e8;
    *(ptr_u *)&local_418[40] = v147;
    *(uint64_u *)&local_418[48] = v752;
    *(ptr_u *)&local_418[56] = v148;
    *(ptr_u *)&local_418[64] = local_498;
    *(ptr_u *)&local_418[72] = local_4c8;
    *(ptr_u *)&local_418[80] = local_5e8;
    v754 = local_633 & v286;
    *(uint128_t *)&local_418[96] = *(uint128_t *)v753;
    if (v754 == 1) {
        sub_144364d30(((struct s_144364d30_0 *)(local_418)), local_578, local_448, 0.0);
    }
    if (((~local_631 | (v135 == 3)) & 1) == 0) {
        sub_144364d30(((struct s_144364d30_0 *)(local_418)), local_478, local_538, 0.025f);
    }
    v755 = a1->f0x330_32;
    if (v755 > 3) {
        return;
    }
    switch ((uint64_t)v755) {
    case 0:
        v756 = ((char *)((void *)a1)) + 208;
        v757 = ((char *)((void *)a1)) + 256;
        v758 = ((char *)((void *)a1)) + 304;
        if (v286 == 0) {
            v759 = *(v256_u *)local_578;
            *(v256_u *)(((char *)((void *)a1)) + 224) = *(v256_u *)&local_578[16];
            *(v256_u *)v756 = v759;
            goto L_b106;
        }
        v760 = *(v256_u *)local_448;
        *(v256_u *)(((char *)((void *)a1)) + 224) = *(v256_u *)&local_448[16];
        *(v256_u *)v756 = v760;
        v761 = *(v256_u *)local_578;
        v762 = *(v256_u *)&local_578[16];
        v763 = trunc128_256(v762);
        v764 = extract128_256(v762, 128);
        v765 = trunc128_256(v761);
        v766 = extract128_256(v761, 128);
        v767 = ((char *)((void *)a1)) + 352;
        break;
    case 1:
        v757 = ((char *)((void *)a1)) + 208;
        v758 = ((char *)((void *)a1)) + 256;
        if (v286 == 0) goto L_b106;
        v768 = *(v256_u *)local_578;
        v769 = *(v256_u *)&local_578[16];
        v763 = trunc128_256(v769);
        v764 = extract128_256(v769, 128);
        v765 = trunc128_256(v768);
        v766 = extract128_256(v768, 128);
        v767 = ((char *)((void *)a1)) + 304;
        break;
    case 2:
        v770 = *(v256_u *)local_538;
        *(v256_u *)(((char *)((void *)a1)) + 224) = *(v256_u *)&local_538[16];
        *(v256_u *)(((char *)((void *)a1)) + 208) = v770;
        v758 = ((char *)((void *)a1)) + 256;
        goto L_b107;
    case 3:
        v758 = ((char *)((void *)a1)) + 208;
        goto L_b107;
    default:
        __unreachable();
    }
    *(v256_u *)(((char *)(v757)) + 16) = concat256_128(v764, v763);
    *(v256_u *)v757 = concat256_128(v766, v765);
    v771 = *(v256_u *)local_538;
    *(v256_u *)(((char *)(v758)) + 16) = *(v256_u *)&local_538[16];
    *(v256_u *)v758 = v771;
    v758 = v767;
    goto L_b107;
L_b106:
    v772 = *(v256_u *)local_538;
    *(v256_u *)(((char *)(v757)) + 16) = *(v256_u *)&local_538[16];
    *(v256_u *)v757 = v772;
L_b107:
    v773 = *(v256_u *)local_478;
    *(v256_u *)(((char *)(v758)) + 16) = *(v256_u *)&local_478[16];
    *(v256_u *)v758 = v773;
    return;
}
