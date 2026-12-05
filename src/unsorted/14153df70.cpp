#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14153df70.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/14052fa30.h"

uint128_t class_14667c750::vf13(void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v6, v8;
    void *v5, *v7;

    v1 = a5;
    v2 = this->f0x8_64;
    v3 = this->f0x38_64;
    v4 = this->f0x28_64;
    v5 = *(ptr_u *)this->f0x40_64;
    v6 = (uint64_t)this + 16;
    v7 = *(ptr_u *)(this->f0x18_16 != 0 ? v6 : (v2 == 0 ? v6 : v2));
    v8 = this->vt->vf4(this);
    sub_14153e000((uint32_t)v8, v7, v5, a2, a4, v1, v4, v3);
    return 0;
}

void sub_14153e000(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v16, *v17, *v18, *v20, *v21, *v32, *v34, *v36, *v38, *v40, *v42, *v44, *v46,
        *v56, *v62, *v65, *v72, *v74, *v80, *v85, *v87, *v90, *v146;
    struct s_14153e000_33 *v4;
    float v5, v6, v57, v61, v140, v141, v143, v147, v149;
    int32_t v7, v14, v161, v243;
    v256_t v8, v9, v10, v11, v12, v13, v48, v49, v50, v51, v52, v53, v54, v55, v58, v59, v63, v64, v66,
        v67, v70, v71, v101, v102, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v126, v127, v128, v131, v132, v133, v134,
        v135, v138, v139, v144, v150, v151, v152, v153, v166, v167, v215, v225, v232, v233, v234, v235,
        v236, v237, v238, v239, v240, v241, v242;
    uint64_t v15, v19, v60, v164, v165, v185, v186, v207, v214;
    uint16_t v22, v23, v24, v25, v26, v27, v28, v29;
    uint128_t v30, v31, v33, v35, v37, v39, v41, v43, v45, v47, v68, v69, v73, v75, v76, v77, v78, v79,
        v81, v82, v83, v84, v86, v88, v89, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v103, v125,
        v129, v130, v136, v142, v145, v148, v154, v155, v156, v157, v158, v159, v160, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v187, v189, v190,
        v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v208, v209, v210, v211, v212, v213, v216, v217, v218, v219, v220, v221, v222, v223, v224, v226,
        v227, v228, v229, v230, v231;
    struct s_14153e000_32 *v137;
    uint8_t v162, v188;
    int64_t v163, v184;
    uint8_t local_358[32];
    uint8_t local_338[32];
    uint8_t local_318[32];
    uint8_t local_248[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];

    v1 = (void *)a6;
    v2 = (void *)a8;
    v3 = (void *)a7;
    v4 = (struct s_14153e000_33 *)a5;
    if (a1 < 1) {
        return;
    }
    v5 = v4->f0xc_f32;
    v6 = v4->f0x18_f32;
    v7 = v4->f0x0_32;
    v8 = *(v256_t *)&g_149e4f400;
    v9 = v_fmul32x8(v8, v256(0, 0, 0, 0));
    v10 = *(v256_t *)&g_149e4f420;
    v11 = v_fmul32x8(v10, v256(0, 0, 0, 0));
    v12 = *(v256_t *)&g_149e4f440;
    v13 = v_fmul32x8(v12, v256(0, 0, 0, 0));
    v14 = 0;
    do {
        v15 = 0;
        v16 = ((char *)(a3)) + 48;
        v17 = v2;
        v18 = v3;
        do {
            v19 = v15 << 7;
            v20 = ((char *)(v3)) + v19;
            if ((*(uint8_t *)v20 & 1) != 0) goto continue_b16;
            *(uint64_u *)local_1c8 = v19;
            *(ptr_u *)local_318 = v20;
            v21 = ((char *)(a2)) + v15 * 44;
            v22 = *(uint16_u *)(((char *)(v21)) + 8);
            v23 = *(uint16_u *)v21;
            v24 = *(uint16_u *)(((char *)(v21)) + 10);
            v25 = *(uint16_u *)(((char *)(v21)) + 2);
            v26 = *(uint16_u *)(((char *)(v21)) + 12);
            v27 = *(uint16_u *)(((char *)(v21)) + 4);
            v28 = *(uint16_u *)(((char *)(v21)) + 14);
            v29 = *(uint16_u *)(((char *)(v21)) + 6);
            v30 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v23 << 2)), (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v25 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v27 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v29 << 2)), 0, 1, 2, 4);
            v31 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v22 << 2)), (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v24 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v26 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v28 << 2)), 0, 1, 2, 4);
            v32 = ((char *)(v1)) + ((uint32_t)v27 << 4);
            v33 = *(uint128_t *)v32;
            v34 = ((char *)(v1)) + ((uint32_t)v26 << 4);
            v35 = *(uint128_t *)v34;
            v36 = ((char *)(v1)) + ((uint32_t)v22 << 4);
            v37 = *(uint128_t *)v36;
            v38 = ((char *)(v1)) + ((uint32_t)v24 << 4);
            v39 = *(uint128_t *)v38;
            v40 = ((char *)(v1)) + ((uint32_t)v25 << 4);
            v41 = *(uint128_t *)v40;
            v42 = ((char *)(v1)) + ((uint32_t)v29 << 4);
            v43 = *(uint128_t *)v42;
            v44 = ((char *)(v1)) + ((uint32_t)v28 << 4);
            v45 = *(uint128_t *)v44;
            v46 = ((char *)(v1)) + ((uint32_t)v23 << 4);
            v47 = *(uint128_t *)v46;
            v48 = concat256_128(v31, v30);
            v49 = concat256_128(v37, v47);
            v50 = concat256_128(v35, v33);
            v51 = v_shuffle32x8(v49, v50, 0, 8, 1, 9, 4, 12, 5, 13);
            v52 = concat256_128(v39, v41);
            v53 = concat256_128(v45, v43);
            v54 = v_shuffle32x8(v52, v53, 0, 8, 1, 9, 4, 12, 5, 13);
            v55 = v_shuffle32x8(v_shuffle32x8(v49, v50, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v52, v53, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13);
            v56 = ((char *)(a3)) + v15 * 288;
            v57 = *(float_u *)(((char *)(v56)) + 272);
            v58 = v_shuffle32x8(v51, v54, 0, 8, 1, 9, 4, 12, 5, 13);
            v59 = v_shuffle32x8(v51, v54, 2, 10, 3, 11, 6, 14, 7, 15);
            if (v57 != 0.0f) {
                v60 = *(uint64_u *)local_1c8 + (uint64_t)v2;
                v61 = *(float_u *)(((char *)(v21)) + 16);
                v62 = ((char *)(v56)) + 16;
                v63 = zext256_32(*(uint32_u *)v62);
                v64 = v_shuffle32x8(v63, v63, 0, 0, 0, 0, 0, 0, 0, 0);
                v65 = ((char *)(v56)) + 20;
                v66 = zext256_32(*(uint32_u *)v65);
                v67 = v_shuffle32x8(v66, v66, 0, 0, 0, 0, 0, 0, 0, 0);
                *(float_u *)local_1e8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v61 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v61), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) * (v6 * v57);
                v68 = v_fadd32x4(v41, v47);
                v69 = v_fadd32x4(v33, v43);
                v70 = zext256_32(*(uint32_u *)v56);
                v71 = v_shuffle32x8(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0);
                v72 = ((char *)(v56)) + 8;
                v73 = *(uint32_u *)v72;
                v74 = ((char *)(v56)) + 40;
                v75 = *(uint32_u *)v74;
                v76 = v_fmul32x4(v_fadd32x4(v_fsub32x4(v69, v_fadd32x4(v68, v_fadd32x4(v37, v39))), v_fadd32x4(v35, v45)), u128(0x3e8000003e800000, 0x3e8000003e800000));
                v77 = *(uint32_u *)v56;
                v78 = v_fmul32x4(v_fadd32x4(v45, v_fsub32x4(v_fadd32x4(v_fadd32x4(v41, v43), v39), v_fadd32x4(v_fadd32x4(v35, v37), v_fadd32x4(v47, v33)))), u128(0x3e8000003e800000, 0x3e8000003e800000));
                v79 = v_fmul32x4(v_fadd32x4(v_fsub32x4(v37, v_fadd32x4(v69, v68)), v_fadd32x4(v45, v_fadd32x4(v35, v39))), u128(0x3e8000003e800000, 0x3e8000003e800000));
                v80 = ((char *)(v56)) + 4;
                v81 = *(uint32_u *)v80;
                v82 = *(uint32_u *)v62;
                v83 = *(uint32_u *)v65;
                v84 = v_fmuladd32x4(v78, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v79)));
                v85 = ((char *)(v56)) + 24;
                v86 = *(uint32_u *)v85;
                v87 = ((char *)(v56)) + 32;
                v88 = *(uint32_u *)v87;
                v89 = v_fmuladd32x4(v78, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v79)));
                v90 = ((char *)(v56)) + 36;
                v91 = *(uint32_u *)v90;
                v92 = v_shuffle32x4(v89, v89, 2, 0, 5, 7);
                v93 = v_fmuladd32x4(v78, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v79)));
                v94 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
                v95 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
                v96 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
                v97 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
                v98 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
                *(uint128_t *)local_208 = v93;
                v99 = v_fmuladd32x4(v_fneg32x4(v94), v95, v_fmul32x4(v92, v96));
                v100 = v_fmuladd32x4(v_fneg32x4(v98), v92, v_fmul32x4(v97, v94));
                v101 = zext256_32(*(uint32_u *)v87);
                v102 = v_shuffle32x8(v101, v101, 0, 0, 0, 0, 0, 0, 0, 0);
                v103 = v_fmuladd32x4(v_fneg32x4(v96), v97, v_fmul32x4(v95, v98));
                *(uint128_t *)local_248 = v99;
                *(uint128_t *)local_358 = v100;
                v104 = zext256_64((uint64_t)v_shuffle32x4(v100, v100, 1, 1, 3, 3));
                v105 = v_shuffle64x4(v104, v104, 0, 0, 0, 0);
                *(uint128_t *)local_338 = v103;
                v106 = zext256_64((uint64_t)v_shuffle32x4(v103, v103, 1, 1, 3, 3));
                v107 = v_shuffle64x4(v106, v106, 0, 0, 0, 0);
                v108 = zext256_64((uint64_t)v_shuffle32x4(v99, v99, 1, 1, 3, 3));
                v109 = v_shuffle64x4(v108, v108, 0, 0, 0, 0);
                v110 = zext256_32(*(uint32_u *)v80);
                v111 = v_shuffle32x8(v110, v110, 0, 0, 0, 0, 0, 0, 0, 0);
                v112 = zext256_32(*(uint32_u *)v90);
                v113 = v_shuffle32x8(v112, v112, 0, 0, 0, 0, 0, 0, 0, 0);
                v114 = v_fmuladd32x8(v13, v102, v_fmuladd32x8(v11, v64, v_fmul32x8(v9, v71)));
                v115 = v_fmuladd32x8(v13, v113, v_fmuladd32x8(v11, v67, v_fmul32x8(v9, v111)));
                v116 = v_fmuladd32x8(v12, v113, v_fmuladd32x8(v10, v67, v_fmul32x8(v8, v111)));
                v117 = zext256_32((uint32_t)v_fadd32x4(v99, v_fadd32x4(*(uint128_t *)local_358, *(uint128_u *)local_338)));
                v118 = v_shuffle32x8(v117, v117, 0, 0, 0, 0, 0, 0, 0, 0);
                v119 = zext256_32(*(uint32_u *)v72);
                v120 = v_shuffle32x8(v119, v119, 0, 0, 0, 0, 0, 0, 0, 0);
                v121 = zext256_32(*(uint32_u *)v85);
                v122 = v_shuffle32x8(v121, v121, 0, 0, 0, 0, 0, 0, 0, 0);
                v123 = zext256_32(*(uint32_u *)v74);
                v124 = v_shuffle32x8(v123, v123, 0, 0, 0, 0, 0, 0, 0, 0);
                v125 = *(uint128_u *)local_358;
                v126 = zext256_64((uint64_t)v_shuffle32x4(v125, v125, 2, 2, 2, 2));
                v127 = v_shuffle64x4(v126, v126, 0, 0, 0, 0);
                v128 = v_fmuladd32x8(v12, v124, v_fmuladd32x8(v122, v10, v_fmul32x8(v120, v8)));
                v129 = *(uint128_t *)local_248;
                v130 = *(uint128_u *)local_338;
                v131 = zext256_64((uint64_t)v_shuffle32x4(v130, v130, 2, 2, 2, 2));
                v132 = v_shuffle64x4(v131, v131, 0, 0, 0, 0);
                v133 = zext256_64((uint64_t)v_shuffle32x4(v129, v129, 2, 2, 6, 6));
                v134 = v_shuffle64x4(v133, v133, 0, 0, 0, 0);
                v135 = v_fmuladd32x8(v134, v115, v_fmuladd32x8(v132, v115, v_fmuladd32x8(v127, v115, v_fmuladd32x8(v109, v116, v_fmuladd32x8(v107, v116, v_fmuladd32x8(v105, v116, v_fmul32x8(v115, v118)))))));
                v136 = v_shuffle32x4(v_fmul32x4(v129, *(uint128_u *)local_208), 0, 0, 1, 2, 7);
                v137 = ((struct s_140596da0_35 *)(*(ptr_u *)local_318));
                v138 = v_fmuladd32x8(v134, v114, v_fmuladd32x8(v132, v114, v_fmuladd32x8(v127, v114, v_fmuladd32x8(v109, v114, v_fmuladd32x8(v107, v114, v_fmuladd32x8(v105, v114, v_fmul32x8(v118, v_fmuladd32x8(v12, v102, v_fmuladd32x8(v10, v64, v_fmul32x8(v71, v8))))))))));
                v139 = v_fmuladd32x8(v134, v128, v_fmuladd32x8(v128, v132, v_fmuladd32x8(v128, v127, v_fmul32x8(v_fmuladd32x8(v13, v124, v_fmuladd32x8(v11, v122, v_fmul32x8(v9, v120))), v_fadd32x8(v_fadd32x8(v109, v_fadd32x8(v107, v105)), v118)))));
                v140 = v137->f0xc_f32;
                v141 = f32_max_x86(*(float_u *)local_1e8, 1.0000009e-18f) * v137->f0x4_f32;
                v142 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                v143 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7))) + -1.0f;
                *(float_u *)v60 = v143;
                v144 = v_fmul32x8(v_fmuladd32x8(v139, v139, v_fmuladd32x8(v135, v135, v_fmul32x8(v138, v138))), v48);
                v145 = v_fadd32x4(v_shuffle32x4(trunc128_256(v144), extract128_256(v144, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v144), extract128_256(v144, 128), 1, 3, 5, 7));
                v146 = (void *)(v60 + 4);
                v147 = *(float_u *)v146;
                v148 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                v149 = f32_fma(-v147, v141, v140 - v143) / (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7))) + v141);
                v150 = v_fmul32x8(v_shuffle32x8(zext256_32(as_u32(v149)), zext256_32(as_u32(v149)), 0, 0, 0, 0, 0, 0, 0, 0), v48);
                *(float_u *)v146 = v149 + v147;
                v151 = v_fmuladd32x8(v150, v138, v58);
                v152 = v_fmuladd32x8(v150, v135, v59);
                v153 = v_fmuladd32x8(v150, v139, v55);
                v154 = trunc128_256(v151);
                v155 = extract128_256(v151, 128);
                v156 = trunc128_256(v152);
                v157 = extract128_256(v152, 128);
                v158 = trunc128_256(v153);
                v159 = extract128_256(v153, 128);
            } else {
                v137 = ((struct s_140596da0_35 *)(*(ptr_u *)local_318));
                v154 = trunc128_256(v58);
                v155 = extract128_256(v58, 128);
                v156 = trunc128_256(v59);
                v157 = extract128_256(v59, 128);
                v158 = trunc128_256(v55);
                v159 = extract128_256(v55, 128);
            }
            v160 = (uint128_t)as_u32(v6 * v137->f0x4_f32);
            v161 = 0;
            v162 = (uint8_t)(uint64_t)v40;
            do {
                v163 = v161;
                v164 = v163 << 4;
                v165 = (int64_t)(v161 / 2) << 6;
                v166 = *(v256_t *)(g_14667cc80 + v165);
                v167 = *(v256_t *)(g_14667cca0 + v165);
                __unknown("unlifted vpermps",   trunc128_256(v166),   v30,   extract128_256(v166, 128),   v31,   &v168,   &v169);
                __unknown("unlifted vpermps",   trunc128_256(v167),   v30,   extract128_256(v167, 128),   v31,   &v170,   &v171);
                __unknown("unlifted vpermps",   trunc128_256(v166),   v154,   extract128_256(v166, 128),   v155,   &v172,   &v173);
                __unknown("unlifted vpermps",   trunc128_256(v166),   v156,   extract128_256(v166, 128),   v157,   &v174,   &v175);
                __unknown("unlifted vpermps",   trunc128_256(v166),   v158,   extract128_256(v166, 128),   v159,   &v176,   &v177);
                __unknown("unlifted vpermps",   trunc128_256(v167),   v154,   extract128_256(v167, 128),   v155,   &v178,   &v179);
                __unknown("unlifted vpermps",   trunc128_256(v167),   v156,   extract128_256(v167, 128),   v157,   &v180,   &v181);
                __unknown("unlifted vpermps",   trunc128_256(v167),   v158,   extract128_256(v167, 128),   v159,   &v182,   &v183);
                *(v256_u *)local_318 = concat256_128(v168, v169);
                *(v256_u *)local_338 = concat256_128(v170, v171);
                *(v256_u *)local_1e8 = concat256_128(v176, v177);
                *(v256_u *)local_1c8 = concat256_128(v174, v175);
                *(v256_u *)local_358 = concat256_128(v172, v173);
                *(v256_u *)local_248 = concat256_128(v182, v183);
                *(v256_u *)local_208 = concat256_128(v178, v179);
                v184 = v163;
                v185 = 16;
                v162 = 1;
                for (;;) {
                    v161 = v161 + 1;
                    v186 = (v163 << 5) + (uint64_t)v16 + (v185 << 1);
                    v187 = v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), *(uint128_u *)(v186 - 16)), u128(0x219392f7219392f7, 0x219392f7219392f7));
                    v188 = v162 & 1;
                    if (v188 != 0) {
                        v189 = trunc128_256(*(v256_u *)local_358);
                        v190 = trunc128_256(*(v256_u *)local_208);
                        v191 = trunc128_256(*(v256_u *)local_1e8);
                        v192 = trunc128_256(*(v256_u *)local_248);
                        v193 = trunc128_256(*(v256_u *)local_1c8);
                        v194 = v181;
                        v195 = trunc128_256(*(v256_u *)local_318);
                        v196 = trunc128_256(*(v256_u *)local_338);
                    } else {
                        v189 = v172;
                        v190 = v178;
                        v191 = v176;
                        v192 = v182;
                        v193 = v174;
                        v194 = v180;
                        v195 = v168;
                        v196 = v170;
                    }
                    v197 = v_fsub32x4(v189, v190);
                    v198 = v_fsub32x4(v191, v192);
                    v199 = v_fsub32x4(v193, v194);
                    v200 = *(uint128_t *)(v186 - 32);
                    v201 = v_fmuladd32x4(v198, v198, v_fmuladd32x4(v199, v199, v_fmul32x4(v197, v197)));
                    v202 = rsqrtps(v201);
                    v203 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v201) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v202, v202), v201), u128(0x3f0000003f000000, 0x3f0000003f000000)), v202, v202), v201);
                    v204 = v_fmuladd32x4(v_fadd32x4(v195, v196), v_fmul32x4(v200, v200), v187);
                    v205 = v_fmax_x86_32x4(v203, u128(0x358637bd358637bd, 0x358637bd358637bd));
                    v206 = rcpps(v205);
                    v207 = (uint64_t)v17 + v164 + v185;
                    v208 = *(uint128_t *)v207;
                    v209 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v206, v205, u128(0xbf800000bf800000, 0xbf800000bf800000))), v206, v206), v200);
                    v210 = v_fmul32x4(v209, v198);
                    v211 = v_fmul32x4(v209, v199);
                    v212 = v_fmul32x4(v209, v197);
                    v213 = rcpps(v204);
                    v214 = (v163 << 6) + (uint64_t)g_14667cd80 + (v185 << 2);
                    v215 = *(v256_t *)(v214 - 64);
                    v216 = v_fmul32x4(v_fmuladd32x4(v200, v203, v_fmuladd32x4(v208, v187, v_fneg32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)(v18)) + v164 + v185))))), v_fmuladd32x4(v_fmuladd32x4(v213, v204, u128(0xbf800000bf800000, 0xbf800000bf800000)), v213, v_fneg32x4(v213)));
                    v217 = v_fmul32x4(v195, v216);
                    __unknown("unlifted vpermps",   trunc128_256(v215),   v_fmul32x4(v217, v210),   extract128_256(v215, 128),   0,   &v218,   &v219);
                    v220 = v_fmul32x4(v196 ^ u128(0x8000000080000000, 0x8000000080000000), v216);
                    __unknown("unlifted vpermps",   trunc128_256(v215),   v_fmul32x4(v217, v211),   extract128_256(v215, 128),   0,   &v221,   &v222);
                    __unknown("unlifted vpermps",   trunc128_256(v215),   v_fmul32x4(v217, v212),   extract128_256(v215, 128),   0,   &v223,   &v224);
                    v225 = *(v256_t *)(v214 - 32);
                    *(uint128_t *)v207 = v_fadd32x4(v208, v216);
                    __unknown("unlifted vpermps",   trunc128_256(v225),   v_fmul32x4(v220, v210),   extract128_256(v225, 128),   0,   &v226,   &v227);
                    __unknown("unlifted vpermps",   trunc128_256(v225),   v_fmul32x4(v220, v211),   extract128_256(v225, 128),   0,   &v228,   &v229);
                    __unknown("unlifted vpermps",   trunc128_256(v225),   v_fmul32x4(v220, v212),   extract128_256(v225, 128),   0,   &v230,   &v231);
                    v232 = v_fadd32x8(v_fadd32x8(concat256_128(v159, v158), concat256_128(v218, v219)), concat256_128(v226, v227));
                    v233 = v_fadd32x8(v_fadd32x8(concat256_128(v221, v222), concat256_128(v157, v156)), concat256_128(v228, v229));
                    v234 = v_fadd32x8(v_fadd32x8(concat256_128(v223, v224), concat256_128(v155, v154)), concat256_128(v230, v231));
                    if (v188 == 0) break;
                    if (v184 >= 6) {
                        v162 = 0;
                        break;
                    }
                    v184 = v184 + 1;
                    v185 = v185 + 16;
                    v162 = 0;
                    v158 = trunc128_256(v232);
                    v159 = extract128_256(v232, 128);
                    v156 = trunc128_256(v233);
                    v157 = extract128_256(v233, 128);
                    v154 = trunc128_256(v234);
                    v155 = extract128_256(v234, 128);
                }
                v154 = trunc128_256(v234);
                v155 = extract128_256(v234, 128);
                v156 = trunc128_256(v233);
                v157 = extract128_256(v233, 128);
                v158 = trunc128_256(v232);
                v159 = extract128_256(v232, 128);
            } while (v184 < 6);
            v235 = v_shuffle32x8(v234, v232, 0, 8, 1, 9, 4, 12, 5, 13);
            v236 = v_shuffle32x8(v233, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v237 = v_shuffle32x8(v235, v236, 0, 8, 1, 9, 4, 12, 5, 13);
            v238 = v_shuffle32x8(v235, v236, 2, 10, 3, 11, 6, 14, 7, 15);
            v239 = v_shuffle32x8(v234, v232, 2, 10, 3, 11, 6, 14, 7, 15);
            v240 = v_shuffle32x8(v233, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v241 = v_shuffle32x8(v239, v240, 0, 8, 1, 9, 4, 12, 5, 13);
            v242 = v_shuffle32x8(v239, v240, 2, 10, 3, 11, 6, 14, 7, 15);
            *(uint128_t *)v46 = trunc128_256(v237);
            *(uint128_t *)v40 = trunc128_256(v238);
            *(uint128_t *)v32 = trunc128_256(v241);
            *(uint128_t *)v42 = trunc128_256(v242);
            *(uint128_u *)v36 = extract128_256(v237, 128);
            *(uint128_u *)v38 = extract128_256(v238, 128);
            *(uint128_u *)v34 = extract128_256(v241, 128);
            *(uint128_u *)v44 = extract128_256(v242, 128);
        continue_b16:
            v15 = v15 + 1;
            v16 = ((char *)(v16)) + 288;
            v17 = ((char *)(v17)) + 128;
            v18 = ((char *)(v18)) + 128;
        } while (v15 != (uint32_t)a1);
        v243 = v14 + 1;
        v14 = v243;
    } while (v14 < v7 && 0.0f > v5);
    return;
}
