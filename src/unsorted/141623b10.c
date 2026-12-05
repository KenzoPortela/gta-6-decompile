#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141623b10.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/140a45890.h"
#include "unsorted/140a58480.h"
#include "unsorted/140a585f0.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/1412ec740.h"
#include "unsorted/14169e930.h"
#include "unsorted/1418301c0.h"
#include "unsorted/1455db8cc.h"

void sub_141623b10(struct s_141623b10_0 *a1, struct s_141623e50_1 *a2)
{
    uint32_t v1, v2, v8, v10;
    void *v3, *v9;
    uint64_t v4, v7, v11, v12;
    uint128_t v5;
    struct s_141623b10_32 *v6;

    v1 = a1->f0x1c_32;
    v2 = a1->f0x20_32;
    if (v1 == v2) {
        return;
    }
    v3 = (void *)a1->f0x10_64;
    if (v1 == 0) {
        v4 = a1->f0x18_32;
        v5 = 0;
    } else {
        v6 = (struct s_141623b10_32 *)sub_1412eed20(a1, v1 - 1);
        v4 = a1->f0x18_32;
        v5 = (uint128_t)as_u32(v6->f0x160_f32 + v6->f0x140_f32);
        if ((*(uint8_t *)(v3 + (uint64_t)((uint32_t)(v1 + v4 - 1) % v2) * 368 + 332) & 4) != 0) {
            a1->f0x30_64 = 0;
        }
    }
    v7 = (uint64_t)(((uint32_t)v4 + v1) % v2) * 368;
    a1->f0x1c_32 = v1 + 1;
    sub_141623c80(v3 + v7, a2, v5);
    v8 = a1->f0x1c_32;
    v9 = (void *)a1->f0x10_64;
    v10 = a1->f0x78_32;
    v11 = (uint64_t)((uint32_t)(v8 + (uint64_t)a1->f0x18_32 - 1) % a1->f0x20_32) * 368;
    a1->f0x78_32 = v10 + 1;
    *(uint32_u *)(v9 + v11 + 328) = v10;
    if (v8 < 3) {
        v12 = 2;
    } else {
        v12 = 3 - (uint32_t)((*(uint8_t *)(sub_1412eed10(a1, v8 - 3) + 332) & 2) == 0);
    }
    sub_141623c40(a1, v12); return;
}

void sub_141623c40(struct s_141623c40_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x1c_32;
    v2 = v1 < a2 ? v1 : a2;
    if (v2 != 0) {
        v3 = -v2;
        do {
            sub_141624030(a1, a1->f0x1c_32 + v3);
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    return;
}

struct s_141623cc0_0 *sub_141623c80(struct s_141623cc0_0 *a1, struct s_141623e50_1 *a2, uint128_t a3)
{
    sub_141623cc0(a1);
    sub_141623e50(a1, a2, a3);
    return a1;
}

struct s_141623cc0_0 *sub_141623cc0(struct s_141623cc0_0 *a1)
{
    sub_141623d50((void *)a1 + 16, 0);
    sub_141623d30((void *)a1 + 264);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x14c_32 = 0;
    }
    return a1;
}

struct s_141623d30_0 *sub_141623d30(struct s_141623d30_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x18_32 = 0x3f800000;
    return a1;
}

struct s_141623d50_0 *sub_141623d50(struct s_141623d50_0 *a1, uint64_t a2)
{
    a1->f0x30_64 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xd4_32 = 0;
    }
    if ((uint8_t)a2 != 0) {
        sub_141623de0(a1);
    }
    return a1;
}

void sub_141623de0(struct s_141623de0_0 *a1)
{
    sub_141623e20(a1);
    a1->f0xa4_64 = v_fmin_x86_32x4(v_fmax_x86_32x4((uint128_t)a1->f0xa4_64, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

void sub_141623e20(void *a1)
{
    sub_1411b37f0(sub_141623e40(), a1); return;
}

struct class_14659e650 *sub_141623e40(void)
{
    return *(ptr_u *)&g_146cdcb40;
}

void sub_141623e50(struct s_141623e50_0 *a1, struct s_141623e50_1 *a2, float a3)
{
    struct s_141623e50_32 *v1, *v2;
    uint32_t v3;
    v256_t v4, v5, v6;

    *(uint128_t *)((void *)a1 + 336) = 0;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 16);
    v1 = (struct s_141623e50_32 *)a2->f0x20_64;
    v2 = (struct s_141623e50_32 *)a1->f0x20_64;
    if (v2 != v1) {
        if (v1 != NULL) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v2 = (struct s_141623e50_32 *)a1->f0x20_64;
        }
        if (v2 != NULL) {
            v3 = v2->f0x10_32;
            v2->f0x10_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x20_64 = (uint64_t)v1;
    }
    *(v256_u *)((void *)a1 + 40) = *(v256_u *)((void *)a2 + 40);
    a1->f0x48_64 = a2->f0x48_64;
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x58_64 = a2->f0x58_64;
    a1->f0x60_64 = a2->f0x60_64;
    v4 = *(v256_u *)((void *)a2 + 104);
    v5 = *(v256_u *)((void *)a2 + 136);
    v6 = *(v256_u *)((void *)a2 + 196);
    *(v256_u *)((void *)a1 + 168) = *(v256_u *)((void *)a2 + 168);
    *(v256_u *)((void *)a1 + 104) = v4;
    *(v256_u *)((void *)a1 + 136) = v5;
    *(v256_u *)((void *)a1 + 196) = v6;
    a1->f0xe4_32 = a2->f0xe4_32;
    a1->f0xf0_64 = a2->f0xf0_64;
    a1->f0xf8_64 = a2->f0xf8_64;
    a1->f0x100_64 = a2->f0x100_64;
    a1->f0x108_64 = a2->f0x108_64;
    a1->f0x110_64 = a2->f0x110_64;
    a1->f0x118_64 = a2->f0x118_64;
    a1->f0x120_64 = a2->f0x120_64;
    a1->f0x128_64 = a2->f0x128_64;
    a1->f0x130_32 = a2->f0x130_32;
    *(uint128_u *)((void *)a1 + 308) = *(uint128_u *)((void *)a2 + 308);
    a1->f0x144_64 = a2->f0x144_64;
    a1->f0x14c_32 = a2->f0x14c_32;
    a1->f0x160_32 = as_u32(a3);
    a1->f0x164_8 = 0;
    return;
}

void sub_141624030(struct s_141624030_0 *a1, uint32_t a2)
{
    float v1, v32, v41, v42, v43, v73, v99, v137, v177, v186, v187, v217;
    uint128_t v2, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v40, v44, v45, v46, v47, v48, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v72,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v95, v96, v97, v98, v100, v101, v102, v103, v104, v105, v106, v107, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v135, v136, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v178, v179, v180, v181, v182, v183,
        v184, v185, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v204, v205, v206, v207, v208, v209, v210, v211, v214, v215, v216, v218, v219, v220, v221,
        v222, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v251, v252, v253, v254, v255,
        v256, v257, v258, v259, v260, v261, v262;
    void *v3;
    uint32_t v4, v5, v6, v39, v94, v213;
    struct s_141624030_34 *v7;
    uint8_t v9;
    struct s_141624030_36 *v11;
    struct s_141624030_37 *v12;
    struct s_141624030_35 *v49;
    uint64_t v70, v108, v134, v250;
    struct s_141625190_3 *v109;
    struct s_141624030_39 *v110;
    struct s_141624030_40 *v111;
    struct s_141624030_38 *v156;
    struct s_141624030_32 *v188;
    bool v212;
    struct s_141624030_33 *v223;
    uint8_t local_108[48];

    v1 = a1->f0x68_f32;
    v2 = a1->f0x6c_32;
    v3 = (void *)(a1->f0x10_64 + (uint64_t)((a1->f0x18_32 + a2) % a1->f0x20_32) * 368);
    v4 = *(uint32_u *)(v3 + 332);
    if (((uint8_t)v4 & 2) != 0) {
        v5 = a1->f0x1c_32;
        v6 = a2 + 1;
        if (v6 == v5) goto L_141624d22;
        v7 = (struct s_141624030_34 *)sub_1412eed10(a1, v6);
        if (a2 == 0) {
            if (v5 == 2) {
                sub_141625190(v1, v2, local_108, 0, v3, v7);
                v8 = *(uint128_t *)local_108;
                v9 = 0;
                v10 = v8;
                goto L_b5;
            }
            v11 = (struct s_141624030_36 *)sub_1412eed10(a1, 0);
            v12 = (struct s_141624030_37 *)sub_1412eed10(a1, 2);
            v13 = v11->f0x6c_32;
            v14 = (uint128_t)as_u32(v11->f0x6c_f32 * 0.63661975f);
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, v16));
            v18 = v_sitof32x4(v17);
            v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v13, v13, 0, 0, 0, 0)));
            v20 = v_fmul32x4(v19, v19);
            v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
            v22 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v23 = v17 & u128(0x100000001, 0x100000001);
            v24 = v_select32x4(v_eq32x4(v23, 0), v21, v22);
            v25 = v_select32x4(v_sub32x4(0, v23), v21, v22);
            v26 = v12->f0xf0_64;
            v27 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
            v28 = *(uint128_t *)((void *)v11 + 240);
            v29 = (uint64_t)v28;
            v30 = -(v11->f0x14c_32 & 1);
            v31 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 7), v_fsub32x4(v_shuffle64x2(v26, v26, 0, 0), v_shuffle64x2(v29, v29, 0, 0)));
            v32 = as_f32((uint32_t)*(uint128_u *)&a1->f0x6c_32);
            v33 = v11->f0x104_32;
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v35 = v11->f0x100_32;
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = v_shuffle32x4(v34, v36 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v38 = v7->f0x100_32;
            v39 = v7->f0x104_32;
            v40 = v_shuffle32x4(*(uint128_t *)&v7->f0x100_32, v38, 0, 1, 4, 4);
            if (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) != 0) {
                v41 = -0.5f;
                v42 = v32 * v11->f0xac_f32;
                v43 = v32 * v7->f0xac_f32;
            } else {
                v41 = -0.5f;
                v42 = v32 * v11->f0xa8_f32;
                v43 = v32 * v7->f0xa8_f32;
            }
            v44 = (uint128_t)as_u32((v41 + v11->f0xb0_f32) * v1);
            v45 = v_shuffle32x4(v_shuffle32x4((uint128_t)v39, (uint128_t)v39, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v46 = -(v7->f0x14c_32 & 1);
            v47 = v7->f0xf8_64;
            v48 = (uint128_t)as_u32((v41 + v7->f0xb0_f32) * v1);
            v8 = v_fmuladd32x4(v_shuffle32x4(v36, v34, 0, 5, 2, 3), v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v37 ^ u128(0x8000000080000000, 0x8000000080000000), v37), v_shuffle32x4(v28, v28, 2, 3, 6, 6)));
            v10 = v_fmuladd32x4(v40, v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v45 ^ u128(0x8000000080000000, 0x8000000080000000), v45), v_shuffle32x4(v47, v47, 0, 1, 4, 4)));
            v9 = 0;
            goto L_b5;
        }
        v49 = (struct s_141624030_35 *)sub_1412eed20(a1, a2 - 1);
        v50 = v49->f0x6c_32;
        v51 = (uint128_t)as_u32(v49->f0x6c_f32 * 0.63661975f);
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v53 = (v52 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v54 = v_ftosi_rtz32x4(v_fadd32x4(v52, v53));
        v55 = v_sitof32x4(v54);
        v56 = v_fmuladd32x4(v55, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v55, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v50, v50, 0, 0, 0, 0)));
        v57 = v_fmul32x4(v56, v56);
        v58 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v59 = v_fmuladd32x4(v_fmul32x4(v57, v56), v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v56);
        v60 = v54 & u128(0x100000001, 0x100000001);
        v61 = v_select32x4(v_eq32x4(v60, 0), v59, v58);
        v62 = v_select32x4(v_sub32x4(0, v60), v59, v58);
        v63 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v54, v_eq32x4(v53, v53)) & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v54 & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
        v64 = (uint64_t)v_fsub32x4((uint128_t)*(uint64_u *)(v3 + 240), *(uint128_u *)((void *)v49 + 240));
        v65 = v_fmul32x4(v_shuffle32x4(v63, v63, 0, 2, 5, 7), v_shuffle64x2(v64, v64, 0, 0));
        sub_141625190(v1, v2, local_108, v49, v3, v7);
        v66 = *(uint32_u *)(v3 + 256);
        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
        v68 = *(uint32_u *)(v3 + 260);
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v70 = (uint64_t)v49 + ((uint64_t)((uint32_t)v49->f0x164_8 ^ 1) << 3) + 336;
        v71 = v_shuffle32x4((uint128_t)*(uint64_u *)v70, (uint128_t)*(uint32_u *)v70, 0, 1, 4, 4);
        v72 = v_shuffle32x4(v67, v69, 0, 5, 2, 3);
        v73 = as_f32((uint32_t)*(uint128_u *)&a1->f0x6c_32);
        v74 = v_shuffle32x4(v69, v67 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        v75 = -(v4 & 1);
        v76 = (uint128_t)as_u32((*(float_u *)(v3 + 176) + -0.5f) * v1);
        v77 = *(uint64_u *)(v3 + 248);
        v78 = v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v74 ^ u128(0x8000000080000000, 0x8000000080000000), v74), v_shuffle32x4(v77, v77, 0, 1, 4, 4));
        if (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) != 0) {
            v79 = (uint128_t)as_u32(v73 * *(float_u *)(v3 + 172));
            v8 = v_fmuladd32x4(v72, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v78);
            v80 = v_fmul32x4(v_fsub32x4(v8, v71), v72);
            v81 = (uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(v82, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v83 = (uint128_t)as_u32(v73 * *(float_u *)(v3 + 168));
                v84 = v_fneg32x4(v72);
                v85 = v_fmul32x4(v_fadd32x4(v8, v_fmuladd32x4(v84, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fneg32x4(v78))), v72);
                v86 = (uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v8 = v_fmuladd32x4(v84, v_fmax_x86_32x4(v82, v_shuffle32x4(v86, v86, 0, 0, 0, 0)), v8);
            }
        } else {
            v87 = (uint128_t)as_u32(v73 * *(float_u *)(v3 + 168));
            v8 = v_fmuladd32x4(v72, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v78);
            v88 = v_fmul32x4(v_fsub32x4(v71, v8), v72);
            v89 = (uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(v90, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v91 = (uint128_t)as_u32(v73 * *(float_u *)(v3 + 172));
                v92 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v72, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v78), v8), v72);
                v93 = (uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v8 = v_fmuladd32x4(v72, v_fmax_x86_32x4(v90, v_shuffle32x4(v93, v93, 0, 0, 0, 0)), v8);
            }
        }
        v10 = *(uint128_t *)local_108;
    } else if (((uint8_t)v4 & 4) != 0) {
        v94 = a2 + 1;
        if (v94 == a1->f0x1c_32) {
            if (a2 == 0) {
                v95 = *(uint32_u *)(v3 + 256);
                v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                v97 = *(uint32_u *)(v3 + 260);
                v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
                v99 = a1->f0x6c_f32;
                v100 = v_shuffle32x4(v96, v98, 0, 5, 2, 3);
                v101 = (uint128_t)as_u32(v99 * *(float_u *)(v3 + 172));
                v102 = (uint128_t)as_u32(v99 * *(float_u *)(v3 + 168));
                v103 = (uint128_t)as_u32((*(float_u *)(v3 + 176) + -0.5f) * v1);
                v104 = v_shuffle32x4(v98, v96 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
                v105 = -(v4 & 1);
                v106 = *(uint64_u *)(v3 + 248);
                v107 = v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v104 ^ u128(0x8000000080000000, 0x8000000080000000), v104), v_shuffle32x4(v106, v106, 0, 1, 4, 4));
                v8 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v100, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v107), v_fmuladd32x4(v100, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v107)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v9 = 0;
                v10 = v8;
                goto L_b5;
            }
            v108 = sub_1412eed10(a1, a2 - 1);
            if (a2 < 3) {
                v109 = NULL;
            } else {
                v109 = (struct s_141625190_3 *)sub_1412eed10(a1, a2 - 2);
            }
            sub_141625190(v1, v2, local_108, v109, v108, v3);
            v8 = *(uint128_t *)local_108;
            v9 = 0;
            v10 = v8;
            goto L_b5;
        }
        v110 = (struct s_141624030_39 *)sub_1412eed20(a1, a2 - 1);
        v111 = (struct s_141624030_40 *)sub_1412eed10(a1, v94);
        v112 = v110->f0x6c_32;
        v113 = (uint128_t)as_u32(v110->f0x6c_f32 * 0.63661975f);
        v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
        v115 = (v114 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v116 = v_ftosi_rtz32x4(v_fadd32x4(v114, v115));
        v117 = v_sitof32x4(v116);
        v118 = v116 & u128(0x100000001, 0x100000001);
        v119 = v_fmuladd32x4(v117, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v117, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v112, v112, 0, 0, 0, 0)));
        v120 = v_fmul32x4(v119, v119);
        v121 = v_fmuladd32x4(v_fmul32x4(v120, v119), v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v119);
        v122 = v_fmuladd32x4(v120, v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v123 = v_select32x4(v_eq32x4(v118, 0), v121, v122);
        v124 = v_select32x4(v_sub32x4(0, v118), v121, v122);
        v125 = *(uint32_u *)(v3 + 260);
        v126 = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
        v127 = v111->f0xf0_64;
        v128 = *(uint32_u *)(v3 + 256);
        v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
        v130 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v116, v_eq32x4(v115, v115)) & u128(0x200000002, 0x200000002), 0), v124, v124 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v116 & u128(0x200000002, 0x200000002), 0), v123, v123 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
        v131 = v110->f0xf0_64;
        v132 = (uint128_t)as_u32((*(float_u *)(v3 + 176) + -0.5f) * v1);
        v133 = v_fmul32x4(v_shuffle32x4(v130, v130, 0, 2, 5, 7), v_fsub32x4(v_shuffle64x2(v127, v127, 0, 0), v_shuffle64x2(v131, v131, 0, 0)));
        v134 = (uint64_t)v110 + ((uint64_t)((uint32_t)v110->f0x164_8 ^ 1) << 3) + 336;
        v135 = v_shuffle32x4((uint128_t)*(uint64_u *)v134, (uint128_t)*(uint32_u *)v134, 0, 1, 4, 4);
        v136 = v_shuffle32x4(v129, v126, 0, 5, 2, 3);
        v137 = as_f32((uint32_t)*(uint128_u *)&a1->f0x6c_32);
        v138 = v_shuffle32x4(v126, v129 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        v139 = -(v4 & 1);
        v140 = *(uint64_u *)(v3 + 248);
        v141 = v_fmuladd32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v138 ^ u128(0x8000000080000000, 0x8000000080000000), v138), v_shuffle32x4(v140, v140, 0, 1, 4, 4));
        if (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7))) != 0) {
            v142 = (uint128_t)as_u32(v137 * *(float_u *)(v3 + 172));
            v8 = v_fmuladd32x4(v136, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v141);
            v143 = v_fmul32x4(v_fsub32x4(v8, v135), v136);
            v144 = (uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            v145 = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
            v146 = (uint128_t)as_u32(v137 * *(float_u *)(v3 + 168));
            v10 = v_fmuladd32x4(v136, v_shuffle32x4(v146, v146, 0, 0, 0, 0), v141);
            if ((v_fcmp_uge32x4(v145, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v147 = v_fmul32x4(v_fsub32x4(v8, v10), v136);
                v148 = (uint32_t)v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                v8 = v_fmuladd32x4(v_fneg32x4(v136), v_fmax_x86_32x4(v145, v_shuffle32x4(v148, v148, 0, 0, 0, 0)), v8);
            }
        } else {
            v149 = (uint128_t)as_u32(v137 * *(float_u *)(v3 + 168));
            v8 = v_fmuladd32x4(v136, v_shuffle32x4(v149, v149, 0, 0, 0, 0), v141);
            v150 = v_fmul32x4(v_fsub32x4(v135, v8), v136);
            v151 = (uint32_t)v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
            v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
            v153 = (uint128_t)as_u32(v137 * *(float_u *)(v3 + 172));
            v10 = v_fmuladd32x4(v136, v_shuffle32x4(v153, v153, 0, 0, 0, 0), v141);
            if ((v_fcmp_uge32x4(v152, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v154 = v_fmul32x4(v_fsub32x4(v10, v8), v136);
                v155 = (uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                v8 = v_fmuladd32x4(v136, v_fmax_x86_32x4(v152, v_shuffle32x4(v155, v155, 0, 0, 0, 0)), v8);
            }
        }
    } else if (a2 == 0) {
        if (a1->f0x1c_32 < 2) goto L_141624d22;
        v156 = (struct s_141624030_38 *)sub_1412eed10(a1, 1);
        v157 = *(uint32_u *)(v3 + 108);
        v158 = v_shuffle32x4(v157, v157, 0, 0, 0, 0);
        v159 = (uint128_t)as_u32(as_f32((uint32_t)v158) * 0.63661975f);
        v160 = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
        v161 = (v160 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v162 = v_ftosi_rtz32x4(v_fadd32x4(v160, v161));
        v163 = v_sitof32x4(v162);
        v164 = v_fmuladd32x4(v163, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v163, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v158));
        v165 = v_fmul32x4(v164, v164);
        v166 = v_fmuladd32x4(v_fmul32x4(v165, v164), v_fmuladd32x4(v165, v_fmuladd32x4(v165, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v164);
        v167 = v_fmuladd32x4(v165, v_fmuladd32x4(v165, v_fmuladd32x4(v165, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v168 = v162 & u128(0x100000001, 0x100000001);
        v169 = v_select32x4(v_eq32x4(v168, 0), v166, v167);
        v170 = v_select32x4(v_sub32x4(0, v168), v166, v167);
        v171 = *(uint64_u *)(v3 + 240);
        v172 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v162, v_eq32x4(v161, v161)) & u128(0x200000002, 0x200000002), 0), v170, v170 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v162 & u128(0x200000002, 0x200000002), 0), v169, v169 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
        v173 = v156->f0xf0_64;
        v174 = *(uint32_u *)(v3 + 256);
        v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
        v176 = v_fmul32x4(v_shuffle32x4(v172, v172, 0, 2, 5, 7), v_fsub32x4(v_shuffle64x2(v173, v173, 0, 0), v_shuffle64x2(v171, v171, 0, 0)));
        v177 = as_f32((uint32_t)*(uint128_u *)&a1->f0x6c_32);
        v178 = (uint128_t)as_u32((*(float_u *)(v3 + 176) + -0.5f) * v1);
        v179 = *(uint32_u *)(v3 + 260);
        v180 = v_shuffle32x4(v179, v179, 0, 0, 0, 0);
        v181 = v_shuffle32x4(v175, v180, 0, 5, 2, 3);
        v182 = v_shuffle32x4(v180, v175 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        v183 = -(v4 & 1);
        v184 = *(uint64_u *)(v3 + 248);
        v185 = v_fmuladd32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v182 ^ u128(0x8000000080000000, 0x8000000080000000), v182), v_shuffle32x4(v184, v184, 0, 1, 4, 4));
        if (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7))) != 0) {
            v186 = v177 * *(float_u *)(v3 + 172);
            v187 = v177 * *(float_u *)(v3 + 168);
        } else {
            v186 = v177 * *(float_u *)(v3 + 168);
            v187 = v177 * *(float_u *)(v3 + 172);
        }
        v8 = v_fmuladd32x4(v181, v_shuffle32x4((uint128_t)as_u32(v186), (uint128_t)as_u32(v186), 0, 0, 0, 0), v185);
        v10 = v_fmuladd32x4(v181, v_shuffle32x4((uint128_t)as_u32(v187), (uint128_t)as_u32(v187), 0, 0, 0, 0), v185);
    } else {
        v188 = (struct s_141624030_32 *)sub_1412eed20(a1, a2 - 1);
        v189 = v188->f0x6c_32;
        v190 = (uint128_t)as_u32(v188->f0x6c_f32 * 0.63661975f);
        v191 = v_shuffle32x4(v190, v190, 0, 0, 0, 0);
        v192 = v_ftosi_rtz32x4(v_fadd32x4(v191, (v191 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v193 = v_sitof32x4(v192);
        v194 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v193, v_fmuladd32x4(v193, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v189, v189, 0, 0, 0, 0)));
        v195 = v_fmul32x4(v194, v194);
        v196 = v_fmuladd32x4(v_fmul32x4(v195, v194), v_fmuladd32x4(v195, v_fmuladd32x4(v195, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v194);
        v197 = v_eq32x4(v192 & u128(0x200000002, 0x200000002), 0);
        v198 = v_fmuladd32x4(v195, v_fmuladd32x4(v195, v_fmuladd32x4(v195, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint64_u *)&local_108[32] = 0x100000001;
        *(uint64_u *)&local_108[40] = 0x100000001;
        v199 = v192 & u128(0x100000001, 0x100000001);
        v200 = v_select32x4(v_eq32x4(v199, 0), v196, v198);
        v201 = v_select32x4(v_sub32x4(0, v199), v196, v198);
        v202 = v188->f0xf0_64;
        v203 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v192, v_eq32x4(v197, v197)) & u128(0x200000002, 0x200000002), 0), v201, v201 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v197, v200, v200 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
        v204 = *(uint64_u *)(v3 + 240);
        v205 = v_shuffle64x2(v204, v204, 0, 0);
        *(uint128_t *)&local_108[16] = v205;
        v206 = v_fmul32x4(v_shuffle32x4(v203, v203, 0, 2, 5, 7), v_fsub32x4(v205, v_shuffle64x2(v202, v202, 0, 0)));
        v207 = *(uint32_u *)(v3 + 260);
        v208 = v_shuffle32x4(v207, v207, 0, 0, 0, 0);
        v209 = v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7)));
        v210 = *(uint32_u *)(v3 + 256);
        v211 = v_shuffle32x4(v210, v210, 0, 0, 0, 0);
        v212 = v209 != 0;
        v213 = a2 + 1;
        v214 = -(v4 & 1);
        v215 = v_shuffle32x4(v211, v208, 0, 5, 2, 3);
        v216 = v_shuffle32x4(v208, v211 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        v217 = a1->f0x6c_f32;
        v218 = *(uint64_u *)(v3 + 248);
        v219 = (uint128_t)as_u32((*(float_u *)(v3 + 176) + -0.5f) * v1);
        v220 = v_fmuladd32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v214, v214, 0, 0, 0, 0), v216 ^ u128(0x8000000080000000, 0x8000000080000000), v216), v_shuffle32x4(v218, v218, 0, 1, 4, 4));
        v221 = (uint128_t)as_u32(v217 * *(float_u *)(v3 + ((uint64_t)v212 << 2) + 168));
        v222 = (uint128_t)as_u32(v217 * *(float_u *)(v3 + ((uint64_t)(v209 == 0) << 2) + 168));
        v8 = v_fmuladd32x4(v215, v_shuffle32x4(v221, v221, 0, 0, 0, 0), v220);
        v10 = v_fmuladd32x4(v215, v_shuffle32x4(v222, v222, 0, 0, 0, 0), v220);
        if (v213 != a1->f0x1c_32) {
            v223 = (struct s_141624030_33 *)sub_1412eed10(a1, v213);
            v224 = *(uint32_u *)(v3 + 108);
            v225 = v_shuffle32x4(v224, v224, 0, 0, 0, 0);
            v226 = (uint128_t)as_u32(as_f32((uint32_t)v225) * 0.63661975f);
            v227 = v_shuffle32x4(v226, v226, 0, 0, 0, 0);
            v228 = v_ftosi_rtz32x4(v_fadd32x4(v227, (v227 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v229 = v_sitof32x4(v228);
            v230 = v_fmuladd32x4(v229, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v229, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v225));
            v231 = v_fmul32x4(v230, v230);
            v232 = v_fmuladd32x4(v231, v_fmuladd32x4(v231, v_fmuladd32x4(v231, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v233 = v_fmuladd32x4(v_fmul32x4(v230, v231), v_fmuladd32x4(v231, v_fmuladd32x4(v231, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v230);
            v234 = v228 & *(uint128_u *)&local_108[32];
            v235 = v_select32x4(v_eq32x4(v234, 0), v233, v232);
            v236 = v_select32x4(v_sub32x4(0, v234), v233, v232);
            v237 = v223->f0xf0_64;
            v238 = *(uint64_u *)&local_108[16];
            v239 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v228, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v236, v236 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v228 & u128(0x200000002, 0x200000002), 0), v235, v235 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
            v240 = v_fmul32x4(v_shuffle32x4(v239, v239, 0, 2, 5, 7), v_fsub32x4(v_shuffle64x2(v237, v237, 0, 0), v_shuffle64x2(v238, v238, 0, 0)));
            v9 = (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7))) != 0) ^ v212;
            goto L_b5;
        }
    }
    v9 = 0;
    goto L_b5;
L_141624d22:
    v241 = *(uint32_u *)(v3 + 256);
    v242 = v_shuffle32x4(v241, v241, 0, 0, 0, 0);
    v243 = *(uint32_u *)(v3 + 260);
    v244 = v_shuffle32x4(v243, v243, 0, 0, 0, 0);
    v245 = v_shuffle32x4(v244, v242 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v246 = (uint128_t)as_u32(a1->f0x6c_f32 * *(float_u *)(v3 + 172));
    v247 = -(v4 & 1);
    v248 = *(uint64_u *)(v3 + 248);
    v249 = (uint128_t)as_u32((*(float_u *)(v3 + 176) + -0.5f) * v1);
    v8 = v_fmuladd32x4(v_shuffle32x4(v246, v246, 0, 0, 0, 0), v_shuffle32x4(v242, v244, 0, 5, 2, 3), v_fmuladd32x4(v_shuffle32x4(v249, v249, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v247, v247, 0, 0, 0, 0), v245 ^ u128(0x8000000080000000, 0x8000000080000000), v245), v_shuffle32x4(v248, v248, 0, 1, 4, 4)));
    v9 = 0;
    v10 = v8;
L_b5:
    if ((*(uint8_t *)(v3 + 333) & 4) != 0) {
        v250 = v10;
    } else {
        v251 = *(uint64_u *)(v3 + 72);
        v252 = v_fmul32x4(v251, v251);
        v253 = (uint32_t)v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
        v254 = v_shuffle32x4(v253, v253, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(u128(0x3c23d70b3c23d70b, 0x3c23d70b3c23d70b), v254) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v250 = v10;
        } else {
            v255 = rsqrtps(v254);
            v256 = *(uint64_u *)(v3 + 88);
            v257 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v255, v255), v254), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v255, v255), v_shuffle32x4(v251, v251, 0, 1, 4, 4));
            v258 = (uint128_t)as_u32(a1->f0x64_f32 * *(float_u *)(v3 + 136));
            v259 = (uint32_t)v257;
            v260 = v_fmul32x4(v_shuffle32x4(v256, v256, 0, 1, 4, 4), v_shuffle32x4(v258, v258, 0, 0, 0, 0));
            v261 = (uint32_t)v260;
            v262 = v_fmuladd32x4(v257, v_shuffle32x4(v260, v260, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v261, v261, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v257, v257, 1, 1, 3, 3), v_shuffle32x4(v259, v259, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5)));
            v8 = v_fadd32x4(v262, v8);
            v250 = v_fadd32x4(v262, v10);
        }
    }
    *(uint128_u *)(v3 + 336) = insert128(v8, v250, 64, 64);
    *(uint8_t *)(v3 + 356) = v9;
    return;
}

void sub_141625190(uint128_t a1, uint128_t a2, void *a3, struct s_141625190_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141625190_32 *v1;
    struct s_141625190_33 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    uint32_t v4;
    uint8_t v50;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[128];
    uint8_t local_e8[9];

    v1 = (struct s_141625190_32 *)a6;
    v2 = (struct s_141625190_33 *)a5;
    *(uint128_t *)local_1d8 = a2;
    sub_1416a0030(a1, a2, v2, v1, local_168);
    sub_14169f1d0(local_168, &local_198);
    v3 = v1->f0x6c_32;
    v4 = -(v2->f0x14c_32 & 1);
    v5 = (uint128_t)as_u32(v1->f0x6c_f32 * 0.63661975f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v6, (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v8, v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v7 & u128(0x100000001, 0x100000001);
    v14 = v_select32x4(v_eq32x4(v13, 0), v11, v12);
    v15 = v_select32x4(v_sub32x4(0, v13), v11, v12);
    v16 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    local_1b8 = v16;
    v17 = v2->f0x8c_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    local_1c8 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_select32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_fmul32x4(u128(0xbf22f983bf22f983, 0xbf22f983bf22f983), v19);
    v21 = v_ftosi_rtz32x4(v_fadd32x4((v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v20));
    v22 = v_sitof32x4(v21);
    v23 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v22, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v19)));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
    v26 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v21 & u128(0x100000001, 0x100000001);
    v28 = v_select32x4(v_eq32x4(v27, 0), v25, v26);
    v29 = v_select32x4(v_sub32x4(0, v27), v25, v26);
    v30 = v1->f0x8c_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = -(v1->f0x14c_32 & 1);
    v33 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v34 = v_fmul32x4(u128(0xbf22f983bf22f983, 0xbf22f983bf22f983), v33);
    v35 = v_ftosi_rtz32x4(v_fadd32x4(v34, (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v36 = v_sitof32x4(v35);
    v37 = v_fmuladd32x4(v36, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v33)));
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
    v40 = v35 & u128(0x100000001, 0x100000001);
    v41 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v42 = v_select32x4(v_eq32x4(v40, 0), v39, v41);
    v43 = v_select32x4(v_sub32x4(0, v40), v39, v41);
    v44 = v2->f0x100_64;
    v45 = v_shuffle32x4(local_1c8, local_1b8, 0, 4, 1, 5);
    v46 = v_shuffle32x4(v44, v44, 0, 1, 4, 4);
    v47 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v21, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v46);
    v48 = v_fmul32x4(v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), v46);
    v49 = v_shuffle32x4(v47, v47, 1, 0, 7, 7);
    v50 = *(uint8_t *)&local_e8[8];
    v51 = v_shuffle32x4(v_fsub32x4(v49, v48), v_fadd32x4(v48, v49), 4, 1, 2, 3);
    v52 = local_198;
    v53 = v1->f0x100_64;
    local_178 = v52;
    v54 = v_shuffle32x4(v53, v53, 0, 1, 4, 4);
    v55 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v35, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), v54);
    v56 = v_fmul32x4(v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), v54);
    v57 = v_shuffle32x4(v55, v55, 1, 0, 7, 7);
    v58 = v_shuffle32x4(v_fsub32x4(v57, v56), v_fadd32x4(v56, v57), 4, 1, 2, 3);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 1, 0, 7, 7), v_shuffle32x4(v51, v51, 1, 0, 7, 7));
    v60 = v_fmul32x4(v59, v59);
    v61 = (uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = rsqrtps(v62);
    v64 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v62), v_fmul32x4(v59, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63)), v45);
    local_188 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((uint8_t)sub_1418301c0(&local_178, &local_188, local_168, local_e8, v50, &local_1a8) == 0) {
        *(uint128_t *)a3 = local_198;
    } else {
        if (a4 == NULL) {
            v65 = *(uint128_u *)((void *)v2 + 248);
            v66 = u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd);
        } else {
            v65 = *(uint128_u *)((void *)v2 + 248);
            v67 = v_fmul32x4(v64, v_fsub32x4(v65, (uint128_t)a4->f0xf8_64));
            v68 = (uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v66 = v_select32x4(v_fcmp_olt32x4(0, v_shuffle32x4(v68, v68, 0, 0, 0, 0)), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
        }
        v69 = *(uint32_u *)local_1d8;
        v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
        v71 = rcpps(v70);
        v72 = v_fmuladd32x4(v64, v_fmul32x4(v70, v66), local_1a8);
        v73 = v_fmul32x4(v64, v_fsub32x4(*(uint128_u *)((void *)v1 + 248), v65));
        v74 = (uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        *(uint128_t *)a3 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71), v_shuffle32x4(v74, v74, 0, 0, 0, 0)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v52, v72), v72);
    }
    return;
}
