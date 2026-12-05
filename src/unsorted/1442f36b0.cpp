#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442f36b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005b270.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14017c310.h"
#include "unsorted/14019bd30.h"
#include "unsorted/140217360.h"
#include "unsorted/140264ac0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140610990.h"
#include "unsorted/14081b300.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140997a10.h"
#include "unsorted/140b5f470.h"
#include "unsorted/140c03ec0.h"
#include "unsorted/140c2faa0.h"
#include "unsorted/141556c10.h"
#include "unsorted/1416d8a90.h"
#include "unsorted/14190a140.h"
#include "unsorted/14190d6c0.h"
#include "unsorted/141d463e0.h"
#include "unsorted/142c3f490.h"
#include "unsorted/14317e430.h"
#include "unsorted/1431c6390.h"
#include "unsorted/1431f7580.h"
#include "unsorted/1442f3630.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f7b090.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fd7720.h"
#include "unsorted/1458e4130.h"
#include "unsorted/14599c7c0.h"
#include "unsorted/1459e09c0.h"

void class_1465d5730::vf3()
{
    struct class_1465ca670 *v1;

    v1 = (struct class_1465ca670 *)sub_144f97130(224);
    if (v1 != NULL) {
        ((struct class_1465ca670 *)(v1))->ctor(this);
    }
    return;
}

struct class_1465ca670 *class_1465ca670::ctor(struct class_1465d5730 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_1465ca670_vtbl *)((void *)&g_1465ca670));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 165) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x4000000000000000;
    this->f0xd8_8 = 0;
    return this;
}

int8_t class_1465ca670__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x71e5f742) | (a2 == 0xd43924b2);
}

void *class_1465ca670__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd43924b2;
    return a2;
}

struct class_1465ca670 *class_1465ca670::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_1465ca670::vf5(uint64_t a2, struct s_1442f37d0_2 *a3)
{
    struct class_1465ca670 *self = this;
    struct s_1442f37d0_32 *v1;
    struct s_1442f37d0_35 *v2;
    struct s_1442f37d0_36 *v3;
    uint32_t v4, v9, v12, v15, v16, v20, v24, v27, v29, v32, v33, v36, v37, v38, v39, v46, v50, v52, v61,
        v63, v66, v67, v95, v96, v97, v105, v113, v245, v400, v410, v412, v413, v421, v424, v427, v428,
        v464, v465, v467, v468, v471, v472;
    void *v5, *v10, *v17, *v25, *v26, *v30, *v34, *v40, *v45, *v47, *v48, *v49, *v53, *v54, *v55, *v56,
        *v57, *v59, *v60, *v68, *v69, *v70, *v78, *v89, *v108, *v240, *v243, *v244, *v375, *v401, *v402,
        *v426, *v429, *v455;
    uint64_t v6, v11, v13, v18, v22, v23, v44, v72, v98, v246, v376, v398, v399, v409, v416, v418, v422,
        v425, v430, v453, v462, v463, v466;
    struct s_1442f37d0_34 *v7;
    struct s_1442f37d0_33 *v8;
    struct s_1442f37d0_37 *v14;
    struct s_1442f37d0_38 *v19;
    struct s_1442f37d0_39 *v21;
    struct s_1442f37d0_42 *v28;
    uint128_t v31, v35, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v99, v101,
        v102, v103, v104, v106, v107, v109, v110, v111, v112, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217,
        v218, v219, v220, v221, v222, v223, v224, v225, v226, v229, v234, v235, v238, v241, v242, v247,
        v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263,
        v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279,
        v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295,
        v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311,
        v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327,
        v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343,
        v344, v345, v346, v347, v350, v351, v352, v355, v356, v357, v358, v359, v360, v361, v362, v363,
        v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v380, v381, v382, v383, v384,
        v385, v386, v387, v388, v389, v390, v391, v392, v393, v394, v395, v396, v403, v405, v406, v433,
        v434, v435, v436, v439, v440, v443, v445, v446, v456, v458, v459, v460, v461;
    struct class_14655f2f0 *v41, *v62, *v88;
    struct s_1442f37d0_44 *v42, *v64, *v65, *v93, *v94;
    struct s_1442f37d0_45 *v43;
    struct s_1442f37d0_43 *v51;
    struct s_140c05810_0 *v58;
    struct s_1442f37d0_46 *v71;
    struct s_140217560_1 *v90;
    bool v91, v423;
    struct s_1442f37d0_47 *v92;
    uint8_t v100, v114, v236, v239, v404, v420;
    float v227, v228, v230, v231, v232, v233, v348, v349, v353, v354, v407, v408, v437, v438, v441, v442,
        v444, v447, v448, v449, v450, v451, v452, v457;
    struct s_1442f37d0_48 *v237;
    v256_t v377, v379;
    struct s_1442f37d0_49 *v378;
    struct s_144f3ea40_0 *v397;
    struct class_1463d3590 *v411;
    struct s_1442f37d0_57 *v414;
    struct class_1465d21f0 *v415;
    struct s_14017c310_0 *v417;
    struct s_1442f37d0_51 *v419;
    struct s_1442f37d0_52 *v431;
    struct s_1442f37d0_53 *v432;
    struct s_14017c310_0 *v454;
    struct class_14655f2f0 *v469;
    struct s_1442f37d0_55 *v470;
    uint32_t local_350;
    uint8_t local_34c[4];
    uint64_t local_348;
    uint32_t local_33c;
    uint64_t local_338;
    uint32_t local_32c;
    uint8_t local_328[16];
    uint64_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint32_t local_2dc;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint64_t local_280;
    uint64_t local_278;
    uint32_t local_26c;
    uint8_t local_268[160];
    uint8_t local_1c8[128];
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1442f37d0_32 *)a3->f0x40_64;
    *(uint64_u *)local_328 = a2;
    if (v1 == NULL) {
        v2 = (struct s_1442f37d0_35 *)a3->f0x38_64;
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1442f37d0_36 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = 0;
                do {
                    v7 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                    if (v7 != NULL) {
                        if ((uint8_t)VCALL(v7, 0)(v7, 0x1da56761)   != 0) goto break_b18;
                    }
                    v6 = v6 + 8;
                } while ((uint64_t)v4 << 3 != v6);
            }
            v3 = (struct s_1442f37d0_36 *)v3->f0x28_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    } else {
        v8 = (struct s_1442f37d0_33 *)v1->f0x20_64;
        for (;;) {
            v9 = v8->f0xc_32;
            if (v9 != 0) {
                v10 = (void *)v8->f0x10_64;
                v11 = 0;
                do {
                    v7 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v10)) + v11)));
                    if (v7 != NULL) {
                        if ((uint8_t)VCALL(v7, 0)(v7, 0x1da56761)   != 0) goto break_b18;
                    }
                    v11 = v11 + 8;
                } while ((uint64_t)v9 << 3 != v11);
            }
            v8 = (struct s_1442f37d0_33 *)v8->f0x28_64;
            if (v8 == NULL) {
                return 0;
            }
        }
    }
break_b18:
    v12 = v7->f0x48_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        return 0;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
    if (v14 == NULL) {
        return 0;
    }
    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
    if (((v15 >> 17) & 0x3ff) != v12 >> 22) {
        return 0;
    }
    v16 = v14->f0x30_32;
    if ((v15 & v16) != v16) {
        return 0;
    }
    v17 = (void *)v14->f0x0_64;
    if (v17 == NULL) {
        return 0;
    }
    v18 = (uint32_t)v13 * v14->f0x8_32;
    v19 = (struct s_1442f37d0_38 *)sub_144ecff10(((struct s_140051d40_34 *)(a3->f0x8_64)));
    v20 = v19->f0x9c_32;
    v21 = (struct s_1442f37d0_39 *)sub_144dd7540(v20);
    if (v21 == NULL) {
        return 0;
    }
    if ((v21->f0x570_8 & 0x40) != 0) {
        return 1;
    }
    local_348 = (uint64_t)v21;
    v22 = sub_144da10f0(v20);
    local_2f0 = v22;
    if (v22 == 0) {
        return 0;
    }
    local_338 = (uint64_t)v19;
    v23 = ((uint64_t)(sub_144d9f7c0(v20)));
    local_2e8 = v23;
    if (v23 == 0) {
        return 0;
    }
    v24 = *(uint32_u *)(*(uint64_u *)local_328 + 340);
    if (v24 != 0) {
        v25 = *(ptr_u *)(*(uint64_u *)local_328 + 344);
        v26 = v25;
        do {
            v27 = *(uint32_u *)v26;
            if (v27 == 0) goto L_b40;
            v28 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v29 = v28->f0x20_32;
            if (v29 == 0) goto L_b40;
            v30 = (void *)v28->f0x28_64;
            v31 = (uint8_t)v27 & 0x7f;
            v32 = v27 >> 7;
            for (;;) {
                v33 = v32 & (v29 - 1);
                v34 = ((char *)(v30)) + (uint64_t)v33 * 272;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v36 != 0) {
                    v37 = (uint16_t)v36;
                    do {
                        v38 = ctz32(v37);
                        if (*(uint32_u *)(((char *)(v34)) + 16 + (v38 << 4)) != v27) goto continue_1442f3a84;
                        v39 = (v33 << 4) | v38;
                        if (v39 == -1) goto L_b40;
                        v40 = ((char *)(v26)) + 8;
                        v41 = (struct class_14655f2f0 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v30)) + (uint64_t)(v39 >> 4) * 272 + ((v38 & 0xf) << 4) + 20)), v40);
                        if (v41 == NULL) goto L_b40;
                        v41->f0x10_32 = v41->f0x10_32 + 1;
                        v42 = (struct s_1442f37d0_44 *)v41->f0x18_64;
                        v43 = (struct s_1442f37d0_45 *)local_2f0;
                        if (v42 != NULL) {
                            v42->f0x10_32 = v42->f0x10_32 + 1;
                        }
                        v44 = *(uint32_u *)v26;
                        v45 = ((char *)((void *)self)) + 144;
                        local_300 = 0;
                        local_33c = 0;
                        local_2f8 = v44;
                        v46 = *(uint32_u *)v40;
                        v47 = ((char *)((void *)self)) + 96;
                        *(uint64_u *)v47 = 0x3f800000;
                        *(uint64_u *)(((char *)(v47)) + 8) = 0;
                        local_350 = v46;
                        local_318 = (uint64_t)v47;
                        v48 = ((char *)((void *)self)) + 112;
                        local_308 = (uint64_t)v48;
                        v49 = ((char *)((void *)self)) + 128;
                        local_310 = (uint64_t)v49;
                        *(uint64_u *)v48 = 0x3f80000000000000;
                        *(uint64_u *)(((char *)(v48)) + 8) = 0;
                        *(uint64_u *)v49 = 0;
                        *(uint64_u *)(((char *)(v49)) + 8) = 0x3f800000;
                        *(uint128_t *)v45 = 0;
                        goto L_b66;
                    continue_1442f3a84:
                        v50 = (v37 - 1) & v37;
                        v37 = v50;
                    } while (v37 != 0);
                }
                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                v32 = v33 + 1;
            }
        L_b40:
            v26 = ((char *)(v26)) + 16;
        } while ((uint64_t)v26 != ((uint64_t)v24 << 4) + (uint64_t)v25);
    }
    v51 = ((struct s_140b5f470_1 *)(*(ptr_u *)local_328));
    v52 = v51->f0x1a4_32;
    if (v52 == 0) {
        v53 = ((char *)((void *)self)) + 96;
        v43 = (struct s_1442f37d0_45 *)local_2f0;
        v45 = ((char *)((void *)self)) + 144;
        local_300 = 0;
        local_33c = 0;
        local_2f8 = 0;
        local_350 = 0;
        local_318 = (uint64_t)v53;
        v54 = ((char *)((void *)self)) + 112;
        local_308 = (uint64_t)v54;
        v55 = ((char *)((void *)self)) + 128;
        local_310 = (uint64_t)v55;
        *(uint32_u *)local_34c = ((uint64_t)v55 & 0xffffffffffffff00) | 1;
        *(uint64_u *)v53 = 0x3f800000;
        *(uint64_u *)(((char *)(v53)) + 8) = 0;
        *(uint64_u *)v54 = 0x3f80000000000000;
        *(uint64_u *)(((char *)(v54)) + 8) = 0;
        *(uint64_u *)v55 = 0;
        *(uint64_u *)(((char *)(v55)) + 8) = 0x3f800000;
        *(uint128_t *)v45 = 0;
        v41 = NULL;
        goto L_b69;
    }
    v56 = (void *)v51->f0x1a8_64;
    local_300 = 0;
    local_33c = 0;
    v57 = v56;
    v41 = NULL;
    do {
        v58 = (struct s_140c05810_0 *)sub_140c05930(*(uint32_u *)v57);
        if (v58 == NULL) goto continue_b60;
        v59 = ((char *)(v57)) + 8;
        v60 = (void *)sub_140c05810(v58, *(uint32_u *)v59, 1);
        if (v60 == NULL) goto continue_b60;
        if ((uint32_t)VCALL(v60, 36)(v60)   == 0) goto continue_b60;
        v61 = 0;
        for (;;) {
            v62 = (struct class_14655f2f0 *)VCALL(v60, 37)(v60, v61);
            if (v62 != NULL) break;
            v63 = v61 + 1;
            if (v63 >= (uint32_t)VCALL(v60, 36)(v60)) goto continue_b60;
            v61 = v63;
        }
        if (v41 == v62) {
            v62 = v41;
        } else {
            v62->f0x10_32 = v62->f0x10_32 + 1;
            v64 = (struct s_1442f37d0_44 *)v62->f0x18_64;
            if (v64 != NULL) {
                v64->f0x10_32 = v64->f0x10_32 + 1;
            }
            if (v41 != NULL) {
                v65 = (struct s_1442f37d0_44 *)v41->f0x18_64;
                v66 = v41->f0x10_32;
                v41->f0x10_32 = v66 - 1;
                if (v66 == 1) {
                    v41->vt->vf0_deleting_dtor(v41, 1);
                }
                if (v65 != NULL) {
                    v67 = v65->f0x10_32;
                    v65->f0x10_32 = v67 - 1;
                    if (v67 == 1) {
                        VCALL(v65, 0)(v65, 1);
                    }
                }
            }
        }
        local_33c = *(uint32_u *)v57;
        local_300 = *(uint32_u *)v59;
        v41 = v62;
    continue_b60:
        v57 = ((char *)(v57)) + 16;
    } while ((uint64_t)v57 != ((uint64_t)v52 << 4) + (uint64_t)v56);
    v43 = (struct s_1442f37d0_45 *)local_2f0;
    v68 = ((char *)((void *)self)) + 96;
    v45 = ((char *)((void *)self)) + 144;
    local_318 = (uint64_t)v68;
    v69 = ((char *)((void *)self)) + 112;
    local_308 = (uint64_t)v69;
    v70 = ((char *)((void *)self)) + 128;
    local_310 = (uint64_t)v70;
    *(uint64_u *)v68 = 0x3f800000;
    *(uint64_u *)(((char *)(v68)) + 8) = 0;
    *(uint64_u *)v69 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v69)) + 8) = 0;
    *(uint64_u *)v70 = 0;
    *(uint64_u *)(((char *)(v70)) + 8) = 0x3f800000;
    *(uint128_t *)v45 = 0;
    if (v41 == NULL) {
        local_2f8 = 0;
        local_350 = 0;
        *(uint32_u *)local_34c = ((uint64_t)v70 & 0xffffffffffffff00) | 1;
        v41 = NULL;
        goto L_b69;
    }
    local_2f8 = 0;
    local_350 = 0;
L_b66:
    v71 = ((struct s_14023e6f0_38 *)(*(ptr_u *)local_328));
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_268[12] = 0x3f800000;
    *(uint64_u *)&local_268[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[40] = 0x3f8000003f800000;
    v72 = sub_1416da220(v71->f0x2e0_32);
    sub_14081b300(v41, ((struct s_140380920_0 *)(((char *)((void *)v71)) + 656)), (uint32_t)v72, __noarg, ((uint64_t)(local_268)));
    v73 = *(uint128_t *)local_268;
    v74 = *(uint32_u *)&local_268[12];
    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    v76 = *(uint128_t *)&local_268[32];
    v77 = *(uint128_t *)&local_268[16];
    v78 = (void *)local_318;
    *(uint32_u *)local_34c = 0;
    v79 = v_fadd32x4(v73, v73);
    v80 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
    v81 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
    v82 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
    v83 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
    v84 = v_fmuladd32x4(v81, v79, v_fmul32x4(v82, v75));
    v85 = v_fmuladd32x4(v_fneg32x4(v75), v83, v_fmul32x4(v80, v79));
    v86 = v_fmuladd32x4(v_fneg32x4(v83), v81, v_fneg32x4(v_fmuladd32x4(v80, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)v78 = v_fmul32x4(v_shuffle32x4(v85, v_shuffle32x4(v86, v84, 0, 5, 2, 3), 4, 5, 2, 3), v76);
    v87 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_308 = v_fmul32x4(v_shuffle32x4(v84, v_shuffle32x4(v85, v86, 0, 5, 2, 3), 4, 5, 2, 3), v76);
    *(uint128_t *)local_310 = v_fmul32x4(v_shuffle32x4(v86, v_shuffle32x4(v84, v85, 0, 5, 2, 3), 4, 5, 2, 3), v76);
    *(uint128_t *)v45 = v_fmuladd32x4(v_shuffle64x2(v87, v87, 1, 3), 0x4200000042000000, v77);
L_b69:
    v88 = (struct class_14655f2f0 *)self->f0xa0_64;
    v89 = ((char *)(v17)) + v18;
    v90 = (struct s_140217560_1 *)local_338;
    v91 = v88 != v41;
    self->f0xd8_8 = self->f0xd8_8 | (v91 & (v88 != NULL));
    v92 = (struct s_1442f37d0_47 *)local_348;
    if (v91) {
        if (*(uint8_t *)local_34c == 0) {
            v41->f0x10_32 = v41->f0x10_32 + 1;
            v93 = (struct s_1442f37d0_44 *)v41->f0x18_64;
            if (v93 != NULL) {
                v93->f0x10_32 = v93->f0x10_32 + 1;
            }
            v88 = (struct class_14655f2f0 *)self->f0xa0_64;
        }
        if (v88 != NULL) {
            v94 = (struct s_1442f37d0_44 *)v88->f0x18_64;
            v95 = v88->f0x10_32;
            v88->f0x10_32 = v95 - 1;
            if (v95 == 1) {
                v88->vt->vf0_deleting_dtor(v88, 1);
                v92 = (struct s_1442f37d0_47 *)local_348;
            }
            if (v94 != NULL) {
                v96 = v94->f0x10_32;
                v94->f0x10_32 = v96 - 1;
                if (v96 == 1) {
                    VCALL(v94, 0)(v94, 1);
                    v92 = (struct s_1442f37d0_47 *)local_348;
                }
            }
        }
        self->f0xa0_64 = (uint64_t)v41;
    }
    v97 = v92->f0x5f0_32;
    local_32c = v97;
    v98 = sub_141557430(v90, ((struct s_1400016d0_33 *)(v89)), v97);
    v99 = *(uint128_t *)(((char *)(v89)) + 96);
    v100 = v98;
    local_2d8 = *(uint128_t *)(((char *)(v89)) + 64);
    *(uint128_t *)local_328 = *(uint128_t *)(((char *)(v89)) + 80);
    v101 = *(uint128_t *)(((char *)(v89)) + 112);
    v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v101, v101, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v103 = *(uint128_t *)&self->f0x20_32;
    local_2c8 = v_fmuladd32x4(v_shuffle64x2(v102, v102, 1, 3), 0x4200000042000000, v101);
    v104 = *(uint128_t *)&self->f0x30_32;
    v105 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v103), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v103)));
    if ((~(uint8_t)v105 & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v104), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v104))) & 7) == 0) {
            v106 = *(uint128_t *)&self->f0x40_32;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v106), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v106))) & 7) == 0) {
                v107 = *(uint128_t *)&self->f0x50_32;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v107), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v107))) & 7) == 0) {
                    v108 = (void *)local_348;
                    v109 = *(uint128_t *)(((char *)(v108)) + 1632);
                    v110 = *(uint128_t *)(((char *)(v108)) + 1648);
                    v111 = *(uint128_t *)(((char *)(v108)) + 1664);
                    v112 = *(uint128_t *)(((char *)(v108)) + 1680);
                    v113 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v109), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v109)));
                    if ((~(uint8_t)v113 & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v110), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v110))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v111, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v111, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v112, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v112, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
                        *(uint128_t *)&self->f0x20_32 = v109;
                        *(uint128_t *)&self->f0x30_32 = v110;
                        *(uint128_t *)&self->f0x40_32 = v111;
                        *(uint128_t *)&self->f0x50_32 = v112;
                        v114 = v113;
                        v104 = v110;
                        v106 = v111;
                        v107 = v112;
                        v103 = v109;
                    } else {
                        v114 = v105;
                    }
                    if ((~v114 & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v104), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v104))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v106), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v106))) & 7) == 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v107), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v107))) & 7) == 0) {
                            sub_14096c770(local_268, ((struct s_1400016d0_33 *)(v89)), local_32c, v90, 0);
                            v115 = *(uint128_t *)local_268;
                            v116 = local_2d8;
                            v117 = *(uint128_t *)local_328;
                            v118 = *(uint128_t *)&local_268[16];
                            v119 = *(uint128_t *)&local_268[32];
                            v120 = v_fsub32x4(*(uint128_t *)&local_268[48], local_2c8);
                            v121 = v_shuffle32x4(v_fmul32x4(v116, v115), 0, 0, 1, 2, 7);
                            v122 = v_shuffle32x4(v_fmul32x4(v117, v115), 0, 0, 1, 2, 7);
                            v123 = v_shuffle32x4(v_fmul32x4(v99, v115), 0, 0, 1, 2, 7);
                            v124 = v_shuffle32x4(v_fmul32x4(v116, v118), 0, 0, 1, 2, 7);
                            v125 = v_shuffle32x4(v_fmul32x4(v117, v118), 0, 0, 1, 2, 7);
                            v126 = v_shuffle32x4(v_fmul32x4(v99, v118), 0, 0, 1, 2, 7);
                            v127 = v_shuffle32x4(v_fmul32x4(v116, v119), 0, 0, 1, 2, 7);
                            v128 = v_shuffle32x4(v_fmul32x4(v117, v119), 0, 0, 1, 2, 7);
                            v129 = v_shuffle32x4(v_fmul32x4(v99, v119), 0, 0, 1, 2, 7);
                            v130 = v_fadd32x4(v_shuffle32x4(v123, v122, 0, 2, 4, 6), v_shuffle32x4(v123, v122, 1, 3, 5, 7));
                            v131 = v_fadd32x4(v_shuffle32x4(v121, v122, 0, 2, 4, 6), v_shuffle32x4(v121, v122, 1, 3, 5, 7));
                            v132 = v_fadd32x4(v_shuffle32x4(v126, v125, 0, 2, 4, 6), v_shuffle32x4(v126, v125, 1, 3, 5, 7));
                            v133 = v_fadd32x4(v_shuffle32x4(v129, v128, 0, 2, 4, 6), v_shuffle32x4(v129, v128, 1, 3, 5, 7));
                            v134 = v_shuffle32x4(v_fmul32x4(v116, v120), 0, 0, 1, 2, 7);
                            v135 = v_shuffle32x4(v_fmul32x4(v117, v120), 0, 0, 1, 2, 7);
                            v136 = v_shuffle32x4(v_fmul32x4(v99, v120), 0, 0, 1, 2, 7);
                            v103 = v_fadd32x4(v_shuffle32x4(v131, v130, 0, 2, 4, 6), v_shuffle32x4(v131, v130, 1, 3, 5, 7));
                            v137 = v_fadd32x4(v_shuffle32x4(v124, v125, 0, 2, 4, 6), v_shuffle32x4(v124, v125, 1, 3, 5, 7));
                            v104 = v_fadd32x4(v_shuffle32x4(v137, v132, 0, 2, 4, 6), v_shuffle32x4(v137, v132, 1, 3, 5, 7));
                            v138 = v_fadd32x4(v_shuffle32x4(v127, v128, 0, 2, 4, 6), v_shuffle32x4(v127, v128, 1, 3, 5, 7));
                            *(uint128_t *)&self->f0x20_32 = v103;
                            *(uint128_t *)&self->f0x30_32 = v104;
                            v139 = v_fadd32x4(v_shuffle32x4(v134, v135, 0, 2, 4, 6), v_shuffle32x4(v134, v135, 1, 3, 5, 7));
                            *(uint128_t *)&self->f0x40_32 = v_fadd32x4(v_shuffle32x4(v138, v133, 0, 2, 4, 6), v_shuffle32x4(v138, v133, 1, 3, 5, 7));
                            v140 = v_fadd32x4(v_shuffle32x4(v136, v135, 0, 2, 4, 6), v_shuffle32x4(v136, v135, 1, 3, 5, 7));
                            *(uint128_t *)&self->f0x50_32 = v_fadd32x4(v_shuffle32x4(v139, v140, 0, 2, 4, 6), v_shuffle32x4(v139, v140, 1, 3, 5, 7));
                        }
                    }
                }
            }
        }
    }
    v141 = local_2d8;
    v142 = *(uint128_t *)local_328;
    v143 = (uint32_t)v104;
    v144 = self->f0x48_32;
    *(uint128_t *)local_2b8 = v99;
    v145 = self->f0x44_32;
    v146 = v_fmuladd32x4(v99, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v142, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v141)));
    v147 = self->f0x40_32;
    v148 = v_fmuladd32x4(v99, v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_fmuladd32x4(v142, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v141)));
    v149 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
    v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
    v152 = rsqrtps(v151);
    v153 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152), v148);
    v154 = v_shuffle32x4(v153, v153, 2, 0, 5, 7);
    v155 = v_shuffle32x4(v153, v153, 1, 2, 4, 7);
    v156 = (uint32_t)v153;
    v157 = v_fmuladd32x4(v_fneg32x4(v155), v_shuffle32x4(v146, v146, 2, 0, 5, 7), v_fmul32x4(v154, v_shuffle32x4(v146, v146, 1, 2, 4, 7)));
    v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
    v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
    v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
    v161 = rsqrtps(v160);
    v162 = v_fmul32x4(v157, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161));
    v163 = v_shuffle32x4(v162, v162, 2, 2, 6, 6);
    v164 = v_fmuladd32x4(v_fneg32x4(v154), v_shuffle32x4(v162, v162, 1, 2, 4, 7), v_fmul32x4(v155, v_shuffle32x4(v162, v162, 2, 0, 5, 7)));
    v165 = rcpps(v163);
    v166 = v_fmuladd32x4(v_fmuladd32x4(v163, v165, u128(0xbf800000bf800000, 0xbf800000bf800000)), v165, v_fneg32x4(v165));
    v167 = (uint32_t)v164;
    v168 = v_fmuladd32x4(v_fneg32x4(v162), v162, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v169 = rsqrtps(v168);
    v170 = v163 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint64_u *)&local_268[144] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_268[152] = 0x7fffffff7fffffff;
    v171 = v_fcmp_ugt32x4(v_fadd32x4(v170, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v170));
    v172 = v_select32x4(v171, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v168) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v168), v153, 1, 3), v_shuffle64x2(v153, v162, 1, 2), 2, 0, 6, 4), v_fmul32x4(v166, v_shuffle32x4(v156, v156, 0, 0, 0, 0)));
    *(uint128_t *)local_298 = v171;
    v173 = rcpps(v172);
    *(uint64_u *)&local_268[128] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_268[136] = 0x3fc90fdb3fc90fdb;
    v174 = v_select32x4(v171, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v164, v162, 1, 3), v162, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v166, v_shuffle32x4(v167, v167, 0, 0, 0, 0)));
    v175 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v172, v173, u128(0xbf800000bf800000, 0xbf800000bf800000))), v173, v173), v174);
    v176 = rcpps(v175);
    v177 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v175 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v178 = v_select32x4(v177, v_fmuladd32x4(v_fmuladd32x4(v175, v176, u128(0xbf800000bf800000, 0xbf800000bf800000)), v176, v_fneg32x4(v176)), v175);
    v179 = v_fmul32x4(v178, v178);
    v180 = v_fmul32x4(v179, v179);
    v181 = v_fmuladd32x4(v_fmul32x4(v178, v_fmul32x4(v180, v180)), v_fmuladd32x4(v179, v_fmuladd32x4(v179, v_fmuladd32x4(v179, v_fmuladd32x4(v179, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v178, v179), v_fmuladd32x4(v179, v_fmuladd32x4(v179, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v178, v177 & ((v175 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v182 = v172 ^ u128(0x8000000080000000, 0x8000000080000000);
    v183 = local_2d8;
    v184 = *(uint128_t *)local_328;
    v185 = (uint32_t)v103;
    *(uint128_t *)local_2a8 = v_select32x4(v_fcmp_oeq32x4(v172, v182), v_select32x4(v_fcmp_olt32x4(0, v174), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v172, v182), v_fadd32x4(v181, v_select32x4(v_fcmp_olt32x4(v174, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v181));
    v186 = self->f0x54_32;
    v187 = self->f0x50_32;
    v188 = v_fmuladd32x4(v184, v_shuffle32x4(v186, v186, 0, 0, 0, 0), v_fmuladd32x4(v183, v_shuffle32x4(v187, v187, 0, 0, 0, 0), local_2c8));
    v189 = self->f0x58_32;
    *(uint128_t *)local_1c8 = v_fmuladd32x4(v99, v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v184, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmul32x4(v183, v_shuffle32x4(v185, v185, 0, 0, 0, 0))));
    *(uint128_t *)&local_1c8[16] = v146;
    *(uint128_t *)&local_1c8[32] = v148;
    *(uint128_t *)&local_1c8[48] = v_fmuladd32x4(v99, v_shuffle32x4(v189, v189, 0, 0, 0, 0), v188);
    v190 = *(uint128_t *)(((char *)((void *)self)) + 128);
    v191 = v_shuffle32x4(v_fmul32x4(v190, v190), 0, 0, 1, 2, 7);
    v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
    v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
    v194 = rsqrtps(v193);
    v195 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v194, v194), v193), u128(0x3f0000003f000000, 0x3f0000003f000000)), v194, v194), v190);
    v196 = *(uint128_t *)(((char *)((void *)self)) + 112);
    v197 = v_shuffle32x4(v195, v195, 2, 0, 5, 7);
    v198 = v_shuffle32x4(v195, v195, 1, 2, 4, 7);
    v199 = v_fmuladd32x4(v_fneg32x4(v198), v_shuffle32x4(v196, v196, 2, 0, 5, 7), v_fmul32x4(v197, v_shuffle32x4(v196, v196, 1, 2, 4, 7)));
    v200 = v_shuffle32x4(v_fmul32x4(v199, v199), 0, 0, 1, 2, 7);
    v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
    v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
    v203 = rsqrtps(v202);
    v204 = (uint32_t)v195;
    v205 = v_fmul32x4(v199, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v203, v203), v202), u128(0x3f0000003f000000, 0x3f0000003f000000)), v203, v203));
    v206 = v_fmuladd32x4(v_fneg32x4(v197), v_shuffle32x4(v205, v205, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v205, v205, 2, 0, 5, 7), v198));
    v207 = v_shuffle32x4(v205, v205, 2, 2, 6, 6);
    v208 = rcpps(v207);
    v209 = v_fmuladd32x4(v_fmuladd32x4(v207, v208, u128(0xbf800000bf800000, 0xbf800000bf800000)), v208, v_fneg32x4(v208));
    v210 = (uint32_t)v206;
    v211 = v_fmuladd32x4(v_fneg32x4(v205), v205, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v212 = rsqrtps(v211);
    v213 = v207 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v214 = v_fcmp_ugt32x4(v_fadd32x4(v213, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v213, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v215 = v_select32x4(v214, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v212, v212), v211), u128(0x3f0000003f000000, 0x3f0000003f000000)), v212, v212), v211) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v211), v195, 1, 3), v_shuffle64x2(v195, v205, 1, 2), 2, 0, 6, 4), v_fmul32x4(v209, v_shuffle32x4(v204, v204, 0, 0, 0, 0)));
    v216 = v_select32x4(v214, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v206, v205, 1, 3), v205, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v209, v_shuffle32x4(v210, v210, 0, 0, 0, 0)));
    v217 = rcpps(v215);
    v218 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v215, v217, u128(0xbf800000bf800000, 0xbf800000bf800000))), v217, v217), v216);
    v219 = rcpps(v218);
    v220 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v218 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v221 = v_select32x4(v220, v_fmuladd32x4(v_fmuladd32x4(v218, v219, u128(0xbf800000bf800000, 0xbf800000bf800000)), v219, v_fneg32x4(v219)), v218);
    v222 = v_fmul32x4(v221, v221);
    v223 = v_fmul32x4(v222, v222);
    v224 = v215 ^ u128(0x8000000080000000, 0x8000000080000000);
    v225 = v_fmuladd32x4(v_fmul32x4(v221, v_fmul32x4(v223, v223)), v_fmuladd32x4(v222, v_fmuladd32x4(v222, v_fmuladd32x4(v222, v_fmuladd32x4(v222, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v221, v222), v_fmuladd32x4(v222, v_fmuladd32x4(v222, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v221, v220 & ((v218 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v226 = v_fsub32x4(v214 & v_select32x4(v_fcmp_oeq32x4(v215, v224), v_select32x4(v_fcmp_olt32x4(0, v216), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v215, v224), v_fadd32x4(v225, v_select32x4(v_fcmp_olt32x4(v216, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v225)), *(uint128_t *)local_2a8 & *(uint128_u *)local_298);
    v227 = as_f32((uint32_t)v_shuffle64x2(v226, v226, 1, 2));
    v228 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v227), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v229 = fmodf(v228 + v227, 6.2831855f);
    v230 = as_f32((uint32_t)v229) - v228;
    v231 = as_f32((uint32_t)v_select32x4(insert128(v229, (uint32_t)-(int32_t)(v230 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v229, as_u32(v230), 0, 32)));
    v232 = f32_max_x86(as_f32(as_u32(v231) ^ 0x80000000), v231) * 57.295776f;
    if (!(v232 > 45.0f)) {
        local_f8 = *(uint128_t *)(((char *)((void *)v90)) + 112);
        sub_144dc3790(&local_f8, local_268);
        v233 = *(float_u *)&g_14a95197c;
        v234 = v_fsub32x4(*(uint128_t *)local_268, *(uint128_u *)&local_1c8[48]);
        v235 = v_fmul32x4(v234, v234);
        v236 = v233 * v233 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7)));
    } else {
        v236 = 0;
    }
    v237 = (struct s_1442f37d0_48 *)((struct class_1465d5730 *)(self->f0x8_64))->sub_1442f5d10(*(uint8_t *)(((char *)(v89)) + 48), *(uint8_t *)(((char *)(v89)) + 250));
    v238 = *(uint128_t *)local_2b8;
    v239 = v237->f0x8_8;
    *(ptr_u *)local_298 = v237;
    if (v239 == 1) {
        if ((v236 | *(uint8_t *)local_34c | ((uint8_t)v98 ^ 1)) == 0 && (self->f0xd8_8 & 1) == 0) {
            v240 = (void *)local_318;
            local_2dc = as_u32(v232);
            v241 = local_2d8;
            v242 = *(uint128_t *)local_328;
            *(uint8_t *)local_2a8 = v98;
            v243 = (void *)local_308;
            v244 = (void *)local_310;
            v245 = local_32c;
            v246 = local_338;
            *(v256_u *)local_268 = v256(0, 0, 0, 0);
            *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_268 = 0x3f800000;
            *(uint32_u *)&local_268[20] = 0x3f800000;
            *(uint32_u *)&local_268[40] = 0x3f800000;
            v247 = *(uint128_t *)v45;
            local_280 = (uint64_t)&self->f0x20_32;
            v248 = v_fsub32x4(v247, local_2c8);
            v249 = *(uint128_t *)v240;
            v250 = *(uint128_t *)v243;
            v251 = v_shuffle32x4(v_fmul32x4(v249, v241), 0, 0, 1, 2, 7);
            v252 = v_shuffle32x4(v_fmul32x4(v249, v242), 0, 0, 1, 2, 7);
            v253 = v_shuffle32x4(v_fmul32x4(v238, v249), 0, 0, 1, 2, 7);
            v254 = v_fadd32x4(v_shuffle32x4(v253, v252, 0, 2, 4, 6), v_shuffle32x4(v253, v252, 1, 3, 5, 7));
            v255 = v_fadd32x4(v_shuffle32x4(v251, v252, 0, 2, 4, 6), v_shuffle32x4(v251, v252, 1, 3, 5, 7));
            v256 = v_shuffle32x4(v_fmul32x4(v250, v241), 0, 0, 1, 2, 7);
            v257 = *(uint128_t *)v244;
            *(uint128_t *)local_268 = v_fadd32x4(v_shuffle32x4(v255, v254, 0, 2, 4, 6), v_shuffle32x4(v255, v254, 1, 3, 5, 7));
            v258 = v_shuffle32x4(v_fmul32x4(v250, v242), 0, 0, 1, 2, 7);
            v259 = v_shuffle32x4(v_fmul32x4(v238, v250), 0, 0, 1, 2, 7);
            v260 = v_fadd32x4(v_shuffle32x4(v259, v258, 0, 2, 4, 6), v_shuffle32x4(v259, v258, 1, 3, 5, 7));
            v261 = v_fadd32x4(v_shuffle32x4(v256, v258, 0, 2, 4, 6), v_shuffle32x4(v256, v258, 1, 3, 5, 7));
            v262 = v_shuffle32x4(v_fmul32x4(v257, v241), 0, 0, 1, 2, 7);
            *(uint128_t *)&local_268[16] = v_fadd32x4(v_shuffle32x4(v261, v260, 0, 2, 4, 6), v_shuffle32x4(v261, v260, 1, 3, 5, 7));
            v263 = v_shuffle32x4(v_fmul32x4(v257, v242), 0, 0, 1, 2, 7);
            v264 = v_shuffle32x4(v_fmul32x4(v238, v257), 0, 0, 1, 2, 7);
            v265 = v_fadd32x4(v_shuffle32x4(v264, v263, 0, 2, 4, 6), v_shuffle32x4(v264, v263, 1, 3, 5, 7));
            v266 = v_fadd32x4(v_shuffle32x4(v262, v263, 0, 2, 4, 6), v_shuffle32x4(v262, v263, 1, 3, 5, 7));
            v267 = v_shuffle32x4(v_fmul32x4(v248, v241), 0, 0, 1, 2, 7);
            *(uint128_t *)&local_268[32] = v_fadd32x4(v_shuffle32x4(v266, v265, 0, 2, 4, 6), v_shuffle32x4(v266, v265, 1, 3, 5, 7));
            v268 = v_shuffle32x4(v_fmul32x4(v248, v242), 0, 0, 1, 2, 7);
            v269 = v_shuffle32x4(v_fmul32x4(v238, v248), 0, 0, 1, 2, 7);
            v270 = v_fadd32x4(v_shuffle32x4(v269, v268, 0, 2, 4, 6), v_shuffle32x4(v269, v268, 1, 3, 5, 7));
            v271 = v_fadd32x4(v_shuffle32x4(v267, v268, 0, 2, 4, 6), v_shuffle32x4(v267, v268, 1, 3, 5, 7));
            *(uint128_t *)&local_268[48] = v_fadd32x4(v_shuffle32x4(v271, v270, 0, 2, 4, 6), v_shuffle32x4(v271, v270, 1, 3, 5, 7));
            sub_14096c770(local_148, ((struct s_1400016d0_33 *)(v89)), v245, ((void *)(v246)), 0);
            v272 = *(uint128_t *)&local_148[32];
            *(uint128_t *)&local_1c8[80] = v272;
            v273 = v_shuffle32x4(v_fmul32x4(v272, v272), 0, 0, 1, 2, 7);
            v274 = v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7));
            v275 = v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7));
            v276 = rsqrtps(v275);
            v277 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v276, v276), v275), u128(0x3f0000003f000000, 0x3f0000003f000000)), v276, v276), v272);
            v278 = *(uint128_t *)&local_148[16];
            v279 = v_shuffle32x4(v277, v277, 2, 0, 5, 7);
            v280 = v_shuffle32x4(v277, v277, 1, 2, 4, 7);
            *(uint128_t *)&local_1c8[64] = v278;
            v281 = v_fmuladd32x4(v_fneg32x4(v280), v_shuffle32x4(v278, v278, 2, 0, 5, 7), v_fmul32x4(v279, v_shuffle32x4(v278, v278, 1, 2, 4, 7)));
            v282 = v_shuffle32x4(v_fmul32x4(v281, v281), 0, 0, 1, 2, 7);
            v283 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
            v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
            v285 = rsqrtps(v284);
            v286 = (uint32_t)v277;
            v287 = v_fmul32x4(v281, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v285, v285), v284), u128(0x3f0000003f000000, 0x3f0000003f000000)), v285, v285));
            v288 = v_fmuladd32x4(v_fneg32x4(v279), v_shuffle32x4(v287, v287, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v287, v287, 2, 0, 5, 7), v280));
            v289 = v_shuffle32x4(v287, v287, 2, 2, 6, 6);
            v290 = rcpps(v289);
            v291 = v_fmuladd32x4(v_fmuladd32x4(v289, v290, u128(0xbf800000bf800000, 0xbf800000bf800000)), v290, v_fneg32x4(v290));
            v292 = (uint32_t)v288;
            v293 = v_fmuladd32x4(v_fneg32x4(v287), v287, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v294 = rsqrtps(v293);
            v295 = *(uint128_t *)&local_268[144];
            v296 = v289 & v295;
            v297 = v_fcmp_ugt32x4(v_fadd32x4(v296, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v296, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
            v298 = v_select32x4(v297, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v293) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v294, v294), v293), u128(0x3f0000003f000000, 0x3f0000003f000000)), v294, v294), v293), v277, 1, 3), v_shuffle64x2(v277, v287, 1, 2), 2, 0, 6, 4), v_fmul32x4(v291, v_shuffle32x4(v286, v286, 0, 0, 0, 0)));
            *(uint128_t *)&local_1c8[112] = v297;
            v299 = v_select32x4(v297, v_fmul32x4(u128(0x3f800000, 0xbf8000003f800000), v_shuffle32x4(v_shuffle64x2(v288, v287, 1, 3), v287, 0, 2, 5, 4)), v_fmul32x4(v_shuffle32x4(v292, v292, 0, 0, 0, 0), v291));
            v300 = rcpps(v298);
            v301 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v298, v300, u128(0xbf800000bf800000, 0xbf800000bf800000))), v300, v300), v299);
            v302 = rcpps(v301);
            v303 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v301 & v295);
            v304 = v_select32x4(v303, v_fmuladd32x4(v_fmuladd32x4(v301, v302, u128(0xbf800000bf800000, 0xbf800000bf800000)), v302, v_fneg32x4(v302)), v301);
            v305 = v_fmul32x4(v304, v304);
            v306 = v_fmul32x4(v305, v305);
            v307 = v298 ^ u128(0x8000000080000000, 0x8000000080000000);
            v308 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v306, v306), v304), v_fmuladd32x4(v305, v_fmuladd32x4(v305, v_fmuladd32x4(v305, v_fmuladd32x4(v305, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v305, v304), v_fmuladd32x4(v305, v_fmuladd32x4(v305, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v303 & ((v301 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_268[128]), v304)));
            v309 = *(uint128_t *)v244;
            *(uint128_t *)&local_1c8[96] = v_select32x4(v_fcmp_oeq32x4(v298, v307), v_select32x4(v_fcmp_olt32x4(0, v299), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v298, v307), v_fadd32x4(v308, v_select32x4(v_fcmp_olt32x4(v299, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v308));
            v310 = v_shuffle32x4(v_fmul32x4(v309, v309), 0, 0, 1, 2, 7);
            v311 = v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
            v312 = v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7));
            v313 = rsqrtps(v312);
            v314 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v313, v313), v312), u128(0x3f0000003f000000, 0x3f0000003f000000)), v313, v313), v309);
            v315 = *(uint128_t *)v243;
            v316 = v_shuffle32x4(v314, v314, 2, 0, 5, 7);
            v317 = v_shuffle32x4(v314, v314, 1, 2, 4, 7);
            v318 = v_fmuladd32x4(v_fneg32x4(v317), v_shuffle32x4(v315, v315, 2, 0, 5, 7), v_fmul32x4(v316, v_shuffle32x4(v315, v315, 1, 2, 4, 7)));
            v319 = v_shuffle32x4(v_fmul32x4(v318, v318), 0, 0, 1, 2, 7);
            v320 = v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7));
            v321 = v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7));
            v322 = rsqrtps(v321);
            v323 = (uint32_t)v314;
            v324 = v_fmul32x4(v318, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v322, v322), v321), u128(0x3f0000003f000000, 0x3f0000003f000000)), v322, v322));
            v325 = v_fmuladd32x4(v_fneg32x4(v316), v_shuffle32x4(v324, v324, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v324, v324, 2, 0, 5, 7), v317));
            v326 = v_shuffle32x4(v324, v324, 2, 2, 6, 6);
            v327 = rcpps(v326);
            v328 = v_fmuladd32x4(v_fmuladd32x4(v326, v327, u128(0xbf800000bf800000, 0xbf800000bf800000)), v327, v_fneg32x4(v327));
            v329 = (uint32_t)v325;
            v330 = v_fmuladd32x4(v_fneg32x4(v324), v324, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v331 = rsqrtps(v330);
            v238 = *(uint128_t *)local_2b8;
            v332 = *(uint128_t *)&local_268[144];
            v333 = v326 & v332;
            v334 = v_fcmp_ugt32x4(v_fadd32x4(v333, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v333));
            v335 = v_select32x4(v334, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v331, v331), v330), u128(0x3f0000003f000000, 0x3f0000003f000000)), v331, v331), v330) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v330), v314, 1, 3), v_shuffle64x2(v314, v324, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v323, v323, 0, 0, 0, 0), v328));
            v336 = v_select32x4(v334, v_fmul32x4(u128(0x3f800000, 0xbf8000003f800000), v_shuffle32x4(v_shuffle64x2(v325, v324, 1, 3), v324, 0, 2, 5, 4)), v_fmul32x4(v_shuffle32x4(v329, v329, 0, 0, 0, 0), v328));
            v337 = rcpps(v335);
            v338 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v335, v337, u128(0xbf800000bf800000, 0xbf800000bf800000))), v337, v337), v336);
            v339 = rcpps(v338);
            v340 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v338 & v332);
            v341 = v_select32x4(v340, v_fmuladd32x4(v_fmuladd32x4(v338, v339, u128(0xbf800000bf800000, 0xbf800000bf800000)), v339, v_fneg32x4(v339)), v338);
            v342 = v_fmul32x4(v341, v341);
            v343 = v_fmul32x4(v342, v342);
            v344 = v335 ^ u128(0x8000000080000000, 0x8000000080000000);
            v345 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v343, v343), v341), v_fmuladd32x4(v342, v_fmuladd32x4(v342, v_fmuladd32x4(v342, v_fmuladd32x4(v342, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v342, v341), v_fmuladd32x4(v342, v_fmuladd32x4(v342, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v340 & ((v338 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_268[128]), v341)));
            v346 = *(uint128_t *)&local_148[48];
            v347 = v_fsub32x4(v334 & v_select32x4(v_fcmp_oeq32x4(v335, v344), v_select32x4(v_fcmp_olt32x4(0, v336), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v335, v344), v_fadd32x4(v345, v_select32x4(v_fcmp_olt32x4(v336, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v345)), *(uint128_t *)&local_1c8[96] & *(uint128_u *)&local_1c8[112]);
            v348 = as_f32((uint32_t)v_shuffle64x2(v347, v347, 1, 2));
            v349 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v348), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v350 = fmodf(v349 + v348, 6.2831855f);
            v351 = v_shuffle32x4(v_fmul32x4(v238, v_fsub32x4(v346, local_2c8)), 0, 0, 1, 2, 7);
            v352 = v_fadd32x4(v_shuffle32x4(v351, v351, 0, 2, 4, 6), v_shuffle32x4(v351, v351, 1, 3, 5, 7));
            if (!(as_f32(local_2dc) > 45.0f) && (v353 = as_f32((uint32_t)v350) - v349, v354 = as_f32((uint32_t)v_select32x4(insert128(v350, (uint32_t)-(int32_t)(v353 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v350, as_u32(v353), 0, 32))), !(f32_max_x86(as_f32(as_u32(v354) ^ 0x80000000), v354) * 57.295776f > 45.0f))) {
                v355 = *(uint128_t *)&local_1c8[80];
                v356 = local_2d8;
                v357 = *(uint128_t *)local_328;
                v358 = *(uint128_t *)&local_1c8[64];
                v359 = v_shuffle32x4(v_fmul32x4(v355, v356), 0, 0, 1, 2, 7);
                v360 = v_shuffle32x4(v_fmul32x4(v355, v357), 0, 0, 1, 2, 7);
                v361 = v_shuffle32x4(v_fmul32x4(v238, v355), 0, 0, 1, 2, 7);
                v362 = v_fadd32x4(v_shuffle32x4(v361, v360, 0, 2, 4, 6), v_shuffle32x4(v361, v360, 1, 3, 5, 7));
                v363 = v_fadd32x4(v_shuffle32x4(v359, v360, 0, 2, 4, 6), v_shuffle32x4(v359, v360, 1, 3, 5, 7));
                v364 = v_shuffle32x4(v_fmul32x4(v238, v358), 0, 0, 1, 2, 7);
                v365 = v_shuffle32x4(v_fmul32x4(v358, v357), 0, 0, 1, 2, 7);
                v366 = v_shuffle32x4(v_fmul32x4(v358, v356), 0, 0, 1, 2, 7);
                v367 = v_fadd32x4(v_shuffle32x4(v364, v365, 0, 2, 4, 6), v_shuffle32x4(v364, v365, 1, 3, 5, 7));
                v368 = v_fadd32x4(v_shuffle32x4(v366, v365, 0, 2, 4, 6), v_shuffle32x4(v366, v365, 1, 3, 5, 7));
                v369 = *(uint128_t *)local_148;
                v370 = v_shuffle32x4(v_fmul32x4(v369, v356), 0, 0, 1, 2, 7);
                v371 = v_shuffle32x4(v_fmul32x4(v238, v369), 0, 0, 1, 2, 7);
                v372 = v_shuffle32x4(v_fmul32x4(v369, v357), 0, 0, 1, 2, 7);
                v373 = v_fadd32x4(v_shuffle32x4(v371, v372, 0, 2, 4, 6), v_shuffle32x4(v371, v372, 1, 3, 5, 7));
                v374 = v_fadd32x4(v_shuffle32x4(v370, v372, 0, 2, 4, 6), v_shuffle32x4(v370, v372, 1, 3, 5, 7));
                *(uint128_t *)local_268 = v_fadd32x4(v_shuffle32x4(v374, v373, 0, 2, 4, 6), v_shuffle32x4(v374, v373, 1, 3, 5, 7));
                *(uint128_t *)&local_268[16] = v_fadd32x4(v_shuffle32x4(v368, v367, 0, 2, 4, 6), v_shuffle32x4(v368, v367, 1, 3, 5, 7));
                *(uint128_t *)&local_268[32] = v_fadd32x4(v_shuffle32x4(v363, v362, 0, 2, 4, 6), v_shuffle32x4(v363, v362, 1, 3, 5, 7));
            }
            v375 = (void *)local_280;
            *(uint32_u *)&local_268[56] = v_fadd32x4(v_shuffle32x4(v352, v352, 0, 2, 4, 6), v_shuffle32x4(v352, v352, 1, 3, 5, 7));
            ((float (*)(FD_ANYARGS))sub_14190d6c0)(v375, local_268, 0.5f, 0.7853982f, 1,   &v376);
            if ((uint8_t)v376 == 0) {
                v377 = *(v256_u *)local_268;
                v378 = (struct s_1442f37d0_49 *)local_348;
                *(v256_u *)(((char *)(v375)) + 32) = *(v256_u *)&local_268[32];
                *(v256_u *)v375 = v377;
                v379 = *(v256_u *)local_268;
                *(v256_u *)(((char *)((void *)v378)) + 1664) = *(v256_u *)&local_268[32];
                *(v256_u *)(((char *)((void *)v378)) + 1632) = v379;
                v378->f0x755_8 = 1;
            }
            v100 = *(uint8_t *)local_2a8;
        }
    }
    v380 = self->f0x20_32;
    v381 = local_2d8;
    v382 = self->f0x24_32;
    v383 = *(uint128_t *)local_328;
    v384 = self->f0x34_32;
    v385 = self->f0x38_32;
    v386 = self->f0x44_32;
    v387 = self->f0x50_32;
    v388 = self->f0x28_32;
    *(ptr_u *)local_2b8 = v45;
    v389 = self->f0x30_32;
    v390 = self->f0x40_32;
    v391 = self->f0x54_32;
    v392 = v_fmuladd32x4(v238, v_shuffle32x4(v385, v385, 0, 0, 0, 0), v_fmuladd32x4(v383, v_shuffle32x4(v384, v384, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v389, v389, 0, 0, 0, 0), v381)));
    v393 = self->f0x48_32;
    v394 = v_fmuladd32x4(v383, v_shuffle32x4(v391, v391, 0, 0, 0, 0), v_fmuladd32x4(v381, v_shuffle32x4(v387, v387, 0, 0, 0, 0), local_2c8));
    v395 = self->f0x58_32;
    *(uint128_t *)local_1c8 = v_fmuladd32x4(v238, v_shuffle32x4(v388, v388, 0, 0, 0, 0), v_fmuladd32x4(v383, v_shuffle32x4(v382, v382, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v380, v380, 0, 0, 0, 0), v381)));
    *(uint128_t *)&local_1c8[16] = v392;
    *(uint128_t *)&local_1c8[32] = v_fmuladd32x4(v238, v_shuffle32x4(v393, v393, 0, 0, 0, 0), v_fmuladd32x4(v383, v_shuffle32x4(v386, v386, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v390, v390, 0, 0, 0, 0), v381)));
    v396 = v_fmuladd32x4(v238, v_shuffle32x4(v395, v395, 0, 0, 0, 0), v394);
    *(uint128_t *)&local_1c8[48] = v396;
    v397 = (struct s_144f3ea40_0 *)v43->f0x668_64;
    v398 = sub_144f3ea40(v397, 280);
    v399 = sub_144f3ea40(v397, 272);
    local_278 = (uint64_t)v41;
    *(uint64_u *)local_328 = v399;
    if (v398 == 0) {
        v400 = local_300;
        v401 = (void *)local_338;
        if (v399 == 0) {
            *(uint128_t *)local_148 = 0;
        } else {
            local_108 = *(uint128_t *)(((char *)(v401)) + 112);
            sub_144dc3790(&local_108, local_148);
        }
    } else {
        v402 = (void *)(v398 + 2096);
        sub_140066dc0(((struct s_140066dc0_0 *)(v402)));
        v400 = local_300;
        *(uint128_t *)local_148 = *(uint128_t *)v402;
    }
    v403 = v_fsub32x4(v396, *(uint128_u *)local_148);
    v404 = v100 ^ 1;
    v405 = v_fmul32x4(v403, v403);
    v406 = v_fadd32x4(v_shuffle32x4(v405, v405, 0, 2, 4, 6), v_shuffle32x4(v405, v405, 1, 3, 5, 7));
    v407 = as_f32(rsqrtss((uint32_t)v406));
    v408 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v406)), 0, 32) & insert128(v406, as_u32(f32_fma(f32_fma(-0.5f, v407 * v407 * as_f32((uint32_t)v406), 0.5f), v407, v407) * as_f32((uint32_t)v406)), 0, 32)));
    if ((local_350 | v400) != 0 && v100 == 1) {
        if (0.1f > v408) {
            v41 = ((struct class_14655f2f0 *)(*(ptr_u *)(local_2e8 + 0x63c0)));
            if (v41 != NULL) {
                v409 = ((uint64_t)(sub_1431fdf10(((struct s_1418e4a30_0 *)(v41)))));
                if (self->f0xd8_8 != 1) {
                    v410 = local_350;
                    if (v409 == 0) {
                        if (v410 != 0) {
                            v411 = (struct class_1463d3590 *)sub_144f97130(24);
                            ((struct class_1463d3590 *)(v411))->ctor();
                            v412 = local_2f8;
                            v411->f0x8_32 = v410;
                            v411->f0xc_32 = v412;
                            v411->f0x10_64 = 0;
                        } else {
                            if (v400 == 0) goto L_b117;
                            v411 = (struct class_1463d3590 *)sub_144f97130(24);
                            ((struct class_1463d3650 *)((struct class_1463d3650 *)v411))->ctor();
                            v413 = local_33c;
                            v411->f0x8_32 = v400;
                            v411->f0xc_32 = v413;
                            v411->f0x10_32 = 0;
                        }
                        *(uint64_u *)&local_268[16] = 0xbf80000000000000;
                        *(uint64_u *)&local_268[48] = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_268[56] = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_268[64] = 0;
                        *(uint32_u *)&local_268[72] = 0xbf800000;
                        *(uint64_u *)&local_268[104] = 0;
                        *(uint32_u *)&local_268[92] = 0;
                        *(uint128_u *)&local_268[76] = 0;
                        *(ptr_u *)&local_268[8] = v411;
                        v414 = (struct s_1442f37d0_57 *)local_338;
                        *(uint32_u *)local_268 = 1;
                        sub_1442f5d80(&local_268[16], v414->f0x9c_32);
                        *(uint32_u *)&local_268[24] = 1;
                        v415 = (struct class_1465d21f0 *)sub_144f97130(72);
                        *(v256_u *)(((char *)((void *)v415)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)((void *)v415)) + 40) = v256(0, 0, 0, 0);
                        v415->vt = ((struct class_1465d21f0_vtbl *)((void *)&g_1465d21f0));
                        sub_141d463e0(((struct s_141d463e0_0 *)(((char *)((void *)v415)) + 8)));
                        v415->f0x8_64 = 0x1b5d1e691b5d1e69;
                        *(ptr_u *)&local_268[32] = v415;
                        v415->f0x24_32 = 0;
                        v416 = sub_144e6ea40(v414->f0x9c_32);
                        if (v416 != 0) {
                            v417 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v416)));
                            local_26c = 0;
                            sub_14017c310(v417, 0x1b5d1e69, &local_26c, 10);
                        }
                        *(uint128_t *)&local_268[48] = *(uint128_t *)&local_1c8[48];
                        sub_1431fdd70(((struct s_1409e7dd0_0 *)(v41)), ((struct s_1431fdd70_1 *)(local_268)));
                        v43 = (struct s_1442f37d0_45 *)local_2f0;
                        *(uint32_u *)(local_348 + 1552) = 0x3f000000;
                    }
                } else if (v409 != 0) {
                    sub_140998750(((struct s_140998340_0 *)(v41)), 0.0);
                }
            }
        }
    }
L_b117:
    v418 = sub_144f3ea40(((struct s_14019bd30_0 *)(v43->f0x660_64)), 186);
    if (v418 == 0) {
        v419 = (struct s_1442f37d0_51 *)local_348;
        v420 = 1;
    } else {
        v419 = (struct s_1442f37d0_51 *)local_348;
        v420 = v419->f0x554_8 & 1;
    }
    v421 = v419->f0x54c_32;
    if (((uint8_t)v421 & 8) != 0) {
        v422 = ((uint64_t)v41 & 0xffffffffffffff00) | (!((v421 >> 27) & 1) & v420);
    } else {
        v422 = 0;
    }
    v423 = self->f0xc4_8 != 0;
    if (!v423) {
        v424 = v419->f0x550_32;
        if (((((uint8_t)v424 & 0x40) == 0) | v404) == 0) {
            v425 = sub_1458e4130(((void *)(local_338)), local_1c8, 0.4f, 3.1415927f, 1);
            v426 = (void *)local_348;
            if ((uint8_t)v425 != 0) {
                v427 = v424;
                v428 = 32;
                v429 = ((char *)(v426)) + 1360;
                v430 = 0;
                *(uint32_u *)v429 = v427 | v428;
                goto L_b136;
            }
        }
        if (((v404 | (uint8_t)v422 | ((v398 | *(uint64_u *)local_328) != 0)) & 1) == 0) {
            v430 = 0;
            goto L_b136;
        }
    }
    v431 = ((struct s_1442f37d0_52 *)(*(ptr_u *)local_298));
    if ((v404 | (uint8_t)v422) == 0) {
        v432 = (struct s_1442f37d0_53 *)local_338;
        v433 = *(uint128_t *)(((char *)((void *)v432)) + 112);
        v434 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v433, v433, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v435 = v_fadd32x4(v396, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v434, v434, 1, 3)), 0x4200000042000000, v_fneg32x4(v433)));
        v436 = v_fmul32x4(v435, v435);
        v437 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v436, v436, 0, 2, 4, 6), v_shuffle32x4(v436, v436, 1, 3, 5, 7)));
        v438 = as_f32(rsqrtss(as_u32(v437)));
        v439 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v437), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v438 * v438 * v437, -0.5f, 0.5f), v438, v438) * v437), 0, 32);
        self->f0xc8_32 = v439;
        v440 = sub_144f7b090(v392, v_shuffle32x4(v392, v392, 1, 1, 3, 3));
        v441 = as_f32((uint32_t)as_u128(atan2f(v432->f0x44_32, v432->f0x54_32))) - as_f32((uint32_t)v440);
        v442 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v441), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v443 = fmodf(v442 + v441, 6.2831855f);
        v444 = as_f32((uint32_t)v443) - v442;
        v445 = v_select32x4(insert128(v443, (uint32_t)-(int32_t)(v444 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v443, as_u32(v444 * 57.295776f), 0, 32));
        self->f0xcc_32 = v445;
        v446 = v445 ^ u128(0x8000000080000000, 0x8000000080000000);
        v447 = v431->f0xc_f32;
        v448 = v431->f0x10_f32;
        v449 = f32_max_x86(as_f32((uint32_t)v446), as_f32((uint32_t)v445));
        v450 = v448 - v447;
        if (v450 >= 1e-6f) {
            v451 = (v449 - v447) / v450;
            v452 = as_f32((uint32_t)v_select32x4(insert128(v446, (uint32_t)-(int32_t)(v451 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v451), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v451), 0, 32)));
        } else {
            v452 = as_f32((uint32_t)~(int32_t)-(int32_t)(v448 <= v449) & 0x3f800000);
        }
        self->f0xd0_f32 = v452;
        if (!v423) {
            self->f0xd4_32 = v_select32x4(insert128(v439, (uint32_t)-(int32_t)(as_f32((uint32_t)v439) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(self->f0xd4_f32, as_f32((uint32_t)v439))));
            self->f0xc4_8 = 1;
        }
        v453 = sub_144e6ea40(*(uint32_u *)(local_338 + 156));
        if (v453 != 0) {
            v454 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v453)));
            *(float_u *)local_268 = (1.0f - as_f32((uint32_t)v439) / self->f0xd4_f32) * v452;
            sub_14017c310(v454, 0x1b5d1e69, local_268, 4);
            *(uint8_t *)local_268 = 1;
            sub_140264ac0(v454, 0x53ca408, local_268, 2);
        }
    }
    v455 = (void *)local_338;
    if ((uint8_t)sub_141556e50(v455, ((struct s_1400016d0_33 *)(v89)), local_32c) != 0) {
        if (0.1f > v408) {
            if ((uint8_t)sub_140611b10(((void *)(local_2e8))) != 0) {
                v456 = 0xbf800000;
            } else {
                v456 = v431->f0x0_32;
            }
        } else {
            v456 = v431->f0x0_32;
        }
        v457 = v431->f0x4_f32 * 0.017453292f;
        if ((uint8_t)sub_1458e4130(v455, local_1c8, v456, v457, 1) == 0) {
            if ((uint8_t)sub_1458e4130(v455, ((void *)(local_318)), v456, v457, 1) != 0) {
                v458 = *(uint128_t *)local_318;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v458), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v458, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) goto L_b157;
                v459 = *(uint128_t *)local_308;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v459), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v459, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) goto L_b157;
                v460 = *(uint128_t *)local_310;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v460), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v460, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) goto L_b157;
                v461 = *(uint128_t *)*(uint64_u *)local_2b8;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v461), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v461, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) goto L_b157;
            }
            if ((((uint8_t)v422 ^ 1) | (v408 >= 1.0f)) != 0) {
                v430 = 0;
                goto L_b136;
            }
            v462 = sub_140611b10(((void *)(local_2e8)));
            v430 = (uint32_t)v462;
            if ((v100 & (uint8_t)v462) == 0) goto L_b136;
            v463 = local_348 + 1360;
            v464 = *(uint32_u *)v463;
            v465 = 16;
            v430 = (v430 & 0xffffffffffffff00) | 1;
            *(uint32_u *)v463 = v464 | v465;
            goto L_b136;
        }
    L_b157:
        v430 = (v422 & 0xffffffffffffff00) | 1;
        if (v100 != 0) {
            v466 = local_348 + 1360;
            v467 = *(uint32_u *)v466;
            v468 = 16;
            v430 = (v430 & 0xffffffffffffff00) | 1;
            *(uint32_u *)v466 = v467 | v468;
        }
    } else {
        v430 = 0;
    }
L_b136:
    if (*(uint8_t *)local_34c != 0) {
        return v430;
    }
    v469 = (struct class_14655f2f0 *)local_278;
    v470 = (struct s_1442f37d0_55 *)v469->f0x18_64;
    v471 = v469->f0x10_32;
    v469->f0x10_32 = v471 - 1;
    if (v471 == 1) {
        v469->vt->vf0_deleting_dtor(v469, 1);
    }
    if (v470 == NULL) {
        return v430;
    }
    v472 = v470->f0x10_32;
    v470->f0x10_32 = v472 - 1;
    if (v472 != 1) {
        return v430;
    }
    VCALL(v470, 0)(v470, 1);
    return v430;
}

void *class_1465d5730::sub_1442f5d10(uint8_t a2, uint8_t a3)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    int32_t v7, v8;

    if (a2 != 2) {
        return ((char *)((void *)this)) + 8;
    }
    v1 = this->f0x30_16;
    if (v1 == 0) {
        return ((char *)((void *)this)) + 8;
    }
    v2 = (void *)this->f0x28_64;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3));
        v7 = *(uint32_u *)v6;
        v8 = a3;
        v3 = v7 >= v8 ? v5 : ~v5 + v3;
        v4 = v7 < v8 ? (uint64_t)v6 + 24 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 24 && *(uint32_u *)v4 == (uint32_t)v8) {
        return (void *)(v4 + 4);
    }
    return ((char *)((void *)this)) + 8;
}

void sub_1442f5d80(void *a1, uint32_t a2)
{
    struct s_1442f5d80_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1442f5d80_32 *)sub_144e63d10(a2);
    if (v1 != NULL) {
        if ((v1->f0x234_8 & 0x40) != 0) {
            v2 = 0x26edafa6;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v3 = ((uint64_t)(sub_144fd7720(a2, 1)));
    if (v3 != 0 && *(uint8_t *)(v3 + 48) == 2) {
        if (*(uint8_t *)(v3 + 250) == 8) {
            v2 = 0xd0d5318e;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = 0x8ae77748;
    *(uint32_u *)a1 = v2;
    return;
}

void class_1465ca670::dtor()
{
    struct class_14655f2f0 *v1;
    struct s_1442f5de0_32 *v2;
    uint32_t v3, v4;

    this->vt = ((struct class_1465ca670_vtbl *)((void *)&g_1465ca670));
    v1 = (struct class_14655f2f0 *)this->f0xa0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442f5de0_32 *)v1->f0x18_64;
    v3 = v1->f0x10_32;
    v1->f0x10_32 = v3 - 1;
    if (v3 == 1) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    if (v2 != NULL) {
        v4 = v2->f0x10_32;
        v2->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1); return;
        }
    }
    return;
}
