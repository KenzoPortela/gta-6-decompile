#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145947400.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/14006e840.h"
#include "unsorted/1400c8190.h"
#include "unsorted/141c6e830.h"
#include "unsorted/141c6ee90.h"
#include "unsorted/1432e3ba0.h"
#include "unsorted/144cc7d50.h"
#include "unsorted/144db6f00.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f64580.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145247300.h"
#include "unsorted/145c44e50.h"

void class_146722510::vf8(struct class_146696f80 *a2)
{
    float v1;

    if ((uint8_t)sub_145947490(this->f0xba2_16) == 0) {
        return;
    }
    v1 = this->f0xb60_f32;
    if (v1 == 0.0f) {
        sub_145c45aa0(this); return;
    }
    sub_145947630(this, a2);
    sub_141c6e830(this);
    if ((uint8_t)sub_1459474a0(this) == 0) {
        this->vt->vf14(this); return;
    }
    sub_141c6ee90(this, a2); return;
}

int8_t sub_145947490(uint8_t a1)
{
    return a1 >> 7;
}

int8_t sub_1459474a0(void *a1)
{
    uint8_t v1;

    v1 = 1;
    if ((*(uint8_t *)(((char *)(a1)) + 2980) & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 528) & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 992) & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 1456) & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 1920) & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 2384) & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 2848) & 1) == 0) {
        v1 = 0;
    }
    return v1;
}

float sub_1459474f0(void *a1, float a2, float a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    float v9;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    local_88 = *(uint128_t *)a1;
    sub_144dc3790(&local_88, &local_68);
    sub_144f2b0e0(&local_78);
    v1 = v_fsub32x4(local_78, local_68);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = (uint128_t)as_u32(a4 - a3);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = rcpps(v7);
    v9 = f32_min_x86(f32_max_x86((as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4))) - a3) * as_f32((uint32_t)v_fcmp_une32x4(v7, v7 ^ u128(0x8000000080000000, 0x8000000080000000)) & (uint32_t)v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8)), 0.0f), 1.0f);
    return f32_fma(a2, v9 * v9, 1.0f);
}

void sub_145947630(struct class_146722510 *a1, struct s_145947630_1 *a2)
{
    float v1, v12, v17, v18, v19, v20, v22, v26, v30, v117, v118, v242, v260;
    uint32_t v2, v14, v38, v116, v126, v152, v290;
    uint8_t v3, v27, v28, v29, v31, v32, v33, v34, v42, v43, v125, v224;
    struct s_145947630_33 *v4, *v5;
    struct s_145947630_34 *v6, *v7, *v10;
    int32_t v8, v9, v179, v196, v261;
    void *v11, *v37, *v44, *v150, *v153, *v177, *v200, *v271, *v298;
    uint128_t v13, v15, v16, v21, v24, v25, v39, v40, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v75,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v119, v122, v123, v127, v130, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v158, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v178, v180, v181, v183, v184,
        v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v197, v198, v199, v201, v202,
        v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218,
        v219, v220, v221, v222, v223, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235,
        v236, v237, v238, v239, v240, v241, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252,
        v253, v254, v255, v256, v257, v259, v263, v269, v270, v278, v289, v293, v296, v297, v305;
    bool v23;
    uint64_t v35, v36, v41, v73, v74, v76, v77, v120, v128, v129, v154, v155, v156, v157, v268, v274,
        v275, v280, v282, v283, v295, v301, v302, v307, v309, v310;
    uint16_t v121, v124, v151;
    struct s_145947630_36 *v131;
    struct s_145947630_37 *v159;
    struct s_145947630_38 *v182;
    struct s_145947630_39 *v258;
    v256_t v262, v264, v265, v266, v267, v272, v273, v276, v277, v279, v281, v284, v285, v286, v287, v288,
        v291, v292, v294, v299, v300, v303, v304, v306, v308, v311, v312, v313;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[16];
    uint8_t local_198[96];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0xb60_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = a1->f0xba4_32;
    if (((uint8_t)v2 & 1) == 0) {
        return;
    }
    a1->f0xba4_32 = v2 & 0xfffffffe;
    v3 = a1->f0xba8_8;
    v4 = (struct s_145947630_33 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(a1->f0xb58_64 + 156)))));
    v5 = ((struct s_145947630_33 *)(*(ptr_u *)&g_14abbef18));
    if (v5 == v4) {
        v6 = (struct s_145947630_34 *)v4->f0x40_64;
        v7 = v6 != NULL ? v6 : (struct s_145947630_34 *)&g_14abbe308;
    } else {
        v7 = (struct s_145947630_34 *)v4->f0x40_64;
        if (v7 == NULL) {
            v8 = v4->f0x88_32;
            v9 = 0;
            for (;;) {
                if (v9 < v8) {
                    v4 = (struct s_145947630_33 *)v4->f0x80_64;
                    if (v4 != NULL) {
                        v7 = (struct s_145947630_34 *)v4->f0x40_64;
                        if (v7 != NULL) break;
                        goto continue_145948aae;
                    }
                }
                v10 = (struct s_145947630_34 *)v5->f0x40_64;
                v7 = v10 != NULL ? v10 : (struct s_145947630_34 *)&g_14abbe308;
                break;
            continue_145948aae:
                v9 = v9 + 1;
            }
        }
    }
    if ((int32_t)v7->f0x120_32 < 4) {
        return;
    }
    v11 = ((char *)((void *)v7)) + (uint64_t)(uint32_t)sub_141c6edd0(a1->f0xba8_8) * 72;
    v12 = *(float_u *)v11;
    if (v12 == 0.0f) {
        return;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0xb58_64 + 156)))), &local_f8);
    v13 = local_f8;
    v14 = a1->f0xb64_32;
    local_1b8 = (uint64_t)v11;
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    v19 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17)) / v7->f0x148_f32;
    v20 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19))), *(float_u *)(((char *)(v11)) + 8), 1.0f);
    v21 = sub_145948b70(v14, v7->f0x164_32, v7->f0x168_32);
    v22 = as_f32((uint32_t)v21) * v12 * v20;
    v23 = v3 == 0;
    if (v23) {
        v24 = insert128(v21, as_u32(v22), 0, 32);
    } else {
        v24 = insert128(v21, as_u32(v22 * v7->f0x128_f32), 0, 32);
    }
    v25 = sub_145948ba0(a1, ((struct s_1400ce2c0_32 *)(v7)));
    v26 = 0.017453292f * v7->f0x144_f32;
    v27 = a1->f0x210_8 & 1;
    v28 = a1->f0x5b0_8 & 1;
    v29 = a1->f0x780_8 & 1;
    v30 = as_f32((uint32_t)v24) * (0.017453292f * as_f32((uint32_t)v25)) * *(float_u *)(local_1b8 + 12);
    v31 = a1->f0xb20_8 & 1;
    v32 = a1->f0x3e0_8 & 1;
    v33 = a1->f0x950_8 & 1;
    v34 = v31 + v33 + (v29 + v28 + (v32 + v27));
    if (v27 != 0) {
        if (v32 == 0) {
            v35 = 1;
        } else if (v28 == 0) {
            v35 = 2;
        } else if (v29 == 0) {
            v35 = 3;
        } else if (v33 == 0) {
            v35 = 4;
        } else {
            if (v31 != 0) {
                return;
            }
            v35 = 5;
        }
    } else {
        v35 = 0;
    }
    v36 = v35 * 464;
    v37 = ((char *)((void *)a1)) + 80;
    v38 = a1->f0xba4_32;
    v39 = (uint32_t)v24;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    local_1c0 = v35;
    *(uint128_t *)local_1a8 = insert128(0x3c8efa35, as_u32(f32_min_x86(v26, v30)), 0, 32);
    *(uint128_t *)&local_198[32] = insert128(v24, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32);
    v41 = (uint64_t)v37 + v36 + 448;
    v42 = *(uint8_t *)v41;
    v43 = (uint8_t)sub_145948b40(v38) << 2;
    local_1b0 = v36;
    *(uint8_t *)v41 = ((v42 & 0xf8) | v43) + 1;
    v44 = (void *)a2->f0x10_64;
    v45 = *(uint128_t *)(((char *)(v44)) + 48);
    v46 = *(uint128_t *)v44;
    v47 = *(uint128_t *)(((char *)(v44)) + 16);
    v48 = *(uint128_t *)(((char *)(v44)) + 32);
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_145948b50(a1, &local_108);
    v50 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    v51 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
    v52 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
    v53 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    v54 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    v55 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v56 = v_fmuladd32x4(v_fneg32x4(v53), v52, v_fmul32x4(v51, v50));
    v57 = v_fmuladd32x4(v_fneg32x4(v55), v51, v_fmul32x4(v54, v53));
    v58 = v_fmuladd32x4(v_fneg32x4(v50), v54, v_fmul32x4(v55, v52));
    v59 = v_shuffle32x4(v_fmul32x4(v48, v56), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_shuffle32x4(v58, 0, 0, 4, 1, 5);
    v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v63 = rcpps(v62);
    v64 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63);
    v65 = v_shuffle32x4(v57, v56, 0, 4, 1, 5);
    v66 = v_shuffle32x4(v65, v61, 0, 4, 1, 5);
    v67 = v_shuffle32x4(v65, v61, 2, 6, 3, 7);
    v68 = v_shuffle32x4(v_shuffle32x4(v57, v56, 2, 6, 3, 7), v_shuffle32x4(v58, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v69 = v_fmul32x4(v64, v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v49, v49, 1, 3)), 0x4200000042000000, v_fneg32x4(v45)), local_108));
    v70 = (uint32_t)v69;
    v71 = v_fmuladd32x4(v68, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v67, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v66, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
    sub_145948b60(a1, &local_118);
    v72 = v_fmul32x4(v64, local_118);
    v73 = *(uint64_u *)&g_146df5b88;
    *(uint128_t *)&local_198[80] = v40;
    v74 = (uint64_t)(uint32_t)v73 * 0x5cdcfaa7 + (v73 >> 32);
    v75 = (uint32_t)v72;
    v76 = v74 >> 32;
    v77 = (uint64_t)(uint32_t)v74 * 0x5cdcfaa7 + v76;
    *(uint64_u *)&g_146df5b88 = v77;
    v78 = v_fmuladd32x4(v68, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v67, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v66, v_shuffle32x4(v75, v75, 0, 0, 0, 0))));
    v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = rsqrtps(v81);
    v83 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v81), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v78), 0x3f80000000000000), v40);
    v84 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
    v85 = v_shuffle32x4(v83, v83, 2, 0, 5, 7);
    *(uint128_t *)&local_198[64] = v83;
    *(uint128_t *)&local_198[16] = v85;
    v86 = v_fmuladd32x4(v_fneg32x4(v85), 0x3f80000000000000, v_fmul32x4(v84, 0x3f800000));
    v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = rsqrtps(v89);
    v91 = v_fmul32x4(v86, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90));
    v92 = v_fmuladd32x4(v_fneg32x4(v84), v_shuffle32x4(v91, v91, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 1, 2, 4, 7), v85));
    v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v96 = rsqrtps(v95);
    v97 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v74 & 0x7fff), 6.103702e-5f, -1.0f));
    v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
    v99 = v_fcmp_une32x4(0, v98) & ((v98 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
    v100 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = rsqrtps(v102);
    v104 = v7->f0x174_32;
    v105 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v102), v_fmul32x4(v_fmul32x4(v71, u128(0x3f80000000000000, 0x3f80000000000000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103)), u128(0x3f80000000000000, 0x3f80000000000000)), 0, 0, 1, 2, 7);
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    v107 = (uint128_t)as_u32((float)(int32_t)((uint32_t)v77 & 0x7fff) * 3.051851e-5f);
    v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
    v109 = v7->f0x15c_32;
    v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
    v111 = v_fcmp_une32x4(v108, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v112 = v7->f0x158_32;
        v113 = v_fmin_x86_32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v110);
    } else {
        v113 = 0;
    }
    v114 = v_fmul32x4(v113, v99);
    *(uint128_t *)local_1a8 = ~*(uint128_t *)&local_198[32] & *(uint128_u *)local_1a8;
    v115 = v_fmul32x4(v113, v111);
    v116 = v7->f0x178_32;
    if (!v23) {
        v117 = v7->f0x13c_f32;
        v116 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v117), (uint128_t)as_u32(v117), (uint128_t)v116);
    }
    v118 = f32_fma((float)(int32_t)(int8_t)(v34 < 5 ? (uint32_t)v34 : 5), -0.16666667f, 1.0f);
    v119 = v_fmuladd32x4(v_fmul32x4(v92, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v111), v110, v115)), v108, v115), v_fmuladd32x4(v91, v_fmuladd32x4(v_fneg32x4(v98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fmuladd32x4(v_fneg32x4(v110), v99, v114), v114), v71));
    v120 = local_1c0;
    v121 = a1->f0xba2_16;
    v122 = v84 ^ u128(0x8000000080000000, 0x8000000080000000);
    v123 = v_shuffle32x4((uint128_t)v116, (uint128_t)v116, 0, 0, 0, 0);
    *(ptr_u *)&local_198[56] = v7;
    *(uint8_t *)&local_198[32] = v3;
    if (((uint8_t)v121 & 7) == 0) {
        v124 = 3;
        v125 = v121;
        v126 = 0xffffffff;
        v127 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v128 = 0;
        v126 = 0xffffffff;
        v129 = v120 * 232 + 98;
        v127 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        do {
            sub_144db6f00(a2, local_198, *(uint16_u *)(((char *)((void *)a1)) + (v128 << 1) + 2920));
            v130 = v_fsub32x4(v119, *(uint128_u *)local_198);
            v131 = (struct s_145947630_36 *)local_1b8;
            v132 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
            v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            v135 = rsqrtps(v134);
            v136 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v134) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), v134);
            v137 = rcpps(v136);
            v138 = v_fmul32x4(v_fcmp_une32x4(v136, v136 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v136, v137, u128(0xbf800000bf800000, 0xbf800000bf800000))), v137, v137), v_fmin_x86_32x4(v136, v123)), v130);
            v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
            v141 = v_fmuladd32x4(v122, v_shuffle32x4(v138, v138, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v138, v138, 1, 2, 4, 7), *(uint128_u *)&local_198[16]));
            v142 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
            v143 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            v145 = v_fcmp_uge32x4(v142, v127) & u128(0x8000000080000000, 0x8000000080000000);
            v126 = v145 != 0 ? v126 : (uint32_t)(v128 + 3);
            v146 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
            v147 = rsqrtps(v146);
            v148 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v146) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147), v146);
            v149 = rcpps(v148);
            v150 = ((char *)((void *)a1)) + (v129 << 1);
            *(uint128_t *)(((char *)(v150)) - 20) = v_fcmp_une32x4(v148, v148 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v141, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v148, v149, u128(0xbf800000bf800000, 0xbf800000bf800000))), v149, v149));
            *(float_u *)(((char *)(v150)) - 4) = v118 * f32_min_x86(as_f32((uint32_t)v148) * *(float_u *)(v131->f0x10_64 + (v128 << 2)), *(float_u *)local_1a8);
            *(uint64_u *)v150 = 0;
            if (v145 == 0) {
                v127 = v142;
            }
            v151 = a1->f0xba2_16;
            v128 = v128 + 1;
            v152 = (uint32_t)v151 & 7;
            v129 = v129 + 16;
        } while (v128 < v152);
        v124 = v152 + 3;
        v125 = v151;
        v120 = local_1c0;
    }
    v153 = ((char *)(v37)) + local_1b0;
    v154 = v124;
    local_1c0 = v154;
    if ((v125 & 0x38) == 0) {
        v155 = 0;
    } else {
        v156 = 0;
        v157 = v120 * 232 + ((uint32_t)v124 << 4) + 50;
        do {
            sub_144db6f00(a2, local_198, *(uint16_u *)(((char *)((void *)a1)) + (v156 << 1) + 2928));
            v158 = v_fsub32x4(v119, *(uint128_u *)local_198);
            v159 = (struct s_145947630_37 *)local_1b8;
            v160 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
            v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
            v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
            v163 = rsqrtps(v162);
            v164 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v162) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v163, v163), v162), u128(0x3f0000003f000000, 0x3f0000003f000000)), v163, v163), v162);
            v165 = rcpps(v164);
            v166 = v_fmul32x4(v_fcmp_une32x4(v164, v164 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v164, v165, u128(0xbf800000bf800000, 0xbf800000bf800000))), v165, v165), v_fmin_x86_32x4(v164, v123)), v158);
            v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
            v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
            v169 = v_fmuladd32x4(v122, v_shuffle32x4(v166, v166, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v166, v166, 1, 2, 4, 7), *(uint128_u *)&local_198[16]));
            v170 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
            v171 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
            v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
            v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
            v174 = rsqrtps(v173);
            v175 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v173) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v174, v174), v173), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v173);
            v176 = rcpps(v175);
            v177 = ((char *)((void *)a1)) + (v157 << 1);
            *(uint128_t *)(((char *)(v177)) - 20) = v_fcmp_une32x4(v175, v175 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v169, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v175, v176, u128(0xbf800000bf800000, 0xbf800000bf800000))), v176, v176));
            v178 = v_fcmp_uge32x4(v170, v127) & u128(0x8000000080000000, 0x8000000080000000);
            v126 = v178 != 0 ? v126 : (uint32_t)(local_1c0 + v156);
            *(float_u *)(((char *)(v177)) - 4) = v118 * f32_min_x86(as_f32((uint32_t)v175) * *(float_u *)(v159->f0x20_64 + (v156 << 2)), *(float_u *)local_1a8);
            *(uint64_u *)v177 = 0;
            if (v178 == 0) {
                v127 = v170;
            }
            v156 = v156 + 1;
            v155 = ((uint32_t)a1->f0xba2_16 >> 3) & 7;
            v157 = v157 + 16;
        } while (v156 < v155);
        v154 = local_1c0;
    }
    v179 = (uint16_t)v155 + (uint32_t)v154;
    sub_144db6f00(a2, local_198, a1->f0xb7c_16);
    v180 = v_fsub32x4(v119, *(uint128_u *)local_198);
    v181 = *(uint128_t *)&local_198[16];
    v182 = (struct s_145947630_38 *)local_1b8;
    v183 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
    v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
    v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
    v186 = rsqrtps(v185);
    v187 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v185) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v186, v186), v185), u128(0x3f0000003f000000, 0x3f0000003f000000)), v186, v186), v185);
    v188 = rcpps(v187);
    v189 = v_fmul32x4(v_fcmp_une32x4(v187, v187 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v187, v188, u128(0xbf800000bf800000, 0xbf800000bf800000))), v188, v188), v_fmin_x86_32x4(v187, v123)), v180);
    v190 = v_fmuladd32x4(v122, v_shuffle32x4(v189, v189, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v189, v189, 1, 2, 4, 7), v181));
    v191 = v_shuffle32x4(v_fmul32x4(v189, v189), 0, 0, 1, 2, 7);
    v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
    v193 = v_shuffle32x4(v_fmul32x4(v190, v190), 0, 0, 1, 2, 7);
    v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
    v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
    v196 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7)), v127) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? v126 : (uint32_t)v179;
    v197 = rsqrtps(v195);
    v198 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v195) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v197, v197), v195), u128(0x3f0000003f000000, 0x3f0000003f000000)), v197, v197), v195);
    v199 = rcpps(v198);
    v200 = ((char *)(v153)) + (uint32_t)(v179 << 5);
    *(uint128_t *)v200 = v_fcmp_une32x4(v198, v198 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v190, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v198, v199, u128(0xbf800000bf800000, 0xbf800000bf800000))), v199, v199));
    *(float_u *)(((char *)(v200)) + 16) = v118 * f32_min_x86(as_f32((uint32_t)v198) * v182->f0x30_f32, *(float_u *)local_1a8);
    *(uint64_u *)(((char *)(v200)) + 20) = 0;
    sub_144db6f00(a2, local_198, a1->f0xb7e_16);
    v201 = v_fsub32x4(v119, *(uint128_u *)local_198);
    v202 = v_shuffle32x4(v_fmul32x4(v201, v201), 0, 0, 1, 2, 7);
    v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
    v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
    v205 = rsqrtps(v204);
    v206 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v204) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v205, v205), v204), u128(0x3f0000003f000000, 0x3f0000003f000000)), v205, v205), v204);
    v207 = rcpps(v206);
    v208 = v_fmul32x4(v_fcmp_une32x4(v206, v206 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v206, v207, u128(0xbf800000bf800000, 0xbf800000bf800000))), v207, v207), v_fmin_x86_32x4(v206, v123)), v201);
    v209 = *(uint128_t *)local_1a8;
    v210 = v_fmuladd32x4(v122, v_shuffle32x4(v208, v208, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v208, v208, 1, 2, 4, 7), v181));
    v211 = v_shuffle32x4(v_fmul32x4(v210, v210), 0, 0, 1, 2, 7);
    v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
    v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
    v214 = rsqrtps(v213);
    v215 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v213) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v214, v214), v213), u128(0x3f0000003f000000, 0x3f0000003f000000)), v214, v214), v213);
    v216 = rcpps(v215);
    v217 = *(uint128_t *)&local_198[64];
    *(uint128_t *)(((char *)(v153)) + 64) = v_fcmp_une32x4(v215, v215 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v210, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v215, v216, u128(0xbf800000bf800000, 0xbf800000bf800000))), v216, v216));
    *(float_u *)(((char *)(v153)) + 80) = v118 * f32_min_x86(as_f32((uint32_t)v215) * v182->f0x34_f32, as_f32((uint32_t)v209));
    *(uint64_u *)(((char *)(v153)) + 84) = 0;
    v218 = v_fmuladd32x4(*(uint128_t *)&local_198[80], u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v217, v_fmin_x86_32x4(0, v_shuffle32x4(v217, v217, 2, 2, 6, 6)), 0, 1, 6, 3));
    v219 = v_shuffle32x4(v_fmul32x4(v218, v218), 0, 0, 1, 2, 7);
    v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
    v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
    v222 = rsqrtps(v221);
    *(uint128_t *)v153 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v222, v222), v221), u128(0x3f0000003f000000, 0x3f0000003f000000)), v222, v222), v218);
    *(float_u *)(((char *)(v153)) + 16) = v118 * f32_min_x86(as_f32((uint32_t)v215) * v182->f0x38_f32, as_f32((uint32_t)v209));
    *(uint64_u *)(((char *)(v153)) + 20) = 0;
    sub_144db6f00(a2, local_198, a1->f0xb80_16);
    sub_144db6f00(a2, &local_128, a1->f0xb7e_16);
    sub_144db6f00(a2, &local_138, *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)a1->f0xba2_16 & 7) << 1) + 2918));
    v223 = local_128;
    v224 = *(uint8_t *)&local_198[32];
    v225 = v_fsub32x4(local_138, v223);
    v226 = v_shuffle32x4(v_fmul32x4(v225, v225), 0, 0, 1, 2, 7);
    v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
    v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
    v229 = rsqrtps(v228);
    v230 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v229, v229), v228), u128(0x3f0000003f000000, 0x3f0000003f000000)), v229, v229), v225);
    v231 = v_shuffle32x4(v_fmul32x4(v230, v_fsub32x4(*(uint128_t *)local_198, v223)), 0, 0, 1, 2, 7);
    v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
    v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
    v234 = v_fmul32x4(v230, v233);
    v235 = v_fsub32x4(v119, v_fadd32x4(v223, v234));
    v236 = v_shuffle32x4(v_fmul32x4(v234, v234), 0, 0, 1, 2, 7);
    v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
    v238 = v_shuffle32x4(v_fmul32x4(v235, v_fmuladd32x4(v_fneg32x4(v230), v233, u128(0x8000000080000000, 0x8000000080000000))), 0, 0, 1, 2, 7);
    v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
    v240 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
    v241 = rcpps(v240);
    v242 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v240) == 0.0f) & as_u32(f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v240, v241, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v241), as_f32((uint32_t)v241)) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7)))));
    v243 = v_shuffle32x4(v_fmul32x4(v235, v235), 0, 0, 1, 2, 7);
    v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
    v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
    v246 = rsqrtps(v245);
    v247 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v245) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v246, v246), v245), u128(0x3f0000003f000000, 0x3f0000003f000000)), v246, v246), v245);
    v248 = rcpps(v247);
    v249 = v_fmul32x4(v_fcmp_une32x4(v247, v247 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v247, v248, u128(0xbf800000bf800000, 0xbf800000bf800000))), v248, v248), v_fmin_x86_32x4(v247, v123)), v235);
    v250 = v_fmuladd32x4(v122, v_shuffle32x4(v249, v249, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v249, v249, 1, 2, 4, 7), *(uint128_u *)&local_198[16]));
    v251 = v_shuffle32x4(v_fmul32x4(v250, v250), 0, 0, 1, 2, 7);
    v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
    v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
    v254 = rsqrtps(v253);
    v255 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v253) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v254, v254), v253), u128(0x3f0000003f000000, 0x3f0000003f000000)), v254, v254), v253);
    v256 = rcpps(v255);
    v257 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v255, v256, u128(0xbf800000bf800000, 0xbf800000bf800000))), v256, v256);
    *(uint128_t *)(((char *)(v153)) + 32) = v_fcmp_une32x4(v255, v255 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v250, v257);
    *(float_u *)(((char *)(v153)) + 48) = v118 * as_f32((uint32_t)~(int32_t)-(int32_t)(v242 < 0.0f) & as_u32(f32_min_x86(1.0f, v242))) * f32_min_x86(as_f32((uint32_t)v255) * v182->f0x3c_f32, as_f32((uint32_t)v209));
    *(uint64_u *)(((char *)(v153)) + 52) = 0;
    v258 = ((struct s_145947630_39 *)(*(ptr_u *)&local_198[56]));
    v259 = v258->f0x16c_32;
    if (v224 != 0) {
        v260 = v258->f0x138_f32;
        v259 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v260), (uint128_t)as_u32(v260), v259);
    }
    v261 = (uint32_t)local_1c0 + (((uint32_t)a1->f0xba2_16 >> 3) & 7);
    if (v196 < 0) {
        return;
    }
    if (v196 != 0) {
        v262 = *(v256_t *)&g_146185680;
        v263 = v_eq32x4(v257, v257);
        v264 = zext256_64((uint64_t)(uint32_t)v196 - 1);
        v265 = v_shuffle64x4(v264, v264, 0, 0, 0, 0);
        v266 = zext256_32((uint32_t)v259);
        v209 = trunc128_256(v265) ^ u128(0x8000000000000000, 0x8000000000000000);
        v267 = xor256(v265, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v268 = 0;
        v269 = trunc128_256(v262);
        v270 = extract128_256(v262, 128);
        v271 = ((char *)((void *)a1)) + (((uint64_t)(uint32_t)v196 << 5) + local_1b0) + 104;
        do {
            v272 = v_shuffle64x4(zext256_64(v268), zext256_64(v268), 0, 0, 0, 0);
            v273 = or256(v272, v256(0x3, 0x2, 0x1, 0x0));
            v274 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v273) ^ u128(0x8000000000000000, 0x8000000000000000), v209));
            v275 = v_truncsats32to16x4((((uint128_t)v274 << 64) | v274) ^ v263);
            v276 = concat256_128(v270, v269);
            v277 = v_fmul32x8(v_sitof32x8(v276), v_shuffle32x8(v266, v266, 0, 0, 0, 0, 0, 0, 0, 0));
            if (((uint8_t)v275 & 1) != 0) {
                *(uint32_u *)v271 = trunc32_256(v277);
            }
            if (((uint8_t)(v275 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v271)) - 32) = extract32_256(v277, 32);
            }
            v278 = v_truncsats32to16x8(zext256_128(v259));
            v279 = concat256_128(v278, v_truncsats32to16x8(v_sgt64x4(xor256(v273, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v267)));
            v280 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v279, v279, 0, 2, 1, 3), 128) ^ v263);
            if (((uint8_t)v280 & 1) != 0) {
                *(uint32_u *)(((char *)(v271)) - 64) = extract32_256(v277, 64);
            }
            if (((uint8_t)(v280 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v271)) - 96) = extract32_256(v277, 96);
            }
            v281 = or256(v272, v256(0x7, 0x6, 0x5, 0x4));
            v282 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v281) ^ u128(0x8000000000000000, 0x8000000000000000), v209));
            v283 = v_truncsats32to16x4((((uint128_t)v282 << 64) | v282) ^ v263);
            if (((uint8_t)(v283 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v271)) - 128) = extract32_256(v277, 128);
            }
            if (((uint8_t)(v283 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v271)) - 160) = extract32_256(v277, 160);
            }
            v284 = v_sgt64x4(xor256(v281, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v267);
            v285 = concat256_128(v_truncsats32to16x8(v284), v278);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v285, v285, 0, 2, 1, 3), 128) ^ v263) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v271)) - 192) = extract32_256(v277, 192);
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v284, v284, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v263) >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v271)) - 224) = extract32_256(v277, 224);
            }
            v268 = v268 + 8;
            v286 = v_add32x8(v276, v256(0xfffffff8fffffff8, 0xfffffff8fffffff8, 0xfffffff8fffffff8, 0xfffffff8fffffff8));
            v269 = trunc128_256(v286);
            v270 = extract128_256(v286, 128);
            v271 = ((char *)(v271)) - 256;
        } while (((uint32_t)(v196 + 7) & 0xfffffff8) != v268);
    }
    if (v196 >= v261) {
        return;
    }
    v287 = zext256_32((uint32_t)v259);
    v288 = v_shuffle32x8(v287, v287, 0, 0, 0, 0, 0, 0, 0, 0);
    v289 = v_eq32x4(v209, v209);
    v290 = ~v196 + v261;
    v291 = v_shuffle64x4(zext256_32(v290), zext256_32(v290), 0, 0, 0, 0);
    v292 = *(v256_t *)&g_1461856a0;
    v293 = trunc128_256(v291) | u128(0x8000000000000000, 0x8000000000000000);
    v294 = or256(v291, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v295 = 0;
    v296 = trunc128_256(v292);
    v297 = extract128_256(v292, 128);
    v298 = ((char *)((void *)a1)) + (local_1b0 + ((uint64_t)(uint32_t)v196 << 5)) + 360;
    do {
        v299 = v_shuffle64x4(zext256_64(v295), zext256_64(v295), 0, 0, 0, 0);
        v300 = or256(v299, v256(0x3, 0x2, 0x1, 0x0));
        v301 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v300) ^ u128(0x8000000000000000, 0x8000000000000000), v293));
        v302 = v_truncsats32to16x4((((uint128_t)v301 << 64) | v301) ^ v289);
        v303 = concat256_128(v297, v296);
        v304 = v_fmul32x8(v_sitof32x8(v303), v288);
        if (((uint8_t)v302 & 1) != 0) {
            *(uint32_u *)(((char *)(v298)) - 224) = trunc32_256(v304);
        }
        if (((uint8_t)(v302 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v298)) - 192) = extract32_256(v304, 32);
        }
        v305 = v_truncsats32to16x8(v288);
        v306 = concat256_128(v305, v_truncsats32to16x8(v_sgt64x4(xor256(v300, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v294)));
        v307 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v306, v306, 0, 2, 1, 3), 128) ^ v289);
        if (((uint8_t)v307 & 1) != 0) {
            *(uint32_u *)(((char *)(v298)) - 160) = extract32_256(v304, 64);
        }
        if (((uint8_t)(v307 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v298)) - 128) = extract32_256(v304, 96);
        }
        v308 = or256(v299, v256(0x7, 0x6, 0x5, 0x4));
        v309 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v308) ^ u128(0x8000000000000000, 0x8000000000000000), v293));
        v310 = v_truncsats32to16x4((((uint128_t)v309 << 64) | v309) ^ v289);
        if (((uint8_t)(v310 >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v298)) - 96) = extract32_256(v304, 128);
        }
        if (((uint8_t)(v310 >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v298)) - 64) = extract32_256(v304, 160);
        }
        v311 = v_sgt64x4(xor256(v308, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v294);
        v312 = concat256_128(v_truncsats32to16x8(v311), v305);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v312, v312, 0, 2, 1, 3), 128) ^ v289) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v298)) - 32) = extract32_256(v304, 192);
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v311, v311, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v289) >> 48) & 1) != 0) {
            *(uint32_u *)v298 = extract32_256(v304, 224);
        }
        v295 = v295 + 8;
        v313 = v_add32x8(v303, v256(0xfffffff8fffffff8, 0xfffffff8fffffff8, 0xfffffff8fffffff8, 0xfffffff8fffffff8));
        v296 = trunc128_256(v313);
        v297 = extract128_256(v313, 128);
        v298 = ((char *)(v298)) + 256;
    } while ((((uint64_t)v290 + 8) & 0xfffffffffffffff8) != v295);
    return;
}

int32_t sub_145948b40(uint32_t a1)
{
    return (a1 & 2) >> 1;
}

uint128_t sub_145948b50(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(((char *)(a1)) + 2864);
    *(uint128_t *)a2 = v1;
    return v1;
}

uint128_t sub_145948b60(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(((char *)(a1)) + 2880);
    *(uint128_t *)a2 = v1;
    return v1;
}

uint128_t sub_145948b70(uint32_t a1, uint128_t a2, uint128_t a3)
{
    if (a1 == 0xb7bbd827) {
        return a3;
    }
    if (a1 == 0x33431399) {
        return a2;
    }
    return 0x3f800000;
}

float sub_145948ba0(struct class_146722510 *a1, struct s_145948ba0_1 *a2)
{
    uint32_t v1, v3, v4;
    void *v2;
    v256_t v5;
    uint8_t local_40[8];

    v1 = a1->f0xb50_32;
    if (v1 == 0) {
        return 1.0f;
    }
    v2 = (void *)a1->f0xb58_64;
    if ((uint8_t)VCALL(v2, 81)(v2)   == 0) {
        return 1.0f;
    }
    sub_14006e840(((struct class_146699e40 *)(VCALL(v2, 21)(v2))), ((struct s_14002cac0_1 *)(local_40)), v1);
    if (*(uint8_t *)local_40 == 0) {
        v3 = 0x3f800000;
    } else {
        v4 = *(uint32_u *)&local_40[4];
        if (v4 == -1) {
            v3 = 0x3f800000;
        } else {
            v5 = zext256_16((uint16_t)v4);
            if (movemask8x32(v_eq16x16(v_shuffle16x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)(((char *)((void *)a1)) + 2946))) != 0) {
                v3 = a2->f0x170_32;
            } else {
                v3 = 0x3f800000;
            }
        }
    }
    return as_f32(v3);
}
