#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14140f430.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/14001c6c0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400f5540.h"
#include "unsorted/1403cb700.h"
#include "unsorted/1403d0150.h"
#include "unsorted/14067a8d0.h"
#include "unsorted/14067a900.h"
#include "unsorted/1406d8c00.h"
#include "unsorted/1408b3450.h"
#include "unsorted/140901c60.h"
#include "unsorted/140f25170.h"
#include "unsorted/1413dba70.h"
#include "unsorted/14176b0c0.h"
#include "unsorted/141dc4280.h"
#include "unsorted/142004b90.h"
#include "unsorted/142004e10.h"
#include "unsorted/142005050.h"
#include "unsorted/1431e0740.h"
#include "unsorted/1431e09c0.h"
#include "unsorted/1431e0a50.h"
#include "unsorted/1431e0c40.h"
#include "unsorted/1431e0cd0.h"
#include "unsorted/143625c20.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e2f4f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/144fbd980.h"
#include "unsorted/145243d50.h"
#include "unsorted/145243df0.h"
#include "unsorted/145244060.h"
#include "unsorted/1453454b0.h"
#include "unsorted/1453457a0.h"
#include "unsorted/145345e70.h"

void class_1463d6d70::vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    this->vf0(a2, a3, a4); return;
}

uint128_t class_1463d6d70::vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    uint64_t r15;
    float v1, v16, v20, v21, v22, v24, v26, v34, v35, v37, v39, v40, v42, v48, v51, v52, v53, v54, v55,
        v56, v57, v61, v64, v65, v66, v67, v68, v70, v71, v105, v107, v108, v110, v119, v120, v121, v122,
        v126, v127, v128, v130, v131, v132, v133, v135, v136, v137, v138, v139, v144, v149, v150, v152,
        v154, v177, v178, v180, v182, v185, v186, v187, v189, v190, v191, v192, v193, v194, v195, v197,
        v199, v200, v201, v203, v207, v208, v210, v213, v217, v223, v224, v226, v230, v237, v238, v239,
        v240, v242, v244, v246, v250, v254, v256, v259, v260, v261, v262, v264, v266, v267, v268, v269,
        v270, v271, v272, v273, v274, v278, v280, v281, v284, v318, v320, v321, v322, v324, v328, v329,
        v330, v331, v332, v333, v336, v337, v338, v339, v340, v341, v342, v344, v345, v346, v349, v351,
        v353, v354, v355, v356, v358, v361, v362, v365, v382, v383, v385, v390, v396, v397, v408, v414,
        v415, v416, v417, v419, v420, v421, v422, v423, v429, v431, v433, v434;
    uint128_t v2, v10, v11, v18, v19, v23, v27, v31, v36, v43, v45, v49, v58, v59, v60, v63, v69, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v106, v109, v111, v113, v114,
        v115, v116, v117, v123, v124, v125, v140, v142, v143, v146, v147, v148, v153, v155, v157, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175,
        v176, v179, v181, v184, v196, v198, v202, v204, v205, v206, v209, v211, v212, v214, v216, v218,
        v219, v220, v221, v222, v225, v227, v228, v229, v231, v232, v233, v234, v235, v236, v241, v243,
        v247, v248, v249, v251, v258, v263, v265, v276, v277, v282, v283, v285, v286, v287, v288, v289,
        v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305,
        v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v319, v323, v325, v326,
        v327, v334, v343, v347, v348, v350, v352, v357, v360, v363, v364, v366, v367, v368, v369, v370,
        v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v384, v386, v387, v388, v389,
        v392, v393, v394, v395, v398, v399, v402, v404, v410, v412, v413, v418, v428, v430, v435;
    uint32_t v3, v6, v9, v12, v17, v28, v30, v41, v46, v50, v151, v158, v183, v188, v215, v253, v275,
        v335, v401, v403, v405, v406, v426;
    struct s_14140f440_32 *v4;
    uint64_t v5, v13, v32, v400, v427;
    struct s_14140f440_33 *v7;
    struct s_14140f440_34 *v8;
    uint8_t v14, v145, v252, v257, v432;
    struct s_14140f440_35 *v15;
    void *v25, *v92, *v255, *v279, *v359;
    struct s_14140f440_37 *v29;
    struct s_140066b50_0 *v33;
    bool v38, v47, v134, v156, v245, v409;
    struct s_14140f440_38 *v44;
    struct s_14140f440_39 *v62;
    struct s_1403cc930_0 *v112;
    struct s_14140f440_41 *v118;
    struct s_14140f440_43 *v129;
    struct s_1431e0a50_0 *v141;
    struct s_14140f440_44 *v391;
    struct s_14140f440_45 *v407;
    struct s_14140f440_36 *v411;
    struct s_14140f440_40 *v424;
    struct s_14140f440_46 *v425;
    uint32_t local_35c;
    uint8_t local_358[120];
    uint32_t local_2e0;
    uint8_t local_2dc[36];
    uint8_t local_2b8[96];
    uint8_t local_258[16];
    uint8_t local_248[25];
    uint8_t local_228[25];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[200];

    if (this->f0x3e_8 == 1) {
        sub_141dc4280(this, a3, a4);
    }
    v1 = f32_max_x86(as_f32((uint32_t)a2), 1e-6f);
    v2 = insert128(a2, as_u32(v1), 0, 32);
    v3 = a3->f0x9c_32;
    v4 = (struct s_14140f440_32 *)sub_144d9f7c0(v3);
    if ((uint8_t)sub_1403cc930(((struct s_1403cc930_0 *)(v4->f0x2688_64))) == 0) {
        v5 = this->f0x10_64;
        v6 = this->f0x1c_32;
        *(ptr_u *)&local_358[48] = a3;
        *(uint64_u *)&local_358[56] = ((uint64_u)(sub_145243f40(((void *)(v5)), v6)));
        v7 = (struct s_14140f440_33 *)sub_14067a8d0(v5, v6);
        v8 = (struct s_14140f440_34 *)sub_144ecfea0(v4);
        v9 = v8->f0x10_32;
        local_1e8 = *(uint128_t *)v8;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1e8, v9, 1,   &v10);
        *(uint32_u *)&local_228[16] = 0;
        *(uint128_t *)local_228 = 0;
        if (this->f0x90_8 == 0) {
            sub_1403cd450(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_1b8)), a2, a4, ((uint64_t)(v4)));
            v11 = *(uint64_u *)&local_1b8[16];
            v12 = (r15 & 0xffffffffffffff00) | *(uint8_t *)&local_1b8[24];
            *(uint128_t *)local_228 = *(uint128_t *)local_1b8;
            sub_145345e70(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_1b8)), v4, a4, v1, 0, 0);
            v13 = *(uint64_u *)&local_1b8[16];
            v14 = *(uint8_t *)&local_1b8[24];
            v15 = ((struct s_140001440_32 *)(*(ptr_u *)&local_358[48]));
            *(uint128_t *)local_248 = *(uint128_t *)local_1b8;
            v16 = as_f32((uint32_t)sub_1403cdc30(v10, v2, a4, v15->f0x9c_32));
            v17 = v15->f0x9c_32;
        } else {
            *(uint128_t *)local_1b8 = 0;
            *(uint64_u *)&local_1b8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_1b8[24] = 2;
            sub_144e2d0f0(local_1b8, v10);
            v18 = *(uint128_t *)local_1b8;
            v13 = *(uint64_u *)&local_1b8[16];
            v12 = (r15 & 0xffffffffffffff00) | *(uint8_t *)&local_1b8[24];
            *(uint128_t *)local_228 = v18;
            *(uint128_t *)local_248 = v18;
            v14 = v12;
            v11 = v13;
            v17 = v3;
            v16 = as_f32((uint32_t)v10);
        }
        *(uint64_u *)&local_248[16] = v13;
        *(uint8_t *)&local_248[24] = v14;
        *(uint64_u *)&local_228[16] = v11;
        *(uint8_t *)&local_228[24] = v12;
        *(uint128_t *)&local_358[96] = a4->f0x78_32;
        sub_144fbe900(this, local_2b8);
        *(uint32_u *)&local_358[4] = a4->f0x20_32;
        local_1f8 = *(uint128_t *)local_228;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1f8, v11, 1,   &v19);
        v20 = as_f32((uint32_t)v19) + as_f32((uint32_t)sub_1403ccc90(v17));
        *(float_u *)&local_358[80] = v20;
        v21 = v20 - v16;
        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v23 = fmodf(v22 + v21, 6.2831855f);
        v24 = as_f32((uint32_t)v23) - v22;
        sub_144fb81a0(((struct s_140030e40_0 *)(local_228)), &local_1c8, 1);
        *(uint128_t *)(((char *)((void *)a4)) + 256) = local_1c8;
        v25 = (void *)a4->f0x1a0_64;
        v26 = *(float_u *)(this->f0x10_64 + ((uint64_t)((uint32_t)this->f0x3c_8 ^ 1) << 2) + 2932);
        if (v25 == NULL) {
            v27 = 0x3f800000;
            v28 = 0x3f800000;
        } else {
            sub_144e2f4f0(local_1b8, v25, this->f0x1c_32);
            v27 = *(uint32_u *)&local_1b8[192];
            v28 = *(uint32_u *)&local_1b8[196];
        }
        v29 = ((struct s_140001440_32 *)(*(ptr_u *)&local_358[48]));
        v30 = v29->f0x9c_32;
        v31 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
        if ((uint8_t)sub_144da28f0(v30) != 0) {
            v32 = sub_144e6ea40(v30);
            if (v32 != 0) {
                v33 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v32)));
                if ((uint8_t)sub_140066b50(v33, 0x7d80d01c) == 0) {
                    v29 = ((struct s_140001440_32 *)(*(ptr_u *)&local_358[48]));
                } else {
                    if ((uint8_t)sub_140066b50(v33, 0xc40dc6b5) != 0) {
                        v34 = 0.4f;
                    } else {
                        v34 = 0.8f;
                    }
                    v27 = insert128(v27, as_u32(as_f32((uint32_t)v27) * v34), 0, 32);
                    v29 = ((struct s_140001440_32 *)(*(ptr_u *)&local_358[48]));
                }
            }
        }
        v35 = this->f0xb0_f32;
        *(uint32_u *)&local_358[116] = v28;
        if (!(as_f32((uint32_t)v27) > v35)) {
            if (!(v35 > as_f32((uint32_t)v27))) {
                v36 = (uint128_t)as_u32(v35);
                goto L_b23;
            }
            v37 = v35 - v1;
            v36 = (uint128_t)as_u32(v37);
            v38 = !(as_f32((uint32_t)v27) > v37);
        } else {
            v39 = v35 + v1;
            v36 = (uint128_t)as_u32(v39);
            v38 = !(v39 > as_f32((uint32_t)v27));
        }
        this->f0xb0_32 = v36;
        if (!v38) {
            this->f0xb0_32 = v27;
            v36 = v27;
        }
    L_b23:
        v40 = 1.0f / v26;
        v41 = this->f0x1c_32 - 1;
        v42 = 1.0f / as_f32((uint32_t)v36);
        v43 = sub_1453454b0(((struct s_140030e40_0 *)(local_248)), v29->f0x9c_32, 2, v41 < 5 ? v41 : 5);
        v44 = ((struct s_1406d8c00_0 *)(*(ptr_u *)&local_358[56]));
        v45 = sub_142004b90(v43, insert128(0x3f800000, as_u32(v42 * v44->f0x44_f32), 0, 32), insert128(0x3f800000, as_u32(v42 * v44->f0x40_f32), 0, 32), insert128(0x3f800000, as_u32(v42 * v44->f0x48_f32), 0, 32), v29->f0x9c_32);
        v46 = f32_to_i64_trunc(f32_round_floor(v26 * v1));
        v47 = v46 == 0;
        if (v47) {
            v48 = 0.0f;
            v49 = 0;
        } else {
            v48 = 0.0f;
            v49 = 0;
            v50 = v46;
            do {
                v51 = v40 / (as_f32((uint32_t)v45) - v48);
                if (v51 > 1.0f) {
                    v49 = v31;
                    goto continue_b29;
                }
                if (f32_max_x86(0.0f, v51) > 0.0f) {
                    v52 = 1.0f / f32_fma(v51 * v51, 0.5f, v51 + 1.0f);
                    v49 = insert128(v49, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v52 < 0.0f) & as_u32(f32_min_x86(1.0f, v52))), as_f32((uint32_t)v49) - as_f32((uint32_t)v31), as_f32((uint32_t)v31))), 0, 32);
                }
            continue_b29:
                v48 = v40 + v48;
                v50 = v50 - 1;
            } while (v50 != 0);
        }
        v53 = v1 - v48;
        if (!(v53 > 0.0f)) {
            v31 = v49;
        } else {
            v54 = v53 / (as_f32((uint32_t)v45) - v1);
            if (!(v54 > 1.0f)) {
                if (!(f32_max_x86(0.0f, v54) > 0.0f)) {
                    v31 = v49;
                } else {
                    v55 = 1.0f / f32_fma(v54 * v54, 0.5f, v54 + 1.0f);
                    v31 = insert128(v31, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v55 < 0.0f) & as_u32(f32_min_x86(1.0f, v55))), as_f32((uint32_t)v49) - as_f32((uint32_t)v31), as_f32((uint32_t)v31))), 0, 32);
                }
            }
        }
        v56 = as_f32((uint32_t)v31) / v1;
        v57 = as_f32((uint32_t)v36) * v7->f0x20_f32;
        v58 = insert128(v36, as_u32(v57), 0, 32);
        if (this->f0x3e_8 != 1) {
            v59 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
            v60 = a4->f0x88_32;
        } else {
            v61 = a4->f0x88_f32;
            v59 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
            v60 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v61 < as_f32((uint32_t)v59)), v59, insert128(v36, as_u32(f32_min_x86(v57, v61)), 0, 32));
        }
        v62 = ((struct s_14001c6c0_32 *)(*(ptr_u *)&local_358[56]));
        *(uint32_u *)&local_358[12] = v36;
        *(float_u *)&local_2dc[4] = v42;
        v63 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v56 < as_f32((uint32_t)v59)), 0, 32), v59, insert128(v36, as_u32(f32_min_x86(v57, v56)), 0, 32));
        v64 = as_f32((uint32_t)v36) * v62->f0x30_f32;
        *(float_u *)&local_358[8] = v64;
        if (!(as_f32((uint32_t)v63) > as_f32((uint32_t)v60))) {
            if (as_f32((uint32_t)v60) > as_f32((uint32_t)v63)) {
                v65 = f32_fma(-v64, v1, as_f32((uint32_t)v60));
                if (!(as_f32((uint32_t)v63) > v65)) {
                    v60 = insert128(v60, as_u32(v65), 0, 32);
                } else {
                    v60 = v63;
                }
            }
        } else {
            v66 = f32_fma(v64, v1, as_f32((uint32_t)v60));
            if (v66 > as_f32((uint32_t)v63)) {
                v60 = v63;
            } else {
                v60 = insert128(v60, as_u32(v66), 0, 32);
            }
        }
        *(uint128_t *)&local_358[16] = v2;
        *(uint128_t *)&local_358[64] = v60;
        *(float_u *)&local_2dc[20] = v16;
        *(uint128_t *)(((char *)((void *)a4)) + 128) = v_shuffle32x4(v63, v60, -1, -1, 4, -1);
        v67 = f32_fma(as_f32((uint32_t)v60), v1, v16);
        local_35c = as_u32(f32_max_x86(as_f32((uint32_t)v60 ^ 0x80000000), as_f32((uint32_t)v60)));
        v68 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v67), 0x40490fdb, 0xc0490fdb));
        v69 = fmodf(v68 + v67, 6.2831855f);
        v70 = as_f32((uint32_t)v69) - v68;
        *(uint64_u *)&local_358[32] = 0x8000000080000000;
        *(uint64_u *)&local_358[40] = 0x8000000080000000;
        v71 = as_f32((uint32_t)v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v70 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v69, as_u32(v70), 0, 32)));
        v72 = (uint128_t)as_u32(v71 * 0.63661975f);
        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        v74 = v_fadd32x4(v73, (v73 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v75 = v_ftosi_rtz32x4(v74);
        v76 = v_sitof32x4(v75);
        v77 = v_fmuladd32x4(v76, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v76, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v71), (uint128_t)as_u32(v71), 0, 0, 0, 0)));
        v78 = v_fmul32x4(v77, v77);
        v79 = v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v80 = v75 & u128(0x100000001, 0x100000001);
        v81 = v_fmuladd32x4(v_fmul32x4(v77, v78), v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v77);
        v82 = v_select32x4(v_eq32x4(v80, 0), v81, v79);
        v83 = v_select32x4(v_sub32x4(0, v80), v81, v79);
        v84 = v_fmul32x4(v_select32x4(v_eq32x4(v75 & u128(0x200000002, 0x200000002), 0), v82, v82 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v85 = v_select32x4(v_eq32x4(v_sub32x4(v75, v_eq32x4(v74, v74)) & u128(0x200000002, 0x200000002), 0), v83, v83 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint64_u *)&local_2b8[64] = 0x3f80000000000000;
        *(uint64_u *)&local_2b8[72] = 0x3f80000000000000;
        v86 = v_fmul32x4(v_shuffle32x4(v85, v85, 1, 0, 7, 7), 0x3f800000);
        v87 = v_fsub32x4(v86, v84);
        *(uint64_u *)&local_2b8[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_2b8[56] = 0x3f8000003f800000;
        v88 = v_shuffle32x4(v87, v_fadd32x4(v84, v86), 0, 4, 1, 5);
        v89 = v_shuffle32x4(v88, v87, 5, 1, -1, 3);
        v90 = v_fmul32x4(v89, v89);
        v91 = v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v_shuffle32x4(v88, v88, 2, 1, 6, 5));
        v92 = ((char *)((void *)a4)) + 48;
        *(uint128_t *)v92 = v89;
        v93 = (uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v94 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v93, v93, 0, 0, 0, 0));
        v95 = rsqrtps(v94);
        v96 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v97 = v96 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v98 = v_fmul32x4(v96, v96);
        v99 = v_fmuladd32x4(v_fmul32x4(v98, v98), v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v100 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v97);
        v101 = rsqrtps(v100);
        v102 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v100) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v100);
        v103 = v_select32x4(v96, v_fmuladd32x4(v_fneg32x4(v99), v102, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v102, v99));
        *(uint64_u *)&local_2b8[16] = 0x3f800000;
        *(uint64_u *)&local_2b8[24] = 0;
        v104 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7), 0x3f800000)));
        v105 = *(float_u *)&local_358[4];
        v106 = v_select32x4(v_shuffle64x2(v104, v104, 1, 3), v103, v103 ^ u128(0x8000000080000000, 0x8000000080000000));
        v107 = as_f32((uint32_t)v106) - v105;
        v108 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v107), 0x40490fdb, 0xc0490fdb));
        v109 = fmodf(v108 + v107, 6.2831855f);
        v110 = as_f32((uint32_t)v109) - v108;
        v111 = insert128(v109, as_u32(v110), 0, 32);
        v112 = (struct s_1403cc930_0 *)v4->f0x2688_64;
        *(uint64_u *)&local_2b8[32] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_2b8[40] = 0x7fffffff7fffffff;
        v113 = v_select32x4(insert128(v109, (uint32_t)-(int32_t)!(v110 <= -3.1415927f), 0, 32), v111 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x40490fdb);
        if ((uint8_t)sub_143625c20(v112) == 0) {
            v114 = *(uint128_t *)&local_358[16];
            v115 = *(uint128_t *)&local_358[64];
            if (this->f0x3e_8 != 1) {
                v116 = *(uint32_u *)&local_358[80];
                v117 = local_35c;
            } else {
                if (a4->f0x194_8 == 1) {
                    v118 = ((struct s_14140f440_41 *)(*(ptr_u *)(this->f0x30_64 + 1720)));
                    if (v118 == NULL) {
                        v116 = *(uint32_u *)&local_358[80];
                        v117 = local_35c;
                        goto L_b55;
                    }
                    if (v118->f0x30_32 != 512) {
                        v116 = *(uint32_u *)&local_358[80];
                        v117 = local_35c;
                        goto L_b55;
                    }
                    if (v118->f0x172_8 != 1) {
                        v116 = *(uint32_u *)&local_358[80];
                        v117 = local_35c;
                        goto L_b55;
                    }
                }
                if ((uint8_t)sub_1431e09c0(v106, v105) == 0) {
                    v116 = *(uint32_u *)&local_358[80];
                    v117 = local_35c;
                } else {
                    v117 = local_35c;
                    v116 = *(uint32_u *)&local_358[80];
                    if (!(1.22173f > as_f32((uint32_t)v113))) {
                        sub_1431e0740(this, a4, v105);
                    } else {
                        sub_14067a900(this, v115, v7->f0x14_32, v7->f0x1c_32);
                        v119 = *(float_u *)&local_358[12];
                        v120 = *(float_u *)(*(uint64_u *)&local_358[56] + 44);
                        v121 = v120 * v119;
                        v122 = f32_fma(-v119, v120, -0.0f);
                        v123 = *(uint128_t *)&local_358[96];
                        v124 = v_shuffle32x4((uint128_t)as_u32(v122), (uint128_t)as_u32(v122), 0, 0, 0, 0);
                        *(uint128_t *)&local_358[96] = v_select32x4(insert128(v123, (uint32_t)-(int32_t)(as_f32((uint32_t)v123) < v122), 0, 32), v124, (uint128_t)as_u32(f32_min_x86(v121, as_f32((uint32_t)v123))));
                        v125 = *(uint128_t *)local_2b8;
                        *(uint64_u *)local_2b8 = v_select32x4(v_fcmp_olt32x4(v125, v124), v124, v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v121), (uint128_t)as_u32(v121), 0, 0, 0, 0), v125));
                        v126 = *(float_u *)&local_2b8[8];
                        *(uint32_u *)&local_2b8[8] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v126 < v122), v124, (uint128_t)as_u32(f32_min_x86(v121, v126)));
                    }
                }
            }
        } else {
            sub_1431e0740(this, a4, v105);
            v115 = *(uint128_t *)&local_358[64];
            v114 = *(uint128_t *)&local_358[16];
            v116 = *(uint32_u *)&local_358[80];
            v117 = local_35c;
        }
    L_b55:
        sub_142004e10(this, v116, v4, v29->f0x9c_32);
        v127 = v7->f0x1c_f32;
        this->f0xa0_f32 = v127;
        if (!(as_f32((uint32_t)v117) > v7->f0x8_f32)) {
            v128 = this->f0x94_f32;
            v129 = ((struct s_140068c00_35 *)(*(ptr_u *)&local_358[56]));
            if (v128 > 0.0f) {
                v128 = f32_max_x86(v128 - as_f32((uint32_t)v114), 0.0f);
                this->f0x94_f32 = v128;
                this->f0x9c_32 = v7->f0x14_32;
            } else {
                v130 = this->f0x9c_f32 - as_f32((uint32_t)v114);
                this->f0x9c_f32 = f32_max_x86(v130, 0.0f);
                if (!(v130 > 0.0f) && !(this->f0x60_f32 > 0.0f) && !(this->f0x6c_f32 > 0.0f)) {
                    this->f0x98_32 = 0;
                }
            }
        } else {
            v129 = ((struct s_140068c00_35 *)(*(ptr_u *)&local_358[56]));
            v131 = as_f32((uint32_t)v_select32x4(insert128(v115, (uint32_t)-(int32_t)(as_f32((uint32_t)v115) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v115, (uint32_t)-(int32_t)(as_f32((uint32_t)v115) == 0.0f), 0, 32) & 0x3f800000));
            v132 = this->f0x98_f32;
            this->f0x98_f32 = v131;
            if (v131 != v132) {
                v128 = v7->f0x0_f32;
            } else {
                if (as_f32((uint32_t)v117) > v7->f0xc_f32) {
                    v133 = v7->f0x4_f32 * v7->f0x0_f32;
                    v128 = this->f0x94_f32;
                    if (!(0.0f > v128)) {
                        if (!(v128 > 0.0f)) {
                            this->f0x9c_32 = v7->f0x14_32;
                            goto L_b71;
                        }
                        v128 = f32_fma(-as_f32((uint32_t)v114), v133, v128);
                        v134 = !(0.0f > v128);
                    } else {
                        v128 = f32_fma(as_f32((uint32_t)v114), v133, v128);
                        v134 = !(v128 > 0.0f);
                    }
                    this->f0x94_f32 = v128;
                    if (v134) {
                        this->f0x9c_32 = v7->f0x14_32;
                        goto L_b71;
                    }
                    this->f0x94_32 = 0;
                    v128 = 0.0f;
                    this->f0x9c_32 = v7->f0x14_32;
                    goto L_b71;
                }
                v135 = this->f0x94_f32;
                v128 = f32_max_x86(v135 - as_f32((uint32_t)v114), 0.0f);
            }
            this->f0x94_f32 = v128;
            this->f0x9c_32 = v7->f0x14_32;
        }
    L_b71:
        v136 = v7->f0x0_f32;
        this->f0x50_32 = v7->f0x2c_32;
        this->f0x54_f32 = f32_max_x86(0.0f, v7->f0x30_f32);
        if (((uint8_t)((uint32_t)v_fcmp_ugt32x4(v111, 0xc0490fdb) & (uint32_t)v_fcmp_olt32x4(v111, 0)) & 1) != 0) {
            v137 = as_f32((uint32_t)v113);
            v138 = v127;
        } else {
            v137 = v127;
            v138 = as_f32((uint32_t)v113);
        }
        if (as_f32((uint32_t)-(int32_t)(0.0f < v136) & as_u32(v128 / v136)) >= v7->f0x10_f32) {
            v139 = this->f0x98_f32;
            v140 = (uint128_t)as_u32(v139 * v127 * v7->f0x28_f32);
            this->f0x48_64 = v_fmuladd32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_shuffle32x4(insert128(v114, as_u32(as_f32((uint32_t)v114) * as_f32((uint32_t)v114) * 0.5f), 0, 32), v114, 0, 4, 2, 3), (uint128_t)this->f0x48_64);
            if (v139 != 1.0f) {
                sub_1431e0a50(((struct s_14001b8c0_0 *)(((char *)((void *)this)) + 96)), v114, as_f32((uint32_t)v117) / as_f32((uint32_t)v114), v127, v137);
                v141 = ((struct s_14001b8c0_0 *)(((char *)((void *)this)) + 108));
                v142 = (uint128_t)v7->f0x18_32 ^ *(uint128_u *)&local_358[32];
                v143 = this->f0xa0_32;
            } else {
                sub_1431e0a50(((struct s_14001b8c0_0 *)(((char *)((void *)this)) + 96)), v114, (uint128_t)v7->f0x18_32 ^ *(uint128_u *)&local_358[32], v127, v137);
                v141 = ((struct s_14001b8c0_0 *)(((char *)((void *)this)) + 108));
                v142 = insert128(v117, as_u32(as_f32((uint32_t)v117) / as_f32((uint32_t)v114)), 0, 32);
                v143 = this->f0xa0_32;
            }
        } else {
            sub_1431e0a50(((struct s_14001b8c0_0 *)(((char *)((void *)this)) + 96)), v114, (uint128_t)v7->f0x18_32 ^ u128(0x8000000080000000, 0x8000000080000000), v127, v137);
            v141 = ((struct s_14001b8c0_0 *)(((char *)((void *)this)) + 108));
            v142 = (uint128_t)v7->f0x18_32 ^ u128(0x8000000080000000, 0x8000000080000000);
            v143 = this->f0xa0_32;
        }
        sub_1431e0a50(v141, v114, v142, v143, v138);
        v144 = *(float_u *)&local_2dc[4];
        v145 = this->f0xb8_8;
        if (v145 != 0) {
            v146 = 0x40490fdb;
            v147 = 0x40490fdb;
        } else {
            v146 = this->f0x60_32;
            v147 = this->f0x6c_32;
        }
        a4->f0x11c_32 = v146;
        a4->f0x120_32 = v147;
        v148 = *(uint128_t *)&local_358[32];
        if (as_f32((uint32_t)v117) > v7->f0x34_f32) {
            this->f0x58_32 = 0;
            this->f0x48_64 = 0;
        }
        v149 = v144 * v7->f0x24_f32;
        v150 = v105 - *(float_u *)&local_2dc[20];
        v151 = a4->f0x2d8_32;
        v152 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v150), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v153 = fmodf(v152 + v150, 6.2831855f);
        v154 = as_f32((uint32_t)v153) - v152;
        *(uint128_t *)&local_2dc[4] = v147;
        v155 = v_select32x4(insert128(v153, (uint32_t)-(int32_t)(v154 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v153, as_u32(v154), 0, 32));
        v156 = v151 == 3;
        if (v156) {
            v155 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v155)), v155, insert128(v155, as_u32(as_f32((uint32_t)v155) + 6.2831855f), 0, 32));
        } else if (v151 == 2) {
            v155 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v155)), insert128(v155, as_u32(as_f32((uint32_t)v155) + -6.2831855f), 0, 32), v155);
        } else if (v151 == 1) {
            v157 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v155)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v155 = insert128(v157, as_u32(as_f32((uint32_t)v157) + as_f32((uint32_t)v155)), 0, 32);
        }
        v158 = *(uint32_u *)&local_248[16];
        local_208 = *(uint128_t *)local_248;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_208, v158, 1,   &v159);
        v160 = *(uint128_t *)v92;
        v161 = v_fmul32x4(v160, v160);
        v162 = (uint32_t)v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
        v163 = v_fmul32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), *(uint128_u *)&local_2b8[48]);
        v164 = rsqrtps(v163);
        v165 = (uint64_t)v160;
        v166 = v_fmul32x4(v_shuffle64x2(v165, v165, 0, 0), *(uint128_u *)&local_2b8[64]);
        v167 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v164, v164), v163), u128(0x3f0000003f000000, 0x3f0000003f000000)), v164, v164), v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v168 = v167 & *(uint128_u *)&local_2b8[32];
        v169 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v168);
        v170 = v_fmul32x4(v167, v167);
        v171 = v_fmuladd32x4(v_fmul32x4(v170, v170), v_fmuladd32x4(v168, v_fmuladd32x4(v168, v_fmuladd32x4(v168, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v168, v_fmuladd32x4(v168, v_fmuladd32x4(v168, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v172 = rsqrtps(v169);
        v173 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v169) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v172, v172), v169), u128(0x3f0000003f000000, 0x3f0000003f000000)), v172, v172), v169);
        v174 = v_select32x4(v167, v_fmuladd32x4(v_fneg32x4(v171), v173, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v171, v173));
        v175 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v160, v160, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v160, v160, 2, 0, 5, 7), *(uint128_u *)&local_2b8[16])));
        v176 = v_select32x4(v_shuffle64x2(v175, v175, 1, 3), v174, v148 ^ v174);
        v177 = as_f32((uint32_t)v159) - as_f32((uint32_t)v176);
        *(uint128_t *)&local_2b8[80] = v176;
        v178 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v177), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v179 = fmodf(v178 + v177, 6.2831855f);
        v180 = as_f32((uint32_t)v179) - v178;
        v181 = v_select32x4(insert128(v179, (uint32_t)-(int32_t)(v180 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v179, as_u32(v180), 0, 32));
        if (v156) {
            v181 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v181)), v181, insert128(v181, as_u32(as_f32((uint32_t)v181) + 6.2831855f), 0, 32));
            v182 = as_f32((uint32_t)*(uint128_t *)&local_358[16]);
        } else {
            v183 = *(uint128_t *)&local_358[16];
            if (v151 == 2) {
                v181 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v181)), insert128(v181, as_u32(as_f32((uint32_t)v181) + -6.2831855f), 0, 32), v181);
                v182 = as_f32(v183);
            } else if (v151 == 1) {
                v184 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v181)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                v181 = insert128(v184, as_u32(as_f32((uint32_t)v184) + as_f32((uint32_t)v181)), 0, 32);
                v182 = as_f32(v183);
            } else {
                v182 = as_f32(v183);
            }
        }
        if (v47) {
            v185 = 0.0f;
            v186 = as_f32((uint32_t)v155);
        } else {
            v185 = 0.0f;
            v187 = as_f32((uint32_t)v155);
            v188 = v46;
            do {
                v189 = v40 / (v149 - v185);
                if (v189 > 1.0f) {
                    v187 = as_f32((uint32_t)v181);
                    goto continue_b97;
                }
                if (f32_max_x86(0.0f, v189) > 0.0f) {
                    v190 = 1.0f / f32_fma(v189 * v189, 0.5f, v189 + 1.0f);
                    v187 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v190 < 0.0f) & as_u32(f32_min_x86(1.0f, v190))), v187 - as_f32((uint32_t)v181), as_f32((uint32_t)v181));
                }
            continue_b97:
                v185 = v40 + v185;
                v188 = v188 - 1;
            } while (v188 != 0);
            v186 = v187;
        }
        v191 = v182 - v185;
        *(uint128_t *)&local_2dc[20] = v148 ^ *(uint128_u *)&local_2dc[4];
        if (v191 > 0.0f) {
            v192 = v191 / (v149 - v182);
            if (!(v192 > 1.0f)) {
                if (f32_max_x86(0.0f, v192) > 0.0f) {
                    v193 = 1.0f / f32_fma(v192 * v192, 0.5f, v192 + 1.0f);
                    v186 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v193 < 0.0f) & as_u32(f32_min_x86(1.0f, v193))), v186 - as_f32((uint32_t)v181), as_f32((uint32_t)v181));
                }
            } else {
                v186 = as_f32((uint32_t)v181);
            }
        }
        v194 = v186 - as_f32((uint32_t)v155);
        v195 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v194), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v196 = fmodf(v195 + v194, 6.2831855f);
        v197 = as_f32((uint32_t)v196) - v195;
        *(uint128_t *)&local_358[80] = v146;
        v198 = v_select32x4(insert128(v196, (uint32_t)-(int32_t)(v197 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v196, as_u32(v197), 0, 32));
        if (v156) {
            v199 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v198)), v198, insert128(v198, as_u32(as_f32((uint32_t)v198) + 6.2831855f), 0, 32)));
        } else if (v151 == 2) {
            v199 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v198)), insert128(v198, as_u32(as_f32((uint32_t)v198) + -6.2831855f), 0, 32), v198));
        } else if (v151 == 1) {
            v199 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v198)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v198);
        } else {
            v199 = as_f32((uint32_t)v198);
        }
        v200 = v199 + as_f32((uint32_t)v155);
        v201 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v200), 0x40490fdb, 0xc0490fdb));
        v202 = fmodf(v201 + v200, 6.2831855f);
        v203 = as_f32((uint32_t)v202) - v201;
        v204 = *(uint128_t *)&local_2dc[20];
        v205 = v_select32x4(insert128(v202, (uint32_t)-(int32_t)(v203 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v202, as_u32(v203), 0, 32));
        v206 = *(uint128_t *)&local_358[80];
        v207 = as_f32((uint32_t)v_select32x4(insert128(v205, (uint32_t)-(int32_t)(as_f32((uint32_t)v205) < as_f32((uint32_t)v204)), 0, 32), v204, insert128(v206, as_u32(f32_min_x86(as_f32((uint32_t)v206), as_f32((uint32_t)v205))), 0, 32))) - as_f32((uint32_t)v155);
        v208 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v207), 0x40490fdb, 0xc0490fdb));
        v209 = fmodf(v208 + v207, 6.2831855f);
        v210 = as_f32((uint32_t)v209) - v208;
        v211 = v_select32x4(insert128(v209, (uint32_t)-(int32_t)(v210 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v209, as_u32(v210), 0, 32));
        if (v156) {
            v212 = *(uint128_t *)&local_358[64];
            v211 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v211)), v211, insert128(v211, as_u32(as_f32((uint32_t)v211) + 6.2831855f), 0, 32));
            v213 = as_f32((uint32_t)*(uint128_t *)&local_358[16]);
            v214 = *(uint128_t *)&local_358[32];
        } else {
            v215 = *(uint128_t *)&local_358[16];
            v212 = *(uint128_t *)&local_358[64];
            if (v151 == 2) {
                v211 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v211)), insert128(v211, as_u32(as_f32((uint32_t)v211) + -6.2831855f), 0, 32), v211);
                v213 = as_f32(v215);
                v214 = *(uint128_t *)&local_358[32];
            } else {
                v214 = *(uint128_t *)&local_358[32];
                if (v151 == 1) {
                    v216 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v211)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                    v211 = insert128(v216, as_u32(as_f32((uint32_t)v216) + as_f32((uint32_t)v211)), 0, 32);
                    v213 = as_f32(v215);
                } else {
                    v213 = as_f32(v215);
                }
            }
        }
        v217 = as_f32((uint32_t)v211) / v213;
        v218 = sub_142005050(this, v129->f0x2c_32, v212, *(uint32_u *)&local_358[12]);
        v219 = v218 ^ v214;
        *(uint32_u *)local_358 = *(uint128_t *)&local_358[96];
        v220 = v_select32x4(insert128(v211, (uint32_t)-(int32_t)(v217 < as_f32((uint32_t)v219)), 0, 32), v219, insert128(v218, as_u32(f32_min_x86(as_f32((uint32_t)v218), v217)), 0, 32));
        if (v145 == 0) {
            v221 = *(uint128_t *)&local_2b8[80];
            *(float_u *)local_358 = as_f32((uint32_t)v212) + as_f32((uint32_t)v220);
            v222 = (uint128_t)as_u32(v105);
        } else {
            v223 = as_f32((uint32_t)*(uint128_t *)&local_2b8[80]) - v105;
            v224 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v223), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v225 = fmodf(v224 + v223, 6.2831855f);
            v226 = as_f32((uint32_t)v225) - v224;
            v227 = v_select32x4(insert128(v225, (uint32_t)-(int32_t)(v226 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v225, as_u32(v226), 0, 32));
            if (v156) {
                v228 = *(uint128_t *)&local_358[64];
                v229 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v227)), v227, insert128(v227, as_u32(as_f32((uint32_t)v227) + 6.2831855f), 0, 32));
                v230 = *(float_u *)&local_358[12];
                v231 = *(uint128_t *)&local_358[16];
            } else {
                v230 = *(float_u *)&local_358[12];
                if (v151 == 2) {
                    v228 = *(uint128_t *)&local_358[64];
                    v229 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v227)), insert128(v227, as_u32(as_f32((uint32_t)v227) + -6.2831855f), 0, 32), v227);
                    v231 = *(uint128_t *)&local_358[16];
                } else {
                    v231 = *(uint128_t *)&local_358[16];
                    v228 = *(uint128_t *)&local_358[64];
                    if (v151 == 1) {
                        v232 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v227)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                        v229 = insert128(v232, as_u32(as_f32((uint32_t)v232) + as_f32((uint32_t)v227)), 0, 32);
                    } else {
                        v229 = v227;
                    }
                }
            }
            v233 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v229))), (uint8_t)(0.0f > as_f32((uint32_t)v228)), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v229, v228, 0, 4, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            if (v156) {
                v227 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v227)), v227, insert128(v227, as_u32(as_f32((uint32_t)v227) + 6.2831855f), 0, 32));
            } else if (v151 == 2) {
                v227 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v227)), insert128(v227, as_u32(as_f32((uint32_t)v227) + -6.2831855f), 0, 32), v227);
            } else if (v151 == 1) {
                v234 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v227)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                v227 = insert128(v234, as_u32(as_f32((uint32_t)v234) + as_f32((uint32_t)v227)), 0, 32);
            }
            v235 = v_shuffle32x4(v233, v233, 1, 1, 3, 3);
            v236 = v_select32x4(insert128(v227, (uint32_t)-(int32_t)(as_f32((uint32_t)v227) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v227)) & 0x3f800000);
            v237 = as_f32((uint32_t)*(uint128_t *)&local_358[64]);
            if (v237 != 0.0f) {
                v238 = as_f32(local_35c) / *(float_u *)(g_14616c448 + ((uint64_t)((int32_t)this->f0x1c_32 > 3) << 2));
                v239 = as_f32((uint32_t)~(int32_t)-(int32_t)(v238 < 0.0f) & as_u32(f32_min_x86(1.0f, v238)));
            } else {
                v239 = 0.0f;
            }
            v240 = v230 * v7->f0x38_f32;
            v241 = v220 ^ u128(0x8000000080000000, 0x8000000080000000);
            v242 = f32_fma(f32_fma(-v239, f32_fma(-v230, v7->f0x3c_f32, v240), v240), as_f32((uint32_t)v236), *(float_u *)&local_358[64]);
            v243 = *(uint128_t *)&local_358[96];
            if (!(v242 > as_f32((uint32_t)v243))) {
                if (!(as_f32((uint32_t)v243) > v242)) goto L_b126;
                v244 = f32_fma(-*(float_u *)&local_358[8], as_f32((uint32_t)v231), *(float_u *)&local_358[96]);
                v243 = insert128(v231, as_u32(v244), 0, 32);
                v245 = !(v242 > v244);
            } else {
                v246 = f32_fma(as_f32((uint32_t)v231), *(float_u *)&local_358[8], as_f32((uint32_t)v243));
                v243 = insert128(v231, as_u32(v246), 0, 32);
                v245 = !(v246 > v242);
            }
            *(uint32_u *)local_358 = v243;
            if (!v245) {
                *(float_u *)local_358 = v242;
                v243 = insert128(v236, as_u32(v242), 0, 32);
            }
        L_b126:
            v247 = insert128(v227, as_u32(as_f32((uint32_t)v227) / as_f32((uint32_t)v231)), 0, 32);
            v248 = v_shuffle32x4(v247, v243, 0, 4, 2, 3);
            v249 = v_fmax_x86_32x4(v248 ^ *(uint128_u *)&local_358[32], v248);
            v250 = as_f32((uint32_t)v_shuffle32x4(v249, v249, 1, 1, 3, 3));
            v251 = v_select32x4(insert128(v249, (uint32_t)-(int32_t)!(as_f32((uint32_t)v249) < v250), 0, 32), v243, v247);
            v222 = *(uint32_u *)&local_358[4];
            v221 = *(uint128_t *)&local_2b8[80];
            v252 = (uint32_t)v_fcmp_uge32x4(0, v251) ^ (uint32_t)v_fcmp_olt32x4(0, v227);
            if (v250 > as_f32((uint32_t)v249) || (v252 & 1) == 0) {
                if ((v252 & 1) == 0) {
                    v253 = 0;
                } else {
                    v253 = v251;
                }
                *(uint32_u *)local_358 = v253;
            }
            sub_140907360(local_358, 0.0f, 150.0f);
            v213 = as_f32((uint32_t)v231);
            v220 = insert128(v241, as_u32(f32_max_x86(as_f32((uint32_t)v241), as_f32((uint32_t)v220)) * as_f32((uint32_t)v_select32x4(insert128(v233, (uint32_t)-(int32_t)(as_f32((uint32_t)v233) == as_f32((uint32_t)v235)), 0, 32), v235, v235 ^ u128(0x8000000080000000, 0x8000000080000000)))), 0, 32);
        }
        sub_140907360(local_358, 0.0f, 150.0f);
        sub_1408b3450(this, v221, v222, *(uint32_u *)local_358, v213, ((uint64_t)(local_358)));
        v254 = *(float_u *)local_358;
        v255 = ((char *)((void *)a4)) + 112;
        *(uint128_t *)v255 = v_shuffle32x4((uint128_t)as_u32(v254), (uint128_t)as_u32(v254), -1, -1, 4, -1);
        a4->f0x24_f32 = v254 * v213;
        v256 = *(float_u *)&local_2b8[8];
        v257 = this->f0xb8_8;
        if (v257 != 1) {
            v258 = *(uint128_t *)&local_358[96];
            if (!(as_f32((uint32_t)v220) > as_f32((uint32_t)v258))) {
                if (as_f32((uint32_t)v258) > as_f32((uint32_t)v220)) {
                    v259 = f32_fma(-v213, *(float_u *)&local_358[8], as_f32((uint32_t)v258));
                    if (!(as_f32((uint32_t)v220) > v259)) {
                        v258 = insert128(v258, as_u32(v259), 0, 32);
                    } else {
                        v258 = v220;
                    }
                }
            } else {
                v260 = f32_fma(v213, *(float_u *)&local_358[8], as_f32((uint32_t)v258));
                if (v260 > as_f32((uint32_t)v220)) {
                    v258 = v220;
                } else {
                    v258 = insert128(v258, as_u32(v260), 0, 32);
                }
            }
        } else {
            v261 = as_f32((uint32_t)v222) - as_f32((uint32_t)v221);
            v262 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v261), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v263 = fmodf(v262 + v261, 6.2831855f);
            v264 = as_f32((uint32_t)v263) - v262;
            v265 = v_select32x4(insert128(v263, (uint32_t)-(int32_t)(v264 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v263, as_u32(v264), 0, 32));
            if (v156) {
                v258 = *(uint128_t *)&local_358[64];
                v266 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v265)), v265, insert128(v265, as_u32(as_f32((uint32_t)v265) + 6.2831855f), 0, 32)));
                v213 = as_f32((uint32_t)*(uint128_t *)&local_358[16]);
            } else {
                v258 = *(uint128_t *)&local_358[64];
                if (v151 == 2) {
                    v266 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v265)), insert128(v265, as_u32(as_f32((uint32_t)v265) + -6.2831855f), 0, 32), v265));
                    v213 = as_f32((uint32_t)*(uint128_t *)&local_358[16]);
                } else {
                    v213 = as_f32((uint32_t)*(uint128_t *)&local_358[16]);
                    if (v151 == 1) {
                        v266 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v265)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v265);
                    } else {
                        v266 = as_f32((uint32_t)v265);
                    }
                }
            }
            if (v266 != 0.0f) {
                v267 = this->f0xa4_f32;
                if (v267 != 0.0f) {
                    v268 = v266 / v267;
                    if (!(0.0f > v268)) {
                        v269 = f32_min_x86(1.0f, v268);
                        if (v269 > 0.0f) {
                            v270 = f32_fma(v269, as_f32((uint32_t)v220) - as_f32((uint32_t)v258), as_f32((uint32_t)v258));
                            if (!(as_f32((uint32_t)v220) > as_f32((uint32_t)v258))) {
                                v258 = v_select32x4(insert128(v220, (uint32_t)-(int32_t)(v270 < as_f32((uint32_t)v220)), 0, 32), v220, insert128(v258, as_u32(f32_min_x86(as_f32((uint32_t)v258), v270)), 0, 32));
                            } else {
                                v258 = v_select32x4(insert128(v220, (uint32_t)-(int32_t)(v270 < as_f32((uint32_t)v258)), 0, 32), v258, insert128(v220, as_u32(f32_min_x86(as_f32((uint32_t)v220), v270)), 0, 32));
                            }
                        }
                    }
                }
            }
            if (!(as_f32((uint32_t)v258) > v256)) {
                if (!(v256 > as_f32((uint32_t)v258))) {
                    v258 = (uint128_t)as_u32(v256);
                } else {
                    v271 = f32_fma(-v213, *(float_u *)&local_358[8], v256);
                    if (!(as_f32((uint32_t)v258) > v271)) {
                        v258 = (uint128_t)as_u32(v271);
                    }
                }
            } else {
                v272 = f32_fma(v213, *(float_u *)&local_358[8], v256);
                if (!(v272 > as_f32((uint32_t)v258))) {
                    v258 = (uint128_t)as_u32(v272);
                }
            }
        }
        v273 = v213 / (*(float_u *)(this->f0x10_64 + 124) - v213);
        if (!(v273 > 1.0f)) {
            if (!(f32_max_x86(0.0f, v273) > 0.0f)) {
                v258 = (uint128_t)as_u32(v256);
            } else {
                v274 = 1.0f / f32_fma(v273 * v273, 0.5f, 1.0f + v273);
                v258 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v274 < 0.0f) & as_u32(f32_min_x86(1.0f, v274))), v256 - as_f32((uint32_t)v258), as_f32((uint32_t)v258)));
            }
        }
        v275 = this->f0xac_32;
        v276 = v_select32x4(insert128(v258, (uint32_t)-(int32_t)(as_f32((uint32_t)v258) < as_f32((uint32_t)v219)), 0, 32), v219, insert128(v218, as_u32(f32_min_x86(as_f32((uint32_t)v218), as_f32((uint32_t)v258))), 0, 32));
        if ((uint8_t)sub_1408b35b0(v275, v257) == 0) {
            v277 = v275;
        } else {
            v277 = sub_1431e0c40(v275, v257, v256, v276, 0x3f800000);
            v276 = v277;
        }
        v278 = *(float_u *)&local_358[4];
        v279 = ((char *)((void *)this)) + 128;
        *(uint128_t *)v279 = v_shuffle32x4(v277, v276, -1, -1, 4, -1);
        v280 = v278 + a4->f0x24_f32;
        if (v257 != 0) {
            v281 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v280), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v282 = fmodf(v280 + v281, 6.2831855f);
            v283 = *(uint128_t *)v92;
            v284 = as_f32((uint32_t)v282) - v281;
            v285 = v_fmul32x4(v283, v283);
            v286 = (uint32_t)v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
            v287 = v_fmul32x4(v_shuffle32x4(v286, v286, 0, 0, 0, 0), *(uint128_u *)&local_2b8[48]);
            v288 = rsqrtps(v287);
            v289 = (uint64_t)v283;
            v290 = v_fmul32x4(v_shuffle64x2(v289, v289, 0, 0), *(uint128_u *)&local_2b8[64]);
            v291 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v288, v288), v287), u128(0x3f0000003f000000, 0x3f0000003f000000)), v288, v288), v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v292 = v291 & *(uint128_u *)&local_2b8[32];
            v293 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v292);
            v294 = v_fmul32x4(v291, v291);
            v295 = v_fmuladd32x4(v_fmul32x4(v294, v294), v_fmuladd32x4(v292, v_fmuladd32x4(v292, v_fmuladd32x4(v292, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v292, v_fmuladd32x4(v292, v_fmuladd32x4(v292, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v296 = rsqrtps(v293);
            v297 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v293) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v296, v296), v293), u128(0x3f0000003f000000, 0x3f0000003f000000)), v296, v296), v293);
            v298 = v_select32x4(v291, v_fmuladd32x4(v_fneg32x4(v295), v297, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v295, v297));
            v299 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v283, v283, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v283, v283, 2, 0, 5, 7), *(uint128_u *)&local_2b8[16])));
            this->f0xb8_8 = (uint8_t)sub_1431e09c0(v_select32x4(v_shuffle64x2(v299, v299, 1, 3), v298, v298 ^ *(uint128_u *)&local_358[32]), v_select32x4(insert128(v282, (uint32_t)-(int32_t)(v284 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v282, as_u32(v284), 0, 32)));
        }
        v300 = *(uint128_t *)v92;
        v301 = v_fmul32x4(v300, v300);
        v302 = (uint32_t)v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
        v303 = v_fmul32x4(v_shuffle32x4(v302, v302, 0, 0, 0, 0), *(uint128_u *)&local_2b8[48]);
        v304 = rsqrtps(v303);
        v305 = (uint64_t)v300;
        v306 = v_fmul32x4(v_shuffle64x2(v305, v305, 0, 0), *(uint128_u *)&local_2b8[64]);
        v307 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v304, v304), v303), u128(0x3f0000003f000000, 0x3f0000003f000000)), v304, v304), v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v308 = v307 & *(uint128_u *)&local_2b8[32];
        v309 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v308);
        v310 = v_fmul32x4(v307, v307);
        v311 = v_fmuladd32x4(v_fmul32x4(v310, v310), v_fmuladd32x4(v308, v_fmuladd32x4(v308, v_fmuladd32x4(v308, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v308, v_fmuladd32x4(v308, v_fmuladd32x4(v308, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v312 = rsqrtps(v309);
        v313 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v309) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v312, v312), v309), u128(0x3f0000003f000000, 0x3f0000003f000000)), v312, v312), v309);
        v314 = *(uint128_t *)&local_358[32];
        v315 = v_select32x4(v307, v_fmuladd32x4(v_fneg32x4(v311), v313, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v311, v313));
        v316 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v300, v300, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v300, v300, 2, 0, 5, 7), *(uint128_u *)&local_2b8[16])));
        v317 = v_select32x4(v_shuffle64x2(v316, v316, 1, 3), v315, v314 ^ v315);
        v318 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v280), 0x40490fdb, 0xc0490fdb));
        v319 = fmodf(v318 + v280, 6.2831855f);
        v320 = as_f32((uint32_t)v319) - v318;
        *(uint128_t *)&local_358[96] = v317;
        v321 = as_f32((uint32_t)v_select32x4(insert128(v319, (uint32_t)-(int32_t)(v320 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v319, as_u32(v320), 0, 32))) - as_f32((uint32_t)v317);
        v322 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v321), 0x40490fdb, 0xc0490fdb));
        v323 = fmodf(v322 + v321, 6.2831855f);
        v324 = as_f32((uint32_t)v323) - v322;
        v325 = *(uint128_t *)&local_2dc[20];
        v326 = *(uint128_t *)&local_358[80];
        v327 = v_select32x4(insert128(v323, (uint32_t)-(int32_t)(v324 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v323, as_u32(v324), 0, 32));
        v328 = as_f32((uint32_t)*(uint128_t *)&local_358[16]);
        v329 = as_f32((uint32_t)v_select32x4(insert128(v327, (uint32_t)-(int32_t)(as_f32((uint32_t)v327) < as_f32((uint32_t)v325)), 0, 32), v325, insert128(v326, as_u32(f32_min_x86(as_f32((uint32_t)v326), as_f32((uint32_t)v327))), 0, 32))) - as_f32((uint32_t)v327);
        if (!(f32_max_x86(as_f32((uint32_t)v314 ^ as_u32(v329)), v329) > 1e-6f)) {
            v330 = *(float_u *)&local_358[4];
        } else {
            v331 = a4->f0x78_f32;
            v332 = v331 + v329 / v328;
            if (v47) {
                v333 = 0.0f;
                v334 = (uint128_t)as_u32(v331);
            } else {
                v333 = 0.0f;
                v334 = (uint128_t)as_u32(v331);
                v335 = v46;
                do {
                    v336 = v40 / (v149 - v333);
                    if (v336 > 1.0f) {
                        v334 = (uint128_t)as_u32(v332);
                        goto continue_b176;
                    }
                    if (f32_max_x86(0.0f, v336) > 0.0f) {
                        v337 = 1.0f / f32_fma(v336 * v336, 0.5f, v336 + 1.0f);
                        v334 = insert128(v334, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v337 < 0.0f) & as_u32(f32_min_x86(1.0f, v337))), as_f32((uint32_t)v334) - v332, v332)), 0, 32);
                    }
                continue_b176:
                    v333 = v40 + v333;
                    v335 = v335 - 1;
                } while (v335 != 0);
            }
            v338 = v328 - v333;
            if (!(v338 > 0.0f)) {
                v330 = *(float_u *)&local_358[4];
            } else {
                v330 = *(float_u *)&local_358[4];
                v339 = v338 / (v149 - v328);
                if (!(v339 > 1.0f)) {
                    if (f32_max_x86(0.0f, v339) > 0.0f) {
                        v340 = 1.0f / f32_fma(v339 * v339, 0.5f, v339 + 1.0f);
                        v334 = insert128(v334, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v340 < 0.0f) & as_u32(f32_min_x86(1.0f, v340))), as_f32((uint32_t)v334) - v332, v332)), 0, 32);
                    }
                } else {
                    v334 = (uint128_t)as_u32(v332);
                }
            }
            *(uint128_t *)v255 = v_shuffle32x4((uint128_t)as_u32(v332), v334, -1, -1, 4, -1);
            a4->f0x24_f32 = as_f32((uint32_t)v334) * v328;
        }
        sub_144fbe900(this, local_1b8);
        v341 = f32_fma(*(float_u *)&local_1b8[8], v328, v330);
        v342 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v341), 0x40490fdb, 0xc0490fdb));
        v343 = fmodf(v342 + v341, 6.2831855f);
        v344 = as_f32((uint32_t)v343) - v342;
        v345 = as_f32((uint32_t)v_select32x4(insert128(v343, (uint32_t)-(int32_t)(v344 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v343, as_u32(v344), 0, 32))) - *(float_u *)&local_358[96];
        v346 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v345), 0x40490fdb, 0xc0490fdb));
        v347 = fmodf(v346 + v345, 6.2831855f);
        v348 = *(uint128_t *)&local_2dc[20];
        v349 = as_f32((uint32_t)v347) - v346;
        v350 = v_select32x4(insert128(v347, (uint32_t)-(int32_t)(v349 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v347, as_u32(v349), 0, 32));
        v351 = as_f32((uint32_t)*(uint128_t *)&local_358[16]);
        v352 = v_select32x4(insert128(v350, (uint32_t)-(int32_t)(as_f32((uint32_t)v350) < as_f32((uint32_t)v348)), 0, 32), v348, insert128(v326, as_u32(f32_min_x86(as_f32((uint32_t)v326), as_f32((uint32_t)v350))), 0, 32));
        v353 = as_f32((uint32_t)v352) - as_f32((uint32_t)v350);
        if (f32_max_x86(as_f32(as_u32(v353) ^ (uint32_t)*(uint128_u *)&local_358[32]), v353) > 1e-6f) {
            sub_144fbe900(this, local_1b8);
            v354 = *(float_u *)&local_1b8[8];
            v355 = v351 / (*(float_u *)(this->f0x10_64 + 124) - v351);
            v356 = v354 + v353;
            if (!(v355 > 1.0f)) {
                if (!(f32_max_x86(0.0f, v355) > 0.0f)) {
                    v357 = (uint128_t)as_u32(v354);
                } else {
                    v358 = 1.0f / f32_fma(v355 * v355, 0.5f, v355 + 1.0f);
                    v357 = insert128(v352, as_u32(f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v358 < 0.0f) & as_u32(f32_min_x86(1.0f, v358))), v353, v356)), 0, 32);
                }
            } else {
                v357 = (uint128_t)as_u32(v356);
            }
            *(uint128_t *)v279 = v_shuffle32x4((uint128_t)as_u32(v356), v357, -1, -1, 4, -1);
        }
        v359 = ((char *)((void *)a4)) + 160;
        *(uint128_t *)local_258 = *(uint128_t *)v359;
        sub_1453457a0(((struct s_14001b8c0_0 *)(local_1b8)), v279, ((struct s_140105560_49 *)(local_258)), ((struct s_1406e8cd0_34 *)(v129)), v351, ((uint64_t)(a4)));
        *(uint128_t *)v359 = *(uint128_t *)local_1b8;
        sub_144fbe900(this, local_1b8);
        v360 = sub_1431e0c40(this->f0xac_32, this->f0xb8_8, a4->f0x78_32, *(uint32_u *)&local_1b8[8], 0x3f000000);
        v361 = f32_fma(v351, as_f32((uint32_t)v360), *(float_u *)&local_358[4]);
        v362 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v361), 0x40490fdb, 0xc0490fdb));
        v363 = fmodf(v362 + v361, 6.2831855f);
        v364 = *(uint128_t *)v92;
        v365 = as_f32((uint32_t)v363) - v362;
        v366 = v_fmul32x4(v364, v364);
        v367 = (uint64_t)v364;
        v368 = v_fmul32x4(v_shuffle64x2(v367, v367, 0, 0), *(uint128_u *)&local_2b8[64]);
        v369 = (uint32_t)v_fadd32x4(v_shuffle32x4(v366, v366, 0, 2, 4, 6), v_shuffle32x4(v366, v366, 1, 3, 5, 7));
        v370 = v_fmul32x4(v_shuffle32x4(v369, v369, 0, 0, 0, 0), *(uint128_u *)&local_2b8[48]);
        v371 = rsqrtps(v370);
        v372 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v371, v371), v370), u128(0x3f0000003f000000, 0x3f0000003f000000)), v371, v371), v_fadd32x4(v_shuffle32x4(v368, v368, 0, 2, 4, 6), v_shuffle32x4(v368, v368, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v373 = v372 & *(uint128_u *)&local_2b8[32];
        v374 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v373);
        v375 = v_fmul32x4(v372, v372);
        v376 = v_fmuladd32x4(v_fmul32x4(v375, v375), v_fmuladd32x4(v373, v_fmuladd32x4(v373, v_fmuladd32x4(v373, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v373, v_fmuladd32x4(v373, v_fmuladd32x4(v373, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v377 = rsqrtps(v374);
        v378 = *(uint128_t *)&local_358[32];
        v379 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v374) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v377, v377), v374), u128(0x3f0000003f000000, 0x3f0000003f000000)), v377, v377), v374);
        v380 = v_select32x4(v372, v_fmuladd32x4(v_fneg32x4(v376), v379, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v376, v379));
        v381 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v364, v364, 1, 2, 4, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v_shuffle32x4(v364, v364, 2, 0, 5, 7), *(uint128_u *)&local_2b8[16])));
        v382 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v381, v381, 1, 3), v380, v378 ^ v380)) - as_f32((uint32_t)v_select32x4(insert128(v363, (uint32_t)-(int32_t)(v365 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v363, as_u32(v365), 0, 32)));
        v383 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v382), 0x40490fdb, 0xc0490fdb));
        v384 = fmodf(v383 + v382, 6.2831855f);
        v385 = as_f32((uint32_t)v384) - v383;
        v386 = *(uint128_t *)&local_2dc[4];
        v387 = v_select32x4(insert128(v384, (uint32_t)-(int32_t)(v385 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v384, as_u32(v385), 0, 32));
        v388 = v378 ^ *(uint128_u *)&local_358[80];
        v389 = *(uint128_t *)&local_358[16];
        sub_1403cd260(a4, v_select32x4(insert128(v387, (uint32_t)-(int32_t)(as_f32((uint32_t)v387) < as_f32((uint32_t)v388)), 0, 32), v388, insert128(v386, as_u32(f32_min_x86(as_f32((uint32_t)v386), as_f32((uint32_t)v387))), 0, 32)), ((struct s_140060340_1 *)(v129)), v389, 0);
        v390 = a4->f0xb0_f32;
        v391 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_358[48]));
        ((struct class_1463d6590 *)(this))->sub_1403ccaa0(((struct s_140341340_1 *)(local_1b8)), v391, v4, 1, 0);
        *(uint32_u *)local_2dc = 0x3f800000;
        v392 = sub_144e2d5a0(((struct s_140341340_1 *)(local_1b8)), v391, local_258, 2, 0);
        local_1d8 = 0x3f80000000000000;
        sub_1413dd630(((void *)(a4->f0x1a0_64)), local_258, this->f0x1c_32, ((struct s_14001b8c0_0 *)(&local_1d8)), (uint32_t)v392, 0x3f800000);
        v393 = *(uint128_t *)local_258;
        v394 = v_shuffle32x4(v_fmul32x4(v393, v393), 0, 0, 1, 2, 7);
        v395 = v_fadd32x4(v_shuffle32x4(v394, v394, 0, 2, 4, 6), v_shuffle32x4(v394, v394, 1, 3, 5, 7));
        v396 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v395, v395, 0, 2, 4, 6), v_shuffle32x4(v395, v395, 1, 3, 5, 7)));
        v397 = as_f32(rsqrtss(as_u32(v396)));
        v398 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v396), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v397 * v397 * v396, -0.5f, 0.5f), v397, v397) * v396), 0, 32);
        local_2e0 = v398;
        if ((v4->f0x16e_8 & 8) != 0) {
            v399 = 0;
            v400 = this->f0x1c_32;
            v401 = 0x3f800000;
        } else {
            if (this->f0xb8_8 != 0) {
                v402 = *(uint128_t *)&local_358[64];
            } else {
                sub_144fbe900(this, local_258);
                v402 = *(uint32_u *)&local_258[8];
            }
            v403 = this->f0x1c_32 - 1;
            v404 = sub_145243d50(v4, v403 < 5 ? v403 : 5, v398, a4->f0x14c_32);
            v405 = this->f0x1c_32;
            ((float (*)(FD_ANYARGS))sub_1403ce5d0)(v391->f0x9c_32, v402, v405, this->f0x10_64, local_2dc, (uint32_t)v404,   &v399);
            v400 = v405;
            v401 = *(uint32_u *)local_2dc;
        }
        v406 = *(uint32_u *)local_1b8;
        v407 = ((struct s_1403cb710_37 *)(*(ptr_u *)&local_358[56]));
        sub_1403cd9c0(((struct s_1403cd9c0_0 *)(this->f0x30_64)), a4, v4, ((struct s_1403cd9c0_3 *)(v407)), (uint32_t)v400, v406, (uint32_t)v399, 1);
        ((struct class_1463d6590 *)(this))->sub_1403ce290(v4, &local_2e0, v399, v401);
        v408 = as_f32(local_2e0);
        v409 = v408 > v390;
        v410 = sub_1403ccbc0(v409, ((struct s_1403ccbc0_1 *)(v407)), a4->f0x124_32, a4->f0x154_32, *(uint64_u *)(this->f0x30_64 + 1720));
        v411 = (struct s_14140f440_36 *)this->f0x10_64;
        v412 = sub_1403ccd50(v4->f0x14d4_32, v411->f0xb4c_32, v411->f0xb50_32);
        v413 = ((struct class_1463d6590 *)(this))->sub_1403cdfc0(v391, (uint32_t)((v400 & 0xffffffffffffff00) | (uint8_t)v409));
        v414 = *(float_u *)&local_358[116];
        v415 = v414 * as_f32((uint32_t)v389) * as_f32((uint32_t)v413) * v407->f0x34_f32;
        if ((uint8_t)sub_1403cc960(((struct s_1403cc960_0 *)(v4->f0x1640_64)), ((struct s_14026bba0_0 *)(v4->f0x2688_64)), __noarg) != 0 || v407->f0x54_8 != 1) {
            v416 = as_f32((uint32_t)v410) / (as_f32((uint32_t)v412) * as_f32((uint32_t)v413) * v414);
            if (v47) {
                v417 = 0.0f;
                v418 = (uint128_t)as_u32(v390);
            } else {
                v417 = 0.0f;
                v418 = (uint128_t)as_u32(v390);
                do {
                    v419 = v40 / (v416 - v417);
                    if (v419 > 1.0f) {
                        v418 = (uint128_t)as_u32(v408);
                        goto continue_b209;
                    }
                    if (f32_max_x86(0.0f, v419) > 0.0f) {
                        v420 = 1.0f / f32_fma(v419 * v419, 0.5f, v419 + 1.0f);
                        v418 = insert128(v418, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v420 < 0.0f) & as_u32(f32_min_x86(1.0f, v420))), as_f32((uint32_t)v418) - v408, v408)), 0, 32);
                    }
                continue_b209:
                    v417 = v40 + v417;
                    v46 = v46 - 1;
                } while (v46 != 0);
            }
            v421 = as_f32((uint32_t)v389) - v417;
            if (v421 > 0.0f) {
                v422 = v421 / (v416 - as_f32((uint32_t)v389));
                if (!(v422 > 1.0f)) {
                    if (f32_max_x86(0.0f, v422) > 0.0f) {
                        v423 = 1.0f / f32_fma(v422 * v422, 0.5f, v422 + 1.0f);
                        v418 = insert128(v418, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v423 < 0.0f) & as_u32(f32_min_x86(1.0f, v423))), as_f32((uint32_t)v418) - v408, v408)), 0, 32);
                    }
                } else {
                    v418 = (uint128_t)as_u32(v408);
                }
            }
            this->f0x40_8 = 1;
        } else {
            if (this->f0x3e_8 == 1) {
                v424 = (struct s_14140f440_40 *)this->f0x30_64;
                v425 = (struct s_14140f440_46 *)v424->f0x7d0_64;
                if (((v425 != NULL) & ((v424->f0x7c8_64 != 0) & (v424->f0x7c0_64 != 0))) != 1 || v425->f0x30_32 != 4096) goto L_1414118e7;
            }
            if (this->f0x40_8 == 1) {
            L_1414118e7:
                a4->f0x318_f32 = v390;
                a4->f0x308_f32 = v390;
                a4->f0x30c_32 = 0;
                a4->f0x330_f32 = v390;
                a4->f0x320_f32 = v390;
                a4->f0x324_32 = 0;
                this->f0x40_8 = 0;
            }
            v426 = this->f0x18_32;
            v427 = ((uint64_t)(sub_145243f40(((void *)(this->f0x10_64)), this->f0x20_32)));
            v418 = sub_145244060(((struct s_1444f5f30_33 *)(a4)), v389, v408, __noarg, v427, v408 >= v390, v426, ((uint64_t)(((char *)((void *)a4)) + 776)), ((uint64_t)(((char *)((void *)a4)) + 800)), v414);
        }
        v428 = *(uint128_t *)&local_358[32];
        v429 = as_f32((uint32_t)v418) - v390;
        v430 = (uint128_t)as_u32(v415) ^ v428;
        v431 = v390 + as_f32((uint32_t)v_select32x4(insert128(v418, (uint32_t)-(int32_t)(v429 < as_f32((uint32_t)v430)), 0, 32), v430, (uint128_t)as_u32(f32_min_x86(v415, v429))));
        a4->f0xb0_f32 = v431;
        a4->f0xec_f32 = v431;
        a4->f0xf0_32 = v406;
        a4->f0x180_32 = v399;
        sub_1431e0cd0(this, v389);
        v432 = this->f0xb8_8;
        a4->f0x144_8 = v432;
        if (v432 != 1) {
            this->f0xa8_32 = 0;
            v433 = this->f0xac_f32;
            v434 = v433 + 1.0f;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)v428 ^ as_u32(v434)), v434)) {
                v435 = (uint128_t)as_u32(v433);
            } else {
                v435 = (uint128_t)as_u32(v433 + as_f32((uint32_t)v389));
                this->f0xac_32 = v435;
            }
        } else {
            this->f0xa8_f32 = as_f32((uint32_t)v389) + this->f0xa8_f32;
            v435 = 0;
            this->f0xac_32 = v435;
        }
        a4->f0x145_8 = v432;
        this->f0x90_8 = 0;
    } else {
        ((struct class_1463d6590 *)(this))->sub_1403d0150(v2, a3, a4, ((uint64_t)(v4)));
        sub_14176b130(this, ((struct s_14176b130_1 *)(((char *)((void *)v4)) + 8144)));
        v435 = *(uint128_t *)(((char *)((void *)a4)) + 160);
        *(uint128_t *)(((char *)((void *)this)) + 128) = v435;
    }
    return v435;
}
