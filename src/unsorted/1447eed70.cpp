#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447eed70.h"
#include "unsorted/14019c160.h"
#include "unsorted/1412e3d00.h"
#include "unsorted/14153df70.h"
#include "unsorted/143827820.h"

void class_14667cb90::vf8(float a2, void *a3, void *a4)
{
    uint64_t v1, v2, v6;
    struct s_1447eed70_32 *v3;
    int32_t v4;
    void *v5, *v7, *v15, *v23;
    float v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28, v29;
    uint128_t v14, v22, v30;
    uint8_t local_88[12];

    v1 = (uint64_t)this + 16;
    v2 = this->f0x8_64;
    v3 = ((struct s_1447eed70_32 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v1 : (v2 == 0 ? v1 : v2))));
    v4 = (uint32_t)this->vt->vf4(this);
    if (v4 < 1) {
        return;
    }
    v5 = (void *)this->f0x28_64;
    v6 = 0;
    do {
        sub_1447f0790(((struct s_1447f0790_0 *)(v3)), a4, a3, ((struct s_14019fcc0_41 *)(local_88)));
        v7 = ((char *)(v5)) + v6;
        v8 = *(float_u *)v7;
        v9 = v3->f0x40_f32;
        v10 = *(float_u *)local_88 - v8;
        v11 = as_f32(as_u32(v10) & 0x7fffffff);
        if (v11 > v9) {
            v12 = v3->f0x50_f32;
            v13 = f32_fma(f32_min_x86(1.0f, a2 * v3->f0x60_f32), (1.0f - v9 / v11) * v10, v8);
            v14 = (uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v7 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v13 < as_f32((uint32_t)v14)), 0, 32), v14, (uint128_t)as_u32(f32_min_x86(v12, v13)));
        }
        v15 = ((char *)(v7)) + 4;
        v16 = *(float_u *)v15;
        v17 = v3->f0x44_f32;
        v18 = *(float_u *)&local_88[4] - v16;
        v19 = as_f32(as_u32(v18) & 0x7fffffff);
        if (v19 > v17) {
            v20 = v3->f0x54_f32;
            v21 = f32_fma(f32_min_x86(1.0f, a2 * v3->f0x64_f32), (1.0f - v17 / v19) * v18, v16);
            v22 = (uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v15 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v21 < as_f32((uint32_t)v22)), 0, 32), v22, (uint128_t)as_u32(f32_min_x86(v20, v21)));
        }
        v23 = ((char *)(v7)) + 8;
        v24 = *(float_u *)v23;
        v25 = v3->f0x48_f32;
        v26 = *(float_u *)&local_88[8] - v24;
        v27 = as_f32(as_u32(v26) & 0x7fffffff);
        if (v27 > v25) {
            v28 = v3->f0x58_f32;
            v29 = f32_fma(f32_min_x86(1.0f, a2 * v3->f0x68_f32), (1.0f - v25 / v27) * v26, v24);
            v30 = (uint128_t)as_u32(v28) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v23 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v29 < as_f32((uint32_t)v30)), 0, 32), v30, (uint128_t)as_u32(f32_min_x86(v28, v29)));
        }
        v6 = v6 + 12;
        v3 = ((struct s_1447eed70_32 *)(((char *)((void *)v3)) + 112));
    } while (((uint64_t)(uint32_t)v4 << 2) + ((uint64_t)(uint32_t)v4 << 3) != v6);
    return;
}

void class_14667cb90::vf9(void *a2, void *a3)
{
    uint64_t v1, v2, v6;
    struct s_1447eef60_32 *v3;
    int32_t v4;
    void *v5, *v8, *v12, *v16;
    float v7, v9, v11, v13, v15, v17;
    uint128_t v10, v14, v18;
    uint8_t local_58[12];

    v1 = (uint64_t)this + 16;
    v2 = this->f0x8_64;
    v3 = ((struct s_1438278b0_34 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v1 : (v2 == 0 ? v1 : v2))));
    v4 = (uint32_t)this->vt->vf4(this);
    if (v4 >= 1) {
        v5 = (void *)this->f0x28_64;
        v6 = 0;
        do {
            sub_1447f0790(((struct s_1447f0790_0 *)(v3)), a3, a2, ((struct s_14019fcc0_41 *)(local_58)));
            v7 = *(float_u *)local_58;
            v8 = ((char *)(v5)) + v6;
            *(float_u *)v8 = v7;
            v9 = v3->f0x50_f32;
            v10 = (uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v10)), v10, (uint128_t)as_u32(f32_min_x86(v9, v7)));
            v11 = *(float_u *)&local_58[4];
            v12 = ((char *)(v8)) + 4;
            *(float_u *)v12 = v11;
            v13 = v3->f0x54_f32;
            v14 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < as_f32((uint32_t)v14)), v14, (uint128_t)as_u32(f32_min_x86(v13, v11)));
            v15 = *(float_u *)&local_58[8];
            v16 = ((char *)(v8)) + 8;
            *(float_u *)v16 = v15;
            v17 = v3->f0x58_f32;
            v18 = (uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < as_f32((uint32_t)v18)), v18, (uint128_t)as_u32(f32_min_x86(v17, v15)));
            v6 = v6 + 12;
            v3 = ((struct s_1438278b0_34 *)(((char *)((void *)v3)) + 112));
        } while (((uint64_t)(uint32_t)v4 << 2) + ((uint64_t)(uint32_t)v4 << 3) != v6);
    }
    return;
}

int32_t class_14667cb90::vf10(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v4;
    uint64_t v2, v3, v5;

    v1 = (void *)a5;
    v2 = this->f0x8_64;
    v3 = (uint64_t)this + 16;
    v4 = *(ptr_u *)(this->f0x18_16 != 0 ? v3 : (v2 == 0 ? v3 : v2));
    v5 = this->vt->vf4(this);
    sub_1447f02f0((uint32_t)v5, v4, v1);
    return 0;
}

void class_14667cb90::vf11()
{
    uint32_t v1;

    v1 = this->f0x34_32;
    if (v1 == 0) {
        return;
    }
    memset(((void *)(this->f0x38_64)), 0, (uint64_t)v1 << 4); return;
}

void class_14667cb90::vf12(void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v4, v5, v6, v8;
    uint128_t v2;
    void *v7;
    uint128_t local_78;

    v1 = a7;
    v2 = ((uint128_t)a6 << 64) | a5;
    v3 = this->f0x8_64;
    v4 = (uint64_t)this + 16;
    v5 = this->f0x38_64;
    v6 = this->f0x28_64;
    v7 = *(ptr_u *)(this->f0x18_16 != 0 ? v4 : (v3 == 0 ? v4 : v3));
    v8 = this->vt->vf4(this);
    local_78 = v2;
    sub_1447ef190((uint32_t)v8, v7, a2, a4, __unset(stack_28), __unset(stack_30), v1, v6, v5);
    return;
}

float sub_1447ef190(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v13, *v14, *v15, *v21, *v23, *v25, *v39, *v49, *v101, *v106, *v149, *v164;
    struct s_1447ef190_32 *v5;
    uint32_t v6, v10;
    float v7, v8, v12, v30, v31, v32, v35, v36, v37, v144, v147, v150, v165, v222, v223, v224, v235, v247,
        v277, v281, v284, v285, v288, v289, v296;
    int32_t v9, v298;
    uint64_t v11, v19, v20;
    uint16_t v16, v17, v18;
    uint128_t v22, v24, v26, v27, v28, v29, v33, v34, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v103, v104, v105, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v145, v146, v148, v151, v152, v153, v154, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v225, v226, v227, v228,
        v229, v230, v231, v232, v233, v234, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245,
        v246, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262,
        v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v278, v279,
        v280, v282, v283, v286, v287, v290, v291, v292, v293, v294, v295, v297;
    uint32_t local_2e4;
    uint8_t local_2a8[16];
    uint8_t local_278[16];
    uint8_t local_258[16];

    v1 = (void *)a9;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = (struct s_1447ef190_32 *)a5;
    if (a1 < 1) {
        v6 = 0;
    } else {
        v7 = v5->f0xc_f32;
        v8 = v5->f0x18_f32;
        v9 = v5->f0x0_32;
        v10 = 0;
        do {
            v11 = 0;
            v12 = 0.0f;
            v13 = v1;
            v14 = ((char *)(v4)) + 8;
            do {
                v15 = ((char *)(a2)) + v11;
                v16 = *(uint16_u *)v15;
                v17 = *(uint16_u *)(((char *)(v15)) + 2);
                v18 = *(uint16_u *)(((char *)(v15)) + 4);
                v19 = (uint32_t)v16 << 5;
                v20 = (uint32_t)v17 << 5;
                v21 = ((char *)(v2)) + ((uint32_t)v16 << 4);
                v22 = *(uint128_t *)v21;
                v23 = ((char *)(v2)) + ((uint32_t)v17 << 4);
                v24 = *(uint128_t *)v23;
                v25 = ((char *)(v2)) + ((uint32_t)v18 << 4);
                v26 = v_fsub32x4(v24, v22);
                v27 = v_fsub32x4(*(uint128_t *)v25, v24);
                v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                v31 = as_f32(rsqrtss(as_u32(v30)));
                v32 = 1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(-0.5f, v31 * v31 * v30, 0.5f), v31, v31) * v30));
                v33 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                v36 = as_f32(rsqrtss(as_u32(v35)));
                v37 = 1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v35) & as_u32(f32_fma(f32_fma(-0.5f, v36 * v36 * v35, 0.5f), v36, v36) * v35));
                v38 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0), v26);
                v39 = ((char *)(a4)) + v19;
                v40 = *(uint32_u *)(((char *)(v39)) + 12);
                v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                v42 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0), v27);
                v43 = *(uint128_t *)v39;
                v44 = v_fadd32x4(v43, v43);
                v45 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
                v46 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
                v47 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
                v48 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
                v49 = ((char *)(a4)) + v20;
                v50 = *(uint32_u *)(((char *)(v49)) + 12);
                v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                v52 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v41), v48, v_fmul32x4(v45, v44)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v48), v46, v_fneg32x4(v_fmuladd32x4(v45, v47, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_fmuladd32x4(v46, v44, v_fmul32x4(v47, v41)), 0, 5, 2, 3), 4, 5, 2, 3);
                v53 = *(uint128_t *)v49;
                v54 = v_fadd32x4(v53, v53);
                v55 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
                v56 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
                v57 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
                v58 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
                v59 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
                v60 = v_shuffle32x4(v_fmul32x4(v38, v52), 0, 0, 1, 2, 7);
                v61 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v63 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v51), v58, v_fmul32x4(v55, v54)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v58), v56, v_fneg32x4(v_fmuladd32x4(v55, v57, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_fmuladd32x4(v56, v54, v_fmul32x4(v57, v51)), 0, 5, 2, 3), 4, 5, 2, 3);
                v64 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v61), v_shuffle32x4(v52, v52, 2, 0, 5, 7), v_fmul32x4(v59, v_shuffle32x4(v52, v52, 1, 2, 4, 7))), v_fadd32x4(u128(0x3f8003473f800347, 0x3f8003473f800347), v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))), 0, 1, 2, 7);
                v65 = v_fmul32x4(v64, v64);
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = rsqrtps(v67);
                v69 = v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
                v70 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
                v71 = (uint32_t)v69;
                v72 = v_shuffle32x4(v70, v43, 0, 5, 2, 7);
                v73 = v_shuffle32x4(v70, v43, 4, 1, 2, 7);
                v74 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
                v75 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
                *(uint128_t *)local_258 = v74;
                v76 = v_fmuladd32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_shuffle32x4(v73, v73, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_shuffle64x2(v43, v70, 1, 2), v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v72, v72, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), v43))));
                v77 = v_fmul32x4(v76, v76);
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v80 = rsqrtps(v79);
                v81 = v_shuffle32x4(v_fmul32x4(v42, v63), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v83 = v_fneg32x4(v75);
                v84 = v_shuffle32x4(v_fmuladd32x4(v83, v_shuffle32x4(v63, v63, 2, 0, 5, 7), v_fmul32x4(v74, v_shuffle32x4(v63, v63, 1, 2, 4, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)), u128(0x3f8003473f800347, 0x3f8003473f800347)), 0, 1, 2, 7);
                v85 = v_fmul32x4(v84, v84);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = rsqrtps(v87);
                v89 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
                v90 = v_shuffle32x4(v89, v53, 0, 5, 2, 7);
                v91 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v84);
                v92 = (uint32_t)v91;
                v93 = v_shuffle32x4(v89, v53, 4, 1, 2, 7);
                v94 = v_shuffle32x4(v_fmul32x4(v42, v38), 0, 0, 1, 2, 7);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v96 = v_fmuladd32x4(v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_shuffle32x4(v93, v93, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_shuffle64x2(v53, v89, 1, 2), v_fmuladd32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_shuffle32x4(v90, v90, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v91, v91, 3, 3, 7, 7), v53))));
                v97 = v_fmul32x4(v96, v96);
                v98 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v99 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v100 = v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f + as_f32((uint32_t)v98)), 0, 32), (uint128_t)*(uint32_u *)(((char *)(v15)) + 8), 0, 4, 2, 3);
                v101 = ((char *)(v3)) + v19;
                *(uint128_t *)v101 = v_fmul32x4(v76, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80));
                v102 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v103 = rsqrtps(v102);
                v104 = v_fmul32x4(v96, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103));
                v105 = v_fmuladd32x4(v83, v59, v_fmul32x4(v74, v61));
                v106 = ((char *)(v3)) + v20;
                *(uint128_t *)v106 = v104;
                v107 = *(uint32_u *)(((char *)(v101)) + 12);
                v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
                v109 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v100);
                v110 = v_shuffle32x4(v105, v_fadd32x4(v98, u128(0x3f8003473f800347, 0x3f8003473f800347)), 0, 1, 2, 7);
                v111 = v_fmul32x4(v110, v110);
                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                v113 = (uint32_t)v109;
                v114 = v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v105);
                v115 = v_shuffle32x4(v104, v104, 1, 2, 4, 7);
                v116 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v117 = v_fadd32x4(v104, v104);
                v118 = rsqrtps(v116);
                v119 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v110);
                v120 = *(uint128_t *)v101;
                v121 = v_fadd32x4(v120, v120);
                v122 = v_shuffle32x4(v120, v120, 1, 2, 4, 7);
                v123 = v_shuffle32x4(v120, v120, 2, 0, 5, 7);
                v124 = v_shuffle32x4(v121, v121, 1, 2, 4, 7);
                v125 = v_shuffle32x4(v121, v121, 2, 0, 5, 7);
                v126 = v_shuffle32x4(v119, v119, 1, 2, 4, 7);
                v127 = v_shuffle32x4(v_fmuladd32x4(v123, v121, v_fmul32x4(v108, v124)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v108), v125, v_fmul32x4(v122, v121)), v_fmuladd32x4(v_fneg32x4(v125), v123, v_fneg32x4(v_fmuladd32x4(v122, v124, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
                v128 = v_fneg32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 7));
                v129 = v_fmuladd32x4(v128, v_shuffle32x4(v127, v127, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7), v126));
                v130 = v_fadd32x4(v129, v129);
                v131 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
                v132 = v_shuffle32x4(v104, v104, 3, 3, 7, 7);
                v133 = v_shuffle32x4(v104, v104, 2, 0, 5, 7);
                v134 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
                v135 = v_fadd32x4(v_fmuladd32x4(v130, v_shuffle32x4(v119, v119, 3, 3, 7, 7), v127), v_fmuladd32x4(v128, v_shuffle32x4(v130, v130, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v130, v130, 2, 0, 5, 7), v126)));
                v136 = *(uint32_u *)(((char *)(a3)) + ((uint64_t)v17 << 2));
                v137 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
                v138 = v_shuffle32x4(v_fmuladd32x4(v133, v117, v_fmul32x4(v132, v131)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v132), v134, v_fmul32x4(v115, v117)), v_fmuladd32x4(v_fneg32x4(v134), v133, v_fneg32x4(v_fmuladd32x4(v115, v131, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
                v139 = v_shuffle32x4(v_fmul32x4(v135, v138), 0, 0, 1, 2, 7);
                v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                v141 = *(uint32_u *)(((char *)(a3)) + ((uint64_t)v18 << 2));
                v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
                v143 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                v144 = *(float_u *)(((char *)(v13)) + 4);
                v145 = *(uint32_u *)(((char *)(a3)) + ((uint64_t)v16 << 2));
                v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
                *(uint32_u *)local_278 = *(uint32_u *)v13;
                v147 = *(float_u *)(((char *)(v13)) + 8);
                v148 = acosf(v_select32x4(insert128(v143, (uint32_t)-(int32_t)(as_f32((uint32_t)v143) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v143))), 0, 32)));
                *(uint128_t *)local_2a8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v135, v135, 2, 0, 5, 7)), v_shuffle32x4(v138, v138, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v135, v135, 1, 2, 4, 7), v_shuffle32x4(v138, v138, 2, 0, 5, 7)));
                v149 = ((char *)(v101)) + 16;
                v150 = *(float_u *)v149;
                local_2e4 = as_u32(v150);
                v151 = (uint128_t)as_u32(0.31830987f * v150);
                v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
                v153 = v_ftosi_rtz32x4(v_fadd32x4(v152, (v152 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v154 = v_sitof32x4(v153);
                v155 = (uint128_t)as_u32(v150 * 0.5f);
                v156 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v154, v_fmuladd32x4(v154, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v155, v155, 0, 0, 0, 0)));
                v157 = v_fmul32x4(v156, v156);
                v158 = v_fmuladd32x4(v_fmul32x4(v157, v156), v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v156);
                v159 = v_fmuladd32x4(v157, v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v160 = v153 & u128(0x100000001, 0x100000001);
                v161 = v_select32x4(v_eq32x4(v160, 0), v158, v159);
                v162 = v_select32x4(v_sub32x4(0, v160), v158, v159);
                v163 = *(uint32_u *)v101;
                v164 = ((char *)(v106)) + 16;
                v165 = *(float_u *)v164;
                v166 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v153 & u128(0x200000002, 0x200000002), 0), v161, v161 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000), v_select32x4(v_eq32x4(v_sub32x4(v153, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v162, v162 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                v167 = v166 ^ u128(0x8000000080000000, 0x8000000080000000);
                v168 = v_shuffle32x4(v167, v166, 0, 5, 2, 7);
                v169 = *(uint32_u *)(((char *)(v101)) + 4);
                v170 = v_shuffle32x4(v167, v166, 4, 1, 2, 7);
                v171 = (uint128_t)as_u32(0.31830987f * v165);
                v172 = v_shuffle32x4(v171, v171, 0, 0, 0, 0);
                v173 = *(uint32_u *)(((char *)(v101)) + 8);
                v174 = v_ftosi_rtz32x4(v_fadd32x4(v172, (v172 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v175 = v_fmuladd32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_shuffle32x4(v170, v170, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_shuffle64x2(v166, v167, 1, 2), v_fmuladd32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_shuffle32x4(v168, v168, 3, 2, 5, 4), v_fmul32x4(v166, v108))));
                v176 = v_sitof32x4(v174);
                v177 = (uint128_t)as_u32(v165 * 0.5f);
                v178 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v176, v_fmuladd32x4(v176, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v177, v177, 0, 0, 0, 0)));
                v179 = v_fmul32x4(v178, v178);
                v180 = v_fmuladd32x4(v_fmul32x4(v179, v178), v_fmuladd32x4(v179, v_fmuladd32x4(v179, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v178);
                v181 = v_fmuladd32x4(v179, v_fmuladd32x4(v179, v_fmuladd32x4(v179, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v182 = v174 & u128(0x100000001, 0x100000001);
                v183 = v_shuffle32x4(v175, v175, 1, 2, 4, 7);
                v184 = v_select32x4(v_sub32x4(0, v182), v180, v181);
                v185 = v_select32x4(v_eq32x4(v182, 0), v180, v181);
                v186 = (uint32_t)v104;
                v187 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v174 & u128(0x200000002, 0x200000002), 0), v185, v185 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000), v_select32x4(v_eq32x4(v_sub32x4(v174, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v184, v184 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                v188 = v187 ^ u128(0x8000000080000000, 0x8000000080000000);
                v189 = v_shuffle32x4(v188, v187, 0, 5, 2, 7);
                v190 = v_shuffle32x4(v188, v187, 4, 1, 2, 7);
                v191 = v_fadd32x4(v175, v175);
                v192 = v_shuffle32x4(v175, v175, 3, 3, 7, 7);
                v193 = v_fmuladd32x4(v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_shuffle32x4(v190, v190, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_shuffle64x2(v187, v188, 1, 2), v_fmuladd32x4(v_shuffle32x4(v186, v186, 0, 0, 0, 0), v_shuffle32x4(v189, v189, 3, 2, 5, 4), v_fmul32x4(v187, v132))));
                v194 = v_shuffle32x4(v175, v175, 2, 0, 5, 7);
                v195 = v_shuffle32x4(v191, v191, 1, 2, 4, 7);
                v196 = v_fmuladd32x4(v194, v191, v_fmul32x4(v195, v192));
                v197 = v_shuffle32x4(v191, v191, 2, 0, 5, 7);
                v198 = v_fmuladd32x4(v_fneg32x4(v192), v197, v_fmul32x4(v183, v191));
                v199 = v_shuffle32x4(v193, v193, 3, 3, 7, 7);
                v200 = v_fmuladd32x4(v_fneg32x4(v197), v194, v_fneg32x4(v_fmuladd32x4(v183, v195, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v201 = v_fadd32x4(v193, v193);
                v202 = v_shuffle32x4(v193, v193, 1, 2, 4, 7);
                v203 = v_shuffle32x4(v193, v193, 2, 0, 5, 7);
                v204 = v_shuffle32x4(v201, v201, 1, 2, 4, 7);
                v205 = v_fmuladd32x4(v203, v201, v_fmul32x4(v204, v199));
                v206 = v_shuffle32x4(v201, v201, 2, 0, 5, 7);
                v207 = v_fmuladd32x4(v_fneg32x4(v199), v206, v_fmul32x4(v202, v201));
                v208 = v_fmuladd32x4(v_fneg32x4(v206), v203, v_fneg32x4(v_fmuladd32x4(v202, v204, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v209 = *(uint128_t *)local_258;
                v210 = v_shuffle32x4(v196, v_shuffle32x4(v198, v200, 0, 5, 2, 3), 4, 5, 2, 3);
                v211 = v_shuffle32x4(v200, v_shuffle32x4(v196, v198, 0, 5, 2, 3), 4, 5, 2, 3);
                v212 = v_shuffle32x4(v205, v_shuffle32x4(v207, v208, 0, 5, 2, 3), 4, 5, 2, 3);
                v213 = v_shuffle32x4(v208, v_shuffle32x4(v205, v207, 0, 5, 2, 3), 4, 5, 2, 3);
                v214 = v_fadd32x4(v212, v210);
                v215 = v_fadd32x4(v213, v211);
                v216 = v_shuffle32x4(v214, v214, 2, 0, 5, 7);
                v217 = v_shuffle32x4(v215, v215, 2, 0, 5, 7);
                v218 = v_shuffle32x4(v215, v215, 1, 2, 4, 7);
                v219 = v_fneg32x4(v_shuffle32x4(v214, v214, 1, 2, 4, 7));
                v220 = v_shuffle32x4(v_fmul32x4(v42, *(uint128_u *)local_2a8), 0, 0, 1, 2, 7);
                v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
                v222 = as_f32((uint32_t)v_shuffle32x4(v109, v109, 1, 1, 3, 3));
                v223 = v222 * v8;
                v224 = f32_max_x86(v223 * *(float_u *)(((char *)(v15)) + 32), 1.0000009e-18f);
                *(float_u *)local_258 = f32_fma(v224, *(float_u *)local_278, (v165 + as_f32(((uint32_t)v148 & 0x7fffffff) | ((uint32_t)v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7)) & 0x80000000)) - (v150 + *(float_u *)(((char *)(v15)) + 16) + *(float_u *)(((char *)(v14)) - 8))) * v222);
                v225 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v146, v142, 0, 5, 2, 3), v137), u128(0x44c7ffff44c7ffff, 0x44c7ffff44c7ffff));
                *(uint128_t *)local_278 = v225;
                v226 = v_fadd32x4(v42, v38);
                v227 = v_shuffle32x4(v_fmul32x4(v215, v114), 0, 0, 1, 2, 7);
                v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                v230 = v_fmul32x4(v229 ^ u128(0x8000000080000000, 0x8000000080000000), v226);
                *(float_u *)local_2a8 = *(float_u *)(((char *)(v15)) + 20) + *(float_u *)(((char *)(v14)) - 4) - as_f32((uint32_t)v229);
                v231 = v_shuffle32x4(v_fmul32x4(v214, v114), 0, 0, 1, 2, 7);
                v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                v234 = v_fmul32x4(v233 ^ u128(0x8000000080000000, 0x8000000080000000), v226);
                v235 = as_f32((uint32_t)v109) * v222;
                v236 = (uint128_t)as_u32(v32 * v235);
                v237 = v_shuffle32x4(v236, v236, 0, 0, 0, 0);
                v238 = (uint128_t)as_u32(v37 * v235);
                v239 = v_shuffle32x4(v238, v238, 0, 0, 0, 0);
                v240 = v_fmul32x4(v237, v_fadd32x4(v234, v_fmuladd32x4(v219, v209, v_fmul32x4(v216, v75))));
                v241 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v218, v209, v_fneg32x4(v_fmul32x4(v75, v217))), v230), v237);
                v242 = v_fmul32x4(v_fadd32x4(v230, v_fmuladd32x4(v59, v218, v_fneg32x4(v_fmul32x4(v217, v61)))), v239);
                v243 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v219, v59, v_fmul32x4(v216, v61)), v234), v239);
                v244 = v_shuffle32x4(v_fmul32x4(v114, v212), 0, 0, 1, 2, 7);
                v245 = v_shuffle32x4(v_fmul32x4(v114, v211), 0, 0, 1, 2, 7);
                v246 = v_fadd32x4(v_shuffle32x4(v244, v245, 0, 2, 4, 6), v_shuffle32x4(v244, v245, 1, 3, 5, 7));
                v247 = as_f32(as_u32(v222) ^ 0x80000000);
                v248 = (uint128_t)as_u32(v32 * v247);
                v249 = v_fmul32x4(v114, v_shuffle32x4(v248, v248, 0, 0, 0, 0));
                v250 = (uint128_t)as_u32(v37 * v222);
                v251 = v_fmul32x4(v114, v_shuffle32x4(v250, v250, 0, 0, 0, 0));
                v252 = v_shuffle32x4(v_fmul32x4(v114, v213), 0, 0, 1, 2, 7);
                v253 = v_shuffle32x4(v_fmul32x4(v114, v210), 0, 0, 1, 2, 7);
                v254 = v_fadd32x4(v_shuffle32x4(v253, v252, 0, 2, 4, 6), v_shuffle32x4(v253, v252, 1, 3, 5, 7));
                v255 = v_fadd32x4(v242, v241);
                v256 = v_shuffle32x4(v_fmul32x4(v241, v241), 0, 0, 1, 2, 7);
                v257 = v_shuffle32x4(v_fmul32x4(v240, v240), 0, 0, 1, 2, 7);
                v258 = v_fadd32x4(v_shuffle32x4(v256, v257, 0, 2, 4, 6), v_shuffle32x4(v256, v257, 1, 3, 5, 7));
                v259 = v_fadd32x4(v240, v243);
                v260 = v_shuffle32x4(v_fmul32x4(v255, v255), 0, 0, 1, 2, 7);
                v261 = v_shuffle32x4(v_fmul32x4(v259, v259), 0, 0, 1, 2, 7);
                v262 = v_fadd32x4(v_shuffle32x4(v260, v261, 0, 2, 4, 6), v_shuffle32x4(v260, v261, 1, 3, 5, 7));
                v263 = v_shuffle32x4(v_fmul32x4(v242, v242), 0, 0, 1, 2, 7);
                v264 = v_shuffle32x4(v_fmul32x4(v243, v243), 0, 0, 1, 2, 7);
                v265 = v_fadd32x4(v_shuffle32x4(v263, v264, 0, 2, 4, 6), v_shuffle32x4(v263, v264, 1, 3, 5, 7));
                v266 = v_shuffle32x4((uint128_t)as_u32(v247), (uint128_t)as_u32(v247), 0, 0, 0, 0);
                v267 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v246, 0, 0, 2, 4, 6), v_shuffle32x4(v246, 0, 1, 3, 5, 7)), v266);
                v268 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v254, 0, 0, 2, 4, 6), v_shuffle32x4(v254, 0, 1, 3, 5, 7)), v266);
                v269 = v_shuffle32x4(v_fmul32x4(v249, v249), 0, 0, 1, 2, 7);
                v270 = v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7));
                v271 = v_fadd32x4(v249, v251);
                v272 = v_shuffle32x4(v_fmul32x4(v271, v271), 0, 0, 1, 2, 7);
                v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
                v274 = *(uint128_t *)local_278;
                v275 = v_shuffle32x4(v_fmul32x4(v251, v251), 0, 0, 1, 2, 7);
                v276 = v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7));
                v277 = *(float_u *)local_258 / f32_fma(-as_f32((uint32_t)v142), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7))), -f32_fma(as_f32((uint32_t)v137), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7))), f32_fma(as_f32((uint32_t)v146), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7))), f32_fma(v222 * v222, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7))), v224))));
                v278 = v_fmax_x86_32x4(v_fmul32x4((uint128_t)*(uint64_u *)(((char *)(v15)) + 36), v_shuffle32x4((uint128_t)as_u32(v223), (uint128_t)as_u32(v223), 0, 0, 0, 0)), u128(0x219392f7219392f7, 0x219392f7219392f7));
                v279 = v_shuffle32x4(v278, v278, 1, 1, 3, 3);
                v280 = v_fdiv32x4(v_shuffle32x4(insert128(v278, as_u32(f32_fma(v222, *(float_u *)local_2a8, -(as_f32((uint32_t)v278) * v144))), 0, 32), insert128(v279, as_u32(f32_fma(v222, as_f32((uint32_t)v233) + *(float_u *)(((char *)(v15)) + 24) + *(float_u *)v14, -(as_f32((uint32_t)v279) * v147))), 0, 32), 0, 4, 2, 3), v_fmuladd32x4(v142, v_fadd32x4(v_shuffle32x4(v265, 0, 0, 2, 4, 6), v_shuffle32x4(v265, 0, 1, 3, 5, 7)), v_fmuladd32x4(v137, v_fadd32x4(v_shuffle32x4(v262, 0, 0, 2, 4, 6), v_shuffle32x4(v262, 0, 1, 3, 5, 7)), v_fmuladd32x4(v146, v_fadd32x4(v_shuffle32x4(v258, 0, 0, 2, 4, 6), v_shuffle32x4(v258, 0, 1, 3, 5, 7)), v_fmuladd32x4(v274, v_fmul32x4(v268, v268), v_fmuladd32x4(v_fmul32x4(v267, v267), v_shuffle32x4(v274, v274, 1, 0, 6, 7), v278))))));
                v281 = v277 * v222;
                v282 = v_fmul32x4(v274, v_fmuladd32x4(v_shuffle32x4(v280, v280, 1, 1, 3, 3), v_shuffle32x4(v268, v267, 5, 1, -1, -1), v_shuffle32x4(insert128(v268, as_u32(f32_fma(as_f32((uint32_t)v280), as_f32((uint32_t)v268), -v281)), 0, 32), (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v280), as_f32((uint32_t)v267), v281)), 0, 4, 2, 3)));
                v283 = v282 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v284 = f32_max_x86(as_f32((uint32_t)v283), as_f32((uint32_t)v_shuffle32x4(v283, v283, 1, 1, 7, 7)));
                v285 = 0.5235988f / v284;
                v286 = v_select32x4(insert128(0x3f060a92, (uint32_t)-(int32_t)(0.5235988f < v284), 0, 32), insert128(0x3f060a92, as_u32(v285 * v277), 0, 32), (uint128_t)as_u32(v277));
                v287 = (uint32_t)v137 ^ 0x80000000;
                v288 = as_f32((uint32_t)v_shuffle32x4(v282, v282, 1, 1, 3, 3));
                if (!(v284 > 0.5235988f)) {
                    v289 = as_f32((uint32_t)v282);
                } else {
                    v289 = v285 * as_f32((uint32_t)v282);
                    v288 = v285 * v288;
                }
                v290 = (uint32_t)v280;
                v291 = v_shuffle32x4(v290, v290, 0, 0, 0, 0);
                v292 = v_shuffle32x4(v280, v280, 1, 1, 5, 5);
                v11 = v11 + 112;
                v293 = (uint32_t)v286;
                v294 = v_shuffle32x4(v293, v293, 0, 0, 0, 0);
                *(uint128_t *)v21 = v_fmuladd32x4(v_fmuladd32x4(v294, v249, v_fmuladd32x4(v292, v240, v_fmul32x4(v291, v241))), v146, v22);
                *(uint128_t *)v23 = v_fmuladd32x4(v_shuffle32x4(v287, v287, 0, 0, 0, 0), v_fmuladd32x4(v294, v271, v_fmuladd32x4(v292, v259, v_fmul32x4(v291, v255))), *(uint128_u *)v23);
                v295 = v_fmuladd32x4(v_fmuladd32x4(v294, v251, v_fmuladd32x4(v292, v243, v_fmul32x4(v291, v242))), v142, *(uint128_u *)v25);
                *(float_u *)v149 = v289 + v150;
                v296 = v288 + *(float_u *)v164;
                *(uint128_t *)v25 = v295;
                *(float_u *)v164 = v296;
                v297 = v_fmul32x4(v280, v280);
                *(uint128_t *)v13 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v286, (uint64_t)v280, 64, 64), v280, 0, 2, 5, 7), v286, 0, 1, 2, 4), *(uint128_u *)v13);
                v12 = f32_fma(as_f32((uint32_t)v286), as_f32((uint32_t)v286), as_f32((uint32_t)v297) + v12 + as_f32((uint32_t)v_shuffle32x4(v297, v297, 1, 1, 3, 3)));
                v6 = as_u32(v12);
                v13 = ((char *)(v13)) + 16;
                v14 = ((char *)(v14)) + 12;
            } while ((uint64_t)(uint32_t)a1 * 112 != v11);
            v298 = v10 + 1;
            if (v298 >= v9) {
                return as_f32(v6);
            }
            v10 = v298;
        } while (v12 > v7);
    }
    return as_f32(v6);
}

uint128_t sub_1447f02f0(int32_t a1, void *a2, void *a3)
{
    uint128_t xmm0;
    uint64_t v1;
    void *v2, *v3, *v15, *v71;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70;
    float v51, v72;

    if (a1 >= 1) {
        v1 = 0;
        do {
            v2 = ((char *)(a2)) + v1;
            v3 = ((char *)(a3)) + ((uint32_t)*(uint16_u *)v2 << 5);
            v4 = *(uint128_t *)v3;
            v5 = *(uint32_u *)(((char *)(v3)) + 12);
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v7 = v_fadd32x4(v4, v4);
            v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
            v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
            v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
            v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
            v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v6));
            v13 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v7));
            v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v15 = ((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v2)) + 2) << 5);
            v16 = *(uint32_u *)(((char *)(v15)) + 12);
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3);
            v19 = *(uint128_t *)v15;
            v20 = v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
            v21 = v_fadd32x4(v19, v19);
            v22 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            v23 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
            v24 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
            v25 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
            v26 = v_fmuladd32x4(v23, v21, v_fmul32x4(v17, v24));
            v27 = v_fmuladd32x4(v_fneg32x4(v17), v25, v_fmul32x4(v21, v22));
            v28 = v_fmuladd32x4(v_fneg32x4(v25), v23, v_fneg32x4(v_fmuladd32x4(v22, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v29 = v_shuffle32x4(v27, v_shuffle32x4(v28, v26, 0, 5, 2, 3), 4, 5, 2, 3);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v18), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_shuffle32x4(v29, v29, 2, 0, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), u128(0x3f8003473f800347, 0x3f8003473f800347)), 0, 1, 2, 7);
            v33 = v_fmul32x4(v32, v32);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
            v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
            v39 = v_fneg32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7));
            v40 = v_fmuladd32x4(v39, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v38));
            v41 = v_fadd32x4(v40, v40);
            v42 = v_shuffle32x4(v26, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3);
            v43 = v_fadd32x4(v_fmuladd32x4(v41, v_shuffle32x4(v37, v37, 3, 3, 7, 7), v20), v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v38)));
            v44 = v_shuffle32x4(v_fmul32x4(v43, v42), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = acosf(v_select32x4(insert128(v46, (uint32_t)-(int32_t)(as_f32((uint32_t)v46) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v46))), 0, 32)));
            v48 = v_shuffle32x4(v_fmul32x4(v29, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7)), v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_shuffle32x4(v42, v42, 2, 0, 5, 7)))), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = (v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | (v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)) & u128(0x8000000080000000, 0x8000000080000000));
            v51 = as_f32((uint32_t)v50) - *(float_u *)(((char *)(v2)) + 16);
            v1 = v1 + 112;
            v52 = (uint128_t)as_u32(v51 * -0.31830987f);
            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            v54 = (uint128_t)as_u32(v51 * 0.5f);
            v55 = v_ftosi_rtz32x4(v_fadd32x4(v53, (v53 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v56 = v_sitof32x4(v55);
            v57 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v56, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v56), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
            v58 = v_fmul32x4(v57, v57);
            v59 = v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v60 = v_fmuladd32x4(v_fmul32x4(v58, v57), v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v57);
            v61 = v55 & u128(0x100000001, 0x100000001);
            v62 = v_select32x4(v_eq32x4(v61, 0), v60, v59);
            v63 = v_select32x4(v_sub32x4(0, v61), v60, v59);
            v64 = *(uint32_u *)v15;
            v65 = *(uint32_u *)(((char *)(v15)) + 4);
            v66 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v55 & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000), v_select32x4(v_eq32x4(v_sub32x4(v55, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v67 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
            v68 = v_shuffle32x4(v67, v66, 0, 5, 2, 7);
            v69 = v_shuffle32x4(v67, v66, 4, 1, 2, 7);
            v70 = *(uint32_u *)(((char *)(v15)) + 8);
            *(uint128_t *)v15 = v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle64x2(v66, v67, 1, 2), v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v68, v68, 3, 2, 5, 4), v_fmul32x4(v17, v66))));
            v71 = ((char *)(v15)) + 16;
            v72 = v51 + *(float_u *)v71;
            *(float_u *)v71 = v72;
        } while ((uint64_t)(uint32_t)a1 * 112 != v1);
        xmm0 = insert128(v50, as_u32(v72), 0, 32);
    }
    return xmm0;
}

uint128_t sub_1447f0790(struct s_1447f0790_0 *a1, void *a2, void *a3, struct s_1447f0790_3 *a4)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128;
    float v8, v9, v12, v13, v59, v81;
    void *v16, *v28;

    v1 = a1->f0x0_16;
    v2 = a1->f0x2_16;
    v3 = *(uint128_t *)(((char *)(a3)) + (v2 << 4));
    v4 = v_fsub32x4(v3, *(uint128_u *)(((char *)(a3)) + (v1 << 4)));
    v5 = v_fsub32x4(*(uint128_t *)(((char *)(a3)) + ((uint32_t)a1->f0x4_16 << 4)), v3);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * v8, 0.5f), v9, v9) * v8)));
    v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4);
    v16 = ((char *)(a2)) + (v2 << 5);
    v17 = *(uint32_u *)(((char *)(v16)) + 12);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13) * v12)));
    v20 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v5);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v15), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7)), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_shuffle32x4(v15, v15, 1, 2, 4, 7)));
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = (uint128_t)as_u32(1.0f / (as_f32((uint32_t)v24) + 1.0f));
    v26 = v_fmul32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0));
    v27 = v_shuffle32x4(v23, v_fadd32x4(v24, u128(0x3f8003473f800347, 0x3f8003473f800347)), 0, 1, 2, 7);
    v28 = ((char *)(a2)) + (v1 << 5);
    v29 = *(uint32_u *)(((char *)(v28)) + 12);
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = v_fmul32x4(v27, v27);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
    v36 = *(uint128_t *)v28;
    v37 = v_fadd32x4(v36, v36);
    v38 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v39 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v40 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v41 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v42 = *(uint128_t *)v16;
    v43 = v_fadd32x4(v42, v42);
    v44 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v45 = v_shuffle32x4(v_fmuladd32x4(v39, v37, v_fmul32x4(v40, v30)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v30), v41, v_fmul32x4(v38, v37)), v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
    v46 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v47 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v48 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
    v49 = v_shuffle32x4(v_fmuladd32x4(v46, v43, v_fmul32x4(v47, v18)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v18), v48, v_fmul32x4(v44, v43)), v_fmuladd32x4(v_fneg32x4(v48), v46, v_fneg32x4(v_fmuladd32x4(v44, v47, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
    v50 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v51 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
    v52 = v_fmuladd32x4(v51, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v50, v_shuffle32x4(v45, v45, 2, 0, 5, 7)));
    v53 = v_fadd32x4(v52, v52);
    v54 = v_fadd32x4(v_fmuladd32x4(v53, v_shuffle32x4(v35, v35, 3, 3, 7, 7), v45), v_fmuladd32x4(v51, v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7), v50)));
    v55 = v_shuffle32x4(v_fmul32x4(v54, v49), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = acosf(v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v57))), 0, 32)));
    v59 = *(float_u *)(((char *)(v28)) + 16);
    v60 = (uint128_t)as_u32(v59 * 0.5f);
    v61 = (uint128_t)as_u32(v59 * 0.31830987f);
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = v_ftosi_rtz32x4(v_fadd32x4(v62, (v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v64 = v_sitof32x4(v63);
    v65 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v64, v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v60, v60, 0, 0, 0, 0)));
    v66 = v_fmul32x4(v65, v65);
    v67 = v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v65);
    v68 = v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v69 = v63 & u128(0x100000001, 0x100000001);
    v70 = v_select32x4(v_eq32x4(v69, 0), v67, v68);
    v71 = v_select32x4(v_sub32x4(0, v69), v67, v68);
    v72 = v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0);
    v73 = v_eq32x4(v72, v72);
    v74 = *(uint32_u *)v28;
    v75 = v_shuffle32x4(v_fmul32x4(0x3f800000, v_select32x4(v72, v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v63, v73) & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v76 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
    v77 = v_shuffle32x4(v76, v75, 0, 5, 2, 7);
    v78 = *(uint32_u *)(((char *)(v28)) + 4);
    v79 = v_shuffle32x4(v76, v75, 4, 1, 2, 7);
    v80 = *(uint32_u *)(((char *)(v28)) + 8);
    v81 = *(float_u *)(((char *)(v16)) + 16);
    v82 = v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v79, v79, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle64x2(v75, v76, 1, 2), v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 3, 2, 5, 4), v_fmul32x4(v75, v30))));
    v83 = (uint128_t)as_u32(v81 * 0.31830987f);
    v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
    v85 = v_ftosi_rtz32x4(v_fadd32x4((v84 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v84));
    v86 = v_sitof32x4(v85);
    v87 = (uint128_t)as_u32(v81 * 0.5f);
    v88 = v_fmuladd32x4(v86, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v86, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v87, v87, 0, 0, 0, 0)));
    v89 = v_fmul32x4(v88, v88);
    v90 = v_fmuladd32x4(v_fmul32x4(v88, v89), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v88);
    v91 = v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v92 = v85 & u128(0x100000001, 0x100000001);
    v93 = v_select32x4(v_eq32x4(v92, 0), v90, v91);
    v94 = v_select32x4(v_sub32x4(0, v92), v90, v91);
    v95 = *(uint32_u *)v16;
    v96 = *(uint32_u *)(((char *)(v16)) + 4);
    v97 = v_shuffle32x4(v_fmul32x4(0x3f800000, v_select32x4(v_eq32x4(v85 & u128(0x200000002, 0x200000002), 0), v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v85, v73) & u128(0x200000002, 0x200000002), 0), v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v98 = v97 ^ u128(0x8000000080000000, 0x8000000080000000);
    v99 = v_shuffle32x4(v98, v97, 0, 5, 2, 7);
    v100 = v_shuffle32x4(v98, v97, 4, 1, 2, 7);
    v101 = v_fadd32x4(v82, v82);
    v102 = *(uint32_u *)(((char *)(v16)) + 8);
    v103 = v_shuffle32x4(v101, v101, 1, 2, 4, 7);
    v104 = v_shuffle32x4(v82, v82, 3, 3, 7, 7);
    v105 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
    v106 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
    v107 = v_fmuladd32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v100, v100, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle64x2(v97, v98, 1, 2), v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v99, v99, 3, 2, 5, 4), v_fmul32x4(v18, v97))));
    v108 = v_fmuladd32x4(v106, v101, v_fmul32x4(v104, v103));
    v109 = v_shuffle32x4(v101, v101, 2, 0, 5, 7);
    v110 = v_fmuladd32x4(v_fneg32x4(v104), v109, v_fmul32x4(v105, v101));
    v111 = v_fmuladd32x4(v_fneg32x4(v109), v106, v_fneg32x4(v_fmuladd32x4(v105, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v112 = v_fadd32x4(v107, v107);
    v113 = v_shuffle32x4(v107, v107, 3, 3, 7, 7);
    v114 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
    v115 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
    v116 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
    v117 = v_fmuladd32x4(v115, v112, v_fmul32x4(v113, v116));
    v118 = v_shuffle32x4(v112, v112, 2, 0, 5, 7);
    v119 = v_fmuladd32x4(v_fneg32x4(v113), v118, v_fmul32x4(v114, v112));
    v120 = v_fmuladd32x4(v_fneg32x4(v118), v115, v_fneg32x4(v_fmuladd32x4(v114, v116, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v121 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7)), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_shuffle32x4(v49, v49, 2, 0, 5, 7))), v20), 0, 0, 1, 2, 7);
    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
    a4->f0x0_f32 = v81 - (v59 + a1->f0x10_f32) + as_f32(((uint32_t)v58 & 0x7fffffff) | ((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)) & 0x80000000));
    v123 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v120, v_shuffle32x4(v117, v119, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v111, v_shuffle32x4(v108, v110, 0, 5, 2, 3), 4, 5, 2, 3)), v26), 0, 0, 1, 2, 7);
    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    a4->f0x4_f32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))) - a1->f0x14_f32;
    v125 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v117, v_shuffle32x4(v119, v120, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v108, v_shuffle32x4(v110, v111, 0, 5, 2, 3), 4, 5, 2, 3)), v26), 0, 0, 1, 2, 7);
    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v128 = insert128(v127, as_u32(as_f32((uint32_t)v127) + a1->f0x18_f32), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    a4->f0x8_32 = v128;
    return v128;
}
