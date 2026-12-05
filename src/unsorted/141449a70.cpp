#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141449a70.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000a040.h"
#include "unsorted/140019db0.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/1400461f0.h"
#include "unsorted/140051d40.h"
#include "unsorted/14005b6d0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400f9050.h"
#include "unsorted/14011f640.h"
#include "unsorted/14026db50.h"
#include "unsorted/14026e160.h"
#include "unsorted/140283720.h"
#include "unsorted/140447980.h"
#include "unsorted/140691190.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/14204eea0.h"
#include "unsorted/1420cd570.h"
#include "unsorted/14337ed30.h"
#include "unsorted/143747b00.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/145058cd0.h"
#include "unsorted/1450b59f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450e7a40.h"
#include "unsorted/1453c6aa0.h"
#include "unsorted/1455db8cc.h"

void class_1465007f0::vf2(struct s_1400016d0_33 *a2)
{
    struct class_1465007f0 *self = this;
    struct s_141449a70_33 *v1;
    struct s_141449a70_34 *v2;
    uint16_t v3;
    struct s_141449a70_39 *v4;
    struct s_141449a70_40 *v5;
    uint32_t v6, v95, v112, v117, v118, v129, v130, v135, v222, v244, v245, v246, v261;
    void *v7, *v13, *v15, *v19, *v104, *v116, *v146, *v196;
    uint64_t v8, v61, v188, v198, v221, v223;
    uint8_t v9, v10, v21, v56, v224;
    uint128_t v11, v12, v14, v16, v17, v18, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v57, v58, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v96, v97, v98, v99, v100, v101, v102, v103, v105, v106, v107, v109, v110, v111,
        v113, v114, v115, v120, v121, v122, v123, v124, v125, v126, v127, v128, v136, v137, v138, v143,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178,
        v179, v180, v181, v182, v183, v184, v185, v191, v192, v193, v194, v201, v202, v203, v204, v205,
        v206, v207, v210, v211, v212, v213, v214, v215, v216, v217, v219, v220, v226, v227, v228, v229,
        v230, v231, v232, v233, v235, v236, v237, v238, v239, v240, v241, v242, v243, v247, v248, v249,
        v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260;
    float v108, v119, v131, v132, v133, v134, v139, v140, v141, v142, v144, v145, v208, v209, v218, v225,
        v234;
    struct s_141449a70_35 *v186;
    int32_t v187, v195;
    v256_t v189, v190, v199, v200;
    int16_t v197;
    uint8_t local_2b0[40];
    uint8_t local_288[256];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_141449a70_33 *)a2->f0x38_64;
    v2 = (struct s_141449a70_34 *)sub_144e258f0(a2);
    if (v2 != NULL) {
        v3 = self->f0x40_16;
        if (v3 != 0xffff) {
            v4 = (struct s_141449a70_39 *)v2->f0x170_64;
            if (v4 != NULL) {
                v5 = (struct s_141449a70_40 *)v4->f0x450_64;
            continue_b31:
                while (v5 != NULL) {
                    v6 = v5->f0x154_32;
                    if (v6 == 0) {
                        v5 = (struct s_141449a70_40 *)v5->f0x438_64;
                    } else {
                        v7 = (void *)v5->f0x158_64;
                        v8 = 0;
                        while (*(uint16_u *)(((char *)(v7)) + v8 + 8) != v3) {
                            v8 = v8 + 24;
                            if (((uint64_t)v6 << 3) + ((uint64_t)v6 << 4) == v8) {
                                v5 = (struct s_141449a70_40 *)v5->f0x438_64;
                                goto continue_b31;
                            }
                        }
                        v1 = (struct s_141449a70_33 *)v5->f0x100_64;
                        v5 = (struct s_141449a70_40 *)v5->f0x438_64;
                    }
                }
            }
        }
    }
    v9 = *(uint8_t *)&g_14abbe2e0;
    v10 = 1;
    *(uint128_t *)&local_288[48] = 0;
    if (v9 != 0) {
        v11 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v11 = 0;
    } else if (*(uint8_t *)&g_14abbe2e1 != 0) {
        v11 = 0;
    } else {
        *(uint128_t *)&local_288[48] = *(uint32_u *)&g_14abbef4c;
        v11 = *(uint32_u *)&g_14abbef54;
        v10 = 0;
    }
    v12 = *(uint128_t *)&a2->f0x40_32;
    v13 = ((char *)((void *)a2)) + 80;
    v14 = *(uint128_t *)v13;
    v15 = ((char *)((void *)a2)) + 96;
    v16 = *(uint128_t *)v15;
    *(uint128_t *)&local_2b0[24] = v11;
    v17 = a2->f0x68_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = ((char *)((void *)a2)) + 112;
    v20 = *(uint128_t *)v19;
    v21 = self->f0x74_8;
    v22 = v_shuffle32x4(v16, v_shuffle32x4(v12, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    v23 = v_shuffle32x4(v_shuffle32x4(v12, v14, 4, 5, 2, 3), v16, 0, 5, 2, 3);
    v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 4);
    v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 6), v_shuffle32x4(v22, v22, 1, 2, 4, 5));
    v26 = v_fadd32x4(v25, v_shuffle32x4(v22, v22, 0, 1, 6, 4));
    v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v22, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = rsqrtps(v27);
    v29 = v_shuffle32x4(v_shuffle32x4(v14, v16, 4, 5, 2, 3), v12, 2, 0, 5, 4);
    v30 = v_fadd32x4(v29, v24);
    v31 = v_fsub32x4(v29, v24);
    v32 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
    v33 = v_shuffle32x4(v30, v31, 4, 1, 2, 3);
    v34 = v_shuffle32x4(v30, v31, 0, 5, 2, 3);
    v35 = (uint32_t)v32;
    v36 = a2->f0x40_32;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = a2->f0x54_32;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = (uint32_t)v_fcmp_olt32x4(0, v26);
    v41 = v_select32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v_shuffle32x4(v31, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v37, v18) & v_fcmp_olt32x4(v39, v18), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v30, v31, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v37, v39), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v34, v34, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v33, v33, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
    v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_288[64] = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v20);
    v43 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v16);
    if (v21 != 0) {
        v48 = v47;
        v49 = 0;
        v50 = 0;
    } else if (v1 == NULL) {
        v48 = v47;
        v49 = 0;
        v50 = 0;
    } else {
        v51 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v52 = *(uint128_t *)(((char *)((void *)v1)) + 128);
        v12 = *(uint128_t *)&v1->f0x50_32;
        v53 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v54 = v1->f0x64_32;
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = v1->f0x156_8;
        v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v58 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v57, v57, 1, 3), v52);
        v59 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v60 = v_fround_rtz32x4(v_fmul32x4(v58, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v59, v59)));
        v61 = v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
        v20 = v_shuffle32x4(v_shuffle32x4(v58, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v58), 4, 5, 2, 3), ((uint128_t)v61 << 64) | v61, 0, 1, 2, 4);
        v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_288[64] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v62, v62, 1, 3), v20);
        v63 = v_shuffle32x4(v53, v_shuffle32x4(v12, v51, 0, 5, 2, 3), 4, 5, 2, 3);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 2, 0, 1, 2), v_shuffle32x4(v63, v63, 1, 2, 0, 1));
        v65 = v_fadd32x4(v64, v_shuffle32x4(v63, v63, 0, 1, 2, 0));
        v66 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v63, v64), v65, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v67 = (uint32_t)v_fcmp_olt32x4(0, v65);
        v68 = v_shuffle32x4(v_shuffle32x4(v12, v51, 4, 5, 2, 3), v53, 0, 5, 2, 3);
        v69 = v_shuffle32x4(v68, v68, 1, 2, 0, 0);
        v70 = rsqrtps(v66);
        v71 = v_shuffle32x4(v_shuffle32x4(v51, v53, 4, 5, 2, 3), v12, 2, 0, 5, 4);
        v72 = v_fadd32x4(v69, v71);
        v73 = v_fsub32x4(v71, v69);
        v74 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70));
        v75 = v_shuffle32x4(v72, v73, 4, 1, 2, 3);
        v76 = v_shuffle32x4(v72, v73, 0, 5, 2, 3);
        v77 = (uint32_t)v74;
        v78 = v1->f0x50_32;
        v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
        v80 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = rsqrtps(v82);
        v84 = v1->f0x78_32;
        v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
        v16 = v_shuffle32x4(v53, 0, 0, 1, 2, 7);
        v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v16);
        v41 = v_select32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v74, v74, 3, 3, 7, 7), v_shuffle32x4(v73, v66, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v79, v85) & v_fcmp_olt32x4(v55, v85), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v72, v73, 1, 0, 6, 6), v66, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v79, v55), v_fmul32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v76, v76, 1, 2), v66, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 2, 5, 4), v66, 4, 1, 2, 3)))));
        v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = rsqrtps(v89);
        v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86);
        v91 = v_shuffle32x4(v_fmul32x4(v86, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        if (v56 == 1) {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v94);
            v95 = (uint32_t)(uint16_t)v94 | 0x10000;
            sub_14026db50(local_288, ((struct s_14002cd70_0 *)(v1)), v95);
            v50 = *(uint128_t *)local_288;
            sub_14026e160(local_288, ((struct s_14002cd70_0 *)(v1)), v95);
            v49 = *(uint128_t *)local_288;
        } else {
            v96 = *(uint128_t *)(((char *)((void *)self)) + 224);
            *(uint128_t *)&local_288[240] = v_sub16x8(v20, v96);
            v97 = v_shuffle32x4(v_fsub32x4(v20, v96), *(uint128_u *)&local_288[240], 0, 1, 2, 7);
            v98 = *(uint128_t *)(((char *)((void *)self)) + 240);
            local_f8 = v41;
            v99 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v97, v97, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v100 = *(uint32_u *)&local_2b0[24];
            v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
            local_e8 = v98;
            local_138 = v101;
            sub_1453c6aa0(local_288, &local_f8, &local_e8, &local_138);
            v49 = *(uint128_t *)local_288;
            v50 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v99, v99, 1, 3), 0x4200000042000000, v97), v101);
        }
        v14 = v_shuffle32x4(v51, 0, 0, 1, 2, 7);
        v48 = v_fmul32x4(v47, v_fcmp_une32x4(v93, 0) & ((v93 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)));
    }
    v102 = *(uint128_t *)(((char *)((void *)self)) + 80);
    v103 = *(uint128_t *)(((char *)((void *)self)) + 96);
    *(uint128_t *)&local_288[128] = v14;
    *(uint128_t *)&local_288[144] = v12;
    *(uint128_t *)&local_288[192] = v47;
    *(uint128_t *)&local_288[208] = v41;
    *(uint128_t *)&local_288[224] = v20;
    v104 = ((char *)((void *)self)) + 272;
    v105 = *(uint128_t *)v104;
    *(uint128_t *)&local_288[112] = v102;
    *(uint128_t *)&local_288[96] = v103;
    *(uint128_t *)&local_288[80] = v48;
    *(uint128_t *)&local_288[160] = v49;
    v106 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v103, v102));
    v107 = v_shuffle32x4(v106, v106, 2, 2, 6, 6);
    v108 = f32_min_x86(as_f32((uint32_t)v106), as_f32((uint32_t)v_shuffle32x4(v106, v106, 1, 1, 3, 3)));
    self->f0x70_f32 = v108;
    v109 = v_shuffle32x4(v_fmul32x4(v48, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = *(uint128_t *)&local_2b0[24];
    *(uint128_t *)&local_288[176] = v50;
    v113 = v112;
    v114 = (uint128_t)as_u32(as_f32(v112) * *(float_u *)&g_148f235b8);
    v115 = v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fsub32x4(v105, v49));
    v116 = ((char *)((void *)self)) + 256;
    v117 = *(uint32_u *)&g_148f235c0;
    v118 = *(uint32_u *)&g_148f235bc;
    local_108 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v116, v50), v_shuffle32x4(v113, v113, 0, 0, 0, 0));
    sub_14144ad60(&local_108, v118, v117);
    v119 = as_f32((uint32_t)v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v108), (uint128_t)as_u32(v108), 0, 0, 0, 0), v_fsub32x4(v111, v107), v107));
    v120 = *(uint32_u *)&g_148f235b4;
    v121 = *(uint32_u *)&g_148f235b0;
    v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
    v123 = *(uint128_t *)&local_288[48];
    v124 = (uint128_t)as_u32(v119 * *(float_u *)&g_148f235ac);
    v125 = v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), *(uint128_u *)&self->f0xd0_32);
    v126 = v_shuffle32x4(v125, v125, 2, 0, 5, 7);
    v127 = v_shuffle32x4(v125, v125, 1, 2, 4, 7);
    v128 = v_fmul32x4(v122, v_fmuladd32x4(v_fadd32x4(local_108, u128(0xc11ccccd, 0x0)), v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v127), v_shuffle32x4(v115, v115, 2, 0, 5, 7), v_fmul32x4(v126, v_shuffle32x4(v115, v115, 1, 2, 4, 7)))));
    local_118 = v_fmuladd32x4(v_fneg32x4(v126), v_shuffle32x4(v128, v128, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 7), v127));
    sub_14144ad10(((struct s_14001b8c0_0 *)(((char *)((void *)self)) + 136)), v123);
    sub_14144ad10(((struct s_14001b8c0_0 *)(((char *)((void *)self)) + 148)), v123);
    sub_14144ad10(((struct s_14001b8c0_0 *)(((char *)((void *)self)) + 160)), v123);
    sub_14144ad10(((struct s_14001b8c0_0 *)(((char *)((void *)self)) + 172)), v123);
    v129 = self->f0x94_32;
    v130 = self->f0xa0_32;
    v131 = as_f32((uint32_t)v123) * *(float_u *)&g_148f235d4;
    v132 = self->f0x7c_f32;
    v133 = self->f0x124_f32;
    v134 = *(float_u *)&g_148f235a0;
    *(uint32_u *)&local_2b0[24] = self->f0x88_32;
    *(uint32_u *)&local_2b0[20] = v129;
    *(uint32_u *)&local_2b0[16] = v130;
    v135 = self->f0x12c_32;
    *(uint32_u *)&local_2b0[12] = self->f0xac_32;
    *(uint32_u *)&local_2b0[8] = v135;
    sub_14144ad60(&local_118, *(uint32_u *)&g_148f235c4, *(uint32_u *)&g_148f235c8);
    v136 = local_118;
    v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
    v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
    v139 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7)));
    v140 = as_f32(rsqrtss(as_u32(v139)));
    v141 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v139) & as_u32(f32_fma(f32_fma(v140 * v140 * v139, -0.5f, 0.5f), v140, v140) * v139));
    if (v141 > 0.001f) {
        v142 = (v141 + -0.001f) / (-0.001f + *(float_u *)&g_148f235a8);
        *(float_u *)&local_2b0[4] = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v142 < 0.0f) & as_u32(f32_min_x86(1.0f, v142))), *(float_u *)&g_148f235a4 - v134, v134);
    } else {
        *(float_u *)&local_2b0[4] = f32_fma(v131, v134 - v133, v133);
    }
    v143 = *(uint128_t *)&local_288[192];
    if (self->f0x74_8 == 0) {
        v144 = *(float_u *)&g_148f235cc;
        v145 = as_f32((uint32_t)*(uint128_t *)&local_288[48]);
        v146 = ((char *)((void *)self)) + 192;
        v147 = (uint128_t)as_u32(f32_max_x86(f32_fma(v145, f32_fma(v144 - *(float_u *)&g_148f235d0, v132, -v144), 1.0f), 0.0f));
        v148 = v_fmul32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmuladd32x4(v136, v_shuffle32x4((uint128_t)as_u32(v145), (uint128_t)as_u32(v145), 0, 0, 0, 0), *(uint128_u *)v146));
        *(uint128_t *)v146 = v148;
        if ((v10 | ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v148, 0)) & 7) == 0)) == 0) {
            v149 = (uint128_t)as_u32(as_f32((uint32_t)v122) * (v119 * v119));
            v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
            v151 = rcpps(v150);
            *(v256_u *)local_288 = v256(0, 0, 0, 0);
            *(v256_u *)&local_288[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_288 = 0x3f800000;
            *(uint32_u *)&local_288[20] = 0x3f800000;
            *(uint32_u *)&local_288[40] = 0x3f800000;
            v152 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v151, v150, u128(0xbf800000bf800000, 0xbf800000bf800000))), v151, v151), v148);
            v153 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
            v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
            v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
            v156 = rsqrtps(v155);
            v157 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v156, v156), v155), u128(0x3f0000003f000000, 0x3f0000003f000000)), v156, v156);
            local_128 = v_fmul32x4(v157, v152);
            sub_145058cd0(((struct s_140822e30_0 *)(local_288)), ((struct s_14001b8c0_0 *)(&local_128)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v155)), 0, 32) & insert128(v157, as_u32(as_f32((uint32_t)v157) * as_f32((uint32_t)v155)), 0, 32));
            v158 = self->f0xd0_32;
            v159 = self->f0xd4_32;
            v160 = self->f0xd8_32;
            v161 = v_fmuladd32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), *(uint128_u *)&local_288[32], v_fmuladd32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), *(uint128_u *)&local_288[16], v_fmul32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), *(uint128_u *)local_288)));
            v162 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
            v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
            v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
            v165 = rsqrtps(v164);
            *(uint128_t *)&self->f0xd0_32 = v_fcmp_olt32x4(0, v164) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v165, v165), v164), u128(0x3f0000003f000000, 0x3f0000003f000000)), v165, v165), v161);
        }
    }
    v166 = *(uint128_t *)&local_288[144];
    v167 = *(uint128_t *)&local_288[128];
    v168 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_288[96], *(uint128_u *)&local_288[112]), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v169 = (uint32_t)v168;
    v170 = v_fmuladd32x4(v16, v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_fmuladd32x4(v167, v_shuffle32x4(v168, v168, 1, 1, 5, 5), v_fmuladd32x4(v166, v_shuffle32x4(v169, v169, 0, 0, 0, 0), *(uint128_u *)&local_288[64])));
    v171 = v167 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v172 = (uint32_t)v106;
    v173 = v_fmuladd32x4(v107, v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v171, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v166 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v174 = v_fsub32x4(v170, v173);
    v175 = v_fadd32x4(v170, v173);
    v176 = v_fmul32x4(v_fadd32x4(v175, v174), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v177 = v_fmul32x4(v_fsub32x4(v175, v174), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v178 = v_shuffle32x4(v174, v174, 2, 2, 6, 6);
    v179 = v_shuffle32x4(v177, v177, 2, 2, 6, 6);
    v180 = v_fmul32x4(v179, *(uint128_u *)&local_288[80]);
    v181 = v_fsub32x4(v176, v_fadd32x4(v180, v174));
    v182 = v_shuffle32x4(v175, v175, 2, 2, 6, 6);
    v183 = v_fmuladd32x4(v111, v_shuffle32x4(v181, v181, 2, 2, 6, 6), v178);
    v184 = v_fadd32x4(v180, v_fsub32x4(v176, v175));
    v185 = v_fmuladd32x4(v111, v_shuffle32x4(v184, v184, 2, 2, 6, 6), v182);
    if (self->f0x84_8 == 1) {
        v186 = (struct s_141449a70_35 *)VCALL(a2, 21)(a2, v178, v182, v171);
        if (v186 != NULL) {
            *(uint32_u *)local_2b0 = 0xffffffff;
            if ((uint8_t)sub_1400746e0(v186, 0xd6bd3002, local_2b0) != 0) {
                v187 = *(uint32_u *)local_2b0;
                if (v187 == -1) {
                    v188 = v186->f0x0_64 + (uint64_t)v186->f0x1d8_32 * 48;
                    v189 = *(v256_u *)v188;
                    v190 = *(v256_u *)(v188 + 16);
                    v191 = trunc128_256(v190);
                    v192 = extract128_256(v190, 128);
                    v193 = trunc128_256(v189);
                    v194 = extract128_256(v189, 128);
                } else {
                    v195 = v186->f0x1d8_32;
                    v196 = (void *)v186->f0x0_64;
                    v197 = *(uint16_u *)(((char *)(v196)) + (int64_t)v195 * 96 + ((int64_t)v187 << 1) + 48);
                    if (v197 == -1) {
                        sub_144da5ae0(v186, local_288, (uint32_t)v187);
                        goto L_b45;
                    }
                    v198 = (int64_t)v197 * 48 + ((uint64_t)v196 + (uint64_t)(uint32_t)v195 * 48);
                    v199 = *(v256_u *)(v198 + 48);
                    v200 = *(v256_u *)(v198 + 64);
                    v191 = trunc128_256(v200);
                    v192 = extract128_256(v200, 128);
                    v193 = trunc128_256(v199);
                    v194 = extract128_256(v199, 128);
                }
                *(v256_u *)&local_288[16] = concat256_128(v192, v191);
                *(v256_u *)local_288 = concat256_128(v194, v193);
            L_b45:
                v201 = *(uint32_u *)&local_288[16];
                v202 = *(uint128_t *)v19;
                v203 = *(uint32_u *)&local_288[20];
                v204 = *(uint32_u *)&local_288[24];
                v205 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v202, v202, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v206 = v_fmuladd32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), *(uint128_u *)v15, v_fmuladd32x4(v_shuffle32x4(v203, v203, 0, 0, 0, 0), *(uint128_u *)v13, v_fmuladd32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0), *(uint128_u *)&a2->f0x40_32, v_fmuladd32x4(v_shuffle64x2(v205, v205, 1, 3), 0x4200000042000000, v202))));
                v207 = v_shuffle64x2(v206, v206, 1, 2);
                v208 = (as_f32((uint32_t)v207) - as_f32((uint32_t)v183)) / (as_f32((uint32_t)v185) - as_f32((uint32_t)v183));
                sub_14144aed0(self, ~insert128(v207, (uint32_t)-(int32_t)(v208 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v208)), 0, 32), *(uint32_u *)&g_148f235fc);
                *(uint32_u *)&local_2b0[24] = self->f0x88_32;
            }
        }
    }
    v209 = *(float_u *)&local_2b0[24] * self->f0x78_f32;
    v210 = v_shuffle32x4((uint128_t)as_u32(v209), (uint128_t)as_u32(v209), 0, 0, 0, 0);
    v211 = v_shuffle32x4(v_shuffle32x4(v176, v_fmuladd32x4(v210, v_fsub32x4(v185, v183), v183), 0, 4, 1, 5), v_shuffle32x4(v176, v176, 1, 1, 3, 3), 0, 4, 1, 5);
    *(uint128_t *)local_288 = v211;
    local_158 = v180;
    local_148 = v176;
    v212 = v_shuffle32x4(v_fmul32x4(v211, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
    local_168 = v_shuffle32x4(u128(0x3f800000, 0x0), v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7)), 0, 1, 2, 7);
    if ((uint8_t)sub_1450e7a40(&local_148, &local_158, ((struct s_140004550_0 *)(&local_168)), local_2b0, 0) != 0) {
        v214 = *(uint32_u *)local_2b0;
        v215 = v_shuffle32x4(v214, v214, 0, 0, 0, 0);
        v216 = v215 ^ u128(0x8000000080000000, 0x8000000080000000);
        v217 = v_fmuladd32x4(v215, v180, v176);
        v218 = f32_max_x86(as_f32((uint32_t)v216), as_f32((uint32_t)v215)) + -1.0f;
        v219 = (uint32_t)(~insert128(v216, (uint32_t)-(int32_t)(v218 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v218)), 0, 32));
        v211 = v_fmuladd32x4(v_fsub32x4(v211, v217), v_shuffle32x4(v219, v219, 0, 0, 0, 0), v217);
        *(uint128_t *)local_288 = v211;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v220 = *(uint128_t *)&local_288[224];
    v221 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v222 = *(uint32_u *)v221;
    if (((uint8_t)v222 & 6) != 0) {
        v223 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v224 = *(uint32_u *)v221;
        } else {
            v224 = v222;
        }
        if ((v224 & 0x20) == 0) {
            v223 = 88;
        } else {
            v223 = 92;
        }
    }
    v225 = f32_min_x86(as_f32((uint32_t)v177), as_f32((uint32_t)v_shuffle32x4(v177, v177, 1, 1, 3, 3)));
    v226 = *(uint128_u *)&self->f0xd0_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v227 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v223) * 1840);
    v228 = v_fsub32x4(v211, v227);
    v229 = v_shuffle32x4(v_fmul32x4(v228, v228), 0, 0, 1, 2, 7);
    v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
    v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
    v232 = rsqrtps(v231);
    v233 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v232, v232), v231), u128(0x3f0000003f000000, 0x3f0000003f000000)), v232, v232), v228);
    v234 = as_f32((uint32_t)v_shuffle64x2(v233, v233, 1, 2));
    if (0.999f > f32_max_x86(as_f32(as_u32(v234) ^ 0x80000000), v234)) {
        v235 = u128(0x3f800000, 0x0);
    } else {
        v235 = 0x3f800000;
    }
    v236 = *(uint128_t *)&local_288[80];
    self->f0x170_f32 = v209;
    v237 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v228, v228, 2, 0, 5, 7)), v_shuffle32x4(v235, v235, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v235, v235, 2, 0, 5, 7), v_shuffle32x4(v228, v228, 1, 2, 4, 7)));
    v238 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v237, v237, 2, 0, 5, 7)), v_shuffle32x4(v236, v236, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v236, v236, 2, 0, 5, 7), v_shuffle32x4(v237, v237, 1, 2, 4, 7)));
    v239 = v_shuffle32x4(v_fmul32x4(v238, v238), 0, 0, 1, 2, 7);
    v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
    v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
    v242 = rsqrtps(v241);
    self->f0x1d4_32 = *(uint32_u *)&local_2b0[8];
    *(uint128_u *)(((char *)((void *)self)) + 372) = v_shuffle32x4(v228, v226, 0, 1, 2, 4);
    self->f0x184_64 = v_shuffle32x4(v226, v226, 1, 2, 6, 7);
    v243 = v_fmul32x4(v238, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v242, v242), v241), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v242, v242));
    v244 = *(uint32_u *)&local_2b0[4];
    self->f0x18c_32 = v244;
    *(uint128_t *)(((char *)((void *)self)) + 400) = v_shuffle32x4(v236, v243, 0, 1, 2, 4);
    self->f0x1a0_64 = v_shuffle32x4(v243, v243, 1, 2, 6, 7);
    self->f0x1a8_32 = (uint32_t)(v_fsub32x4(v211, v174) >> 64);
    self->f0x1ac_f32 = v225 + v225;
    v245 = *(uint32_u *)&local_2b0[16];
    self->f0x1b0_32 = *(uint32_u *)&local_2b0[20];
    v246 = *(uint32_u *)&local_2b0[12];
    self->f0x1b4_32 = v245;
    self->f0x1b8_32 = v246;
    *(uint128_u *)(((char *)((void *)self)) + 444) = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v_fmul32x4(v179, v143), v_fmuladd32x4(v210, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000)), v176), v227), v143, 0, 1, 2, 4);
    self->f0x1cc_64 = v_shuffle32x4(v143, v143, 1, 2, 6, 7);
    local_178 = *(uint128_t *)v19;
    self->f0x218_32 = (uint32_t)sub_14144ae20(&local_178);
    v247 = *(uint128_t *)v15;
    v248 = *(uint128_t *)v19;
    v249 = *(uint128_t *)&a2->f0x40_32;
    v250 = *(uint128_t *)v13;
    v251 = v_shuffle32x4(v250, 0, 0, 4, 1, 5);
    v252 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v248, v248, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v253 = v_fmuladd32x4(v_shuffle64x2(v252, v252, 1, 3), 0x4200000042000000, v248);
    v254 = v_shuffle32x4(v249, v247, 0, 4, 1, 5);
    v255 = (uint32_t)v253;
    v256 = a2->f0x48_32;
    v257 = v_shuffle32x4(v_shuffle32x4(v256, v256, 0, 0, 0, 0), (uint128_t)a2->f0x58_32, 0, 4, -1, -1);
    self->f0x1d8_32 = v249;
    self->f0x1dc_32 = v250;
    self->f0x1e0_32 = v247;
    self->f0x1e4_32 = 0;
    v258 = *(uint128_t *)&local_288[208];
    self->f0x1e8_64 = v_shuffle32x4(v250, v249, 5, 1, -1, -1);
    v259 = *(uint128_t *)&local_288[176];
    self->f0x1f0_32 = (uint32_t)(v247 >> 32);
    self->f0x1f4_32 = 0;
    v260 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v249, v247, 2, 6, 3, 7), v_shuffle32x4(v250, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v253, v253, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v254, v251, 2, 6, 3, 7), v_shuffle32x4(v253, v253, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v255, v255, 0, 0, 0, 0), v_shuffle32x4(v254, v251, 0, 4, 1, 5)))));
    self->f0x1f8_64 = v257;
    self->f0x200_32 = (uint32_t)(v247 >> 64);
    self->f0x204_32 = 0;
    self->f0x208_64 = v260;
    self->f0x210_32 = (uint32_t)(v260 >> 64);
    self->f0x214_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 224) = v220;
    *(uint128_t *)(((char *)((void *)self)) + 240) = v258;
    *(uint128_t *)v116 = v259;
    v261 = *(uint32_u *)&local_2b0[24];
    *(uint128_t *)v104 = *(uint128_t *)&local_288[160];
    self->f0x120_32 = v261;
    self->f0x124_32 = v244;
    if (self->f0x228_8 == 1) {
        sub_14144b660(self);
        self->f0x228_8 = 0;
    }
    local_188 = v226;
    sub_14144aef0(self, ((struct s_140051d40_34 *)(a2)), local_288, &local_188);
    sub_1450b6bd0(((struct class_1465006b0 *)(self))); return;
}

float sub_14144ad10(struct s_14144ad10_0 *a1, float a2)
{
    float v1, v2, v3, v4;
    bool v5;

    v1 = a1->f0x8_f32;
    v2 = a1->f0x4_f32;
    if (v1 == 0.0f) {
        a1->f0x0_f32 = v2;
        return v2;
    }
    v3 = a1->f0x0_f32;
    if (!(v2 > v3)) {
        if (!(v3 > v2)) {
            return v2;
        }
        v4 = f32_fma(-v1, a2, v3);
        v5 = !(v2 > v4);
    } else {
        v4 = f32_fma(v1, a2, v3);
        v5 = !(v4 > v2);
    }
    a1->f0x0_f32 = v4;
    if (v5) {
        return v2;
    }
    a1->f0x0_f32 = v2;
    return v2;
}

uint128_t sub_14144ad60(void *a1, float a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v11;
    float v7, v8, v9, v10;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5);
    v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)) & as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)v4)));
    if (v7 > a2) {
        v8 = v7 - a2;
        v9 = v8 / a3;
        v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9)));
        v11 = (uint128_t)as_u32(f32_fma(-v8, f32_fma(v10, v10, -1.0f), a2));
        v1 = v_fmul32x4(v_fmul32x4(v6, v1), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
        *(uint128_t *)a1 = v1;
    }
    return v1;
}

uint64_t sub_14144ae20(void *a1)
{
    uint128_t v1, v2, v3;
    uint8_t v4;
    float v5, v8;
    int32_t v6, v7;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a1;
    sub_144dc3790(&local_28, &local_18);
    v1 = (uint128_t)as_u32(1.0f / *(float_u *)&g_148f235d8);
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), local_18);
    v3 = v_fcmp_olt32x4(v2, 0);
    v4 = movemask64x2(v_shuffle32x4(v3, v3, 0, 0, 5, 5));
    if ((v4 & 1) != 0) {
        v5 = -0.5f;
    } else {
        v5 = 0.5f;
    }
    v6 = f32_to_i32_trunc(v5 + as_f32((uint32_t)v2));
    v7 = -v6;
    if ((v4 & 2) != 0) {
        v8 = -0.5f;
    } else {
        v8 = 0.5f;
    }
    return shl32(1, (uint8_t)(((uint32_t)(v7 < 0 ? v6 : v7) & 3) + ((uint64_t)(f32_to_i32_trunc(v8 + as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))) & 1) << 2)));
}

void sub_14144aed0(void *a1, uint128_t a2, uint128_t a3)
{
    sub_14144aee0(((struct s_1400f9050_37 *)(((char *)(a1)) + 136)), a2, a3); return;
}

void sub_14144aee0(struct s_14144aee0_0 *a1, float a2, float a3)
{
    a1->f0x4_32 = as_u32(a2);
    a1->f0x8_32 = as_u32(a3);
    return;
}

void sub_14144aef0(struct class_1465007f0 *a1, struct s_14144aef0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v65, v68, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90;
    uint32_t v2, v4, v93, v94, v98;
    struct s_14144aef0_32 *v3;
    struct s_14144aef0_33 *v5;
    struct s_14144aef0_34 *v6;
    struct s_14144aef0_35 *v7;
    void *v8, *v10, *v12, *v45;
    float v33, v34, v35, v47, v48, v62, v66, v67, v69, v91, v92, v95;
    uint8_t v96;
    struct s_14144aef0_36 *v97;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[56];

    v1 = *(uint128_t *)a4;
    v2 = a2->f0x9c_32;
    v3 = (struct s_14144aef0_32 *)sub_140a0aa60(v2);
    if (v3 != NULL) {
        v4 = v3->f0x180_32;
        if ((v4 >> 23) & 1) {
            v3->f0x180_32 = v4 & 0xff7fffff;
            if ((v3->f0x198_64 | v3->f0x188_64) == 0) {
                return;
            }
            ((fn_t)v3->f0x1a0_64)(((char *)((void *)v3)) + 392, 23); return;
        }
    }
    if (a1->f0x229_8 != 1) {
        return;
    }
    if ((uint8_t)sub_1406916a0(a1->f0x88_32) != 0) {
        return;
    }
    if (a1->f0x22a_8 == 0) {
        v5 = (struct s_14144aef0_33 *)sub_1450bb780(v2);
        if (v5 != NULL && v5->f0x20c_32 != 0) {
            return;
        }
        v6 = (struct s_14144aef0_34 *)sub_144de6230(v2);
        if (v6 != NULL) {
            v7 = (struct s_14144aef0_35 *)sub_1450bb780(v6->f0x9c_32);
            if (v7 != NULL && v7->f0x20c_32 != 0) {
                return;
            }
        }
    }
    v8 = ((char *)((void *)a2)) + 64;
    v9 = *(uint128_t *)v8;
    v10 = ((char *)((void *)a2)) + 96;
    v11 = *(uint128_t *)v10;
    v12 = ((char *)((void *)a2)) + 80;
    v13 = *(uint128_t *)v12;
    v14 = v_fmuladd32x4(v13, 0, v_fmuladd32x4(v9, 0, v11));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    v20 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v20)) & v_fcmp_ole32x4(v_fadd32x4(v20, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0)) & 7) != 0) {
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
    } else {
        v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v19, v19, 2, 0, 5, 7)));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v25 = v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
    }
    v31 = v_shuffle32x4(v25, v25, 1, 1, 3, 3);
    v32 = v_shuffle64x2(v25, v25, 1, 2);
    v33 = as_f32((uint32_t)v25) * as_f32((uint32_t)v31);
    v34 = as_f32((uint32_t)v32) * as_f32((uint32_t)v31);
    v35 = as_f32((uint32_t)v32) * as_f32((uint32_t)v25);
    v36 = (uint32_t)v1;
    v37 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v32, as_u32(v35 + as_f32((uint32_t)v31)), 0, 32), insert128(v32, as_u32(v34 - as_f32((uint32_t)v25)), 0, 32), 0, 4, -1, -1), insert128(0xb33bbd2e, as_u32(f32_fma(as_f32((uint32_t)v32), as_f32((uint32_t)v32), -4.371139e-8f)), 0, 32), 0, 1, 4, -1), v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v25, as_u32(v33 - as_f32((uint32_t)v32)), 0, 32), insert128(v31, as_u32(f32_fma(as_f32((uint32_t)v31), as_f32((uint32_t)v31), -4.371139e-8f)), 0, 32), 0, 4, -1, -1), insert128(v32, as_u32(v34 + as_f32((uint32_t)v25)), 0, 32), 0, 1, 4, -1), v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v25, as_u32(f32_fma(as_f32((uint32_t)v25), as_f32((uint32_t)v25), -4.371139e-8f)), 0, 32), insert128(v25, as_u32(v33 + as_f32((uint32_t)v32)), 0, 32), 0, 4, -1, -1), insert128(v32, as_u32(v35 - as_f32((uint32_t)v31)), 0, 32), 0, 1, 4, -1), v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    v42 = v_fcmp_olt32x4(0, v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
    v43 = v_shuffle32x4(v_fmul32x4(v42, v19), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))) {
        v42 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v45 = ((char *)((void *)a2)) + 112;
    v46 = *(uint128_t *)v45;
    v47 = a1->f0x70_f32;
    v48 = a1->f0x38_f32 - a1->f0x28_f32;
    local_128 = v42;
    v49 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0), v11, v_fmuladd32x4(0, v13, v_fmuladd32x4(0, v9, v46)));
    v50 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v51 = v_shuffle32x4(v49, v46, 0, 1, 2, 7);
    v52 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v50, v50), v51));
    v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
    v54 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v46), 0, 1, 2, 7);
    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v56 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
    local_118 = v56;
    local_138 = *(uint128_t *)a3;
    local_148 = v19;
    if ((uint8_t)sub_1420cd570(&local_138, &local_128, &local_118, &local_148, v47, ((uint64_t)(&local_150))) == 0) {
        v57 = v_shuffle32x4(v_fmul32x4(v19, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))))) {
            return;
        }
        v59 = 0x3f800000;
    } else {
        v60 = v_shuffle32x4(v_fmul32x4(v42, v19), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = v47 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
        v63 = *(uint128_t *)a3;
        v64 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v56, v63), v1), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) - v62) / (v62 * -2.0f);
        if (0.0f > v66) {
            return;
        }
        v67 = f32_min_x86(1.0f, v66);
        if (!(v67 > 0.0f)) {
            return;
        }
        v68 = local_150;
        v59 = insert128(0x3f800000, as_u32(v67), 0, 32);
        v56 = v_fmuladd32x4(v42, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v63);
    }
    sub_14204eea0(a1, as_f32((uint32_t)(v59 ^ u128(0x8000000080000000, 0x8000000080000000))) * *(float_u *)&g_148f235e0);
    v69 = as_f32((uint32_t)v59) * *(float_u *)&g_148f235e4;
    v70 = *(uint128_t *)v45;
    v71 = *(uint128_t *)v10;
    v72 = *(uint128_t *)v8;
    v73 = *(uint128_t *)v12;
    v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v75 = v_fadd32x4(v56, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v74, v74, 1, 3)), 0x4200000042000000, v_fneg32x4(v70)));
    v76 = v_shuffle32x4(v_fmul32x4(v42, v72), 0, 0, 1, 2, 7);
    v77 = v_shuffle32x4(v_fmul32x4(v42, v73), 0, 0, 1, 2, 7);
    v78 = v_shuffle32x4(v_fmul32x4(v42, v71), 0, 0, 1, 2, 7);
    v79 = v_shuffle32x4(v_fmul32x4(v75, v72), 0, 0, 1, 2, 7);
    v80 = v_shuffle32x4(v_fmul32x4(v75, v73), 0, 0, 1, 2, 7);
    v81 = v_shuffle32x4(v_fmul32x4(v75, v71), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v78, v77, 0, 2, 4, 6), v_shuffle32x4(v78, v77, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v76, v77, 0, 2, 4, 6), v_shuffle32x4(v76, v77, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v81, v80, 0, 2, 4, 6), v_shuffle32x4(v81, v80, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v79, v80, 0, 2, 4, 6), v_shuffle32x4(v79, v80, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v83, v82, 0, 2, 4, 6), v_shuffle32x4(v83, v82, 1, 3, 5, 7));
    v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = rsqrtps(v89);
    v91 = *(float_u *)&g_148f235f0;
    v92 = as_f32((uint32_t)~(int32_t)-(int32_t)(v69 < 0.0f) & as_u32(f32_min_x86(1.0f, v69)));
    sub_14374b0b0(a1, &local_14c, f32_fma(v92, *(float_u *)&g_148f235f4 - v91, v91));
    v93 = local_14c;
    if (a1->f0x76_8 != 0) {
        v94 = v93;
    } else {
        v95 = *(float_u *)&g_148f235e8;
        v94 = (v93 & 0xffffff) | (f32_to_i32_trunc(f32_fma(f32_fma(v92, *(float_u *)&g_148f235ec - v95, v95), 255.0f, 0.5f)) << 24);
    }
    v96 = a2->f0x30_8;
    v97 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v96 << 3))));
    v98 = (uint32_t)(((uint64_t)a2 - v97->f0x0_64) / v97->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_108 = (((uint32_t)v96 & 0x1f) << 17) | v98 | ((*(uint32_u *)(v97->f0x28_64 + ((uint64_t)v98 << 2)) << 5) & 0xffc00000);
    *(uint128_t *)&local_108[16] = v_fadd32x4(v_shuffle32x4(v85, v84, 0, 2, 4, 6), v_shuffle32x4(v85, v84, 1, 3, 5, 7));
    *(uint128_t *)&local_108[32] = v_fcmp_olt32x4(0, v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86);
    *(uint32_u *)&local_108[48] = v94;
    *(float_u *)&local_108[52] = v92;
    sub_143387b90(local_108);
    return;
}

void sub_14144b660(struct class_1465007f0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint8_t local_48[64];

    v1 = sub_14144b730(a1->f0x128_32, a1->f0x12c_32);
    if ((uint8_t)sub_14144b760(a1->f0x220_64, (uint32_t)v1, local_48) != 0) {
        v2 = *(uint128_t *)local_48;
        if (a1->f0x76_8 != 1) {
            v3 = *(uint32_u *)&g_148f235f8;
            v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
            v5 = *(uint128_t *)&local_48[32];
            v6 = *(uint128_t *)&local_48[48];
            *(uint128_t *)(((char *)((void *)a1)) + 336) = v_fmul32x4(v_fmuladd32x4(v4, v_fsub32x4(*(uint128_t *)&local_48[16], v2), v2), *(uint128_u *)(((char *)((void *)a1)) + 304));
            *(uint128_t *)(((char *)((void *)a1)) + 352) = v_fmul32x4(v_fmuladd32x4(v4, v_fsub32x4(v6, v5), v5), *(uint128_u *)(((char *)((void *)a1)) + 320));
        } else {
            v7 = *(uint32_u *)&g_148f235f8;
            *(uint128_t *)(((char *)((void *)a1)) + 336) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)&local_48[32], v2), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v2);
        }
    } else {
        *(v256_u *)(((char *)((void *)a1)) + 336) = *(v256_u *)(((char *)((void *)a1)) + 304);
    }
    return;
}

uint64_t sub_14144b730(float a1, float a2)
{
    return sub_14144b740(a1 + a2);
}

int64_t sub_14144b740(float a1)
{
    return f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)&g_148f235dc * a1);
}

int8_t sub_14144b760(uint64_t a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    if ((((uint32_t)a2 > 127) | (a1 != 0xc4a9c59f29bb24dd)) == 0) {
        if (*(uint8_t *)&g_148d42b44 == 1) {
            v1 = a2 << 2;
            *(uint128_t *)a3 = *(uint128_t *)(g_148d42b60 + ((uint64_t)((uint32_t)a2 << 2) << 4));
            *(uint128_t *)(((char *)(a3)) + 16) = *(uint128_t *)(g_148d42b60 + ((uint64_t)(uint32_t)(v1 + 1) << 4));
            *(uint128_t *)(((char *)(a3)) + 32) = *(uint128_t *)(g_148d42b60 + ((uint64_t)(uint32_t)(v1 + 2) << 4));
            *(uint128_t *)(((char *)(a3)) + 48) = *(uint128_t *)(g_148d42b60 + ((uint64_t)(uint32_t)(v1 + 3) << 4));
            return 1;
        }
    }
    return 0;
}
