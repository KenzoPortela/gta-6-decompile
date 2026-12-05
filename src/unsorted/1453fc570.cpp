#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453fc570.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400c11a0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/14014a630.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1401f1940.h"
#include "unsorted/14086a710.h"
#include "unsorted/14086a730.h"
#include "unsorted/14086a7a0.h"
#include "unsorted/14086a820.h"
#include "unsorted/140be15c0.h"
#include "unsorted/141052e30.h"
#include "unsorted/141452760.h"
#include "unsorted/1420ad210.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e3f570.h"
#include "unsorted/144e72e10.h"
#include "unsorted/144f59490.h"
#include "unsorted/145088850.h"
#include "unsorted/1453fe500.h"
#include "unsorted/145647140.h"
#include "unsorted/145f06300.h"

void sub_1453fc570(struct s_1453fc570_0 *a1, struct s_1453fc570_1 *a2, struct s_1453fc570_2 *a3, uint8_t a4, uint8_t a5)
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
    uint8_t v1, v3, v7, v8, v24, v31, v39, v40, v45, v50, v55, v60, v65, v66, v67, v73, v89, v92, v100,
        v101, v106, v111, v116, v121, v126, v127, v128, v134, v215, v218, v250, v254, v255, v260, v265,
        v270, v275, v280, v281, v282, v288, v308, v316, v317, v322, v327, v332, v337, v342, v343, v345,
        v351;
    struct s_144f5a7f0_0 *v2;
    uint16_t v4, v26, v139, v301, v368, v369, v370, v392;
    uint64_t v5, v12, v13, v15, v16, v20, v21, v22, v38, v41, v44, v46, v49, v51, v54, v56, v59, v61,
        v64, v80, v84, v86, v87, v99, v102, v105, v107, v110, v112, v115, v117, v120, v122, v125, v140,
        v143, v182, v183, v184, v185, v210, v211, v212, v213, v217, v219, v222, v234, v253, v256, v259,
        v261, v264, v266, v269, v271, v274, v276, v279, v315, v318, v321, v323, v326, v328, v331, v333,
        v336, v338, v341, v358, v365, v389, v390, v394;
    struct s_1453fc570_32 *v6;
    bool v9, v10;
    uint32_t v11, v14, v85, v187, v209, v366, v382, v385, v386, v387;
    struct s_1453fc570_33 *v17;
    void *v18, *v25, *v27, *v29, *v30, *v68, *v69, *v72, *v76, *v90, *v91, *v129, *v130, *v133, *v137,
        *v138, *v141, *v151, *v155, *v158, *v162, *v168, *v177, *v178, *v186, *v188, *v189, *v192, *v195,
        *v202, *v216, *v220, *v230, *v235, *v238, *v242, *v248, *v249, *v283, *v284, *v287, *v291, *v300,
        *v302, *v303, *v304, *v306, *v307, *v346, *v347, *v350, *v354, *v362, *v364, *v367, *v388, *v393;
    struct s_1453fc570_35 *v19;
    struct s_1453fc570_39 *v23;
    v256_t v28, v163, v243, v305;
    uint128_t v32, v33, v34, v35, v36, v37, v42, v43, v47, v48, v52, v53, v57, v58, v62, v63, v70, v71,
        v74, v75, v77, v78, v79, v81, v82, v83, v93, v94, v95, v96, v97, v98, v103, v104, v108, v109,
        v113, v114, v118, v119, v123, v124, v131, v132, v135, v136, v142, v144, v145, v146, v147, v148,
        v149, v150, v152, v153, v154, v156, v157, v159, v160, v161, v164, v165, v166, v167, v169, v170,
        v171, v172, v173, v174, v175, v176, v179, v180, v181, v190, v191, v193, v194, v196, v197, v198,
        v199, v200, v201, v203, v204, v205, v206, v207, v208, v221, v223, v224, v225, v226, v227, v228,
        v229, v231, v232, v233, v236, v237, v239, v240, v241, v244, v245, v246, v247, v251, v252, v257,
        v258, v262, v263, v267, v268, v272, v273, v277, v278, v285, v286, v289, v290, v292, v293, v294,
        v295, v296, v297, v298, v299, v309, v310, v311, v312, v313, v314, v319, v320, v324, v325, v329,
        v330, v334, v335, v339, v340, v344, v348, v349, v352, v353, v355, v356, v357, v359, v360, v361,
        v373, v374, v375, v376, v377, v378, v379, v391, v395, v396, v397, v398, v399, v401, v402, v403;
    struct s_1453fc570_38 *v88;
    struct s_1453fc570_36 *v214;
    int32_t v363;
    float v371, v372, v380, v381, v383, v384, v400, v404, v405;
    struct s_1453fc570_37 *v406;
    uint8_t local_238[8];
    uint8_t local_230[28];
    uint8_t local_208[64];
    uint8_t local_1c8[28];
    uint8_t local_1a0[64];
    uint8_t local_160[53];
    uint8_t local_128[64];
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
    if (a1->f0x0_64 == 0) {
        return;
    }
    if (a1->f0x8_32 == 0) {
        return;
    }
    v1 = a5;
    *(ptr_u *)&local_1a0[48] = a1;
    v2 = (struct s_144f5a7f0_0 *)sub_1450893a0(((struct s_14429ccd0_2 *)(a3)), 0);
    sub_144e3f570(((struct s_140034e90_1 *)(local_208)));
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_1a0)));
    v3 = a3->f0x60_8;
    if (v3 == 1) {
        sub_14086a710(((struct s_14086a710_0 *)(a3)), ((struct s_1405668f0_0 *)(local_128)));
        sub_144e2aaa0(local_1a0, ((struct s_14019c3e0_33 *)(*(uint64_u *)local_128)), 0);
        *(uint64_u *)local_128 = 0;
        *(v256_u *)&local_1a0[8] = *(v256_u *)&local_128[8];
        sub_144e2aa90(local_128);
    }
    v4 = a2->f0x8_16;
    *(uint64_u *)&local_1a0[56] = v4;
    __chkstk();
    v5 = (uint64_t)local_238 - ((uint32_t)v4 << 4);
    v6 = ((struct s_141452760_0 *)(*(ptr_u *)&local_1a0[48]));
    v7 = (v6->f0x94_32 == 0) | (a4 < 2);
    v8 = v1 & (v6->f0x84_32 != 0) & v7;
    v9 = v8 != 0;
    v10 = v7 != 0;
    v11 = *(uint16_u *)(((char *)((void *)a2)) + (v10 ? (v9 ? (uint64_t)488 : 432) : 544));
    __chkstk();
    v12 = v5 - (v11 << 6);
    __chkstk();
    v13 = v12 - ((v11 + 15) & 0xfffffff0);
    v14 = *(uint32_u *)(((char *)((void *)v6)) + __clobbered_r10);
    v15 = *(uint64_u *)(((char *)((void *)v6)) + __clobbered_r11);
    v16 = *(uint64_u *)(((char *)((void *)a2)) + (v10 ? (v9 ? (uint64_t)448 : 392) : 504));
    v17 = ((struct s_1400095e0_32 *)(((char *)((void *)v6)) + (v10 ? (uint64_t)((uint32_t)v8 << 4) + 160 : 192)));
    v18 = ((char *)((void *)a2)) + (v10 ? (v9 ? (uint64_t)456 : 400) : 512);
    *(ptr_u *)local_160 = v18;
    *(ptr_u *)&local_160[8] = v17;
    *(uint64_u *)&local_160[16] = v16;
    *(uint64_u *)&local_160[24] = v15;
    *(uint64_u *)&local_160[32] = v12;
    *(uint64_u *)&local_160[40] = v13;
    *(uint32_u *)&local_160[48] = v14;
    memset(((void *)(v13)), 0, *(uint16_u *)(((char *)(v18)) + 32));
    *(uint8_t *)&local_160[52] = 0;
    if (v3 == 0) {
        sub_145f06300(((struct s_145f06300_0 *)(local_160)), v2);
        v19 = ((struct s_1453fc570_35 *)(*(ptr_u *)&local_1a0[48]));
        if (*(uint64_u *)&local_1a0[56] != 0) {
            if (v19->f0xd4_32 == -1) {
                *(uint64_u *)&local_1a0[56] = (uint32_t)*(uint64_u *)&local_1a0[56] << 4;
                v20 = 0;
                v21 = 0;
                v22 = 0;
                do {
                    v23 = ((struct s_1400c11a0_33 *)(*(ptr_u *)local_160));
                    v24 = v23->f0x22_8;
                    if (v24 == 0) {
                        v25 = *(ptr_u *)&local_160[32];
                        v26 = *(uint16_u *)(v23->f0x8_64 + v22);
                        if (*(uint8_t *)(*(uint64_u *)&local_160[40] + v26) == 0) {
                            sub_144f5a7f0(v2, ((void *)(*(uint64_u *)&local_160[16] + v20)), ((void *)(*(uint64_u *)&local_160[24] + v21)), ((char *)(v25)) + ((uint32_t)v26 << 6));
                            *(uint8_t *)(*(uint64_u *)&local_160[40] + v26) = 1;
                            v25 = *(ptr_u *)&local_160[32];
                        }
                        v27 = ((char *)(v25)) + ((uint32_t)v26 << 6);
                        v28 = *(v256_u *)v27;
                        *(v256_u *)&local_128[32] = *(v256_u *)(((char *)(v27)) + 32);
                        *(v256_u *)local_128 = v28;
                    } else if (v24 != 1) {
                        sub_144f5a7f0(v2, ((void *)(*(uint64_u *)&local_160[16] + v20)), ((void *)(*(uint64_u *)&local_160[24] + v21)), local_128);
                    } else {
                        v29 = *(ptr_u *)&local_160[16];
                        *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_128 = v256(0, 0, 0, 0);
                        v30 = ((char *)(v29)) + v20;
                        v31 = *(uint8_t *)(((char *)(v30)) + 32);
                        if (v31 == 0) {
                            v32 = 0;
                            v33 = 0;
                            v34 = 0;
                            v35 = 0;
                        } else {
                            v36 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v31 * 0.003921569f);
                            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                            v38 = *(uint64_u *)&local_160[32] + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v21) << 6);
                            v32 = v_fmul32x4(v37, *(uint128_u *)(v38 + 48));
                            v33 = v_fmul32x4(v37, *(uint128_u *)(v38 + 32));
                            v34 = v_fmul32x4(v37, *(uint128_u *)(v38 + 16));
                            v35 = v_fmul32x4(v37, *(uint128_u *)v38);
                            *(uint128_t *)local_128 = v35;
                            *(uint128_t *)&local_128[16] = v34;
                            *(uint128_t *)&local_128[32] = v33;
                            *(uint128_t *)&local_128[48] = v32;
                        }
                        v39 = *(uint8_t *)(((char *)(v30)) + 33);
                        if (v39 == 0) {
                            v40 = v31 != 0;
                        } else {
                            v41 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v21 + 2) << 6;
                            v42 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v39 * 0.003921569f);
                            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                            v44 = *(uint64_u *)&local_160[32] + v41;
                            v32 = v_fmuladd32x4(v43, *(uint128_u *)(v44 + 48), v32);
                            v33 = v_fmuladd32x4(v43, *(uint128_u *)(v44 + 32), v33);
                            v34 = v_fmuladd32x4(v43, *(uint128_u *)(v44 + 16), v34);
                            v35 = v_fmuladd32x4(v43, *(uint128_u *)v44, v35);
                            *(uint128_t *)local_128 = v35;
                            *(uint128_t *)&local_128[16] = v34;
                            *(uint128_t *)&local_128[32] = v33;
                            *(uint128_t *)&local_128[48] = v32;
                            v40 = 1;
                        }
                        v45 = *(uint8_t *)(((char *)(v30)) + 34);
                        if (v45 != 0) {
                            v46 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v21 + 4) << 6;
                            v47 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v45 * 0.003921569f);
                            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                            v49 = *(uint64_u *)&local_160[32] + v46;
                            v32 = v_fmuladd32x4(v48, *(uint128_u *)(v49 + 48), v32);
                            v33 = v_fmuladd32x4(v48, *(uint128_u *)(v49 + 32), v33);
                            v34 = v_fmuladd32x4(v48, *(uint128_u *)(v49 + 16), v34);
                            v35 = v_fmuladd32x4(v48, *(uint128_u *)v49, v35);
                            *(uint128_t *)local_128 = v35;
                            *(uint128_t *)&local_128[16] = v34;
                            *(uint128_t *)&local_128[32] = v33;
                            *(uint128_t *)&local_128[48] = v32;
                            v40 = 1;
                        }
                        v50 = *(uint8_t *)(((char *)(v30)) + 35);
                        if (v50 != 0) {
                            v51 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v21 + 6) << 6;
                            v52 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v50 * 0.003921569f);
                            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                            v54 = *(uint64_u *)&local_160[32] + v51;
                            v32 = v_fmuladd32x4(v53, *(uint128_u *)(v54 + 48), v32);
                            v33 = v_fmuladd32x4(v53, *(uint128_u *)(v54 + 32), v33);
                            v34 = v_fmuladd32x4(v53, *(uint128_u *)(v54 + 16), v34);
                            v35 = v_fmuladd32x4(v53, *(uint128_u *)v54, v35);
                            *(uint128_t *)local_128 = v35;
                            *(uint128_t *)&local_128[16] = v34;
                            *(uint128_t *)&local_128[32] = v33;
                            *(uint128_t *)&local_128[48] = v32;
                            v40 = 1;
                        }
                        v55 = *(uint8_t *)(((char *)(v30)) + 36);
                        if (v55 != 0) {
                            v56 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v21 + 8) << 6;
                            v57 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v55 * 0.003921569f);
                            v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                            v59 = *(uint64_u *)&local_160[32] + v56;
                            v32 = v_fmuladd32x4(v58, *(uint128_u *)(v59 + 48), v32);
                            v33 = v_fmuladd32x4(v58, *(uint128_u *)(v59 + 32), v33);
                            v34 = v_fmuladd32x4(v58, *(uint128_u *)(v59 + 16), v34);
                            v35 = v_fmuladd32x4(v58, *(uint128_u *)v59, v35);
                            *(uint128_t *)local_128 = v35;
                            *(uint128_t *)&local_128[16] = v34;
                            *(uint128_t *)&local_128[32] = v33;
                            *(uint128_t *)&local_128[48] = v32;
                            v40 = 1;
                        }
                        v60 = *(uint8_t *)(((char *)(v30)) + 37);
                        if (v60 != 0) {
                            v61 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v21 + 10) << 6;
                            v62 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v60 * 0.003921569f);
                            v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                            v64 = *(uint64_u *)&local_160[32] + v61;
                            v32 = v_fmuladd32x4(v63, *(uint128_u *)(v64 + 48), v32);
                            v33 = v_fmuladd32x4(v63, *(uint128_u *)(v64 + 32), v33);
                            v34 = v_fmuladd32x4(v63, *(uint128_u *)(v64 + 16), v34);
                            v35 = v_fmuladd32x4(v63, *(uint128_u *)v64, v35);
                            *(uint128_t *)local_128 = v35;
                            *(uint128_t *)&local_128[16] = v34;
                            *(uint128_t *)&local_128[32] = v33;
                            *(uint128_t *)&local_128[48] = v32;
                            v40 = 1;
                        }
                        v65 = *(uint8_t *)(((char *)(v30)) + 38);
                        if (v65 == 0) {
                            v66 = *(uint8_t *)(((char *)(v30)) + 39);
                            if (v66 == 0) {
                                if (v40 != 0) goto continue_1453fdffc;
                                *(uint64_u *)local_128 = 0x3f800000;
                                *(uint64_u *)&local_128[8] = 0;
                                *(uint64_u *)&local_128[16] = 0x3f80000000000000;
                                *(uint64_u *)&local_128[24] = 0;
                                *(uint64_u *)&local_128[32] = 0;
                                *(uint64_u *)&local_128[40] = 0x3f800000;
                                *(uint128_t *)&local_128[48] = 0;
                                goto continue_1453fdffc;
                            }
                            v67 = v66;
                            v68 = *(ptr_u *)&local_160[24];
                            v69 = *(ptr_u *)&local_160[32];
                        } else {
                            v68 = *(ptr_u *)&local_160[24];
                            v69 = *(ptr_u *)&local_160[32];
                            v70 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v65 * 0.003921569f);
                            v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                            v72 = ((char *)(v69)) + ((uint32_t)*(uint16_u *)(((char *)(v68)) + v21 + 12) << 6);
                            v32 = v_fmuladd32x4(v71, *(uint128_u *)(((char *)(v72)) + 48), v32);
                            v33 = v_fmuladd32x4(v71, *(uint128_u *)(((char *)(v72)) + 32), v33);
                            v34 = v_fmuladd32x4(v71, *(uint128_u *)(((char *)(v72)) + 16), v34);
                            v35 = v_fmuladd32x4(v71, *(uint128_u *)v72, v35);
                            *(uint128_t *)local_128 = v35;
                            *(uint128_t *)&local_128[16] = v34;
                            *(uint128_t *)&local_128[32] = v33;
                            *(uint128_t *)&local_128[48] = v32;
                            v73 = *(uint8_t *)(((char *)(v30)) + 39);
                            if (v73 == 0) goto continue_1453fdffc;
                            v67 = v73;
                        }
                        v74 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v67 * 0.003921569f);
                        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                        v76 = ((char *)(v69)) + ((uint32_t)*(uint16_u *)(((char *)(v68)) + v21 + 14) << 6);
                        v77 = v_fmuladd32x4(v75, *(uint128_u *)(((char *)(v76)) + 48), v32);
                        v78 = v_fmuladd32x4(v75, *(uint128_u *)(((char *)(v76)) + 32), v33);
                        v79 = v_fmuladd32x4(v75, *(uint128_u *)(((char *)(v76)) + 16), v34);
                        *(uint128_t *)local_128 = v_fmuladd32x4(v75, *(uint128_u *)v76, v35);
                        *(uint128_t *)&local_128[16] = v79;
                        *(uint128_t *)&local_128[32] = v78;
                        *(uint128_t *)&local_128[48] = v77;
                    }
                continue_1453fdffc:
                    v19 = ((struct s_1453fc570_35 *)(*(ptr_u *)&local_1a0[48]));
                    v80 = a2->f0x0_64 + v21;
                    v81 = *(uint32_u *)v80;
                    v82 = *(uint32_u *)(v80 + 4);
                    v83 = *(uint32_u *)(v80 + 8);
                    v84 = *(uint64_u *)&local_1a0[56];
                    *(uint128_t *)(v5 + v21) = v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_t *)local_128, *(uint128_u *)&local_128[48])));
                    v21 = v21 + 16;
                    v20 = v20 + 40;
                    v22 = v22 + 2;
                } while (v84 != v21);
            } else {
                v85 = *(uint64_u *)&local_1a0[56];
                *(uint64_u *)&local_1a0[40] = 0;
                *(uint64_u *)&local_1a0[56] = v85 << 4;
                v86 = 0;
                v87 = 0;
                do {
                    v88 = ((struct s_1453fc570_38 *)(*(ptr_u *)local_160));
                    v89 = v88->f0x22_8;
                    if (v89 == 1) {
                        v90 = *(ptr_u *)&local_160[16];
                        *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_128 = v256(0, 0, 0, 0);
                        v91 = ((char *)(v90)) + v87;
                        v92 = *(uint8_t *)(((char *)(v91)) + 32);
                        if (v92 == 0) {
                            v93 = 0;
                            v94 = 0;
                            v95 = 0;
                            v96 = 0;
                        } else {
                            v97 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v92 * 0.003921569f);
                            v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
                            v99 = *(uint64_u *)&local_160[32] + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v86) << 6);
                            v93 = v_fmul32x4(v98, *(uint128_u *)(v99 + 48));
                            v94 = v_fmul32x4(v98, *(uint128_u *)(v99 + 32));
                            v95 = v_fmul32x4(v98, *(uint128_u *)(v99 + 16));
                            v96 = v_fmul32x4(v98, *(uint128_u *)v99);
                            *(uint128_t *)local_128 = v96;
                            *(uint128_t *)&local_128[16] = v95;
                            *(uint128_t *)&local_128[32] = v94;
                            *(uint128_t *)&local_128[48] = v93;
                        }
                        v100 = *(uint8_t *)(((char *)(v91)) + 33);
                        if (v100 == 0) {
                            v101 = v92 != 0;
                        } else {
                            v102 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v86 + 2) << 6;
                            v103 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v100 * 0.003921569f);
                            v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
                            v105 = *(uint64_u *)&local_160[32] + v102;
                            v93 = v_fmuladd32x4(v104, *(uint128_u *)(v105 + 48), v93);
                            v94 = v_fmuladd32x4(v104, *(uint128_u *)(v105 + 32), v94);
                            v95 = v_fmuladd32x4(v104, *(uint128_u *)(v105 + 16), v95);
                            v96 = v_fmuladd32x4(v104, *(uint128_u *)v105, v96);
                            *(uint128_t *)local_128 = v96;
                            *(uint128_t *)&local_128[16] = v95;
                            *(uint128_t *)&local_128[32] = v94;
                            *(uint128_t *)&local_128[48] = v93;
                            v101 = 1;
                        }
                        v106 = *(uint8_t *)(((char *)(v91)) + 34);
                        if (v106 != 0) {
                            v107 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v86 + 4) << 6;
                            v108 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v106 * 0.003921569f);
                            v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
                            v110 = *(uint64_u *)&local_160[32] + v107;
                            v93 = v_fmuladd32x4(v109, *(uint128_u *)(v110 + 48), v93);
                            v94 = v_fmuladd32x4(v109, *(uint128_u *)(v110 + 32), v94);
                            v95 = v_fmuladd32x4(v109, *(uint128_u *)(v110 + 16), v95);
                            v96 = v_fmuladd32x4(v109, *(uint128_u *)v110, v96);
                            *(uint128_t *)local_128 = v96;
                            *(uint128_t *)&local_128[16] = v95;
                            *(uint128_t *)&local_128[32] = v94;
                            *(uint128_t *)&local_128[48] = v93;
                            v101 = 1;
                        }
                        v111 = *(uint8_t *)(((char *)(v91)) + 35);
                        if (v111 != 0) {
                            v112 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v86 + 6) << 6;
                            v113 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v111 * 0.003921569f);
                            v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
                            v115 = *(uint64_u *)&local_160[32] + v112;
                            v93 = v_fmuladd32x4(v114, *(uint128_u *)(v115 + 48), v93);
                            v94 = v_fmuladd32x4(v114, *(uint128_u *)(v115 + 32), v94);
                            v95 = v_fmuladd32x4(v114, *(uint128_u *)(v115 + 16), v95);
                            v96 = v_fmuladd32x4(v114, *(uint128_u *)v115, v96);
                            *(uint128_t *)local_128 = v96;
                            *(uint128_t *)&local_128[16] = v95;
                            *(uint128_t *)&local_128[32] = v94;
                            *(uint128_t *)&local_128[48] = v93;
                            v101 = 1;
                        }
                        v116 = *(uint8_t *)(((char *)(v91)) + 36);
                        if (v116 != 0) {
                            v117 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v86 + 8) << 6;
                            v118 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v116 * 0.003921569f);
                            v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
                            v120 = *(uint64_u *)&local_160[32] + v117;
                            v93 = v_fmuladd32x4(v119, *(uint128_u *)(v120 + 48), v93);
                            v94 = v_fmuladd32x4(v119, *(uint128_u *)(v120 + 32), v94);
                            v95 = v_fmuladd32x4(v119, *(uint128_u *)(v120 + 16), v95);
                            v96 = v_fmuladd32x4(v119, *(uint128_u *)v120, v96);
                            *(uint128_t *)local_128 = v96;
                            *(uint128_t *)&local_128[16] = v95;
                            *(uint128_t *)&local_128[32] = v94;
                            *(uint128_t *)&local_128[48] = v93;
                            v101 = 1;
                        }
                        v121 = *(uint8_t *)(((char *)(v91)) + 37);
                        if (v121 != 0) {
                            v122 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v86 + 10) << 6;
                            v123 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v121 * 0.003921569f);
                            v124 = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
                            v125 = *(uint64_u *)&local_160[32] + v122;
                            v93 = v_fmuladd32x4(v124, *(uint128_u *)(v125 + 48), v93);
                            v94 = v_fmuladd32x4(v124, *(uint128_u *)(v125 + 32), v94);
                            v95 = v_fmuladd32x4(v124, *(uint128_u *)(v125 + 16), v95);
                            v96 = v_fmuladd32x4(v124, *(uint128_u *)v125, v96);
                            *(uint128_t *)local_128 = v96;
                            *(uint128_t *)&local_128[16] = v95;
                            *(uint128_t *)&local_128[32] = v94;
                            *(uint128_t *)&local_128[48] = v93;
                            v101 = 1;
                        }
                        v126 = *(uint8_t *)(((char *)(v91)) + 38);
                        if (v126 == 0) {
                            v127 = *(uint8_t *)(((char *)(v91)) + 39);
                            if (v127 == 0) {
                                if (v101 != 0) goto L_b99;
                                v96 = 0x3f800000;
                                v95 = 0x3f80000000000000;
                                v94 = u128(0x3f800000, 0x0);
                                v93 = 0;
                                goto L_b99;
                            }
                            v128 = v127;
                            v129 = *(ptr_u *)&local_160[24];
                            v130 = *(ptr_u *)&local_160[32];
                        } else {
                            v129 = *(ptr_u *)&local_160[24];
                            v130 = *(ptr_u *)&local_160[32];
                            v131 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v126 * 0.003921569f);
                            v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
                            v133 = ((char *)(v130)) + ((uint32_t)*(uint16_u *)(((char *)(v129)) + v86 + 12) << 6);
                            v93 = v_fmuladd32x4(v132, *(uint128_u *)(((char *)(v133)) + 48), v93);
                            v94 = v_fmuladd32x4(v132, *(uint128_u *)(((char *)(v133)) + 32), v94);
                            v95 = v_fmuladd32x4(v132, *(uint128_u *)(((char *)(v133)) + 16), v95);
                            v96 = v_fmuladd32x4(v132, *(uint128_u *)v133, v96);
                            *(uint128_t *)local_128 = v96;
                            *(uint128_t *)&local_128[16] = v95;
                            *(uint128_t *)&local_128[32] = v94;
                            *(uint128_t *)&local_128[48] = v93;
                            v134 = *(uint8_t *)(((char *)(v91)) + 39);
                            if (v134 == 0) goto L_b99;
                            v128 = v134;
                        }
                        v135 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v128 * 0.003921569f);
                        v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
                        v137 = ((char *)(v130)) + ((uint32_t)*(uint16_u *)(((char *)(v129)) + v86 + 14) << 6);
                        v96 = v_fmuladd32x4(v136, *(uint128_u *)v137, v96);
                        v95 = v_fmuladd32x4(v136, *(uint128_u *)(((char *)(v137)) + 16), v95);
                        v94 = v_fmuladd32x4(v136, *(uint128_u *)(((char *)(v137)) + 32), v94);
                        v93 = v_fmuladd32x4(v136, *(uint128_u *)(((char *)(v137)) + 48), v93);
                    } else {
                        if (v89 == 0) {
                            v138 = *(ptr_u *)&local_160[32];
                            v139 = *(uint16_u *)(v88->f0x8_64 + *(uint64_u *)&local_1a0[40]);
                            if (*(uint8_t *)(*(uint64_u *)&local_160[40] + v139) == 0) {
                                v140 = (uint32_t)v139 << 6;
                                sub_144f5a7f0(v2, ((void *)(*(uint64_u *)&local_160[16] + v87)), ((void *)(*(uint64_u *)&local_160[24] + v86)), ((char *)(v138)) + v140);
                                v141 = *(ptr_u *)&local_1a0[48];
                                v142 = *(uint128_t *)(((char *)(v141)) + 224);
                                v143 = *(uint64_u *)&local_160[32] + v140;
                                v144 = *(uint32_u *)v143;
                                v145 = *(uint128_t *)(((char *)(v141)) + 240);
                                v146 = *(uint32_u *)(v143 + 4);
                                v147 = *(uint128_t *)(((char *)(v141)) + 256);
                                v148 = *(uint32_u *)(v143 + 8);
                                v149 = *(uint32_u *)(v143 + 36);
                                v150 = *(uint32_u *)(v143 + 40);
                                v151 = (void *)(v143 + 48);
                                v152 = *(uint32_u *)v151;
                                v153 = *(uint32_u *)(v143 + 24);
                                v154 = v_fmuladd32x4(v142, v_shuffle32x4(v152, v152, 0, 0, 0, 0), *(uint128_u *)(((char *)(v141)) + 272));
                                v155 = (void *)(v143 + 16);
                                v156 = *(uint32_u *)v155;
                                v157 = *(uint32_u *)(v143 + 20);
                                v158 = (void *)(v143 + 32);
                                v159 = *(uint32_u *)v158;
                                v160 = *(uint32_u *)(v143 + 56);
                                v161 = *(uint32_u *)(v143 + 52);
                                *(uint128_t *)v143 = v_fmuladd32x4(v147, v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_fmuladd32x4(v145, v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fmul32x4(v142, v_shuffle32x4(v144, v144, 0, 0, 0, 0))));
                                *(uint128_t *)v155 = v_fmuladd32x4(v147, v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_fmuladd32x4(v145, v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_fmul32x4(v142, v_shuffle32x4(v156, v156, 0, 0, 0, 0))));
                                *(uint128_t *)v158 = v_fmuladd32x4(v147, v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_fmuladd32x4(v145, v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmul32x4(v142, v_shuffle32x4(v159, v159, 0, 0, 0, 0))));
                                *(uint128_t *)v151 = v_fmuladd32x4(v147, v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_fmuladd32x4(v145, v_shuffle32x4(v161, v161, 0, 0, 0, 0), v154));
                                *(uint8_t *)(*(uint64_u *)&local_160[40] + v139) = 1;
                                v138 = *(ptr_u *)&local_160[32];
                            }
                            v162 = ((char *)(v138)) + ((uint32_t)v139 << 6);
                            v163 = *(v256_u *)(((char *)(v162)) + 32);
                            *(v256_u *)local_128 = *(v256_u *)v162;
                            *(v256_u *)&local_128[32] = v163;
                            v164 = *(uint128_t *)local_128;
                            v165 = *(uint128_t *)&local_128[48];
                            v166 = *(uint128_t *)&local_128[16];
                            v167 = *(uint128_t *)&local_128[32];
                            goto continue_b100;
                        }
                        sub_144f5a7f0(v2, ((void *)(*(uint64_u *)&local_160[16] + v87)), ((void *)(*(uint64_u *)&local_160[24] + v86)), local_128);
                        v96 = *(uint128_t *)local_128;
                        v95 = *(uint128_t *)&local_128[16];
                        v94 = *(uint128_t *)&local_128[32];
                        v93 = *(uint128_t *)&local_128[48];
                    }
                L_b99:
                    v168 = *(ptr_u *)&local_1a0[48];
                    v169 = (uint32_t)v96;
                    v170 = *(uint128_t *)(((char *)(v168)) + 224);
                    v171 = *(uint128_t *)(((char *)(v168)) + 240);
                    v172 = *(uint128_t *)(((char *)(v168)) + 256);
                    v173 = (uint32_t)v95;
                    v174 = (uint32_t)v94;
                    v175 = (uint32_t)v93;
                    v176 = v_fmuladd32x4(v170, v_shuffle32x4(v175, v175, 0, 0, 0, 0), *(uint128_u *)(((char *)(v168)) + 272));
                    v164 = v_fmuladd32x4(v172, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v171, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v170, v_shuffle32x4(v169, v169, 0, 0, 0, 0))));
                    v166 = v_fmuladd32x4(v172, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v171, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v170, v_shuffle32x4(v173, v173, 0, 0, 0, 0))));
                    *(uint128_t *)local_128 = v164;
                    v167 = v_fmuladd32x4(v172, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v171, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v170, v_shuffle32x4(v174, v174, 0, 0, 0, 0))));
                    *(uint128_t *)&local_128[16] = v166;
                    *(uint128_t *)&local_128[32] = v167;
                    v165 = v_fmuladd32x4(v172, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v171, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v176));
                    *(uint128_t *)&local_128[48] = v165;
                continue_b100:
                    v177 = (void *)a2->f0x0_64;
                    *(uint64_u *)&local_1a0[40] = *(uint64_u *)&local_1a0[40] + 2;
                    v19 = ((struct s_1453fc570_35 *)(*(ptr_u *)&local_1a0[48]));
                    v178 = ((char *)(v177)) + v86;
                    v179 = *(uint32_u *)v178;
                    v180 = *(uint32_u *)(((char *)(v178)) + 4);
                    v181 = *(uint32_u *)(((char *)(v178)) + 8);
                    v182 = *(uint64_u *)&local_1a0[56];
                    *(uint128_t *)(v5 + v86) = v_fmuladd32x4(v167, v_shuffle32x4(v181, v181, 0, 0, 0, 0), v_fmuladd32x4(v166, v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_fmuladd32x4(v164, v_shuffle32x4(v179, v179, 0, 0, 0, 0), v165)));
                    v86 = v86 + 16;
                    v87 = v87 + 40;
                } while (v182 != v86);
            }
        }
    } else {
        *(uint8_t *)&local_160[52] = 1;
        v183 = *(uint64_u *)&local_1a0[56];
        if (*(uint8_t *)(((char *)(v18)) + 34) == 1) {
            if (v17->f0x4_32 != 0) {
                v184 = 0;
                v185 = 0;
                do {
                    v186 = *(ptr_u *)&local_160[32];
                    v187 = *(uint32_u *)(v17->f0x8_64 + (v184 << 2));
                    if (*(uint32_u *)(*(uint64_u *)&local_1a0[8] + 468) <= v187) {
                        v188 = ((char *)(v186)) + v185;
                        *(uint64_u *)v188 = 0x3f800000;
                        *(uint64_u *)(((char *)(v188)) + 8) = 0;
                        *(uint64_u *)(((char *)(v188)) + 16) = 0x3f80000000000000;
                        *(uint64_u *)(((char *)(v188)) + 24) = 0;
                        *(uint64_u *)(((char *)(v188)) + 32) = 0;
                        *(uint64_u *)(((char *)(v188)) + 40) = 0x3f800000;
                        *(uint128_t *)(((char *)(v188)) + 48) = 0;
                    } else {
                        v189 = ((char *)(v186)) + v185;
                        sub_1453fe500(((struct s_1405668f0_0 *)(local_1a0)), v187, v189);
                        sub_1453fe4b0(((struct s_1401f1940_51 *)(*(uint64_u *)&local_1a0[8])), local_128, v187);
                        v190 = *(uint128_t *)v189;
                        v191 = *(uint32_u *)local_128;
                        v192 = ((char *)(v189)) + 16;
                        v193 = *(uint128_t *)v192;
                        v194 = *(uint32_u *)&local_128[4];
                        v195 = ((char *)(v189)) + 32;
                        v196 = *(uint128_t *)v195;
                        v197 = *(uint32_u *)&local_128[8];
                        v198 = *(uint32_u *)&local_128[36];
                        v199 = *(uint32_u *)&local_128[40];
                        v200 = *(uint32_u *)&local_128[48];
                        v201 = *(uint32_u *)&local_128[24];
                        v202 = ((char *)(v189)) + 48;
                        v203 = v_fmuladd32x4(v190, v_shuffle32x4(v200, v200, 0, 0, 0, 0), *(uint128_u *)v202);
                        v204 = *(uint32_u *)&local_128[16];
                        v205 = *(uint32_u *)&local_128[20];
                        v206 = *(uint32_u *)&local_128[32];
                        v207 = *(uint32_u *)&local_128[56];
                        v208 = *(uint32_u *)&local_128[52];
                        *(uint128_t *)v189 = v_fmuladd32x4(v196, v_shuffle32x4(v197, v197, 0, 0, 0, 0), v_fmuladd32x4(v193, v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_fmul32x4(v190, v_shuffle32x4(v191, v191, 0, 0, 0, 0))));
                        *(uint128_t *)v192 = v_fmuladd32x4(v196, v_shuffle32x4(v201, v201, 0, 0, 0, 0), v_fmuladd32x4(v193, v_shuffle32x4(v205, v205, 0, 0, 0, 0), v_fmul32x4(v190, v_shuffle32x4(v204, v204, 0, 0, 0, 0))));
                        *(uint128_t *)v195 = v_fmuladd32x4(v196, v_shuffle32x4(v199, v199, 0, 0, 0, 0), v_fmuladd32x4(v193, v_shuffle32x4(v198, v198, 0, 0, 0, 0), v_fmul32x4(v190, v_shuffle32x4(v206, v206, 0, 0, 0, 0))));
                        *(uint128_t *)v202 = v_fmuladd32x4(v196, v_shuffle32x4(v207, v207, 0, 0, 0, 0), v_fmuladd32x4(v193, v_shuffle32x4(v208, v208, 0, 0, 0, 0), v203));
                    }
                    v17 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_160[8]));
                    v184 = v184 + 1;
                    v185 = v185 + 64;
                } while (v184 < v17->f0x4_32);
                v183 = *(uint64_u *)&local_1a0[56];
            }
        }
        v19 = ((struct s_1453fc570_35 *)(*(ptr_u *)&local_1a0[48]));
        if (v183 != 0) {
            v209 = v19->f0xd4_32;
            v210 = 0;
            v211 = 0;
            v212 = 0;
            v213 = (uint32_t)v183 << 4;
            do {
                v214 = ((struct s_1400c11a0_33 *)(*(ptr_u *)local_160));
                v215 = v214->f0x22_8;
                if (v209 != -1) {
                    *(uint64_u *)&local_1a0[56] = v213;
                    if (v215 == 0) {
                        v216 = *(ptr_u *)&local_160[32];
                        v217 = *(uint16_u *)(v214->f0x8_64 + v212);
                        v218 = *(uint8_t *)(*(uint64_u *)&local_160[40] + v217);
                        *(uint64_u *)&local_1a0[40] = v217;
                        if (v218 == 0) {
                            v219 = (uint32_t)*(uint64_u *)&local_1a0[40] << 6;
                            sub_14086a820(((struct s_14086a820_0 *)(local_1a0)), ((void *)(*(uint64_u *)&local_160[16] + v210)), ((void *)(*(uint64_u *)&local_160[24] + v211)), ((char *)(v216)) + v219);
                            v220 = *(ptr_u *)&local_1a0[48];
                            v221 = *(uint128_t *)(((char *)(v220)) + 224);
                            v222 = *(uint64_u *)&local_160[32] + v219;
                            v223 = *(uint32_u *)v222;
                            v224 = *(uint128_t *)(((char *)(v220)) + 240);
                            v225 = *(uint32_u *)(v222 + 4);
                            v226 = *(uint128_t *)(((char *)(v220)) + 256);
                            v227 = *(uint32_u *)(v222 + 8);
                            v228 = *(uint32_u *)(v222 + 36);
                            v229 = *(uint32_u *)(v222 + 40);
                            v230 = (void *)(v222 + 48);
                            v231 = *(uint32_u *)v230;
                            v232 = *(uint32_u *)(v222 + 24);
                            v233 = v_fmuladd32x4(v221, v_shuffle32x4(v231, v231, 0, 0, 0, 0), *(uint128_u *)(((char *)(v220)) + 272));
                            v234 = *(uint64_u *)&local_1a0[40];
                            v235 = (void *)(v222 + 16);
                            v236 = *(uint32_u *)v235;
                            v237 = *(uint32_u *)(v222 + 20);
                            v238 = (void *)(v222 + 32);
                            v239 = *(uint32_u *)v238;
                            v240 = *(uint32_u *)(v222 + 56);
                            v241 = *(uint32_u *)(v222 + 52);
                            *(uint128_t *)v222 = v_fmuladd32x4(v226, v_shuffle32x4(v227, v227, 0, 0, 0, 0), v_fmuladd32x4(v224, v_shuffle32x4(v225, v225, 0, 0, 0, 0), v_fmul32x4(v221, v_shuffle32x4(v223, v223, 0, 0, 0, 0))));
                            *(uint128_t *)v235 = v_fmuladd32x4(v226, v_shuffle32x4(v232, v232, 0, 0, 0, 0), v_fmuladd32x4(v224, v_shuffle32x4(v237, v237, 0, 0, 0, 0), v_fmul32x4(v221, v_shuffle32x4(v236, v236, 0, 0, 0, 0))));
                            *(uint128_t *)v238 = v_fmuladd32x4(v226, v_shuffle32x4(v229, v229, 0, 0, 0, 0), v_fmuladd32x4(v224, v_shuffle32x4(v228, v228, 0, 0, 0, 0), v_fmul32x4(v221, v_shuffle32x4(v239, v239, 0, 0, 0, 0))));
                            *(uint128_t *)v230 = v_fmuladd32x4(v226, v_shuffle32x4(v240, v240, 0, 0, 0, 0), v_fmuladd32x4(v224, v_shuffle32x4(v241, v241, 0, 0, 0, 0), v233));
                            *(uint8_t *)(*(uint64_u *)&local_160[40] + v234) = 1;
                            v216 = *(ptr_u *)&local_160[32];
                        }
                        v19 = ((struct s_1453fc570_35 *)(*(ptr_u *)&local_1a0[48]));
                        v242 = ((char *)(v216)) + ((uint32_t)*(uint64_u *)&local_1a0[40] << 6);
                        v243 = *(v256_u *)v242;
                        *(v256_u *)&local_128[32] = *(v256_u *)(((char *)(v242)) + 32);
                        *(v256_u *)local_128 = v243;
                    } else {
                        if (v215 != 1) {
                            sub_14086a820(((struct s_14086a820_0 *)(local_1a0)), ((void *)(*(uint64_u *)&local_160[16] + v210)), ((void *)(*(uint64_u *)&local_160[24] + v211)), local_128);
                            v244 = *(uint128_t *)local_128;
                            v245 = *(uint128_t *)&local_128[48];
                            v246 = *(uint128_t *)&local_128[16];
                            v247 = *(uint128_t *)&local_128[32];
                        } else {
                            v248 = *(ptr_u *)&local_160[16];
                            *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_128 = v256(0, 0, 0, 0);
                            v249 = ((char *)(v248)) + v210;
                            v250 = *(uint8_t *)(((char *)(v249)) + 32);
                            if (v250 == 0) {
                                v245 = 0;
                                v247 = 0;
                                v246 = 0;
                                v244 = 0;
                            } else {
                                v251 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v250 * 0.003921569f);
                                v252 = v_shuffle32x4(v251, v251, 0, 0, 0, 0);
                                v253 = *(uint64_u *)&local_160[32] + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v211) << 6);
                                v245 = v_fmul32x4(v252, *(uint128_u *)(v253 + 48));
                                v247 = v_fmul32x4(v252, *(uint128_u *)(v253 + 32));
                                v246 = v_fmul32x4(v252, *(uint128_u *)(v253 + 16));
                                v244 = v_fmul32x4(v252, *(uint128_u *)v253);
                                *(uint128_t *)local_128 = v244;
                                *(uint128_t *)&local_128[16] = v246;
                                *(uint128_t *)&local_128[32] = v247;
                                *(uint128_t *)&local_128[48] = v245;
                            }
                            v254 = *(uint8_t *)(((char *)(v249)) + 33);
                            if (v254 == 0) {
                                v255 = v250 != 0;
                            } else {
                                v256 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v211 + 2) << 6;
                                v257 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v254 * 0.003921569f);
                                v258 = v_shuffle32x4(v257, v257, 0, 0, 0, 0);
                                v259 = *(uint64_u *)&local_160[32] + v256;
                                v245 = v_fmuladd32x4(v258, *(uint128_u *)(v259 + 48), v245);
                                v247 = v_fmuladd32x4(v258, *(uint128_u *)(v259 + 32), v247);
                                v246 = v_fmuladd32x4(v258, *(uint128_u *)(v259 + 16), v246);
                                v244 = v_fmuladd32x4(v258, *(uint128_u *)v259, v244);
                                *(uint128_t *)local_128 = v244;
                                *(uint128_t *)&local_128[16] = v246;
                                *(uint128_t *)&local_128[32] = v247;
                                *(uint128_t *)&local_128[48] = v245;
                                v255 = 1;
                            }
                            v260 = *(uint8_t *)(((char *)(v249)) + 34);
                            if (v260 != 0) {
                                v261 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v211 + 4) << 6;
                                v262 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v260 * 0.003921569f);
                                v263 = v_shuffle32x4(v262, v262, 0, 0, 0, 0);
                                v264 = *(uint64_u *)&local_160[32] + v261;
                                v245 = v_fmuladd32x4(v263, *(uint128_u *)(v264 + 48), v245);
                                v247 = v_fmuladd32x4(v263, *(uint128_u *)(v264 + 32), v247);
                                v246 = v_fmuladd32x4(v263, *(uint128_u *)(v264 + 16), v246);
                                v244 = v_fmuladd32x4(v263, *(uint128_u *)v264, v244);
                                *(uint128_t *)local_128 = v244;
                                *(uint128_t *)&local_128[16] = v246;
                                *(uint128_t *)&local_128[32] = v247;
                                *(uint128_t *)&local_128[48] = v245;
                                v255 = 1;
                            }
                            v265 = *(uint8_t *)(((char *)(v249)) + 35);
                            if (v265 != 0) {
                                v266 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v211 + 6) << 6;
                                v267 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v265 * 0.003921569f);
                                v268 = v_shuffle32x4(v267, v267, 0, 0, 0, 0);
                                v269 = *(uint64_u *)&local_160[32] + v266;
                                v245 = v_fmuladd32x4(v268, *(uint128_u *)(v269 + 48), v245);
                                v247 = v_fmuladd32x4(v268, *(uint128_u *)(v269 + 32), v247);
                                v246 = v_fmuladd32x4(v268, *(uint128_u *)(v269 + 16), v246);
                                v244 = v_fmuladd32x4(v268, *(uint128_u *)v269, v244);
                                *(uint128_t *)local_128 = v244;
                                *(uint128_t *)&local_128[16] = v246;
                                *(uint128_t *)&local_128[32] = v247;
                                *(uint128_t *)&local_128[48] = v245;
                                v255 = 1;
                            }
                            v270 = *(uint8_t *)(((char *)(v249)) + 36);
                            if (v270 != 0) {
                                v271 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v211 + 8) << 6;
                                v272 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v270 * 0.003921569f);
                                v273 = v_shuffle32x4(v272, v272, 0, 0, 0, 0);
                                v274 = *(uint64_u *)&local_160[32] + v271;
                                v245 = v_fmuladd32x4(v273, *(uint128_u *)(v274 + 48), v245);
                                v247 = v_fmuladd32x4(v273, *(uint128_u *)(v274 + 32), v247);
                                v246 = v_fmuladd32x4(v273, *(uint128_u *)(v274 + 16), v246);
                                v244 = v_fmuladd32x4(v273, *(uint128_u *)v274, v244);
                                *(uint128_t *)local_128 = v244;
                                *(uint128_t *)&local_128[16] = v246;
                                *(uint128_t *)&local_128[32] = v247;
                                *(uint128_t *)&local_128[48] = v245;
                                v255 = 1;
                            }
                            v275 = *(uint8_t *)(((char *)(v249)) + 37);
                            if (v275 != 0) {
                                v276 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v211 + 10) << 6;
                                v277 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v275 * 0.003921569f);
                                v278 = v_shuffle32x4(v277, v277, 0, 0, 0, 0);
                                v279 = *(uint64_u *)&local_160[32] + v276;
                                v245 = v_fmuladd32x4(v278, *(uint128_u *)(v279 + 48), v245);
                                v247 = v_fmuladd32x4(v278, *(uint128_u *)(v279 + 32), v247);
                                v246 = v_fmuladd32x4(v278, *(uint128_u *)(v279 + 16), v246);
                                v244 = v_fmuladd32x4(v278, *(uint128_u *)v279, v244);
                                *(uint128_t *)local_128 = v244;
                                *(uint128_t *)&local_128[16] = v246;
                                *(uint128_t *)&local_128[32] = v247;
                                *(uint128_t *)&local_128[48] = v245;
                                v255 = 1;
                            }
                            v280 = *(uint8_t *)(((char *)(v249)) + 38);
                            if (v280 == 0) {
                                v281 = *(uint8_t *)(((char *)(v249)) + 39);
                                if (v281 == 0) {
                                    if (v255 != 0) goto L_b67;
                                    v244 = 0x3f800000;
                                    v245 = 0;
                                    v246 = 0x3f80000000000000;
                                    v247 = u128(0x3f800000, 0x0);
                                    goto L_b67;
                                }
                                v282 = v281;
                                v283 = *(ptr_u *)&local_160[24];
                                v284 = *(ptr_u *)&local_160[32];
                            } else {
                                v283 = *(ptr_u *)&local_160[24];
                                v284 = *(ptr_u *)&local_160[32];
                                v285 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v280 * 0.003921569f);
                                v286 = v_shuffle32x4(v285, v285, 0, 0, 0, 0);
                                v287 = ((char *)(v284)) + ((uint32_t)*(uint16_u *)(((char *)(v283)) + v211 + 12) << 6);
                                v245 = v_fmuladd32x4(v286, *(uint128_u *)(((char *)(v287)) + 48), v245);
                                v247 = v_fmuladd32x4(v286, *(uint128_u *)(((char *)(v287)) + 32), v247);
                                v246 = v_fmuladd32x4(v286, *(uint128_u *)(((char *)(v287)) + 16), v246);
                                v244 = v_fmuladd32x4(v286, *(uint128_u *)v287, v244);
                                *(uint128_t *)local_128 = v244;
                                *(uint128_t *)&local_128[16] = v246;
                                *(uint128_t *)&local_128[32] = v247;
                                *(uint128_t *)&local_128[48] = v245;
                                v288 = *(uint8_t *)(((char *)(v249)) + 39);
                                if (v288 == 0) goto L_b67;
                                v282 = v288;
                            }
                            v289 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v282 * 0.003921569f);
                            v290 = v_shuffle32x4(v289, v289, 0, 0, 0, 0);
                            v291 = ((char *)(v284)) + ((uint32_t)*(uint16_u *)(((char *)(v283)) + v211 + 14) << 6);
                            v244 = v_fmuladd32x4(v290, *(uint128_u *)v291, v244);
                            v245 = v_fmuladd32x4(v290, *(uint128_u *)(((char *)(v291)) + 48), v245);
                            v246 = v_fmuladd32x4(v290, *(uint128_u *)(((char *)(v291)) + 16), v246);
                            v247 = v_fmuladd32x4(v290, *(uint128_u *)(((char *)(v291)) + 32), v247);
                        }
                    L_b67:
                        v19 = ((struct s_1453fc570_35 *)(*(ptr_u *)&local_1a0[48]));
                        v292 = (uint32_t)v244;
                        v293 = (uint32_t)v245;
                        v294 = *(uint128_t *)(((char *)((void *)v19)) + 224);
                        v295 = *(uint128_t *)(((char *)((void *)v19)) + 240);
                        v296 = *(uint128_t *)(((char *)((void *)v19)) + 256);
                        v297 = v_fmuladd32x4(v294, v_shuffle32x4(v293, v293, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v19)) + 272));
                        v298 = (uint32_t)v246;
                        *(uint128_t *)local_128 = v_fmuladd32x4(v296, v_shuffle32x4(v244, v244, 2, 2, 6, 6), v_fmuladd32x4(v295, v_shuffle32x4(v244, v244, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v292, v292, 0, 0, 0, 0), v294)));
                        v299 = (uint32_t)v247;
                        *(uint128_t *)&local_128[16] = v_fmuladd32x4(v296, v_shuffle32x4(v246, v246, 2, 2, 6, 6), v_fmuladd32x4(v295, v_shuffle32x4(v246, v246, 1, 1, 5, 5), v_fmul32x4(v294, v_shuffle32x4(v298, v298, 0, 0, 0, 0))));
                        *(uint128_t *)&local_128[32] = v_fmuladd32x4(v296, v_shuffle32x4(v247, v247, 2, 2, 6, 6), v_fmuladd32x4(v295, v_shuffle32x4(v247, v247, 1, 1, 5, 5), v_fmul32x4(v294, v_shuffle32x4(v299, v299, 0, 0, 0, 0))));
                        *(uint128_t *)&local_128[48] = v_fmuladd32x4(v296, v_shuffle32x4(v245, v245, 2, 2, 6, 6), v_fmuladd32x4(v295, v_shuffle32x4(v245, v245, 1, 1, 5, 5), v297));
                    }
                    v213 = *(uint64_u *)&local_1a0[56];
                } else if (v215 != 1) {
                    if (v215 != 0) {
                        sub_14086a820(((struct s_14086a820_0 *)(local_1a0)), ((void *)(*(uint64_u *)&local_160[16] + v210)), ((void *)(*(uint64_u *)&local_160[24] + v211)), local_128);
                    } else {
                        v300 = *(ptr_u *)&local_160[32];
                        v301 = *(uint16_u *)(v214->f0x8_64 + v212);
                        if (*(uint8_t *)(*(uint64_u *)&local_160[40] + v301) == 0) {
                            v302 = (void *)(*(uint64_u *)&local_160[24] + v211);
                            v303 = (void *)(*(uint64_u *)&local_160[16] + v210);
                            *(uint64_u *)&local_1a0[56] = v213;
                            sub_14086a820(((struct s_14086a820_0 *)(local_1a0)), v303, v302, ((char *)(v300)) + ((uint32_t)v301 << 6));
                            v213 = *(uint64_u *)&local_1a0[56];
                            *(uint8_t *)(*(uint64_u *)&local_160[40] + v301) = 1;
                            v300 = *(ptr_u *)&local_160[32];
                        }
                        v304 = ((char *)(v300)) + ((uint32_t)v301 << 6);
                        v305 = *(v256_u *)v304;
                        *(v256_u *)&local_128[32] = *(v256_u *)(((char *)(v304)) + 32);
                        *(v256_u *)local_128 = v305;
                    }
                    v19 = ((struct s_1453fc570_35 *)(*(ptr_u *)&local_1a0[48]));
                } else {
                    v306 = *(ptr_u *)&local_160[16];
                    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_128 = v256(0, 0, 0, 0);
                    v307 = ((char *)(v306)) + v210;
                    v308 = *(uint8_t *)(((char *)(v307)) + 32);
                    if (v308 == 0) {
                        v309 = 0;
                        v310 = 0;
                        v311 = 0;
                        v312 = 0;
                    } else {
                        v313 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v308 * 0.003921569f);
                        v314 = v_shuffle32x4(v313, v313, 0, 0, 0, 0);
                        v315 = *(uint64_u *)&local_160[32] + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v211) << 6);
                        v309 = v_fmul32x4(v314, *(uint128_u *)(v315 + 48));
                        v310 = v_fmul32x4(v314, *(uint128_u *)(v315 + 32));
                        v311 = v_fmul32x4(v314, *(uint128_u *)(v315 + 16));
                        v312 = v_fmul32x4(v314, *(uint128_u *)v315);
                        *(uint128_t *)local_128 = v312;
                        *(uint128_t *)&local_128[16] = v311;
                        *(uint128_t *)&local_128[32] = v310;
                        *(uint128_t *)&local_128[48] = v309;
                    }
                    v316 = *(uint8_t *)(((char *)(v307)) + 33);
                    if (v316 == 0) {
                        v317 = v308 != 0;
                    } else {
                        v318 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v211 + 2) << 6;
                        v319 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v316 * 0.003921569f);
                        v320 = v_shuffle32x4(v319, v319, 0, 0, 0, 0);
                        v321 = *(uint64_u *)&local_160[32] + v318;
                        v309 = v_fmuladd32x4(v320, *(uint128_u *)(v321 + 48), v309);
                        v310 = v_fmuladd32x4(v320, *(uint128_u *)(v321 + 32), v310);
                        v311 = v_fmuladd32x4(v320, *(uint128_u *)(v321 + 16), v311);
                        v312 = v_fmuladd32x4(v320, *(uint128_u *)v321, v312);
                        *(uint128_t *)local_128 = v312;
                        *(uint128_t *)&local_128[16] = v311;
                        *(uint128_t *)&local_128[32] = v310;
                        *(uint128_t *)&local_128[48] = v309;
                        v317 = 1;
                    }
                    v322 = *(uint8_t *)(((char *)(v307)) + 34);
                    if (v322 != 0) {
                        v323 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v211 + 4) << 6;
                        v324 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v322 * 0.003921569f);
                        v325 = v_shuffle32x4(v324, v324, 0, 0, 0, 0);
                        v326 = *(uint64_u *)&local_160[32] + v323;
                        v309 = v_fmuladd32x4(v325, *(uint128_u *)(v326 + 48), v309);
                        v310 = v_fmuladd32x4(v325, *(uint128_u *)(v326 + 32), v310);
                        v311 = v_fmuladd32x4(v325, *(uint128_u *)(v326 + 16), v311);
                        v312 = v_fmuladd32x4(v325, *(uint128_u *)v326, v312);
                        *(uint128_t *)local_128 = v312;
                        *(uint128_t *)&local_128[16] = v311;
                        *(uint128_t *)&local_128[32] = v310;
                        *(uint128_t *)&local_128[48] = v309;
                        v317 = 1;
                    }
                    v327 = *(uint8_t *)(((char *)(v307)) + 35);
                    if (v327 != 0) {
                        v328 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v211 + 6) << 6;
                        v329 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v327 * 0.003921569f);
                        v330 = v_shuffle32x4(v329, v329, 0, 0, 0, 0);
                        v331 = *(uint64_u *)&local_160[32] + v328;
                        v309 = v_fmuladd32x4(v330, *(uint128_u *)(v331 + 48), v309);
                        v310 = v_fmuladd32x4(v330, *(uint128_u *)(v331 + 32), v310);
                        v311 = v_fmuladd32x4(v330, *(uint128_u *)(v331 + 16), v311);
                        v312 = v_fmuladd32x4(v330, *(uint128_u *)v331, v312);
                        *(uint128_t *)local_128 = v312;
                        *(uint128_t *)&local_128[16] = v311;
                        *(uint128_t *)&local_128[32] = v310;
                        *(uint128_t *)&local_128[48] = v309;
                        v317 = 1;
                    }
                    v332 = *(uint8_t *)(((char *)(v307)) + 36);
                    if (v332 != 0) {
                        v333 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v211 + 8) << 6;
                        v334 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v332 * 0.003921569f);
                        v335 = v_shuffle32x4(v334, v334, 0, 0, 0, 0);
                        v336 = *(uint64_u *)&local_160[32] + v333;
                        v309 = v_fmuladd32x4(v335, *(uint128_u *)(v336 + 48), v309);
                        v310 = v_fmuladd32x4(v335, *(uint128_u *)(v336 + 32), v310);
                        v311 = v_fmuladd32x4(v335, *(uint128_u *)(v336 + 16), v311);
                        v312 = v_fmuladd32x4(v335, *(uint128_u *)v336, v312);
                        *(uint128_t *)local_128 = v312;
                        *(uint128_t *)&local_128[16] = v311;
                        *(uint128_t *)&local_128[32] = v310;
                        *(uint128_t *)&local_128[48] = v309;
                        v317 = 1;
                    }
                    v337 = *(uint8_t *)(((char *)(v307)) + 37);
                    if (v337 != 0) {
                        v338 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v211 + 10) << 6;
                        v339 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v337 * 0.003921569f);
                        v340 = v_shuffle32x4(v339, v339, 0, 0, 0, 0);
                        v341 = *(uint64_u *)&local_160[32] + v338;
                        v309 = v_fmuladd32x4(v340, *(uint128_u *)(v341 + 48), v309);
                        v310 = v_fmuladd32x4(v340, *(uint128_u *)(v341 + 32), v310);
                        v311 = v_fmuladd32x4(v340, *(uint128_u *)(v341 + 16), v311);
                        v312 = v_fmuladd32x4(v340, *(uint128_u *)v341, v312);
                        *(uint128_t *)local_128 = v312;
                        *(uint128_t *)&local_128[16] = v311;
                        *(uint128_t *)&local_128[32] = v310;
                        *(uint128_t *)&local_128[48] = v309;
                        v317 = 1;
                    }
                    v342 = *(uint8_t *)(((char *)(v307)) + 38);
                    if (v342 == 0) {
                        v343 = *(uint8_t *)(((char *)(v307)) + 39);
                        if (v343 == 0) {
                            if (v317 != 0) goto continue_b36;
                            *(uint64_u *)local_128 = 0x3f800000;
                            *(uint64_u *)&local_128[8] = 0;
                            *(uint64_u *)&local_128[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_128[24] = 0;
                            *(uint64_u *)&local_128[32] = 0;
                            *(uint64_u *)&local_128[40] = 0x3f800000;
                            v344 = 0;
                            *(uint128_t *)&local_128[48] = v344;
                            goto continue_b36;
                        }
                        v345 = v343;
                        v346 = *(ptr_u *)&local_160[24];
                        v347 = *(ptr_u *)&local_160[32];
                    } else {
                        v346 = *(ptr_u *)&local_160[24];
                        v347 = *(ptr_u *)&local_160[32];
                        v348 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v342 * 0.003921569f);
                        v349 = v_shuffle32x4(v348, v348, 0, 0, 0, 0);
                        v350 = ((char *)(v347)) + ((uint32_t)*(uint16_u *)(((char *)(v346)) + v211 + 12) << 6);
                        v309 = v_fmuladd32x4(v349, *(uint128_u *)(((char *)(v350)) + 48), v309);
                        v310 = v_fmuladd32x4(v349, *(uint128_u *)(((char *)(v350)) + 32), v310);
                        v311 = v_fmuladd32x4(v349, *(uint128_u *)(((char *)(v350)) + 16), v311);
                        v312 = v_fmuladd32x4(v349, *(uint128_u *)v350, v312);
                        *(uint128_t *)local_128 = v312;
                        *(uint128_t *)&local_128[16] = v311;
                        *(uint128_t *)&local_128[32] = v310;
                        *(uint128_t *)&local_128[48] = v309;
                        v351 = *(uint8_t *)(((char *)(v307)) + 39);
                        if (v351 == 0) goto continue_b36;
                        v345 = v351;
                    }
                    v352 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v345 * 0.003921569f);
                    v353 = v_shuffle32x4(v352, v352, 0, 0, 0, 0);
                    v354 = ((char *)(v347)) + ((uint32_t)*(uint16_u *)(((char *)(v346)) + v211 + 14) << 6);
                    v355 = v_fmuladd32x4(v353, *(uint128_u *)(((char *)(v354)) + 48), v309);
                    v356 = v_fmuladd32x4(v353, *(uint128_u *)(((char *)(v354)) + 32), v310);
                    v357 = v_fmuladd32x4(v353, *(uint128_u *)(((char *)(v354)) + 16), v311);
                    *(uint128_t *)local_128 = v_fmuladd32x4(v353, *(uint128_u *)v354, v312);
                    *(uint128_t *)&local_128[16] = v357;
                    *(uint128_t *)&local_128[32] = v356;
                    *(uint128_t *)&local_128[48] = v355;
                }
            continue_b36:
                v358 = a2->f0x0_64 + v211;
                v359 = *(uint32_u *)v358;
                v360 = *(uint32_u *)(v358 + 4);
                v361 = *(uint32_u *)(v358 + 8);
                *(uint128_t *)(v5 + v211) = v_fmuladd32x4(v_shuffle32x4(v361, v361, 0, 0, 0, 0), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v360, v360, 0, 0, 0, 0), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v359, v359, 0, 0, 0, 0), *(uint128_t *)local_128, *(uint128_u *)&local_128[48])));
                v211 = v211 + 16;
                v210 = v210 + 40;
                v212 = v212 + 2;
            } while (v213 != v211);
        }
    }
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_230))->ctor_2(((struct s_1400ebd90_0 *)(v19->f0x0_64)), v19->f0x8_32);
    v362 = *(ptr_u *)&local_230[16];
    ((struct class_14667c180 *)((struct class_14667c180 *)local_128))->ctor_2(((struct s_1400ebd90_0 *)(v19->f0x0_64)), v19->f0x8_32);
    v363 = *(uint32_u *)&local_230[24];
    if (v363 >= 1) {
        v364 = *(ptr_u *)&local_128[48];
        v365 = 0;
        v366 = *(uint32_u *)&local_128[40];
        do {
            v367 = ((char *)(v362)) + (v365 << 2);
            v368 = *(uint16_u *)v367;
            v369 = *(uint16_u *)(((char *)(v367)) + 2);
            if (v368 == v369) goto continue_b140;
            v370 = *(uint16_u *)(((char *)(v367)) + 14);
            if (v370 == 0) {
                v371 = -1.0f;
            } else if (v370 == 0xffff) {
                v371 = 3.4028235e38f;
            } else {
                v371 = (float)(int32_t)(uint32_t)v370 * 1.5259255e-5f;
            }
            if (!(v371 > 0.0f)) {
                v372 = 1000000.0f;
            } else {
                v372 = 1.0f / v371;
            }
            v373 = v_fsub32x4(*(uint128_t *)(v5 + ((uint32_t)v369 << 4)), *(uint128_u *)(v5 + ((uint32_t)v368 << 4)));
            v374 = v_shuffle32x4(v_fmul32x4(v373, v373), 0, 0, 1, 2, 7);
            v375 = v_shuffle32x4(v_fmul32x4(v373, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v376 = v_fadd32x4(v_shuffle32x4(v374, v374, 0, 2, 4, 6), v_shuffle32x4(v374, v374, 1, 3, 5, 7));
            v377 = v_fadd32x4(v_shuffle32x4(v375, v375, 0, 2, 4, 6), v_shuffle32x4(v375, v375, 1, 3, 5, 7));
            v378 = v_fadd32x4(v_shuffle32x4(v376, v376, 0, 2, 4, 6), v_shuffle32x4(v376, v376, 1, 3, 5, 7));
            v379 = rsqrtps(v378);
            v380 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v378) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v379, v379), v378), u128(0x3f0000003f000000, 0x3f0000003f000000)), v379, v379), v378));
            v381 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v377, v377, 0, 2, 4, 6), v_shuffle32x4(v377, v377, 1, 3, 5, 7))) / v380;
            if (v381 > 0.0f) {
                v382 = v368;
            } else {
                v382 = v369;
            }
            v383 = *(float_u *)(a2->f0x0_64 + (v382 << 4) + 12);
            if (!(v383 > 0.0f)) {
                v384 = 0.0f;
            } else {
                v384 = 9.8f / v383;
            }
            v385 = v366 + 1;
            *(float_u *)(((char *)(v364)) + ((uint32_t)v365 & 0xfffffffc)) = f32_max_x86(v380 / v372, f32_fma(v384, v380 * -0.5f * *(float_u *)(((char *)(v367)) + 8) * as_f32(as_u32(v381) & 0x7fffffff), v380));
            *(uint32_u *)&local_128[40] = v385;
            v366 = v385;
        continue_b140:
            v365 = v365 + 4;
        } while ((uint64_t)((int64_t)v363 << 2) != v365);
    }
    v386 = v19->f0xd0_32;
    if (v386 != 0) {
        ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_1c8))->ctor_3(((struct s_1400ebd90_0 *)(v19->f0x0_64)), v386);
        v387 = *(uint32_u *)&local_1c8[24];
        if (v387 != 0) {
            v388 = *(ptr_u *)&local_1c8[16];
            v389 = 0;
            v390 = 0;
            v391 = 0;
            do {
                v392 = *(uint16_u *)(((char *)(v388)) + ((uint32_t)v389 & 0xfffffffe) + 6);
                if (v392 == 0xffff) goto continue_b157;
                v393 = (void *)a2->f0x0_64;
                v394 = (uint32_t)v392 << 4;
                v395 = v_fsub32x4(*(uint128_t *)(((char *)(v393)) + v394), *(uint128_u *)(((char *)(v393)) + v390));
                v396 = v_shuffle32x4(v_fmul32x4(v395, v395), 0, 0, 1, 2, 7);
                v397 = v_fadd32x4(v_shuffle32x4(v396, v396, 0, 2, 4, 6), v_shuffle32x4(v396, v396, 1, 3, 5, 7));
                v398 = v_fadd32x4(v_shuffle32x4(v397, v397, 0, 2, 4, 6), v_shuffle32x4(v397, v397, 1, 3, 5, 7));
                v399 = rsqrtps(v398);
                v400 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v398) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v399, v399), v398), u128(0x3f0000003f000000, 0x3f0000003f000000)), v399, v399), v398));
                if (!(0.0f >= v400)) {
                    v401 = v_fsub32x4(*(uint128_t *)(v5 + v394), *(uint128_u *)(v5 + v390));
                    v402 = v_shuffle32x4(v_fmul32x4(v401, v401), 0, 0, 1, 2, 7);
                    v403 = v_fadd32x4(v_shuffle32x4(v402, v402, 0, 2, 4, 6), v_shuffle32x4(v402, v402, 1, 3, 5, 7));
                    v404 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v403, v403, 0, 2, 4, 6), v_shuffle32x4(v403, v403, 1, 3, 5, 7)));
                    v405 = as_f32(rsqrtss(as_u32(v404)));
                    v391 = insert128(v391, as_u32(f32_max_x86(as_f32((uint32_t)v391), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v404) & as_u32(f32_fma(f32_fma(-0.5f, v405 * v405 * v404, 0.5f), v405, v405) * v404)) / v400)), 0, 32);
                }
            continue_b157:
                v389 = v389 + 22;
                v390 = v390 + 16;
            } while ((uint64_t)v387 * 22 != v389);
            if (as_f32((uint32_t)v391) > 0.0f) {
                v406 = (struct s_1453fc570_37 *)v19->f0x0_64;
                sub_14086a730(((void *)(v406->f0x230_64)), ((void *)(*(uint64_u *)(v406->f0x2f8_64 + 8))), v19->f0xd0_32, v391);
            }
        }
    }
    sub_144e2aa90(local_1a0);
    sub_144e3f350(((struct s_140034e90_1 *)(local_208)));
    return;
}

void sub_1453fe4b0(struct s_1453fe4b0_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    v256_t v4;

    v1 = a1->f0x1d0_32;
    if ((int32_t)a3 >= v1) {
        v2 = ((char *)((void *)a1)) + 416;
        a3 = (uint32_t)a3 - v1;
    } else {
        v2 = (void *)(a1->f0x18_64 + 48);
    }
    v3 = *(uint64_u *)v2 + ((int64_t)(int32_t)a3 << 6);
    v4 = *(v256_u *)v3;
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(v3 + 32);
    *(v256_u *)a2 = v4;
    return;
}
