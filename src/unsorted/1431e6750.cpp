#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431e6750.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140030e40.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f5540.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401f7500.h"
#include "unsorted/1402656b0.h"
#include "unsorted/14026bba0.h"
#include "unsorted/1403cb700.h"
#include "unsorted/1406f7060.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140901c60.h"
#include "unsorted/140be3690.h"
#include "unsorted/141221ec0.h"
#include "unsorted/1417137f0.h"
#include "unsorted/141ceedb0.h"
#include "unsorted/142c11ee0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edc710.h"
#include "unsorted/144edcb40.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/145033df0.h"
#include "unsorted/145180510.h"
#include "unsorted/145243df0.h"
#include "unsorted/145244060.h"
#include "unsorted/1453453d0.h"
#include "unsorted/1453454b0.h"
#include "unsorted/145404590.h"
#include "unsorted/1455db8cc.h"

struct class_1463d6640 *class_1463d6640::ctor(uint64_t a2, struct s_142c11ee0_0 *a3)
{
    uint32_t v1;

    ((struct class_1463d6590 *)((struct class_1463d6590 *)this))->ctor(0x7f6ca80c, a2, a3);
    this->vt = ((struct class_1463d6640_vtbl *)((void *)&g_1463d6640));
    this->f0x48_16 = 1;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 76)), 0.0f, 0.0f, 0.0f);
    this->f0x54_64 = 0x41f00000;
    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = a3->f0x988_32;
    }
    this->f0x5c_32 = v1;
    this->f0x4c_32 = v1;
    this->f0x50_32 = 0;
    return this;
}

uint64_t class_1463d6640::vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    uint32_t v1, v8, v11, v12, v17, v31, v32, v35, v36, v41, v54, v163, v221, v302, v341;
    struct s_1431e67e0_32 *v2;
    uint64_t v3, v7, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v55, v66, v272, v299, v304, v305;
    struct s_1431e67e0_37 *v4;
    struct s_1431e67e0_33 *v5;
    void *v6, *v39, *v70, *v140, *v142, *v146;
    float v9, v30, v37, v40, v42, v44, v45, v46, v50, v52, v61, v62, v137, v138, v151, v153, v157, v161,
        v186, v187, v263, v264, v266, v276, v277, v282, v283, v284, v285, v286, v287, v288, v289, v290,
        v291, v292, v303, v315, v328, v329, v333, v337, v338, v339;
    uint8_t v10, v162, v300, v342;
    int32_t v13;
    struct s_144e2dff0_0 *v14;
    struct s_1431e67e0_34 *v15;
    struct s_1431e67e0_36 *v16;
    uint128_t v18, v20, v33, v34, v38, v43, v47, v48, v49, v51, v53, v56, v57, v58, v59, v60, v63, v64,
        v67, v68, v69, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v139, v141, v143, v144, v145, v147, v148, v149, v150, v152, v154, v155, v156, v158, v159, v160,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214,
        v215, v216, v217, v218, v219, v220, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231,
        v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247,
        v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v265,
        v267, v269, v270, v271, v273, v274, v275, v278, v279, v280, v281, v293, v294, v295, v296, v297,
        v298, v306, v307, v308, v309, v310, v311, v312, v313, v314, v316, v317, v318, v319, v320, v321,
        v322, v323, v324, v325, v326, v327, v330, v331, v332, v334, v335, v336, v340;
    struct s_144e2dff0_0 *v65;
    struct class_1463d6640 *v164;
    struct s_140066b50_0 *v268;
    bool v301;
    uint128_t local_310;
    uint8_t local_2f5;
    uint32_t local_2f4;
    uint8_t local_2f0[4];
    uint32_t local_2ec;
    uint8_t local_2e8[16];
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint8_t local_2c8[16];
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint64_t local_280;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[48];
    uint8_t local_208[16];
    uint8_t local_1f8[112];
    uint8_t local_188[28];
    uint8_t local_158[48];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a3->f0x9c_32;
    v2 = (struct s_1431e67e0_32 *)sub_144d9f7c0(v1);
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1431e67e0_37 *)sub_144e6e9f0(((void *)(v3)));
    }
    if (v2 == NULL || v4 == NULL) {
        return (uint64_t)v4;
    }
    if (this->f0x10_64 == 0) {
        return (uint64_t)v4;
    }
    local_280 = (uint64_t)v4;
    a4->f0x11c_64 = 0;
    a4->f0x128_64 = 0;
    v5 = (struct s_1431e67e0_33 *)v2->f0x2688_64;
    v6 = (void *)this->f0x10_64;
    v7 = (uint32_t)this->f0x3c_8 ^ 1;
    if (((v5 != NULL) & ((v2->f0x2680_64 != 0) & (v2->f0x2678_64 != 0))) != 1) {
        v8 = 0;
    } else {
        v8 = v5->f0x30_32;
    }
    v9 = *(float_u *)(((char *)(v6)) + (v7 << 2) + 2932);
    v10 = (uint8_t)sub_144ead8e0(a3, 1);
    local_2f5 = v10;
    if (v10 == 0) {
        *(uint32_u *)local_2f0 = 0;
    } else {
        *(uint32_u *)local_2f0 = (uint32_t)sub_1417137f0(a3->f0x9c_32);
    }
    v11 = this->f0x1c_32;
    if (v11 != 1) {
        v12 = v11;
    } else {
        v13 = this->f0x18_32;
        v12 = v8 != 8192 ? 1 : (v13 < 2 ? 1 : v13);
    }
    v14 = (struct s_144e2dff0_0 *)sub_145033e90(v2);
    v15 = (struct s_1431e67e0_34 *)sub_145243f40(((void *)(this->f0x10_64)), v12);
    sub_144e2dff0(((struct s_140030e40_0 *)(sub_144ecfea0(v2))), ((struct s_140118050_0 *)(local_1f8)));
    *(ptr_u *)local_2e8 = v14;
    sub_144e2dff0(v14, ((struct s_140118050_0 *)(local_158)));
    v16 = ((struct s_141ceedc0_42 *)(*(ptr_u *)(this->f0x30_64 + 1720)));
    if (v2->f0x148c_8 != 0 || v2->f0x1476_8 == 1) {
        sub_14002fc40(v2);
    }
    v17 = v12 - 1;
    if (v17 > 4) {
        if (v2->f0x1475_8 != 1) {
            if (v2->f0x1474_8 != 0) {
                v18 = v2->f0x1424_32;
                v19 = 32;
                v20 = *(uint32_u *)(((char *)((void *)v2)) + v19 + 5156);
                goto L_b30;
            }
            v18 = 0;
            v21 = 32;
            v20 = *(uint32_u *)(((char *)((void *)v2)) + v21 + 5156);
            goto L_b30;
        }
        v18 = v2->f0x144c_32;
    } else {
        switch ((uint64_t)v17) {
        case 0:
            v18 = 0;
            v20 = 0;
            goto L_b30;
        case 1:
            if (v2->f0x1475_8 == 1) {
                v22 = 60;
                v18 = v2->f0x144c_32;
                v20 = *(uint32_u *)(((char *)((void *)v2)) + v22 + 5156);
                goto L_b30;
            }
            if (v2->f0x1474_8 != 0) {
                v18 = v2->f0x1424_32;
            } else {
                v18 = 0;
            }
            v23 = 20;
            v20 = *(uint32_u *)(((char *)((void *)v2)) + v23 + 5156);
            goto L_b30;
        case 2:
            if (v2->f0x1475_8 != 1) {
                v24 = 24;
                v18 = *(uint32_u *)(((char *)((void *)v2)) + (((uint32_t)v2->f0x1474_8 ^ 1) << 4) + 5160);
                v20 = *(uint32_u *)(((char *)((void *)v2)) + v24 + 5156);
                goto L_b30;
            }
            v25 = 64;
            v18 = v2->f0x1450_32;
            v20 = *(uint32_u *)(((char *)((void *)v2)) + v25 + 5156);
            goto L_b30;
        case 3:
            if (v2->f0x1475_8 != 1) {
                v26 = 28;
                v18 = *(uint32_u *)(((char *)((void *)v2)) + (((uint32_t)v2->f0x1474_8 ^ 1) << 4) + 5164);
                v20 = *(uint32_u *)(((char *)((void *)v2)) + v26 + 5156);
                goto L_b30;
            }
            v27 = 68;
            v18 = v2->f0x1454_32;
            v20 = *(uint32_u *)(((char *)((void *)v2)) + v27 + 5156);
            goto L_b30;
        case 4:
            if (v2->f0x1475_8 != 1) {
                v18 = *(uint32_u *)(((char *)((void *)v2)) + (((uint32_t)v2->f0x1474_8 ^ 1) << 4) + 5168);
                v28 = 32;
                v20 = *(uint32_u *)(((char *)((void *)v2)) + v28 + 5156);
                goto L_b30;
            }
            v18 = v2->f0x1458_32;
            break;
        default:
            __unreachable();
        }
    }
    v29 = 72;
    v20 = *(uint32_u *)(((char *)((void *)v2)) + v29 + 5156);
L_b30:
    v30 = a4->f0xb0_f32;
    v31 = this->f0x1c_32;
    v32 = this->f0x20_32;
    local_268 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.016666668f), 0, 32), u128(0x3c8888893c888889, 0x3c8888893c888889), insert128(0x3dcccccd, as_u32(f32_min_x86(0.1f, as_f32((uint32_t)a2))), 0, 32));
    v33 = sub_144e2d5a0(((struct s_140341340_1 *)(sub_1403ccb30(v31, v32, v2))), a3, local_188, 2, 0);
    if ((uint8_t)sub_144ead890(a3) != 0) {
        v34 = v33;
    } else {
        v34 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < as_f32((uint32_t)v18)), 0, 32), v18, insert128(v20, as_u32(f32_min_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v33))), 0, 32));
    }
    v35 = a4->f0x124_32;
    v36 = a4->f0x154_32;
    local_2f4 = 0x3f800000;
    v37 = 1.0f / v9;
    v38 = sub_1403ccbc0(as_f32((uint32_t)v34) > v30, v15, v35, v36, ((uint64_t)(v16)));
    v39 = (void *)this->f0x10_64;
    sub_1403ccd50(v2->f0x14d4_32, *(uint32_u *)(((char *)(v39)) + 2892), *(uint32_u *)(((char *)(v39)) + 2896));
    local_278 = (uint128_t)as_u32(v30);
    if (v16 == NULL || v16->f0x15f_8 != 0 || v15->f0x54_8 != 1) {
        v40 = f32_max_x86(as_f32((uint32_t)local_268), 0.0f);
        v41 = f32_to_i64_trunc(f32_round_floor(v9 * v40));
        if (v41 == 0) {
            v42 = 0.0f;
            v43 = (uint128_t)as_u32(v30);
        } else {
            v42 = 0.0f;
            v43 = local_278;
            do {
                v44 = v37 / (as_f32((uint32_t)v38) - v42);
                if (v44 > 1.0f) {
                    v43 = v34;
                    goto continue_b45;
                }
                if (f32_max_x86(0.0f, v44) > 0.0f) {
                    v45 = 1.0f / f32_fma(v44 * v44, 0.5f, v44 + 1.0f);
                    v43 = insert128(v43, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v45 < 0.0f) & as_u32(f32_min_x86(1.0f, v45))), as_f32((uint32_t)v43) - as_f32((uint32_t)v34), as_f32((uint32_t)v34))), 0, 32);
                }
            continue_b45:
                v42 = v37 + v42;
                v41 = v41 - 1;
            } while (v41 != 0);
        }
        v46 = v40 - v42;
        if (!(v46 > 0.0f)) {
            v47 = local_278;
            this->f0x40_8 = 1;
            v48 = insert128(v20, as_u32(f32_min_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v43))), 0, 32);
            v49 = insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < as_f32((uint32_t)v18)), 0, 32);
        } else {
            v47 = local_278;
            v50 = v46 / (as_f32((uint32_t)v38) - v40);
            if (v50 > 1.0f) {
                v51 = v34;
                this->f0x40_8 = 1;
                v48 = insert128(v20, as_u32(f32_min_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v51))), 0, 32);
                v49 = insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < as_f32((uint32_t)v18)), 0, 32);
            } else if (!(f32_max_x86(0.0f, v50) > 0.0f)) {
                this->f0x40_8 = 1;
                v48 = insert128(v20, as_u32(f32_min_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v43))), 0, 32);
                v49 = insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < as_f32((uint32_t)v18)), 0, 32);
            } else {
                v52 = 1.0f / f32_fma(v50 * v50, 0.5f, v50 + 1.0f);
                v53 = insert128(v43, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v52 < 0.0f) & as_u32(f32_min_x86(1.0f, v52))), as_f32((uint32_t)v43) - as_f32((uint32_t)v34), as_f32((uint32_t)v34))), 0, 32);
                this->f0x40_8 = 1;
                v48 = insert128(v20, as_u32(f32_min_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v53))), 0, 32);
                v49 = insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < as_f32((uint32_t)v18)), 0, 32);
            }
        }
    } else {
        if (this->f0x3e_8 != 0 || this->f0x40_8 == 1) {
            a4->f0x318_f32 = v30;
            a4->f0x308_f32 = v30;
            a4->f0x30c_32 = 0;
            a4->f0x330_f32 = v30;
            a4->f0x320_f32 = v30;
            a4->f0x324_32 = 0;
            this->f0x40_8 = 0;
        }
        v54 = this->f0x18_32;
        v55 = ((uint64_t)(sub_145243f40(v39, this->f0x20_32)));
        local_310 = 0;
        v56 = sub_145244060(((struct s_1444f5f30_33 *)(a4)), a2, v33, __noarg, v55, as_f32((uint32_t)v34) >= v30, v54, __unset(stack_40), __unset(stack_48), 0x3f800000);
        v48 = insert128(v20, as_u32(f32_min_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v56))), 0, 32);
        v49 = insert128(v56, (uint32_t)-(int32_t)(as_f32((uint32_t)v56) < as_f32((uint32_t)v18)), 0, 32);
        v47 = (uint128_t)as_u32(v30);
    }
    v57 = v_select32x4(v49, v18, v48);
    v58 = insert128(v57, as_u32(as_f32((uint32_t)v57) - as_f32((uint32_t)v47)), 0, 32);
    v59 = v15->f0x0_32;
    v60 = v15->f0x40_32;
    local_2ec = a2;
    *(uint128_t *)&local_1f8[80] = v58;
    v61 = as_f32((uint32_t)local_268);
    if (((uint8_t)((uint32_t)v_fcmp_ole32x4(0, v58) | (uint32_t)v_fcmp_olt32x4(v59, v47)) & 1) == 0) {
        local_2f4 = 0x3dcccccd;
    }
    v62 = v61 * v15->f0x34_f32;
    v63 = v15->f0x44_32;
    v64 = v15->f0x48_32;
    v65 = ((struct s_140030e40_0 *)(*(ptr_u *)local_2e8));
    v66 = a3->f0x9c_32;
    local_258 = u128(0x8000000080000000, 0x8000000080000000);
    local_2cc = as_u32(v62);
    v67 = v15->f0x2c_32;
    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    v69 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_238[16] = v68;
    v70 = ((char *)((void *)a4)) + 112;
    v71 = *(uint128_t *)v70;
    *(uint128_t *)&local_1f8[64] = v69;
    local_248 = v_fmax_x86_32x4(v71, v69);
    local_2d0 = (uint32_t)sub_1453453d0(sub_1453454b0(v65, v66, 2, v17 < 5 ? v17 : 5), v63, v60, v64);
    v72 = *(uint128_t *)local_1f8;
    v73 = *(uint128_t *)&local_1f8[16];
    v74 = *(uint128_t *)&local_1f8[32];
    v75 = *(uint128_t *)&local_158[32];
    v76 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
    v77 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
    v78 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
    v79 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
    v80 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
    v81 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
    *(uint128_t *)&local_1f8[96] = v74;
    v82 = v_fmuladd32x4(v_fneg32x4(v79), v78, v_fmul32x4(v77, v76));
    v83 = v_fmuladd32x4(v_fneg32x4(v76), v81, v_fmul32x4(v80, v78));
    v84 = v_fmuladd32x4(v_fneg32x4(v80), v77, v_fmul32x4(v81, v79));
    v85 = *(uint128_t *)local_158;
    v86 = *(uint128_t *)&local_158[16];
    v87 = v_shuffle32x4(v_fmul32x4(v82, v74), 0, 0, 1, 2, 7);
    v88 = v_shuffle32x4(v83, 0, 0, 4, 1, 5);
    v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    local_2b8 = v86;
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = rcpps(v90);
    v92 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v91, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91);
    v93 = v_shuffle32x4(v84, v82, 0, 4, 1, 5);
    v94 = v_fmul32x4(v_shuffle32x4(v93, v88, 0, 4, 1, 5), v92);
    v95 = v_fmul32x4(v_shuffle32x4(v93, v88, 2, 6, 3, 7), v92);
    v96 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v84, v82, 2, 6, 3, 7), v_shuffle32x4(v83, 0, 2, 6, 3, 7), 0, 4, 1, 5), v92);
    v97 = (uint32_t)v94;
    v98 = (uint32_t)v95;
    v99 = v_fmuladd32x4(v75, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v85)));
    v100 = v_fmuladd32x4(v75, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v85)));
    v101 = (uint32_t)v96;
    v102 = v_fmuladd32x4(v75, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v85)));
    v103 = v_shuffle32x4(v102, v_shuffle32x4(v99, v100, 0, 5, 2, 3), 4, 5, 2, 3);
    v104 = v_shuffle32x4(v_shuffle32x4(v99, v100, 4, 5, 2, 3), v102, 0, 5, 2, 3);
    v105 = v_shuffle32x4(v104, v104, 1, 2, 4, 4);
    v106 = v_fadd32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 6), v_shuffle32x4(v103, v103, 1, 2, 4, 5));
    v107 = v_fadd32x4(v106, v_shuffle32x4(v103, v103, 0, 1, 6, 4));
    v108 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v103, v106), v107, 0, 1, 2, 7));
    v109 = rsqrtps(v108);
    v110 = v_shuffle32x4(v100, v100, 1, 1, 5, 5);
    v111 = v_shuffle32x4(v102, v102, 2, 2, 6, 6);
    v112 = v_shuffle32x4(v_shuffle32x4(v100, v102, 4, 5, 2, 3), v99, 2, 0, 5, 4);
    v113 = (uint32_t)v99;
    v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
    v115 = v_fadd32x4(v105, v112);
    v116 = v_fsub32x4(v112, v105);
    v117 = v_shuffle32x4(v115, v116, 1, 0, 4, 6);
    v118 = v_shuffle32x4(v115, v116, 0, 5, 2, 3);
    v119 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v120 = (uint32_t)v119;
    v121 = (uint32_t)v_fcmp_olt32x4(0, v107);
    v122 = v_select32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v119, v119, 3, 3, 7, 7), v_shuffle32x4(v116, v108, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v114, v111) & v_fcmp_olt32x4(v110, v111), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_shuffle32x4(v117, v108, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v114, v110), v_fmul32x4(v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v118, v118, 1, 2), v108, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v115, v117, 0, 2, 4, 6), v108, 4, 1, 2, 3), v_shuffle32x4(v120, v120, 0, 0, 0, 0)))));
    v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v126 = rsqrtps(v125);
    v127 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v125) & v_fmul32x4(v122, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126));
    v128 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v122, v122, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v129 = v128 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint64_u *)&local_238[32] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_238[40] = 0x7fffffff7fffffff;
    v130 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v129);
    v131 = local_258;
    v132 = rsqrtps(v130);
    v133 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v130) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v130);
    v134 = v_fmul32x4(v128, v128);
    v135 = v_fmuladd32x4(v_fmul32x4(v134, v134), v_fmuladd32x4(v129, v_fmuladd32x4(v129, v_fmuladd32x4(v129, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v129, v_fmuladd32x4(v129, v_fmuladd32x4(v129, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v136 = *(uint32_u *)&local_1f8[24];
    v137 = as_f32((uint32_t)v_select32x4(v128, v_fmuladd32x4(v_fneg32x4(v135), v133, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v133, v135)));
    v138 = v137 + v137;
    *(uint128_t *)local_2c8 = *(uint32_u *)&local_1f8[16];
    *(uint128_t *)local_298 = *(uint32_u *)&local_1f8[20];
    sub_144e2dff0(v65, ((struct s_140118050_0 *)(local_188)));
    v139 = *(uint32_u *)&local_188[16];
    v140 = ((char *)((void *)a3)) + 80;
    v141 = *(uint128_t *)v140;
    v142 = ((char *)((void *)a3)) + 96;
    v143 = *(uint128_t *)v142;
    *(uint128_t *)&local_1f8[48] = v127;
    v144 = *(uint32_u *)&local_188[24];
    *(uint128_t *)local_2a8 = v139;
    v145 = v_shuffle32x4(v141, 0, 0, 4, 1, 5);
    *(uint128_t *)local_2e8 = *(uint32_u *)&local_188[20];
    v146 = ((char *)((void *)a3)) + 64;
    v147 = *(uint128_t *)v146;
    v148 = v_shuffle32x4(v147, v143, 0, 4, 1, 5);
    v149 = (uint32_t)v127;
    v150 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v147, v143, 2, 6, 3, 7), v_shuffle32x4(v141, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v148, v145, 2, 6, 3, 7), v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_shuffle32x4(v148, v145, 0, 4, 1, 5))));
    v151 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v138), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v152 = fmodf(v151 + v138, 6.2831855f);
    v153 = as_f32((uint32_t)v152) - v151;
    v154 = (uint32_t)v_select32x4(insert128(v152, (uint32_t)-(int32_t)(v153 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v152, as_u32(v153), 0, 32));
    v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
    v156 = v_fmax_x86_32x4(v150 ^ v131, v150);
    if (!(as_f32((uint32_t)v156) > as_f32((uint32_t)v_shuffle32x4(v156, v156, 1, 1, 3, 3))) || (v157 = as_f32((uint32_t)v_shuffle64x2(v150, v150, 1, 2)), !(as_f32((uint32_t)v156) > f32_max_x86(as_f32((uint32_t)v131 ^ as_u32(v157)), v157)))) {
        v158 = local_248;
        v159 = local_2b8;
    } else {
        v159 = local_2b8;
        v158 = local_248;
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v144, v136) ^ (uint32_t)v_fcmp_olt32x4(v_fmul32x4(v150, v155), 0)) & 1) != 0) {
            v155 = v_shuffle32x4((uint128_t)as_u32(v138), (uint128_t)as_u32(v138), 0, 0, 0, 0);
        }
    }
    v160 = v_fmin_x86_32x4(v158, *(uint128_u *)&local_238[16]);
    v161 = f32_fma(as_f32((uint32_t)*(uint128_t *)local_2e8), *(float_u *)local_298, as_f32((uint32_t)*(uint128_t *)local_2a8) * *(float_u *)local_2c8);
    v162 = -0.8f > v161;
    if (this->f0x49_8 != v162) {
        if (!(-0.8f > v161)) {
            v163 = 0;
            v164 = NULL;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_140be3690)(  &v165);
            v166 = (uint32_t)v165;
            v167 = (uint128_t)as_u32(as_f32((uint32_t)v165) * 0.63661975f);
            v168 = v_shuffle32x4(v167, v167, 0, 0, 0, 0);
            v169 = (v131 & v168) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v170 = v_ftosi_rtz32x4(v_fadd32x4(v168, v169));
            v171 = v_sitof32x4(v170);
            v172 = v_fmuladd32x4(v171, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v171, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v166, v166, 0, 0, 0, 0)));
            v173 = v_fmul32x4(v172, v172);
            v174 = v_fmuladd32x4(v_fmul32x4(v173, v172), v_fmuladd32x4(v173, v_fmuladd32x4(v173, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v172);
            v175 = v170 & u128(0x100000001, 0x100000001);
            v176 = v_fmuladd32x4(v173, v_fmuladd32x4(v173, v_fmuladd32x4(v173, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v177 = v_select32x4(v_eq32x4(v175, 0), v174, v176);
            v178 = v_select32x4(v_sub32x4(0, v175), v174, v176);
            v179 = v_fmul32x4(v_select32x4(v_eq32x4(v170 & u128(0x200000002, 0x200000002), 0), v177, v131 ^ v177), 0x3f80000000000000);
            v180 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v170, v_eq32x4(v169, v169)) & u128(0x200000002, 0x200000002), 0), v178, v131 ^ v178), 0x3f80000000000000);
            v181 = (uint32_t)v180;
            v182 = v_fsub32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v179);
            v183 = (uint128_t)as_u32(as_f32((uint32_t)v179) + as_f32((uint32_t)v_shuffle32x4(v180, v180, 1, 1, 3, 3)));
            v184 = v_fmuladd32x4(v_shuffle32x4(v182, v182, 1, 1, 3, 3), v_shuffle32x4(*(uint128_t *)local_298, (uint128_t)*(uint32_u *)local_2e8, 0, 4, 2, 3), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v_shuffle32x4(*(uint128_t *)local_2c8, (uint128_t)*(uint32_u *)local_2a8, 0, 4, 2, 3))));
            v185 = v_select32x4(v_fcmp_olt32x4(v184, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v184, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v186 = as_f32((uint32_t)v_shuffle32x4(v185, v185, 1, 1, 3, 3));
            if ((f32_lessgreater(as_f32((uint32_t)v185), v186) || f32_unordered(as_f32((uint32_t)v185), v186)) && (v187 = as_f32((uint32_t)v_shuffle64x2(v160, v160, 1, 2)), 1.0f > f32_max_x86(as_f32((uint32_t)v131 ^ as_u32(v187)), v187))) {
                v163 = (uint32_t)!(as_f32((uint32_t)v184) >= 0.0f) + 2;
            } else {
                v163 = 3 - (uint32_t)!(f32_fma(as_f32((uint32_t)*(uint128_t *)local_2c8), *(float_u *)local_2e8, -(as_f32((uint32_t)*(uint128_t *)local_2a8) * *(float_u *)local_298)) >= 0.0f);
            }
            v164 = this;
        }
        a4->f0x2d8_32 = v163;
        a4->f0x2e0_64 = (uint64_t)v164;
        this->f0x49_8 = v162;
    }
    *(uint128_t *)local_2a8 = v160;
    *(uint128_t *)local_2c8 = v34;
    local_2b8 = v155;
    v188 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
    v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
    v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
    v191 = rsqrtps(v190);
    v192 = v_fmul32x4(v75, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v191, v191), v190), u128(0x3f0000003f000000, 0x3f0000003f000000)), v191, v191));
    v193 = v_shuffle32x4(v192, v192, 2, 0, 5, 7);
    v194 = v_shuffle32x4(v192, v192, 1, 2, 4, 7);
    v195 = v_fmuladd32x4(v_fneg32x4(v194), v_shuffle32x4(v159, v159, 2, 0, 5, 7), v_fmul32x4(v193, v_shuffle32x4(v159, v159, 1, 2, 4, 7)));
    v196 = v_shuffle32x4(v_fmul32x4(v195, v195), 0, 0, 1, 2, 7);
    v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
    v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
    v199 = rsqrtps(v198);
    v200 = (uint32_t)v192;
    v201 = v_fmul32x4(v195, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v199, v199), v198), u128(0x3f0000003f000000, 0x3f0000003f000000)), v199, v199));
    v202 = v_fmuladd32x4(v_fneg32x4(v193), v_shuffle32x4(v201, v201, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v201, v201, 2, 0, 5, 7), v194));
    v203 = v_shuffle32x4(v201, v201, 2, 2, 6, 6);
    v204 = rcpps(v203);
    v205 = v_fmuladd32x4(v_fmuladd32x4(v203, v204, u128(0xbf800000bf800000, 0xbf800000bf800000)), v204, v_fneg32x4(v204));
    v206 = (uint32_t)v202;
    v207 = v_fmuladd32x4(v_fneg32x4(v201), v201, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v208 = rsqrtps(v207);
    v209 = *(uint128_t *)&local_238[32];
    v210 = v203 & v209;
    v211 = v_fcmp_ugt32x4(v_fadd32x4(v210, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v210, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v212 = v_select32x4(v211, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v207) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v208, v208), v207), u128(0x3f0000003f000000, 0x3f0000003f000000)), v208, v208), v207), v192, 1, 3), v_shuffle64x2(v192, v201, 1, 2), 2, 0, 6, 4), v_fmul32x4(v205, v_shuffle32x4(v200, v200, 0, 0, 0, 0)));
    *(uint128_t *)local_298 = v211;
    v213 = rcpps(v212);
    v214 = v_select32x4(v211, v_fmul32x4(u128(0x3f800000, 0xbf8000003f800000), v_shuffle32x4(v_shuffle64x2(v202, v201, 1, 3), v201, 0, 2, 5, 4)), v_fmul32x4(v_shuffle32x4(v206, v206, 0, 0, 0, 0), v205));
    v215 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v212, v213, u128(0xbf800000bf800000, 0xbf800000bf800000))), v213, v213), v214);
    v216 = rcpps(v215);
    v217 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v215 & v209);
    v218 = v_select32x4(v217, v_fmuladd32x4(v_fmuladd32x4(v215, v216, u128(0xbf800000bf800000, 0xbf800000bf800000)), v216, v_fneg32x4(v216)), v215);
    v219 = v_fmul32x4(v218, v218);
    v220 = v_fmul32x4(v219, v219);
    v221 = a4->f0x2d8_32;
    v222 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v220, v220), v218), v_fmuladd32x4(v219, v_fmuladd32x4(v219, v_fmuladd32x4(v219, v_fmuladd32x4(v219, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v219, v218), v_fmuladd32x4(v219, v_fmuladd32x4(v219, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v217 & ((v131 & v215) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v218)));
    v223 = v212 ^ local_258;
    v224 = *(uint128_t *)&local_1f8[96];
    *(uint128_t *)local_2e8 = v_select32x4(v_fcmp_oeq32x4(v212, v223), v_select32x4(v_fcmp_olt32x4(0, v214), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v212, v223), v_fadd32x4(v222, v_select32x4(v_fcmp_olt32x4(v214, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v222));
    v225 = v_shuffle32x4(v_fmul32x4(v224, v224), 0, 0, 1, 2, 7);
    v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
    v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
    v228 = rsqrtps(v227);
    v229 = *(uint128_t *)&local_1f8[16];
    v230 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v228, v228), v227), u128(0x3f0000003f000000, 0x3f0000003f000000)), v228, v228), v224);
    v231 = v_shuffle32x4(v230, v230, 2, 0, 5, 7);
    v232 = v_shuffle32x4(v230, v230, 1, 2, 4, 7);
    v233 = v_fmuladd32x4(v_fneg32x4(v232), v_shuffle32x4(v229, v229, 2, 0, 5, 7), v_fmul32x4(v231, v_shuffle32x4(v229, v229, 1, 2, 4, 7)));
    v234 = v_shuffle32x4(v_fmul32x4(v233, v233), 0, 0, 1, 2, 7);
    v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
    v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
    v237 = rsqrtps(v236);
    v238 = (uint32_t)v230;
    v239 = v_fmul32x4(v233, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v237, v237), v236), u128(0x3f0000003f000000, 0x3f0000003f000000)), v237, v237));
    v240 = v_fmuladd32x4(v_fneg32x4(v231), v_shuffle32x4(v239, v239, 1, 2, 4, 7), v_fmul32x4(v232, v_shuffle32x4(v239, v239, 2, 0, 5, 7)));
    v241 = v_shuffle32x4(v239, v239, 2, 2, 6, 6);
    v242 = rcpps(v241);
    v243 = v_fmuladd32x4(v_fmuladd32x4(v241, v242, u128(0xbf800000bf800000, 0xbf800000bf800000)), v242, v_fneg32x4(v242));
    v244 = (uint32_t)v240;
    v245 = v_fmuladd32x4(v_fneg32x4(v239), v239, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v246 = rsqrtps(v245);
    v247 = *(uint128_t *)&local_238[32];
    v248 = v241 & v247;
    v249 = v_fcmp_ugt32x4(v_fadd32x4(v248, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v248));
    v250 = v_select32x4(v249, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v246, v246), v245), u128(0x3f0000003f000000, 0x3f0000003f000000)), v246, v246), v245) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v245), v230, 1, 3), v_shuffle64x2(v230, v239, 1, 2), 2, 0, 6, 4), v_fmul32x4(v243, v_shuffle32x4(v238, v238, 0, 0, 0, 0)));
    v251 = v_select32x4(v249, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v240, v239, 1, 3), v239, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v243, v_shuffle32x4(v244, v244, 0, 0, 0, 0)));
    v252 = rcpps(v250);
    v253 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v250, v252, u128(0xbf800000bf800000, 0xbf800000bf800000))), v252, v252), v251);
    v254 = rcpps(v253);
    v255 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v253 & v247);
    v256 = local_258;
    v257 = v_select32x4(v255, v_fmuladd32x4(v_fmuladd32x4(v253, v254, u128(0xbf800000bf800000, 0xbf800000bf800000)), v254, v_fneg32x4(v254)), v253);
    v258 = v_fmul32x4(v257, v257);
    v259 = v_fmul32x4(v258, v258);
    v260 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v259, v259), v257), v_fmuladd32x4(v258, v_fmuladd32x4(v258, v_fmuladd32x4(v258, v_fmuladd32x4(v258, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v258, v257), v_fmuladd32x4(v258, v_fmuladd32x4(v258, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v255 & ((v253 & local_258) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v257)));
    v261 = v256 ^ v250;
    v262 = v_fsub32x4(*(uint128_t *)local_2e8 & *(uint128_u *)local_298, v249 & v_select32x4(v_fcmp_oeq32x4(v250, v261), v_select32x4(v_fcmp_olt32x4(0, v251), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v250, v261), v_fadd32x4(v260, v_select32x4(v_fcmp_olt32x4(v251, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v260)));
    v263 = as_f32((uint32_t)v_shuffle64x2(v262, v262, 1, 2));
    v264 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v263), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v265 = fmodf(v264 + v263, 6.2831855f);
    v266 = as_f32((uint32_t)v265) - v264;
    v267 = v_select32x4(insert128(v265, (uint32_t)-(int32_t)(v266 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v265, as_u32(v266), 0, 32));
    if (v221 == 3) {
        v268 = (struct s_140066b50_0 *)local_280;
        v269 = local_268;
        v267 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v267)), v267, insert128(v267, as_u32(as_f32((uint32_t)v267) + 6.2831855f), 0, 32));
        v270 = local_2ec;
    } else {
        v270 = local_2ec;
        v269 = local_268;
        v268 = (struct s_140066b50_0 *)local_280;
        if (v221 == 2) {
            v267 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v267)), insert128(v267, as_u32(as_f32((uint32_t)v267) + -6.2831855f), 0, 32), v267);
        } else if (v221 == 1) {
            v271 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v267)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v267 = insert128(v271, as_u32(as_f32((uint32_t)v271) + as_f32((uint32_t)v267)), 0, 32);
        }
    }
    v272 = sub_144edcb40(v268);
    if (*(uint8_t *)local_2f0 != 0) {
        v273 = 0;
    } else {
        v274 = *(uint128_t *)local_2a8;
        v275 = (uint128_t)as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v269) * 10.0f * as_f32(local_2d0)));
        v276 = v15->f0x30_f32;
        v277 = as_f32((uint32_t)v269) * v276;
        v278 = (uint128_t)as_u32(v277 * -0.5f);
        v279 = (uint128_t)as_u32(v277 * 0.5f);
        v280 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v275, v275, 0, 0, 0, 0), v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_fmul32x4(local_2b8, *(uint128_u *)&local_1f8[48]), v267, 0, 1, 4, 3), *(uint128_u *)&local_1f8[64]), *(uint128_u *)&local_238[16]), v274), v274), v274), v_shuffle32x4(v_shuffle32x4(v278, v278, 0, 0, 0, 0), (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v269), v276, -0.0f)), 0, 1, 4, 3)), v_shuffle32x4(v_shuffle32x4(v279, v279, 0, 0, 0, 0), insert128(v269, as_u32(v277), 0, 32), 0, 1, 4, 3)), v274);
        v281 = v_shuffle64x2(v280, v280, 1, 2);
        this->f0x5c_32 = v281;
        v282 = this->f0x4c_f32;
        v283 = *(float_u *)&g_14abbef4c;
        v284 = v282 - as_f32((uint32_t)v281);
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v282) ^ 0x80000000), v282)), f32_max_x86(as_f32((uint32_t)v281 ^ 0x80000000), as_f32((uint32_t)v281))) * 1e-6f >= f32_max_x86(as_f32(as_u32(v284) ^ 0x80000000), v284)) || (v285 = this->f0x50_f32, !(1e-6f > f32_max_x86(as_f32((uint32_t)v256 ^ as_u32(v285)), v285)))) {
            v286 = this->f0x54_f32;
            if (!(1e-6f > v286)) {
                v287 = this->f0x50_f32;
                v288 = f32_fma(v283 * (v286 + v286), this->f0x58_f32, 1.0f);
                v289 = v286 * v286 * v283;
                v290 = v289 * v283;
                v291 = 1.0f / (v290 + v288);
                v292 = f32_fma(v282, v288, f32_fma(v287, v283, v290 * as_f32((uint32_t)v281))) * v291;
                this->f0x4c_f32 = v292;
                this->f0x50_f32 = v291 * f32_fma(v289, as_f32((uint32_t)v281) - v282, v287);
                v281 = (uint128_t)as_u32(v292);
            } else {
                this->f0x4c_32 = v281;
                this->f0x50_32 = 0;
            }
        } else {
            this->f0x4c_32 = v281;
        }
        v273 = v_shuffle32x4(v280, v281, 0, 1, 4, 3);
    }
    *(uint128_t *)v70 = v273;
    v293 = *(uint128_t *)v140;
    v294 = *(uint128_t *)v146;
    v295 = *(uint128_t *)v142;
    v296 = v_shuffle32x4(v294, v295, 0, 4, 1, 5);
    v297 = v_shuffle32x4(v293, 0, 0, 4, 1, 5);
    v298 = (uint32_t)v273;
    *(uint128_t *)(((char *)((void *)a4)) + 128) = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v294, v295, 2, 6, 3, 7), v_shuffle32x4(v293, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v273, v273, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v296, v297, 2, 6, 3, 7), v_shuffle32x4(v273, v273, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v296, v297, 0, 4, 1, 5), v_shuffle32x4(v298, v298, 0, 0, 0, 0)))), 0, 0, 5, 2, 3);
    a4->f0x24_f32 = as_f32((uint32_t)v269) * as_f32((uint32_t)v_shuffle64x2(v273, v273, 1, 2));
    v299 = sub_1403cc990(this->f0x1c_32, this->f0x20_32, a3->f0x9c_32);
    v300 = (uint8_t)v299 & a4->f0x195_8;
    v301 = (uint8_t)v272 == 0;
    if (v301) {
        v302 = *(uint128_t *)local_2c8;
        *(uint128_t *)local_188 = *(uint128_t *)&local_158[16];
        if (v300 == 0) {
            *(uint128_t *)local_238 = *(uint128_t *)&local_1f8[16];
            v303 = as_f32(v302);
            v304 = (uint64_t)a4 + 48;
            v305 = (uint64_t)a4 + 256;
        } else {
            v303 = as_f32(v302);
            *(uint128_t *)local_238 = *(uint128_t *)local_188;
            v304 = (uint64_t)local_238;
            v305 = (uint64_t)local_188;
        }
    } else {
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144e2c880(v2))), local_188, 1);
        v303 = as_f32((uint32_t)*(uint128_t *)local_2c8);
        if (v300 != 0) {
            *(uint128_t *)local_238 = *(uint128_t *)local_188;
            v304 = (uint64_t)local_238;
            v305 = (uint64_t)local_188;
        } else {
            sub_144fb81a0(((struct s_140030e40_0 *)(sub_144edcb10(v2))), local_238, 1);
            v304 = (uint64_t)a4 + 48;
            v305 = (uint64_t)a4 + 256;
        }
    }
    v306 = *(uint128_t *)v304;
    v307 = *(uint128_t *)v305;
    v308 = (uint128_t)as_u32(as_f32((uint32_t)v269) * 5.0f);
    v309 = v_shuffle32x4(v308, v308, 0, 0, 0, 0);
    v310 = (uint128_t)as_u32(as_f32((uint32_t)v269) * 16.22f);
    v311 = v_fmuladd32x4(v309, v_fsub32x4(*(uint128_t *)local_238, v306), v306);
    v312 = v_fmuladd32x4(v_shuffle32x4(v310, v310, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_188, v307), v307);
    if (v301) {
        local_108 = v311;
        local_118 = v312;
        v313 = (uint128_t)as_u32(v37 * (as_f32((uint32_t)v269) * 0.1f));
        local_f8 = v_shuffle32x4(v313, v313, 0, 0, 0, 0);
        sub_145180510(local_208, &local_f8, &local_108, &local_118);
        v314 = *(uint128_t *)local_208;
    } else {
        v314 = v_fmuladd32x4(v_fsub32x4(v312, v311), v309, v311);
    }
    v315 = as_f32(local_2f4);
    v316 = v_shuffle32x4(v_fmul32x4(v314, v314), 0, 0, 1, 2, 7);
    v317 = v_fadd32x4(v_shuffle32x4(v316, v316, 0, 2, 4, 6), v_shuffle32x4(v316, v316, 1, 3, 5, 7));
    v318 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
    v319 = rsqrtps(v318);
    v320 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v318, v_fmul32x4(v319, v319)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v319, v319);
    v321 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v318), v_fmul32x4(v320, v314), v306);
    *(uint128_t *)(((char *)((void *)a4)) + 48) = v321;
    *(uint128_t *)(((char *)((void *)a4)) + 256) = v312;
    v322 = *(uint128_t *)v140;
    v323 = *(uint128_t *)v146;
    v324 = *(uint128_t *)v142;
    v325 = v_shuffle32x4(v323, v324, 0, 4, 1, 5);
    v326 = v_shuffle32x4(v322, 0, 0, 4, 1, 5);
    v327 = (uint32_t)v321;
    local_128 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v323, v324, 2, 6, 3, 7), v_shuffle32x4(v322, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v321, v321, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v325, v326, 2, 6, 3, 7), v_shuffle32x4(v321, v321, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v325, v326, 0, 4, 1, 5), v_shuffle32x4(v327, v327, 0, 0, 0, 0))));
    sub_1403cd410(a4, &local_128, ((struct s_140060340_1 *)(v15)), v270, 0);
    if ((uint8_t)sub_1417137f0(a3->f0x9c_32) == 0) {
        v328 = as_f32(local_2cc);
        v329 = f32_fma(-v328, v315, -0.0f);
        v330 = *(uint128_t *)&local_1f8[80];
        v331 = local_278;
        v332 = v_select32x4(insert128(v330, (uint32_t)-(int32_t)(as_f32((uint32_t)v330) < v329), 0, 32), (uint128_t)as_u32(v329), (uint128_t)as_u32(f32_min_x86(v315 * v328, as_f32((uint32_t)v330))));
        v333 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v318)) & as_u32(as_f32((uint32_t)v320) * as_f32((uint32_t)v318)));
    } else {
        sub_145404590(a3->f0x9c_32, local_208);
        v334 = *(uint128_t *)local_208;
        v335 = v_shuffle32x4(v_fmul32x4(v334, v334), 0, 0, 1, 2, 7);
        v336 = v_fadd32x4(v_shuffle32x4(v335, v335, 0, 2, 4, 6), v_shuffle32x4(v335, v335, 1, 3, 5, 7));
        v337 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v336, v336, 0, 2, 4, 6), v_shuffle32x4(v336, v336, 1, 3, 5, 7)));
        v338 = as_f32(rsqrtss(as_u32(v337)));
        v331 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v337), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v338 * v338 * v337, -0.5f, 0.5f), v338, v338) * v337), 0, 32);
        v332 = 0;
        v333 = 1.0f;
        v303 = as_f32((uint32_t)v331);
    }
    v339 = as_f32((uint32_t)v331) + as_f32((uint32_t)v332);
    v340 = insert128(v331, as_u32(v339), 0, 32);
    *(float_u *)local_208 = as_f32((uint32_t)v_select32x4(insert128(v331, (uint32_t)-(int32_t)(v339 < 0.01f), 0, 32), v_select32x4(insert128(v332, (uint32_t)-(int32_t)(as_f32((uint32_t)v332) < 0.0f), 0, 32), (uint128_t)as_u32(f32_min_x86(0.0f, v339)), v340), v340)) * v333;
    sub_140907360(local_208, 0.0f, 150.0f);
    v341 = *(uint32_u *)local_208;
    v342 = *(uint32_u *)local_2f0;
    a4->f0xb0_32 = v341;
    a4->f0xec_32 = v341;
    a4->f0xf0_f32 = v303 * v333;
    *(uint128_t *)(((char *)((void *)a4)) + 160) = v273;
    this->f0x48_8 = (v342 ^ 1) & (this->f0x20_32 == 1);
    a4->f0x144_16 = 257;
    v4 = (struct s_1431e67e0_37 *)sub_144e63d10(a3->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x234_32 = (v4->f0x234_32 & 0xefffffff) | ((uint32_t)local_2f5 << 28);
    }
    return (uint64_t)v4;
}

void class_1463d6640::vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    this->vf0(a2, a3, a4); return;
}

void class_1463d6640::vf8(struct s_140266280_1 *a2)
{
    if (a2->f0x2e0_64 == (uint64_t)this) {
        a2->f0x2d8_32 = 0;
        a2->f0x2e0_64 = 0;
    }
    return;
}

struct class_1463d6640 *class_1463d6640::vf17(uint32_t a2)
{
    struct s_1431e8310_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void *class_1463d6640::vf18()
{
    struct s_1431e83e0_33 *v1;
    uint64_t v2, v3, v4, v6, v10;
    bool v5;
    void *v7, *v8;
    uint128_t v9, v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            *(ptr_u *)v8 = (void *)&g_1463d6590;
            v9 = *(uint128_u *)(((char *)((void *)this)) + 8);
            *(uint128_u *)(((char *)(v8)) + 20) = *(uint128_u *)(((char *)((void *)this)) + 20);
            *(uint128_u *)(((char *)(v8)) + 8) = v9;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v10 == 0) {
                *(uint32_u *)(((char *)(v8)) + 36) = 0;
            }
            *(uint32_u *)(((char *)(v8)) + 36) = this->f0x24_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v10 == 0) {
                *(uint32_u *)(((char *)(v8)) + 40) = 0;
            }
            *(uint32_u *)(((char *)(v8)) + 40) = this->f0x28_32;
            *(uint128_u *)(((char *)(v8)) + 48) = *(uint128_u *)(((char *)((void *)this)) + 48);
            *(uint8_t *)(((char *)(v8)) + 64) = this->f0x40_8;
            *(ptr_u *)v8 = (void *)&g_1463d6640;
            v11 = *(uint128_u *)(((char *)((void *)this)) + 84);
            *(uint128_u *)(((char *)(v8)) + 72) = *(uint128_u *)(((char *)((void *)this)) + 72);
            *(uint128_u *)(((char *)(v8)) + 84) = v11;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void class_1463d6640::ctor_2()
{
    this->vt = ((struct class_1463d6640_vtbl *)((void *)&g_1463d6640));
    return;
}
