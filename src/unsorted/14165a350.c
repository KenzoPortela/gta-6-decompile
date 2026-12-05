#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14165a350.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14016d020.h"
#include "unsorted/140b06840.h"
#include "unsorted/144db6f30.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f64580.h"
#include "unsorted/145180a40.h"
#include "unsorted/145247300.h"
#include "unsorted/145281cc0.h"
#include "unsorted/1453ae920.h"
#include "unsorted/1453ae970.h"
#include "unsorted/1453aea30.h"
#include "unsorted/1453aea90.h"
#include "unsorted/1453d8fb0.h"
#include "unsorted/14545b7b0.h"
#include "unsorted/14545b8a0.h"

void sub_14165a350(struct class_146721410 *a1, struct s_144f64640_0 *a2, struct s_14165a350_2 *a3)
{
    uint128_t v1, v2, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v98, v101, v102, v105, v107, v109, v110, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v165, v166, v167, v168, v169, v170, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v209, v210, v211, v212, v213, v214,
        v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230,
        v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246,
        v247, v248, v249, v250, v251, v252, v261, v262, v263, v264, v266, v267, v268, v269, v270, v271,
        v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287,
        v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303,
        v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319,
        v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335,
        v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348;
    float v3, v46, v47, v65, v96, v103;
    void *v4, *v208, *v257, *v259;
    bool v7;
    struct s_14165a350_32 *v8, *v94;
    uint32_t v83, v97, v104;
    struct s_14165a350_33 *v93, *v256;
    struct s_14165a350_34 *v95, *v99;
    struct s_14165a350_35 *v100, *v106;
    uint64_t v108, v111, v163, v171, v253, v258, v260;
    uint16_t v164;
    int32_t v254, v255;
    struct class_146721a30 *v265;
    uint8_t local_4e8[128];
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[160];
    uint128_t local_3a8;
    uint128_t local_398;
    uint8_t local_388[144];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[32];
    uint8_t local_228[64];
    uint8_t local_1e8[64];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    *(uint128_t *)(a1->f0x310_64 + 368) = u128(0x3f80000000000000, 0x0);
    if ((*(uint8_t *)(a1->f0x408_64 + 332) & 8) != 0) {
        return;
    }
    if (!(a1->f0x2b0_f32 > 0.0f)) {
        return;
    }
    v1 = a1->f0x178_32;
    v2 = a1->f0x188_32;
    v3 = a1->f0x2c0_f32;
    v4 = (void *)a1 + 368;
    v5 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)((void *)a1 + 384), 4, 5, 2, 3), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v6 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)v4, 4, 5, 2, 3), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    local_458 = u128(0x3f80000000000000, 0x0);
    v7 = !(1.0f > v3);
    if (!v7) {
        local_278 = v5;
        local_288 = v6;
        sub_140b06840(a1, 0, &local_288, &local_278, &local_458);
    }
    sub_144db6f30(a2, &local_298, a1->f0x43c_16);
    v8 = (struct s_14165a350_32 *)a1->f0x310_64;
    *(uint64_u *)&local_4e8[48] = 0x8000000080000000;
    *(uint64_u *)&local_4e8[56] = 0x8000000080000000;
    *(uint128_t *)&local_448[64] = v6;
    *(uint128_t *)&local_388[96] = v5;
    v9 = local_298;
    *(uint128_t *)((void *)v8 + 368) = v_shuffle32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9, 0, 1, 2, 7);
    if (v3 > 0.0f) {
        sub_145281cc0(a2, a1->f0x42a_16, local_268);
        sub_145281cc0(a2, a1->f0x43c_16, local_448);
        v10 = v_fsub32x4(*(uint128_t *)(a1->f0x310_64 + 448), *(uint128_u *)&local_448[48]);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
        v16 = *(uint128_t *)&local_268[16];
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v15);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v23), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v29, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v30 = u128(0x3f80000000000000, 0x0);
        } else {
            v31 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v32 = (uint32_t)v31;
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = v_shuffle32x4(v31, v31, 1, 1, 5, 5);
            v35 = v_shuffle32x4(v31, v31, 2, 2, 6, 6);
            v36 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v29, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v33, v34), v_select32x4(v_fcmp_olt32x4(v33, v35), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v34, v35), 0x3f80000000000000, u128(0x3f800000, 0x0))), v26);
            v37 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_shuffle32x4(v23, v23, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v29), 0, 1, 2, 4);
            v38 = v_fmul32x4(v37, v37);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
        }
        if (!v7) {
            v42 = local_458;
            local_2c8 = v30;
            local_2b8 = v42;
            if ((uint8_t)sub_145180a40(&local_2b8, &local_2c8) != 0) {
                v43 = v_fmul32x4(v42, v30);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), 0), v30 ^ *(uint128_u *)&local_4e8[48], v30);
                v46 = a1->f0x2c0_f32;
                if (!(v46 > 0.0f)) {
                    v47 = 0.5f;
                } else if (!(1.0f > v46)) {
                    v47 = -0.5f;
                } else {
                    v47 = as_f32((uint32_t)as_u128(cosf(v46 * 3.1415927f))) * 0.5f;
                }
                v48 = v_fmul32x4(v45, v42);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = rcpps(v50);
                v52 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v50), v50, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v53 = *(uint128_t *)&local_4e8[48];
                v54 = rsqrtps(v52);
                v55 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v52) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52);
                v56 = v_fmul32x4(v55, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51));
                v57 = rcpps(v56);
                v58 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v59 = v_select32x4(v58, v_fmuladd32x4(v_fmuladd32x4(v56, v57, u128(0xbf800000bf800000, 0xbf800000bf800000)), v57, v_fneg32x4(v57)), v56);
                v60 = v_fmul32x4(v59, v59);
                v61 = v_fmul32x4(v60, v60);
                v62 = v50 ^ v53;
                v63 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v61, v61), v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v58 & ((v56 & v53) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v59)));
                v64 = v55 ^ v53;
                v65 = 0.5f - v47;
                v66 = (uint128_t)as_u32(1.0f - v65);
                v67 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v62, v50), v_select32x4(v_fcmp_olt32x4(v64, v55), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v50, v62), v_fadd32x4(v63, v_select32x4(v_fcmp_olt32x4(v55, v64), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v63)), v_shuffle32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v65), (uint128_t)as_u32(v65), 0, 0, 0, 0), 0, 4, 1, 5));
                v68 = v_fround_rne32x4(v_fmul32x4(v67, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v69 = v_fmuladd32x4(v68, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v67);
                v70 = v_fmul32x4(v69, v69);
                v71 = v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v72 = rcpps(v55);
                v73 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v68) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v71, v69), v_fmuladd32x4(v_fneg32x4(v69), v71, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72));
                v74 = (uint32_t)v73;
                v75 = v_fmuladd32x4(v45, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v42, v_shuffle32x4(v74, v74, 0, 0, 0, 0)));
                v76 = v_fmul32x4(v75, v75);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = rsqrtps(v78);
                v30 = v_select32x4(v_fcmp_oeq32x4(v55, v64), v42, v_fmul32x4(v75, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79)));
            }
        }
        v80 = *(uint128_t *)&local_4e8[48];
        v6 = *(uint128_t *)&local_448[64];
    } else {
        v30 = local_458;
        v80 = u128(0x8000000080000000, 0x8000000080000000);
    }
    v81 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = *(uint32_u *)(a1->f0x410_64 + 156);
    v84 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v85 = rsqrtps(v84);
    v86 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_4e8[96] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_4e8[104] = 0x7fffffff7fffffff;
    v87 = v86 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v88 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v87);
    v89 = rsqrtps(v88);
    v90 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v88) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v88);
    v91 = v_fmul32x4(v86, v86);
    v92 = v_fmuladd32x4(v_fmul32x4(v91, v91), v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v93 = (struct s_14165a350_33 *)sub_145247300(sub_144f12500(v83));
    sub_145281cc0(a2, a1->f0x42c_16, local_268);
    sub_145281cc0(a2, a1->f0x42e_16, local_228);
    sub_145281cc0(a2, a1->f0x430_16, local_1e8);
    sub_145281cc0(a2, a1->f0x432_16, local_1a8);
    sub_145281cc0(a2, a1->f0x434_16, local_168);
    sub_145281cc0(a2, a1->f0x436_16, local_128);
    v94 = (struct s_14165a350_32 *)a1->f0x310_64;
    v95 = (struct s_14165a350_34 *)v94->f0x260_64;
    v96 = v95->f0x5c_f32;
    if (f32_lessgreater(v96, 0.0f) || f32_unordered(v96, 0.0f) || v95->f0x68_32 == 1) {
        v97 = *(uint32_u *)(sub_1453d8fb0(a1->f0x8_64, 2) + 24);
        sub_144f64580(a2, v97, local_448);
        v98 = *(uint128_t *)&local_448[16];
        v99 = *(ptr_u *)(a1->f0x310_64 + 608);
        v99->f0x2c_32 = 1;
        *(uint128_t *)((void *)v99 + 48) = v98;
        *(v256_u *)(*(uint64_u *)(a1->f0x310_64 + 624) + 32) = *(v256_u *)local_448;
        v94 = (struct s_14165a350_32 *)a1->f0x310_64;
    }
    v100 = (struct s_14165a350_35 *)v94->f0x268_64;
    v101 = v_select32x4(v86, v_fmuladd32x4(v_fneg32x4(v92), v90, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v90, v92));
    v102 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v30) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v84);
    v103 = v100->f0x5c_f32;
    if (f32_lessgreater(v103, 0.0f) || f32_unordered(v103, 0.0f) || v100->f0x68_32 == 1) {
        v104 = *(uint32_u *)(sub_1453d8fb0(a1->f0x8_64, 3) + 24);
        sub_144f64580(a2, v104, local_448);
        v105 = *(uint128_t *)&local_448[16];
        v106 = *(ptr_u *)(a1->f0x310_64 + 616);
        v106->f0x2c_32 = 1;
        *(uint128_t *)((void *)v106 + 48) = v105;
        *(v256_u *)(*(uint64_u *)(a1->f0x310_64 + 632) + 32) = *(v256_u *)local_448;
    }
    *(uint128_t *)&local_388[80] = v_fadd32x4(v101, v101);
    v107 = (uint32_t)v102;
    *(uint128_t *)&local_388[64] = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
    *(uint128_t *)&local_388[48] = v_shuffle32x4(v102, v102, 1, 1, 5, 5);
    *(uint128_t *)&local_388[32] = v_shuffle32x4(v102, v102, 2, 2, 6, 6);
    *(uint64_u *)&local_4e8[112] = 0x3f0000003f000000;
    *(uint64_u *)&local_4e8[120] = 0x3f0000003f000000;
    *(uint64_u *)&local_448[144] = 0x100000001;
    *(uint64_u *)&local_448[152] = 0x100000001;
    *(uint64_u *)&local_448[128] = 0x200000002;
    *(uint64_u *)&local_448[136] = 0x200000002;
    *(uint64_u *)&local_448[112] = 0x8000000000000000;
    *(uint64_u *)&local_448[120] = 0x8000000000000000;
    *(uint64_u *)&local_4e8[80] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_4e8[88] = 0x3fc90fdb3fc90fdb;
    *(uint128_t *)&local_448[96] = 0;
    *(uint128_t *)&local_448[80] = 0;
    v108 = 0;
    do {
        v109 = *(uint32_u *)(a3->f0x2a8_64 + (v108 << 2));
        v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
        v111 = (uint64_t)local_4e8 + (v108 << 6);
        v112 = *(uint128_t *)(v111 + 656);
        v113 = *(uint128_t *)(v111 + 640);
        v114 = *(uint128_t *)(v111 + 672);
        v115 = v_shuffle32x4(v113, v114, 0, 4, 1, 5);
        v116 = v_shuffle32x4(v112, 0, 0, 4, 1, 5);
        v117 = v_fmul32x4(v110, *(uint128_u *)&local_388[80]);
        v118 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v117);
        v119 = (v118 & v80) | *(uint128_u *)&local_4e8[112];
        v120 = v_ftosi_rtz32x4(v_fadd32x4(v118, v119));
        v121 = v_sitof32x4(v120);
        v122 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v121, v_fmuladd32x4(v121, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v117)));
        v123 = v_fmul32x4(v122, v122);
        v124 = v_fmuladd32x4(v123, v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v125 = *(uint128_t *)&local_448[128];
        v126 = *(uint128_t *)&local_448[144];
        v127 = v_fmuladd32x4(v_fmul32x4(v123, v122), v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v122);
        v128 = v126 & v120;
        v129 = v_select32x4(v_eq32x4(v128, 0), v127, v124);
        v130 = v_select32x4(v_sub32x4(0, v128), v127, v124);
        v131 = v_fmul32x4(v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v125 & v120, 0), v129, v129 ^ v80), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v113, v114, 2, 6, 3, 7), v_shuffle32x4(v112, 0, 2, 6, 3, 7), 0, 4, 1, 5), *(uint128_u *)&local_388[32], v_fmuladd32x4(v_shuffle32x4(v115, v116, 2, 6, 3, 7), *(uint128_u *)&local_388[48], v_fmul32x4(v_shuffle32x4(v115, v116, 0, 4, 1, 5), *(uint128_u *)&local_388[64])))), v_select32x4(v_eq32x4(v125 & v_sub32x4(v120, v_eq32x4(v119, v119)), 0), v130, v130 ^ v80), 0, 1, 2, 7), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v132 = v_fmul32x4(v131, v131);
        v133 = v_shuffle32x4(v131, v131, 3, 3, 7, 7);
        v134 = v_fmuladd32x4(v131, v133, v_fmul32x4(v_shuffle32x4(v131, v131, 1, 0, 4, 4), v_shuffle32x4(v131, v131, 2, 2, 5, 5)) ^ *(uint128_u *)&local_448[112]);
        v135 = (uint32_t)v131;
        v136 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v134, v134)));
        v137 = rsqrtps(v136);
        v138 = *(uint128_t *)&local_4e8[96];
        v139 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v134, v134, 1, 1, 5, 5) & v138);
        v140 = v_shuffle32x4(0, v139, 4, 1, 2, 3);
        v141 = v_select32x4(v140, v133, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v132, v_shuffle32x4(v132, v132, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v136) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v137, v137), v136), u128(0x3f0000003f000000, 0x3f0000003f000000)), v137, v137), v136), 0, 5, 2, 3));
        v142 = v_select32x4(v140, v_shuffle32x4(v135, v135, 0, 0, 0, 0), v134);
        v143 = rcpps(v141);
        v144 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v141, v143, u128(0xbf800000bf800000, 0xbf800000bf800000))), v143, v143), v142);
        v145 = rcpps(v144);
        v146 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v144 & v138);
        v147 = v_select32x4(v146, v_fmuladd32x4(v_fmuladd32x4(v144, v145, u128(0xbf800000bf800000, 0xbf800000bf800000)), v145, v_fneg32x4(v145)), v144);
        v148 = v_fmul32x4(v147, v147);
        v149 = v_fmul32x4(v148, v148);
        v150 = v141 ^ *(uint128_u *)&local_4e8[48];
        v151 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v149, v149), v147), v_fmuladd32x4(v148, v_fmuladd32x4(v148, v_fmuladd32x4(v148, v_fmuladd32x4(v148, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v148, v147), v_fmuladd32x4(v148, v_fmuladd32x4(v148, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v146 & ((v144 & *(uint128_u *)&local_4e8[48]) | *(uint128_u *)&local_4e8[80]), v147)));
        v152 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_select32x4(v139, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v141, v150), v_select32x4(v_fcmp_olt32x4(0, v142), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v141, v150), v_fadd32x4(v151, v_select32x4(v_fcmp_olt32x4(v142, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v151))), v_fmul32x4(v6, v110)), v_fmul32x4(v110, *(uint128_u *)&local_388[96]));
        v153 = v_fmul32x4(v152, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v154 = v_ftosi_rtz32x4(v_fadd32x4(v153, (v153 & *(uint128_u *)&local_4e8[48]) | *(uint128_u *)&local_4e8[112]));
        v155 = v_sitof32x4(v154);
        v156 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v155, v_fmuladd32x4(v155, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v152)));
        v157 = v_fmul32x4(v156, v156);
        v158 = v_fmuladd32x4(v157, v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v159 = v_fmuladd32x4(v_fmul32x4(v157, v156), v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v156);
        v160 = v126 & v154;
        v161 = v_select32x4(v_eq32x4(v160, 0), v159, v158);
        v162 = v_select32x4(v_sub32x4(0, v160), v159, v158);
        v163 = (uint64_t)a1 + (v108 << 1) + 1068;
        v164 = *(uint16_u *)v163;
        v165 = v_select32x4(v_eq32x4(v125 & v154, 0), v161, v161 ^ *(uint128_u *)&local_4e8[48]);
        v166 = v_select32x4(v_eq32x4(v125 & v_sub32x4(v154, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v162, v162 ^ *(uint128_u *)&local_4e8[48]);
        v167 = (uint32_t)v165;
        v168 = (uint32_t)v166;
        v169 = v_shuffle32x4(v165, v166, 2, 2, 6, 6);
        v170 = v_shuffle32x4(v166, v165, 2, 2, 6, 6);
        v171 = a3->f0x1a0_64 + (v108 << 5);
        *(uint128_t *)&local_4e8[64] = *(uint128_t *)v171;
        v172 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v165, v166, 1, 1, 5, 5), v_shuffle32x4(v168, v168, 0, 0, 0, 0)), v_shuffle32x4(v169, v169, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v167, v167, 0, 0, 0, 0), v_shuffle32x4(v166, v165, 1, 1, 5, 5)), v_shuffle32x4(v170, v170, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v173 = v_fmul32x4(v172, v172);
        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
        v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
        v176 = rsqrtps(v175);
        v177 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v176, v176), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176);
        *(uint128_t *)&local_388[112] = *(uint128_t *)(v171 + 16);
        v178 = v_fmul32x4(v172, v177);
        sub_14545b7b0(a2, v164, local_448);
        v179 = *(uint128_t *)local_448;
        v180 = *(uint128_t *)&local_448[16];
        v181 = *(uint128_t *)&local_448[32];
        v182 = v_shuffle32x4(v181, v_shuffle32x4(v179, v180, 0, 5, 2, 3), 4, 5, 2, 3);
        v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 2, 0, 5, 6), v_shuffle32x4(v182, v182, 1, 2, 4, 5));
        v184 = v_fadd32x4(v183, v_shuffle32x4(v182, v182, 0, 1, 6, 4));
        v185 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v182, v183), v184, 0, 1, 2, 7));
        v186 = rsqrtps(v185);
        v187 = v_shuffle32x4(v_shuffle32x4(v180, v181, 4, 5, 2, 3), v179, 2, 0, 5, 4);
        v188 = v_shuffle32x4(v_shuffle32x4(v179, v180, 4, 5, 2, 3), v181, 0, 5, 2, 3);
        v189 = v_shuffle32x4(v188, v188, 1, 2, 4, 4);
        v190 = v_fadd32x4(v187, v189);
        v191 = v_fsub32x4(v187, v189);
        v192 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v186, v186), v185), u128(0x3f0000003f000000, 0x3f0000003f000000)), v186, v186));
        v193 = *(uint32_u *)&local_448[40];
        v194 = v_shuffle32x4(v193, v193, 0, 0, 0, 0);
        v195 = v_shuffle32x4(v190, v191, 4, 1, 2, 3);
        v196 = v_shuffle32x4(v190, v191, 0, 5, 2, 3);
        v197 = (uint32_t)v192;
        v198 = *(uint32_u *)&local_448[20];
        v199 = v_shuffle32x4(v198, v198, 0, 0, 0, 0);
        v200 = *(uint32_u *)local_448;
        v201 = v_shuffle32x4(v200, v200, 0, 0, 0, 0);
        v202 = (uint32_t)v_fcmp_olt32x4(0, v184);
        v203 = v_select32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v192, v192, 3, 3, 7, 7), v_shuffle32x4(v191, v185, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v201, v194) & v_fcmp_olt32x4(v199, v194), v_fmul32x4(v_shuffle32x4(v192, v192, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v190, v191, 1, 0, 6, 6), v185, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v201, v199), v_fmul32x4(v_shuffle32x4(v192, v192, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v196, v196, 1, 2), v185, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v195, v195, 0, 2, 5, 4), v185, 4, 1, 2, 3)))));
        sub_1453ae970(a1, a2, *(uint16_u *)v163);
        v204 = v_fmuladd32x4(v_fneg32x4(v172), v177, u128(0x8000000080000000, 0x8000000080000000));
        v205 = v_shuffle32x4(v203, v203, 3, 3, 7, 7);
        v206 = (uint32_t)v203;
        v207 = *(uint128_t *)&local_448[112];
        *(uint128_t *)&local_388[128] = v203;
        v208 = *(ptr_u *)&g_14abbef18;
        *(uint128_t *)&local_388[16] = v205;
        v209 = v_shuffle32x4(v204, v178, 0, 5, 2, 7);
        v210 = v_shuffle32x4(v204, v178, 4, 1, 2, 7);
        v211 = *(uint128_t *)&local_4e8[96];
        v212 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v203, v203, 2, 2, 6, 6), v_shuffle32x4(v210, v210, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v203, v203, 1, 1, 5, 5), v_shuffle64x2(v178, v204, 1, 2), v_fmuladd32x4(v_shuffle32x4(v206, v206, 0, 0, 0, 0), v_shuffle32x4(v209, v209, 3, 2, 5, 4), v_fmul32x4(v178, v205)))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v213 = v_fmul32x4(v212, v212);
        v214 = v_shuffle32x4(v212, v212, 3, 3, 7, 7);
        v215 = v_fmuladd32x4(v212, v214, v207 ^ v_fmul32x4(v_shuffle32x4(v212, v212, 1, 0, 4, 4), v_shuffle32x4(v212, v212, 2, 2, 5, 5)));
        v216 = (uint32_t)v212;
        v217 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v215, v215)));
        v218 = rsqrtps(v217);
        v219 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v211 & v_shuffle32x4(v215, v215, 1, 1, 5, 5));
        v220 = v_shuffle32x4(0, v219, 4, 1, 2, 3);
        v221 = *(uint128_t *)&local_4e8[80];
        v222 = v_select32x4(v220, v214, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v213, v_shuffle32x4(v213, v213, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v217) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v218, v218), v217), u128(0x3f0000003f000000, 0x3f0000003f000000)), v218, v218), v217), 0, 5, 2, 3));
        v223 = v_select32x4(v220, v_shuffle32x4(v216, v216, 0, 0, 0, 0), v215);
        v224 = v222 ^ *(uint128_u *)&local_4e8[48];
        v225 = rcpps(v222);
        v226 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v222, v225, u128(0xbf800000bf800000, 0xbf800000bf800000))), v225, v225), v223);
        v227 = rcpps(v226);
        v228 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v211 & v226);
        v229 = v_select32x4(v228, v_fmuladd32x4(v_fmuladd32x4(v226, v227, u128(0xbf800000bf800000, 0xbf800000bf800000)), v227, v_fneg32x4(v227)), v226);
        v230 = v_fmul32x4(v229, v229);
        v231 = v_fmul32x4(v230, v230);
        v232 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v231, v231), v229), v_fmuladd32x4(v230, v_fmuladd32x4(v230, v_fmuladd32x4(v230, v_fmuladd32x4(v230, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v230, v229), v_fmuladd32x4(v230, v_fmuladd32x4(v230, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v228 & ((v226 & *(uint128_u *)&local_4e8[48]) | v221), v229)));
        v233 = v_fmul32x4(v203, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v234 = v_fmul32x4(v233, v233);
        v235 = v_shuffle32x4(v233, v233, 3, 3, 7, 7);
        v236 = v_fmuladd32x4(v233, v235, v207 ^ v_fmul32x4(v_shuffle32x4(v233, v233, 1, 0, 4, 4), v_shuffle32x4(v233, v233, 2, 2, 5, 5)));
        v237 = (uint32_t)v233;
        v238 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v236, v236)));
        v239 = rsqrtps(v238);
        v240 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v236, v236, 1, 1, 5, 5) & v211);
        v80 = *(uint128_t *)&local_4e8[48];
        v241 = v_shuffle32x4(0, v240, 4, 1, 2, 3);
        v242 = v_select32x4(v241, v235, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v234, v234, 1, 1, 5, 5), v234)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v238) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v239, v239), v238), u128(0x3f0000003f000000, 0x3f0000003f000000)), v239, v239), v238), 0, 5, 2, 3));
        v243 = v_select32x4(v241, v_shuffle32x4(v237, v237, 0, 0, 0, 0), v236);
        v244 = rcpps(v242);
        v245 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v242, v244, u128(0xbf800000bf800000, 0xbf800000bf800000))), v244, v244), v243);
        v246 = rcpps(v245);
        v247 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v245 & v211);
        v248 = v_select32x4(v247, v_fmuladd32x4(v_fmuladd32x4(v245, v246, u128(0xbf800000bf800000, 0xbf800000bf800000)), v246, v_fneg32x4(v246)), v245);
        v249 = v_fmul32x4(v248, v248);
        v250 = v_fmul32x4(v249, v249);
        v251 = v242 ^ v80;
        v252 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v250, v250), v248), v_fmuladd32x4(v249, v_fmuladd32x4(v249, v_fmuladd32x4(v249, v_fmuladd32x4(v249, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v249, v248), v_fmuladd32x4(v249, v_fmuladd32x4(v249, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v247 & ((v245 & *(uint128_u *)&local_4e8[48]) | v221), v248)));
        local_468 = v_fmul32x4(v_select32x4(v219, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v222, v224), v_select32x4(v_fcmp_olt32x4(0, v223), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v222, v224), v_fadd32x4(v232, v_select32x4(v_fcmp_olt32x4(v223, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v232)));
        local_3a8 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v251, v242), v_select32x4(v_fcmp_olt32x4(0, v243), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v242, v251), v_fadd32x4(v252, v_select32x4(v_fcmp_olt32x4(v243, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v252)), v_select32x4(v240, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        if (v208 != v93) {
            v253 = v93->f0x20_64;
            if (v253 == 0) {
                v254 = v93->f0x88_32;
                v255 = 0;
                v256 = v93;
                for (;;) {
                    if (v255 < v254) {
                        v256 = (struct s_14165a350_33 *)v256->f0x80_64;
                        if (v256 != NULL) {
                            v253 = v256->f0x20_64;
                            if (v253 == 0) goto continue_14165bbcb;
                            v80 = *(uint128_t *)&local_4e8[48];
                            break;
                        }
                    }
                    v257 = v208 + 32;
                    v80 = *(uint128_t *)&local_4e8[48];
                    v258 = *(uint64_u *)v257;
                    v253 = v258 == 0 ? (uint64_t)&g_14abbe230 : v258;
                    break;
                continue_14165bbcb:
                    v255 = v255 + 1;
                }
            }
        } else {
            v259 = (void *)v93 + 32;
            v260 = *(uint64_u *)v259;
            v253 = v260 == 0 ? (uint64_t)&g_14abbe230 : v260;
        }
        v261 = *(uint128_t *)&local_388[112];
        v262 = *(uint128_t *)&local_4e8[64];
        v263 = v_shuffle32x4(v_shuffle32x4(v262, *(uint128_u *)&local_448[96], 0, 1, 6, 7), v261 ^ v80, 0, 1, 6, 3);
        v264 = v_shuffle32x4(v_shuffle32x4(v261, *(uint128_u *)&local_448[80], 0, 1, 6, 7), v262 ^ v80, 0, 1, 6, 3);
        sub_1453aea90(a1, 0, &local_3a8, &local_468, v4, v253);
        v265 = (struct class_146721a30 *)a1->f0x408_64;
        v266 = *(uint128_t *)&local_448[144];
        v267 = *(uint128_t *)&local_388[128];
        *(uint128_t *)&local_448[96] = v263;
        *(uint128_t *)&local_448[80] = v264;
        if ((v265->f0x14c_8 & 0x20) != 0) {
            v268 = local_468;
        } else {
            v269 = local_3a8;
            *(uint128_t *)local_388 = v_fmul32x4(v263, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
            local_398 = v_fmul32x4(v264, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
            local_2d8 = v269;
            sub_1453ae920(a1, &local_2d8, local_388, &local_398);
            v268 = v_fmin_x86_32x4(v_fmax_x86_32x4(local_468, *(uint128_u *)local_388), local_398);
        }
        v270 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v268);
        v271 = v_ftosi_rtz32x4(v_fadd32x4(v270, (v270 & v80) | *(uint128_u *)&local_4e8[112]));
        v272 = v_sitof32x4(v271);
        v273 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v272, v_fmuladd32x4(v272, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v268)));
        v274 = v_fmul32x4(v273, v273);
        v275 = v_fmuladd32x4(v274, v_fmuladd32x4(v274, v_fmuladd32x4(v274, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v276 = v_fmuladd32x4(v_fmul32x4(v274, v273), v_fmuladd32x4(v274, v_fmuladd32x4(v274, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v273);
        v277 = v266 & v271;
        v278 = v_select32x4(v_eq32x4(v277, 0), v276, v275);
        v279 = v_select32x4(v_sub32x4(0, v277), v276, v275);
        v280 = *(uint128_t *)&local_448[128];
        local_2e8 = v267;
        v281 = v_select32x4(v_eq32x4(v271 & v280, 0), v278, v278 ^ v80);
        v282 = v_select32x4(v_eq32x4(v_sub32x4(v271, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v280, 0), v279, v279 ^ v80);
        v283 = (uint32_t)v281;
        v284 = (uint32_t)v282;
        v285 = v_shuffle32x4(v281, v282, 2, 2, 6, 6);
        v286 = v_shuffle32x4(v282, v281, 2, 2, 6, 6);
        v287 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v281, v282, 1, 1, 5, 5), v_shuffle32x4(v284, v284, 0, 0, 0, 0)), v_shuffle32x4(v285, v285, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v283, v283, 0, 0, 0, 0), v_shuffle32x4(v282, v281, 1, 1, 5, 5)), v_shuffle32x4(v286, v286, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v288 = v_fmul32x4(v287, v287);
        v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
        v290 = v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7));
        v291 = rsqrtps(v290);
        v292 = v_fmul32x4(v287, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v291, v291), v290), u128(0x3f0000003f000000, 0x3f0000003f000000)), v291, v291));
        local_2f8 = v292;
        if ((uint8_t)sub_145180a40(&local_2e8, &local_2f8) == 0) {
            v293 = *(uint128_t *)&local_388[16];
        } else {
            v294 = v_fmul32x4(v292, v267);
            v295 = v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
            v296 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7)), 0), v292 ^ v80, v292);
            v297 = a1->f0x2b0_32;
            *(uint128_t *)&local_4e8[64] = v296;
            v298 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v297, v297, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v299 = v_fround_rdn32x4(v298);
            v300 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v299), v_fmul32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v298));
            v301 = v_fmul32x4(v300, v300);
            v302 = v_fmuladd32x4(v301, v_fmuladd32x4(v301, v_fmuladd32x4(v301, v_fmuladd32x4(v301, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v303 = v_fmul32x4(v296, v267);
            v304 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v266 & v_ftosi_rtz32x4(v299), 0), v_fmuladd32x4(v_fneg32x4(v300), v302, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v302, v300)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v305 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
            v306 = v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
            v307 = rcpps(v306);
            v308 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v306), v306, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v309 = rsqrtps(v308);
            v310 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v309, v309), v308), u128(0x3f0000003f000000, 0x3f0000003f000000)), v309, v309), v308) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v308);
            v311 = v_fmul32x4(v310, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v306, v307, u128(0xbf800000bf800000, 0xbf800000bf800000))), v307, v307));
            v312 = rcpps(v311);
            v313 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v311 & *(uint128_u *)&local_4e8[96]);
            v314 = v_select32x4(v313, v_fmuladd32x4(v_fmuladd32x4(v311, v312, u128(0xbf800000bf800000, 0xbf800000bf800000)), v312, v_fneg32x4(v312)), v311);
            v315 = v_fmul32x4(v314, v314);
            v316 = v_fmul32x4(v315, v315);
            v317 = v306 ^ v80;
            v318 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v316, v316), v314), v_fmuladd32x4(v315, v_fmuladd32x4(v315, v_fmuladd32x4(v315, v_fmuladd32x4(v315, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v315, v314), v_fmuladd32x4(v315, v_fmuladd32x4(v315, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v313 & ((v311 & v80) | *(uint128_u *)&local_4e8[80]), v314)));
            v319 = v310 ^ v80;
            v320 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v306, v317), v_select32x4(v_fcmp_olt32x4(v319, v310), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v306, v317), v_fadd32x4(v318, v_select32x4(v_fcmp_olt32x4(v310, v319), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v318)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v304), v304, 0, 4, 1, 5));
            v321 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v320));
            v322 = v_fmuladd32x4(v321, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v320);
            v323 = v_fmul32x4(v322, v322);
            v324 = v_fmuladd32x4(v323, v_fmuladd32x4(v323, v_fmuladd32x4(v323, v_fmuladd32x4(v323, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v325 = rcpps(v310);
            v326 = v_fmul32x4(v_select32x4(v_eq32x4(v266 & v_ftosi_rtz32x4(v321), 0), v_fmul32x4(v324, v322), v_fmuladd32x4(v_fneg32x4(v322), v324, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v310, v325, u128(0xbf800000bf800000, 0xbf800000bf800000))), v325, v325));
            v327 = (uint32_t)v326;
            v328 = v_fmuladd32x4(v_shuffle32x4(v326, v326, 1, 1, 5, 5), *(uint128_u *)&local_4e8[64], v_fmul32x4(v_shuffle32x4(v327, v327, 0, 0, 0, 0), v267));
            v329 = v_fmul32x4(v328, v328);
            v330 = v_fadd32x4(v_shuffle32x4(v329, v329, 0, 2, 4, 6), v_shuffle32x4(v329, v329, 1, 3, 5, 7));
            v331 = v_fadd32x4(v_shuffle32x4(v330, v330, 0, 2, 4, 6), v_shuffle32x4(v330, v330, 1, 3, 5, 7));
            v332 = rsqrtps(v331);
            v267 = v_select32x4(v_fcmp_oeq32x4(v310, v319), v267, v_fmul32x4(v328, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v332, v332), v331), u128(0x3f0000003f000000, 0x3f0000003f000000)), v332, v332)));
            v293 = v_shuffle32x4(v267, v267, 3, 3, 7, 7);
        }
        v333 = v_fadd32x4(v267, v267);
        v334 = v_shuffle32x4(v267, v267, 1, 2, 4, 7);
        v335 = v_shuffle32x4(v267, v267, 2, 0, 5, 7);
        v336 = v_shuffle32x4(v333, v333, 1, 2, 4, 7);
        v337 = v_shuffle32x4(v333, v333, 2, 0, 5, 7);
        v338 = v_fmuladd32x4(v335, v333, v_fmul32x4(v293, v336));
        v339 = v_fmuladd32x4(v_fneg32x4(v293), v337, v_fmul32x4(v334, v333));
        v340 = v_fmuladd32x4(v_fneg32x4(v337), v335, v_fneg32x4(v_fmuladd32x4(v334, v336, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_448 = v_shuffle32x4(v339, v_shuffle32x4(v340, v338, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_448[16] = v_shuffle32x4(v338, v_shuffle32x4(v339, v340, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_448[32] = v_shuffle32x4(v340, v_shuffle32x4(v338, v339, 0, 5, 2, 3), 4, 5, 2, 3);
        sub_14545b8a0(a2, *(uint16_u *)v163, local_448);
        v108 = v108 + 1;
        v6 = *(uint128_t *)&local_448[64];
    } while (v108 != 6);
    sub_14165c100(a1, a2, a3);
    v341 = *(uint128_t *)(a1->f0x310_64 + 368);
    sub_144db6f30(a2, local_2a8, a1->f0x43c_16);
    v342 = *(uint32_u *)&local_2a8[12];
    v343 = *(uint32_u *)local_2a8;
    v344 = v341 ^ v80;
    v345 = *(uint32_u *)&local_2a8[4];
    v346 = *(uint32_u *)&local_2a8[8];
    v347 = v_shuffle32x4(v344, v341, 0, 5, 2, 7);
    v348 = v_shuffle32x4(v344, v341, 4, 1, 2, 7);
    *(uint128_t *)(a1->f0x310_64 + 368) = v_fmuladd32x4(v_shuffle32x4(v346, v346, 0, 0, 0, 0), v_shuffle32x4(v348, v348, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v345, v345, 0, 0, 0, 0), v_shuffle64x2(v341, v344, 1, 2), v_fmuladd32x4(v_shuffle32x4(v343, v343, 0, 0, 0, 0), v_shuffle32x4(v347, v347, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v342, v342, 0, 0, 0, 0), v341))));
    return;
}

void sub_14165c100(struct class_146721410 *a1, struct s_144f64640_0 *a2, void *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168;
    float v3;
    uint64_t v107;
    uint8_t v108;
    void *v109, *v124;
    uint128_t local_218;
    uint8_t local_208[112];
    uint8_t local_198[48];
    uint8_t local_158[48];
    uint8_t local_118[32];

    if ((uint8_t)sub_1453aea30(a1->f0x40_64, (uint16_t)*(uint32_u *)(a1->f0x408_64 + 332)) != 0) {
        return;
    }
    v1 = v_shuffle32x4((uint128_t)*(uint32_u *)(a3 + ((uint64_t)a1->f0x2fe_8 << 2) + 696), (uint128_t)*(uint32_u *)(a3 + ((uint64_t)a1->f0x2ff_8 << 2) + 696), 0, 4, 2, 3);
    v2 = v_fmuladd32x4((uint128_t)a1->f0x2d0_64, v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(a3 + ((uint64_t)a1->f0x2fc_8 << 2) + 696), (uint128_t)*(uint32_u *)(a3 + ((uint64_t)a1->f0x2fd_8 << 2) + 696), 0, 4, 2, 3), v1), v1);
    local_218 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    if (!f32_lessgreater(as_f32((uint32_t)v2), 0.0f) && !f32_unordered(as_f32((uint32_t)v2), 0.0f)) {
        v3 = as_f32((uint32_t)local_218);
        if (v3 == 0.0f) {
            return;
        }
    }
    sub_145281cc0(a2, a1->f0x436_16, local_118);
    sub_145281cc0(a2, a1->f0x42a_16, local_158);
    sub_14545b7b0(a2, a1->f0x42c_16, local_198);
    v4 = *(uint128_t *)local_158;
    v5 = *(uint32_u *)local_198;
    v6 = *(uint128_t *)&local_158[16];
    v7 = *(uint32_u *)&local_198[4];
    v8 = *(uint32_u *)&local_198[16];
    v9 = *(uint128_t *)&local_158[32];
    v10 = *(uint32_u *)&local_198[8];
    v11 = *(uint32_u *)&local_198[32];
    v12 = *(uint32_u *)&local_198[20];
    v13 = v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0))));
    v14 = *(uint32_u *)&local_198[24];
    v15 = *(uint32_u *)&local_198[36];
    v16 = v_fmuladd32x4(v9, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v4)));
    v17 = *(uint32_u *)&local_198[40];
    v18 = v_fmuladd32x4(v9, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4)));
    sub_14545b7b0(a2, a1->f0x42e_16, local_198);
    v19 = *(uint32_u *)local_198;
    v20 = *(uint32_u *)&local_198[4];
    v21 = *(uint32_u *)&local_198[16];
    v22 = *(uint32_u *)&local_198[8];
    v23 = *(uint32_u *)&local_198[32];
    v24 = *(uint32_u *)&local_198[20];
    v25 = v_fmuladd32x4(v18, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
    v26 = *(uint32_u *)&local_198[24];
    v27 = *(uint32_u *)&local_198[36];
    v28 = v_fmuladd32x4(v18, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
    v29 = *(uint32_u *)&local_198[40];
    v30 = v_fmuladd32x4(v18, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
    sub_14545b7b0(a2, a1->f0x430_16, local_198);
    v31 = *(uint32_u *)local_198;
    v32 = *(uint32_u *)&local_198[4];
    v33 = *(uint32_u *)&local_198[16];
    v34 = *(uint32_u *)&local_198[8];
    v35 = *(uint32_u *)&local_198[32];
    v36 = *(uint32_u *)&local_198[20];
    v37 = v_fmuladd32x4(v30, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
    v38 = *(uint32_u *)&local_198[24];
    v39 = *(uint32_u *)&local_198[36];
    v40 = v_fmuladd32x4(v30, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
    v41 = *(uint32_u *)&local_198[40];
    v42 = v_fmuladd32x4(v30, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
    sub_14545b7b0(a2, a1->f0x432_16, local_198);
    v43 = *(uint32_u *)local_198;
    v44 = *(uint32_u *)&local_198[4];
    v45 = *(uint32_u *)&local_198[16];
    v46 = *(uint32_u *)&local_198[8];
    v47 = *(uint32_u *)&local_198[32];
    v48 = *(uint32_u *)&local_198[20];
    v49 = v_fmuladd32x4(v42, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
    v50 = *(uint32_u *)&local_198[24];
    v51 = *(uint32_u *)&local_198[36];
    v52 = v_fmuladd32x4(v42, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
    v53 = *(uint32_u *)&local_198[40];
    v54 = v_fmuladd32x4(v42, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
    sub_14545b7b0(a2, a1->f0x434_16, local_198);
    v55 = *(uint32_u *)local_198;
    v56 = *(uint32_u *)&local_198[4];
    v57 = *(uint32_u *)&local_198[16];
    v58 = *(uint32_u *)&local_198[8];
    v59 = *(uint32_u *)&local_198[32];
    v60 = *(uint32_u *)&local_198[20];
    v61 = *(uint32_u *)&local_198[24];
    v62 = *(uint32_u *)&local_198[36];
    v63 = *(uint32_u *)&local_198[40];
    sub_14545b7b0(a2, a1->f0x436_16, local_198);
    v64 = *(uint32_u *)&local_198[16];
    v65 = *(uint32_u *)&local_198[20];
    v66 = *(uint128_t *)&local_118[16];
    v67 = *(uint32_u *)&local_198[24];
    v68 = v_fmuladd32x4(v_fmuladd32x4(v54, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v59, v59, 0, 0, 0, 0)))), v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v54, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v57, v57, 0, 0, 0, 0)))), v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v54, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v55, v55, 0, 0, 0, 0)))), v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
    v69 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = rsqrtps(v71);
    v73 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v66);
    v76 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v77 = rsqrtps(v76);
    v78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v68);
    v79 = v_shuffle32x4(v_fmul32x4(v78, v75), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v81, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v82 = u128(0x3f80000000000000, 0x0);
    } else {
        v83 = v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v84 = (uint32_t)v83;
        v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
        v86 = v_shuffle32x4(v83, v83, 1, 1, 5, 5);
        v87 = v_shuffle32x4(v83, v83, 2, 2, 6, 6);
        v88 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v81) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v85, v86), v_select32x4(v_fcmp_olt32x4(v85, v87), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v86, v87), 0x3f80000000000000, u128(0x3f800000, 0x0))), v78);
        v89 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7)), v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7), v_shuffle32x4(v75, v75, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v81), 0, 1, 2, 4);
        v90 = v_fmul32x4(v89, v89);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = rsqrtps(v92);
        v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v89);
    }
    v94 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = rsqrtps(v96);
    v98 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v82, v82, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v99 = v98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v100 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v99);
    v101 = rsqrtps(v100);
    v102 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v96) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v82);
    v103 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v100) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v100);
    v104 = v_fmul32x4(v98, v98);
    v105 = v_fmuladd32x4(v_fmul32x4(v104, v104), v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v106 = (uint32_t)v102;
    *(uint128_t *)&local_208[96] = v_select32x4(v98, v_fmuladd32x4(v_fneg32x4(v105), v103, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v105, v103));
    *(uint128_t *)&local_208[80] = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
    *(uint128_t *)&local_208[64] = v_shuffle32x4(v102, v102, 1, 1, 5, 5);
    v107 = 0;
    v108 = 1;
    for (;;) {
        if (as_f32((uint32_t)v2) > 0.0f) {
            v109 = (void *)a1 + (v107 << 1);
            sub_145281cc0(a2, *(uint16_u *)(v109 + 1102), local_198);
            v110 = (uint128_t)as_u32(as_f32((uint32_t)v2) * -2.0f);
            v111 = v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), *(uint128_u *)&local_208[96]);
            v112 = v_fmul32x4(v111, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v113 = v_ftosi_rtz32x4(v_fadd32x4(v112, (v112 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v114 = v_sitof32x4(v113);
            v115 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v114, v_fmuladd32x4(v114, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v111)));
            v116 = v_fmul32x4(v115, v115);
            v117 = v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v118 = v_fmuladd32x4(v_fmul32x4(v116, v115), v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v115);
            v119 = v113 & u128(0x100000001, 0x100000001);
            v120 = v_select32x4(v_eq32x4(v119, 0), v118, v117);
            v121 = v_select32x4(v_sub32x4(0, v119), v118, v117);
            v122 = *(uint128_t *)&local_198[16];
            v123 = *(uint128_t *)local_198;
            v124 = v109 + 1098;
            v125 = v_select32x4(v_eq32x4(v_sub32x4(v113, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v121, v121 ^ u128(0x8000000080000000, 0x8000000080000000));
            v126 = *(uint128_t *)&local_198[32];
            v127 = v_shuffle32x4(v122, 0, 0, 4, 1, 5);
            v128 = v_shuffle32x4(v123, v126, 0, 4, 1, 5);
            v129 = v_fmul32x4(v_select32x4(v_eq32x4(v113 & u128(0x200000002, 0x200000002), 0), v120, v120 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v123, v126, 2, 6, 3, 7), v_shuffle32x4(v122, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v128, v127, 2, 6, 3, 7), *(uint128_u *)&local_208[64], v_fmul32x4(v_shuffle32x4(v128, v127, 0, 4, 1, 5), *(uint128_u *)&local_208[80]))));
            sub_14545b7b0(a2, *(uint16_u *)v124, local_208);
            sub_1453ae970(a1, a2, *(uint16_u *)v124);
            v130 = *(uint128_t *)local_208;
            v131 = *(uint128_t *)&local_208[16];
            v132 = *(uint128_t *)&local_208[32];
            v133 = *(uint32_u *)&local_208[40];
            v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
            v135 = v_shuffle32x4(v132, v_shuffle32x4(v130, v131, 0, 5, 2, 3), 4, 5, 2, 3);
            v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 2, 0, 5, 6), v_shuffle32x4(v135, v135, 1, 2, 4, 5));
            v137 = v_fadd32x4(v136, v_shuffle32x4(v135, v135, 0, 1, 6, 4));
            v138 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v135, v136), v137, 0, 1, 2, 7));
            v139 = (uint32_t)v_fcmp_olt32x4(0, v137);
            v140 = rsqrtps(v138);
            v141 = v_shuffle32x4(v_shuffle32x4(v131, v132, 4, 5, 2, 3), v130, 2, 0, 5, 4);
            v142 = v_shuffle32x4(v_shuffle32x4(v130, v131, 4, 5, 2, 3), v132, 0, 5, 2, 3);
            v143 = v_shuffle32x4(v142, v142, 1, 2, 4, 4);
            v144 = v_fadd32x4(v141, v143);
            v145 = v_fsub32x4(v141, v143);
            v146 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v140, v140), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v147 = v_shuffle32x4(v144, v145, 4, 1, 2, 3);
            v148 = v_shuffle32x4(v144, v145, 0, 5, 2, 3);
            v149 = (uint32_t)v146;
            v150 = *(uint32_u *)local_208;
            v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
            v152 = *(uint32_u *)&local_208[20];
            v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
            v154 = (uint32_t)v129;
            v155 = v_select32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v146, v146, 3, 3, 7, 7), v_shuffle32x4(v145, v138, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v151, v134) & v_fcmp_olt32x4(v153, v134), v_fmul32x4(v_shuffle32x4(v146, v146, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v144, v145, 1, 0, 6, 6), v138, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v151, v153), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v148, v148, 1, 2), v138, 0, 5, 2, 3), v_shuffle32x4(v146, v146, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v147, v147, 0, 2, 5, 4), v138, 4, 1, 2, 3)))));
            v156 = v155 ^ u128(0x8000000080000000, 0x8000000080000000);
            v157 = v_shuffle32x4(v156, v155, 0, 5, 2, 7);
            v158 = v_shuffle32x4(v156, v155, 4, 1, 2, 7);
            v159 = v_fmuladd32x4(v_shuffle32x4(v129, v129, 2, 2, 6, 6), v_shuffle32x4(v158, v158, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v129, v129, 1, 1, 5, 5), v_shuffle64x2(v155, v156, 1, 2), v_fmuladd32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_shuffle32x4(v157, v157, 3, 2, 5, 4), v_fmul32x4(v155, v_shuffle32x4(v125, v125, 3, 3, 7, 7)))));
            v160 = v_fadd32x4(v159, v159);
            v161 = v_shuffle32x4(v159, v159, 3, 3, 7, 7);
            v162 = v_shuffle32x4(v159, v159, 1, 2, 4, 7);
            v163 = v_shuffle32x4(v159, v159, 2, 0, 5, 7);
            v164 = v_shuffle32x4(v160, v160, 1, 2, 4, 7);
            v165 = v_shuffle32x4(v160, v160, 2, 0, 5, 7);
            v166 = v_fmuladd32x4(v163, v160, v_fmul32x4(v164, v161));
            v167 = v_fmuladd32x4(v_fneg32x4(v161), v165, v_fmul32x4(v162, v160));
            v168 = v_fmuladd32x4(v_fneg32x4(v165), v163, v_fneg32x4(v_fmuladd32x4(v162, v164, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_208 = v_shuffle32x4(v167, v_shuffle32x4(v168, v166, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_208[16] = v_shuffle32x4(v166, v_shuffle32x4(v167, v168, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_208[32] = v_shuffle32x4(v168, v_shuffle32x4(v166, v167, 0, 5, 2, 3), 4, 5, 2, 3);
            sub_14545b8a0(a2, *(uint16_u *)v124, local_208);
        }
        if ((v108 & 1) != 0) {
            v2 = local_218;
            v107 = 1;
            v108 = 0;
        } else {
            break;
        }
    }
    return;
}
