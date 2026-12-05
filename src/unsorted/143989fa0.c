#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143989fa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14006feb0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f1480.h"
#include "unsorted/140104a00.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14016d020.h"
#include "unsorted/14019c160.h"
#include "unsorted/14030c4a0.h"
#include "unsorted/140323580.h"
#include "unsorted/1406128c0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/140825100.h"
#include "unsorted/1408b3780.h"
#include "unsorted/1408b3fd0.h"
#include "unsorted/1408b6a90.h"
#include "unsorted/1408b6dc0.h"
#include "unsorted/1409382a0.h"
#include "unsorted/140938330.h"
#include "unsorted/140b9c7f0.h"
#include "unsorted/140c34a60.h"
#include "unsorted/140d75810.h"
#include "unsorted/140fda4b0.h"
#include "unsorted/141054c00.h"
#include "unsorted/141aa1d90.h"
#include "unsorted/1427c0400.h"
#include "unsorted/14300af80.h"
#include "unsorted/143401520.h"
#include "unsorted/14340cb30.h"
#include "unsorted/14340cc60.h"
#include "unsorted/1436c5010.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144e3c9c0.h"
#include "unsorted/144e58940.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e71070.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f46d60.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450021b0.h"
#include "unsorted/145026bd0.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14515d910.h"
#include "unsorted/1451cc460.h"
#include "unsorted/1451ce040.h"
#include "unsorted/1451d3150.h"
#include "unsorted/145204f00.h"
#include "unsorted/1452eb880.h"
#include "unsorted/14547cdc0.h"
#include "unsorted/1455db8cc.h"

void sub_143989fa0(struct s_143989fa0_0 *a1, uint64_t a2, uint64_t a3, struct s_143989fa0_3 *a4, uint64_t a5)
{
    void *v1, *v89, *v93, *v97, *v101, *v109, *v116, *v131, *v134, *v140, *v141, *v142, *v146, *v151,
        *v176, *v182, *v183, *v191, *v202, *v205, *v233, *v237, *v243, *v246, *v251, *v270, *v281, *v285,
        *v295, *v298, *v307, *v316, *v330, *v337, *v346, *v358, *v373;
    uint8_t v2, v3, v10, v63, v72, v73, v75, v77, v79, v81, v96, v103, v114, v117, v118, v119, v120, v121,
        v122, v123, v135, v138, v139, v147, v171, v172, v179, v180, v186, v194, v217, v218, v219, v220,
        v228, v231, v235, v244, v248, v249, v250, v253, v275, v278, v296, v320, v334, v351, v363, v366,
        v367, v378;
    uint64_t v4, v8, v9, v14, v17, v18, v20, v21, v26, v27, v31, v43, v47, v59, v60, v70, v71, v88, v92,
        v94, v95, v100, v102, v105, v108, v110, v112, v115, v168, v169, v170, v175, v177, v181, v189,
        v190, v192, v196, v199, v212, v221, v223, v224, v232, v239, v240, v241, v242, v245, v252, v256,
        v271, v272, v273, v279, v293, v300, v301, v303, v304, v309, v310, v312, v317, v318, v319, v324,
        v328, v332, v333, v336, v347, v348, v349, v354, v355, v360, v361, v362, v365, v374, v375, v376,
        v381, v382, v392;
    uint32_t v5, v22, v24, v25, v28, v29, v32, v34, v36, v44, v45, v48, v50, v52, v65, v90, v91, v98,
        v99, v104, v106, v107, v111, v130, v132, v137, v143, v173, v174, v178, v188, v197, v198, v200,
        v203, v204, v207, v209, v210, v211, v213, v216, v222, v225, v226, v229, v236, v238, v255, v269,
        v277, v280, v283, v284, v287, v288, v289, v290, v294, v297, v299, v302, v306, v308, v311, v315,
        v322, v323, v326, v327, v329, v331, v335, v345, v353, v357, v359, v368, v369, v372, v380, v383,
        v385, v387;
    struct s_143989fa0_32 *v6;
    struct s_143989fa0_33 *v7;
    struct s_14505b150_0 *v11;
    struct s_144e63d60_0 *v12;
    struct s_143989fa0_34 *v13;
    float v15, v74, v78, v84, v85, v86, v87, v125, v126, v127, v128, v184, v215, v260, v261, v264, v265,
        v266;
    struct s_143989fa0_35 *v16;
    bool v19, v30, v33, v38, v42, v46, v49, v54, v58, v82, v83, v133, v214, v227, v230, v247, v325, v384,
        v389, v394;
    struct s_143989fa0_36 *v23;
    int64_t v35, v37, v39, v40, v41, v51, v53, v55, v56, v57, v386, v388, v390, v391, v393;
    struct s_143989fa0_37 *v61;
    struct s_143989fa0_38 *v62;
    struct s_143989fa0_39 *v64;
    struct s_143989fa0_41 *v66, *v68;
    struct s_143989fa0_40 *v67;
    struct s_143989fa0_42 *v69;
    struct s_143989fa0_43 *v76;
    struct s_143989fa0_44 *v80;
    v256_t v113;
    struct s_14547cdc0_0 *v124;
    struct s_143989fa0_45 *v129;
    struct s_1451d3230_0 *v136;
    uint128_t v144, v145, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v185, v187, v201, v206, v208, v234, v257, v258, v259, v262, v263, v267, v268,
        v282, v286, v291, v292, v313, v314, v338, v339, v341, v342, v343, v344, v356, v370, v371;
    struct s_143989fa0_46 *v148;
    struct s_143989fa0_47 *v149;
    struct s_143989fa0_48 *v150;
    struct s_143989fa0_50 *v193;
    struct s_143989fa0_51 *v195;
    struct s_14398d950_1 *v254;
    struct s_143989fa0_62 *v274;
    struct s_143989fa0_63 *v276;
    struct s_143989fa0_55 *v305;
    struct s_143989fa0_64 *v321;
    struct s_14398ced0_0 *v340;
    struct s_143989fa0_56 *v350;
    struct s_143989fa0_57 *v352;
    struct s_143989fa0_59 *v364;
    struct s_143989fa0_60 *v377;
    struct s_143989fa0_61 *v379;
    uint8_t local_368[63];
    uint8_t local_329;
    uint8_t local_328[8];
    uint8_t local_31d[65];
    uint32_t local_2dc;
    uint8_t local_2d8[64];
    uint8_t local_298[60];
    uint32_t local_25c;
    uint8_t local_258[68];
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint8_t local_208[72];
    uint8_t local_1b8[16];
    uint8_t local_1a8[24];
    uint64_t local_190;
    uint32_t local_184;
    uint8_t local_180[72];
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (void *)a5;
    *(v256_u *)local_208 = *(v256_t *)&g_146175560;
    *(uint64_u *)&local_208[32] = 0xf789567b3dcb23a4;
    *(uint64_u *)&local_208[40] = 0xf0a4dd146706ff7d;
    *(uint32_u *)&local_208[48] = 0x6005d859;
    v2 = (uint8_t)sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_208, &local_208[52]);
    *(uint8_t *)(v1 + 3426) = v2;
    *(uint64_u *)local_208 = 0x2429640ceb4c026e;
    *(uint64_u *)&local_208[8] = 0x683221b97ab2c003;
    *(uint64_u *)&local_208[16] = 0x5234c7cbb7787ff;
    v3 = (uint8_t)sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_208, &local_208[24]);
    *(uint8_t *)(v1 + 3427) = v3;
    if ((v2 | v3) != 1) {
        return;
    }
    v4 = class_1462e6510__vf36((struct class_1462e6510 *)a1);
    if (v4 == 0) {
        return;
    }
    v5 = a1->f0x9c_32;
    *(uint64_u *)&local_31d[13] = sub_144e63d10(v5);
    v6 = (struct s_143989fa0_32 *)sub_144d9f7c0(v5);
    v7 = (struct s_143989fa0_33 *)sub_144dd1230(v5);
    *(uint64_u *)&local_258[32] = sub_144fa1050(v5);
    *(uint64_u *)&local_31d[37] = sub_1450f21c0(v5);
    v8 = sub_1451cc460(v5);
    v9 = *(uint8_t *)&g_14abc3b50;
    *(uint64_u *)&local_258[24] = a3;
    *(uint64_u *)&local_298[8] = v4;
    *(uint64_u *)&local_258[48] = v8;
    *(uint64_u *)&local_298[40] = a2;
    v10 = *(uint8_t *)(v4 + v9 + 192);
    if (v10 == 255) {
        v11 = NULL;
    } else {
        v11 = *(ptr_u *)(v4 + ((uint64_t)v10 << 3) + 16);
    }
    v12 = (struct s_144e63d60_0 *)a1->f0x20_64;
    *(ptr_u *)&local_31d[21] = a1;
    v13 = (struct s_143989fa0_34 *)sub_144e63cf0(v12, v5);
    local_190 = (uint64_t)v13;
    v14 = sub_144e72530(v5);
    *(uint8_t *)&local_298[24] = v14;
    if (((v13 == NULL) | ((uint8_t)v14 ^ 1)) != 0) {
        *(uint32_u *)&local_298[16] = 0;
        v15 = 1.0f;
    } else {
        v15 = as_f32(v13->f0x28_32);
        *(uint32_u *)&local_298[16] = (v14 & 0xffffffffffffff00) | (uint8_t)(v13->f0xc_8 == 4);
    }
    v16 = *(ptr_u *)&local_31d[21];
    if (v11 == NULL) {
        v17 = 0;
    } else {
        v17 = sub_14505b100(v11);
    }
    v18 = *(uint64_u *)&local_298[8];
    *(uint32_u *)&local_31d[1] = v17;
    v19 = v6 == NULL;
    if (v19) {
        *(uint8_t *)&local_368[62] = 1;
    } else {
        *(uint8_t *)&local_368[62] = v6->f0x1490_f32 > 0.0f;
    }
    *(uint8_t *)&local_328[3] = (uint8_t)sub_144eb1320(v16->f0x9c_32);
    *(uint32_u *)&local_298[20] = 0;
    v20 = sub_145204f00(v16, 0, 0, 0, 0, 0);
    *(uint8_t *)&local_368[61] = v20;
    if (v7 != NULL) {
        *(uint32_u *)&local_298[20] = (v20 & 0xffffffffffffff00) | v7->f0x10_8;
    }
    v21 = sub_144ead8e0(v16, 1);
    v22 = v16->f0x9c_32;
    *(uint8_t *)&local_328[2] = v21;
    v23 = (struct s_143989fa0_36 *)sub_144f12500(v22);
    if (v23 != NULL) {
        sub_140938330(v23->f0x7f0_32, v23->f0x7f4_32, local_208);
        v24 = *(uint32_u *)local_208;
        if (v24 != 0) {
            if ((uint8_t)sub_140825450(v24) != 0) {
                *(uint32_u *)&local_31d[5] = 0;
                v25 = (v18 & 0xffffffffffffff00) | 1;
                goto L_b58;
            }
        }
    }
    v26 = v18 + 144;
    v27 = v18 + 152;
    v28 = *(uint32_u *)v26;
    for (;;) {
    continue_b20:
        if ((v28 & 0x1ff0000) == 0) {
            v29 = *(uint32_u *)v26;
            v30 = v28 == v29;
            *(uint32_u *)v26 = v30 ? v28 + 1 : v29;
            if (v28 == v29) break;
            v28 = v30 ? (uint64_t)v28 : (uint64_t)v29;
        } else {
            v31 = v28;
            v32 = *(uint32_u *)v26;
            v33 = v28 == v32;
            *(uint32_u *)v26 = v33 ? v28 + 256 : v32;
            if (v28 != v32) {
                v28 = v33 ? v31 : (uint64_t)v32;
                continue;
            }
            v34 = ((uint32_t)*(uint64_u *)v27 >> 7) & 0xffffff;
            v35 = *(uint64_u *)v27;
            v36 = v34;
            while (v36 != 0) {
                if (v35 < 4294967296) {
                    pause();
                    v35 = *(uint64_u *)v27;
                } else {
                    v37 = *(uint64_u *)v27;
                    v38 = v35 == v37;
                    *(uint64_u *)v27 = v38 ? v35 + -4294967296 : v37;
                    v39 = v38 ? v35 : v37;
                    if (v35 == v39) {
                        v28 = v31;
                        goto continue_b20;
                    }
                    v35 = v39;
                }
                v36 = v36 - 1;
            }
            v40 = *(uint64_u *)v27;
            do {
                *(uint64_u *)local_208 = v40;
                for (; v40 <= 4294967295; v40 = *(uint64_u *)local_208) {
                    if ((uint8_t)sub_140006180(v27, 1, local_208) != 0) {
                        v28 = v31;
                        goto continue_b20;
                    }
                }
                v41 = *(uint64_u *)v27;
                v42 = v40 == v41;
                *(uint64_u *)v27 = v42 ? v40 + -4294967296 : v41;
                v40 = v42 ? v40 : v41;
            } while (*(uint64_u *)local_208 != (uint64_t)v40);
            v28 = v31;
        }
    }
    v43 = sub_14340cc60(*(uint64_u *)&local_31d[21]);
    sub_140323580(v26);
    if ((*(uint8_t *)&local_328[3] | *(uint8_t *)&local_368[61] | (uint8_t)v43) == 0) {
        v44 = *(uint32_u *)v26;
        for (;;) {
        continue_b39:
            if ((v44 & 0x1ff0000) == 0) {
                v45 = *(uint32_u *)v26;
                v46 = v44 == v45;
                *(uint32_u *)v26 = v46 ? v44 + 1 : v45;
                if (v44 == v45) break;
                v44 = v46 ? (uint64_t)v44 : (uint64_t)v45;
            } else {
                v47 = v44;
                v48 = *(uint32_u *)v26;
                v49 = v44 == v48;
                *(uint32_u *)v26 = v49 ? v44 + 256 : v48;
                if (v44 != v48) {
                    v44 = v49 ? v47 : (uint64_t)v48;
                    continue;
                }
                v50 = ((uint32_t)*(uint64_u *)v27 >> 7) & 0xffffff;
                v51 = *(uint64_u *)v27;
                v52 = v50;
                while (v52 != 0) {
                    if (v51 < 4294967296) {
                        pause();
                        v51 = *(uint64_u *)v27;
                    } else {
                        v53 = *(uint64_u *)v27;
                        v54 = v51 == v53;
                        *(uint64_u *)v27 = v54 ? v51 + -4294967296 : v53;
                        v55 = v54 ? v51 : v53;
                        if (v51 == v55) {
                            v44 = v47;
                            goto continue_b39;
                        }
                        v51 = v55;
                    }
                    v52 = v52 - 1;
                }
                v56 = *(uint64_u *)v27;
                do {
                    *(uint64_u *)local_208 = v56;
                    for (; v56 <= 4294967295; v56 = *(uint64_u *)local_208) {
                        if ((uint8_t)sub_140006180(v27, 1, local_208) != 0) {
                            v44 = v47;
                            goto continue_b39;
                        }
                    }
                    v57 = *(uint64_u *)v27;
                    v58 = v56 == v57;
                    *(uint64_u *)v27 = v58 ? v56 + -4294967296 : v57;
                    v56 = v58 ? v56 : v57;
                } while (*(uint64_u *)local_208 != (uint64_t)v56);
                v44 = v47;
            }
        }
        v16 = *(ptr_u *)&local_31d[21];
        v59 = sub_14340cb30(v16, 0);
        *(uint32_u *)&local_31d[5] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v59 != 0) {
            sub_140323580(v26);
            v25 = 0;
        } else {
            *(uint32_u *)&local_31d[5] = (uint32_t)sub_14340cb30(v16, 1);
            sub_140323580(v26);
            v25 = 0;
        }
    } else {
        v60 = (uint64_t)local_208;
        v16 = *(ptr_u *)&local_31d[21];
        *(uint32_u *)&local_31d[5] = 0;
        v25 = (v60 & 0xffffffffffffff00) | 1;
    }
L_b58:
    v61 = *(ptr_u *)&local_31d[13];
    v62 = (struct s_143989fa0_38 *)sub_140d75810(v16);
    if (v62 == NULL) {
        *(uint64_u *)&local_31d[29] = 0;
    } else {
        v63 = v62->f0x30_8;
        v64 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v63 << 3));
        v65 = (uint32_t)(((uint64_t)v62 - v64->f0x0_64) / v64->f0x8_32) & 0x1ffff;
        *(uint64_u *)&local_31d[29] = (((uint32_t)v63 & 0x1f) << 17) | v65 | ((*(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2)) << 5) & 0xffc00000);
    }
    if (v19) {
        v66 = NULL;
    } else {
        v67 = (struct s_143989fa0_40 *)sub_144f46ef0(v6->f0x1d70_64, v6->f0x1d78_16);
        if (v67->f0x8_16 == 0) {
            v66 = NULL;
        } else {
            v68 = (struct s_143989fa0_41 *)v67->f0x0_64;
            v66 = (v68->f0x70_8 & 1) != 0 ? v68 : NULL;
        }
    }
    v69 = *(ptr_u *)&local_31d[37];
    if (v69 == NULL) {
        v70 = sub_144e71070(v16->f0x9c_32);
    } else {
        v71 = sub_144ead4e0(v69->f0x8_64, v69->f0x28_64);
        v70 = (v71 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v71 == 0 && (int32_t)(v69->f0x4ac_32 << 28) <= 805306368) {
            v70 = sub_144e71070(v16->f0x9c_32);
        }
    }
    v72 = (uint8_t)*(uint32_u *)&local_298[16] | (uint8_t)v25;
    *(uint8_t *)local_328 = v70;
    *(uint8_t *)&local_31d[37] = v72;
    if (v72 != 0 || ((uint8_t)v70 | *(uint8_t *)&local_328[2]) != 0 || v61 == NULL || *(uint8_t *)&local_31d[5] != 0) {
        v73 = 0;
    } else {
        sub_1406e5a30((void *)v61 + 1600, local_208);
        v74 = *(float_u *)&local_208[8];
        if (v74 != -1000000.0f) {
            v73 = v66 != NULL;
        } else {
            v73 = 0;
        }
        v61 = *(ptr_u *)&local_31d[13];
    }
    v75 = *(uint8_t *)local_328;
    *(uint8_t *)local_31d = v73;
    v76 = (struct s_143989fa0_43 *)a5;
    v77 = *(uint8_t *)&local_368[61];
    v76->f0xd65_8 = v75 ^ 1;
    v76->f0xd64_8 = v77 == 0 ? 0 : (v75 != 0 ? 0 : (uint32_t)(v73 ^ 1));
    local_329 = 1;
    if (v61 != NULL) {
        v78 = v61->f0x648_f32;
        if (v78 != -1000000.0f) {
            if ((v61->f0xb79_8 & 8) == 0) {
                v79 = 0;
                local_329 = v79;
            } else {
                v80 = (struct s_143989fa0_44 *)sub_1450021b0(v61->f0x688_64);
                if (v80 == NULL) {
                    v81 = 0;
                } else {
                    v81 = v80->f0x30_8 == 2;
                }
                local_329 = v81;
            }
        }
    }
    v82 = (uint8_t)v25 == 0;
    v83 = (uint8_t)v25 != 0;
    if (v83) {
        v84 = 0.6f;
    } else {
        v84 = 1.0f;
    }
    local_20c = as_u32(v84 * v15);
    if (v83) {
        if (v82) {
            v85 = 0.6f;
            v86 = 0.48000002f;
        } else {
            v86 = 0.48000002f;
            v85 = 0.36f;
        }
    } else if (v83) {
        v86 = 0.8f;
        v85 = 0.36f;
    } else {
        v85 = 0.6f;
        v86 = 0.8f;
    }
    if (v83) {
        v87 = 0.05f;
    } else {
        v87 = 0.01f;
    }
    v88 = *(uint64_u *)&local_258[24];
    *(ptr_u *)&local_31d[13] = v66;
    *(ptr_u *)local_208 = local_31d;
    *(ptr_u *)&local_208[8] = v76;
    *(ptr_u *)&local_208[16] = v16;
    *(ptr_u *)&local_208[24] = local_328;
    *(uint32_u *)local_2d8 = 0xecdd5687;
    local_184 = as_u32(v87 * v15);
    *(uint64_u *)&local_208[32] = v88;
    *(ptr_u *)&local_208[40] = &local_190;
    *(ptr_u *)&local_208[48] = &local_20c;
    *(ptr_u *)&local_208[56] = &local_184;
    *(ptr_u *)&local_208[64] = &local_329;
    if ((uint8_t)sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, &local_2d8[4]) == 0) {
        v89 = *(ptr_u *)&local_298[40];
        *(uint32_u *)&local_328[4] = 0;
    } else {
        sub_1408b6a90(v76, local_2d8, &g_14665d470);
        v90 = *(uint32_u *)&local_2d8[12];
        v89 = *(ptr_u *)&local_298[40];
        v91 = v90 & 0xf;
        v92 = v90 >> 4;
        if (*(uint8_t *)&local_2d8[16] == 0) {
            v93 = *(ptr_u *)local_2d8;
        } else {
            v93 = *(ptr_u *)local_2d8;
            v94 = (v91 << 5) + (v92 * 528 + (uint64_t)v93);
            *(uint64_u *)(v94 + 16) = 0x40a00000ecdd5687;
            *(uint64_u *)(v94 + 24) = 0x3f8000003dcccccd;
            *(uint32_u *)(v94 + 32) = 0x40e00000;
            *(uint16_u *)(v94 + 36) = 0;
            *(uint32_u *)(v94 + 40) = 0;
            *(uint16_u *)(v94 + 44) = 0;
        }
        v95 = (v91 << 5) + (v92 * 528 + (uint64_t)v93);
        *(uint8_t *)(v95 + 44) = 1;
        v96 = *(uint8_t *)local_31d;
        *(uint8_t *)(v95 + 45) = v96;
        *(uint8_t *)(v95 + 36) = 1;
        *(uint8_t *)(v95 + 37) = *(uint8_t *)&local_31d[37] ^ 1;
        *(uint32_u *)(v95 + 40) = *(uint64_u *)&local_31d[29];
        if (!v82 && *(uint8_t *)local_328 == 0) {
            v97 = (void *)(v95 + 20);
            *(uint64_u *)v97 = v_fmul32x4((uint128_t)*(uint64_u *)v97, u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd));
        }
        if (v96 == 0) {
            *(uint32_u *)&local_328[4] = (sub_14398d200(local_208) & 0xffffffffffffff00) | 1;
        } else {
            *(uint32_u *)&local_328[4] = 0;
        }
    }
    *(uint32_u *)local_2d8 = 0xf0a4dd14;
    if ((uint8_t)sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, &local_2d8[4]) != 0) {
        sub_1408b6a90(v76, local_2d8, &g_1465e400c);
        v98 = *(uint32_u *)&local_2d8[12];
        v99 = v98 & 0xf;
        v100 = v98 >> 4;
        if (*(uint8_t *)&local_2d8[16] == 0) {
            v101 = *(ptr_u *)local_2d8;
        } else {
            v101 = *(ptr_u *)local_2d8;
            v102 = (v99 << 5) + (v100 * 528 + (uint64_t)v101);
            *(uint64_u *)(v102 + 16) = 0x40a00000f0a4dd14;
            *(uint64_u *)(v102 + 24) = 0x3f8000003dcccccd;
            *(uint32_u *)(v102 + 32) = 0x40e00000;
            *(uint16_u *)(v102 + 36) = 0;
            *(uint32_u *)(v102 + 40) = 0;
            *(uint16_u *)(v102 + 44) = 0;
        }
        v103 = *(uint8_t *)&local_328[4];
        v104 = *(uint64_u *)&local_31d[29];
        v105 = (v99 << 5) + (v100 * 528 + (uint64_t)v101);
        *(uint16_u *)(v105 + 44) = 1;
        *(uint16_u *)(v105 + 36) = 257;
        *(uint32_u *)(v105 + 40) = v104;
        if (v103 == 0) {
            *(uint32_u *)&local_328[4] = (sub_14398d200(local_208) & 0xffffffffffffff00) | 1;
        }
    }
    if ((*(uint8_t *)&local_298[20] & 1) != 0) {
        *(uint32_u *)local_2d8 = 0xeb4c026e;
        if ((uint8_t)sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, &local_2d8[4]) != 0) {
            sub_1408b6a90(v76, local_2d8, &g_1465e4014);
            v106 = *(uint32_u *)&local_2d8[12];
            v107 = v106 & 0xf;
            v108 = v106 >> 4;
            if (*(uint8_t *)&local_2d8[16] == 0) {
                v109 = *(ptr_u *)local_2d8;
            } else {
                v109 = *(ptr_u *)local_2d8;
                v110 = (v107 << 5) + (v108 * 528 + (uint64_t)v109);
                *(uint64_u *)(v110 + 16) = 0x40a00000eb4c026e;
                *(uint64_u *)(v110 + 24) = 0x3f8000003dcccccd;
                *(uint32_u *)(v110 + 32) = 0x40e00000;
                *(uint16_u *)(v110 + 36) = 0;
                *(uint32_u *)(v110 + 40) = 0;
                *(uint16_u *)(v110 + 44) = 0;
            }
            v111 = *(uint64_u *)&local_31d[29];
            v112 = (v107 << 5) + (v108 * 528 + (uint64_t)v109);
            *(uint16_u *)(v112 + 44) = 1;
            *(uint16_u *)(v112 + 36) = 1;
            *(uint32_u *)(v112 + 40) = v111;
        }
    }
    v113 = *(v256_t *)&g_1461755c0;
    *(v256_u *)local_2d8 = *(v256_t *)&g_1461755a0;
    *(v256_u *)&local_2d8[32] = v113;
    v114 = (uint8_t)sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, local_298);
    v76->f0xd61_8 = v114;
    if (v114 == 0) {
        return;
    }
    v115 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v116 = v89 + v115;
    v117 = *(uint8_t *)(v116 + 24);
    if (v117 != 30) {
        v118 = v117;
    } else {
        v119 = *(uint8_t *)(v116 + 25);
        if (v119 != 30) {
            v118 = v119;
        } else {
            v120 = *(uint8_t *)(v116 + 26);
            if (v120 != 30) {
                v118 = v120;
            } else {
                v121 = *(uint8_t *)(v116 + 27);
                if (v121 != 30) {
                    v118 = v121;
                } else {
                    v122 = *(uint8_t *)(v116 + 28);
                    if (v122 != 30) {
                        v118 = v122;
                    } else {
                        v123 = *(uint8_t *)(v116 + 29);
                        if (v123 == 30) {
                            return;
                        }
                        v118 = v123;
                    }
                }
            }
        }
    }
    v124 = *(ptr_u *)(v89 + ((uint64_t)v118 << 3) + 160);
    if (v124 == NULL) {
        return;
    }
    v125 = v85 * v15;
    v126 = v15 * 0.4f;
    v127 = v15 * 0.2f;
    v128 = v15 * 0.1f;
    *(uint32_u *)&local_31d[53] = v25;
    v129 = *(ptr_u *)&local_298[8];
    *(float_u *)&local_31d[49] = v86 * v15;
    v130 = v129->f0x90_32;
    *(ptr_u *)&local_1a8[16] = (void *)v129 + 144;
    v131 = (void *)v129 + 144;
    for (;;) {
    continue_b128:
        if ((v130 & 0x1ff0000) == 0) {
            v132 = *(uint32_u *)v131;
            v133 = v130 == v132;
            *(uint32_u *)v131 = v133 ? v130 + 1 : v132;
            if (v130 != v132) {
                v130 = v133 ? (uint64_t)v130 : (uint64_t)v132;
                continue;
            }
            sub_14547cdc0(v124, local_180);
            if (*(uint8_t *)&local_368[61] == 0) {
                *(uint64_u *)&local_258[40] = 0;
            } else {
                *(uint64_u *)&local_258[40] = class_1462e6510__vf21((struct class_1462e6510 *)*(uint64_u *)&local_31d[21]);
            }
            v134 = *(ptr_u *)&local_258[24];
            v135 = *(uint8_t *)&local_368[61];
            v136 = *(ptr_u *)&local_258[48];
            v137 = *(uint32_u *)&local_31d[53];
            v138 = *(uint8_t *)&local_298[24];
            v139 = v138;
            v140 = *(ptr_u *)&local_31d[13];
            v141 = v134 + 48;
            *(uint128_t *)local_258 = *(uint128_t *)v141;
            *(uint128_t *)local_128 = *(uint128_t *)v141;
            v142 = v134 + 16;
            *(uint128_t *)local_1a8 = *(uint128_t *)v142;
            local_138 = *(uint128_t *)v142;
            if (v135 != 0) {
                v143 = *(uint32_u *)&g_14abbef4c;
            } else {
                v143 = 0;
            }
            if (v140 == NULL) {
                v144 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                v145 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
            } else {
                v144 = *(uint128_t *)(v140 + 80);
                v145 = *(uint128_t *)(v140 + 96);
            }
            v146 = *(ptr_u *)&local_298[8];
            v147 = *(uint8_t *)(v146 + *(uint8_t *)&g_14abc3b60 + 192);
            if (v147 != 255) {
                v148 = *(ptr_u *)(v146 + ((uint64_t)v147 << 3) + 16);
                if (v148 != NULL) {
                    v149 = (struct s_143989fa0_47 *)sub_14030c4a0(v148->f0x20_64, 0xecdd5687);
                    if (v149 != NULL) {
                        v150 = (struct s_143989fa0_48 *)v149->f0x8_64;
                        v151 = (void *)v150->f0x40_64;
                        if (v151 != NULL) {
                            VCALL(v151, 7)(v151, local_2d8, v150->f0x18_64);
                            v152 = *(uint128_t *)&local_2d8[32];
                            v153 = *(uint128_t *)&local_2d8[48];
                            v154 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v153, v153, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v155 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
                            v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                            v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                            v158 = rsqrtps(v157);
                            v144 = v_fmuladd32x4(v_shuffle64x2(v154, v154, 1, 3), 0x4200000042000000, v153);
                            v145 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158), v152);
                        }
                    }
                }
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v144 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v145 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v159 = *(uint128_t *)(v134 + 32);
                    v160 = *(uint128_t *)v141;
                    v161 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v160, v160, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v162 = v_fmuladd32x4(v_shuffle64x2(v161, v161, 1, 3), 0x4200000042000000, v160);
                    v163 = v_shuffle64x2(v162, v162, 1, 2);
                    v164 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                    v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                    v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                    v167 = rsqrtps(v166);
                    v144 = v_shuffle32x4(v162, insert128(v163, as_u32(as_f32((uint32_t)v163) - *(float_u *)(local_190 + 40)), 0, 32), 0, 1, 4, 3);
                    v145 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v167, v167), v166), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v167, v167), v159);
                }
            }
            if (v136 == NULL) {
                *(uint32_u *)&local_31d[61] = 0;
            } else {
                v168 = sub_1451d3150(v136, 6);
                *(uint32_u *)&local_31d[61] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                if ((uint8_t)v168 == 0) {
                    *(uint32_u *)&local_31d[61] = (uint32_t)sub_1451d3150(v136, 29);
                }
            }
            if ((v138 | *(uint8_t *)&local_328[2]) == 0) {
                v169 = ((uint64_t)v137 & 0xffffffffffffff00) | (((uint8_t)v137 ^ 1) & *(uint8_t *)&local_31d[5]);
            } else {
                v169 = 0;
            }
            *(uint32_u *)local_2d8 = 0x6706ff7d;
            v170 = sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, &local_2d8[4]);
            *(uint128_t *)&local_180[56] = v144;
            *(uint128_t *)&local_180[40] = v145;
            if ((uint8_t)v170 == 0) {
                v171 = v137;
                v172 = *(uint32_u *)&local_31d[1];
            } else if ((uint8_t)sub_14398d8b0(local_180, 0x216b0232, local_258, local_1a8, 1) == 0) {
                v171 = v137;
                v172 = *(uint32_u *)&local_31d[1];
            } else {
                sub_1408b6a90(v76, local_2d8, &g_1465e4004);
                v173 = *(uint32_u *)&local_2d8[12];
                v174 = v173 & 0xf;
                v175 = v173 >> 4;
                if (*(uint8_t *)&local_2d8[16] == 0) {
                    v176 = *(ptr_u *)local_2d8;
                } else {
                    v176 = *(ptr_u *)local_2d8;
                    v177 = (v174 << 5) + (v175 * 528 + (uint64_t)v176);
                    *(uint64_u *)(v177 + 16) = 0x40a000006706ff7d;
                    *(uint64_u *)(v177 + 24) = 0x3f8000003dcccccd;
                    *(uint32_u *)(v177 + 32) = 0x40e00000;
                    *(uint16_u *)(v177 + 36) = 0;
                    *(uint32_u *)(v177 + 40) = 0;
                    *(uint16_u *)(v177 + 44) = 0;
                }
                v178 = *(uint32_u *)&local_31d[1];
                v179 = ((uint8_t)v178 ^ 1) | *(uint8_t *)&local_368[62];
                v180 = *(uint8_t *)&local_31d[37] ^ 1;
                v181 = (v174 << 5) + (v175 * 528 + (uint64_t)v176);
                *(uint8_t *)(v181 + 44) = v179;
                *(uint8_t *)(v181 + 45) = 0;
                *(uint8_t *)(v181 + 36) = 1;
                *(uint8_t *)(v181 + 37) = v180;
                *(uint32_u *)(v181 + 40) = *(uint64_u *)&local_31d[29];
                if ((uint8_t)v137 != 0) {
                    v182 = (void *)(v181 + 20);
                    *(uint64_u *)v182 = v_fmul32x4((uint128_t)*(uint64_u *)v182, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v183 = (void *)(v181 + 32);
                    *(float_u *)v183 = *(float_u *)v183 * 0.5f;
                }
                if (v179 == 0) {
                    v171 = v137;
                    v172 = v178;
                } else {
                    if (*(uint8_t *)&local_328[4] == 0) {
                        *(uint32_u *)&local_328[4] = (sub_14398d200(local_208) & 0xffffffffffffff00) | 1;
                    }
                    if ((uint8_t)v137 != 0) {
                        v184 = v125;
                    } else {
                        v184 = *(float_u *)&local_31d[49];
                    }
                    v185 = *(uint128_t *)local_258;
                    v186 = local_329;
                    v187 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v185, v185, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    sub_14398ced0((void *)v76 + 560, local_2d8, &g_1465e4004);
                    v188 = *(uint32_u *)&local_2d8[12];
                    if (*(uint8_t *)&local_2d8[16] == 0) {
                        v189 = v188 & 0xf;
                        v190 = v188 >> 4;
                        v191 = *(ptr_u *)local_2d8;
                    } else {
                        v189 = v188 & 0xf;
                        v191 = *(ptr_u *)local_2d8;
                        v190 = v188 >> 4;
                        v192 = v189 * 176 + (v190 * 2832 + (uint64_t)v191);
                        *(uint32_u *)(v192 + 16) = 0x6706ff7d;
                        *(uint64_u *)(v192 + 32) = 0x1ffff0001ffff;
                        *(uint128_t *)(v192 + 48) = 0;
                        *(uint64_u *)(v192 + 64) = 0x7fc000007fc00000;
                        *(uint64_u *)((void *)(v192 + 64) + 8) = 0x7fc000007fc00000;
                        *(uint64_u *)(v192 + 80) = 0x7fc000007fc00000;
                        *(uint64_u *)((void *)(v192 + 80) + 8) = 0x7fc000007fc00000;
                        *(uint128_t *)(v192 + 96) = 0;
                        *(uint64_u *)(v192 + 112) = 0;
                        *(uint64_u *)((void *)(v192 + 112) + 8) = 0x3f800000;
                        *(uint128_t *)(v192 + 128) = 0;
                        *(uint64_u *)(v192 + 142) = 0;
                        *(uint32_u *)(v192 + 150) = 1;
                    }
                    v193 = *(ptr_u *)&local_31d[21];
                    v194 = v193->f0x30_8;
                    v195 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v194 << 3));
                    v196 = v195->f0x8_32;
                    v197 = *(uint32_u *)&local_31d[49];
                    v198 = (uint32_t)(((uint64_t)v193 - v195->f0x0_64) / v196) & 0x1ffff;
                    v199 = v189 * 176 + (v190 * 2832 + (uint64_t)v191);
                    *(uint32_u *)(v199 + 32) = (((uint32_t)v194 & 0x1f) << 17) | v198 | ((*(uint32_u *)(v195->f0x28_64 + ((uint64_t)v198 << 2)) << 5) & 0xffc00000);
                    *(uint128_t *)(v199 + 48) = v_fmuladd32x4(v_shuffle64x2(v187, v187, 1, 3), 0x4200000042000000, v185);
                    *(float_u *)(v199 + 128) = v184;
                    *(uint32_u *)(v199 + 132) = v197;
                    *(uint32_u *)(v199 + 136) = 0x3d75c28f;
                    *(float_u *)(v199 + 140) = v128;
                    *(uint16_u *)(v199 + 146) = 257;
                    *(uint8_t *)(v199 + 145) = v186;
                    *(uint32_u *)(v199 + 149) = 256;
                    v200 = v76->f0x230_32;
                    if (v200 == 0) {
                        v139 = *(uint8_t *)&local_298[24];
                        v171 = *(uint32_u *)&local_31d[53];
                        v172 = *(uint32_u *)&local_31d[1];
                    } else {
                        v201 = *(uint128_t *)&local_180[40];
                        v202 = (void *)v76->f0x240_64;
                        v171 = *(uint32_u *)&local_31d[53];
                        v139 = *(uint8_t *)&local_298[24];
                        v203 = 0xce0dfe;
                        for (;;) {
                            v204 = v203 & (v200 - 1);
                            v205 = v202 + (uint64_t)v204 * 2832;
                            v206 = *(uint128_t *)v205;
                            v207 = movemask8x16(v_eq8x16(v206, u128(0x7d7d7d7d7d7d7d7d, 0x7d7d7d7d7d7d7d7d)));
                            v208 = *(uint128_t *)&local_180[56];
                            if (v207 != 0) {
                                v209 = (uint16_t)v207;
                                do {
                                    v210 = ctz32(v209);
                                    if (*(uint32_u *)(v205 + 16 + (uint64_t)v210 * 176) != 0x6706ff7d) goto continue_14398b288;
                                    v211 = (v204 << 4) | v210;
                                    if (v211 == -1) {
                                        v172 = *(uint32_u *)&local_31d[1];
                                        goto L_b194;
                                    }
                                    v212 = (uint64_t)(v210 & 0xf) * 176 + ((uint64_t)v202 + (uint64_t)(v211 >> 4) * 2832);
                                    *(uint8_t *)(v212 + 152) = 1;
                                    *(uint128_t *)(v212 + 64) = v208;
                                    *(uint128_t *)(v212 + 80) = v201;
                                    v172 = *(uint32_u *)&local_31d[1];
                                    goto L_b194;
                                continue_14398b288:
                                    v213 = (v209 - 1) & v209;
                                    v209 = v213;
                                } while (v209 != 0);
                            }
                            if (movemask8x16(v_select8x16(v206, v_neg8x16(v206), v206) & v_ne8x16(v206, 0)) != 0) break;
                            v203 = v204 + 1;
                        }
                        v172 = *(uint32_u *)&local_31d[1];
                    }
                }
            }
        L_b194:
            *(ptr_u *)&local_298[8] = v142;
            *(uint8_t *)&local_368[62] = *(uint8_t *)&local_368[62] | (v172 ^ 1);
            *(uint64_u *)&local_298[24] = v139 != 0 ? (uint64_t)&g_14651e44c : (uint64_t)&g_14651e460;
            *(uint8_t *)&local_298[40] = v171 ^ 1;
            *(uint8_t *)&local_328[1] = v171 | (uint8_t)v169;
            *(uint32_u *)&local_258[60] = (v169 & 0xffffffffffffff00) | (((uint8_t)v169 ^ 1) | v171);
            *(ptr_u *)&local_298[32] = (void *)v76 + 560;
            *(uint64_u *)&local_128[44] = 0xa126aee1d7228c31;
            *(uint64_u *)&local_128[52] = 0xe40e7fd61c00c80f;
            *(uint64_u *)&local_128[24] = 0x7ab2c0032429640c;
            *(uint64_u *)&local_128[32] = 0xbb7787ff683221b9;
            *(uint32_u *)&local_128[60] = 0xf789567b;
            *(uint32_u *)&local_128[40] = 0x5234c7c;
            v214 = v171 != 0;
            if (v214) {
                v215 = v127;
            } else {
                v215 = v126;
            }
            *(float_u *)&local_298[52] = v126;
            *(float_u *)&local_298[56] = v127;
            if (v214) {
                v216 = 0x3d75c28f;
            } else {
                v216 = 0x3d23d70a;
            }
            v217 = *(uint8_t *)&local_328[3];
            v218 = *(uint32_u *)&local_31d[61];
            v219 = *(uint8_t *)&local_328[1];
            *(uint32_u *)&local_298[48] = v216;
            *(ptr_u *)local_298 = v141;
            *(float_u *)&local_31d[57] = v215;
            v220 = (v217 ^ 1) & v218;
            *(uint8_t *)&local_31d[10] = v219 ^ 1;
            *(uint8_t *)&local_31d[12] = v220;
            *(uint8_t *)&local_31d[1] = v218 ^ 1;
            *(uint8_t *)&local_31d[11] = v220 ^ 1;
            *(float_u *)&local_258[64] = v15 * 0.5f;
            v221 = 0;
            for (;;) {
                v222 = local_329;
                v223 = v221 << 2;
                v224 = (uint64_t)local_368 + v223;
                v225 = *(uint32_u *)(v224 + 620);
                v226 = *(uint32_u *)(v224 + 600);
                v227 = v221 > 1;
                v228 = *(uint8_t *)&local_298[40];
                v229 = *(uint32_u *)(*(uint64_u *)&local_298[24] + v223);
                local_2dc = v225;
                local_210 = v226;
                v230 = v221 == 4;
                v231 = v227 | *(uint8_t *)&local_31d[1];
                *(uint32_u *)&local_31d[13] = v229;
                *(uint32_u *)&local_31d[5] = *(uint32_u *)(g_14651e474 + v223);
                if (v231 != 0) {
                    v232 = 0;
                } else {
                    v232 = (uint32_t)sub_143401520(*(uint64_u *)(*(uint64_u *)&local_258[48] + 280), (uint32_t)v221);
                }
                v233 = *(ptr_u *)&local_298[8];
                *(uint128_t *)local_258 = *(uint128_t *)v141;
                v234 = *(uint128_t *)v233;
                *(uint32_u *)local_2d8 = v225;
                *(uint128_t *)local_1a8 = v234;
                if ((uint8_t)sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, &local_2d8[4]) == 0) {
                    *(uint32_u *)&local_31d[37] = 0;
                    v235 = 1;
                } else if ((uint8_t)sub_14398d8b0(local_180, *(uint32_u *)&local_31d[13], local_258, local_1a8, 0) == 0) {
                    *(uint32_u *)&local_31d[37] = 0;
                    v235 = 1;
                } else {
                    sub_1408b6a90(v76, local_2d8, &local_2dc);
                    v236 = *(uint32_u *)&local_2d8[12];
                    v237 = *(ptr_u *)local_2d8;
                    v238 = v236 & 0xf;
                    v239 = v236 >> 4;
                    if (*(uint8_t *)&local_2d8[16] == 1) {
                        v240 = (v238 << 5) + (v239 * 528 + (uint64_t)v237);
                        *(uint32_u *)(v240 + 16) = v225;
                        *(uint32_u *)(v240 + 20) = 0x40a00000;
                        *(uint64_u *)(v240 + 24) = 0x3f8000003dcccccd;
                        *(uint32_u *)(v240 + 32) = 0x40e00000;
                        *(uint16_u *)(v240 + 36) = 0;
                        *(uint32_u *)(v240 + 40) = 0;
                        *(uint16_u *)(v240 + 44) = 0;
                    }
                    v241 = v239 * 528;
                    v242 = (v238 << 5) + ((uint64_t)v237 + v241);
                    v243 = (void *)(v242 + 44);
                    *(uint8_t *)v243 = *(uint8_t *)&local_368[62];
                    if (v227) {
                        v244 = 1;
                    } else {
                        v245 = sub_144e238f0(*(uint32_u *)(*(uint64_u *)&local_31d[21] + 156));
                        v244 = (((uint8_t)v232 & *(uint8_t *)&local_31d[61]) ^ 1) | *(uint8_t *)&local_328[3] | (uint8_t)v245;
                    }
                    v246 = (void *)(v242 + 20);
                    v76 = (struct s_143989fa0_43 *)a5;
                    v141 = *(ptr_u *)local_298;
                    v247 = v221 < 2;
                    v248 = v244 ^ 1;
                    v249 = v247 | *(uint8_t *)&local_298[40];
                    v250 = (*(uint64_u *)&local_258[40] != 0) & v247 & *(uint8_t *)&local_368[61];
                    v251 = (void *)(v242 + 45);
                    *(uint8_t *)v251 = v248;
                    *(uint8_t *)(v242 + 36) = 1;
                    *(uint8_t *)(v242 + 37) = v249;
                    v252 = *(uint64_u *)&local_31d[29];
                    *(uint32_u *)(v242 + 40) = v252;
                    if (v250 != 1) {
                        v253 = v248;
                    } else {
                        v254 = *(ptr_u *)&local_258[40];
                        v255 = *(uint32_u *)&local_31d[13];
                        *(uint128_t *)local_2d8 = 0;
                        v256 = sub_14398d950(local_180, v254, v255, local_2d8, v143);
                        if ((uint8_t)v256 == 0) {
                            v252 = __clobbered_rcx;
                            v253 = *(uint8_t *)v251;
                        } else {
                            v257 = *(uint128_t *)local_2d8;
                            v258 = v_fmul32x4(v257, v257);
                            v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
                            v260 = as_f32(rsqrtss((uint32_t)v259));
                            v261 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v259)), 0, 32) & insert128(v259, as_u32(f32_fma(f32_fma(v260 * v260 * as_f32((uint32_t)v259), -0.5f, 0.5f), v260, v260) * as_f32((uint32_t)v259)), 0, 32)));
                            if (v261 >= 2.5f) {
                                v262 = 0x406ccccd40000000;
                                *(uint64_u *)v246 = v_fmul32x4((uint128_t)*(uint64_u *)v246, v262);
                                v252 = __clobbered_rcx;
                                v253 = *(uint8_t *)v251;
                            } else if (!(v261 >= 1.5f)) {
                                v252 = __clobbered_rcx;
                                v253 = *(uint8_t *)v251;
                            } else {
                                v263 = 0x402ccccd3fc00000;
                                *(uint64_u *)v246 = v_fmul32x4((uint128_t)*(uint64_u *)v246, v263);
                                v252 = __clobbered_rcx;
                                v253 = *(uint8_t *)v251;
                            }
                        }
                    }
                    *(uint32_u *)&local_31d[37] = (v252 & 0xffffffffffffff00) | 1;
                    if ((v253 & 1) != 0 || *(uint8_t *)v243 != 1) {
                        v235 = 1;
                    } else {
                        if ((*(uint8_t *)&local_328[4] & 1) == 0) {
                            *(uint32_u *)&local_328[4] = (sub_14398d200(local_208) & 0xffffffffffffff00) | 1;
                        }
                        if (v247) {
                            v264 = v125;
                        } else {
                            v264 = *(float_u *)&local_31d[49];
                        }
                        if (*(uint8_t *)&local_328[2] == 0) {
                            if (*(uint8_t *)&local_298[16] == 0) {
                                if (v227) {
                                    if ((*(uint8_t *)&local_328[1] & 1) != 0) {
                                        v265 = *(float_u *)&local_298[56];
                                    } else {
                                        v265 = *(float_u *)&local_298[52];
                                    }
                                    if (!v230) {
                                        v265 = *(float_u *)&local_298[52];
                                    }
                                    if (((v230 | *(uint8_t *)&local_31d[10]) & 1) != 0) {
                                        v266 = *(float_u *)&local_31d[49];
                                    } else {
                                        v266 = v125;
                                        v265 = v128;
                                    }
                                } else if ((*(uint8_t *)&local_258[60] & 1) != 0) {
                                    v266 = v125;
                                    v265 = *(float_u *)&local_31d[57];
                                } else {
                                    v266 = 0.36f;
                                    v265 = v128;
                                }
                            } else if ((v230 | *(uint8_t *)&local_31d[53]) != 0) {
                                v266 = v125;
                                v265 = v128;
                            } else {
                                v266 = *(float_u *)&local_31d[49];
                                v265 = *(float_u *)&local_298[56];
                            }
                        } else {
                            v266 = *(float_u *)&local_258[64];
                            v265 = v128;
                        }
                        v267 = *(uint128_t *)local_258;
                        v268 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v267, v267, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        sub_14398ced0(*(uint64_u *)&local_298[32], local_2d8, &local_2dc);
                        v269 = *(uint32_u *)&local_2d8[12];
                        v270 = *(ptr_u *)local_2d8;
                        v271 = v269 >> 4;
                        if (*(uint8_t *)&local_2d8[16] == 0) {
                            v272 = v269 & 0xf;
                        } else {
                            v272 = v269 & 0xf;
                            v273 = v272 * 176 + (v271 * 2832 + (uint64_t)v270);
                            *(uint32_u *)(v273 + 16) = v225;
                            *(uint64_u *)(v273 + 32) = 0x1ffff0001ffff;
                            *(uint128_t *)(v273 + 48) = 0;
                            *(uint64_u *)(v273 + 64) = 0x7fc000007fc00000;
                            *(uint64_u *)((void *)(v273 + 64) + 8) = 0x7fc000007fc00000;
                            *(uint64_u *)(v273 + 80) = 0x7fc000007fc00000;
                            *(uint64_u *)((void *)(v273 + 80) + 8) = 0x7fc000007fc00000;
                            *(uint128_t *)(v273 + 96) = 0;
                            *(uint64_u *)(v273 + 112) = 0;
                            *(uint64_u *)((void *)(v273 + 112) + 8) = 0x3f800000;
                            *(uint128_t *)(v273 + 128) = 0;
                            *(uint64_u *)(v273 + 142) = 0;
                            *(uint32_u *)(v273 + 150) = 1;
                        }
                        v274 = *(ptr_u *)&local_31d[21];
                        v275 = v274->f0x30_8;
                        v276 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v275 << 3));
                        v277 = (uint32_t)(((uint64_t)v274 - v276->f0x0_64) / v276->f0x8_32) & 0x1ffff;
                        v278 = *(uint8_t *)&local_328[1] & 1;
                        v279 = v272 * 176 + ((uint64_t)v270 + v271 * 2832);
                        *(uint32_u *)(v279 + 32) = (((uint32_t)v275 & 0x1f) << 17) | v277 | ((*(uint32_u *)(v276->f0x28_64 + ((uint64_t)v277 << 2)) << 5) & 0xffc00000);
                        *(uint128_t *)(v279 + 48) = v_fmuladd32x4(v_shuffle64x2(v268, v268, 1, 3), 0x4200000042000000, v267);
                        *(float_u *)(v279 + 128) = v266;
                        *(float_u *)(v279 + 132) = v264;
                        *(uint32_u *)(v279 + 136) = 0x3d75c28f;
                        *(float_u *)(v279 + 140) = v265;
                        *(uint16_u *)(v279 + 146) = 256;
                        *(uint8_t *)(v279 + 145) = v230 ? 1 : (v228 != 0 ? 1 : v222);
                        *(uint32_u *)(v279 + 149) = 256;
                        if (v278 == 0) {
                            v141 = *(ptr_u *)local_298;
                            v215 = *(float_u *)&local_31d[57];
                            v235 = 0;
                        } else {
                            v141 = *(ptr_u *)local_298;
                            v280 = *(uint32_u *)*(uint64_u *)&local_298[32];
                            if (v280 == 0) {
                                v215 = *(float_u *)&local_31d[57];
                                v235 = 0;
                            } else {
                                v281 = (void *)v76->f0x240_64;
                                v282 = (uint8_t)v225 & 0x7f;
                                v283 = v225 >> 7;
                                for (;;) {
                                    v284 = v283 & (v280 - 1);
                                    v215 = *(float_u *)&local_31d[57];
                                    v285 = v281 + (uint64_t)v284 * 2832;
                                    v286 = *(uint128_t *)v285;
                                    v287 = movemask8x16(v_eq8x16(v286, v_shuffle8x16(v282, v282, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v287 != 0) {
                                        v288 = (uint16_t)v287;
                                        do {
                                            v289 = ctz32(v288);
                                            if (*(uint32_u *)(v285 + 16 + (uint64_t)v289 * 176) != v225) goto continue_14398c1ac;
                                            v290 = (v284 << 4) | v289;
                                            if (v290 == -1) {
                                                v235 = 0;
                                                goto L_b225;
                                            }
                                            v291 = *(uint128_t *)&local_180[56];
                                            v292 = *(uint128_t *)&local_180[40];
                                            v293 = (uint64_t)(v289 & 0xf) * 176 + ((uint64_t)v281 + (uint64_t)(v290 >> 4) * 2832);
                                            *(uint8_t *)(v293 + 152) = 1;
                                            *(uint128_t *)(v293 + 64) = v291;
                                            *(uint128_t *)(v293 + 80) = v292;
                                            v235 = 0;
                                            goto L_b225;
                                        continue_14398c1ac:
                                            v294 = (v288 - 1) & v288;
                                            v288 = v294;
                                        } while (v288 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v286, v_neg8x16(v286), v286) & v_ne8x16(v286, 0)) != 0) break;
                                    v283 = v284 + 1;
                                }
                                v235 = 0;
                            }
                        }
                    }
                }
            L_b225:
                v295 = *(ptr_u *)&local_298[8];
                v296 = *(uint8_t *)&local_298[20] & 1;
                *(uint128_t *)local_128 = *(uint128_t *)v141;
                local_138 = *(uint128_t *)v295;
                if (v296 != 0) {
                    *(uint32_u *)local_2d8 = v226;
                    if ((uint8_t)sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, &local_2d8[4]) != 0) {
                        if ((uint8_t)sub_14398d8b0(local_180, *(uint32_u *)&local_31d[5], local_128, &local_138, 0) != 0) {
                            sub_1408b6a90(v76, local_2d8, &local_210);
                            v297 = *(uint32_u *)&local_2d8[12];
                            v298 = *(ptr_u *)local_2d8;
                            v299 = v297 & 0xf;
                            v300 = v297 >> 4;
                            if (*(uint8_t *)&local_2d8[16] == 1) {
                                v301 = (v299 << 5) + (v300 * 528 + (uint64_t)v298);
                                *(uint32_u *)(v301 + 16) = v226;
                                *(uint32_u *)(v301 + 20) = 0x40a00000;
                                *(uint64_u *)(v301 + 24) = 0x3f8000003dcccccd;
                                *(uint32_u *)(v301 + 32) = 0x40e00000;
                                *(uint16_u *)(v301 + 36) = 0;
                                *(uint32_u *)(v301 + 40) = 0;
                                *(uint16_u *)(v301 + 44) = 0;
                            }
                            v302 = *(uint64_u *)&local_31d[29];
                            v303 = (v299 << 5) + ((uint64_t)v298 + v300 * 528);
                            *(uint16_u *)(v303 + 44) = 1;
                            *(uint16_u *)(v303 + 36) = 1;
                            *(uint32_u *)(v303 + 40) = v302;
                        }
                    }
                }
                if (v227) {
                    if (v221 != 4) goto continue_b258;
                    *(uint32_u *)local_2d8 = 0x6005d859;
                    v304 = sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, &local_2d8[4]);
                    v305 = *(ptr_u *)&local_31d[21];
                    if ((uint8_t)v304 == 0) break;
                    sub_1408b6a90(v76, local_2d8, &g_1465e4010);
                    v306 = *(uint32_u *)&local_2d8[12];
                    v307 = *(ptr_u *)local_2d8;
                    v308 = v306 & 0xf;
                    v309 = v306 >> 4;
                    if (*(uint8_t *)&local_2d8[16] == 1) {
                        v310 = (v308 << 5) + (v309 * 528 + (uint64_t)v307);
                        *(uint64_u *)(v310 + 16) = 0x40a000006005d859;
                        *(uint64_u *)(v310 + 24) = 0x3f8000003dcccccd;
                        *(uint32_u *)(v310 + 32) = 0x40e00000;
                        *(uint16_u *)(v310 + 36) = 0;
                        *(uint32_u *)(v310 + 40) = 0;
                        *(uint16_u *)(v310 + 44) = 0;
                    }
                    v311 = *(uint64_u *)&local_31d[29];
                    v312 = (v308 << 5) + ((uint64_t)v307 + v309 * 528);
                    *(uint16_u *)(v312 + 44) = 1;
                    *(uint16_u *)(v312 + 36) = 257;
                    *(uint32_u *)(v312 + 40) = v311;
                    if (v235 == 0) break;
                    if (*(uint8_t *)&local_31d[37] == 0) {
                        if ((uint8_t)sub_14398d8b0(local_180, *(uint32_u *)&local_31d[13], local_258, local_1a8, 0) == 0) break;
                    }
                    if ((*(uint8_t *)&local_328[4] & 1) == 0) {
                        sub_14398d200(local_208);
                    }
                    v313 = *(uint128_t *)local_258;
                    v314 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v313, v313, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    sub_14398ced0(*(uint64_u *)&local_298[32], local_2d8, &local_2dc);
                    v315 = *(uint32_u *)&local_2d8[12];
                    v316 = *(ptr_u *)local_2d8;
                    v317 = v315 >> 4;
                    if (*(uint8_t *)&local_2d8[16] == 0) {
                        v318 = v315 & 0xf;
                    } else {
                        v318 = v315 & 0xf;
                        v319 = v318 * 176 + (v317 * 2832 + (uint64_t)v316);
                        *(uint32_u *)(v319 + 16) = v225;
                        *(uint64_u *)(v319 + 32) = 0x1ffff0001ffff;
                        *(uint128_t *)(v319 + 48) = 0;
                        *(uint64_u *)(v319 + 64) = 0x7fc000007fc00000;
                        *(uint64_u *)((void *)(v319 + 64) + 8) = 0x7fc000007fc00000;
                        *(uint64_u *)(v319 + 80) = 0x7fc000007fc00000;
                        *(uint64_u *)((void *)(v319 + 80) + 8) = 0x7fc000007fc00000;
                        *(uint128_t *)(v319 + 96) = 0;
                        *(uint64_u *)(v319 + 112) = 0;
                        *(uint64_u *)((void *)(v319 + 112) + 8) = 0x3f800000;
                        *(uint128_t *)(v319 + 128) = 0;
                        *(uint64_u *)(v319 + 142) = 0;
                        *(uint32_u *)(v319 + 150) = 1;
                    }
                    v320 = v305->f0x30_8;
                    v321 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v320 << 3));
                    v322 = *(uint32_u *)&local_298[48];
                    v323 = (uint32_t)(((uint64_t)v305 - v321->f0x0_64) / v321->f0x8_32) & 0x1ffff;
                    v324 = v318 * 176 + ((uint64_t)v316 + v317 * 2832);
                    *(uint32_u *)(v324 + 32) = (((uint32_t)v320 & 0x1f) << 17) | v323 | ((*(uint32_u *)(v321->f0x28_64 + ((uint64_t)v323 << 2)) << 5) & 0xffc00000);
                    *(uint128_t *)(v324 + 48) = v_fmuladd32x4(v_shuffle64x2(v314, v314, 1, 3), 0x4200000042000000, v313);
                    *(uint64_u *)(v324 + 128) = 0x3f4ccccd00000000;
                    *(uint32_u *)(v324 + 136) = v322;
                    *(uint32_u *)(v324 + 140) = 0;
                    *(uint16_u *)(v324 + 145) = 1;
                    *(uint32_u *)(v324 + 149) = 0x10001;
                    *(uint8_t *)(v324 + 147) = 1;
                    break;
                }
                *(uint128_t *)local_1b8 = 0;
                v325 = v221 == 0;
                v326 = v325 ? (uint32_t)0x8e2ebb66 : 0x58c25395;
                v327 = v325 ? (uint32_t)0xea02f995 : 0x3dcb23a4;
                local_214 = v326;
                local_25c = v327;
                *(uint32_u *)local_2d8 = v327;
                v328 = sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, &local_2d8[4]);
                if (*(uint64_u *)&local_258[32] != 0 && (uint8_t)v328 != 0) {
                    if ((uint8_t)sub_1400e3ef0(*(uint64_u *)(*(uint64_u *)&local_258[32] + 8), v325 ? (uint32_t)0x3ec3bb37 : 0xafce3373, local_1b8) != 0) {
                        sub_1408b6a90(v76, local_2d8, &local_25c);
                        v329 = *(uint32_u *)&local_2d8[12];
                        v330 = *(ptr_u *)local_2d8;
                        v331 = v329 & 0xf;
                        v332 = v329 >> 4;
                        if (*(uint8_t *)&local_2d8[16] == 1) {
                            v333 = (v331 << 5) + (v332 * 528 + (uint64_t)v330);
                            *(uint32_u *)(v333 + 16) = v327;
                            *(uint32_u *)(v333 + 20) = 0x40a00000;
                            *(uint64_u *)(v333 + 24) = 0x3f8000003dcccccd;
                            *(uint32_u *)(v333 + 32) = 0x40e00000;
                            *(uint16_u *)(v333 + 36) = 0;
                            *(uint32_u *)(v333 + 40) = 0;
                            *(uint16_u *)(v333 + 44) = 0;
                        }
                        v334 = *(uint8_t *)&local_328[4] & 1;
                        v335 = *(uint64_u *)&local_31d[29];
                        v336 = (v331 << 5) + ((uint64_t)v330 + v332 * 528);
                        *(uint16_u *)(v336 + 44) = 1;
                        *(uint16_u *)(v336 + 36) = 0;
                        *(uint32_u *)(v336 + 40) = v335;
                        if (v334 == 0) {
                            *(uint32_u *)&local_328[4] = (sub_14398d200(local_208) & 0xffffffffffffff00) | 1;
                        }
                        v337 = *(ptr_u *)&local_258[24];
                        v338 = *(uint32_u *)&local_1b8[4];
                        v339 = *(uint32_u *)&local_1b8[8];
                        v340 = *(ptr_u *)&local_298[32];
                        v341 = *(uint128_t *)(v337 + 48);
                        v342 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v341, v341, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v343 = *(uint32_u *)local_1b8;
                        v344 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v342, v342, 1, 3), 0x4200000042000000, v341), v_fmuladd32x4(v_shuffle32x4(v339, v339, 0, 0, 0, 0), *(uint128_u *)(v337 + 32), v_fmuladd32x4(v_shuffle32x4(v338, v338, 0, 0, 0, 0), *(uint128_u *)(v337 + 16), v_fmul32x4(v_shuffle32x4(v343, v343, 0, 0, 0, 0), *(uint128_u *)v337))));
                        *(uint128_t *)local_1b8 = v344;
                        sub_14398ced0(v340, local_2d8, &local_25c);
                        v345 = *(uint32_u *)&local_2d8[12];
                        v346 = *(ptr_u *)local_2d8;
                        v347 = v345 >> 4;
                        if (*(uint8_t *)&local_2d8[16] == 0) {
                            v348 = v345 & 0xf;
                        } else {
                            v348 = v345 & 0xf;
                            v349 = v348 * 176 + (v347 * 2832 + (uint64_t)v346);
                            *(uint32_u *)(v349 + 16) = v327;
                            *(uint64_u *)(v349 + 32) = 0x1ffff0001ffff;
                            *(uint128_t *)(v349 + 48) = 0;
                            *(uint64_u *)(v349 + 64) = 0x7fc000007fc00000;
                            *(uint64_u *)((void *)(v349 + 64) + 8) = 0x7fc000007fc00000;
                            *(uint64_u *)(v349 + 80) = 0x7fc000007fc00000;
                            *(uint64_u *)((void *)(v349 + 80) + 8) = 0x7fc000007fc00000;
                            *(uint128_t *)(v349 + 96) = 0;
                            *(uint64_u *)(v349 + 112) = 0;
                            *(uint64_u *)((void *)(v349 + 112) + 8) = 0x3f800000;
                            *(uint128_t *)(v349 + 128) = 0;
                            *(uint64_u *)(v349 + 142) = 0;
                            *(uint32_u *)(v349 + 150) = 1;
                        }
                        v350 = *(ptr_u *)&local_31d[21];
                        v351 = v350->f0x30_8;
                        v352 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v351 << 3));
                        v353 = (uint32_t)(((uint64_t)v350 - v352->f0x0_64) / v352->f0x8_32) & 0x1ffff;
                        v354 = v348 * 176 + ((uint64_t)v346 + v347 * 2832);
                        *(uint32_u *)(v354 + 32) = (((uint32_t)v351 & 0x1f) << 17) | v353 | ((*(uint32_u *)(v352->f0x28_64 + ((uint64_t)v353 << 2)) << 5) & 0xffc00000);
                        *(uint128_t *)(v354 + 48) = v344;
                        *(float_u *)(v354 + 128) = v125;
                        *(float_u *)(v354 + 132) = v125;
                        *(uint32_u *)(v354 + 136) = 0x3d75c28f;
                        *(float_u *)(v354 + 140) = v215;
                        *(uint16_u *)(v354 + 145) = 1;
                        *(uint32_u *)(v354 + 149) = 256;
                        *(uint8_t *)(v354 + 147) = 1;
                    }
                }
                *(uint32_u *)local_2d8 = v326;
                v355 = sub_14398ce40(a4->f0x0_32, a4->f0x10_64, local_2d8, &local_2d8[4]);
                if (*(uint64_u *)&local_258[32] == 0) {
                    v141 = *(ptr_u *)local_298;
                } else if ((uint8_t)v355 == 0) {
                    v141 = *(ptr_u *)local_298;
                } else {
                    if (*(uint8_t *)&local_31d[37] == 0) {
                        if ((uint8_t)sub_14398d8b0(local_180, *(uint32_u *)&local_31d[13], local_258, local_1a8, 0) == 0) {
                            v141 = *(ptr_u *)local_298;
                            goto continue_b258;
                        }
                    }
                    ((void (*)(FD_ANYARGS))sub_1451ce040)(*(uint64_u *)(*(uint64_u *)&local_258[32] + 8),   &v356);
                    if (v221 == 0) {
                        v356 = insert128(0x40490fdb, as_u32(3.1415927f - as_f32((uint32_t)v356)), 0, 32);
                    }
                    sub_1408b6a90(v76, local_2d8, &local_214);
                    v357 = *(uint32_u *)&local_2d8[12];
                    v358 = *(ptr_u *)local_2d8;
                    v359 = v357 & 0xf;
                    v360 = v357 >> 4;
                    if (*(uint8_t *)&local_2d8[16] == 1) {
                        v361 = (v359 << 5) + (v360 * 528 + (uint64_t)v358);
                        *(uint32_u *)(v361 + 16) = v326;
                        *(uint32_u *)(v361 + 20) = 0x40a00000;
                        *(uint64_u *)(v361 + 24) = 0x3f8000003dcccccd;
                        *(uint32_u *)(v361 + 32) = 0x40e00000;
                        *(uint16_u *)(v361 + 36) = 0;
                        *(uint32_u *)(v361 + 40) = 0;
                        *(uint16_u *)(v361 + 44) = 0;
                    }
                    v362 = (v359 << 5) + ((uint64_t)v358 + v360 * 528);
                    v363 = (*(uint8_t *)local_328 ^ 1) & (1.0f > as_f32((uint32_t)(v356 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                    v364 = *(ptr_u *)&local_31d[21];
                    *(uint8_t *)(v362 + 44) = v363;
                    v365 = sub_144e238f0(v364->f0x9c_32);
                    v366 = v235 & v363;
                    if ((uint8_t)v365 == 0) {
                        v367 = v366 & *(uint8_t *)&local_31d[11];
                        *(uint8_t *)(v362 + 45) = *(uint8_t *)&local_31d[12];
                        v368 = *(uint64_u *)&local_31d[29];
                        *(uint16_u *)(v362 + 36) = 0;
                        *(uint32_u *)(v362 + 40) = v368;
                        if (v367 != 1) {
                            v76 = (struct s_143989fa0_43 *)a5;
                            v141 = *(ptr_u *)local_298;
                            goto continue_b258;
                        }
                    } else {
                        v369 = *(uint64_u *)&local_31d[29];
                        *(uint8_t *)(v362 + 45) = 0;
                        *(uint16_u *)(v362 + 36) = 0;
                        *(uint32_u *)(v362 + 40) = v369;
                        if (v366 == 0) {
                            v76 = (struct s_143989fa0_43 *)a5;
                            v141 = *(ptr_u *)local_298;
                            goto continue_b258;
                        }
                    }
                    v76 = (struct s_143989fa0_43 *)a5;
                    v141 = *(ptr_u *)local_298;
                    if ((*(uint8_t *)&local_328[4] & 1) == 0) {
                        *(uint32_u *)&local_328[4] = (sub_14398d200(local_208) & 0xffffffffffffff00) | 1;
                    }
                    v370 = *(uint128_t *)local_258;
                    v371 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v370, v370, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    sub_14398ced0(*(uint64_u *)&local_298[32], local_2d8, &local_2dc);
                    v372 = *(uint32_u *)&local_2d8[12];
                    v373 = *(ptr_u *)local_2d8;
                    v374 = v372 >> 4;
                    if (*(uint8_t *)&local_2d8[16] == 0) {
                        v375 = v372 & 0xf;
                    } else {
                        v375 = v372 & 0xf;
                        v376 = v375 * 176 + (v374 * 2832 + (uint64_t)v373);
                        *(uint32_u *)(v376 + 16) = v225;
                        *(uint64_u *)(v376 + 32) = 0x1ffff0001ffff;
                        *(uint128_t *)(v376 + 48) = 0;
                        *(uint64_u *)(v376 + 64) = 0x7fc000007fc00000;
                        *(uint64_u *)((void *)(v376 + 64) + 8) = 0x7fc000007fc00000;
                        *(uint64_u *)(v376 + 80) = 0x7fc000007fc00000;
                        *(uint64_u *)((void *)(v376 + 80) + 8) = 0x7fc000007fc00000;
                        *(uint128_t *)(v376 + 96) = 0;
                        *(uint64_u *)(v376 + 112) = 0;
                        *(uint64_u *)((void *)(v376 + 112) + 8) = 0x3f800000;
                        *(uint128_t *)(v376 + 128) = 0;
                        *(uint64_u *)(v376 + 142) = 0;
                        *(uint32_u *)(v376 + 150) = 1;
                    }
                    v377 = *(ptr_u *)&local_31d[21];
                    v378 = v377->f0x30_8;
                    v379 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v378 << 3));
                    v380 = (uint32_t)(((uint64_t)v377 - v379->f0x0_64) / v379->f0x8_32) & 0x1ffff;
                    v381 = v375 * 176 + ((uint64_t)v373 + v374 * 2832);
                    *(uint32_u *)(v381 + 32) = (((uint32_t)v378 & 0x1f) << 17) | v380 | ((*(uint32_u *)(v379->f0x28_64 + ((uint64_t)v380 << 2)) << 5) & 0xffc00000);
                    *(uint128_t *)(v381 + 48) = v_fmuladd32x4(v_shuffle64x2(v371, v371, 1, 3), 0x4200000042000000, v370);
                    *(float_u *)(v381 + 128) = v125;
                    *(float_u *)(v381 + 132) = v125;
                    *(uint32_u *)(v381 + 136) = 0x3d75c28f;
                    *(float_u *)(v381 + 140) = v215;
                    *(uint16_u *)(v381 + 145) = 1;
                    *(uint32_u *)(v381 + 149) = 256;
                    *(uint8_t *)(v381 + 147) = 1;
                }
            continue_b258:
                if (v221 == 4) break;
                v221 = v221 + 1;
            }
            sub_144e2aa90(local_180);
            sub_140323580(*(uint64_u *)&local_1a8[16]);
            break;
        }
        v382 = v130;
        v383 = *(uint32_u *)v131;
        v384 = v130 == v383;
        *(uint32_u *)v131 = v384 ? v130 + 256 : v383;
        if (v130 != v383) {
            v130 = v384 ? v382 : (uint64_t)v383;
            continue;
        }
        v385 = ((uint32_t)v129->f0x98_64 >> 7) & 0xffffff;
        v386 = v129->f0x98_64;
        v387 = v385;
        while (v387 != 0) {
            if (v386 < 4294967296) {
                pause();
                v386 = v129->f0x98_64;
            } else {
                v388 = v129->f0x98_64;
                v389 = v386 == v388;
                v129->f0x98_64 = v389 ? v386 + -4294967296 : v388;
                v390 = v389 ? v386 : v388;
                if (v386 == v390) {
                    v130 = v382;
                    goto continue_b128;
                }
                v386 = v390;
            }
            v387 = v387 - 1;
        }
        v391 = v129->f0x98_64;
        do {
            *(uint64_u *)local_2d8 = v391;
            for (; v391 <= 4294967295; v391 = *(uint64_u *)local_2d8) {
                v392 = sub_140006180((void *)v129 + 152, 1, local_2d8);
                v131 = *(ptr_u *)&local_1a8[16];
                if ((uint8_t)v392 != 0) {
                    v130 = v382;
                    goto continue_b128;
                }
            }
            v393 = v129->f0x98_64;
            v394 = v391 == v393;
            v129->f0x98_64 = v394 ? v391 + -4294967296 : v393;
            v391 = v394 ? v391 : v393;
        } while (*(uint64_u *)local_2d8 != (uint64_t)v391);
        v130 = v382;
    }
    return;
}

void sub_14398c620(uint32_t a1, struct s_14398c620_1 *a2, struct s_14398c620_2 *a3)
{
    struct s_14398c620_33 *v1;
    uint128_t v2, v3, v4, v5, v12, v18, v31, v32, v33, v34, v35, v36, v37, v38, v39, v46, v48;
    uint32_t v6, v7, v15, v22, v29, v40, v49, v51, v52;
    uint64_t v8, v10, v19, v24, v25, v26, v30, v41, v42, v44, v50, v53, v55;
    void *v9, *v17, *v21, *v23, *v43, *v54;
    struct s_14398c620_34 *v11;
    float v13, v14;
    struct s_14398c620_35 *v16;
    struct s_14398c620_37 *v20;
    uint8_t v27, v45;
    struct s_14398c620_38 *v28;
    struct s_14398c620_39 *v47;
    uint8_t local_128[32];
    uint8_t local_108[32];

    v1 = (struct s_14398c620_33 *)sub_144e58940(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 2) {
        return;
    }
    v2 = *(uint128_t *)((void *)v1 + 64);
    v3 = *(uint128_t *)((void *)v1 + 80);
    v4 = *(uint128_t *)((void *)v1 + 96);
    v5 = *(uint128_t *)((void *)v1 + 112);
    *(uint32_u *)local_128 = 0x6c311e31;
    if ((uint8_t)sub_14398ce40(a2->f0x0_32, a2->f0x10_64, local_128, &local_128[4]) != 0) {
        sub_1408b6a90(a3, local_128, &g_1465e401c);
        v6 = *(uint32_u *)&local_128[12];
        v7 = v6 & 0xf;
        v8 = v6 >> 4;
        if (*(uint8_t *)&local_128[16] == 0) {
            v9 = *(ptr_u *)local_128;
        } else {
            v9 = *(ptr_u *)local_128;
            v10 = (v7 << 5) + (v8 * 528 + (uint64_t)v9);
            *(uint64_u *)(v10 + 16) = 0x40a000006c311e31;
            *(uint64_u *)(v10 + 24) = 0x3f8000003dcccccd;
            *(uint32_u *)(v10 + 32) = 0x40e00000;
            *(uint16_u *)(v10 + 36) = 0;
            *(uint32_u *)(v10 + 40) = 0;
            *(uint16_u *)(v10 + 44) = 0;
        }
        *(uint16_u *)(v9 + v8 * 528 + (v7 << 5) + 44) = 1;
        if (a3->f0xd60_8 == 1) {
            v11 = (struct s_14398c620_34 *)v1->f0x20_64;
            *(ptr_u *)&local_128[24] = a3;
            if (v11 == NULL) {
                v12 = 0;
                v13 = 1.0f;
            } else {
                v14 = v11->f0x38_f32;
                v12 = (uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000);
                v13 = v11->f0x48_f32 - v14;
            }
            v15 = v1->f0x9c_32;
            *(uint128_t *)&local_108[16] = v12;
            v16 = (struct s_14398c620_35 *)sub_14515d910(v15);
            if (v16 != NULL) {
                if (v16->f0x94_32 != 0) {
                    if (*(int32_u *)&g_149099990 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_149099990);
                        if (*(uint32_u *)&g_149099990 == -1) {
                            *(uint64_u *)g_149099980 = 0x9e58b05690421429;
                            *(uint64_u *)(g_149099980 + 8) = 0xba8368abae25cff0;
                            sub_1455db934(&g_149099990);
                        }
                    }
                    v17 = (void *)(*(uint64_u *)&local_128[24] + 560);
                    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v19 = 0;
                    do {
                        v20 = (struct s_14398c620_37 *)sub_1452eb880(v16, *(uint32_u *)(g_146543898 + v19));
                        if (v20 == NULL) goto continue_b18;
                        v21 = (void *)g_149099980 + v19;
                        sub_14398ced0(v17, local_128, v21);
                        v22 = *(uint32_u *)&local_128[12];
                        v23 = *(ptr_u *)local_128;
                        v24 = v22 & 0xf;
                        v25 = v22 >> 4;
                        if (*(uint8_t *)&local_128[16] == 1) {
                            v26 = v24 * 176 + (v25 * 2832 + (uint64_t)v23);
                            *(uint32_u *)(v26 + 16) = *(uint32_u *)v21;
                            *(uint64_u *)(v26 + 32) = 0x1ffff0001ffff;
                            *(uint128_t *)(v26 + 48) = 0;
                            *(uint64_u *)(v26 + 64) = 0x7fc000007fc00000;
                            *(uint64_u *)((void *)(v26 + 64) + 8) = 0x7fc000007fc00000;
                            *(uint64_u *)(v26 + 80) = 0x7fc000007fc00000;
                            *(uint64_u *)((void *)(v26 + 80) + 8) = 0x7fc000007fc00000;
                            *(uint128_t *)(v26 + 96) = 0;
                            *(uint64_u *)(v26 + 112) = 0;
                            *(uint64_u *)((void *)(v26 + 112) + 8) = 0x3f800000;
                            *(uint128_t *)(v26 + 128) = 0;
                            *(uint64_u *)(v26 + 142) = 0;
                            *(uint32_u *)(v26 + 150) = 1;
                        }
                        v27 = v1->f0x30_8;
                        v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3));
                        v29 = (uint32_t)(((uint64_t)v1 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                        v30 = v24 * 176 + ((uint64_t)v23 + v25 * 2832);
                        *(uint32_u *)(v30 + 32) = (((uint32_t)v27 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
                        sub_144dc2420(v20->f0x1160_64, (uint16_t)v20->f0x11a0_32, local_108);
                        v31 = *(uint32_u *)local_108;
                        v32 = *(uint32_u *)&local_108[4];
                        v33 = *(uint32_u *)&local_108[8];
                        v34 = v_fmuladd32x4(v4, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v5)));
                        v35 = v_shuffle32x4(v34, v5, 0, 1, 2, 7);
                        v36 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v35));
                        v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
                        v38 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v5), 0, 1, 2, 7);
                        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)(v30 + 48) = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38);
                        *(float_u *)(v30 + 128) = v13;
                        *(uint32_u *)(v30 + 132) = 0xbf800000;
                        *(float_u *)(v30 + 136) = 0.5f * v20->f0x1298_f32;
                        *(uint32_u *)(v30 + 140) = 0;
                        *(uint16_u *)(v30 + 145) = 256;
                        *(uint8_t *)(v30 + 147) = 1;
                    continue_b18:
                        v19 = v19 + 4;
                    } while (v19 != 16);
                }
            }
            a3 = *(ptr_u *)&local_128[24];
            sub_14398ced0((void *)a3 + 560, local_128, &g_1465e401c);
            v40 = *(uint32_u *)&local_128[12];
            if (*(uint8_t *)&local_128[16] == 0) {
                v41 = v40 & 0xf;
                v42 = v40 >> 4;
                v43 = *(ptr_u *)local_128;
            } else {
                v41 = v40 & 0xf;
                v43 = *(ptr_u *)local_128;
                v42 = v40 >> 4;
                v44 = v41 * 176 + (v42 * 2832 + (uint64_t)v43);
                *(uint32_u *)(v44 + 16) = 0x6c311e31;
                *(uint64_u *)(v44 + 32) = 0x1ffff0001ffff;
                *(uint128_t *)(v44 + 48) = 0;
                *(uint64_u *)(v44 + 64) = 0x7fc000007fc00000;
                *(uint64_u *)((void *)(v44 + 64) + 8) = 0x7fc000007fc00000;
                *(uint64_u *)(v44 + 80) = 0x7fc000007fc00000;
                *(uint64_u *)((void *)(v44 + 80) + 8) = 0x7fc000007fc00000;
                *(uint128_t *)(v44 + 96) = 0;
                *(uint64_u *)(v44 + 112) = 0;
                *(uint64_u *)((void *)(v44 + 112) + 8) = 0x3f800000;
                *(uint128_t *)(v44 + 128) = 0;
                *(uint64_u *)(v44 + 142) = 0;
                *(uint32_u *)(v44 + 150) = 1;
            }
            v45 = v1->f0x30_8;
            v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v45 << 3));
            v48 = *(uint32_u *)&local_108[16];
            v49 = (uint32_t)(((uint64_t)v1 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
            v50 = v41 * 176 + (v42 * 2832 + (uint64_t)v43);
            *(uint32_u *)(v50 + 32) = (((uint32_t)v45 & 0x1f) << 17) | v49 | ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v49 << 2)) << 5) & 0xffc00000);
            *(uint128_t *)(v50 + 48) = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v5));
            *(float_u *)(v50 + 128) = v13;
            *(uint64_u *)(v50 + 132) = 0x3c23d70abf800000;
            *(uint32_u *)(v50 + 140) = 0;
            *(uint16_u *)(v50 + 145) = 256;
            *(uint8_t *)(v50 + 147) = 1;
        }
    }
    *(uint32_u *)local_128 = 0xbe53a67b;
    if ((uint8_t)sub_14398ce40(a2->f0x0_32, a2->f0x10_64, local_128, &local_128[4]) == 0) {
        return;
    }
    sub_1408b6a90(a3, local_128, &g_1465e4020);
    v51 = *(uint32_u *)&local_128[12];
    v52 = v51 & 0xf;
    v53 = v51 >> 4;
    if (*(uint8_t *)&local_128[16] == 0) {
        v54 = *(ptr_u *)local_128;
    } else {
        v54 = *(ptr_u *)local_128;
        v55 = (v52 << 5) + (v53 * 528 + (uint64_t)v54);
        *(uint64_u *)(v55 + 16) = 0x40a00000be53a67b;
        *(uint64_u *)(v55 + 24) = 0x3f8000003dcccccd;
        *(uint32_u *)(v55 + 32) = 0x40e00000;
        *(uint16_u *)(v55 + 36) = 0;
        *(uint32_u *)(v55 + 40) = 0;
        *(uint16_u *)(v55 + 44) = 0;
    }
    *(uint16_u *)(v54 + v53 * 528 + (v52 << 5) + 44) = 1;
    return;
}

void sub_14398cd50(uint32_t a1, void *a2, struct s_1408b6a90_0 *a3)
{
    void *v1, *v5;
    uint32_t v2, v3;
    uint64_t v4, v6;
    uint8_t local_28[17];

    v1 = *(ptr_u *)&g_14ab7ef10;
    if (*(uint8_t *)(v1 + 598) == 0 && *(uint8_t *)(v1 + 599) == 0) {
        return;
    }
    *(uint32_u *)local_28 = 0x47d66b21;
    if ((uint8_t)sub_14398ce40(a1, a2, local_28, &local_28[4]) == 0) {
        return;
    }
    sub_1408b6a90(a3, local_28, &g_1465e4038);
    v2 = *(uint32_u *)&local_28[12];
    v3 = v2 & 0xf;
    v4 = v2 >> 4;
    if (*(uint8_t *)&local_28[16] == 0) {
        v5 = *(ptr_u *)local_28;
    } else {
        v5 = *(ptr_u *)local_28;
        v6 = (v3 << 5) + (v4 * 528 + (uint64_t)v5);
        *(uint64_u *)(v6 + 16) = 0x40a0000047d66b21;
        *(uint64_u *)(v6 + 24) = 0x3f8000003dcccccd;
        *(uint32_u *)(v6 + 32) = 0x40e00000;
        *(uint16_u *)(v6 + 36) = 0;
        *(uint32_u *)(v6 + 40) = 0;
        *(uint16_u *)(v6 + 44) = 0;
    }
    *(uint16_u *)(v5 + v4 * 528 + (v3 << 5) + 44) = 1;
    return;
}

int8_t sub_14398ce40(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v11;
    uint128_t v2, v6;
    void *v5;

    if (a3 == a4) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    do {
        v1 = *(uint32_u *)a3;
        v2 = (uint8_t)v1 & 0x7f;
        v3 = v1 >> 7;
        for (;;) {
            v4 = v3 & (a1 - 1);
            v5 = a2 + (uint64_t)v4 * 80;
            v6 = *(uint128_t *)v5;
            v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v7 != 0) {
                v8 = (uint16_t)v7;
                do {
                    v9 = ctz32(v8);
                    if (*(uint32_u *)(v5 + ((uint64_t)v9 << 2) + 16) != v1) goto continue_14398ce93;
                    v10 = v4 << 4;
                    if ((v9 | v10) == -1) goto break_14398ceb6;
                    return 1;
                continue_14398ce93:
                    v11 = (v8 - 1) & v8;
                    v8 = v11;
                } while (v8 != 0);
            }
            if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
            v3 = v4 + 1;
        }
    break_14398ceb6:
        a3 = a3 + 4;
    } while (a3 != a4);
    return 0;
}

void sub_14398ced0(struct s_14398ced0_0 *a1, struct s_14398ced0_1 *a2, void *a3)
{
    void *v1, *v3, *v10, *v25, *v38, *v41, *v43, *v44, *v45, *v49;
    uint32_t v2, v4, v5, v6, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v39, v46, v47, v51;
    uint8_t v8;
    uint128_t v11, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v40, v42, v48, v52;

    v1 = (void *)a1 + 32;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x10_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = v2 - 1;
            v7 = *(uint32_u *)a3;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v6;
            for (;;) {
                v10 = v3 + (uint64_t)v9 * 2832;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 176) != v7) goto continue_14398cf7f;
                        v15 = v2 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v18 >> 4) * 2832 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b31;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b31:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_14398cf7f:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v2 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v10 + v23) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v9 << 4) | v23;
                v25 = (void *)a1->f0x10_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 2832 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v4 = v22;
            v5 = v2;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = (v34 >> 16) | v34;
        v36 = v35 + 1;
        v37 = v36 >> 4;
        if (v35 < 31) {
            v38 = v1;
            v39 = 1;
        } else {
            v38 = (void *)sub_144d9c140(16, v37 * 2832);
            v39 = (uint32_t)(v36 >> 4);
        }
        a1->f0x10_64 = (uint64_t)v38;
        a1->f0x0_32 = v39;
        v40 = 0;
        do {
            *(uint64_u *)(v38 + v40) = 0x8080808080808080;
            *(uint64_u *)(v38 + v40 + 8) = 0x8080808080808080;
            v40 = v40 + 2832;
        } while (v37 * 2832 != v40);
        if (v5 != 0) {
            v41 = v3;
            do {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b21;
                    v44 = (void *)a1->f0x10_64;
                    v45 = v41 + 16 + v42 * 176;
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = v44 + v48 * 2832;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(v49 + v52) = (uint8_t)v46 & 0x7f;
                    memcpy(v49 + v52 * 176 + 16, v45, 176);
                    *(uint8_t *)v43 = 128;
                continue_b21:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 2832;
            } while ((uint64_t)v41 != (uint64_t)v5 * 2832 + (uint64_t)v3);
        }
        if (((v3 == NULL) | (v1 == v3)) == 0) {
            sub_144d9c130(v3);
        }
    }
    return;
}

uint64_t sub_14398d200(struct s_14398d200_0 *a1)
{
    void *v1, *v5, *v19;
    uint32_t v2, v9, v12, v18, v87;
    uint64_t v3, v4, v6, v7, v13, v88;
    struct s_14398d200_32 *v8;
    uint8_t v10, v14;
    struct s_14398d200_33 *v11;
    struct s_14398d200_34 *v15;
    struct s_14398d200_35 *v16;
    struct s_14398d200_36 *v17;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86;
    uint8_t local_f8[48];
    uint64_t local_c0;
    uint128_t local_b8;

    v1 = (void *)a1->f0x0_64;
    if (*(uint8_t *)v1 != 0) {
        return (uint64_t)v1;
    }
    sub_14398ced0(a1->f0x8_64 + 560, local_f8, &g_14665d470);
    v2 = *(uint32_u *)&local_f8[12];
    if (*(uint8_t *)&local_f8[16] == 0) {
        v3 = v2 >> 4;
        v4 = v2 & 0xf;
        v5 = *(ptr_u *)local_f8;
    } else {
        v4 = v2 & 0xf;
        v5 = *(ptr_u *)local_f8;
        v3 = v2 >> 4;
        v6 = v4 * 176 + (v3 * 2832 + (uint64_t)v5);
        *(uint32_u *)(v6 + 16) = 0xecdd5687;
        *(uint64_u *)(v6 + 32) = 0x1ffff0001ffff;
        *(uint128_t *)(v6 + 48) = 0;
        *(uint64_u *)(v6 + 64) = 0x7fc000007fc00000;
        *(uint64_u *)((void *)(v6 + 64) + 8) = 0x7fc000007fc00000;
        *(uint64_u *)(v6 + 80) = 0x7fc000007fc00000;
        *(uint64_u *)((void *)(v6 + 80) + 8) = 0x7fc000007fc00000;
        *(uint128_t *)(v6 + 96) = 0;
        *(uint64_u *)(v6 + 112) = 0;
        *(uint64_u *)((void *)(v6 + 112) + 8) = 0x3f800000;
        *(uint128_t *)(v6 + 128) = 0;
        *(uint64_u *)(v6 + 142) = 0;
        *(uint32_u *)(v6 + 150) = 1;
    }
    v7 = v4 * 176 + (v3 * 2832 + (uint64_t)v5);
    v8 = (struct s_14398d200_32 *)a1->f0x10_64;
    if (v8 == NULL) {
        v9 = 0x1ffff;
    } else {
        v10 = v8->f0x30_8;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
        v12 = (uint32_t)(((uint64_t)v8 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)(v7 + 32) = v9;
    if (*(uint8_t *)a1->f0x18_64 == 1) {
        v13 = class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x10_64);
        if (v13 != 0) {
            v14 = *(uint8_t *)(v13 + *(uint8_t *)&g_14abc3b60 + 192);
            if (v14 != 255) {
                v15 = *(ptr_u *)(v13 + ((uint64_t)v14 << 3) + 16);
                if (v15 != NULL) {
                    v16 = (struct s_14398d200_35 *)sub_14030c4a0(v15->f0x20_64, 0xecdd5687);
                    if (v16 != NULL) {
                        sub_144e3ba40(v16->f0x8_64, &local_c0);
                        v17 = (struct s_14398d200_36 *)sub_1400e0260(local_c0);
                        v18 = v17->f0x40_32;
                        local_b8 = *(uint128_t *)((void *)v17 + 16);
                        sub_140658fc0(&local_b8, v18, local_f8);
                        v19 = (void *)a1->f0x20_64;
                        v20 = *(uint128_t *)local_f8;
                        v21 = *(uint128_t *)(v19 + 32);
                        v22 = *(uint128_t *)(v19 + 16);
                        v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
                        v24 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
                        v25 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        v28 = rsqrtps(v27);
                        v29 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v27), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v21), u128(0x3f800000, 0x0));
                        v30 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
                        v31 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
                        v32 = v_fmuladd32x4(v_fneg32x4(v31), v24, v_fmul32x4(v23, v30));
                        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v35) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v36 = rsqrtps(v35);
                            v37 = v_fmul32x4(v_fmul32x4(v36, v36), v35);
                            v38 = v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(v37, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36));
                        } else {
                            v39 = v_fmuladd32x4(u128(0x3f800000, 0x0), v31 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v30));
                            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v42) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v43 = rsqrtps(v42);
                                v44 = v_fmul32x4(v_fmul32x4(v43, v43), v42);
                                v38 = v_fmul32x4(v39, v_fmuladd32x4(v_fmuladd32x4(v44, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43));
                            } else {
                                v45 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v24, v_fmul32x4(v23, 0x3f800000));
                                v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                v49 = rsqrtps(v48);
                                v38 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v48), v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49)), 0x3f800000);
                            }
                        }
                        v50 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v38, v38, 1, 2, 4, 7)), v30, v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v31));
                        v51 = v_shuffle32x4(v29, v_shuffle32x4(v38, v50, 0, 5, 2, 3), 4, 5, 2, 3);
                        v52 = v_shuffle32x4(v_shuffle32x4(v38, v50, 4, 5, 2, 3), v29, 0, 5, 2, 3);
                        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v54 = v_shuffle32x4(v52, v52, 1, 2, 4, 4);
                        v55 = v_fadd32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 6), v_shuffle32x4(v51, v51, 1, 2, 4, 5));
                        v56 = v_fadd32x4(v55, v_shuffle32x4(v51, v51, 0, 1, 6, 4));
                        v57 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v51, v55), v56, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v58 = rsqrtps(v57);
                        v59 = v_shuffle32x4(v50, v50, 1, 1, 5, 5);
                        v60 = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
                        v61 = v_shuffle32x4(v_shuffle32x4(v50, v29, 4, 5, 2, 3), v38, 2, 0, 5, 4);
                        v62 = (uint32_t)v38;
                        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                        v64 = v_fadd32x4(v61, v54);
                        v65 = v_fsub32x4(v61, v54);
                        v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v67 = v_shuffle32x4(v64, v65, 4, 1, 2, 3);
                        v68 = v_shuffle32x4(v64, v65, 0, 5, 2, 3);
                        v69 = (uint32_t)v66;
                        v70 = (uint32_t)v_fcmp_olt32x4(0, v56);
                        v71 = v_select32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v66, v66, 3, 3, 7, 7), v_shuffle32x4(v65, v57, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v59, v60) & v_fcmp_olt32x4(v63, v60), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v64, v65, 1, 0, 6, 6), v57, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v63, v59), v_fmul32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v68, v68, 1, 2), v57, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v67, v67, 0, 2, 5, 4), v57, 4, 1, 2, 3)))));
                        v72 = *(uint128_t *)(v19 + 48);
                        *(uint128_t *)&local_f8[32] = v72;
                        v73 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v53, v53, 1, 3), v20), v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v22, v_shuffle32x4(v21, v22, 3, 0, 7, 4), 3, 3, 4, 6)));
                        v74 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
                        v75 = v_fneg32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7));
                        v76 = v_fmuladd32x4(v75, v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v74, v_shuffle32x4(v73, v73, 2, 0, 5, 7)));
                        v77 = v_fadd32x4(v76, v76);
                        v78 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v77, v_shuffle32x4(v71, v71, 3, 3, 7, 7), v_fadd32x4(v72, v73)), v_fmuladd32x4(v75, v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v74))), *(uint128_u *)&local_f8[32], 0, 1, 2, 7);
                        v79 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v80 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79, v79), v78));
                        v81 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v80));
                        v82 = v_shuffle32x4(v_shuffle32x4(v78, v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), v78), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v78), 0, 1, 2, 7);
                        v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)(v7 + 48) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v83, v83, 1, 3), v82);
                        *(uint8_t *)(v7 + 148) = 1;
                        goto L_14398d5bd;
                    }
                }
            }
        }
    }
    v84 = *(uint128_t *)(a1->f0x20_64 + 48);
    v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v84, v84, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v86 = v_fmuladd32x4(v_shuffle64x2(v85, v85, 1, 3), 0x4200000042000000, v84);
    *(uint128_t *)(v7 + 48) = v86;
    *(float_u *)(v7 + 56) = as_f32((uint32_t)v_shuffle64x2(v86, v86, 1, 2)) - *(float_u *)(*(uint64_u *)a1->f0x28_64 + 40);
L_14398d5bd:
    v87 = *(uint32_u *)a1->f0x30_64;
    *(uint32_u *)(v7 + 128) = v87;
    *(uint32_u *)(v7 + 132) = v87;
    v88 = a1->f0x38_64;
    *(uint32_u *)(v7 + 136) = *(uint32_u *)v88;
    *(uint8_t *)(v7 + 146) = 1;
    *(uint8_t *)(v7 + 145) = *(uint8_t *)a1->f0x40_64;
    *(uint8_t *)(v7 + 147) = 1;
    return (v88 & 0xffffffffffffff00) | 1;
}

int8_t sub_14398d8b0(struct s_14398d8b0_0 *a1, uint32_t a2, void *a3, void *a4, uint8_t a5)
{
    uint32_t v1, v2;
    int16_t v3;
    uint32_t local_6c;
    uint8_t local_68[64];

    if ((uint8_t)sub_14006feb0(a1->f0x8_64, a2, &local_6c) != 0) {
        v1 = local_6c;
        if (a5 == 0) {
            v2 = v1;
        } else {
            v3 = *(uint16_u *)(sub_141055e40(a1->f0x0_64, a1->f0x8_64, v1) + 70);
            if (v3 == -1) {
                return 0;
            }
            v2 = v3;
        }
        *(uint64_u *)&local_68[16] = 0x3f80000000000000;
        *(uint64_u *)&local_68[24] = 0;
        *(uint128_t *)&local_68[48] = 0;
        sub_140fda540(a1, v2, local_68);
        *(uint128_t *)a3 = *(uint128_t *)&local_68[48];
        *(uint128_t *)a4 = *(uint128_t *)&local_68[16];
        return 1;
    }
    return 0;
}

int32_t sub_14398d950(struct s_14398d950_0 *a1, struct s_14398d950_1 *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint64_t rsi;
    uint128_t xmm3;
    float v1;
    uint32_t v2;
    uint64_t v3, v5, v10;
    int32_t v4, v7;
    v256_t v6, v11;
    void *v8;
    int16_t v9;
    uint128_t v12, v13;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_68[48];

    v1 = as_f32(a5);
    if (v1 != 0.0f) {
        if ((uint8_t)sub_14006feb0(a1->f0x8_64, a3, &local_7c) == 0) {
            v2 = 0;
        } else {
            v3 = sub_1400746e0(a2, a3, &local_80);
            v2 = v3;
            if ((uint8_t)v3 == 0) {
                return v2;
            }
            sub_144e3c9c0(a1, &local_78, local_7c, xmm3);
            v4 = local_80;
            if (v4 == -1) {
                v5 = a2->f0x0_64 + (uint64_t)a2->f0x1d8_32 * 48;
                v6 = *(v256_u *)v5;
                *(v256_u *)&local_68[16] = *(v256_u *)(v5 + 16);
                *(v256_u *)local_68 = v6;
            } else {
                v7 = a2->f0x1d8_32;
                v8 = (void *)a2->f0x0_64;
                v9 = *(uint16_u *)(v8 + (int64_t)v7 * 96 + ((int64_t)v4 << 1) + 48);
                if (v9 == -1) {
                    sub_144da5ae0(a2, local_68, (uint32_t)v4);
                } else {
                    v10 = (int64_t)v9 * 48 + ((uint64_t)v8 + (uint64_t)(uint32_t)v7 * 48);
                    v11 = *(v256_u *)(v10 + 48);
                    *(v256_u *)&local_68[16] = *(v256_u *)(v10 + 64);
                    *(v256_u *)local_68 = v11;
                }
            }
            v12 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
            v13 = rcpps(v12);
            *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v13, v_fneg32x4(v13)), v_fsub32x4(*(uint128_t *)&local_68[16], local_78));
        }
    } else {
        *(uint128_t *)a4 = 0;
        v2 = (rsi & 0xffffffffffffff00) | 1;
    }
    return v2;
}
