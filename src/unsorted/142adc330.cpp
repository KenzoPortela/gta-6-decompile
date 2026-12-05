#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142adc330.h"
#include "unsorted/14034b360.h"
#include "unsorted/144ea72a0.h"

void *class_146324a90::vf14(void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v24, *v29;
    uint128_t v2, v3, v6, v8, v10, v12, v14, v15, v16, v18, v19, v20, v22, v23, v25, v26, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236,
        v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252,
        v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268,
        v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284,
        v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300,
        v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316,
        v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v331, v332, v333,
        v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v350, v352, v353;
    float v4, v11, v13, v17, v28, v330, v347, v348;
    uint16_t v5;
    uint64_t v7, v9, v30, v351;
    bool v21, v349;
    uint32_t v27;
    uint32_t local_2d0;
    uint8_t local_2cc[468];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)a5;
    if ((uint8_t)this->vt->vf15(this, a3, a4, local_2cc)   == 0) {
        v2 = this->f0x28_32;
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = this->f0x2c_f32;
        v5 = this->f0x10_16;
        *(uint128_t *)a2 = *(uint128_t *)a3;
        v6 = *(uint128_t *)a3;
        *(uint128_t *)&local_2cc[68] = v6;
        local_e8 = v6;
        v7 = sub_144ea88a0(this, &local_e8);
        v8 = *(uint128_t *)a4;
        *(uint128_t *)&local_2cc[308] = v8;
        local_f8 = v8;
        v9 = ((int32_t (*)(FD_ANYARGS))sub_144ea88a0)(this, &local_f8,   &v10);
        if (((uint8_t)v7 | (uint8_t)v9) != 1) {
            v11 = 3.4028235e38f;
        } else {
            v12 = (uint128_t)as_u32(v4 + as_f32((uint32_t)v3));
            if ((uint8_t)v7 == 0) {
                v13 = 3.4028235e38f;
            } else {
                v14 = *(uint128_u *)&local_2cc[68];
                v15 = v_fsub32x4(v_shuffle32x4(v14, v14, 2, 2, 2, 2), v_shuffle32x4(v3, v12, 0, 4, 2, 3));
                v16 = v_fmax_x86_32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15);
                v13 = f32_min_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)));
            }
            if ((uint8_t)v9 == 0) {
                v17 = 3.4028235e38f;
            } else {
                v18 = *(uint128_u *)&local_2cc[68];
                v19 = v_fsub32x4(v_shuffle32x4(v18, v18, 2, 2, 2, 2), v_shuffle32x4(v3, v12, 0, 4, 2, 3));
                v20 = v_fmax_x86_32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19);
                v17 = f32_min_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3)));
            }
            v21 = v17 > v13;
            if (v21) {
                v11 = v13 * v13;
            } else {
                v11 = v17 * v17;
            }
            v10 = *(uint128_t *)(v21 ? (uint64_t)a3 : (uint64_t)a4);
            *(uint128_t *)a2 = v10;
        }
        v22 = *(uint128_t *)a2;
        if (v5 != 0) {
            v23 = v_shuffle32x4(v10, (uint128_t)as_u32(v4), -1, -1, 4, -1);
            v24 = (void *)this->f0x8_64;
            *(uint128_t *)&local_2cc[292] = v3;
            *(uint128_t *)&local_2cc[148] = v23;
            v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            *(uint64_u *)&local_2cc[212] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_2cc[220] = 0x7fffffff7fffffff;
            *(uint128_t *)&local_2cc[132] = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            *(uint128_t *)&local_2cc[276] = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
            *(uint64_u *)&local_2cc[228] = 0x8000000080000000;
            *(uint64_u *)&local_2cc[236] = 0x8000000080000000;
            *(uint128_t *)&local_2cc[260] = v_shuffle32x4(v23, v23, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_2cc[196] = 0;
            v27 = (uint64_t)v5 + 0xffffffff;
            v28 = v11;
            v29 = v24;
            v30 = 0;
            do {
                local_2d0 = as_u32(v28);
                v31 = *(uint128_t *)&local_2cc[148];
                v32 = v_shuffle32x4(v3, *(uint128_u *)v29, 4, 5, 2, 3);
                *(uint128_t *)&local_2cc[324] = v22;
                v33 = v_shuffle32x4(v3, *(uint128_u *)(((char *)(v24)) + ((uint64_t)v27 << 4)), 4, 5, 2, 3);
                v34 = v_fsub32x4(v32, v33);
                *(uint128_t *)&local_2cc[452] = v33;
                v35 = v_fadd32x4(v_fsub32x4(v31, v33), v32);
                v36 = v_fsub32x4(v35, v34);
                v37 = v_fsub32x4(*(uint128_t *)&local_2cc[68], v33);
                v38 = *(uint128_t *)&local_2cc[308];
                v39 = v_fsub32x4(v37, v34);
                *(uint128_t *)&local_2cc[244] = v37;
                v40 = v_fsub32x4(v38, v33);
                v41 = v_fsub32x4(v40, v37);
                *(uint128_t *)&local_2cc[180] = v40;
                *(uint128_t *)&local_2cc[52] = v41;
                v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v43 = v_shuffle32x4(v_fmul32x4(v35, v41), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                *(uint128_t *)&local_2cc[436] = v43;
                v45 = v_shuffle32x4(v_fmul32x4(v41, v37), 0, 0, 1, 2, 7);
                v46 = v_shuffle32x4(v_fmul32x4(v34, v41), 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v46, v43, 0, 2, 4, 6), v_shuffle32x4(v46, v43, 1, 3, 5, 7));
                v48 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v49 = v_shuffle32x4(v_fmul32x4(v36, v41), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v43, 0, 2, 4, 6), v_shuffle32x4(v49, v43, 1, 3, 5, 7));
                v51 = v_fadd32x4(v_shuffle32x4(v47, v50, 0, 2, 4, 6), v_shuffle32x4(v47, v50, 1, 3, 5, 7));
                v52 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v53 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
                *(uint128_t *)&local_2cc[4] = v52;
                *(uint128_t *)&local_2cc[100] = v53;
                v55 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v52, 0, 2, 4, 6), v_shuffle32x4(v55, v52, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v54, v56, 0, 2, 4, 6), v_shuffle32x4(v54, v56, 1, 3, 5, 7));
                *(uint128_t *)&local_2cc[404] = v57;
                *(uint128_t *)&local_2cc[372] = v48;
                v59 = v_shuffle32x4(v_fmul32x4(v39, v41), 0, 0, 1, 2, 7);
                v60 = v_shuffle32x4(v_fmul32x4(v36, v39), 0, 0, 1, 2, 7);
                v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v62 = v_fadd32x4(v_shuffle32x4(v57, v61, 0, 2, 4, 6), v_shuffle32x4(v57, v61, 1, 3, 5, 7));
                v63 = v_shuffle32x4(v_fmul32x4(v35, v37), 0, 0, 1, 2, 7);
                *(uint128_t *)&local_2cc[36] = v63;
                v64 = v_fadd32x4(v_shuffle32x4(v60, v63, 0, 2, 4, 6), v_shuffle32x4(v60, v63, 1, 3, 5, 7));
                v65 = v_shuffle32x4(v_fmul32x4(v34, v37), 0, 0, 1, 2, 7);
                v66 = v_fadd32x4(v_shuffle32x4(v65, v63, 0, 2, 4, 6), v_shuffle32x4(v65, v63, 1, 3, 5, 7));
                *(uint128_t *)&local_2cc[20] = v65;
                v67 = v_fmul32x4(v48, v58);
                v68 = v_fadd32x4(v_shuffle32x4(v66, v64, 0, 2, 4, 6), v_shuffle32x4(v66, v64, 1, 3, 5, 7));
                *(uint128_t *)&local_2cc[116] = v66;
                v69 = v_fneg32x4(v51);
                v70 = v_fmuladd32x4(v69, v51, v67);
                v71 = v_fmuladd32x4(v_fneg32x4(v58), v62, v_fmul32x4(v68, v51));
                v72 = v_fcmp_olt32x4(v70, v71);
                v73 = v_fcmp_olt32x4(v67, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)) | v_fcmp_olt32x4(v70, v_fmul32x4(v67, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
                v74 = v_fcmp_olt32x4(v71, 0) | v73;
                v75 = v_select32x4(v74, v68, v_select32x4(v72, v_fadd32x4(v68, v51), v_fmuladd32x4(v69, v62, v_fmul32x4(v68, v48))));
                v76 = v_select32x4(v74 | v72, v58, v70);
                v77 = v_select32x4(v73, u128(0x3f8000003f800000, 0x3f8000003f800000), v70);
                v78 = v_fsub32x4(v51, v62);
                v79 = v_fcmp_olt32x4(v76, v75);
                v80 = v_fcmp_olt32x4(v75, 0);
                v81 = v_fcmp_uge32x4(v48, v78);
                v82 = v_fcmp_uge32x4(v78, 0);
                v83 = v62 ^ *(uint128_u *)&local_2cc[228];
                v84 = v_fcmp_uge32x4(v48, v83);
                v85 = v_fcmp_uge32x4(v83, v62);
                v86 = v_select32x4(v80, v_select32x4(v84, v83, v77) & v85, v_select32x4(v79, v82 & v_select32x4(v81, v78, v77), ~v74 & v_fmin_x86_32x4(v70, v71)));
                v87 = v_select32x4((v79 & (v81 & v82)) | (v84 & v85 & v80), v48, v77);
                v88 = *(uint128_t *)&local_2cc[52];
                v89 = rcpps(v87);
                v90 = *(uint128_t *)&local_2cc[212];
                v91 = rcpps(v76);
                v92 = v_fcmp_uge32x4(v86 & v90, u128(0x358637bd358637bd, 0x358637bd358637bd)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v89, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89), v86);
                v93 = v_fmin_x86_32x4(v76, v75);
                v94 = (uint32_t)v92;
                v95 = *(uint128_t *)&local_2cc[244];
                v96 = ~(v80 | v_fcmp_olt32x4(v93 & v90, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fmul32x4(~v80 & v93, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v91, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91));
                v97 = (uint32_t)v96;
                v98 = v_fmul32x4(v34, v_shuffle32x4(v97, v97, 0, 0, 0, 0));
                v99 = v_fmuladd32x4(v88, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v95);
                v100 = v_fmuladd32x4(v88, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v95);
                v101 = v_fmul32x4(v35, v_shuffle32x4(v96, v96, 1, 1, 5, 5));
                v102 = v_fmuladd32x4(v36, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v34);
                v103 = v_fmuladd32x4(v88, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v95);
                v104 = v_fsub32x4(v99, v98);
                v105 = v_fsub32x4(v100, v101);
                v106 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
                v107 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                v108 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                v109 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                v110 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                v111 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                v112 = v_fcmp_olt32x4(v111, v110);
                v113 = v_fsub32x4(v103, v102);
                v114 = v_fmin_x86_32x4(v111, v110);
                v115 = *(uint128_t *)&local_2cc[4];
                v116 = *(uint128_t *)&local_2cc[100];
                v117 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                v120 = v_fcmp_olt32x4(v119, v114);
                v121 = v_fmin_x86_32x4(v119, v114);
                *(uint128_t *)&local_2cc[84] = v_select32x4(v120, v102, v_select32x4(v112, v101, v98));
                v122 = *(uint128_t *)&local_2cc[180];
                *(uint128_t *)&local_2cc[356] = v_select32x4(v120, v103, v_select32x4(v112, v100, v99));
                *(uint128_t *)&local_2cc[164] = v35;
                v123 = v_shuffle32x4(v_fmul32x4(v35, v122), 0, 0, 1, 2, 7);
                v124 = v_shuffle32x4(v_fmul32x4(v34, v122), 0, 0, 1, 2, 7);
                v125 = *(uint128_t *)&local_2cc[116];
                v126 = v_fadd32x4(v_shuffle32x4(v124, v123, 0, 2, 4, 6), v_shuffle32x4(v124, v123, 1, 3, 5, 7));
                *(uint128_t *)&local_2cc[388] = v123;
                v127 = v_fadd32x4(v_shuffle32x4(v123, v124, 0, 2, 4, 6), v_shuffle32x4(v123, v124, 1, 3, 5, 7));
                v128 = *(uint128_t *)&local_2cc[36];
                v129 = *(uint128_u *)&local_2cc[20];
                v130 = v_fadd32x4(v_shuffle32x4(v128, v129, 0, 2, 4, 6), v_shuffle32x4(v128, v129, 1, 3, 5, 7));
                v131 = v_fadd32x4(v_shuffle32x4(v115, v116, 0, 2, 4, 6), v_shuffle32x4(v115, v116, 1, 3, 5, 7));
                v132 = v_shuffle32x4(v_fmul32x4(v34, v35), 0, 0, 1, 2, 7);
                v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                v135 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
                v136 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
                *(uint128_t *)&local_2cc[116] = v135;
                *(uint128_t *)&local_2cc[420] = v136;
                v137 = v_fmuladd32x4(v_fneg32x4(v136), v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7), v135));
                v138 = v_shuffle32x4(v_fmul32x4(v137, v88), 0, 0, 1, 2, 7);
                v139 = v_shuffle32x4(v_fmul32x4(v95, v137), 0, 0, 1, 2, 7);
                v140 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                v141 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                v142 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                v143 = rcpps(v142);
                v144 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v145 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v143, v142, u128(0xbf800000bf800000, 0xbf800000bf800000)), v143, v_fneg32x4(v143)), v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7)));
                v146 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                v147 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                *(uint128_t *)&local_2cc[340] = v145;
                v148 = v_fmuladd32x4(v88, v145, v95);
                v149 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                v150 = v_shuffle32x4(v_fmul32x4(v34, v148), 0, 0, 1, 2, 7);
                v151 = v_shuffle32x4(v_fmul32x4(v148, v35), 0, 0, 1, 2, 7);
                v152 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                v153 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                *(uint128_t *)&local_2cc[20] = v149;
                v154 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                v155 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                v156 = v_fneg32x4(v134);
                v157 = (uint128_t)as_u32(as_f32((uint32_t)v147) * as_f32((uint32_t)v149));
                v158 = v_fmuladd32x4(v156, v134, v_shuffle32x4(v157, v157, 0, 0, 0, 0));
                v159 = rcpps(v158);
                v160 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v159, v158, u128(0xbf800000bf800000, 0xbf800000bf800000))), v159, v159);
                v161 = v_fmul32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v125, v126, 0, 2, 4, 6), v_shuffle32x4(v125, v126, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v130, v127, 0, 2, 4, 6), v_shuffle32x4(v130, v127, 1, 3, 5, 7)), v134))), v160);
                v162 = (uint32_t)v161;
                v163 = v_fmuladd32x4(v35, v_shuffle32x4(v161, v161, 1, 1, 5, 5), v_fmul32x4(v34, v_shuffle32x4(v162, v162, 0, 0, 0, 0)));
                v164 = v_fmuladd32x4(v35, v_shuffle32x4(v161, v161, 3, 3, 7, 7), v_fmul32x4(v34, v_shuffle32x4(v161, v161, 2, 2, 6, 6)));
                v165 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                v166 = *(uint128_t *)&local_2cc[196];
                v167 = v_shuffle32x4(v161, v165, 0, 1, 6, 6);
                v168 = v_shuffle32x4(v161, v165, 2, 3, 7, 7);
                v169 = v_fsub32x4(v95, v163);
                v170 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
                v171 = v_fadd32x4(v_shuffle32x4(0, v170, 0, 2, 4, 6), v_shuffle32x4(0, v170, 1, 3, 5, 7));
                v172 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                v174 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v166, v171, 0, 2, 4, 6), v_shuffle32x4(v166, v171, 1, 3, 5, 7)), v_shuffle32x4(v167, v121, 0, 1, 2, 7)) & v_fcmp_olt32x4(v_shuffle32x4(v167, v173, 0, 1, 2, 7), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v121, 0, 1, 2, 7));
                v175 = (uint32_t)v174;
                v176 = v_shuffle32x4(v175, v175, 0, 0, 0, 0) & v_shuffle32x4(v174, v174, 1, 1, 5, 5) & (v_shuffle32x4(v174, v174, 2, 2, 6, 6) & v_shuffle32x4(v174, v174, 3, 3, 7, 7));
                v177 = v_select32x4(v176, v173, v121);
                v178 = *(uint128_t *)&local_2cc[180];
                v179 = v_fsub32x4(v178, v164);
                v180 = v_shuffle32x4(v_fmul32x4(v179, v179), 0, 0, 1, 2, 7);
                v181 = v_fadd32x4(v_shuffle32x4(0, v180, 0, 2, 4, 6), v_shuffle32x4(0, v180, 1, 3, 5, 7));
                v182 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                v183 = v_fmul32x4(v_fmuladd32x4(v156, v155, v_fmul32x4(v154, v149)), v160);
                v184 = v_fmul32x4(v_fmuladd32x4(v156, v154, v_fmul32x4(v155, v147)), v160);
                v185 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v166, v181, 0, 2, 4, 6), v_shuffle32x4(v166, v181, 1, 3, 5, 7)), v_shuffle32x4(v168, v177, 0, 1, 2, 7)) & v_fcmp_olt32x4(v_shuffle32x4(v168, v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7)), 0, 1, 2, 7), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v177, 0, 1, 2, 7));
                v186 = (uint32_t)v185;
                v187 = v_shuffle32x4(v186, v186, 0, 0, 0, 0) & v_shuffle32x4(v185, v185, 1, 1, 5, 5) & (v_shuffle32x4(v185, v185, 2, 2, 6, 6) & v_shuffle32x4(v185, v185, 3, 3, 7, 7));
                v188 = v_select32x4(v187, v178, v_select32x4(v176, v95, *(uint128_t *)&local_2cc[356]));
                v189 = *(uint128_t *)&local_2cc[164];
                v190 = *(uint128_t *)&local_2cc[52];
                v191 = *(uint128_t *)&local_2cc[148];
                v192 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v183, v_fadd32x4(v184, v183), 0, 4, 1, 5), v184, 0, 4, 1, 5), *(uint128_u *)&local_2cc[340], 0, 1, 2, 7);
                v193 = v_fmuladd32x4(v189, v184, v_fmul32x4(v34, v183));
                v194 = v_fcmp_olt32x4(0, v192) & v_fcmp_olt32x4(v192, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v195 = (uint32_t)v194;
                v196 = v_shuffle32x4(v195, v195, 0, 0, 0, 0) & v_shuffle32x4(v194, v194, 1, 1, 5, 5) & (v_shuffle32x4(v194, v194, 2, 2, 6, 6) & v_shuffle32x4(v194, v194, 3, 3, 7, 7));
                v197 = v_fsub32x4(v191, v189);
                *(uint128_t *)&local_2cc[100] = v_select32x4(v196, v193, v_select32x4(v187, v164, v_select32x4(v176, v163, *(uint128_t *)&local_2cc[84])));
                v198 = *(uint128_t *)&local_2cc[436];
                *(uint128_t *)&local_2cc[84] = v_select32x4(v196, v193, v188);
                v199 = v_shuffle32x4(v_fmul32x4(v191, v190), 0, 0, 1, 2, 7);
                v200 = v_shuffle32x4(v_fmul32x4(v190, v197), 0, 0, 1, 2, 7);
                v201 = v_fadd32x4(v_shuffle32x4(v200, v199, 0, 2, 4, 6), v_shuffle32x4(v200, v199, 1, 3, 5, 7));
                v202 = v_fadd32x4(v_shuffle32x4(v198, v199, 0, 2, 4, 6), v_shuffle32x4(v198, v199, 1, 3, 5, 7));
                v203 = *(uint128_t *)&local_2cc[4];
                v204 = v_fadd32x4(v_shuffle32x4(v202, v201, 0, 2, 4, 6), v_shuffle32x4(v202, v201, 1, 3, 5, 7));
                v205 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
                v206 = v_fadd32x4(v_shuffle32x4(v203, v205, 0, 2, 4, 6), v_shuffle32x4(v203, v205, 1, 3, 5, 7));
                v207 = v_fsub32x4(v95, v189);
                v208 = *(uint128_t *)&local_2cc[404];
                v209 = v_shuffle32x4(v_fmul32x4(v190, v207), 0, 0, 1, 2, 7);
                v210 = v_shuffle32x4(v_fmul32x4(v197, v207), 0, 0, 1, 2, 7);
                v211 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                v212 = v_fadd32x4(v_shuffle32x4(v208, v211, 0, 2, 4, 6), v_shuffle32x4(v208, v211, 1, 3, 5, 7));
                v213 = v_shuffle32x4(v_fmul32x4(v95, v191), 0, 0, 1, 2, 7);
                v214 = v_fadd32x4(v_shuffle32x4(v210, v213, 0, 2, 4, 6), v_shuffle32x4(v210, v213, 1, 3, 5, 7));
                v215 = *(uint128_t *)&local_2cc[36];
                v216 = v_fadd32x4(v_shuffle32x4(v215, v213, 0, 2, 4, 6), v_shuffle32x4(v215, v213, 1, 3, 5, 7));
                v217 = v_fadd32x4(v_shuffle32x4(v216, v214, 0, 2, 4, 6), v_shuffle32x4(v216, v214, 1, 3, 5, 7));
                *(uint128_t *)&local_2cc[36] = v216;
                v218 = *(uint128_t *)&local_2cc[372];
                v219 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v206, v216, 0, 2, 4, 6), v_shuffle32x4(v206, v216, 1, 3, 5, 7)), *(uint128_u *)&local_2cc[132], 0, 4, 1, 5);
                v220 = v_fmul32x4(v219, v218);
                v221 = v_fmuladd32x4(v_fneg32x4(v219), v212, v_fmul32x4(v217, v204));
                v222 = v_fneg32x4(v204);
                v223 = v_fmuladd32x4(v222, v204, v220);
                v224 = v_fsub32x4(v204, v212);
                v225 = v_fcmp_olt32x4(v223, v221);
                v226 = v_fcmp_olt32x4(v223, v_fmul32x4(v220, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))) | v_fcmp_olt32x4(v220, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
                v227 = v_fcmp_olt32x4(v221, 0) | v226;
                v228 = v_select32x4(v227, v217, v_select32x4(v225, v_fadd32x4(v217, v204), v_fmuladd32x4(v222, v212, v_fmul32x4(v217, v218))));
                v229 = v_fcmp_uge32x4(v218, v224);
                v230 = v_select32x4(v227 | v225, v219, v223);
                v231 = v_select32x4(v226, u128(0x3f8000003f800000, 0x3f8000003f800000), v223);
                v232 = v_fcmp_uge32x4(v224, 0);
                v233 = *(uint128_t *)&local_2cc[244];
                v234 = v_fcmp_olt32x4(v230, v228);
                v235 = v212 ^ *(uint128_u *)&local_2cc[228];
                v236 = v_fcmp_olt32x4(v228, 0);
                v237 = v_fcmp_uge32x4(v235, v212);
                v238 = v_fcmp_uge32x4(v218, v235);
                v239 = v_select32x4(v236, v_select32x4(v238, v235, v231) & v237, v_select32x4(v234, v232 & v_select32x4(v229, v224, v231), ~v227 & v_fmin_x86_32x4(v223, v221)));
                v240 = v_select32x4((v238 & v237 & v236) | (v234 & (v229 & v232)), v218, v231);
                v241 = *(uint128_t *)&local_2cc[212];
                v242 = rcpps(v240);
                v243 = rcpps(v230);
                v244 = v_fcmp_uge32x4(v239 & v241, u128(0x358637bd358637bd, 0x358637bd358637bd)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v242, v240, u128(0xbf800000bf800000, 0xbf800000bf800000))), v242, v242), v239);
                v245 = v_fmin_x86_32x4(v230, v228);
                v246 = *(uint128_t *)&local_2cc[52];
                v247 = *(uint128_t *)&local_2cc[164];
                v248 = v_fmuladd32x4(v246, v_shuffle32x4(v244, v244, 1, 1, 5, 5), v233);
                v249 = ~(v236 | v_fcmp_olt32x4(v245 & v241, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fmul32x4(~v236 & v245, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v243, v230, u128(0xbf800000bf800000, 0xbf800000bf800000))), v243, v243));
                v250 = (uint32_t)v244;
                v251 = v_fmuladd32x4(v246, v_shuffle32x4(v250, v250, 0, 0, 0, 0), v233);
                v252 = (uint32_t)v249;
                v253 = v_fmul32x4(v_shuffle32x4(v252, v252, 0, 0, 0, 0), v247);
                v254 = v_fmul32x4(v_shuffle32x4(v249, v249, 1, 1, 5, 5), v191);
                v255 = v_fsub32x4(v248, v254);
                v256 = v_fsub32x4(v251, v253);
                v257 = v_shuffle32x4(v_fmul32x4(v255, v255), 0, 0, 1, 2, 7);
                v258 = v_shuffle32x4(v_fmul32x4(v256, v256), 0, 0, 1, 2, 7);
                v259 = v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7));
                v260 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
                v261 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
                v262 = v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7));
                v263 = v_fcmp_olt32x4(v261, v262);
                v264 = v_fmin_x86_32x4(v261, v262);
                v265 = v_fmuladd32x4(v197, v_shuffle32x4(v249, v249, 2, 2, 6, 6), v247);
                v266 = v_fmuladd32x4(v246, v_shuffle32x4(v244, v244, 2, 2, 6, 6), v233);
                v267 = *(uint128_t *)&local_2cc[180];
                v268 = v_fsub32x4(v266, v265);
                v269 = v_shuffle32x4(v_fmul32x4(v268, v268), 0, 0, 1, 2, 7);
                v270 = v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7));
                v271 = v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7));
                v272 = *(uint128_t *)&local_2cc[20];
                v273 = v_fcmp_olt32x4(v271, v264);
                v274 = v_fmin_x86_32x4(v271, v264);
                v275 = *(uint128_t *)&local_2cc[132];
                *(uint128_t *)&local_2cc[4] = v_select32x4(v273, v265, v_select32x4(v263, v254, v253));
                v276 = *(uint128_t *)&local_2cc[388];
                v277 = v_shuffle32x4(v_fmul32x4(v267, v191), 0, 0, 1, 2, 7);
                v278 = v_fadd32x4(v_shuffle32x4(v276, v277, 0, 2, 4, 6), v_shuffle32x4(v276, v277, 1, 3, 5, 7));
                v279 = *(uint128_t *)&local_2cc[36];
                v280 = v_fadd32x4(v_shuffle32x4(v279, v278, 0, 2, 4, 6), v_shuffle32x4(v279, v278, 1, 3, 5, 7));
                v281 = v_shuffle32x4(v_fmul32x4(v247, v191), 0, 0, 1, 2, 7);
                v282 = v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7));
                v283 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
                v284 = v_fneg32x4(v283);
                v285 = v_fmuladd32x4(v284, v283, v_fmul32x4(v275, v272));
                v286 = rcpps(v285);
                v287 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v286, v285, u128(0xbf800000bf800000, 0xbf800000bf800000))), v286, v286);
                v288 = v_fmul32x4(v_fmuladd32x4(v280, v_shuffle32x4(v275, v272, 0, 4, 1, 5), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v280, v280, 1, 0, 7, 6), v283))), v287);
                v289 = (uint32_t)v288;
                v290 = v_fmuladd32x4(v191, v_shuffle32x4(v288, v288, 1, 1, 5, 5), v_fmul32x4(v247, v_shuffle32x4(v289, v289, 0, 0, 0, 0)));
                v291 = v_fmuladd32x4(v191, v_shuffle32x4(v288, v288, 3, 3, 7, 7), v_fmul32x4(v247, v_shuffle32x4(v288, v288, 2, 2, 6, 6)));
                v292 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
                v293 = *(uint128_t *)&local_2cc[196];
                v294 = v_shuffle32x4(v288, v292, 0, 1, 6, 6);
                v295 = v_shuffle32x4(v288, v292, 2, 3, 7, 7);
                v296 = v_fsub32x4(v233, v290);
                v297 = v_shuffle32x4(v_fmul32x4(v296, v296), 0, 0, 1, 2, 7);
                v298 = v_fadd32x4(v_shuffle32x4(0, v297, 0, 2, 4, 6), v_shuffle32x4(0, v297, 1, 3, 5, 7));
                v299 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
                v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
                v301 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v293, v298, 0, 2, 4, 6), v_shuffle32x4(v293, v298, 1, 3, 5, 7)), v_shuffle32x4(v294, v274, 0, 1, 2, 7)) & v_fcmp_olt32x4(v_shuffle32x4(v294, v300, 0, 1, 2, 7), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v274, 0, 1, 2, 7));
                v302 = (uint32_t)v301;
                v303 = v_shuffle32x4(v302, v302, 0, 0, 0, 0) & v_shuffle32x4(v301, v301, 1, 1, 5, 5) & (v_shuffle32x4(v301, v301, 2, 2, 6, 6) & v_shuffle32x4(v301, v301, 3, 3, 7, 7));
                v304 = v_select32x4(v303, v300, v274);
                v305 = v_fsub32x4(v267, v291);
                v306 = v_shuffle32x4(v_fmul32x4(v305, v305), 0, 0, 1, 2, 7);
                v307 = v_fadd32x4(v_shuffle32x4(0, v306, 0, 2, 4, 6), v_shuffle32x4(0, v306, 1, 3, 5, 7));
                v308 = v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7));
                v309 = *(uint128_t *)&local_2cc[52];
                v310 = *(uint128_t *)&local_2cc[164];
                v311 = *(uint128_t *)&local_2cc[148];
                v312 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v293, v307, 0, 2, 4, 6), v_shuffle32x4(v293, v307, 1, 3, 5, 7)), v_shuffle32x4(v295, v304, 0, 1, 2, 7)) & v_fcmp_olt32x4(v_shuffle32x4(v295, v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7)), 0, 1, 2, 7), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v304, 0, 1, 2, 7));
                v313 = (uint32_t)v312;
                v314 = v_shuffle32x4(v313, v313, 0, 0, 0, 0) & v_shuffle32x4(v312, v312, 1, 1, 5, 5) & (v_shuffle32x4(v312, v312, 2, 2, 6, 6) & v_shuffle32x4(v312, v312, 3, 3, 7, 7));
                v315 = v_fmuladd32x4(*(uint128_t *)&local_2cc[116], *(uint128_u *)&local_2cc[260], v_fmul32x4(*(uint128_t *)&local_2cc[420], *(uint128_u *)&local_2cc[276]));
                v316 = v_shuffle32x4(v_fmul32x4(v315, v309), 0, 0, 1, 2, 7);
                v317 = v_shuffle32x4(v_fmul32x4(v233, v315), 0, 0, 1, 2, 7);
                v318 = v_fadd32x4(v_shuffle32x4(v316, v316, 0, 2, 4, 6), v_shuffle32x4(v316, v316, 1, 3, 5, 7));
                v319 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
                v320 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
                v321 = rcpps(v320);
                v322 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v321, v320, u128(0xbf800000bf800000, 0xbf800000bf800000)), v321, v_fneg32x4(v321)), v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7)));
                v323 = v_fmuladd32x4(v322, v309, v233);
                v324 = v_shuffle32x4(v_fmul32x4(v310, v323), 0, 0, 1, 2, 7);
                v325 = v_shuffle32x4(v_fmul32x4(v311, v323), 0, 0, 1, 2, 7);
                v326 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
                v327 = v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7));
                v328 = v_fadd32x4(v_shuffle32x4(v326, v326, 0, 2, 4, 6), v_shuffle32x4(v326, v326, 1, 3, 5, 7));
                v329 = v_fadd32x4(v_shuffle32x4(v327, v327, 0, 2, 4, 6), v_shuffle32x4(v327, v327, 1, 3, 5, 7));
                v330 = as_f32(local_2d0);
                v331 = v_fmul32x4(v_fmuladd32x4(v284, v329, v_fmul32x4(v328, *(uint128_u *)&local_2cc[132])), v287);
                v332 = v_fmul32x4(v_fmuladd32x4(v284, v328, v_fmul32x4(v329, *(uint128_u *)&local_2cc[20])), v287);
                v333 = v_fmuladd32x4(v311, v332, v_fmul32x4(v310, v331));
                v334 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v331, v_fadd32x4(v332, v331), 0, 4, 1, 5), v332, 0, 4, 1, 5), v322, 0, 1, 2, 7);
                v335 = v_fcmp_olt32x4(0, v334) & v_fcmp_olt32x4(v334, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v336 = (uint32_t)v335;
                v337 = *(uint128_t *)&local_2cc[84];
                v338 = v_shuffle32x4(v336, v336, 0, 0, 0, 0) & v_shuffle32x4(v335, v335, 1, 1, 5, 5) & (v_shuffle32x4(v335, v335, 2, 2, 6, 6) & v_shuffle32x4(v335, v335, 3, 3, 7, 7));
                v339 = v_select32x4(v338, v333, v_select32x4(v314, v267, v_select32x4(v303, v233, v_select32x4(v273, v266, v_select32x4(v263, v248, v251)))));
                v340 = v_fsub32x4(v_select32x4(v338, v333, v_select32x4(v314, v291, v_select32x4(v303, v290, *(uint128_t *)&local_2cc[4]))), v339);
                v341 = v_shuffle32x4(v_fmul32x4(v340, v340), 0, 0, 1, 2, 7);
                v342 = v_fsub32x4(*(uint128_t *)&local_2cc[100], v337);
                v343 = v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7));
                v344 = v_shuffle32x4(v_fmul32x4(v342, v342), 0, 0, 1, 2, 7);
                v345 = v_fadd32x4(v_shuffle32x4(v344, v344, 0, 2, 4, 6), v_shuffle32x4(v344, v344, 1, 3, 5, 7));
                v346 = v_fadd32x4(v_shuffle32x4(v343, v343, 0, 2, 4, 6), v_shuffle32x4(v343, v343, 1, 3, 5, 7));
                v347 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7)));
                v348 = f32_min_x86(v347, v330);
                v349 = v348 > as_f32((uint32_t)v346);
                if (!v349) {
                    v339 = v337;
                }
                v22 = v_fadd32x4(v339, *(uint128_u *)&local_2cc[452]);
                if (v349) {
                    v350 = v22;
                } else {
                    v350 = *(uint128_t *)&local_2cc[324];
                }
                v3 = *(uint128_t *)&local_2cc[292];
                if (!(v330 > v347)) {
                    v22 = v350;
                }
                v28 = f32_min_x86(as_f32((uint32_t)v346), v348);
                v351 = v30 + 1;
                v27 = v30;
                v29 = ((char *)(v29)) + 16;
                v30 = v351;
            } while (v5 != v30);
            v11 = v28;
        }
        *(uint128_t *)a2 = v22;
        *(float_u *)v1 = f32_sqrt(v11);
    } else {
        *(uint32_u *)v1 = 0;
        v352 = *(uint128_t *)a3;
        v353 = *(uint32_u *)local_2cc;
        *(uint128_t *)a2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a4, v352), v_shuffle32x4(v353, v353, 0, 0, 0, 0), v352);
    }
    return a2;
}
