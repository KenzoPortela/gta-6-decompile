#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a625e0.h"
#include "unsorted/140005970.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140039840.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14016d020.h"
#include "unsorted/140279b00.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/14062ec80.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/14072e590.h"
#include "unsorted/140835770.h"
#include "unsorted/1409ebb20.h"
#include "unsorted/1417184c0.h"
#include "unsorted/14174b230.h"
#include "unsorted/141806640.h"
#include "unsorted/141919bd0.h"
#include "unsorted/141bb5890.h"
#include "unsorted/14214e140.h"
#include "unsorted/144cc5470.h"
#include "unsorted/144cc5610.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144daa460.h"
#include "unsorted/144db6f00.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ee2e80.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/1450021b0.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145065a00.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145145d00.h"
#include "unsorted/145247300.h"
#include "unsorted/145281cc0.h"
#include "unsorted/14531ecd0.h"
#include "unsorted/1453d8fb0.h"
#include "unsorted/14545b7b0.h"
#include "unsorted/14545b8a0.h"
#include "unsorted/145647140.h"
#include "unsorted/1458a59e0.h"
#include "unsorted/145977170.h"

void class_146721db0::vf8(struct class_146696f80 *a2)
{
    sub_141a64500(this, a2);
    if ((this->f0x470_8 & 0x10) == 0) {
        return;
    }
    sub_14191c9d0(((char *)((void *)this)) + 80, a2);
    sub_14191c9d0(((char *)((void *)this)) + 240, a2);
    sub_141a62690(this, a2);
    sub_141a62b90(this, a2, 0, ((struct s_141a62b90_3 *)(((char *)((void *)this)) + 400)));
    sub_141a62b90(this, a2, 1, ((struct s_141a62b90_3 *)(((char *)((void *)this)) + 544)));
    sub_141a62b90(this, a2, 2, ((struct s_141a62b90_3 *)(((char *)((void *)this)) + 688)));
    sub_141a62b90(this, a2, 3, ((struct s_141a62b90_3 *)(((char *)((void *)this)) + 832))); return;
}

void sub_141a62690(struct class_146721db0 *a1, struct s_14171a0b0_0 *a2)
{
    uint64_t r8;
    uint128_t v1, v2, v3, v5, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint64_t v4;
    float v6, v8, v9, v10, v11;
    uint8_t local_98[48];

    v1 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    if (a1->f0x3e8_f32 > a1->f0x3d8_f32) {
        v2 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 1008), *(uint128_u *)(((char *)((void *)a1)) + 1024)), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = (r8 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), u128(0x3f7333333f733333, 0x3f7333333f733333)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    } else {
        v4 = 0;
    }
    sub_141a629f0(a1, a2, v4);
    v5 = sub_141a63f30(a1, a2);
    v6 = *(float_u *)&g_14abbd450;
    v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < v6), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14abbd454, as_f32((uint32_t)v5))));
    if (((uint8_t)a1->f0x470_16 & 0x40) == 0) {
        v8 = *(float_u *)&g_14abbd458;
    } else {
        v8 = 1000.0f;
    }
    v9 = v8 * as_f32((uint32_t)v1);
    v10 = a1->f0x424_f32;
    v11 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))), as_f32((uint32_t)v7) - v10, v10);
    a1->f0x424_f32 = v11;
    if (as_f32(as_u32(v11) & 0x7fffffff) > 1e-6f) {
        v12 = (uint128_t)as_u32(v11 * 0.63661975f);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
        v16 = v_sitof32x4(v15);
        v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)));
        v18 = v_fmul32x4(v17, v17);
        v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
        v20 = v15 & u128(0x100000001, 0x100000001);
        v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
        v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
        v24 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
        v25 = v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
        v26 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24);
        v27 = v_fmul32x4(u128(0x3f800000, 0x0), v25);
        v28 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v25, u128(0x8000000080000000, 0x8000000080000000));
        v29 = v_shuffle32x4(v27, v28, 0, 5, 2, 3);
        v30 = v_fmuladd32x4(v26, 0, v_shuffle32x4(v_shuffle32x4(v28, v27, 2, 2, 4, 4), v24, 0, 5, 2, 3));
        v31 = v_fmuladd32x4(v26, 0, v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 2, 5, 4), v24, 4, 1, 2, 3));
        v32 = v_fmuladd32x4(v26, u128(0x3f800000, 0x0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v28, v27, 0, 0, 5, 4), v27, 2, 0, 6, 4), v24, 0, 1, 6, 3));
        sub_14545b7b0(a2, a1->f0x46e_16, local_98);
        v33 = *(uint32_u *)local_98;
        v34 = *(uint32_u *)&local_98[4];
        v35 = *(uint32_u *)&local_98[8];
        v36 = *(uint32_u *)&local_98[36];
        v37 = *(uint32_u *)&local_98[24];
        v38 = *(uint32_u *)&local_98[40];
        v39 = *(uint32_u *)&local_98[16];
        v40 = *(uint32_u *)&local_98[20];
        v41 = *(uint32_u *)&local_98[32];
        *(uint128_t *)local_98 = v_fmuladd32x4(v32, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
        *(uint128_t *)&local_98[16] = v_fmuladd32x4(v32, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
        *(uint128_t *)&local_98[32] = v_fmuladd32x4(v32, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
        sub_14545b8a0(a2, a1->f0x46e_16, ((struct s_140118050_0 *)(local_98)));
    }
    return;
}

void sub_141a629f0(struct class_146721db0 *a1, struct s_141a629f0_1 *a2, uint8_t a3)
{
    uint64_t v1;
    float v2, v4, v6, v8, v9, v10, v12, v13;
    void *v3, *v14;
    uint128_t v5, v7, v15, v16, v17, v18, v19;
    bool v11;
    uint8_t local_78[64];

    v1 = a3 != 0 ? (uint64_t)0 : 288;
    v2 = 3.4028235e38f;
    do {
        v3 = ((char *)((void *)a1)) + v1;
        v2 = f32_min_x86(*(float_u *)(((char *)(v3)) + 500) - *(float_u *)(((char *)(v3)) + 424) + *(float_u *)(((char *)(v3)) + 496), v2);
        v1 = v1 + 144;
    } while (v1 != 576);
    v4 = a1->f0x410_f32;
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v4), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(a1->f0x414_f32, v2)));
    if (((uint8_t)a1->f0x470_16 & 0x40) == 0) {
        v6 = *(float_u *)&g_14abbd440;
    } else {
        v6 = 1000.0f;
    }
    v7 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    v8 = a1->f0x418_f32;
    if (!(as_f32((uint32_t)v5) > v8)) {
        if (!(v8 > as_f32((uint32_t)v5))) {
            v9 = v8;
            goto L_b9;
        }
        v10 = f32_fma(-v6, as_f32((uint32_t)v7), v8);
        v9 = v10;
        v11 = !(as_f32((uint32_t)v5) > v10);
    } else {
        v12 = f32_fma(v6, as_f32((uint32_t)v7), v8);
        v9 = v12;
        v11 = !(v12 > as_f32((uint32_t)v5));
    }
    a1->f0x418_f32 = v9;
    if (!v11) {
        a1->f0x418_32 = v5;
        v9 = as_f32((uint32_t)v5);
    }
L_b9:
    v13 = v9 * a1->f0x41c_f32;
    if (as_f32(as_u32(v13) & 0x7fffffff) > 1e-6f) {
        v14 = (void *)a2->f0x10_64;
        v15 = *(uint128_t *)(((char *)(v14)) + 16);
        v16 = *(uint128_t *)v14;
        v17 = *(uint128_t *)(((char *)(v14)) + 32);
        v18 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
        v19 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
        sub_145281cc0(a2, a1->f0x468_16, local_78);
        *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_fmuladd32x4(0, v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v18, v19, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5))), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), *(uint128_u *)&local_78[48]);
        sub_14171ba00(a2, a1->f0x468_16, ((struct s_140118050_0 *)(local_78)));
    }
    return;
}

void sub_141a62b90(struct class_146721db0 *a1, struct s_141a62b90_1 *a2, int32_t a3, struct s_141a62b90_3 *a4)
{
    struct s_141a62b90_32 *v1, *v2;
    struct s_141a62b90_33 *v3, *v4, *v7;
    int32_t v5, v6;
    struct s_1453d8fb0_0 *v8, *v116;
    struct s_141a62b90_34 *v9;
    struct s_141a62b90_35 *v10;
    uint128_t v11, v12, v13, v14, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v108, v109, v110, v112, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v149, v150, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184,
        v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200,
        v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v218,
        v219, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235,
        v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251,
        v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267,
        v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v279, v280, v281, v282, v283, v284,
        v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298;
    uint32_t v15;
    uint8_t v20;
    float v37, v38, v39, v66, v105, v106, v107, v113;
    bool v40, v151;
    void *v41, *v111, *v115, *v220, *v299;
    uint16_t v114;
    struct s_141a62b90_36 *v148;
    struct s_141a62b90_37 *v216;
    struct s_141a62b90_38 *v217;
    struct s_141a62b90_39 *v278;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[64];
    uint8_t local_1c8[32];
    uint8_t local_198[32];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (struct s_141a62b90_32 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(a1->f0x440_64 + 156)))));
    v2 = ((struct s_141a62b90_32 *)(*(ptr_u *)&g_14abbef18));
    if (v2 == v1) {
        v3 = (struct s_141a62b90_33 *)v1->f0x58_64;
        v4 = v3 != NULL ? v3 : (struct s_141a62b90_33 *)&g_14abbe2f0;
    } else {
        v4 = (struct s_141a62b90_33 *)v1->f0x58_64;
        if (v4 == NULL) {
            v5 = v1->f0x88_32;
            v6 = 0;
            for (;;) {
                if (v6 < v5) {
                    v1 = (struct s_141a62b90_32 *)v1->f0x80_64;
                    if (v1 != NULL) {
                        v4 = (struct s_141a62b90_33 *)v1->f0x58_64;
                        if (v4 != NULL) break;
                        goto continue_141a62c5e;
                    }
                }
                v7 = (struct s_141a62b90_33 *)v2->f0x58_64;
                v4 = v7 != NULL ? v7 : (struct s_141a62b90_33 *)&g_14abbe2f0;
                break;
            continue_141a62c5e:
                v6 = v6 + 1;
            }
        }
    }
    v8 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v9 = (struct s_141a62b90_34 *)sub_1453d8fb0(v8, (uint16_t)(a3 + 16));
    v10 = (struct s_141a62b90_35 *)sub_1453d8fb0(v8, (uint16_t)a3);
    v11 = a4->f0x64_32;
    v12 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    sub_14171a0b0(a2, v10->f0x18_32, local_198);
    sub_14171a0b0(a2, v9->f0x18_32, local_1c8);
    v13 = *(uint128_t *)&local_1c8[16];
    v14 = *(uint128_t *)&local_198[16];
    v15 = (uint32_t)a4->f0x88_8 & 1;
    v16 = v_fsub32x4(v14, v13);
    v17 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
    if (v15 == 0) {
        v18 = *(uint32_u *)&g_14abbd468;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = a1->f0x428_8;
    } else {
        v21 = *(uint128_t *)&a1->f0x420_32;
        v22 = a1->f0x420_32;
        v23 = (uint128_t)as_u32(as_f32((uint32_t)v21) * 0.31830987f);
        v24 = v_fround_rdn32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0));
        v25 = v_fmuladd32x4(v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v24), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = v_fmul32x4(v27, v25);
        v29 = v_fmuladd32x4(v_fneg32x4(v25), v27, u128(0x8000000080000000, 0x8000000080000000));
        v30 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v24) & u128(0x100000001, 0x100000001), 0), v29, v28);
        v31 = rcpps(v30);
        v32 = v4->f0x10_32;
        v19 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v17 = v_select32x4(v_fcmp_oeq32x4(v29, v28), v17, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v17));
        v20 = (uint8_t)(v21 >> 64);
    }
    v33 = *(uint32_u *)&g_14abbd464;
    v34 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
    v35 = v_shuffle64x2(v13, v13, 1, 2);
    v36 = v_fneg32x4(v17);
    v37 = f32_min_x86(f32_max_x86(f32_max_x86(a4->f0x60_f32 * *(float_u *)&g_14abbd484, *(float_u *)(((char *)((void *)a1)) + ((uint64_t)v15 << 2) + 1104)) + as_f32((uint32_t)v_shuffle32x4(v11, v11, 0, 0, 0, 0)), as_f32((uint32_t)v_fmuladd32x4(v36, v19, v34))), as_f32((uint32_t)v_fmuladd32x4(v36, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v34))) - as_f32((uint32_t)v35);
    if ((v20 & 2) != 0) {
        v37 = f32_max_x86(v37, 0.0f);
    }
    v38 = a4->f0x68_f32;
    if ((a1->f0x470_8 & 0x40) == 0) {
        v39 = *(float_u *)&g_14abbd46c;
    } else {
        v39 = 1000.0f;
    }
    *(uint32_u *)local_2c8 = a4->f0x6c_32;
    if (!(v37 > v38)) {
        if (!(v38 > v37)) goto L_b23;
        v38 = f32_fma(-as_f32((uint32_t)v12), v39, v38);
        v40 = !(v37 > v38);
    } else {
        v38 = f32_fma(as_f32((uint32_t)v12), v39, v38);
        v40 = !(v38 > v37);
    }
    a4->f0x68_f32 = v38;
    if (!v40) {
        a4->f0x68_f32 = v37;
        v38 = v37;
    }
L_b23:
    v41 = (void *)a2->f0x10_64;
    v42 = *(uint128_t *)(((char *)((void *)a4)) + 80);
    v43 = *(uint128_t *)v41;
    v44 = *(uint128_t *)(((char *)(v41)) + 32);
    local_2a8 = u128(0x8000000080000000, 0x8000000080000000);
    v45 = v_shuffle32x4(v_fmul32x4(v43, v44), 0, 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmul32x4(v43, v42), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v49 = v_fneg32x4(v43);
    v50 = v_fmuladd32x4(v49, v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), v44);
    v51 = v_fmuladd32x4(v49, v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v42);
    v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v50);
    v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_fmul32x4(v51, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60));
    v62 = v_shuffle32x4(v_fmul32x4(v61, v58), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v64, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v65 = u128(0x3f80000000000000, 0x0);
        v66 = as_f32((uint32_t)v12);
    } else {
        local_2f8 = v35;
        *(uint32_u *)local_2d8 = v12;
        if ((v_fcmp_uge32x4(v_fadd32x4(v64, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v67 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            v68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v69 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
            v70 = v43;
        } else {
            v71 = v_fmin_x86_32x4(v_fmax_x86_32x4(v64, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v72 = v_shuffle32x4(v_fmul32x4(v43, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7)), v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7), v_shuffle32x4(v58, v58, 1, 2, 4, 7)))), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v75 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v74);
            v76 = rsqrtps(v75);
            v77 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v75, v_fmul32x4(v76, v76)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v75);
            v78 = v_fmul32x4(v71, v71);
            v79 = v_fmuladd32x4(v_fmul32x4(v78, v78), v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v80 = v_select32x4(v71, v_fmuladd32x4(v_fneg32x4(v79), v77, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v77, v79));
            v68 = v_fmul32x4(v80, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v67 = v_fadd32x4(v68, (v68 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
            v69 = v_fmul32x4(v80, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v70 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
        }
        v81 = v_ftosi_rtz32x4(v67);
        v82 = v_sitof32x4(v81);
        v83 = v81 & u128(0x100000001, 0x100000001);
        v84 = v_fmuladd32x4(v82, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v82, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v69));
        v85 = v_fmul32x4(v84, v84);
        v86 = v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v87 = v_fmuladd32x4(v_fmul32x4(v84, v85), v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v84);
        v88 = v_select32x4(v_eq32x4(v83, 0), v87, v86);
        v89 = v_select32x4(v_sub32x4(0, v83), v87, v86);
        v65 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v81 & u128(0x200000002, 0x200000002), 0), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000)), v70), v_select32x4(v_eq32x4(v_sub32x4(v81, v_eq32x4(v68, v68)) & u128(0x200000002, 0x200000002), 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v66 = *(float_u *)local_2d8;
        v35 = local_2f8;
    }
    v90 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = rsqrtps(v92);
    v94 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v95 = v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v96 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v95);
    v97 = rsqrtps(v96);
    v98 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v96) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v96);
    v99 = v_fmul32x4(v94, v94);
    v100 = v_fmuladd32x4(v_fmul32x4(v99, v99), v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v101 = v_select32x4(v94, v_fmuladd32x4(v_fneg32x4(v100), v98, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v100, v98));
    v102 = v_shuffle32x4(v_fmul32x4(v43, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v65)), 0, 0, 1, 2, 7);
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v104 = v_fmuladd32x4(v_fneg32x4(v101), u128(0x4000000040000000, 0x4000000040000000), u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v104 = v_fadd32x4(v101, v101);
    }
    v105 = v38 * *(float_u *)local_2c8;
    if (((uint8_t)a1->f0x470_16 & 0x40) == 0) {
        v106 = v66 * *(float_u *)&g_14abbd488;
    } else {
        v106 = 1000.0f;
    }
    v107 = a4->f0x70_f32;
    v108 = *(uint128_t *)a4;
    v109 = a4->f0xc_32;
    v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
    v111 = ((char *)((void *)a4)) + 16;
    v112 = *(uint128_t *)v111;
    v113 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v106 < 0.0f) & as_u32(f32_min_x86(1.0f, v106))), as_f32((uint32_t)v104) - v107, v107);
    a4->f0x70_f32 = v113;
    if (v105 == 0.0f) {
        if (!(as_f32((uint32_t)(insert128(v104, as_u32(v113), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f)) {
            return;
        }
    }
    *(uint128_t *)local_2c8 = v112;
    local_2f8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v114 = a3 + 4;
    a1->f0x470_16 = a1->f0x470_16 | (uint16_t)(((uint32_t)1 << ((uint8_t)a3 & 0x1f)) & 0xf);
    v115 = (void *)a2->f0x10_64;
    v116 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v117 = *(uint128_t *)(((char *)(v115)) + 48);
    v118 = *(uint128_t *)v115;
    v119 = *(uint128_t *)(((char *)(v115)) + 16);
    v120 = *(uint128_t *)(((char *)(v115)) + 32);
    v121 = v_shuffle32x4(v118, v118, 1, 2, 4, 7);
    v122 = v_shuffle32x4(v118, v118, 2, 0, 5, 7);
    v123 = v_shuffle32x4(v119, v119, 1, 2, 0, 3);
    v124 = v_shuffle32x4(v120, v120, 2, 0, 5, 7);
    v125 = v_shuffle32x4(v120, v120, 1, 2, 4, 7);
    v126 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v117, v117, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v127 = v_fadd32x4(v_shuffle32x4(*(uint128_t *)v111, insert128(v35, as_u32(as_f32((uint32_t)v35) + v105), 0, 32), 0, 1, 4, 3), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v126, v126, 1, 3)), 0x4200000042000000, v_fneg32x4(v117)));
    v128 = v_shuffle32x4(v119, v119, 2, 0, 1, 3);
    v129 = v_fmuladd32x4(v_fneg32x4(v123), v122, v_fmul32x4(v128, v121));
    v130 = v_fmuladd32x4(v_fneg32x4(v125), v128, v_fmul32x4(v124, v123));
    v131 = v_fmuladd32x4(v_fneg32x4(v121), v124, v_fmul32x4(v125, v122));
    v132 = v_shuffle32x4(v_fmul32x4(v129, v120), 0, 0, 1, 2, 7);
    v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
    v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
    v135 = rcpps(v134);
    v136 = v_shuffle32x4(v131, 0, 0, 4, 1, 5);
    v137 = v_shuffle32x4(v130, v129, 0, 4, 1, 5);
    v138 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v134, v135, u128(0xbf800000bf800000, 0xbf800000bf800000))), v135, v135) & v_fcmp_une32x4(v134 ^ local_2a8, v134);
    v139 = (uint32_t)v127;
    v140 = v_fadd32x4(v108, v108);
    v141 = v_shuffle32x4(v108, v108, 2, 0, 5, 7);
    v142 = v_shuffle32x4(v140, v140, 1, 2, 4, 7);
    v143 = v_shuffle32x4(v108, v108, 1, 2, 4, 7);
    v144 = v_fmul32x4(v140, v143);
    v145 = v_fadd32x4(v_shuffle32x4(v119, v_shuffle32x4(v120, v119, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v146 = rcpps(v145);
    *(uint128_t *)local_2d8 = v_fmul32x4(v142, v110);
    v147 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v138, v_shuffle32x4(v_shuffle32x4(v130, v129, 2, 6, 3, 7), v_shuffle32x4(v131, 0, 2, 6, 3, 7), 0, 4, 1, 5))), v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v137, v136, 2, 6, 3, 7), v138), v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v137, v136, 0, 4, 1, 5), v_shuffle32x4(v139, v139, 0, 0, 0, 0)), v138)))), v_fmuladd32x4(v_fmuladd32x4(v146, v145, u128(0xbf800000bf800000, 0xbf800000bf800000)), v146, v_fneg32x4(v146)));
    v148 = (struct s_141a62b90_36 *)sub_1453d8fb0(v116, v114);
    sub_145281cc0(a2, v10->f0x18_32, local_208);
    sub_145281cc0(a2, v10->f0x20_32, local_128);
    sub_145281cc0(a2, v148->f0x20_32, local_168);
    v149 = *(uint128_t *)&local_128[48];
    v150 = *(uint128_t *)&local_168[48];
    v151 = a3 > 1;
    if (!v151) {
        local_2e8 = v144;
        v152 = local_2f8;
        if (!(as_f32((uint32_t)v152 & a1->f0x424_32) > 1e-6f)) {
            v144 = local_2e8;
        } else {
            v153 = *(uint128_t *)&local_208[48];
            local_258 = v147;
            v154 = v_fsub32x4(v150, v153);
            v155 = v_fsub32x4(v147, v153);
            local_268 = v_fsub32x4(v149, v153);
            local_2b8 = v154;
            v156 = v_shuffle32x4(v_fmul32x4(v154, v154), 0, 0, 1, 2, 7);
            v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
            v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
            v159 = rsqrtps(v158);
            v160 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159), v154);
            v161 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
            v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
            v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
            v164 = rsqrtps(v163);
            v165 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v164, v164), v163), u128(0x3f0000003f000000, 0x3f0000003f000000)), v164, v164), v155);
            v166 = v_shuffle32x4(v_fmul32x4(v165, v160), 0, 0, 1, 2, 7);
            v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
            v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v152 & v_fadd32x4(v168, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v169 = u128(0x3f80000000000000, 0x0);
            } else {
                v170 = v152 & local_2b8;
                local_2f8 = v160;
                local_298 = v165;
                v171 = (uint32_t)v170;
                v172 = v_shuffle32x4(v171, v171, 0, 0, 0, 0);
                local_278 = v152 & v_fadd32x4(v168, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v173 = v_shuffle32x4(v170, v170, 1, 1, 5, 5);
                v174 = v_shuffle32x4(v170, v170, 2, 2, 6, 6);
                local_288 = v_fcmp_olt32x4(v172, v174);
                v175 = v_select32x4(v_fcmp_olt32x4(local_278, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v172, v173), v_select32x4(local_288, 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v173, v174), 0x3f80000000000000, u128(0x3f800000, 0x0))), local_298);
                v176 = local_2f8;
                v177 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v176, v176, 2, 0, 5, 7)), v_shuffle32x4(v175, v175, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v175, v175, 2, 0, 5, 7), v_shuffle32x4(v176, v176, 1, 2, 4, 7))), v_fadd32x4(v168, 0x3f800000), 0, 1, 2, 4);
                v178 = v_fmul32x4(v177, v177);
                v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                v181 = rsqrtps(v180);
                v169 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v181, v181), v180), u128(0x3f0000003f000000, 0x3f0000003f000000)), v181, v181), v177);
            }
            v182 = local_268;
            v183 = v_shuffle32x4(v169, v169, 1, 2, 4, 7);
            v184 = v_shuffle32x4(v169, v169, 3, 3, 7, 7);
            v185 = v_fneg32x4(v_shuffle32x4(v169, v169, 2, 0, 5, 7));
            v186 = v_fmuladd32x4(v185, v_shuffle32x4(v182, v182, 1, 2, 4, 7), v_fmul32x4(v183, v_shuffle32x4(v182, v182, 2, 0, 5, 7)));
            v187 = v_fadd32x4(v186, v186);
            v188 = local_2b8;
            v189 = v_fmuladd32x4(v185, v_shuffle32x4(v188, v188, 1, 2, 4, 7), v_fmul32x4(v183, v_shuffle32x4(v188, v188, 2, 0, 5, 7)));
            v190 = v_fadd32x4(v189, v189);
            v147 = local_258;
            v150 = v_fadd32x4(v_fmuladd32x4(v190, v184, v150), v_fmuladd32x4(v185, v_shuffle32x4(v190, v190, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v190, v190, 2, 0, 5, 7), v183)));
            v144 = local_2e8;
            v149 = v_fadd32x4(v_fmuladd32x4(v184, v187, v149), v_fmuladd32x4(v185, v_shuffle32x4(v187, v187, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v187, v187, 2, 0, 5, 7), v183)));
        }
    }
    v191 = v_fmuladd32x4(v141, v140, *(uint128_u *)local_2d8);
    v192 = v_fneg32x4(v_shuffle32x4(v140, v140, 2, 0, 5, 7));
    v193 = v_fmuladd32x4(v192, v141, v_fneg32x4(v_fmuladd32x4(v143, v142, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v194 = v_fmuladd32x4(v192, v110, v144);
    v195 = a4->f0x70_32;
    v196 = v_shuffle32x4(v195, v195, 0, 0, 0, 0);
    v197 = v_fsub32x4(*(uint128_t *)&local_208[48], v150);
    v198 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
    v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
    v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
    v201 = rsqrtps(v200);
    v202 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v201, v201), v200), u128(0x3f0000003f000000, 0x3f0000003f000000)), v201, v201), v197);
    v203 = v_shuffle32x4(v_fmul32x4(v202, v_fsub32x4(v147, v150)), 0, 0, 1, 2, 7);
    v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
    v205 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7)), u128(0x3f7851ec3f7851ec, 0x3f7851ec3f7851ec));
    v206 = v_fmuladd32x4(v202, v205, v149);
    if (!v151 && ((uint32_t)a1->f0x470_16 & 0x100) != 0) {
        v207 = v_shuffle32x4(v202, v202, 2, 0, 5, 7);
        v208 = v_shuffle32x4(v202, v202, 1, 2, 4, 7);
        v209 = v_fmuladd32x4(v208, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v207, 0x3f800000));
        v210 = v_fmuladd32x4(v_fneg32x4(v207), v_shuffle32x4(v209, v209, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v209, v209, 2, 0, 5, 7), v208));
        v211 = v_shuffle32x4(v_fmul32x4(v210, v210), 0, 0, 1, 2, 7);
        v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
        v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
        v214 = rsqrtps(v213);
        v215 = (uint128_t)as_u32(a1->f0x458_f32 * 0.45f);
        v206 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v214, v214), v213), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v214, v214), v210), v_fmin_x86_32x4(v_fmax_x86_32x4(v205, 0), v_shuffle32x4(v215, v215, 0, 0, 0, 0)), v206);
    }
    v216 = (struct s_141a62b90_37 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), v114);
    v216->f0x2c_32 = 1;
    *(uint128_t *)(((char *)((void *)v216)) + 48) = v147;
    v217 = (struct s_141a62b90_38 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), (uint16_t)a3);
    v218 = local_2a8;
    v217->f0x2c_32 = 1;
    *(uint128_t *)(((char *)((void *)v217)) + 48) = v206;
    v219 = (uint32_t)v43;
    v220 = (void *)a2->f0x10_64;
    v221 = v_fmul32x4(v196, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v222 = v_ftosi_rtz32x4(v_fadd32x4(v221, (v218 & v221) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v223 = v_sitof32x4(v222);
    v224 = v_fmuladd32x4(v223, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v223, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v196));
    v225 = v_fmul32x4(v224, v224);
    v226 = v_fmuladd32x4(v225, v_fmuladd32x4(v225, v_fmuladd32x4(v225, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v227 = v_fmuladd32x4(v_fmul32x4(v225, v224), v_fmuladd32x4(v225, v_fmuladd32x4(v225, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v224);
    v228 = v222 & u128(0x100000001, 0x100000001);
    v229 = v_select32x4(v_eq32x4(v228, 0), v227, v226);
    v230 = v_select32x4(v_sub32x4(0, v228), v227, v226);
    v231 = v_select32x4(v_eq32x4(v222 & u128(0x200000002, 0x200000002), 0), v229, v229 ^ v218);
    v232 = v_select32x4(v_eq32x4(v_sub32x4(v222, v_eq32x4(v226, v226)) & u128(0x200000002, 0x200000002), 0), v230, v218 ^ v230);
    v233 = v_fmul32x4(v43, v231);
    v234 = v_fmuladd32x4(v49, v231, u128(0x8000000080000000, 0x8000000080000000));
    v235 = v_shuffle32x4(v233, v234, 0, 5, 2, 3);
    v236 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v232);
    v237 = v_fmuladd32x4(v236, v_fmul32x4(v43, v_shuffle32x4(v219, v219, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v235, v235, 0, 2, 5, 4), v232, 4, 1, 2, 3));
    v238 = (uint32_t)v193;
    v239 = v_fmuladd32x4(v236, v_fmul32x4(v43, v_shuffle32x4(v43, v43, 1, 1, 5, 5)), v_shuffle32x4(v_shuffle32x4(v234, v233, 2, 2, 4, 4), v232, 0, 5, 2, 3));
    v240 = v_fmuladd32x4(v236, v_fmul32x4(v43, v_shuffle32x4(v43, v43, 2, 2, 6, 6)), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v234, v233, 0, 0, 5, 4), v233, 2, 0, 6, 4), v232, 0, 1, 6, 3));
    v241 = (uint32_t)v194;
    v242 = v_fmuladd32x4(v240, v_shuffle32x4(v194, v194, 2, 2, 6, 6), v_fmuladd32x4(v239, v_shuffle32x4(v191, v191, 1, 1, 5, 5), v_fmul32x4(v237, v_shuffle32x4(v238, v238, 0, 0, 0, 0))));
    v243 = (uint32_t)v191;
    v244 = *(uint128_t *)(((char *)(v220)) + 48);
    v245 = v_fmuladd32x4(v240, v_shuffle32x4(v191, v191, 2, 2, 6, 6), v_fmuladd32x4(v239, v_shuffle32x4(v193, v193, 1, 1, 5, 5), v_fmul32x4(v237, v_shuffle32x4(v241, v241, 0, 0, 0, 0))));
    v246 = *(uint128_t *)v220;
    v247 = v_fmuladd32x4(v240, v_shuffle32x4(v193, v193, 2, 2, 6, 6), v_fmuladd32x4(v239, v_shuffle32x4(v194, v194, 1, 1, 5, 5), v_fmul32x4(v237, v_shuffle32x4(v243, v243, 0, 0, 0, 0))));
    v248 = *(uint128_t *)(((char *)(v220)) + 16);
    v249 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v244, v244, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v250 = *(uint128_t *)(((char *)(v220)) + 32);
    v251 = v_shuffle32x4(v246, v246, 1, 2, 4, 7);
    v252 = v_shuffle32x4(v246, v246, 2, 0, 5, 7);
    v253 = v_shuffle32x4(v248, v248, 2, 0, 5, 7);
    v254 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v249, v249, 1, 3)), 0x4200000042000000, v_fneg32x4(v244)), *(uint128_u *)local_2c8);
    v255 = v_shuffle32x4(v248, v248, 1, 2, 4, 7);
    v256 = v_shuffle32x4(v250, v250, 1, 2, 4, 7);
    v257 = v_shuffle32x4(v250, v250, 2, 0, 5, 7);
    v258 = v_fmuladd32x4(v_fneg32x4(v255), v252, v_fmul32x4(v253, v251));
    v259 = v_fmuladd32x4(v_fneg32x4(v251), v257, v_fmul32x4(v256, v252));
    v260 = v_fmuladd32x4(v_fneg32x4(v256), v253, v_fmul32x4(v257, v255));
    v261 = v_shuffle32x4(v_fmul32x4(v250, v258), 0, 0, 1, 2, 7);
    v262 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
    v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
    v264 = rcpps(v263);
    v265 = v_shuffle32x4(v259, 0, 0, 4, 1, 5);
    v266 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v263, v264, u128(0xbf800000bf800000, 0xbf800000bf800000))), v264, v264) & v_fcmp_une32x4(v218 ^ v263, v263);
    v267 = v_shuffle32x4(v260, v258, 0, 4, 1, 5);
    v268 = v_fmul32x4(v266, v_shuffle32x4(v267, v265, 0, 4, 1, 5));
    v269 = v_fmul32x4(v266, v_shuffle32x4(v267, v265, 2, 6, 3, 7));
    v270 = (uint32_t)v242;
    v271 = v_fmul32x4(v266, v_shuffle32x4(v_shuffle32x4(v260, v258, 2, 6, 3, 7), v_shuffle32x4(v259, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v272 = (uint32_t)v245;
    v273 = (uint32_t)v247;
    v274 = v_fmuladd32x4(v271, v_shuffle32x4(v242, v242, 2, 2, 6, 6), v_fmuladd32x4(v269, v_shuffle32x4(v242, v242, 1, 1, 5, 5), v_fmul32x4(v268, v_shuffle32x4(v270, v270, 0, 0, 0, 0))));
    v275 = (uint32_t)v254;
    v276 = v_fmuladd32x4(v271, v_shuffle32x4(v245, v245, 2, 2, 6, 6), v_fmuladd32x4(v269, v_shuffle32x4(v245, v245, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v272, v272, 0, 0, 0, 0), v268)));
    v277 = v_fmuladd32x4(v271, v_shuffle32x4(v247, v247, 2, 2, 6, 6), v_fmuladd32x4(v269, v_shuffle32x4(v247, v247, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v273, v273, 0, 0, 0, 0), v268)));
    v278 = (struct s_141a62b90_39 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), (uint16_t)(a3 + 8));
    v278->f0x78_8 = 8;
    v279 = v_shuffle32x4(v277, v_shuffle32x4(v274, v276, 0, 5, 2, 3), 4, 5, 2, 3);
    v280 = v_shuffle32x4(v_shuffle32x4(v274, v276, 4, 5, 2, 3), v277, 0, 5, 2, 3);
    v281 = v_shuffle32x4(v280, v280, 1, 2, 4, 4);
    v282 = v_fadd32x4(v_shuffle32x4(v279, v279, 2, 0, 5, 6), v_shuffle32x4(v279, v279, 1, 2, 4, 5));
    v283 = v_fadd32x4(v282, v_shuffle32x4(v279, v279, 0, 1, 6, 4));
    v284 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v279, v282), v283, 0, 1, 2, 7));
    v285 = (uint32_t)v_fcmp_olt32x4(0, v283);
    v286 = rsqrtps(v284);
    v287 = v_shuffle32x4(v_shuffle32x4(v276, v277, 4, 5, 2, 3), v274, 2, 0, 5, 4);
    v288 = v_fadd32x4(v287, v281);
    v289 = v_fsub32x4(v287, v281);
    v290 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v286, v286), v284), u128(0x3f0000003f000000, 0x3f0000003f000000)), v286, v286), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v291 = v_shuffle32x4(v288, v289, 4, 1, 2, 3);
    v292 = v_shuffle32x4(v288, v289, 0, 5, 2, 3);
    v293 = (uint32_t)v290;
    v294 = (uint32_t)v274;
    v295 = v_shuffle32x4(v294, v294, 0, 0, 0, 0);
    v296 = v_shuffle32x4(v276, v276, 1, 1, 5, 5);
    v297 = v_shuffle32x4(v277, v277, 2, 2, 6, 6);
    *(uint128_t *)(((char *)((void *)v278)) + 32) = v_select32x4(v_shuffle32x4(v285, v285, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v290, v290, 3, 3, 7, 7), v_shuffle32x4(v289, v284, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v295, v297) & v_fcmp_olt32x4(v296, v297), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v288, v289, 1, 0, 6, 6), v284, 0, 1, 6, 3), v_shuffle32x4(v290, v290, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v295, v296), v_fmul32x4(v_shuffle32x4(v290, v290, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v292, v292, 1, 2), v284, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v293, v293, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v291, v291, 0, 2, 5, 4), v284, 4, 1, 2, 3)))));
    *(uint128_t *)(((char *)((void *)v278)) + 48) = v_fmuladd32x4(v271, v_shuffle32x4(v254, v254, 2, 2, 6, 6), v_fmuladd32x4(v269, v_shuffle32x4(v254, v254, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v275, v275, 0, 0, 0, 0), v268)));
    sub_144daa460(a2, &local_218, v148->f0x20_32);
    sub_14531ecd0(((void *)(a2->f0x0_64)), ((void *)(a2->f0x8_64)), &local_228, v148->f0x20_32);
    v298 = local_228;
    v299 = (void *)((uint64_t)(uint32_t)a3 * 144 + *(uint64_u *)(a1->f0x448_64 + 32));
    local_248 = local_218;
    local_238 = v298;
    sub_1450662a0(((struct s_1401a1530_0 *)(v299)), ((struct s_14007c4d0_32 *)(&local_238)), &local_248);
    return;
}

float sub_141a63f30(struct class_146721db0 *a1, struct s_14171a0b0_0 *a2)
{
    uint32_t v1, v4, v8, v9;
    uint8_t v2;
    float v3, v5, v7;
    uint64_t v6, v11;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint8_t local_e8[32];
    uint8_t local_b8[32];

    sub_141a64420(a1);
    v1 = a1->f0x464_32;
    v2 = a1->f0x218_8;
    if (v1 == 0) {
        if ((v2 & 2) == 0) {
            v3 = 3.4028235e38f;
            v4 = 0xffffffff;
        } else {
            v5 = a1->f0x1f4_f32 - a1->f0x1a8_f32 + a1->f0x1f0_f32;
            v3 = f32_min_x86(v5, 3.4028235e38f);
            v4 = -(int32_t)!(3.4028235e38f > v5);
        }
        if ((a1->f0x2a8_8 & 2) != 0) {
            if (v3 > a1->f0x284_f32 - a1->f0x238_f32 + a1->f0x280_f32) {
                v6 = 1;
                goto L_b8;
            }
        }
    } else {
        if ((v2 & 2) == 0 || v1 != 1) {
            v7 = -3.4028235e38f;
            v4 = 0xffffffff;
        } else {
            v7 = a1->f0x1f4_f32 - a1->f0x1a8_f32 + a1->f0x1f0_f32;
            if (v7 > -3.4028235e38f) {
                v4 = 0;
            } else {
                v7 = -3.4028235e38f;
                v4 = 0xffffffff;
            }
        }
        if ((a1->f0x2a8_8 & 2) != 0 && v1 == 1 && a1->f0x284_f32 - a1->f0x238_f32 + a1->f0x280_f32 > v7) {
            v6 = 1;
            goto L_b8;
        }
    }
    if (v4 == -1) {
        return as_f32(a1->f0x424_32);
    }
    v6 = 0;
L_b8:
    v8 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_1404b31d0_0 *)(a1->f0x8_64)), (uint16_t)v6))) + 24);
    sub_14171a0b0(a2, v8, local_b8);
    v9 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_1404b31d0_0 *)(a1->f0x8_64)), (uint16_t)(v6 + 4)))) + 32);
    sub_14171a0b0(a2, v9, local_e8);
    sub_14171a0b0(a2, a1->f0x46e_16, local_118);
    v10 = *(uint128_t *)&local_b8[16];
    v11 = (uint64_t)a1 + 400 + (uint32_t)v6 * 144;
    v12 = v_shuffle32x4(*(uint128_t *)(v11 + 16), (uint128_t)as_u32(*(float_u *)(v11 + 96) + *(float_u *)(v11 + 100)), 0, 1, 4, 3);
    v13 = *(uint128_t *)&local_e8[16];
    local_128 = v_sub16x8(v10, v13);
    v14 = v_shuffle32x4(v_fsub32x4(v10, v13), local_128, 0, 1, 2, 7);
    v15 = *(uint128_t *)&local_118[16];
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v14);
    local_138 = v_sub16x8(v15, v10);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
    v23 = v_shuffle32x4(v_fsub32x4(v15, v10), local_138, 0, 1, 2, 7);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v23);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28);
    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v32 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v31, v31, 1, 3), v15), v12);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35);
    if ((v_fcmp_uge32x4(v_fadd32x4(v30, v22), v37) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return as_f32(a1->f0x424_32);
    }
    v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v39 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v10), v12);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v_shuffle32x4(v22, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42), 0, 4, 1, 5);
    v45 = v_fmul32x4(v30, v_fadd32x4(v37, v37));
    v46 = rcpps(v45);
    v47 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v44), v44, v_fmuladd32x4(v37, v37, v_fmul32x4(v30, v30))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46));
    v48 = v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v49 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48);
    v50 = rsqrtps(v49);
    v51 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49);
    v52 = v_fmul32x4(v47, v47);
    v53 = v_fmuladd32x4(v_fmul32x4(v52, v52), v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v54 = v_select32x4(v47, v_fmuladd32x4(v_fneg32x4(v53), v51, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v51, v53));
    v55 = v_shuffle32x4(v54, v54, 1, 1, 3, 3);
    return as_f32((uint32_t)v55) - as_f32((uint32_t)v54);
}

float sub_141a64420(struct class_146721db0 *a1)
{
    struct s_141a64420_32 *v1, *v2;
    struct s_141a64420_33 *v3, *v4, *v7;
    int32_t v5, v6;
    float v8, v10, v11, v14;
    uint32_t v9, v12, v13;

    v1 = (struct s_141a64420_32 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(a1->f0x440_64 + 156)))));
    v2 = ((struct s_141a64420_32 *)(*(ptr_u *)&g_14abbef18));
    if (v2 == v1) {
        v3 = (struct s_141a64420_33 *)v1->f0x58_64;
        v4 = v3 != NULL ? v3 : (struct s_141a64420_33 *)&g_14abbe2f0;
    } else {
        v4 = (struct s_141a64420_33 *)v1->f0x58_64;
        if (v4 == NULL) {
            v5 = v1->f0x88_32;
            v6 = 0;
            for (;;) {
                if (v6 < v5) {
                    v1 = (struct s_141a64420_32 *)v1->f0x80_64;
                    if (v1 != NULL) {
                        v4 = (struct s_141a64420_33 *)v1->f0x58_64;
                        if (v4 != NULL) break;
                        goto continue_141a644d6;
                    }
                }
                v7 = (struct s_141a64420_33 *)v2->f0x58_64;
                v4 = v7 != NULL ? v7 : (struct s_141a64420_33 *)&g_14abbe2f0;
                break;
            continue_141a644d6:
                v6 = v6 + 1;
            }
        }
    }
    v8 = a1->f0x458_f32;
    v9 = a1->f0x464_32;
    v10 = as_f32((uint32_t)((uint128_t)as_u32(a1->f0x1f4_f32 - a1->f0x284_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (v9 != 0) {
        if (v9 != 1) {
            return v8;
        }
        v11 = v8 * v4->f0xc_f32;
        if (!(v11 > v10)) {
            return v11;
        }
        v12 = 0;
        v13 = as_u32(v11);
    } else {
        v14 = v8 * v4->f0x8_f32;
        if (!(v10 > v14)) {
            return v14;
        }
        v12 = 1;
        v13 = as_u32(v14);
    }
    a1->f0x464_32 = v12;
    return as_f32(v13);
}

void sub_141a64500(struct class_146721db0 *a1, struct s_14171a0b0_0 *a2)
{
    void *v1, *v10, *v16, *v27, *v40, *v51, *v56, *v61, *v67, *v75, *v80, *v85, *v94, *v99, *v104, *v113,
        *v118, *v123, *v132, *v137, *v142, *v193, *v198;
    uint64_t v2, v7, v24, v47, v70, v71, v79, v98, v117, v136, v161, v197;
    uint16_t v3, v78, v97, v116, v135;
    uint8_t v4, v11, v160, v162, v163, v165, v173, v180, v187;
    uint32_t v5, v8, v26, v29, v39, v42, v46, v49, v54, v55, v59, v60, v64, v65, v66, v74, v93, v112,
        v131, v171, v178, v185, v192;
    uint128_t v6, v15, v17, v18, v19, v20, v22, v23, v25, v28, v32, v33, v34, v35, v36, v37, v38, v41,
        v48, v50, v52, v53, v57, v58, v62, v63, v68, v69, v76, v77, v82, v83, v84, v86, v87, v88, v89,
        v90, v91, v92, v95, v96, v101, v102, v103, v105, v106, v107, v108, v109, v110, v111, v114, v115,
        v120, v121, v122, v124, v125, v126, v127, v128, v129, v130, v133, v134, v139, v140, v141, v143,
        v144, v145, v146, v147, v148, v149, v167, v175;
    struct class_1462e6510 *v9, *v44;
    struct s_141a64500_33 *v12;
    struct s_141a64500_34 *v13;
    float v14, v21, v31, v150, v151, v152, v153, v154, v155, v156, v157, v166, v170, v174, v177, v181,
        v182, v184, v188, v189, v191, v195, v196;
    struct s_141a64500_32 *v30, *v43, *v81, *v100, *v119, *v138, *v158;
    struct s_141a64500_36 *v45;
    struct s_141a64500_41 *v72, *v73;
    struct s_144d9e2f0_0 *v159;
    bool v164;
    struct s_144ee2e80_0 *v168;
    struct s_141a64500_43 *v169;
    struct s_141a64500_44 *v172;
    struct s_141a64500_45 *v176;
    struct s_141a64500_46 *v179;
    struct s_141a64500_47 *v183;
    struct s_141a64500_48 *v186;
    struct s_141a64500_49 *v190;
    struct s_141a64500_50 *v194;
    uint8_t local_12f8[64];
    uint8_t local_12b8[16];
    uint128_t local_12a8;
    uint8_t local_1290[32];
    uint128_t local_1268;
    uint128_t local_1258;
    uint128_t local_1248;
    uint128_t local_1238;
    uint128_t local_1228;
    uint128_t local_1218;
    uint128_t local_1208;
    uint128_t local_11f8;
    uint128_t local_11e8;
    uint128_t local_11d8;
    uint128_t local_11c8;
    uint128_t local_11b8;
    uint128_t local_11a8;
    uint128_t local_1198;
    uint128_t local_1188;
    uint128_t local_1178;
    uint8_t local_1168[16];
    uint128_t local_1158;
    uint8_t local_1148[37];
    uint8_t local_1120[37];
    uint8_t local_10f8[37];
    uint8_t local_10d0[37];
    uint8_t local_10a8[16];
    uint8_t local_ca8[1024];
    uint8_t local_8a8[1024];
    uint8_t local_4a8[1024];

    __chkstk();
    v1 = (void *)a1->f0x430_64;
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v1)) + 128));
    v3 = a1->f0x470_16;
    v4 = ((int8_t)v3 < 0) | (uint8_t)v2;
    v5 = ((uint32_t)v3 & 0xffffffbf) | ((uint32_t)v4 << 6);
    a1->f0x470_16 = v5;
    v6 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    v7 = sub_14083e670(*(uint8_t *)(((char *)(v1)) + 112));
    v8 = v5 & 0xffffffe0;
    a1->f0x470_16 = v8 + 16;
    if (((uint8_t)v3 & 0x20) != 0) {
        if (a1->f0x438_64 != 0) {
            if (*(uint8_t *)&g_14abbe2e0 != 0) {
                a1->f0x470_16 = v8;
                return;
            }
            if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
                a1->f0x470_16 = v8;
                return;
            }
            v9 = (struct class_1462e6510 *)a1->f0x440_64;
            if ((v9->f0xe8_8 & 1) != 0) {
                a1->f0x470_16 = v8;
                return;
            }
            v10 = ((char *)(v1)) + 88;
            v11 = *(uint8_t *)v10;
            if ((v11 & 1) != 0) {
                if (!(as_f32((uint32_t)sub_14180c2a0(a1)) > 0.0f)) {
                    *(uint8_t *)v10 = v11 | 2;
                    return;
                }
            }
            if (v4 != 0) {
                sub_144cc5470(a1, a2);
                v9 = (struct class_1462e6510 *)a1->f0x440_64;
            }
            v12 = (struct s_141a64500_33 *)sub_144e63d10(v9->f0x9c_32);
            if (v12 == NULL) {
                return;
            }
            if ((v12->f0xb79_8 & 8) != 0) {
                v13 = (struct s_141a64500_34 *)sub_1450021b0(v12->f0x688_64);
            } else {
                v13 = NULL;
            }
            v14 = *(float_u *)(v12->f0x928_64 + 40);
            sub_144e40a00(v12, &local_12a8);
            if (v13 == NULL) {
                v15 = local_12a8;
            } else {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v13->f0x9c_32))), &local_1158);
                v15 = v_fsub32x4(local_12a8, local_1158);
                local_12a8 = v15;
            }
            v16 = ((char *)((void *)a1)) + 976;
            v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            a1->f0x428_8 = (a1->f0x428_8 & 0xfd) | ((((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v19)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 1);
            sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v12)) + 1600)), local_12b8);
            v21 = *(float_u *)&local_12b8[8];
            if (v21 != -1000000.0f) {
                v22 = *(uint128_t *)(((char *)((void *)v12)) + 1632);
                if ((uint32_t)v7 == 1) {
                    v23 = *(uint128_t *)(((char *)((void *)v12)) + 1696);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) != 0) {
                        v22 = v23;
                    }
                }
                local_11e8 = v22;
                sub_144cc5610(local_10a8, &local_11e8);
                a1->f0x428_8 = a1->f0x428_8 | 1;
            } else {
                v24 = a1->f0x440_64 + 112;
                local_11b8 = *(uint128_t *)v24;
                sub_144dc3790(&local_11b8, local_12b8);
                v25 = *(uint128_t *)local_12b8;
                *(uint128_t *)local_12b8 = v_shuffle32x4(v25, v_fsub32x4(v25, v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0)), 0, 1, 6, 3);
                a1->f0x428_8 = a1->f0x428_8 & 0xfe;
                if ((a1->f0x470_8 & 0x40) == 0) {
                    v22 = u128(0x3f800000, 0x0);
                } else {
                    local_11c8 = *(uint128_t *)v24;
                    sub_144dc3790(&local_11c8, local_1168);
                    *(uint8_t *)local_1290 = 0;
                    *(uint64_u *)local_10a8 = 0;
                    *(uint64_u *)&local_10a8[8] = 0x3f800000;
                    sub_140039840(local_1168, local_1290, local_10a8, 0.0, 4);
                    if (*(uint8_t *)local_1290 != 1) {
                        v22 = u128(0x3f800000, 0x0);
                    } else {
                        a1->f0x428_8 = a1->f0x428_8 | 1;
                        v22 = *(uint128_t *)local_10a8;
                        local_11d8 = v22;
                        sub_144cc5610(local_1148, &local_11d8);
                    }
                }
            }
            v26 = *(uint32_u *)&g_14abbd444;
            v27 = ((char *)((void *)a1)) + 1008;
            v28 = *(uint128_t *)v27;
            v29 = a1->f0x470_16;
            local_1178 = v22;
            v30 = (struct s_141a64500_32 *)a1->f0x40_64;
            local_11f8 = v28;
            sub_14214e140(v30, local_10a8, &local_1178, &local_11f8, v26, (uint8_t)((v29 & 0x40) >> 6));
            *(uint128_t *)v27 = *(uint128_t *)local_10a8;
            *(uint128_t *)v16 = *(uint128_t *)local_12b8;
            sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v12)) + 1760)), local_12b8);
            v31 = *(float_u *)&local_12b8[8];
            if (v31 != -1000000.0f) {
                v32 = *(uint128_t *)(((char *)((void *)v12)) + 1792);
                if ((uint32_t)v7 == 1) {
                    v33 = *(uint128_t *)(((char *)((void *)v12)) + 1856);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v33, 0)) & 7) != 0) {
                        v32 = v33;
                    }
                }
                local_1208 = v32;
                sub_144cc5610(local_10a8, &local_1208);
            } else {
                sub_144db6f00(a2, local_10a8, a1->f0x46a_16);
                sub_144db6f00(a2, local_1148, a1->f0x46c_16);
                v34 = v_fsub32x4(*(uint128_t *)local_10a8, *(uint128_u *)local_1148);
                v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = rsqrtps(v37);
                *(uint128_t *)local_12b8 = v_fmuladd32x4(v_fneg32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37)), *(uint128_t *)(a1->f0x440_64 + 80), *(uint128_u *)v16);
                v32 = *(uint128_t *)v27;
            }
            v39 = *(uint32_u *)&g_14abbd444;
            v40 = ((char *)((void *)a1)) + 1024;
            v41 = *(uint128_t *)v40;
            v42 = a1->f0x470_16;
            local_1188 = v32;
            v43 = (struct s_141a64500_32 *)a1->f0x40_64;
            local_1218 = v41;
            sub_14214e140(v43, local_10a8, &local_1188, &local_1218, v39, (uint8_t)((v42 & 0x40) >> 6));
            *(uint128_t *)v40 = *(uint128_t *)local_10a8;
            *(uint128_t *)(((char *)((void *)a1)) + 992) = *(uint128_t *)local_12b8;
            a1->f0x428_8 = (a1->f0x428_8 & 0xfb) | (((v12->f0x234_32 & 0x1020000) != 0) << 2);
            v44 = (struct class_1462e6510 *)a1->f0x440_64;
            v45 = (struct s_141a64500_36 *)sub_144d9f7c0(v44->f0x9c_32);
            if (v45 == NULL) {
                v46 = 0;
            } else {
                v46 = v45->f0x1404_32;
            }
            a1->f0x420_32 = v46;
            *(uint64_u *)&local_12f8[48] = v12->f0x680_16;
            *(uint64_u *)&local_12f8[56] = v12->f0x720_16;
            v47 = v12->f0x688_64;
            local_1228 = *(uint128_t *)(((char *)((void *)v44)) + 112);
            sub_144dc3790(&local_1228, &local_1198);
            v48 = *(uint128_t *)(((char *)((void *)v44)) + 96);
            v49 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_1404b31d0_0 *)(a1->f0x8_64)), 4))) + 32);
            sub_141750500(a2, v49, ((char *)((void *)a1)) + 400);
            v50 = local_1198;
            v51 = ((char *)((void *)a1)) + 416;
            v52 = v_shuffle32x4(v_fmul32x4(v48, v_fsub32x4(v50, *(uint128_u *)v51)), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            a1->f0x1f0_f32 = v14 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
            a1->f0x1f4_f32 = a1->f0x1a8_f32 - a1->f0x450_f32;
            v54 = a1->f0x218_32;
            a1->f0x218_8 = (uint8_t)v54 & 0xfd;
            a1->f0x208_64 = *(uint64_u *)(local_12f8 + ((uint64_t)(v54 & 1) << 3) + 48);
            a1->f0x210_64 = v47;
            v55 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_1404b31d0_0 *)(a1->f0x8_64)), 5))) + 32);
            sub_141750500(a2, v55, ((char *)((void *)a1)) + 544);
            v56 = ((char *)((void *)a1)) + 560;
            v57 = v_shuffle32x4(v_fmul32x4(v48, v_fsub32x4(v50, *(uint128_u *)v56)), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            a1->f0x280_f32 = v14 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
            a1->f0x284_f32 = a1->f0x238_f32 - a1->f0x450_f32;
            v59 = a1->f0x2a8_32;
            a1->f0x2a8_8 = (uint8_t)v59 & 0xfd;
            a1->f0x298_64 = *(uint64_u *)(local_12f8 + ((uint64_t)(v59 & 1) << 3) + 48);
            a1->f0x2a0_64 = v47;
            v60 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_1404b31d0_0 *)(a1->f0x8_64)), 6))) + 32);
            sub_141750500(a2, v60, ((char *)((void *)a1)) + 688);
            v61 = ((char *)((void *)a1)) + 704;
            v62 = v_shuffle32x4(v_fmul32x4(v48, v_fsub32x4(v50, *(uint128_u *)v61)), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            a1->f0x310_f32 = v14 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
            a1->f0x314_f32 = a1->f0x2c8_f32 - a1->f0x454_f32;
            v64 = a1->f0x338_32;
            a1->f0x338_8 = (uint8_t)v64 & 0xfd;
            a1->f0x328_64 = *(uint64_u *)(local_12f8 + ((uint64_t)(v64 & 1) << 3) + 48);
            a1->f0x330_64 = v47;
            v65 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_1404b31d0_0 *)(a1->f0x8_64)), 7))) + 32);
            sub_141750500(a2, v65, ((char *)((void *)a1)) + 832);
            v66 = a1->f0x3c8_32;
            v67 = ((char *)((void *)a1)) + 848;
            v68 = v_shuffle32x4(v_fmul32x4(v48, v_fsub32x4(local_1198, *(uint128_u *)v67)), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            a1->f0x3a0_f32 = v14 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
            a1->f0x3a4_f32 = a1->f0x358_f32 - a1->f0x454_f32;
            a1->f0x3c8_8 = (uint8_t)v66 & 0xfd;
            a1->f0x3b8_64 = *(uint64_u *)(local_12f8 + ((uint64_t)(v66 & 1) << 3) + 48);
            a1->f0x3c0_64 = v47;
            if ((uint32_t)v7 != 1) {
                if ((uint8_t)sub_144cc5990(*(uint32_u *)(a1->f0x440_64 + 156)) == 0) {
                    sub_1459776b0(((struct s_14002dec0_2 *)(local_1290)), 0);
                    v70 = 40;
                    do {
                        v71 = (uint64_t)local_12f8 + v70;
                        *(v256_u *)(v71 + 568) = v256(0, 0, 0, 0);
                        *(v256_u *)(v71 + 552) = v256(0, 0, 0, 0);
                        *(uint64_u *)(v71 + 584) = 0xffffffff00000000;
                        *(uint16_u *)(v71 + 592) = 0xffff;
                        v70 = v70 + 64;
                    } while (v70 != 4136);
                    *(ptr_u *)local_1148 = local_10a8;
                    *(uint128_u *)&local_1148[8] = 0;
                    *(uint64_u *)&local_1148[24] = 0x10ffffffff;
                    *(uint32_u *)&local_1148[32] = 0;
                    *(uint8_t *)&local_1148[36] = 0;
                    *(ptr_u *)local_1120 = local_ca8;
                    *(uint128_t *)&local_1120[8] = 0;
                    *(uint64_u *)&local_1120[24] = 0x10ffffffff;
                    *(uint32_u *)&local_1120[32] = 0;
                    *(uint8_t *)&local_1120[36] = 0;
                    *(ptr_u *)local_10f8 = local_8a8;
                    *(uint128_u *)&local_10f8[8] = 0;
                    *(uint64_u *)&local_10f8[24] = 0x10ffffffff;
                    *(uint32_u *)&local_10f8[32] = 0;
                    *(uint8_t *)&local_10f8[36] = 0;
                    *(ptr_u *)local_10d0 = local_4a8;
                    *(uint128_t *)&local_10d0[8] = 0;
                    *(uint64_u *)&local_10d0[24] = 0x10ffffffff;
                    *(uint32_u *)&local_10d0[32] = 0;
                    *(uint8_t *)&local_10d0[36] = 0;
                    *(ptr_u *)local_1290 = local_1148;
                    *(ptr_u *)&local_1290[8] = local_1120;
                    *(ptr_u *)&local_1290[16] = local_10f8;
                    *(ptr_u *)&local_1290[24] = local_10d0;
                    sub_144cc6890(a1, ((struct s_141a64500_41 *)(local_1290)));
                    sub_144cc5e70(a1, local_1290);
                    sub_144e510e0(((struct class_1463708a0 *)(local_10d0)));
                    sub_144e510e0(((struct class_1463708a0 *)(local_10f8)));
                    sub_144e510e0(((struct class_1463708a0 *)(local_1120)));
                    sub_144e510e0(((struct class_1463708a0 *)(local_1148)));
                    sub_1458a5ae0(((struct s_141a64500_41 *)(local_1290)));
                } else {
                    v72 = (struct s_141a64500_41 *)a1->f0x438_64;
                    if (!(as_f32((uint32_t)v6) > 0.0f)) {
                        sub_144cc5e70(a1, v72);
                    } else {
                        sub_144cc5a40(a1, v72);
                        sub_144cc5e70(a1, ((void *)(a1->f0x438_64)));
                        sub_144cc6240(a1);
                    }
                }
            } else {
                v73 = (struct s_141a64500_41 *)a1->f0x438_64;
                if (*(uint32_u *)(v73->f0x0_64 + 32) != 0) {
                    sub_141bb5890(v73);
                }
                v74 = *(uint32_u *)&g_14abbd470;
                v75 = ((char *)((void *)a1)) + 480;
                v76 = *(uint128_t *)v75;
                v77 = *(uint128_t *)v51;
                v78 = (uint32_t)a1->f0x470_16 & 0x40;
                v79 = ((uint32_t)a1->f0x218_8 & 1) << 4;
                v80 = ((char *)(v27)) + v79;
                local_11a8 = *(uint128_t *)v80;
                v81 = (struct s_141a64500_32 *)a1->f0x40_64;
                local_1238 = v76;
                sub_14214e140(v81, local_10a8, &local_11a8, &local_1238, v74, (uint8_t)(v78 >> 6));
                *(uint128_t *)v75 = *(uint128_t *)local_10a8;
                v82 = *(uint128_t *)v80;
                v83 = *(uint32_u *)(((char *)(v80)) + 8);
                v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
                v85 = ((char *)(v16)) + v79;
                v86 = *(uint32_u *)(((char *)(v85)) + 8);
                v87 = v_fmul32x4(v77, v82);
                v88 = v_fmul32x4(v82, *(uint128_u *)v85);
                v89 = rcpps(v84);
                *(uint128_t *)(((char *)((void *)a1)) + 448) = v77;
                *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
                v90 = v_fmuladd32x4(v84, v89, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v91 = v_shuffle32x4(v88, 0, 0, 1, 2, 7);
                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                a1->f0x1f4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v84)), v86, insert128(v90, as_u32(f32_fma(-as_f32((uint32_t)v90), as_f32((uint32_t)v89), as_f32((uint32_t)v89)) * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))))), 0, 32));
                a1->f0x218_8 = (a1->f0x218_8 & 0xfd) | ((a1->f0x428_8 << 1) & 2);
                v93 = *(uint32_u *)&g_14abbd470;
                v94 = ((char *)((void *)a1)) + 624;
                v95 = *(uint128_t *)v94;
                v96 = *(uint128_t *)v56;
                v97 = (uint32_t)a1->f0x470_16 & 0x40;
                v98 = ((uint32_t)a1->f0x2a8_8 & 1) << 4;
                v99 = ((char *)(v27)) + v98;
                local_11a8 = *(uint128_t *)v99;
                v100 = (struct s_141a64500_32 *)a1->f0x40_64;
                local_1248 = v95;
                sub_14214e140(v100, local_10a8, &local_11a8, &local_1248, v93, (uint8_t)(v97 >> 6));
                *(uint128_t *)v94 = *(uint128_t *)local_10a8;
                v101 = *(uint128_t *)v99;
                v102 = *(uint32_u *)(((char *)(v99)) + 8);
                v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
                v104 = ((char *)(v16)) + v98;
                v105 = *(uint32_u *)(((char *)(v104)) + 8);
                v106 = v_fmul32x4(v96, v101);
                v107 = v_fmul32x4(v101, *(uint128_u *)v104);
                v108 = rcpps(v103);
                *(uint128_t *)(((char *)((void *)a1)) + 592) = v96;
                *(uint128_t *)(((char *)((void *)a1)) + 608) = 0;
                v109 = v_fmuladd32x4(v103, v108, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v110 = v_shuffle32x4(v107, 0, 0, 1, 2, 7);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                a1->f0x284_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v103)), v105, insert128(v109, as_u32(f32_fma(-as_f32((uint32_t)v109), as_f32((uint32_t)v108), as_f32((uint32_t)v108)) * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7))))), 0, 32));
                a1->f0x2a8_8 = (a1->f0x2a8_8 & 0xfd) | ((a1->f0x428_8 << 1) & 2);
                v112 = *(uint32_u *)&g_14abbd470;
                v113 = ((char *)((void *)a1)) + 768;
                v114 = *(uint128_t *)v113;
                v115 = *(uint128_t *)v61;
                v116 = (uint32_t)a1->f0x470_16 & 0x40;
                v117 = ((uint32_t)a1->f0x338_8 & 1) << 4;
                v118 = ((char *)(v27)) + v117;
                local_11a8 = *(uint128_t *)v118;
                v119 = (struct s_141a64500_32 *)a1->f0x40_64;
                local_1258 = v114;
                sub_14214e140(v119, local_10a8, &local_11a8, &local_1258, v112, (uint8_t)(v116 >> 6));
                *(uint128_t *)v113 = *(uint128_t *)local_10a8;
                v120 = *(uint128_t *)v118;
                v121 = *(uint32_u *)(((char *)(v118)) + 8);
                v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
                v123 = ((char *)(v16)) + v117;
                v124 = *(uint32_u *)(((char *)(v123)) + 8);
                v125 = v_fmul32x4(v115, v120);
                v126 = v_fmul32x4(v120, *(uint128_u *)v123);
                v127 = rcpps(v122);
                *(uint128_t *)(((char *)((void *)a1)) + 736) = v115;
                *(uint128_t *)(((char *)((void *)a1)) + 752) = 0;
                v128 = v_fmuladd32x4(v122, v127, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v129 = v_shuffle32x4(v126, 0, 0, 1, 2, 7);
                v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                a1->f0x314_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v122)), v124, insert128(v128, as_u32(f32_fma(-as_f32((uint32_t)v128), as_f32((uint32_t)v127), as_f32((uint32_t)v127)) * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7))))), 0, 32));
                a1->f0x338_8 = (a1->f0x338_8 & 0xfd) | ((a1->f0x428_8 << 1) & 2);
                v131 = *(uint32_u *)&g_14abbd470;
                v132 = ((char *)((void *)a1)) + 912;
                v133 = *(uint128_t *)v132;
                v134 = *(uint128_t *)v67;
                v135 = (uint32_t)a1->f0x470_16 & 0x40;
                v136 = ((uint32_t)a1->f0x3c8_8 & 1) << 4;
                v137 = ((char *)(v27)) + v136;
                local_11a8 = *(uint128_t *)v137;
                v138 = (struct s_141a64500_32 *)a1->f0x40_64;
                local_1268 = v133;
                sub_14214e140(v138, local_10a8, &local_11a8, &local_1268, v131, (uint8_t)(v135 >> 6));
                *(uint128_t *)v132 = *(uint128_t *)local_10a8;
                v139 = *(uint128_t *)v137;
                v140 = *(uint32_u *)(((char *)(v137)) + 8);
                v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
                v142 = ((char *)(v16)) + v136;
                v143 = *(uint32_u *)(((char *)(v142)) + 8);
                v144 = v_fmul32x4(v134, v139);
                v145 = v_fmul32x4(v139, *(uint128_u *)v142);
                v146 = rcpps(v141);
                *(uint128_t *)(((char *)((void *)a1)) + 880) = v134;
                *(uint128_t *)(((char *)((void *)a1)) + 896) = 0;
                v147 = v_fmuladd32x4(v141, v146, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v148 = v_shuffle32x4(v145, 0, 0, 1, 2, 7);
                v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                a1->f0x3a4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v141)), v143, insert128(v147, as_u32(f32_fma(-as_f32((uint32_t)v147), as_f32((uint32_t)v146), as_f32((uint32_t)v146)) * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7))))), 0, 32));
                a1->f0x3c8_8 = (a1->f0x3c8_8 & 0xfd) | ((a1->f0x428_8 << 1) & 2);
            }
            v150 = *(float_u *)&g_14abbd45c;
            if (v150 != 0.0f && (a1->f0x470_8 & 0x40) == 0) {
                v151 = 1.0f / v150;
            } else {
                v151 = 1000.0f;
            }
            *(float_u *)local_10a8 = v151;
            v152 = *(float_u *)&g_14abbd460;
            if (v152 != 0.0f && (a1->f0x470_8 & 0x40) == 0) {
                v153 = -1.0f / v152;
            } else {
                v153 = -1000.0f;
            }
            v154 = *(float_u *)&g_14abbd438;
            *(float_u *)&local_10a8[4] = v153;
            if (v154 != 0.0f && (a1->f0x470_8 & 0x40) == 0) {
                v155 = 1.0f / v154;
            } else {
                v155 = 1000.0f;
            }
            *(float_u *)local_1148 = v155;
            v156 = *(float_u *)&g_14abbd43c;
            if (v156 != 0.0f && (a1->f0x470_8 & 0x40) == 0) {
                v157 = -1.0f / v156;
            } else {
                v157 = -1000.0f;
            }
            *(float_u *)&local_1148[4] = v157;
            v158 = (struct s_141a64500_32 *)a1->f0x40_64;
            v159 = (struct s_144d9e2f0_0 *)sub_145146ef0(((void *)(v158->f0x8_64)), 0xd56454b0, 0, 1);
            if (v159 == NULL) {
                v160 = (v158->f0x5a8_8 & 8) >> 3;
            } else {
                v159 = (struct s_144d9e2f0_0 *)sub_14171b0b0(v159);
                v160 = (uint8_t)(uint64_t)v159 ^ 1;
            }
            v161 = a1->f0x430_64 + 88;
            v162 = v160 | *(uint8_t *)v161;
            v163 = v162 & 1;
            v164 = v163 == 0;
            if (v164) {
                v165 = (a1->f0x218_8 & 2) >> 1;
            } else {
                v165 = 0;
            }
            v166 = f32_fma(as_f32((uint32_t)v6), *(float_u *)(local_12f8 + ((uint64_t)(v165 ^ 1) << 2) + 592), a1->f0x1fc_f32);
            v167 = ~(uint128_t)(uint32_t)-(int32_t)(v166 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v166)), 0, 32);
            a1->f0x1fc_32 = v167;
            v168 = (struct s_144ee2e80_0 *)a1->f0x10_64;
            v169 = (struct s_141a64500_43 *)sub_144ee2e80(v168, ((void *)(a1->f0x18_64)), 0);
            v170 = f32_max_x86(0.0f, as_f32((uint32_t)v167));
            v171 = v165;
            v169->f0x68_32 = v171;
            v169->f0x5c_f32 = v170;
            v172 = (struct s_141a64500_44 *)sub_144ee2e80(v168, ((void *)(a1->f0x18_64)), 4);
            v172->f0x68_32 = v171;
            v172->f0x5c_f32 = v170;
            if (v163 != 0) {
                v173 = 0;
            } else {
                v173 = (a1->f0x2a8_8 & 2) >> 1;
            }
            v174 = f32_fma(as_f32((uint32_t)v6), *(float_u *)(local_12f8 + ((uint64_t)(v173 ^ 1) << 2) + 592), a1->f0x28c_f32);
            v175 = ~(uint128_t)(uint32_t)-(int32_t)(v174 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v174)), 0, 32);
            a1->f0x28c_32 = v175;
            v176 = (struct s_141a64500_45 *)sub_144ee2e80(v168, ((void *)(a1->f0x18_64)), 1);
            v177 = f32_max_x86(0.0f, as_f32((uint32_t)v175));
            v178 = v173;
            v176->f0x68_32 = v178;
            v176->f0x5c_f32 = v177;
            v179 = (struct s_141a64500_46 *)sub_144ee2e80(v168, ((void *)(a1->f0x18_64)), 5);
            v179->f0x68_32 = v178;
            v179->f0x5c_f32 = v177;
            if (v164) {
                v180 = (a1->f0x338_8 & 2) >> 1;
            } else {
                v180 = 0;
            }
            v181 = f32_fma(as_f32((uint32_t)v6), *(float_u *)(local_12f8 + ((uint64_t)(v180 ^ 1) << 2) + 592), a1->f0x31c_f32);
            v182 = as_f32((uint32_t)~(int32_t)-(int32_t)(v181 < 0.0f) & as_u32(f32_min_x86(1.0f, v181)));
            a1->f0x31c_f32 = v182;
            v183 = (struct s_141a64500_47 *)sub_144ee2e80(v168, ((void *)(a1->f0x18_64)), 2);
            v184 = f32_max_x86(0.0f, v182);
            v185 = v180;
            v183->f0x68_32 = v185;
            v183->f0x5c_f32 = v184;
            v186 = (struct s_141a64500_48 *)sub_144ee2e80(v168, ((void *)(a1->f0x18_64)), 6);
            v186->f0x68_32 = v185;
            v186->f0x5c_f32 = v184;
            if (v164) {
                v187 = (a1->f0x3c8_8 & 2) >> 1;
            } else {
                v187 = 0;
            }
            v188 = f32_fma(as_f32((uint32_t)v6), *(float_u *)(local_12f8 + ((uint64_t)(v187 ^ 1) << 2) + 592), a1->f0x3ac_f32);
            v189 = as_f32((uint32_t)~(int32_t)-(int32_t)(v188 < 0.0f) & as_u32(f32_min_x86(1.0f, v188)));
            a1->f0x3ac_f32 = v189;
            v190 = (struct s_141a64500_49 *)sub_144ee2e80(v168, ((void *)(a1->f0x18_64)), 3);
            v191 = f32_max_x86(0.0f, v189);
            v192 = v187;
            v190->f0x68_32 = v192;
            v190->f0x5c_f32 = v191;
            v193 = (void *)a1->f0x18_64;
            v194 = (struct s_141a64500_50 *)sub_144ee2e80(v168, v193, 7);
            v194->f0x68_32 = v192;
            v194->f0x5c_f32 = v191;
            v195 = f32_fma(as_f32((uint32_t)v6), *(float_u *)(local_12f8 + ((uint64_t)((uint32_t)v162 & 1) << 2) + 432), a1->f0x41c_f32);
            v196 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v195 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v195)), 0, 32)));
            a1->f0x41c_f32 = v196;
            if (((((uint8_t)((uint32_t)v_fcmp_oeq32x4(v167, 0) & (uint32_t)v_fcmp_oeq32x4(v175, 0)) & (!f32_lessgreater(v182, 0.0f) & !f32_unordered(v182, 0.0f))) ^ 1) | (f32_lessgreater(v189, 0.0f) | f32_unordered(v189, 0.0f))) != 0) {
                return;
            }
            if (v196 != 0.0f) {
                return;
            }
            if ((*(uint8_t *)v161 & 1) == 0) {
                a1->f0x470_8 = a1->f0x470_8 & 0xef;
                return;
            }
            a1->vt->vf14(a1, v193, 7);
            v197 = a1->f0x430_64 + 88;
            *(uint8_t *)v197 = *(uint8_t *)v197 | 2;
            a1->f0x470_8 = a1->f0x470_8 & 0xef;
            return;
        }
    }
    v198 = ((char *)(v1)) + 88;
    *(uint8_t *)v198 = *(uint8_t *)v198 | 2;
    a1->f0x470_8 = a1->f0x470_8 & 0xef;
    return;
}
