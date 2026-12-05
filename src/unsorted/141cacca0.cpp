#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cacca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007210.h"
#include "unsorted/140008d70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140013790.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039840.h"
#include "unsorted/140057650.h"
#include "unsorted/140076200.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff260.h"
#include "unsorted/14010a570.h"
#include "unsorted/14010a730.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14017dc60.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140218100.h"
#include "unsorted/140269d30.h"
#include "unsorted/14027ed50.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/14031c540.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403a82b0.h"
#include "unsorted/140458660.h"
#include "unsorted/14049e200.h"
#include "unsorted/1404ddc90.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1407ff670.h"
#include "unsorted/1408bbbd0.h"
#include "unsorted/14093eb90.h"
#include "unsorted/140952420.h"
#include "unsorted/1409e1c40.h"
#include "unsorted/140a8d6a0.h"
#include "unsorted/140d29b80.h"
#include "unsorted/140e14210.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/140ec14f0.h"
#include "unsorted/140ec24d0.h"
#include "unsorted/140f36800.h"
#include "unsorted/1410ef660.h"
#include "unsorted/1411d0c80.h"
#include "unsorted/14124eaf0.h"
#include "unsorted/14138c4f0.h"
#include "unsorted/141407d00.h"
#include "unsorted/1417adcd0.h"
#include "unsorted/1417b46a0.h"
#include "unsorted/1418f43b0.h"
#include "unsorted/1419e67e0.h"
#include "unsorted/141ba8980.h"
#include "unsorted/141f7b960.h"
#include "unsorted/1420004d0.h"
#include "unsorted/1420006d0.h"
#include "unsorted/142000700.h"
#include "unsorted/142000710.h"
#include "unsorted/142000ba0.h"
#include "unsorted/143198ec0.h"
#include "unsorted/143ba2a60.h"
#include "unsorted/143ba2c90.h"
#include "unsorted/143ba2cc0.h"
#include "unsorted/143c7e210.h"
#include "unsorted/143c7e7a0.h"
#include "unsorted/143c7e820.h"
#include "unsorted/143c7e840.h"
#include "unsorted/143cae340.h"
#include "unsorted/144822e20.h"
#include "unsorted/144830ff0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144d9f880.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da6330.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f048e0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f997f0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144faf710.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/14501c6b0.h"
#include "unsorted/145156720.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1451ae770.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14522d6e0.h"
#include "unsorted/1452713f0.h"
#include "unsorted/145272fb0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/1453b1570.h"
#include "unsorted/1453b1680.h"
#include "unsorted/14544efc0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145755b60.h"
#include "unsorted/1457c2690.h"
#include "unsorted/145bde4f0.h"
#include "unsorted/145e699e0.h"
#include "unsorted/145efa1b0.h"

int32_t class_1463d1510::vf6()
{
    uint64_t rdi;
    uint8_t v1, v4;
    uint32_t v2;
    uint64_t v3;

    v1 = this->f0xdb4_8;
    v2 = (rdi & 0xffffffffffffff00) | 2;
    if (v1 == 0) {
        v3 = this->sub_141cad170();
    } else {
        if (v1 == 1) {
            this->sub_141cacd10();
            v4 = this->f0xdb4_8;
            v2 = (rdi & 0xffffffffffffff00) | 1;
            goto L_b6;
        }
        if (v1 != 2) {
            v4 = v1;
            goto L_b6;
        }
        v3 = this->sub_141caff30();
    }
    v4 = this->f0xdb4_8;
    if ((uint8_t)v3 != 0) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
    }
L_b6:
    if (v4 == 3) {
        this->f0xdb4_8 = 0;
        v2 = 0;
    }
    return v2;
}

void class_1463d1510::sub_141cacd10()
{
    uint64_t v1, v4, v5, v8, v16, v17, v20, v25, v31, v56, v58, v59, v60, v61;
    struct s_141cacd10_32 *v2;
    uint128_t v3, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    void *v6, *v19, *v24, *v30, *v33;
    uint8_t v7, v9, v10, v11, v12, v13, v52, v53, v54, v57;
    struct s_141cacd10_33 *v14;
    struct s_141cacd10_34 *v15, *v21;
    struct s_144d9f880_0 *v18;
    struct s_144d9f880_0 *v22;
    uint32_t v23, v27, v49, v50, v51;
    struct s_141cacd10_35 *v26;
    struct s_141cacd10_36 *v28, *v34;
    struct s_141cacd10_37 *v29;
    struct s_141cacd10_38 *v32;
    struct s_141cacd10_39 *v47;
    struct s_141cacd10_40 *v48;
    struct s_141cacd10_41 *v55;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c0[56];
    uint8_t local_88[48];

    v1 = this->f0x818_64;
    v2 = (struct s_141cacd10_32 *)sub_14138c4f0(((struct s_140218340_32 *)(this->f0x78_64)));
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = sub_144d9fa40(v2->f0x9c_32);
        if (v4 == 0) {
            v3 = 0;
        } else {
            v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39dd0 << 1) * 3;
            v6 = (void *)(v4 + v5);
            v7 = *(uint8_t *)(((char *)(v6)) + 24);
            if (v7 != 30) {
                v8 = (__clobbered_rdx & 0xffffffffffffff00) | v7;
            } else {
                v9 = *(uint8_t *)(((char *)(v6)) + 25);
                if (v9 != 30) {
                    v8 = (v5 & 0xffffffffffffff00) | v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v6)) + 26);
                    if (v10 != 30) {
                        v8 = (v5 & 0xffffffffffffff00) | v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v6)) + 27);
                        if (v11 != 30) {
                            v8 = (v5 & 0xffffffffffffff00) | v11;
                        } else {
                            v12 = *(uint8_t *)(((char *)(v6)) + 28);
                            if (v12 != 30) {
                                v8 = (v5 & 0xffffffffffffff00) | v12;
                            } else {
                                v13 = *(uint8_t *)(((char *)(v6)) + 29);
                                if (v13 == 30) {
                                    v3 = 0;
                                    goto L_b39;
                                }
                                v8 = (v5 & 0xffffffffffffff00) | v13;
                            }
                        }
                    }
                }
            }
            v14 = ((struct s_140384c90_32 *)(*(ptr_u *)(v4 + ((uint64_t)(uint8_t)v8 << 3) + 160)));
            if (v14 == NULL) {
                v3 = 0;
            } else {
                v15 = (struct s_141cacd10_34 *)this->f0x818_64;
                if (v15 == NULL) {
                    v16 = 0;
                    v17 = 0;
                } else {
                    v18 = (struct s_144d9f880_0 *)VCALL(v15, 7)(v15, v8);
                    v19 = *(ptr_u *)&g_146da8a70;
                    v20 = sub_144d9f880(v18, v19);
                    v21 = (struct s_141cacd10_34 *)this->f0x818_64;
                    if ((uint8_t)v20 == 0) {
                        if (v21 == NULL) {
                            v17 = 0;
                            v16 = 0;
                            goto L_b17;
                        }
                        v16 = 0;
                    } else {
                        v16 = v21->f0x18_32;
                    }
                    v22 = (struct s_144d9f880_0 *)VCALL(v21, 7)(v21, v19);
                    if ((uint8_t)sub_144d9f880(v22, ((void *)(*(uint64_u *)&g_146da8a70))) == 0) {
                        v17 = 0;
                    } else {
                        v17 = (uint64_t)*(uint32_u *)(this->f0x818_64 + 20) << 32;
                    }
                }
            L_b17:
                v23 = v14->f0x1c_32;
                if (v23 == 0) {
                    v3 = 0;
                } else {
                    v24 = (void *)v14->f0x20_64;
                    v25 = 0;
                    do {
                        v26 = ((struct s_141cacd10_35 *)(*(ptr_u *)(((char *)(v24)) + (v25 << 3))));
                        if (v26 == NULL) goto continue_141cace78;
                        local_d0 = 0;
                        if ((uint8_t)sub_144830ff0(v26->f0xa0_32, ((void *)(v26->f0xa8_64)), v17 | v16, &local_d0) == 0) goto continue_141cace78;
                        sub_1418f43b0(v26, ((struct s_140536990_0 *)(local_c0)), local_d0, this->f0x860_32);
                        v27 = *(uint32_u *)&local_c0[8];
                        if (v27 == -1) {
                            v3 = 0;
                            goto L_b39;
                        }
                        v28 = (struct s_141cacd10_36 *)v26->f0x20_64;
                        ((struct class_146209118 *)((struct class_146209118 *)local_c0))->ctor_14();
                        *(uint32_u *)&local_c0[16] = 1;
                        *(v256_u *)&local_c0[24] = v256(0, 0, 0, 0);
                        *(ptr_u *)local_c0 = (void *)&g_14668c160;
                        ((struct class_14668c160 *)((struct class_14668c160 *)local_c0))->vf2(((struct s_140f369f0_1 *)(((char *)((void *)v28)) + 8)), 1, 1);
                        local_c8 = v27;
                        VCALL(v28, 5)(v28, &local_c8, local_c0);
                        v29 = ((struct s_14031c590_0 *)(*(ptr_u *)&local_c0[40]));
                        if (v29->f0x34_32 == 0) {
                            v3 = 0;
                        } else {
                            v30 = (void *)v29->f0x38_64;
                            v31 = 0;
                            do {
                                v32 = ((struct s_141cacd10_38 *)(*(ptr_u *)(((char *)(v30)) + (v31 << 3))));
                                if (v32->f0xe_8 != 1) goto continue_b28;
                                if ((uint8_t)sub_145156720(v32->f0x1c_8, 1) != 0) {
                                    v33 = *(ptr_u *)&local_c0[32];
                                    local_cc = v32->f0x8_32;
                                    sub_14482ae70(local_88, v33, &local_cc);
                                    v34 = (struct s_141cacd10_36 *)v26->f0x20_64;
                                    v35 = *(uint128_t *)local_88;
                                    sub_144830990(v34->f0xa4_32, ((void *)(v34->f0xa8_64)), local_88, v27);
                                    v36 = v_fmul32x4(v35, *(uint128_u *)&local_88[32]);
                                    v37 = *(uint128_t *)local_88;
                                    v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
                                    v39 = v_fneg32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7));
                                    v40 = v_fmuladd32x4(v39, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v38, v_shuffle32x4(v36, v36, 2, 0, 5, 7)));
                                    v41 = v_fadd32x4(v40, v40);
                                    v42 = *(uint32_u *)&local_88[12];
                                    v43 = v_fadd32x4(v_fmuladd32x4(v41, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fadd32x4(v36, *(uint128_u *)&local_88[16])), v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v38)));
                                    ((void (*)(FD_ANYARGS))sub_143caff60)(v2->f0x20_64,   &v44);
                                    v45 = v_shuffle64x2(v43, v43, 1, 2);
                                    v46 = *(uint128_t *)(((char *)((void *)v2)) + 80);
                                    v3 = v_fmul32x4(v_shuffle32x4(v43, insert128(v45, as_u32(as_f32((uint32_t)v45) * as_f32((uint32_t)v44)), 0, 32), 0, 1, 4, 3), v_fadd32x4(v_shuffle32x4(v46, v_shuffle32x4(v46, *(uint128_u *)(((char *)((void *)v2)) + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                    goto L_b32;
                                }
                            continue_b28:
                                v31 = v31 + 1;
                            } while (v31 < v29->f0x34_32);
                            v3 = 0;
                        }
                    L_b32:
                        *(ptr_u *)local_c0 = (void *)&g_14668c160;
                        ((struct class_14668c160 *)((struct class_14668c160 *)local_c0))->vf3();
                        *(ptr_u *)local_c0 = (void *)&g_14669e9b0;
                        v47 = ((struct s_141cacd10_39 *)(*(ptr_u *)&local_c0[40]));
                        if (v47 != NULL) {
                            v48 = (struct s_141cacd10_40 *)v47->f0x18_64;
                            v49 = v47->f0x10_32;
                            v47->f0x10_32 = v49 - 1;
                            if (v49 == 1) {
                                VCALL(v47, 0)(v47, 1);
                            }
                            if (v48 != NULL) {
                                v50 = v48->f0x10_32;
                                v48->f0x10_32 = v50 - 1;
                                if (v50 == 1) {
                                    VCALL(v48, 0)(v48, 1);
                                }
                            }
                        }
                        *(ptr_u *)local_c0 = (void *)&g_146209118;
                        sub_144faf870(((struct class_146209118 *)(local_c0)));
                        goto L_b39;
                    continue_141cace78:
                        v25 = v25 + 1;
                    } while (v25 < v23);
                    v3 = 0;
                }
            }
        }
    }
L_b39:
    *(uint128_t *)(((char *)((void *)this)) + 2032) = v3;
    v51 = this->f0x5d8_32;
    v52 = (uint8_t)v51 < 4 ? v51 : 4;
    this->f0xaec_32 = v52;
    if ((uint8_t)v51 != 0) {
        v53 = this->f0x33_8;
        v54 = this->f0x34_8;
        v55 = ((struct s_141cacd10_41 *)(((char *)((void *)this)) + 2800));
        v56 = 0;
        do {
            v55->f0x0_64 = (uint64_t)sub_14319f6b0;
            v55->f0x8_32 = 0;
            v55->f0xb_8 = v53;
            v55->f0xc_8 = v54;
            v55->f0xd_8 = 16;
            v55->f0x18_64 = (uint64_t)this;
            v55->f0x20_32 = v56;
            v56 = v56 + 1;
            v57 = v55->f0xa_8 + 1;
            v55->f0xa_8 = v57;
            *(ptr_u *)(((char *)((void *)v55)) + ((uint64_t)v57 << 3) + 8) = ((char *)((void *)this)) + 40;
            this->f0x30_16 = this->f0x30_16 + 1;
            v55 = ((struct s_141cacd10_41 *)(((char *)((void *)v55)) + 40));
        } while (v52 != v56);
    }
    if (this->f0x32_8 == 0) {
        v58 = v52;
    } else {
        v59 = 0;
        do {
            v60 = v59 + 1;
            v61 = *(uint64_u *)(((char *)((void *)this)) + (v59 << 3) + 56) + 8;
            *(uint16_u *)v61 = *(uint16_u *)v61 + 1;
            v59 = v60;
        } while (v59 < this->f0x32_8);
        v58 = this->f0xaec_32;
    }
    this->f0xdb4_8 = 2;
    sub_1452718b0(((struct s_1400560b0_39 *)(((char *)((void *)this)) + 2800)), v58, 40);
    return;
}

int8_t class_1463d1510::sub_141cad170()
{
    uint64_t v1, v3, v5, v7, v8, v11, v13, v15, v17, v18, v21, v22, v25, v40, v102, v104, v105, v106,
        v107, v109, v112, v119, v120, v123, v125, v126, v128, v142, v148, v150, v152, v154, v155, v156,
        v325, v359, v362, v363, v364, v366, v370, v375, v381, v382, v383, v392, v429, v438, v444, v446,
        v448, v451, v453, v455, v457, v463, v465, v466, v467, v468, v469;
    uint16_t v2, v12, v20, v46, v108, v113, v147, v151, v450, v454;
    struct s_141cad170_34 *v4, *v14, *v149, *v153, *v452, *v456;
    void *v6, *v16, *v28, *v29, *v30, *v45, *v48, *v56, *v59, *v78, *v87, *v103, *v117, *v145, *v146,
        *v157, *v158, *v161, *v162, *v165, *v166, *v178, *v181, *v186, *v198, *v210, *v211, *v213, *v257,
        *v260, *v261, *v263, *v307, *v315, *v316, *v356, *v360, *v376, *v388, *v396, *v423, *v424, *v447,
        *v449;
    uint32_t v9, v23, v33, v41, v70, v93, v124, v358, v368, v369, v372, v425, v442, v443, v445, v458;
    bool v10, v24, v44, v133;
    struct s_141cad170_64 *v19;
    v256_t v26, v27, v51, v94, v95, v96, v97, v98, v99, v159, v208, v258, v314, v373, v384, v426, v427,
        v428, v430, v431, v432, v433, v434;
    struct s_141cad170_37 *v31;
    struct s_141cad170_38 *v32;
    uint128_t v34, v35, v36, v47, v49, v52, v53, v54, v55, v57, v58, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v79, v80, v81, v82, v83, v84, v85, v88, v90, v114, v115, v129, v130, v131, v132,
        v137, v139, v140, v141, v160, v163, v164, v167, v168, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v179, v180, v182, v183, v184, v185, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v203, v205, v206, v207, v212, v214, v215, v216, v217, v218, v219, v220, v221,
        v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237,
        v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253,
        v254, v255, v256, v262, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275,
        v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291,
        v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v308,
        v312, v317, v318, v319, v320, v321, v322, v323, v324, v326, v327, v328, v329, v330, v331, v332,
        v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348,
        v349, v350, v351, v352, v353, v354, v355, v377, v378, v379, v380, v389, v390, v391, v393, v394,
        v395, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411,
        v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v436, v439;
    float v37, v50, v71, v74, v75, v76, v77, v89, v91, v92, v116, v134, v135, v136, v138, v200, v201,
        v202, v209, v309, v310, v311, v357, v386, v387;
    struct s_141cad170_36 *v38;
    struct s_141cad170_39 *v39;
    struct s_141cad170_41 *v42;
    struct s_141cad170_42 *v43;
    int32_t v72, v73;
    uint8_t v86, v121, v144, v199, v204, v259, v313, v374, v385, v459, v460, v461, v464;
    struct s_141cad170_45 *v100;
    struct s_141cad170_46 *v101;
    struct s_141cad170_65 *v110, *v111;
    struct class_1466228f0 *v118;
    int64_t v122;
    struct s_1420004d0_0 *v127;
    struct s_141cad170_49 *v143;
    struct s_141cad170_50 *v361;
    struct class_14633d7c0 *v365;
    struct s_141cad170_66 *v367;
    struct s_141cad170_52 *v371;
    struct s_141cad170_54 *v435;
    struct s_14017dc60_0 *v437;
    struct s_140740520_0 *v440;
    struct s_141cad170_55 *v441;
    struct s_141cad170_58 *v462;
    uint8_t local_3d38[176];
    uint8_t local_3c88[144];
    uint128_t local_3bf8;
    uint128_t local_3be8;
    uint128_t local_3bd8;
    uint8_t local_3bc0[16];
    uint128_t local_3ba8;
    uint8_t local_3b98[16];
    uint8_t local_3b88[16];
    uint128_t local_3b78;
    uint128_t local_3b68;
    uint128_t local_3b58;
    uint128_t local_3b48;
    uint128_t local_3b38;
    uint128_t local_3b28;
    uint128_t local_3b18;
    uint8_t local_3b08[60];
    uint8_t local_3ac8[40];
    uint8_t local_3aa0[1133];
    uint8_t local_3628[400];
    uint8_t local_3498[572];
    uint8_t local_3258[40];
    uint8_t local_3230[1133];
    uint8_t local_2db8[176];
    uint8_t local_2d08[224];
    uint8_t local_2c28[572];
    uint8_t local_29e8[37];
    uint8_t local_29b8[2032];
    uint8_t local_21b8[208];
    uint8_t local_20e8[1152];
    uint8_t local_1c68[183];

    __chkstk();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v2 = *(uint16_u *)v1;
    *(uint16_u *)v1 = v2 + 1;
    if (v2 == 0) {
        v3 = *(uint64_u *)&g_14aad4580;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v4 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v4->f0x1440_8 = 1;
            v5 = sub_1400063f0();
            v4->f0x1438_64 = v5;
            v6 = ((char *)((void *)v4)) + 5176;
        } else {
            v6 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v5 = *(uint64_u *)v6;
        }
        if (v5 != v3) {
            v7 = *(uint64_u *)&g_14aad4580;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v5 = sub_1400063f0();
                *(uint64_u *)v6 = v5;
            }
            if (v5 != v7) {
                v8 = *(uint32_u *)&g_14aad4568;
                for (;;) {
                    if (((uint32_t)v8 & 0x1ff0000) == 0) goto continue_141cad5e8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v1 = *(uint16_u *)v1 - 1;
                    return 0;
                continue_141cad5e8:
                    v9 = *(uint32_u *)&g_14aad4568;
                    v10 = (uint32_t)v8 == v9;
                    *(uint32_u *)&g_14aad4568 = v10 ? (uint32_t)(v8 + 1) : v9;
                    if ((uint32_t)v8 != v9) {
                        v8 = v10 ? v8 : (uint64_t)v9;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
    v12 = *(uint16_u *)v11;
    *(uint16_u *)v11 = v12 + 1;
    if (v12 == 0) {
        v13 = *(uint64_u *)&g_14a95de18;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v14 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v14->f0x1440_8 = 1;
            v15 = sub_1400063f0();
            v14->f0x1438_64 = v15;
            v16 = ((char *)((void *)v14)) + 5176;
        } else {
            v16 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v15 = *(uint64_u *)v16;
        }
        if (v15 != v13) {
            v17 = *(uint64_u *)&g_14a95de18;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v15 = sub_1400063f0();
                *(uint64_u *)v16 = v15;
            }
            if (v15 != v17) {
                v18 = *(uint32_u *)&g_14a95de00;
                for (;;) {
                    if (((uint32_t)v18 & 0x1ff0000) == 0) goto continue_141cad673;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint16_u *)v11 = *(uint16_u *)v11 - 1;
                        if (v19->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint16_u *)v11 = *(uint16_u *)v11 - 1;
                    }
                    v20 = *(uint16_u *)v1;
                    *(uint16_u *)v1 = v20 - 1;
                    if (v20 != 1) {
                        return 0;
                    }
                    v21 = *(uint64_u *)&g_14aad4580;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v22 = sub_1400063f0();
                        *(uint64_u *)v16 = v22;
                    } else {
                        v22 = *(uint64_u *)v16;
                    }
                    if (v22 == v21) {
                        return 0;
                    }
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14aad4568)));
                    return 0;
                continue_141cad673:
                    v23 = *(uint32_u *)&g_14a95de00;
                    v24 = (uint32_t)v18 == v23;
                    *(uint32_u *)&g_14a95de00 = v24 ? (uint32_t)(v18 + 1) : v23;
                    if ((uint32_t)v18 != v23) {
                        v18 = v24 ? v18 : (uint64_t)v23;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    *(uint64_u *)&local_3d38[144] = v11;
    v25 = ((uint64_t)(sub_14045af80(this)));
    v26 = *(v256_u *)(v25 + 32);
    v27 = *(v256_u *)(v25 + 64);
    v28 = ((char *)((void *)this)) + 2064;
    *(v256_u *)v28 = *(v256_u *)v25;
    v29 = ((char *)((void *)this)) + 2096;
    *(v256_u *)v29 = v26;
    v30 = ((char *)((void *)this)) + 2128;
    *(v256_u *)v30 = v27;
    v31 = (struct s_141cad170_37 *)sub_14138c4f0(((struct s_140218340_32 *)(this->f0x78_64)));
    v32 = (struct s_141cad170_38 *)sub_144fa1050(v31->f0x9c_32);
    sub_140a8d6a0(v32->f0x8_64, 0x6686685c, ((struct s_140066da0_32 *)(local_3b08)));
    v33 = v31->f0x9c_32;
    *(ptr_u *)&local_3d38[48] = v31;
    if ((uint8_t)sub_1420006d0(v33) != 0) {
        v34 = *(uint128_t *)v30;
        v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_3b18 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
        v36 = sub_140039840(&local_3b18, local_3ac8, local_21b8, 0.0, 4);
        if (*(uint8_t *)local_3ac8 == 1) {
            v37 = as_f32((uint32_t)v36) - this->f0x858_f32;
            if (4.0f > f32_max_x86(as_f32((uint32_t)(insert128(v36, as_u32(v37), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v37)) {
                v38 = (struct s_141cad170_36 *)this->f0x78_64;
                local_3ba8 = *(uint128_t *)local_21b8;
                sub_145755b60(v38, ((char *)((void *)this)) + 2080, &local_3ba8);
            }
        }
    }
    v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3d38[48]));
    v40 = sub_142000700(v39, __noarg, __noarg, __noarg);
    v41 = v39->f0x9c_32;
    *(uint8_t *)&local_3d38[47] = v40;
    v42 = ((struct s_141cad170_41 *)(*(ptr_u *)(sub_144e63d10(v41) + 2344)));
    this->f0xae0_64 = 0xffffffff00000000;
    *(uint64_u *)&local_3d38[152] = v1;
    v43 = (struct s_141cad170_42 *)this->f0x818_64;
    v44 = v43 == NULL;
    if (v44) {
        this->f0xdc5_8 = 0;
        v45 = ((char *)((void *)this)) + 3525;
    } else {
        v46 = v43->f0x20_16;
        this->f0xdc5_8 = 0;
        if ((v46 >> 10) & 1) {
            if ((uint8_t)(v42->f0xc_8 - 1) <= 1) {
                sub_143ba2cc0(((struct s_143ba2cc0_0 *)(v42)), &local_3b28);
                v47 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_3b28);
                v48 = ((char *)((void *)this)) + 2160;
                sub_145efa1b0(((struct s_145efa1b0_0 *)(v42)), ((struct s_140218480_32 *)(v48)));
                v49 = v_shuffle32x4(v47, v47, 1, 1, 3, 3);
                v50 = as_f32((uint32_t)v49) * *(float_u *)&g_14a951438;
                this->f0x8a8_f32 = v50 - as_f32((uint32_t)v49) + this->f0x8a8_f32;
                v51 = *(v256_u *)(((char *)((void *)this)) + 2080);
                *(v256_u *)&local_21b8[16] = *(v256_u *)v29;
                *(v256_u *)local_21b8 = v51;
                v52 = *(uint128_t *)v30;
                v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_21b8[48] = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52);
                if ((uint8_t)sub_142000710(local_3ac8, ((struct s_140218480_32 *)(local_21b8)), v48) != 0) {
                    v54 = *(uint128_t *)v48;
                    v55 = *(uint32_u *)local_3ac8;
                    v56 = ((char *)((void *)this)) + 2176;
                    v57 = *(uint128_t *)v56;
                    v58 = *(uint32_u *)&local_3ac8[4];
                    v59 = ((char *)((void *)this)) + 2192;
                    v60 = *(uint128_t *)v59;
                    v61 = *(uint32_u *)&local_3ac8[8];
                    v62 = *(uint32_u *)&local_3ac8[36];
                    v63 = *(uint32_u *)&local_3ac8[24];
                    v64 = *(uint32_u *)local_3aa0;
                    v65 = *(uint32_u *)&local_3ac8[16];
                    v66 = *(uint32_u *)&local_3ac8[20];
                    v67 = *(uint32_u *)&local_3ac8[32];
                    *(uint128_t *)v48 = v_fmuladd32x4(v60, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v54, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
                    *(uint128_t *)v56 = v_fmuladd32x4(v60, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v54, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
                    *(uint128_t *)v59 = v_fmuladd32x4(v60, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v54, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
                }
                this->f0xdc5_8 = 1;
                v68 = v_shuffle32x4(v47, insert128(v49, as_u32(v50), 0, 32), 0, 4, 2, 3);
                v45 = ((char *)((void *)this)) + 3525;
                goto L_b38;
            }
            v45 = ((char *)((void *)this)) + 3525;
        } else {
            v45 = ((char *)((void *)this)) + 3525;
        }
    }
    if (this->f0xdc2_8 != 1 || (uint8_t)(v42->f0xc_8 - 1) > 1) {
        VCALL(v42, 16)(v42, &local_3b48);
        v68 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_3b48);
        VCALL(v42, 2)(v42, ((char *)((void *)this)) + 2160);
    } else {
        sub_143ba2c90(((struct s_143ba2c90_0 *)(v42)), &local_3b38);
        v68 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_3b38);
        sub_143ba2a60(((struct s_143ba2a60_0 *)(v42)), ((struct s_1437bd610_0 *)(((char *)((void *)this)) + 2160)));
    }
L_b38:
    *(uint128_t *)(((char *)((void *)this)) + 2016) = v68;
    v69 = v_shuffle64x2(v68, v68, 1, 2);
    if (v42->f0xc_8 != 3) {
        v70 = v42->f0x28_32;
    } else {
        v70 = as_u32(f32_max_x86(v42->f0x28_f32, as_f32((uint32_t)v69)));
    }
    if (*(uint8_t *)v45 == 1 && this->f0xdb0_8 == 1) {
        v71 = f32_max_x86(as_f32((uint32_t)v68), as_f32((uint32_t)v69));
        if (*(uint8_t *)&local_3d38[47] != 0) {
            v71 = v71 * 3.0f;
        }
        v72 = this->f0xdac_32;
        v73 = v72 / 4;
        v74 = (float)v73;
        v75 = (float)((int32_t)(*(uint32_u *)&g_14abbef40 - this->f0xda8_32) % v73);
        if (v72 > 3) {
            v76 = v75 / v74;
            v77 = as_f32((uint32_t)~(int32_t)-(int32_t)(v76 < 0.0f) & as_u32(f32_min_x86(1.0f, v76))) * v71;
        } else {
            v77 = as_f32((uint32_t)-(int32_t)(v74 <= v75) & as_u32(v71));
        }
        this->f0x8a8_f32 = v77 + this->f0x8a8_f32;
    }
    local_3b58 = v68;
    *(uint64_u *)&local_3d38[128] = 0x8000000080000000;
    *(uint64_u *)&local_3d38[136] = 0x8000000080000000;
    local_3b68 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14522d6e0(((struct class_14667b090 *)(((char *)((void *)this)) + 2224)), &local_3b68, &local_3b58);
    v78 = ((char *)((void *)this)) + 2256;
    v79 = *(uint128_t *)v78;
    v80 = v_fsub32x4(v79, *(uint128_u *)(((char *)((void *)this)) + 2272));
    v81 = (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_1492de9d8 * 0.5f * f32_min_x86(f32_min_x86(as_f32((uint32_t)v80), as_f32((uint32_t)v_shuffle32x4(v80, v80, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v80, v80, 2, 2, 6, 6))), as_f32((uint32_t)v68)));
    v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
    if (v_fcmp_ole32x4(0, v82) == 0) {
        this->f0x8dc_32 = 0x3d23d70a;
    } else {
        *(uint128_t *)v78 = v_shuffle32x4(v79, v82, 0, 1, 2, 7);
    }
    this->f0x8c1_8 = this->f0x8c1_8 | 0x80;
    if (v44 || (v43->f0x20_8 & 0x40) != 0) {
        v83 = *(uint128_t *)v30;
        v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v85 = v_fmuladd32x4(v_shuffle64x2(v84, v84, 1, 3), 0x4200000042000000, v83);
        v86 = 0;
    } else {
        v87 = ((char *)((void *)v32)) + 16;
        sub_145225c60(v87, local_21b8, 23);
        sub_145225c60(v87, local_3ac8, 21);
        v88 = v_fadd32x4(*(uint128_t *)local_21b8, *(uint128_u *)local_3ac8);
        sub_145225c60(v87, local_3258, 24);
        sub_145225c60(v87, local_29e8, 22);
        v85 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fadd32x4(v88, *(uint128_u *)local_29e8), *(uint128_u *)local_3258), u128(0x3e8000003e800000, 0x3e8000003e800000)), *(uint128_u *)v30, 0, 1, 6, 3);
        v86 = 1;
    }
    if (v42->f0xc_8 != 3) {
        v89 = 1.2f;
    } else {
        v89 = f32_min_x86(as_f32(v70) * 1.2f, 1.2f);
    }
    v90 = v_shuffle64x2(v85, v85, 1, 2);
    v91 = as_f32((uint32_t)v_shuffle32x4(v68, v68, 1, 1, 3, 3));
    v92 = f32_min_x86(as_f32((uint32_t)v68), v91);
    *(uint64_u *)&local_3d38[80] = sub_144dd1230(*(uint32_u *)(*(uint64_u *)&local_3d38[48] + 156));
    *(uint128_t *)(((char *)((void *)this)) + 2048) = v85;
    *(uint32_u *)&local_3628[368] = 0;
    *(uint128_u *)&local_3628[376] = 0;
    *(ptr_u *)&local_3628[392] = local_3498;
    *(uint32_u *)&local_3628[384] = 6;
    *(uint64_u *)&local_3498[48] = 128;
    *(uint32_u *)&local_3498[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_21b8)));
    if (*(uint8_t *)(*(uint64_u *)local_21b8 + 30) != 3) {
        memcpy(local_3ac8, local_21b8, 1296);
    } else {
        v93 = *(uint32_u *)&local_21b8[36];
        *(v256_u *)local_3ac8 = *(v256_u *)local_21b8;
        *(uint64_u *)&local_3ac8[32] = 256;
        if (v93 != 0) {
            if (v93 >= 257) {
                *(uint32_u *)&local_3ac8[32] = v93;
            }
            memcpy(local_3aa0, &local_21b8[40], (uint64_t)v93 << 2);
            *(uint32_u *)&local_3ac8[36] = v93;
        }
        v94 = *(v256_u *)&local_20e8[888];
        v95 = *(v256_u *)&local_20e8[920];
        v96 = *(v256_u *)&local_20e8[856];
        *(v256_u *)&local_3aa0[1101] = *(v256_u *)&local_20e8[933];
        *(v256_u *)&local_3aa0[1088] = v95;
        *(v256_u *)&local_3aa0[1056] = v94;
        v97 = *(v256_u *)&local_20e8[976];
        v98 = *(v256_u *)&local_20e8[1008];
        *(v256_u *)&local_3aa0[1024] = v96;
        *(v256_u *)local_3628 = v97;
        *(v256_u *)&local_3628[32] = v98;
        v99 = *(v256_u *)&local_20e8[1056];
        *(v256_u *)&local_3628[64] = *(v256_u *)&local_20e8[1040];
        *(v256_u *)&local_3628[80] = v99;
    }
    v100 = ((struct class_1462e6510 *)(*(ptr_u *)&local_3d38[48]));
    *(uint128_t *)&local_3d38[160] = v68;
    *(ptr_u *)local_3ac8 = local_3628;
    sub_141407d00(v42, ((struct s_140095710_0 *)(local_3ac8)), v100, 0x2884);
    v101 = (struct s_141cad170_46 *)sub_144febb80(local_3ac8);
    *(uint128_t *)local_21b8 = v85;
    *(uint128_t *)local_3258 = v_shuffle32x4((uint128_t)as_u32(v92), (uint128_t)as_u32(v92), 0, 0, 0, 0);
    *(uint128_t *)&local_21b8[16] = v_shuffle32x4(v85, insert128(v90, as_u32(as_f32((uint32_t)v90) - v89), 0, 32), 0, 1, 4, 3);
    sub_1453159b0(v101, local_21b8, local_3258);
    v101->f0x60_8 = 1;
    v102 = sub_144e63d10(v100->f0x9c_32);
    *(uint64_u *)&local_21b8[8] = 0;
    sub_14319f440(v102, &local_21b8[8]);
    *(uint64_u *)local_21b8 = v102;
    sub_1451ae490(((struct s_140095710_0 *)(local_3ac8)), local_21b8);
    sub_140e14210(((struct s_140007b80_0 *)(local_21b8)), v100->f0x9c_32, 1);
    sub_1451ae500(((struct s_140095710_0 *)(local_3ac8)), local_21b8);
    *(ptr_u *)local_29e8 = local_29b8;
    *(uint128_u *)&local_29e8[8] = 0;
    *(uint64_u *)&local_29e8[24] = 0x20ffffffff;
    *(uint32_u *)&local_29e8[32] = 0;
    *(uint8_t *)&local_29e8[36] = 0;
    *(ptr_u *)&local_3628[376] = local_29e8;
    *(v256_u *)&local_29b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_29b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[40] = 0xffff;
    *(v256_u *)&local_29b8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[104] = 0xffff;
    *(v256_u *)&local_29b8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[168] = 0xffff;
    *(v256_u *)&local_29b8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[232] = 0xffff;
    *(v256_u *)&local_29b8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[296] = 0xffff;
    *(v256_u *)&local_29b8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[360] = 0xffff;
    *(v256_u *)&local_29b8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[424] = 0xffff;
    *(v256_u *)&local_29b8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[488] = 0xffff;
    *(v256_u *)&local_29b8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[552] = 0xffff;
    *(v256_u *)&local_29b8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[616] = 0xffff;
    *(v256_u *)&local_29b8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[680] = 0xffff;
    *(v256_u *)&local_29b8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[744] = 0xffff;
    *(v256_u *)&local_29b8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[808] = 0xffff;
    *(v256_u *)&local_29b8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[872] = 0xffff;
    *(v256_u *)&local_29b8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[936] = 0xffff;
    *(v256_u *)&local_29b8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1000] = 0xffff;
    *(v256_u *)&local_29b8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1064] = 0xffff;
    *(v256_u *)&local_29b8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1128] = 0xffff;
    *(v256_u *)&local_29b8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1192] = 0xffff;
    *(v256_u *)&local_29b8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1256] = 0xffff;
    *(v256_u *)&local_29b8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1320] = 0xffff;
    *(v256_u *)&local_29b8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1384] = 0xffff;
    *(v256_u *)&local_29b8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1448] = 0xffff;
    *(v256_u *)&local_29b8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1512] = 0xffff;
    *(v256_u *)&local_29b8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1576] = 0xffff;
    *(v256_u *)&local_29b8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1640] = 0xffff;
    *(v256_u *)&local_29b8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1704] = 0xffff;
    *(v256_u *)&local_29b8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1768] = 0xffff;
    *(v256_u *)&local_29b8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1832] = 0xffff;
    *(v256_u *)&local_29b8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1896] = 0xffff;
    *(v256_u *)&local_29b8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1960] = 0xffff;
    *(v256_u *)&local_29b8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[2024] = 0xffff;
    if (*(uint32_u *)&local_29e8[32] == 3) {
        sub_144e71130(*(uint32_u *)&local_29e8[24]);
        *(uint16_u *)&local_29e8[30] = 0;
        *(uint32_u *)&local_29e8[32] = 0;
        v103 = *(ptr_u *)local_29e8;
        if (v103 == NULL) goto L_b221;
        memset(v103, 0, (uint32_t)*(uint16_u *)&local_29e8[28] << 6);
        if (*(uint16_u *)&local_29e8[28] != 0) {
            v104 = 0;
            v105 = 42;
            do {
                v104 = v104 + 1;
                v106 = *(uint64_u *)local_29e8 + v105;
                *(uint64_u *)(v106 - 10) = 0xffffffff00000000;
                *(uint8_t *)v106 = 0;
                *(uint16_u *)(v106 - 2) = 0xffff;
                v105 = v105 + 64;
            } while (v104 < *(uint16_u *)&local_29e8[28]);
        }
    }
    v107 = *(uint64_u *)local_29e8;
    if (v107 == 0) {
    L_b221:
        sub_144ec6720();
        v108 = *(uint16_u *)&local_29e8[28];
        v109 = (uint32_t)v108 << 6;
        v110 = (struct s_141cad170_65 *)sub_144f97130(v109);
        if (v108 != 0 && v110 != NULL) {
            v111 = v110;
            do {
                *(v256_u *)(((char *)((void *)v111)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v111 = v256(0, 0, 0, 0);
                v111->f0x20_64 = 0xffffffff00000000;
                v111->f0x28_16 = 0xffff;
                v111 = ((struct s_141cad170_65 *)(((char *)((void *)v111)) + 64));
            } while ((uint64_t)v111 != (uint64_t)v110 + v109);
        }
        *(ptr_u *)local_29e8 = v110;
        sub_144ec6670();
        *(uint8_t *)&local_29e8[36] = 1;
        v107 = *(uint64_u *)local_29e8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_3ac8)), ((void *)(v107)), *(uint16_u *)&local_29e8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_3ac8 + 16) = local_29e8;
    v112 = sub_142000ba0(((struct s_140095710_0 *)(local_3ac8)), *(uint32_u *)(*(uint64_u *)&local_3d38[48] + 156));
    sub_1400d0610(((struct s_140095710_0 *)(local_3ac8)), 0);
    v113 = *(uint16_u *)&local_29e8[28];
    if (v113 != 0) {
        v114 = *(uint128_t *)v30;
        v115 = v70;
        v116 = *(float_u *)&local_3b08[56];
        v117 = *(ptr_u *)local_29e8;
        v118 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        v119 = (uint32_t)v113 - 1;
        *(ptr_u *)&local_3d38[64] = v28;
        v120 = v119 << 6;
        v121 = 0;
        v122 = v119 + 1;
        for (;;) {
            v123 = (uint64_t)v117 + v120 + 32;
            v124 = *(uint32_u *)v123;
            v125 = v118->f0x28_64 + ((uint32_t)(uint16_t)v124 << 4);
            if (*(uint16_u *)(v125 + 8) != (uint16_t)(v124 >> 16) || *(uint64_u *)v125 == 0) goto continue_b82;
            v126 = *(uint64_u *)v123;
            v127 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3d38[48]));
            this->f0xae0_64 = v126;
            v128 = sub_1420004d0(v127, v126);
            v117 = *(ptr_u *)local_29e8;
            v118 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
            v129 = *(uint128_t *)(((char *)(v117)) + v120);
            v130 = v_fsub32x4(v129, v85);
            v131 = v_fmul32x4(v130, v130);
            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v133 = (uint8_t)v128 != 0;
            if (v133 || (v134 = v42->f0x2c_f32, !(v134 * v134 >= as_f32((uint32_t)v132)))) {
                if (v116 >= as_f32((uint32_t)v_shuffle64x2(v129, v129, 1, 2))) {
                    if (v86 == 0) goto L_141cae142;
                    v135 = v42->f0x2c_f32;
                    if (v135 * v135 >= as_f32((uint32_t)v132)) goto L_141cae142;
                }
                if ((v86 & (uint8_t)v128) != 1) {
                    if (v133) break;
                    goto continue_b82;
                }
                v136 = v42->f0x2c_f32;
                if (!(v136 * v136 >= as_f32((uint32_t)v132))) goto continue_b82;
                break;
            }
        L_141cae142:
            this->f0xae0_64 = 0xffffffff00000000;
            v121 = 1;
            v137 = *(uint128_t *)v30;
            *(uint128_t *)&local_3c88[128] = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_shuffle32x4(v129, v129, 2, 2, 6, 6));
            v114 = v_shuffle32x4(v137, *(uint128_u *)&local_3c88[128], 0, 1, 6, 3);
            v138 = 0.5f * v42->f0x2c_f32;
            if (as_f32((uint32_t)v132) > v138 * v138 && v92 * v92 > as_f32((uint32_t)v132)) {
                v139 = v_shuffle32x4(v_shuffle32x4(v129, v114, 0, 6, -1, -1), v_shuffle32x4(v129, v129, 1, 1, 3, 3), 0, 4, 1, 5);
                v140 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v141 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v140), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v140, v140), v139));
                v142 = v_truncsats32to16x4(v_ftosi_rtz32x4(v141));
                v114 = v_shuffle32x4(v_shuffle32x4(v139, v_fmuladd32x4(v_fneg32x4(v141), u128(0x4200000042000000, 0x4200000042000000), v139), 4, 5, 2, 3), ((uint128_t)v142 << 64) | v142, 0, 1, 2, 4);
            }
        continue_b82:
            if (v122 > 1) {
                v120 = v120 - 64;
                v122 = v122 - 1;
            } else {
                break;
            }
        }
        *(uint128_t *)v30 = v114;
        if ((v121 & 1) != 0) {
            if (v116 + (as_f32(v70) - as_f32((uint32_t)v_shuffle64x2(v114, v114, 1, 2))) > as_f32(v70) * 0.6f) {
                if (*(float_u *)&local_3b08[40] > 0.5f) {
                    v143 = ((struct s_140940800_48 *)(*(ptr_u *)&local_3d38[80]));
                    if (v143 == NULL) {
                        v144 = (uint8_t)v112 | *(uint8_t *)&local_3d38[47];
                    } else {
                        v144 = ((uint8_t)v112 | (v143->f0x10_8 | *(uint8_t *)&local_3d38[47])) & 1;
                    }
                    if (v144 == 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v145 = *(ptr_u *)&local_3d38[144];
                        v146 = *(ptr_u *)&local_3d38[152];
                        v147 = *(uint16_u *)v145;
                        *(uint16_u *)v145 = v147 - 1;
                        if (v147 == 1) {
                            v148 = *(uint64_u *)&g_14a95de18;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v149 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v149->f0x1440_8 = 1;
                                v150 = sub_1400063f0();
                                v149->f0x1438_64 = v150;
                            } else {
                                v150 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v150 != v148) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95de00)));
                            }
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v151 = *(uint16_u *)v146;
                        *(uint16_u *)v146 = v151 - 1;
                        if (v151 == 1) {
                            v152 = *(uint64_u *)&g_14aad4580;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v153 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v153->f0x1440_8 = 1;
                                v154 = sub_1400063f0();
                                v153->f0x1438_64 = v154;
                            } else {
                                v154 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v154 != v152) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14aad4568)));
                            }
                        }
                        v155 = this->f0xae0_64;
                        v156 = *(uint64_u *)&local_3d38[64];
                        *(ptr_u *)local_21b8 = (void *)&g_1463d2510;
                        *(uint64_u *)&local_21b8[8] = v156;
                        *(uint64_u *)&local_21b8[16] = v155;
                        *(uint16_u *)&local_21b8[24] = 1;
                        *(uint8_t *)&local_21b8[26] = 1;
                        sub_145272fb0(((struct s_14138c500_32 *)(*(uint64_u *)(this->f0x78_64 + 40))), ((uint64_t)(local_21b8)));
                        this->f0xdb4_8 = 3;
                        goto L_b169;
                    }
                }
            }
        }
    }
    v157 = ((char *)((void *)this)) + 2112;
    v158 = ((char *)((void *)this)) + 2080;
    v159 = *(v256_u *)v158;
    v160 = *(uint128_t *)&local_3d38[160];
    v161 = ((char *)((void *)this)) + 1504;
    v162 = ((char *)((void *)this)) + 1536;
    *(uint128_u *)v162 = *(uint128_u *)v157;
    v163 = *(uint128_u *)v30;
    *(v256_u *)v161 = v159;
    v164 = *(uint128_t *)v161;
    v165 = ((char *)((void *)this)) + 1552;
    *(uint128_u *)v165 = v163;
    v166 = ((char *)((void *)this)) + 2160;
    v167 = *(uint128_t *)v166;
    v168 = *(uint128_t *)(((char *)((void *)this)) + 1520);
    v169 = *(uint128_t *)v162;
    v170 = *(uint128_t *)v165;
    v171 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
    v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
    v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
    v174 = rsqrtps(v173);
    v175 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v173) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v174, v174), v173), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v173);
    v176 = rcpps(v175);
    v177 = v_select32x4(v_fcmp_oeq32x4(v175, v175 ^ *(uint128_u *)&local_3d38[128]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v175, v176, u128(0xbf800000bf800000, 0xbf800000bf800000))), v176, v176));
    v178 = ((char *)((void *)this)) + 2176;
    v179 = v_fmul32x4(v177, *(uint128_u *)v178);
    v180 = v_fmul32x4(v177, v167);
    v181 = ((char *)((void *)this)) + 2192;
    v182 = v_fmul32x4(v177, *(uint128_u *)v181);
    v183 = (uint32_t)v180;
    v184 = (uint32_t)v179;
    v185 = (uint32_t)v182;
    v186 = ((char *)((void *)this)) + 2208;
    v187 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v168, v_shuffle32x4(v169, v168, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v186);
    *(uint128_t *)local_3c88 = v_fmuladd32x4(v169, v_shuffle32x4(v180, v180, 2, 2, 6, 6), v_fmuladd32x4(v168, v_shuffle32x4(v180, v180, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v164)));
    v188 = (uint32_t)v187;
    v189 = v_fmuladd32x4(v169, v_shuffle32x4(v187, v187, 2, 2, 6, 6), v_fmuladd32x4(v168, v_shuffle32x4(v187, v187, 1, 1, 5, 5), v_fmuladd32x4(v164, v_shuffle32x4(v188, v188, 0, 0, 0, 0), v170)));
    v190 = v_shuffle32x4(v189, v170, 0, 1, 2, 7);
    v191 = v_fadd32x4(v175, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v192 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)&local_3c88[16] = v_shuffle32x4(v_fmuladd32x4(v169, v_shuffle32x4(v179, v179, 2, 2, 6, 6), v_fmuladd32x4(v168, v_shuffle32x4(v179, v179, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v164))), v191, 0, 1, 2, 4);
    *(uint128_t *)&local_3c88[32] = v_shuffle32x4(v_fmuladd32x4(v169, v_shuffle32x4(v182, v182, 2, 2, 6, 6), v_fmuladd32x4(v168, v_shuffle32x4(v182, v182, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v185, v185, 0, 0, 0, 0), v164))), v191, 0, 1, 2, 6);
    v193 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v192), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v192, v192);
    *(uint128_t *)&local_3d38[80] = v193;
    v194 = v_fround_rtz32x4(v_fmul32x4(v193, v190));
    v195 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v194));
    v196 = v_shuffle32x4(v_shuffle32x4(v189, v_fmuladd32x4(v_fneg32x4(v194), u128(0x4200000042000000, 0x4200000042000000), v190), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v170), 0, 1, 2, 7);
    v197 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v196, v196, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_3c88[48] = v_fmuladd32x4(v_shuffle64x2(v197, v197, 1, 3), 0x4200000042000000, v196);
    v198 = (void *)this->f0x5b0_64;
    this->f0x5d8_8 = 1;
    local_3b78 = v160;
    sub_14010a730(v198, local_3c88, &local_3b78);
    v199 = this->f0xdb0_8;
    if (this->f0xdc5_8 != this->f0xdc4_8) {
        if ((v199 & 1) != 0) {
            v200 = 2.3561945f;
        } else {
            v200 = 0.9424779f;
        }
        if (*(uint8_t *)&local_3d38[47] == 0) {
            v200 = 0.7853982f;
        }
        v201 = v200 * 0.33333334f;
        v202 = v200 + -1e-6f;
        *(float_u *)&local_3d38[60] = v201;
        *(float_u *)&local_3d38[124] = v202;
        if (v202 > v201) {
            v203 = *(uint32_u *)&local_3d38[60];
            *(uint64_u *)&local_3d38[96] = 0x3f0000003f000000;
            *(uint64_u *)&local_3d38[104] = 0x3f0000003f000000;
            *(uint64_u *)&local_3c88[64] = 0x100000001;
            *(uint64_u *)&local_3c88[72] = 0x100000001;
            do {
                v204 = this->f0x5d8_8;
                if (v204 >= this->f0x5d9_8) break;
                v205 = (uint32_t)v203;
                v206 = v_shuffle32x4(v205, v205, 0, 0, 0, 0);
                *(uint128_t *)&local_3d38[64] = v203;
                v207 = *(uint128_t *)&local_3d38[128];
                v208 = *(v256_u *)v157;
                v209 = 0.63661975f * *(float_u *)&local_3d38[64];
                v210 = ((char *)(v161)) + ((uint32_t)v204 << 6);
                *(v256_u *)v210 = *(v256_u *)v158;
                v211 = ((char *)(v210)) + 32;
                *(v256_u *)v211 = v208;
                v212 = *(uint128_t *)v210;
                v213 = ((char *)(v210)) + 16;
                v214 = *(uint128_t *)v213;
                v215 = v_shuffle32x4((uint128_t)as_u32(v209), (uint128_t)as_u32(v209), 0, 0, 0, 0);
                v216 = (v215 & v207) | *(uint128_u *)&local_3d38[96];
                v217 = v_ftosi_rtz32x4(v_fadd32x4(v215, v216));
                v218 = v_sitof32x4(v217);
                v219 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v218, v_fmuladd32x4(v218, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v206));
                v220 = v_fmul32x4(v219, v219);
                v221 = v_fmuladd32x4(v_fmul32x4(v220, v219), v_fmuladd32x4(v220, v_fmuladd32x4(v220, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v219);
                v222 = v_fmuladd32x4(v220, v_fmuladd32x4(v220, v_fmuladd32x4(v220, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v223 = v217 & *(uint128_u *)&local_3c88[64];
                v224 = v_select32x4(v_eq32x4(v223, 0), v221, v222);
                v225 = v_select32x4(v_sub32x4(0, v223), v221, v222);
                v226 = v_select32x4(v_eq32x4(v217 & u128(0x200000002, 0x200000002), 0), v224, v224 ^ v207);
                v227 = v_select32x4(v_eq32x4(v_sub32x4(v217, v_eq32x4(v216, v216)) & u128(0x200000002, 0x200000002), 0), v225, v225 ^ v207);
                v228 = v_fmuladd32x4(v214, v226, v_fmul32x4(v227, v212));
                *(uint128_t *)v210 = v228;
                v229 = *(uint32_u *)(((char *)(v210)) + 28);
                v230 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v212), v226, v_fmul32x4(v227, v214)), v229, 0, 1, 2, 4);
                *(uint128_t *)v213 = v230;
                v231 = *(uint128_t *)v211;
                v232 = *(uint128_t *)v166;
                v233 = *(uint128_t *)(((char *)(v210)) + 48);
                v234 = v_shuffle32x4(v_fmul32x4(v232, v232), 0, 0, 1, 2, 7);
                v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
                v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
                v237 = rsqrtps(v236);
                v238 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v237, v237), v236), u128(0x3f0000003f000000, 0x3f0000003f000000)), v237, v237), v236) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v236);
                v239 = rcpps(v238);
                v240 = v_select32x4(v_fcmp_oeq32x4(v238 ^ v207, v238), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v238, v239, u128(0xbf800000bf800000, 0xbf800000bf800000))), v239, v239));
                v241 = v_fmul32x4(v240, *(uint128_u *)v178);
                v242 = v_fmul32x4(v240, v232);
                v243 = v_fmul32x4(v240, *(uint128_u *)v181);
                v244 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v229, v_shuffle32x4(v231, v229, 3, 1, 4, 7), 0, 0, 4, 6)), *(uint128_u *)v186);
                v245 = (uint32_t)v242;
                v246 = (uint32_t)v241;
                v247 = (uint32_t)v243;
                v248 = (uint32_t)v244;
                v160 = *(uint128_t *)&local_3d38[160];
                v249 = v_fmuladd32x4(v231, v_shuffle32x4(v244, v244, 2, 2, 6, 6), v_fmuladd32x4(v230, v_shuffle32x4(v244, v244, 1, 1, 5, 5), v_fmuladd32x4(v228, v_shuffle32x4(v248, v248, 0, 0, 0, 0), v233)));
                *(uint128_t *)local_3c88 = v_fmuladd32x4(v231, v_shuffle32x4(v242, v242, 2, 2, 6, 6), v_fmuladd32x4(v230, v_shuffle32x4(v242, v242, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v245, v245, 0, 0, 0, 0), v228)));
                v250 = v_shuffle32x4(v249, v233, 0, 1, 2, 7);
                v251 = v_fadd32x4(v238, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v252 = v_fmul32x4(v250, *(uint128_u *)&local_3d38[80]);
                *(uint128_t *)&local_3c88[16] = v_shuffle32x4(v_fmuladd32x4(v231, v_shuffle32x4(v241, v241, 2, 2, 6, 6), v_fmuladd32x4(v230, v_shuffle32x4(v241, v241, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v246, v246, 0, 0, 0, 0), v228))), v251, 0, 1, 2, 4);
                *(uint128_t *)&local_3c88[32] = v_shuffle32x4(v_fmuladd32x4(v231, v_shuffle32x4(v243, v243, 2, 2, 6, 6), v_fmuladd32x4(v230, v_shuffle32x4(v243, v243, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v247, v247, 0, 0, 0, 0), v228))), v251, 0, 1, 2, 6);
                v253 = v_fround_rtz32x4(v252);
                v254 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v253));
                v255 = v_shuffle32x4(v_shuffle32x4(v249, v_fmuladd32x4(v_fneg32x4(v253), u128(0x4200000042000000, 0x4200000042000000), v250), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v254, v254, 0, 0, 0, 0), v233), 0, 1, 2, 7);
                v256 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v255, v255, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_3c88[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v256, v256, 1, 3), v255);
                this->f0x5d8_8 = v204 + 1;
                v257 = (void *)(((uint32_t)v204 << 7) + this->f0x5b0_64);
                local_3bd8 = v160;
                sub_14010a730(v257, local_3c88, &local_3bd8);
                v258 = *(v256_u *)v157;
                v259 = this->f0x5d8_8;
                v260 = ((char *)(v161)) + ((uint32_t)v259 << 6);
                *(v256_u *)v260 = *(v256_u *)v158;
                v261 = ((char *)(v260)) + 32;
                *(v256_u *)v261 = v258;
                v262 = *(uint128_t *)v260;
                v263 = ((char *)(v260)) + 16;
                v264 = *(uint128_t *)v263;
                v265 = (uint128_t)as_u32(as_f32((uint32_t)v206 ^ (uint32_t)v207) * 0.63661975f);
                v266 = v_shuffle32x4(v265, v265, 0, 0, 0, 0);
                v267 = v_ftosi_rtz32x4(v_fadd32x4(v266, (v266 & v207) | *(uint128_u *)&local_3d38[96]));
                v268 = v_sitof32x4(v267);
                v269 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v268, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v268), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v206)));
                v270 = v_fmul32x4(v269, v269);
                v271 = v_fmuladd32x4(v_fmul32x4(v269, v270), v_fmuladd32x4(v270, v_fmuladd32x4(v270, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v269);
                v272 = v_fmuladd32x4(v270, v_fmuladd32x4(v270, v_fmuladd32x4(v270, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v273 = v267 & *(uint128_u *)&local_3c88[64];
                v274 = v_select32x4(v_eq32x4(v273, 0), v271, v272);
                v275 = v_select32x4(v_sub32x4(0, v273), v271, v272);
                v276 = v_select32x4(v_eq32x4(v267 & u128(0x200000002, 0x200000002), 0), v274, v274 ^ v207);
                v277 = v_select32x4(v_eq32x4(v_sub32x4(v267, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v275, v275 ^ v207);
                v278 = v_fmuladd32x4(v264, v276, v_fmul32x4(v277, v262));
                *(uint128_t *)v260 = v278;
                v279 = *(uint32_u *)(((char *)(v260)) + 28);
                v280 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v262), v276, v_fmul32x4(v277, v264)), v279, 0, 1, 2, 4);
                *(uint128_t *)v263 = v280;
                v281 = *(uint128_t *)v261;
                v282 = *(uint128_t *)v166;
                v283 = *(uint128_t *)(((char *)(v260)) + 48);
                v284 = v_shuffle32x4(v_fmul32x4(v282, v282), 0, 0, 1, 2, 7);
                v285 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
                v286 = v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
                v287 = rsqrtps(v286);
                v288 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v287, v287), v286), u128(0x3f0000003f000000, 0x3f0000003f000000)), v287, v287), v286) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v286);
                v289 = rcpps(v288);
                v290 = v_select32x4(v_fcmp_oeq32x4(v288 ^ v207, v288), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v288, v289, u128(0xbf800000bf800000, 0xbf800000bf800000))), v289, v289));
                v291 = v_fmul32x4(v290, *(uint128_u *)v178);
                v292 = v_fmul32x4(v290, *(uint128_u *)v181);
                v293 = v_fmul32x4(v290, v282);
                v294 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v279, v_shuffle32x4(v281, v279, 3, 1, 4, 7), 0, 0, 4, 6)), *(uint128_u *)v186);
                v295 = (uint32_t)v293;
                v296 = (uint32_t)v291;
                v297 = (uint32_t)v294;
                v298 = (uint32_t)v292;
                *(uint128_t *)local_3c88 = v_fmuladd32x4(v281, v_shuffle32x4(v293, v293, 2, 2, 6, 6), v_fmuladd32x4(v280, v_shuffle32x4(v293, v293, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v295, v295, 0, 0, 0, 0), v278)));
                v299 = v_fmuladd32x4(v281, v_shuffle32x4(v294, v294, 2, 2, 6, 6), v_fmuladd32x4(v280, v_shuffle32x4(v294, v294, 1, 1, 5, 5), v_fmuladd32x4(v278, v_shuffle32x4(v297, v297, 0, 0, 0, 0), v283)));
                v300 = v_shuffle32x4(v299, v283, 0, 1, 2, 7);
                v301 = v_fadd32x4(v288, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v302 = v_fmul32x4(v300, *(uint128_u *)&local_3d38[80]);
                *(uint128_t *)&local_3c88[16] = v_shuffle32x4(v_fmuladd32x4(v281, v_shuffle32x4(v291, v291, 2, 2, 6, 6), v_fmuladd32x4(v280, v_shuffle32x4(v291, v291, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v296, v296, 0, 0, 0, 0), v278))), v301, 0, 1, 2, 4);
                *(uint128_t *)&local_3c88[32] = v_shuffle32x4(v_fmuladd32x4(v281, v_shuffle32x4(v292, v292, 2, 2, 6, 6), v_fmuladd32x4(v280, v_shuffle32x4(v292, v292, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v298, v298, 0, 0, 0, 0), v278))), v301, 0, 1, 2, 6);
                v303 = v_fround_rtz32x4(v302);
                v304 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v303));
                v305 = v_shuffle32x4(v_shuffle32x4(v299, v_fmuladd32x4(v_fneg32x4(v303), u128(0x4200000042000000, 0x4200000042000000), v300), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v304, v304, 0, 0, 0, 0), v283), 0, 1, 2, 7);
                v306 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v305, v305, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_3c88[48] = v_fmuladd32x4(v_shuffle64x2(v306, v306, 1, 3), 0x4200000042000000, v305);
                this->f0x5d8_8 = v259 + 1;
                v307 = (void *)(((uint32_t)v259 << 7) + this->f0x5b0_64);
                local_3be8 = v160;
                sub_14010a730(v307, local_3c88, &local_3be8);
                v308 = *(uint128_t *)&local_3d38[64];
                v309 = as_f32((uint32_t)v308) + *(float_u *)&local_3d38[60];
                v203 = insert128(v308, as_u32(v309), 0, 32);
            } while (*(float_u *)&local_3d38[124] > v309);
        }
    } else {
        if ((v199 & 1) != 0) {
            v310 = 3.0f;
        } else {
            v310 = 1.2f;
        }
        v311 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v160), as_f32((uint32_t)v69)), v91);
        if (*(uint8_t *)&local_3d38[47] != 0) {
            v311 = v310 * v311;
        }
        *(uint128_t *)&local_3d38[64] = v_shuffle32x4((uint128_t)as_u32(v311), (uint128_t)as_u32(v311), 0, 0, 0, 0);
        v312 = 0;
        for (;;) {
            v313 = this->f0x5d8_8;
            if (v313 >= this->f0x5d9_8) break;
            v314 = *(v256_u *)v157;
            v315 = ((char *)(v161)) + ((uint32_t)v313 << 6);
            *(v256_u *)v315 = *(v256_u *)v158;
            v316 = ((char *)(v315)) + 32;
            *(v256_u *)v316 = v314;
            v317 = *(uint128_t *)v30;
            v318 = cosf(v312);
            v319 = sinf(v312);
            v320 = *(uint128_t *)&local_3d38[128];
            v321 = v320 ^ v319;
            v322 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v321, v318, 0, 4, -1, -1), v321, 0, 1, -1, 4), *(uint128_u *)&local_3d38[64], v317);
            *(uint128_t *)&local_3c88[112] = v317;
            v323 = v_shuffle32x4(v322, *(uint128_u *)&local_3c88[112], 0, 1, 2, 7);
            v324 = v_fround_rtz32x4(v_fmul32x4(v323, *(uint128_u *)&local_3d38[80]));
            v325 = v_truncsats32to16x4(v_ftosi_rtz32x4(v324));
            v326 = v_shuffle32x4(v323, v_fmuladd32x4(v_fneg32x4(v324), u128(0x4200000042000000, 0x4200000042000000), v323), 4, 5, 2, 3);
            v327 = v_add16x8(v_shuffle32x4(v326, ((uint128_t)v325 << 64) | v325, 0, 1, 2, 4), v323);
            v328 = v_shuffle32x4(v326, v327, 0, 1, 2, 7);
            *(uint128_t *)(((char *)(v315)) + 48) = v328;
            v329 = *(uint128_t *)v166;
            v330 = *(uint128_t *)v315;
            v331 = *(uint128_t *)(((char *)(v315)) + 16);
            v332 = *(uint128_t *)v316;
            v333 = v_shuffle32x4(v_fmul32x4(v329, v329), 0, 0, 1, 2, 7);
            v334 = v_fadd32x4(v_shuffle32x4(v333, v333, 0, 2, 4, 6), v_shuffle32x4(v333, v333, 1, 3, 5, 7));
            v335 = v_fadd32x4(v_shuffle32x4(v334, v334, 0, 2, 4, 6), v_shuffle32x4(v334, v334, 1, 3, 5, 7));
            v336 = rsqrtps(v335);
            v337 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v331, v_shuffle32x4(v332, v331, 3, 0, 7, 4), 3, 3, 4, 6)), *(uint128_u *)v186);
            v338 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v336, v336), v335), u128(0x3f0000003f000000, 0x3f0000003f000000)), v336, v336), v335) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v335);
            v339 = rcpps(v338);
            v340 = v_select32x4(v_fcmp_oeq32x4(v320 ^ v338, v338), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v338, v339, u128(0xbf800000bf800000, 0xbf800000bf800000))), v339, v339));
            v341 = v_fmul32x4(v340, *(uint128_u *)v178);
            v342 = v_fmul32x4(v340, *(uint128_u *)v181);
            v343 = v_fmul32x4(v340, v329);
            v344 = (uint32_t)v343;
            v345 = (uint32_t)v341;
            v346 = (uint32_t)v337;
            v347 = (uint32_t)v342;
            v160 = *(uint128_t *)&local_3d38[160];
            v348 = v_fmuladd32x4(v332, v_shuffle32x4(v337, v337, 2, 2, 6, 6), v_fmuladd32x4(v331, v_shuffle32x4(v337, v337, 1, 1, 5, 5), v_fmuladd32x4(v330, v_shuffle32x4(v346, v346, 0, 0, 0, 0), v328)));
            *(uint128_t *)local_3c88 = v_fmuladd32x4(v332, v_shuffle32x4(v343, v343, 2, 2, 6, 6), v_fmuladd32x4(v331, v_shuffle32x4(v343, v343, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v344, v344, 0, 0, 0, 0), v330)));
            v349 = v_fadd32x4(v338, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v350 = v_shuffle32x4(v348, v327, 0, 1, 2, 7);
            v351 = v_fmul32x4(v350, *(uint128_u *)&local_3d38[80]);
            *(uint128_t *)&local_3c88[16] = v_shuffle32x4(v_fmuladd32x4(v332, v_shuffle32x4(v341, v341, 2, 2, 6, 6), v_fmuladd32x4(v331, v_shuffle32x4(v341, v341, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v345, v345, 0, 0, 0, 0), v330))), v349, 0, 1, 2, 4);
            *(uint128_t *)&local_3c88[32] = v_shuffle32x4(v_fmuladd32x4(v332, v_shuffle32x4(v342, v342, 2, 2, 6, 6), v_fmuladd32x4(v331, v_shuffle32x4(v342, v342, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v347, v347, 0, 0, 0, 0), v330))), v349, 0, 1, 2, 6);
            v352 = v_fround_rtz32x4(v351);
            v353 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v352));
            v354 = v_shuffle32x4(v_shuffle32x4(v348, v_fmuladd32x4(v_fneg32x4(v352), u128(0x4200000042000000, 0x4200000042000000), v350), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v353, v353, 0, 0, 0, 0), v327), 0, 1, 2, 7);
            v355 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v354, v354, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_3c88[48] = v_fmuladd32x4(v_shuffle64x2(v355, v355, 1, 3), 0x4200000042000000, v354);
            this->f0x5d8_8 = v313 + 1;
            v356 = (void *)(((uint32_t)v313 << 7) + this->f0x5b0_64);
            local_3bf8 = v160;
            sub_14010a730(v356, local_3c88, &local_3bf8);
            v357 = as_f32((uint32_t)v312) + 1.0471976f;
            if (!(6.2831845f > v357)) break;
            v312 = insert128(v312, as_u32(v357), 0, 32);
        }
    }
    if (this->f0x5d8_8 < this->f0x5d9_8) {
        v358 = this->f0xb98_32;
        v359 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v358 << 4);
        if (*(uint16_u *)(v359 + 8) != (uint16_t)(v358 >> 16)) {
            v360 = NULL;
        } else {
            v361 = ((struct s_141cad170_50 *)(*(ptr_u *)v359));
            if (v361 == NULL) {
                v360 = NULL;
            } else if ((v361->f0x154_8 & 1) == 0) {
                v360 = NULL;
            } else {
                v360 = (void *)v361->f0x48_64;
            }
        }
        v362 = this->f0x818_64;
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v363 = sub_144f97130(80);
                *(uint64_u *)&local_3d38[64] = v363;
                if (v363 != 0) {
                    ((struct class_1466d09d0 *)((struct class_1466d09d0 *)*(uint64_u *)&local_3d38[64]))->ctor();
                    v364 = sub_144f97130(24);
                    *(uint64_u *)&local_3d38[96] = v364;
                    if (v364 == 0) {
                        *(uint64_u *)&local_3d38[96] = 0;
                    } else {
                        v365 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_3d38[96]));
                        v366 = *(uint64_u *)&local_3d38[64];
                        v365->f0x8_64 = 0x100000001;
                        v365->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v365->f0x10_64 = v366;
                    }
                } else {
                    *(uint64_u *)&local_3d38[96] = 0;
                }
                v367 = ((struct s_141cad170_66 *)(*(ptr_u *)&g_14abcdcb0));
                if (v367 != NULL) {
                    v368 = v367->f0x8_32;
                    v367->f0x8_32 = v368 - 1;
                    if (v368 == 1) {
                        VCALL(v367, 1)(v367);
                        v369 = v367->f0xc_32;
                        v367->f0xc_32 = v369 - 1;
                        if (v369 == 1) {
                            VCALL(v367, 2)(v367);
                        }
                    }
                }
                v370 = *(uint64_u *)&local_3d38[96];
                *(uint64_u *)&g_14abcdca8 = *(uint64_u *)&local_3d38[64];
                *(uint64_u *)&g_14abcdcb0 = v370;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            v160 = *(uint128_t *)&local_3d38[160];
        }
        v371 = ((struct s_141cad170_52 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
        if (v362 == ((uint64_t)(sub_1400ff260(((struct s_1400ff260_0 *)(v371->f0x10_64)), v371->f0x18_16, 0x5507f0ea)))) {
            if (this->f0xdb0_8 != 0) {
                v372 = 0x3f4ccccd;
            } else {
                v372 = 0x3f0ccccd;
            }
            v373 = *(v256_u *)v158;
            v374 = this->f0x5d8_8;
            v375 = (uint32_t)v374 << 6;
            v376 = ((char *)(v161)) + v375;
            *(v256_u *)(((char *)(v376)) + 32) = *(v256_u *)v157;
            *(v256_u *)v376 = v373;
            v377 = *(uint128_t *)v30;
            v378 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v372, (uint128_t)v372, 0, 0, 0, 0), *(uint128_u *)v29, v377);
            *(uint128_t *)&local_3c88[80] = v377;
            v379 = *(uint128_t *)&local_3d38[80];
            v380 = v_shuffle32x4(v378, *(uint128_u *)&local_3c88[80], 0, 1, 2, 7);
            v381 = v374;
            v382 = (uint64_t)local_3c88;
            v383 = (uint64_t)local_3b88;
        } else {
            if (*(uint8_t *)&local_3d38[47] == 0 || v360 == NULL || this->f0xdb0_8 == 0) goto L_141caf37f;
            if (*(uint8_t *)(((char *)(v360)) + 48) != 2 || (uint8_t)(*(uint8_t *)(((char *)(v360)) + 250) - 9) > 2) goto L_141caf37f;
            v384 = *(v256_u *)v158;
            v385 = this->f0x5d8_8;
            v386 = (float)(int32_t)(*(uint32_u *)&g_14abbef40 - this->f0xda8_32) * 0.3f;
            v375 = (uint32_t)v385 << 6;
            v387 = (float)(int32_t)this->f0xdac_32;
            v388 = ((char *)(v161)) + v375;
            *(v256_u *)(((char *)(v388)) + 32) = *(v256_u *)v157;
            *(v256_u *)v388 = v384;
            v389 = *(uint128_t *)v30;
            *(uint128_t *)&local_3c88[96] = v389;
            v390 = (uint128_t)as_u32(v386 / v387);
            v379 = *(uint128_t *)&local_3d38[80];
            v380 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v390, v390, -1, -1, 4, -1), v389), *(uint128_u *)&local_3c88[96], 0, 1, 2, 7);
            v381 = v385;
            v382 = (uint64_t)local_21b8;
            v383 = (uint64_t)local_3b98;
        }
        v391 = v_fround_rtz32x4(v_fmul32x4(v379, v380));
        v392 = v_truncsats32to16x4(v_ftosi_rtz32x4(v391));
        v393 = v_shuffle32x4(v380, v_fmuladd32x4(v_fneg32x4(v391), u128(0x4200000042000000, 0x4200000042000000), v380), 4, 5, 2, 3);
        v394 = v_add16x8(v_shuffle32x4(v393, ((uint128_t)v392 << 64) | v392, 0, 1, 2, 4), v380);
        v395 = v_shuffle32x4(v393, v394, 0, 1, 2, 7);
        v396 = ((char *)(v161)) + v375;
        *(uint128_t *)(((char *)(v396)) + 48) = v395;
        v397 = *(uint128_t *)v166;
        v398 = *(uint128_t *)v396;
        v399 = v_shuffle32x4(v_fmul32x4(v397, v397), 0, 0, 1, 2, 7);
        v400 = v_fadd32x4(v_shuffle32x4(v399, v399, 0, 2, 4, 6), v_shuffle32x4(v399, v399, 1, 3, 5, 7));
        v401 = v_fadd32x4(v_shuffle32x4(v400, v400, 0, 2, 4, 6), v_shuffle32x4(v400, v400, 1, 3, 5, 7));
        v402 = rsqrtps(v401);
        v403 = *(uint128_t *)(((char *)(v396)) + 16);
        v404 = *(uint128_t *)(((char *)(v396)) + 32);
        v405 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v401) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v402, v402), v401), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v402, v402), v401);
        v406 = rcpps(v405);
        v407 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v403, v_shuffle32x4(v404, v403, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v186);
        v408 = v_select32x4(v_fcmp_oeq32x4(v405 ^ *(uint128_u *)&local_3d38[128], v405), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v405, v406, u128(0xbf800000bf800000, 0xbf800000bf800000))), v406, v406));
        v409 = v_fmul32x4(v408, *(uint128_u *)v178);
        v410 = v_fmul32x4(v408, v397);
        v411 = (uint32_t)v410;
        v412 = (uint32_t)v409;
        v413 = (uint32_t)v407;
        v414 = v_fmul32x4(v408, *(uint128_u *)v181);
        v415 = (uint32_t)v414;
        v416 = v_fmuladd32x4(v404, v_shuffle32x4(v407, v407, 2, 2, 6, 6), v_fmuladd32x4(v403, v_shuffle32x4(v407, v407, 1, 1, 5, 5), v_fmuladd32x4(v398, v_shuffle32x4(v413, v413, 0, 0, 0, 0), v395)));
        *(uint128_t *)v382 = v_fmuladd32x4(v404, v_shuffle32x4(v410, v410, 2, 2, 6, 6), v_fmuladd32x4(v403, v_shuffle32x4(v410, v410, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v411, v411, 0, 0, 0, 0), v398)));
        v417 = v_fadd32x4(v405, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v418 = v_shuffle32x4(v416, v394, 0, 1, 2, 7);
        *(uint128_t *)(v382 + 16) = v_shuffle32x4(v_fmuladd32x4(v404, v_shuffle32x4(v409, v409, 2, 2, 6, 6), v_fmuladd32x4(v403, v_shuffle32x4(v409, v409, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v412, v412, 0, 0, 0, 0), v398))), v417, 0, 1, 2, 4);
        *(uint128_t *)(v382 + 32) = v_shuffle32x4(v_fmuladd32x4(v404, v_shuffle32x4(v414, v414, 2, 2, 6, 6), v_fmuladd32x4(v403, v_shuffle32x4(v414, v414, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v415, v415, 0, 0, 0, 0), v398))), v417, 0, 1, 2, 6);
        v419 = v_fround_rtz32x4(v_fmul32x4(v379, v418));
        v420 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v419));
        v421 = v_shuffle32x4(v_shuffle32x4(v416, v_fmuladd32x4(v_fneg32x4(v419), u128(0x4200000042000000, 0x4200000042000000), v418), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v420, v420, 0, 0, 0, 0), v394), 0, 1, 2, 7);
        v422 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v421, v421, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(v382 + 48) = v_fmuladd32x4(v_shuffle64x2(v422, v422, 1, 3), 0x4200000042000000, v421);
        this->f0x5d8_8 = v381 + 1;
        v423 = (void *)(((uint32_t)v381 << 7) + this->f0x5b0_64);
        *(uint128_t *)v383 = v160;
        sub_14010a730(v423, ((void *)(v382)), ((void *)(v383)));
    }
L_141caf37f:
    v424 = ((char *)((void *)this)) + 1312;
    sub_1410ef7c0(((struct s_1400d0610_32 *)(((char *)((void *)this)) + 1264)), ((struct s_140096f50_198 *)(v424)));
    *(uint32_u *)&local_2d08[192] = 0;
    *(uint128_u *)&local_2d08[200] = 0;
    *(ptr_u *)&local_2d08[216] = local_2c28;
    *(uint32_u *)&local_2d08[208] = 6;
    *(uint64_u *)&local_2c28[48] = 128;
    *(uint32_u *)&local_2c28[568] = 0;
    sub_14544efc0(((struct s_14544efc0_0 *)(local_21b8)));
    if (*(uint8_t *)(*(uint64_u *)local_21b8 + 30) != 3) {
        memcpy(local_3258, local_21b8, 1552);
    } else {
        v425 = *(uint32_u *)&local_21b8[36];
        *(v256_u *)local_3258 = *(v256_u *)local_21b8;
        *(uint64_u *)&local_3258[32] = 256;
        if (v425 != 0) {
            if (v425 >= 257) {
                *(uint32_u *)&local_3258[32] = v425;
            }
            memcpy(local_3230, &local_21b8[40], (uint64_t)v425 << 2);
            *(uint32_u *)&local_3258[36] = v425;
        }
        v426 = *(v256_u *)&local_20e8[856];
        v427 = *(v256_u *)&local_20e8[933];
        v428 = *(v256_u *)&local_20e8[920];
        v429 = *(uint64_u *)&local_20e8[1008];
        *(v256_u *)&local_3230[1056] = *(v256_u *)&local_20e8[888];
        v430 = *(v256_u *)&local_20e8[976];
        *(v256_u *)&local_3230[1101] = v427;
        *(v256_u *)&local_3230[1088] = v428;
        *(v256_u *)&local_3230[1024] = v426;
        v431 = *(v256_u *)&local_20e8[1024];
        *(uint64_u *)&local_2db8[32] = v429;
        *(v256_u *)local_2db8 = v430;
        v432 = *(v256_u *)&local_20e8[1056];
        *(v256_u *)&local_2db8[48] = v431;
        v433 = *(v256_u *)&local_20e8[1088];
        *(v256_u *)&local_2db8[80] = v432;
        v434 = *(v256_u *)&local_20e8[1120];
        *(v256_u *)&local_2db8[112] = v433;
        *(v256_u *)&local_2db8[144] = v434;
        memcpy(local_2d08, local_1c68, 144);
        v435 = ((struct s_141cad170_54 *)(*(ptr_u *)&local_1c68[144]));
        *(ptr_u *)&local_2d08[144] = v435;
        if (v435 != NULL) {
            v435->f0x3c_32 = v435->f0x3c_32 + 1;
        }
        v436 = *(uint128_u *)&local_1c68[152];
        *(uint128_u *)&local_2d08[167] = *(uint128_u *)&local_1c68[167];
        *(uint128_u *)&local_2d08[152] = v436;
    }
    v437 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_1c68[144]));
    *(ptr_u *)local_3258 = local_2db8;
    if (v437 != NULL) {
        sub_14017dc60(v437, 1);
    }
    sub_141407d00(v42, ((struct s_140095710_0 *)(local_3258)), ((struct class_1462e6510 *)(*(uint64_u *)&local_3d38[48])), 0x2a84);
    v438 = *(uint64_u *)&local_3230[1096];
    memcpy(local_21b8, v424, 144);
    v439 = *(uint128_u *)&local_3230[1104];
    *(uint64_u *)&local_21b8[144] = v438;
    *(uint8_t *)&local_21b8[168] = 14;
    *(uint32_u *)&local_21b8[172] = 0;
    *(uint16_u *)&local_21b8[176] = 1;
    *(ptr_u *)&local_21b8[200] = local_20e8;
    *(uint64_u *)&local_21b8[192] = 1024;
    *(uint128_u *)&local_21b8[152] = v_shuffle32x4(v439, v439, 2, 3, 0, 1);
    sub_144f997f0(local_3258);
    this->f0xba4_32 = 0;
    sub_1453b1680(((struct s_1453b1680_0 *)(local_3bc0)), ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348)), ((uint64_t)(local_21b8)));
    v440 = ((struct s_140740520_0 *)(*(ptr_u *)&local_3bc0[8]));
    v441 = (struct s_141cad170_55 *)sub_1453b1570(((struct s_1400ce820_33 *)(*(uint64_u *)(*(uint64_u *)local_3bc0 + 0x141a8))), v440);
continue_b137:
    while (v441 != NULL) {
        v442 = v441->f0x10_32;
        v443 = *(uint32_u *)&local_3258[36];
        if (v443 != 0) {
            v444 = 0;
            do {
                if (*(uint32_u *)(local_3d38 + v444 + 2824) == v442) {
                    v441 = (struct s_141cad170_55 *)sub_140740520(v440);
                    goto continue_b137;
                }
                v444 = v444 + 4;
            } while ((uint64_t)v443 << 2 != v444);
        }
        v445 = this->f0xba4_32;
        if (v445 == this->f0xba0_32) break;
        this->f0xba4_32 = v445 + 1;
        *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v445 << 2) + 2984) = v442;
        v441 = (struct s_141cad170_55 *)sub_140740520(v440);
    }
    sub_140740bc0(((struct s_140740bc0_0 *)(local_3bc0)));
    *(uint32_u *)&local_21b8[196] = 0;
    v446 = *(uint64_u *)&local_21b8[200];
    if ((uint64_t)local_20e8 != v446 && v446 != 0) {
        sub_144d9c130(v446);
    }
    *(uint64_u *)&local_2c28[48] = 128;
    *(uint32_u *)&local_2d08[212] = 0;
    v447 = *(ptr_u *)&local_3d38[152];
    v448 = *(uint64_u *)&local_2d08[216];
    if ((uint64_t)local_2c28 != v448 && v448 != 0) {
        sub_144d9c130(v448);
    }
    *(uint32_u *)&local_2d08[208] = 6;
    *(uint64_u *)&local_2d08[216] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_3258)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v449 = *(ptr_u *)&local_3d38[144];
    v450 = *(uint16_u *)v449;
    *(uint16_u *)v449 = v450 - 1;
    if (v450 == 1) {
        v451 = *(uint64_u *)&g_14a95de18;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v452 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v452->f0x1440_8 = 1;
            v453 = sub_1400063f0();
            v452->f0x1438_64 = v453;
        } else {
            v453 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v453 != v451) {
            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95de00)));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v454 = *(uint16_u *)v447;
    *(uint16_u *)v447 = v454 - 1;
    if (v454 == 1) {
        v455 = *(uint64_u *)&g_14aad4580;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v456 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v456->f0x1440_8 = 1;
            v457 = sub_1400063f0();
            v456->f0x1438_64 = v457;
        } else {
            v457 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v457 != v455) {
            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14aad4568)));
        }
    }
    v458 = this->f0x5d8_32;
    v459 = (uint8_t)v458 < 4 ? v458 : 4;
    this->f0xaec_32 = v459;
    if ((uint8_t)v458 != 0) {
        v460 = this->f0x33_8;
        v461 = this->f0x34_8;
        v462 = ((struct s_141cad170_58 *)(((char *)((void *)this)) + 2800));
        v463 = 0;
        do {
            v462->f0x0_64 = (uint64_t)sub_1431a0580;
            v462->f0x8_32 = 0;
            v462->f0xb_8 = v460;
            v462->f0xc_8 = v461;
            v462->f0xd_8 = 16;
            v462->f0x18_64 = (uint64_t)this;
            v462->f0x20_32 = v463;
            v463 = v463 + 1;
            v464 = v462->f0xa_8 + 1;
            v462->f0xa_8 = v464;
            *(ptr_u *)(((char *)((void *)v462)) + ((uint64_t)v464 << 3) + 8) = ((char *)((void *)this)) + 40;
            this->f0x30_16 = this->f0x30_16 + 1;
            v462 = ((struct s_141cad170_58 *)(((char *)((void *)v462)) + 40));
        } while (v459 != v463);
    }
    if (this->f0x32_8 == 0) {
        v465 = v459;
    } else {
        v466 = 0;
        do {
            v467 = v466 + 1;
            v468 = *(uint64_u *)(((char *)((void *)this)) + (v466 << 3) + 56) + 8;
            *(uint16_u *)v468 = *(uint16_u *)v468 + 1;
            v466 = v467;
        } while (v466 < this->f0x32_8);
        v465 = this->f0xaec_32;
    }
    this->f0xdb4_8 = 1;
    sub_1452718b0(((struct s_1400560b0_39 *)(((char *)((void *)this)) + 2800)), v465, 40);
L_b169:
    sub_144e510e0(((struct class_1463708a0 *)(local_29e8)));
    *(uint64_u *)&local_3498[48] = 128;
    *(uint32_u *)&local_3628[388] = 0;
    v469 = *(uint64_u *)&local_3628[392];
    if ((uint64_t)local_3498 != v469 && v469 != 0) {
        sub_144d9c130(v469);
    }
    *(uint32_u *)&local_3628[384] = 6;
    *(uint64_u *)&local_3628[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_3ac8)));
    return 1;
}

int8_t class_1463d1510::sub_141caff30()
{
    struct class_1463d1510 *self = this;
    uint64_t v1, v3, v5, v7, v8, v11, v13, v15, v17, v18, v21, v22, v32, v34, v35, v36, v37, v40, v41,
        v49, v51, v52, v57, v65, v70, v79, v95, v99, v100, v101, v102, v104, v114, v115, v118, v128, v129,
        v130, v134, v139, v147, v148, v150, v163, v170, v173, v178, v189, v190, v191, v192, v194, v202,
        v205, v209, v211, v214, v216, v219, v221, v223, v225, v226, v227;
    uint16_t v2, v12, v20, v103, v107, v112, v193, v203, v218, v222;
    struct s_141caff30_34 *v4, *v14, *v220, *v224;
    void *v6, *v16, *v38, *v76, *v85, *v98, *v109, *v110, *v111, *v113, *v117, *v120, *v125, *v127, *v136,
        *v140, *v152, *v188, *v197, *v217;
    uint32_t v9, v23, v27, v33, v44, v45, v48, v50, v53, v55, v56, v64, v75, v87, v108, v116, v126, v167,
        v168, v172, v181, v210;
    bool v10, v24, v131;
    struct s_141caff30_49 *v19;
    struct s_141caff30_36 *v25, *v151;
    struct s_141caff30_37 *v26;
    struct s_141caff30_39 *v28;
    uint128_t v29, v77, v78, v81, v82, v83, v84, v86, v96, v97, v121, v122, v124, v132, v133, v141, v142,
        v143, v144, v145, v146, v149, v155, v156, v157, v174, v175, v176, v177, v180, v198, v199, v200,
        v201, v212, v215;
    struct s_141caff30_41 *v30;
    struct class_1466228f0 *v31;
    v256_t v39, v88, v89, v90, v91, v92, v93, v119, v154, v182, v183, v184, v185, v186, v187;
    uint8_t v42, v43, v46, v47, v137, v138, v207;
    int32_t v54;
    float v58, v59, v60, v61, v62, v63, v123, v204, v213;
    struct s_141caff30_54 *v66;
    struct s_141caff30_53 *v67;
    struct s_141caff30_52 *v68;
    struct class_14653d608 *v69, *v71, *v72, *v73, *v135, *v153, *v158, *v159, *v160, *v161, *v179;
    struct s_141caff30_60 *v74;
    struct s_141caff30_62 *v80;
    struct s_141caff30_63 *v94;
    struct s_141caff30_68 *v105, *v106;
    struct s_141caff30_56 *v162;
    struct class_1466d09d0 *v164;
    struct class_14633d7c0 *v165;
    struct s_141caff30_67 *v166;
    struct s_140ec24d0_0 *v169;
    struct s_141caff30_58 *v171;
    struct s_141caff30_66 *v195, *v196;
    struct class_1466228f0 *v206;
    int64_t v208;
    uint64_t local_1398;
    uint64_t local_1390;
    uint8_t local_1384[4];
    uint64_t local_1380;
    uint64_t local_1378;
    uint64_t local_1370;
    uint128_t local_1368;
    uint128_t local_1358;
    uint8_t local_1348[64];
    uint8_t local_1308[48];
    uint8_t local_12c8[16];
    uint8_t local_12b8[16];
    uint128_t local_12a8;
    uint128_t local_1298;
    uint128_t local_1288;
    uint128_t local_1278;
    uint128_t local_1268;
    uint128_t local_1258;
    uint128_t local_1248;
    uint128_t local_1238;
    uint8_t local_1228[32];
    uint128_t local_1208;
    uint128_t local_11f8;
    uint128_t local_11e8;
    uint128_t local_11d8;
    uint8_t local_11c8[64];
    uint8_t local_1188[40];
    uint8_t local_1160[8];
    uint8_t local_1158[2032];
    uint8_t local_958[32];
    uint8_t local_938[1173];
    uint8_t local_498[400];
    uint8_t local_308[572];
    uint8_t local_c0[40];

    __chkstk();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v2 = *(uint16_u *)v1;
    *(uint16_u *)v1 = v2 + 1;
    if (v2 == 0) {
        v3 = *(uint64_u *)&g_14aad4580;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v4 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v4->f0x1440_8 = 1;
            v5 = sub_1400063f0();
            v4->f0x1438_64 = v5;
            v6 = ((char *)((void *)v4)) + 5176;
        } else {
            v6 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v5 = *(uint64_u *)v6;
        }
        if (v5 != v3) {
            v7 = *(uint64_u *)&g_14aad4580;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v5 = sub_1400063f0();
                *(uint64_u *)v6 = v5;
            }
            if (v5 != v7) {
                v8 = *(uint32_u *)&g_14aad4568;
                for (;;) {
                    if (((uint32_t)v8 & 0x1ff0000) == 0) goto continue_141cb0943;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v1 = *(uint16_u *)v1 - 1;
                    return 0;
                continue_141cb0943:
                    v9 = *(uint32_u *)&g_14aad4568;
                    v10 = (uint32_t)v8 == v9;
                    *(uint32_u *)&g_14aad4568 = v10 ? (uint32_t)(v8 + 1) : v9;
                    if ((uint32_t)v8 != v9) {
                        v8 = v10 ? v8 : (uint64_t)v9;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
    v12 = *(uint16_u *)v11;
    *(uint16_u *)v11 = v12 + 1;
    if (v12 == 0) {
        v13 = *(uint64_u *)&g_14a95de18;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v14 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v14->f0x1440_8 = 1;
            v15 = sub_1400063f0();
            v14->f0x1438_64 = v15;
            v16 = ((char *)((void *)v14)) + 5176;
        } else {
            v16 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v15 = *(uint64_u *)v16;
        }
        if (v15 != v13) {
            v17 = *(uint64_u *)&g_14a95de18;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v15 = sub_1400063f0();
                *(uint64_u *)v16 = v15;
            }
            if (v15 != v17) {
                v18 = *(uint32_u *)&g_14a95de00;
                for (;;) {
                    if (((uint32_t)v18 & 0x1ff0000) == 0) goto continue_141cb09ce;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint16_u *)v11 = *(uint16_u *)v11 - 1;
                        if (v19->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint16_u *)v11 = *(uint16_u *)v11 - 1;
                    }
                    v20 = *(uint16_u *)v1;
                    *(uint16_u *)v1 = v20 - 1;
                    if (v20 != 1) {
                        return 0;
                    }
                    v21 = *(uint64_u *)&g_14aad4580;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v22 = sub_1400063f0();
                        *(uint64_u *)v16 = v22;
                    } else {
                        v22 = *(uint64_u *)v16;
                    }
                    if (v22 == v21) {
                        return 0;
                    }
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14aad4568)));
                    return 0;
                continue_141cb09ce:
                    v23 = *(uint32_u *)&g_14a95de00;
                    v24 = (uint32_t)v18 == v23;
                    *(uint32_u *)&g_14a95de00 = v24 ? (uint32_t)(v18 + 1) : v23;
                    if ((uint32_t)v18 != v23) {
                        v18 = v24 ? v18 : (uint64_t)v23;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    v25 = (struct s_141caff30_36 *)self->f0x78_64;
    local_1370 = v11;
    local_1398 = v1;
    v26 = (struct s_141caff30_37 *)sub_14138c4f0(v25);
    v27 = v26->f0x9c_32;
    local_1378 = (uint64_t)&self->f0x810_32;
    v28 = ((struct s_141caff30_39 *)(*(ptr_u *)(sub_144e63d10(v27) + 2344)));
    v29 = v28->f0x28_32;
    sub_140a8d6a0(*(uint64_u *)(((char *)(sub_144fa1050(v27))) + 8), 0x6686685c, ((struct s_140066da0_32 *)(local_11c8)));
    if (self->f0x5d8_8 != 0) {
        v30 = ((struct s_141caff30_41 *)(((char *)((void *)self)) + 2464));
        v31 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        v32 = 0;
        do {
            v33 = *(uint32_u *)(v30->f0x0_64 + 32);
            v34 = v31->f0x28_64 + ((uint32_t)(uint16_t)v33 << 4);
            if (*(uint16_u *)(v34 + 8) == (uint16_t)(v33 >> 16) && *(uint64_u *)v34 != 0) {
                v35 = self->f0xdb8_64;
                v36 = sub_141f7b960(((struct s_1400016d0_33 *)(sub_14138c4f0(((struct s_140218340_32 *)(self->f0x78_64))))), v35, v30);
                if ((uint8_t)sub_1420004d0(v26, *(uint64_u *)(v30->f0x0_64 + 32)) == 0) {
                    v37 = 0xffffffff00000000;
                } else {
                    v37 = *(uint64_u *)(v30->f0x0_64 + 32);
                }
                v31 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                self->f0xae0_64 = v37;
                if ((uint8_t)v36 != 0) goto continue_b14;
            }
            if (!(((uint32_t)*(uint8_t *)(((char *)((void *)self)) + (v32 >> 3) + 3520) >> ((uint32_t)v32 & 7)) & 1)) {
                v38 = ((char *)((void *)self)) + (v32 << 6);
                v39 = *(v256_u *)(((char *)(v38)) + 1504);
                *(v256_u *)(((char *)((void *)self)) + 2112) = *(v256_u *)(((char *)(v38)) + 1536);
                *(v256_u *)(((char *)((void *)self)) + 2080) = v39;
                goto L_b21;
            }
        continue_b14:
            v32 = v32 + 1;
            v30 = ((struct s_141caff30_41 *)(((char *)((void *)v30)) + 40));
        } while (v32 < self->f0x5d8_8);
        v40 = sub_1420004d0(v26, self->f0xae0_64);
        if ((uint8_t)v40 == 0) {
            v41 = 0xffffffff00000000;
        } else {
            v41 = self->f0xae0_64;
        }
        self->f0xb98_64 = v41;
        if (self->f0xdc4_8 == 0) {
            if (self->f0xdb0_8 == 1) {
                v42 = 1;
                if (v28->f0xc_8 == 4) {
                    self->f0xdc4_8 = v42;
                } else if (self->f0xdc5_8 == 1) {
                    self->f0xdc4_8 = v42;
                }
            }
        } else {
            v43 = 0;
            self->f0xdc4_8 = v43;
        }
        if (self->f0xdc3_8 == 0) {
            v44 = v26->f0x9c_32;
            if ((uint8_t)sub_14501cbf0(v44) != 0) {
                v45 = *(uint32_u *)(((char *)(sub_144d9f7c0(v44))) + 20);
                if ((uint8_t)sub_144f14c70(v45, 2) != 0) {
                    v46 = 1;
                    self->f0xdc3_8 = v46;
                }
            }
        } else {
            v47 = 0;
            self->f0xdc3_8 = v47;
        }
        if (self->f0xdc2_8 == 0) {
            v48 = v26->f0x9c_32;
            if ((uint8_t)sub_14501cbf0(v48) == 0) {
                v49 = __clobbered_rcx;
            } else {
                v50 = *(uint32_u *)(((char *)(sub_144d9f7c0(v48))) + 20);
                v51 = sub_144f14c70(v50, 1);
                v49 = ((uint64_t)v50 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v51 != 0) {
                    self->f0xdc2_8 = v49;
                }
            }
        } else {
            v49 = 0;
            self->f0xdc2_8 = v49;
        }
        if (self->f0xdb0_8 == 0) {
            v52 = sub_145e699e0(v26->f0x9c_32);
            self->f0xda8_32 = *(uint32_u *)&g_14abbef40;
            self->f0xdac_32 = v52;
            self->f0xdb0_8 = 1;
        } else if ((uint8_t)sub_1457c2690((v49 & 0xffffffffffffff00) | self->f0xe0_8) != 0) {
            if (self->f0xdb1_8 == 0) {
                v53 = self->f0xda8_32;
                v54 = *(uint32_u *)&g_14abbef40;
            } else {
                v55 = *(uint32_u *)&g_14abbef40;
                self->f0xda8_32 = v55;
                self->f0xdb1_8 = 0;
                v53 = v55;
                v54 = v55;
            }
            if ((int32_t)(v53 + self->f0xdac_32) <= v54) {
                v56 = v26->f0x9c_32;
                v57 = sub_144dd1230(v56);
                v58 = self->f0x7e8_f32;
                v59 = self->f0x7e0_f32;
                v60 = self->f0x7e4_f32;
                v61 = f32_min_x86(f32_max_x86(v59, v58), v60);
                v62 = f32_max_x86(f32_max_x86(v59, v60), v58) - v61;
                if ((uint8_t)sub_1420006d0(v56) != 0) {
                    v63 = f32_min_x86(v62, 0.35f);
                } else {
                    v63 = -1.0f;
                }
                v64 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                v65 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v41 << 4);
                if (*(uint16_u *)(v65 + 8) != (uint16_t)(v41 >> 16)) {
                    v66 = NULL;
                    v67 = NULL;
                } else {
                    v68 = ((struct s_141caff30_52 *)(*(ptr_u *)v65));
                    if (v68 == NULL) {
                        v66 = NULL;
                        v67 = NULL;
                    } else {
                        v67 = (struct s_141caff30_53 *)v68->f0x48_64;
                        if (((v67 == NULL) | ((v68->f0x154_8 & 1) == 0)) == 0) {
                            v66 = (struct s_141caff30_54 *)sub_144dd1230(v67->f0x9c_32);
                            v64 = 0;
                        } else {
                            v66 = NULL;
                            v67 = NULL;
                        }
                    }
                }
                local_1390 = v57;
                if (v57 != 0) {
                    v57 = (v57 & 0xffffffffffffff00) | 1;
                    if ((*(uint8_t *)(local_1390 + 16) & 1) != 0) goto L_b126;
                }
                if (v66 == NULL) {
                    v57 = 0;
                } else {
                    v57 = (v57 & 0xffffffffffffff00) | v66->f0x10_8;
                }
            L_b126:
                v69 = (struct class_14653d608 *)self->f0xb90_64;
                *(uint32_u *)local_1384 = v64;
                if (v69 == NULL) {
                    v70 = sub_14319ef50(v56);
                    local_11d8 = *(uint128_t *)&local_11c8[48];
                    v69 = (struct class_14653d608 *)sub_14319eff0(v26, &local_11d8, 0.05f, 8196, 0x7f7fffff, v70, v63, ~(uint8_t)v57 & 1);
                    v71 = (struct class_14653d608 *)self->f0xb90_64;
                    if (v71 != NULL) {
                        v71->vt->vf0_deleting_dtor(v71, 1);
                    }
                    self->f0xb90_64 = (uint64_t)v69;
                }
                if ((uint8_t)((struct class_14653d608 *)(v69))->sub_143c7e7a0() != 0) {
                    local_1380 = (uint64_t)v67;
                    *(uint64_u *)local_1308 = 0xffffffffffff;
                    *(uint32_u *)&local_1308[8] = 0;
                    v72 = (struct class_14653d608 *)self->f0xb90_64;
                    sub_140952df0(((struct s_1408737f0_0 *)(local_c0)), ((uint64_t)(sub_143c7e820)), 0);
                    if ((uint8_t)((struct class_14653d608 *)(v72))->sub_143c7e840(local_1308, *(uint8_t *)(self->f0xb90_64 + 1180) == 8, ((struct s_1408737f0_0 *)(local_c0))) == 0) {
                        v73 = (struct class_14653d608 *)self->f0xb90_64;
                        if (v73->f0xf20_64 == 0 || v73->f0xf2c_8 != 0) {
                            v74 = (struct s_141caff30_60 *)local_1380;
                            if ((int32_t)v73->f0xb04_32 >= 1 && v73->f0xf2c_8 == 0) {
                                if (v73->f0x49c_8 != 8) {
                                    v73->f0x49c_8 = 8;
                                    ((struct class_14653d608 *)(v73))->sub_143c7e210();
                                    v75 = 0;
                                    goto L_b179;
                                }
                                if (self->f0xdc1_8 == 0) {
                                    v76 = ((char *)((void *)self)) + 2128;
                                    v77 = *(uint128_t *)v76;
                                    v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    local_11f8 = v_fmuladd32x4(v_shuffle64x2(v78, v78, 1, 3), 0x4200000042000000, v77);
                                    local_1208 = *(uint128_t *)(((char *)(sub_14010a570(((char *)((void *)v73)) + 16))) + 48);
                                    if ((uint8_t)sub_14319f140(v26, &local_1208, &local_11f8) == 0) {
                                        v79 = self->f0xb90_64 + 16;
                                        v80 = (struct s_141caff30_62 *)sub_14010a570(((void *)(v79)));
                                        v81 = *(uint128_t *)v76;
                                        v82 = *(uint128_t *)(((char *)((void *)v80)) + 64);
                                        v83 = v80->f0x50_32;
                                        v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v81, v81, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v85 = (void *)sub_144febb80(((void *)(v79)));
                                        *(uint128_t *)local_938 = v_fmuladd32x4(v_shuffle64x2(v84, v84, 1, 3), 0x4200000042000000, v81);
                                        *(uint128_t *)local_1188 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
                                        *(uint128_t *)&local_938[16] = v82;
                                        sub_1453159b0(v85, local_938, local_1188);
                                        ((struct class_14653d608 *)(self->f0xb90_64))->sub_143c7e210();
                                        self->f0xdc1_8 = 1;
                                        v75 = 0;
                                        goto L_b179;
                                    }
                                }
                            }
                            v86 = v_shuffle32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v62), 0, 0, 0, 0);
                            if (*(uint8_t *)local_1384 == 0 && ((uint32_t)28 >> (v74->f0x30_32 & 0x1f)) & 1) {
                                *(uint32_u *)&local_498[368] = 0;
                                *(uint128_u *)&local_498[376] = 0;
                                *(ptr_u *)&local_498[392] = local_308;
                                *(uint32_u *)&local_498[384] = 6;
                                *(uint64_u *)&local_308[48] = 128;
                                *(uint32_u *)&local_308[568] = 0;
                                sub_144f63ee0(((struct s_14010a590_0 *)(local_1188)));
                                if (*(uint8_t *)(*(uint64_u *)local_1188 + 30) != 3) {
                                    memcpy(local_938, local_1188, 1296);
                                } else {
                                    v87 = *(uint32_u *)&local_1188[36];
                                    *(v256_u *)local_938 = *(v256_u *)local_1188;
                                    *(uint64_u *)&local_938[32] = 256;
                                    if (v87 != 0) {
                                        if (v87 >= 257) {
                                            *(uint32_u *)&local_938[32] = v87;
                                        }
                                        memcpy(&local_938[40], local_1160, (uint64_t)v87 << 2);
                                        *(uint32_u *)&local_938[36] = v87;
                                    }
                                    v88 = *(v256_u *)&local_1158[1048];
                                    v89 = *(v256_u *)&local_1158[1080];
                                    v90 = *(v256_u *)&local_1158[1016];
                                    *(v256_u *)&local_938[1141] = *(v256_u *)&local_1158[1093];
                                    *(v256_u *)&local_938[1128] = v89;
                                    *(v256_u *)&local_938[1096] = v88;
                                    v91 = *(v256_u *)&local_1158[1136];
                                    v92 = *(v256_u *)&local_1158[1168];
                                    *(v256_u *)&local_938[1064] = v90;
                                    *(v256_u *)local_498 = v91;
                                    *(v256_u *)&local_498[32] = v92;
                                    v93 = *(v256_u *)&local_1158[1216];
                                    *(v256_u *)&local_498[64] = *(v256_u *)&local_1158[1200];
                                    *(v256_u *)&local_498[80] = v93;
                                }
                                *(ptr_u *)local_938 = local_498;
                                sub_141407d00(v28, ((struct s_140095710_0 *)(local_938)), ((struct class_1462e6510 *)(v26)), 0x2884);
                                v94 = (struct s_141caff30_63 *)sub_144febb80(local_938);
                                v94->f0x60_8 = 1;
                                v95 = sub_144e63d10(v26->f0x9c_32);
                                *(uint64_u *)&local_1188[8] = 0;
                                sub_14319f440(v95, &local_1188[8]);
                                *(uint64_u *)local_1188 = v95;
                                sub_1451ae490(((struct s_140095710_0 *)(local_938)), local_1188);
                                sub_140e14210(((struct s_140007b80_0 *)(local_1188)), v26->f0x9c_32, 1);
                                sub_1451ae500(((struct s_140095710_0 *)(local_938)), local_1188);
                                v96 = *(uint128_t *)(((char *)((void *)self)) + 2048);
                                v97 = *(uint32_u *)(((char *)(sub_14010a570(local_938))) + 80);
                                *(uint128_t *)local_1188 = v_fadd32x4(v96, u128(0x447a0000, 0x0));
                                *(uint128_t *)&local_1188[16] = v_fadd32x4(v96, u128(0x80000000c47a0000, 0x8000000080000000));
                                local_1390 = (uint64_t)v94;
                                *(uint128_t *)local_1348 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
                                sub_1453159b0(v94, local_1188, local_1348);
                                sub_140ea2430(((struct s_1407f7ed0_32 *)(local_938)), ((struct s_1400016d0_33 *)(local_1380)), 248);
                                sub_1451ae770(((struct s_140095710_0 *)(local_938)), 0, 0, 0);
                                *(uint32_u *)&local_498[368] = 1;
                                *(ptr_u *)&local_498[376] = local_1188;
                                *(ptr_u *)local_1188 = local_1158;
                                *(uint128_u *)&local_1188[8] = 0;
                                *(uint64_u *)&local_1188[24] = 0x20ffffffff;
                                *(uint32_u *)&local_1188[32] = 0;
                                *(uint8_t *)&local_1188[36] = 0;
                                *(v256_u *)&local_1158[16] = v256(0, 0, 0, 0);
                                *(v256_u *)local_1158 = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[32] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[40] = 0xffff;
                                *(v256_u *)&local_1158[80] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[64] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[96] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[104] = 0xffff;
                                *(v256_u *)&local_1158[144] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[128] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[160] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[168] = 0xffff;
                                *(v256_u *)&local_1158[208] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[192] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[224] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[232] = 0xffff;
                                *(v256_u *)&local_1158[272] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[256] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[288] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[296] = 0xffff;
                                *(v256_u *)&local_1158[336] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[320] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[352] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[360] = 0xffff;
                                *(v256_u *)&local_1158[400] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[384] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[416] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[424] = 0xffff;
                                *(v256_u *)&local_1158[464] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[448] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[480] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[488] = 0xffff;
                                *(v256_u *)&local_1158[528] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[512] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[544] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[552] = 0xffff;
                                *(v256_u *)&local_1158[592] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[576] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[608] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[616] = 0xffff;
                                *(v256_u *)&local_1158[656] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[640] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[672] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[680] = 0xffff;
                                *(v256_u *)&local_1158[720] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[704] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[736] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[744] = 0xffff;
                                *(v256_u *)&local_1158[784] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[768] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[800] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[808] = 0xffff;
                                *(v256_u *)&local_1158[848] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[832] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[864] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[872] = 0xffff;
                                *(v256_u *)&local_1158[912] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[896] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[928] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[936] = 0xffff;
                                *(v256_u *)&local_1158[976] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[960] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[992] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1000] = 0xffff;
                                *(v256_u *)&local_1158[1040] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1024] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1056] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1064] = 0xffff;
                                *(v256_u *)&local_1158[1104] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1088] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1120] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1128] = 0xffff;
                                *(v256_u *)&local_1158[1168] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1152] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1184] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1192] = 0xffff;
                                *(v256_u *)&local_1158[1232] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1216] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1248] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1256] = 0xffff;
                                *(v256_u *)&local_1158[1296] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1280] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1312] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1320] = 0xffff;
                                *(v256_u *)&local_1158[1360] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1344] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1376] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1384] = 0xffff;
                                *(v256_u *)&local_1158[1424] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1408] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1440] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1448] = 0xffff;
                                *(v256_u *)&local_1158[1488] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1472] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1504] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1512] = 0xffff;
                                *(v256_u *)&local_1158[1552] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1536] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1568] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1576] = 0xffff;
                                *(v256_u *)&local_1158[1616] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1600] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1632] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1640] = 0xffff;
                                *(v256_u *)&local_1158[1680] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1664] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1696] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1704] = 0xffff;
                                *(v256_u *)&local_1158[1744] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1728] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1760] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1768] = 0xffff;
                                *(v256_u *)&local_1158[1808] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1792] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1824] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1832] = 0xffff;
                                *(v256_u *)&local_1158[1872] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1856] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1888] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1896] = 0xffff;
                                *(v256_u *)&local_1158[1936] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1920] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1952] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1960] = 0xffff;
                                *(v256_u *)&local_1158[2000] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1984] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[2016] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[2024] = 0xffff;
                                if (*(uint32_u *)&local_1188[32] == 3) {
                                    sub_144e71130(*(uint32_u *)&local_1188[24]);
                                    *(uint16_u *)&local_1188[30] = 0;
                                    *(uint32_u *)&local_1188[32] = 0;
                                    v98 = *(ptr_u *)local_1188;
                                    if (v98 == NULL) goto L_b247;
                                    memset(v98, 0, (uint32_t)*(uint16_u *)&local_1188[28] << 6);
                                    if (*(uint16_u *)&local_1188[28] != 0) {
                                        v99 = 0;
                                        v100 = 42;
                                        do {
                                            v99 = v99 + 1;
                                            v101 = *(uint64_u *)local_1188 + v100;
                                            *(uint64_u *)(v101 - 10) = 0xffffffff00000000;
                                            *(uint8_t *)v101 = 0;
                                            *(uint16_u *)(v101 - 2) = 0xffff;
                                            v100 = v100 + 64;
                                        } while (v99 < *(uint16_u *)&local_1188[28]);
                                    }
                                }
                                v102 = *(uint64_u *)local_1188;
                                if (v102 == 0) {
                                L_b247:
                                    sub_144ec6720();
                                    v103 = *(uint16_u *)&local_1188[28];
                                    v104 = (uint32_t)v103 << 6;
                                    v105 = (struct s_141caff30_68 *)sub_144f97130(v104);
                                    if (v103 != 0 && v105 != NULL) {
                                        v106 = v105;
                                        do {
                                            *(v256_u *)(((char *)((void *)v106)) + 16) = v256(0, 0, 0, 0);
                                            *(v256_u *)v106 = v256(0, 0, 0, 0);
                                            v106->f0x20_64 = 0xffffffff00000000;
                                            v106->f0x28_16 = 0xffff;
                                            v106 = ((struct s_141caff30_68 *)(((char *)((void *)v106)) + 64));
                                        } while ((uint64_t)v106 != (uint64_t)v105 + v104);
                                    }
                                    *(ptr_u *)local_1188 = v105;
                                    sub_144ec6670();
                                    *(uint8_t *)&local_1188[36] = 1;
                                    v102 = *(uint64_u *)local_1188;
                                }
                                sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_938)), ((void *)(v102)), *(uint16_u *)&local_1188[28], 0);
                                *(ptr_u *)(*(uint64_u *)local_938 + 16) = local_1188;
                                if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_938)), 0) != 0) {
                                    v107 = *(uint16_u *)&local_1188[28];
                                    if (v107 != 0) {
                                        v108 = self->f0xae0_32;
                                        v109 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                        v110 = *(ptr_u *)local_1188;
                                        v111 = ((char *)(v109)) + ((uint32_t)(uint16_t)v108 << 4);
                                        v112 = *(uint16_u *)(((char *)(v111)) + 8);
                                        v113 = ((char *)(v110)) + 32;
                                        v114 = 0;
                                        do {
                                            if (v112 != (uint16_t)(v108 >> 16)) {
                                                v115 = 0;
                                            } else {
                                                v115 = *(uint64_u *)v111;
                                            }
                                            v116 = *(uint32_u *)v113;
                                            v117 = ((char *)(v109)) + ((uint32_t)(uint16_t)v116 << 4);
                                            if (*(uint16_u *)(((char *)(v117)) + 8) != (uint16_t)(v116 >> 16)) {
                                                v118 = 0;
                                            } else {
                                                v118 = *(uint64_u *)v117;
                                            }
                                            if (v115 != v118) goto continue_141cb1b4a;
                                            v119 = *(v256_u *)(((char *)((void *)self)) + 2080);
                                            *(v256_u *)&local_1348[16] = *(v256_u *)(((char *)((void *)self)) + 2096);
                                            *(v256_u *)local_1348 = v119;
                                            v120 = ((char *)((void *)self)) + 2128;
                                            v121 = *(uint128_t *)v120;
                                            v122 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v121, v121, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            *(uint128_t *)&local_1348[48] = v_fmuladd32x4(v_shuffle64x2(v122, v122, 1, 3), 0x4200000042000000, v121);
                                            v123 = *(float_u *)(((char *)(v110)) + (v114 << 6) + 8) + v28->f0x28_f32;
                                            local_1238 = v86;
                                            *(float_u *)&local_1348[56] = v123;
                                            v124 = *(uint128_t *)(((char *)((void *)self)) + 2176);
                                            local_1288 = *(uint128_t *)(((char *)((void *)self)) + 2208);
                                            local_1278 = v124;
                                            sub_1417adf70(local_1228, local_1348, ((struct s_140005a50_0 *)(&local_1278)), ((struct s_140005a50_0 *)(&local_1288)), ((uint64_t)(&local_1238)));
                                            v125 = (void *)local_1390;
                                            local_1248 = v_shuffle32x4((uint128_t)as_u32(v61), (uint128_t)as_u32(v61), 0, 0, 0, 0);
                                            sub_1453159b0(v125, local_1228, &local_1248);
                                            sub_140d29b80(local_938, 0, 0, 0);
                                            sub_144f64030(((struct s_140095710_0 *)(local_938)), v26, 0);
                                            v126 = *(uint32_u *)&local_1188[24];
                                            *(uint32_u *)&local_498[368] = 0;
                                            sub_144e71130(v126);
                                            *(uint16_u *)&local_1188[30] = 0;
                                            *(uint32_u *)&local_1188[32] = 0;
                                            v127 = *(ptr_u *)local_1188;
                                            if (v127 != NULL) {
                                                memset(v127, 0, (uint32_t)*(uint16_u *)&local_1188[28] << 6);
                                                if (*(uint16_u *)&local_1188[28] != 0) {
                                                    v128 = 0;
                                                    v129 = 42;
                                                    do {
                                                        v128 = v128 + 1;
                                                        v130 = *(uint64_u *)local_1188 + v129;
                                                        *(uint64_u *)(v130 - 10) = 0xffffffff00000000;
                                                        *(uint8_t *)v130 = 0;
                                                        *(uint16_u *)(v130 - 2) = 0xffff;
                                                        v129 = v129 + 64;
                                                    } while (v128 < *(uint16_u *)&local_1188[28]);
                                                }
                                            }
                                            v131 = (uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_938)), 0) != 0;
                                            if (!v131) {
                                                v132 = *(uint32_u *)&local_1348[56];
                                                v133 = *(uint128_t *)v120;
                                                local_1358 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
                                                *(uint128_t *)v120 = v_shuffle32x4(v133, local_1358, 0, 1, 6, 3);
                                            }
                                            sub_144e510e0(((struct class_1463708a0 *)(local_1188)));
                                            *(uint64_u *)&local_308[48] = 128;
                                            *(uint32_u *)&local_498[388] = 0;
                                            v134 = *(uint64_u *)&local_498[392];
                                            if ((uint64_t)local_308 != v134 && v134 != 0) {
                                                sub_144d9c130(v134);
                                            }
                                            *(uint32_u *)&local_498[384] = 6;
                                            *(uint64_u *)&local_498[392] = 0;
                                            sub_144f67c80(((struct s_140095710_0 *)(local_938)));
                                            if (v131) goto L_b196;
                                            v135 = (struct class_14653d608 *)self->f0xb90_64;
                                            if (v135 != NULL) {
                                                v135->vt->vf0_deleting_dtor(v135, 1);
                                            }
                                            self->f0xb90_64 = 0;
                                            v75 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                                            v136 = (void *)local_1398;
                                            v137 = v75;
                                            v138 = 0;
                                            goto L_b64;
                                        continue_141cb1b4a:
                                            v114 = v114 + 1;
                                            v113 = ((char *)(v113)) + 64;
                                        } while (v107 != v114);
                                    }
                                }
                                sub_144e510e0(((struct class_1463708a0 *)(local_1188)));
                                *(uint64_u *)&local_308[48] = 128;
                                *(uint32_u *)&local_498[388] = 0;
                                v139 = *(uint64_u *)&local_498[392];
                                if ((uint64_t)local_308 != v139 && v139 != 0) {
                                    sub_144d9c130(v139);
                                }
                                *(uint32_u *)&local_498[384] = 6;
                                *(uint64_u *)&local_498[392] = 0;
                                sub_144f67c80(((struct s_140095710_0 *)(local_938)));
                            }
                        L_b196:
                            v140 = ((char *)((void *)self)) + 2128;
                            v141 = *(uint128_t *)v140;
                            v142 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v141, v141, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v143 = v_fmuladd32x4(v_shuffle64x2(v142, v142, 1, 3), 0x4200000042000000, v141);
                            *(uint64_u *)local_1348 = 0x7fc000007fc00000;
                            *(uint64_u *)&local_1348[8] = 0x7fc000007fc00000;
                            *(uint128_t *)local_1188 = v143;
                            local_1258 = v143;
                            if ((uint8_t)sub_14319f450(v26, &local_1258, ((struct s_1400044d0_32 *)(local_1188)), ((uint64_t)(local_1348))) != 0) {
                                v144 = *(uint128_t *)local_1188;
                                v145 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v146 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v145), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v145, v145), v144));
                                v147 = v_truncsats32to16x4(v_ftosi_rtz32x4(v146));
                                *(uint128_t *)v140 = v_shuffle32x4(v_shuffle32x4(v144, v_fmuladd32x4(v_fneg32x4(v146), u128(0x4200000042000000, 0x4200000042000000), v144), 4, 5, 2, 3), ((uint128_t)v147 << 64) | v147, 0, 1, 2, 4);
                                v148 = sub_1420006d0(v26->f0x9c_32);
                                v136 = (void *)local_1398;
                                if ((uint8_t)v148 == 0) goto L_b146;
                                v149 = *(uint128_t *)local_1348;
                                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v149 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto L_b146;
                                v150 = (uint64_t)local_12b8;
                                v151 = (struct s_141caff30_36 *)self->f0x78_64;
                                v152 = ((char *)((void *)self)) + 2080;
                                goto L_b206;
                            }
                            v153 = (struct class_14653d608 *)self->f0xb90_64;
                            v136 = (void *)local_1398;
                            if (v153->f0xf2c_8 != 0) {
                                v153->vt->vf0_deleting_dtor(v153, 1);
                                self->f0xb90_64 = 0;
                                v75 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                                goto L_b204;
                            }
                            v154 = *(v256_u *)(((char *)((void *)self)) + 2080);
                            *(v256_u *)&local_938[16] = *(v256_u *)(((char *)((void *)self)) + 2096);
                            *(v256_u *)local_938 = v154;
                            v155 = *(uint128_t *)v140;
                            local_1268 = v86;
                            v156 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v155, v155, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)&local_938[48] = v_fmuladd32x4(v_shuffle64x2(v156, v156, 1, 3), 0x4200000042000000, v155);
                            v157 = *(uint128_t *)(((char *)((void *)self)) + 2176);
                            local_12a8 = *(uint128_t *)(((char *)((void *)self)) + 2208);
                            local_1298 = v157;
                            sub_1417adf70(local_958, local_938, ((struct s_140005a50_0 *)(&local_1298)), ((struct s_140005a50_0 *)(&local_12a8)), ((uint64_t)(&local_1268)));
                            v158 = (struct class_14653d608 *)sub_14319f540(v26, local_958, v61, v29);
                            v159 = (struct class_14653d608 *)self->f0xb90_64;
                            if (v159 != NULL) {
                                v159->vt->vf0_deleting_dtor(v159, 1);
                            }
                            self->f0xb90_64 = (uint64_t)v158;
                            v75 = 0;
                            v137 = v75;
                            v138 = 0;
                            goto L_b64;
                        }
                        local_11e8 = *(uint128_t *)&local_11c8[48];
                        v160 = (struct class_14653d608 *)sub_14319eff0(v26, &local_11e8, 0.05f, 8196, 0x7f7fffff, 0, v63, ~(uint8_t)v57 & 1);
                        v161 = (struct class_14653d608 *)self->f0xb90_64;
                        if (v161 == NULL) {
                            self->f0xb90_64 = (uint64_t)v160;
                            v75 = 0;
                        } else {
                            v161->vt->vf0_deleting_dtor(v161, 1);
                            self->f0xb90_64 = (uint64_t)v160;
                            v75 = 0;
                        }
                    L_b179:
                        v136 = (void *)local_1398;
                        v137 = v75;
                        v138 = 0;
                        goto L_b64;
                    }
                    v136 = (void *)local_1398;
                    v162 = (struct s_141caff30_56 *)local_1390;
                    if (((uint8_t)v57 & 1) != 0 && (v162 == NULL || (v162->f0x10_8 & 1) == 0)) {
                        sub_1419e67e0(((struct s_1419e67e0_0 *)(local_938)), v26->f0x9c_32);
                        if (v28->f0xc_8 == 1) {
                            v163 = 0x7cf94b99;
                        } else {
                            v163 = *(uint32_u *)&local_938[28];
                        }
                        if ((uint32_t)v163 != 0 && *(uint32_u *)local_1378 != (uint32_t)v163) {
                            if (*(uint8_t *)&g_14abcdc80 == 0) {
                                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                                if (*(uint8_t *)&g_14abcdc80 == 0) {
                                    v164 = (struct class_1466d09d0 *)sub_144f97130(80);
                                    if (v164 != NULL) {
                                        ((struct class_1466d09d0 *)(v164))->ctor();
                                        v165 = (struct class_14633d7c0 *)sub_144f97130(24);
                                        if (v165 != NULL) {
                                            v165->f0x8_64 = 0x100000001;
                                            v165->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                                            v165->f0x10_64 = (uint64_t)v164;
                                        }
                                    } else {
                                        v165 = NULL;
                                    }
                                    v166 = ((struct s_141caff30_67 *)(*(ptr_u *)&g_14abcdcb0));
                                    if (v166 != NULL) {
                                        v167 = v166->f0x8_32;
                                        v166->f0x8_32 = v167 - 1;
                                        if (v167 == 1) {
                                            VCALL(v166, 1)(v166);
                                            v168 = v166->f0xc_32;
                                            v166->f0xc_32 = v168 - 1;
                                            if (v168 == 1) {
                                                VCALL(v166, 2)(v166);
                                            }
                                        }
                                    }
                                    *(ptr_u *)&g_14abcdca8 = v164;
                                    *(ptr_u *)&g_14abcdcb0 = v165;
                                    *(uint8_t *)&g_14abcdc80 = 1;
                                }
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
                                v163 = (uint32_t)v163;
                                v136 = (void *)local_1398;
                            }
                            v169 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
                            *(ptr_u *)local_1188 = local_1228;
                            *(ptr_u *)&local_1188[8] = (void *)sub_14319f120;
                            *(ptr_u *)&local_1188[16] = (void *)sub_140004380;
                            *(ptr_u *)&local_1188[24] = (void *)sub_140004380;
                            sub_140ec24d0(v169, ((struct s_140ec24d0_1 *)(local_1348)), v163, ((struct s_140007b80_0 *)(local_1188)), 0);
                            v170 = *(uint64_u *)&local_1348[8];
                            if (v170 != 0) {
                                v171 = (struct s_141caff30_58 *)sub_144f0eb80(*(uint32_u *)local_1308, 0);
                                if (v171 != NULL) {
                                    v172 = *(uint32_u *)&local_1308[4];
                                    v173 = *(uint64_u *)(*(uint64_u *)(v171->f0x98_64 + 16) + ((v172 / 372) << 4)) + (uint64_t)(v172 % 372) * 44;
                                    if (*(int8_t *)(v173 + 8) <= -1 && (*(uint8_t *)(v173 + 26) & 8) != 0) {
                                        self->f0x810_32 = *(uint32_u *)local_1348;
                                        self->f0x818_64 = v170;
                                        self->f0x860_32 = 0;
                                    }
                                }
                            }
                        }
                    }
                    v174 = (uint128_t)as_u32(*(float_u *)&local_1308[24] + v28->f0x28_f32);
                    v175 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v176 = v_shuffle32x4(*(uint128_t *)&local_1308[16], v174, 0, 1, 4, 3);
                    v177 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v175), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v175, v175), v176));
                    v178 = v_truncsats32to16x4(v_ftosi_rtz32x4(v177));
                    *(uint128_t *)(((char *)((void *)self)) + 2128) = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v177), u128(0x4200000042000000, 0x4200000042000000), v176), v174, 0, 1, 4, 3), ((uint128_t)v178 << 64) | v178, 0, 1, 2, 4);
                    if ((uint8_t)sub_1420006d0(v26->f0x9c_32) != 0) {
                        v149 = *(uint128_t *)&local_1308[32];
                        v150 = (uint64_t)local_12c8;
                        v151 = (struct s_141caff30_36 *)self->f0x78_64;
                        v152 = ((char *)((void *)self)) + 2080;
                    L_b206:
                        *(uint128_t *)v150 = v149;
                        sub_145755b60(v151, v152, ((void *)(v150)));
                    }
                L_b146:
                    v179 = (struct class_14653d608 *)self->f0xb90_64;
                    if (v179 != NULL) {
                        v179->vt->vf0_deleting_dtor(v179, 1);
                        self->f0xb90_64 = 0;
                        v75 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                        v137 = v75;
                        v138 = 0;
                        goto L_b64;
                    }
                    self->f0xb90_64 = 0;
                    v75 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                L_b204:
                    v137 = v75;
                    v138 = 0;
                    goto L_b64;
                }
            }
        }
        v136 = (void *)local_1398;
        v137 = 0;
        v75 = 0;
        v138 = 0;
        goto L_b64;
    }
L_b21:
    v180 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v28 != NULL && (uint8_t)(v28->f0xc_8 - 3) >= 254) {
        v180 = insert128(v180, as_u32(as_f32((uint32_t)v180) - v28->f0xe0_f32), 0, 32);
    }
    *(uint32_u *)&local_498[368] = 0;
    *(uint128_u *)&local_498[376] = 0;
    *(ptr_u *)&local_498[392] = local_308;
    *(uint32_u *)&local_498[384] = 6;
    *(uint64_u *)&local_308[48] = 128;
    *(uint32_u *)&local_308[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_1188)));
    if (*(uint8_t *)(*(uint64_u *)local_1188 + 30) != 3) {
        memcpy(local_938, local_1188, 1296);
    } else {
        v181 = *(uint32_u *)&local_1188[36];
        *(v256_u *)local_938 = *(v256_u *)local_1188;
        *(uint64_u *)&local_938[32] = 256;
        if (v181 != 0) {
            if (v181 >= 257) {
                *(uint32_u *)&local_938[32] = v181;
            }
            memcpy(&local_938[40], local_1160, (uint64_t)v181 << 2);
            *(uint32_u *)&local_938[36] = v181;
        }
        v182 = *(v256_u *)&local_1158[1048];
        v183 = *(v256_u *)&local_1158[1080];
        v184 = *(v256_u *)&local_1158[1016];
        *(v256_u *)&local_938[1141] = *(v256_u *)&local_1158[1093];
        *(v256_u *)&local_938[1128] = v183;
        *(v256_u *)&local_938[1096] = v182;
        v185 = *(v256_u *)&local_1158[1136];
        v186 = *(v256_u *)&local_1158[1168];
        *(v256_u *)&local_938[1064] = v184;
        *(v256_u *)local_498 = v185;
        *(v256_u *)&local_498[32] = v186;
        v187 = *(v256_u *)&local_1158[1216];
        *(v256_u *)&local_498[64] = *(v256_u *)&local_1158[1200];
        *(v256_u *)&local_498[80] = v187;
    }
    *(ptr_u *)local_938 = local_498;
    sub_141407d00(v28, ((struct s_140095710_0 *)(local_938)), ((struct class_1462e6510 *)(v26)), 0x7f921c4);
    *(ptr_u *)&local_498[376] = local_1188;
    *(ptr_u *)local_1188 = local_1158;
    *(uint128_u *)&local_1188[8] = 0;
    *(uint64_u *)&local_1188[24] = 0x20ffffffff;
    *(uint32_u *)&local_1188[32] = 0;
    *(uint8_t *)&local_1188[36] = 0;
    *(v256_u *)&local_1158[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1158 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[40] = 0xffff;
    *(v256_u *)&local_1158[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[104] = 0xffff;
    *(v256_u *)&local_1158[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[168] = 0xffff;
    *(v256_u *)&local_1158[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[232] = 0xffff;
    *(v256_u *)&local_1158[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[296] = 0xffff;
    *(v256_u *)&local_1158[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[360] = 0xffff;
    *(v256_u *)&local_1158[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[424] = 0xffff;
    *(v256_u *)&local_1158[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[488] = 0xffff;
    *(v256_u *)&local_1158[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[552] = 0xffff;
    *(v256_u *)&local_1158[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[616] = 0xffff;
    *(v256_u *)&local_1158[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[680] = 0xffff;
    *(v256_u *)&local_1158[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[744] = 0xffff;
    *(v256_u *)&local_1158[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[808] = 0xffff;
    *(v256_u *)&local_1158[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[872] = 0xffff;
    *(v256_u *)&local_1158[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[936] = 0xffff;
    *(v256_u *)&local_1158[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1000] = 0xffff;
    *(v256_u *)&local_1158[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1064] = 0xffff;
    *(v256_u *)&local_1158[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1128] = 0xffff;
    *(v256_u *)&local_1158[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1192] = 0xffff;
    *(v256_u *)&local_1158[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1256] = 0xffff;
    *(v256_u *)&local_1158[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1320] = 0xffff;
    *(v256_u *)&local_1158[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1384] = 0xffff;
    *(v256_u *)&local_1158[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1448] = 0xffff;
    *(v256_u *)&local_1158[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1512] = 0xffff;
    *(v256_u *)&local_1158[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1576] = 0xffff;
    *(v256_u *)&local_1158[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1640] = 0xffff;
    *(v256_u *)&local_1158[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1704] = 0xffff;
    *(v256_u *)&local_1158[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1768] = 0xffff;
    *(v256_u *)&local_1158[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1832] = 0xffff;
    *(v256_u *)&local_1158[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1896] = 0xffff;
    *(v256_u *)&local_1158[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1960] = 0xffff;
    *(v256_u *)&local_1158[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[2024] = 0xffff;
    if (*(uint32_u *)&local_1188[32] == 3) {
        sub_144e71130(*(uint32_u *)&local_1188[24]);
        *(uint16_u *)&local_1188[30] = 0;
        *(uint32_u *)&local_1188[32] = 0;
        v188 = *(ptr_u *)local_1188;
        if (v188 == NULL) goto L_b228;
        memset(v188, 0, (uint32_t)*(uint16_u *)&local_1188[28] << 6);
        if (*(uint16_u *)&local_1188[28] != 0) {
            v189 = 0;
            v190 = 42;
            do {
                v189 = v189 + 1;
                v191 = *(uint64_u *)local_1188 + v190;
                *(uint64_u *)(v191 - 10) = 0xffffffff00000000;
                *(uint8_t *)v191 = 0;
                *(uint16_u *)(v191 - 2) = 0xffff;
                v190 = v190 + 64;
            } while (v189 < *(uint16_u *)&local_1188[28]);
        }
    }
    v192 = *(uint64_u *)local_1188;
    if (v192 == 0) {
    L_b228:
        sub_144ec6720();
        v193 = *(uint16_u *)&local_1188[28];
        v194 = (uint32_t)v193 << 6;
        v195 = (struct s_141caff30_66 *)sub_144f97130(v194);
        if (v193 != 0 && v195 != NULL) {
            v196 = v195;
            do {
                *(v256_u *)(((char *)((void *)v196)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v196 = v256(0, 0, 0, 0);
                v196->f0x20_64 = 0xffffffff00000000;
                v196->f0x28_16 = 0xffff;
                v196 = ((struct s_141caff30_66 *)(((char *)((void *)v196)) + 64));
            } while ((uint64_t)v196 != (uint64_t)v195 + v194);
        }
        *(ptr_u *)local_1188 = v195;
        sub_144ec6670();
        *(uint8_t *)&local_1188[36] = 1;
        v192 = *(uint64_u *)local_1188;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_938)), ((void *)(v192)), *(uint16_u *)&local_1188[28], 0);
    *(ptr_u *)(*(uint64_u *)local_938 + 16) = local_1188;
    v197 = ((char *)((void *)self)) + 2128;
    v198 = *(uint128_t *)v197;
    v199 = v28->f0x2c_32;
    v200 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v198, v198, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v201 = v_fmuladd32x4(v_shuffle64x2(v200, v200, 1, 3), 0x4200000042000000, v198);
    v202 = ((uint64_t)(sub_144febb80(local_938)));
    *(uint128_t *)local_1308 = v201;
    *(uint128_t *)local_1348 = v_shuffle32x4(v199, v199, 0, 0, 0, 0);
    *(uint128_t *)&local_1308[16] = v_fadd32x4(v201, v_shuffle32x4(v198, v180, -1, -1, 4, -1));
    sub_1453159b0(((void *)(v202)), local_1308, local_1348);
    *(uint8_t *)(v202 + 96) = 0;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_938)), 0) == 0) {
        v138 = 0;
    } else {
        v203 = *(uint16_u *)&local_1188[28];
        if (v203 == 0) {
            v202 = v203;
            v138 = 0;
        } else {
            v204 = *(float_u *)&local_11c8[56];
            v205 = (uint32_t)v203 - 1;
            v202 = (v205 << 6) | 0x20;
            v206 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
            v207 = 0;
            v208 = v205 + 1;
            for (;;) {
                v209 = *(uint64_u *)local_1188 + v202;
                v210 = *(uint32_u *)v209;
                v211 = v206->f0x28_64 + ((uint32_t)(uint16_t)v210 << 4);
                if (*(uint16_u *)(v211 + 8) != (uint16_t)(v210 >> 16) || *(uint64_u *)v211 == 0) goto continue_b41;
                v212 = *(uint128_t *)(v209 - 32);
                v213 = *(float_u *)(v209 - 24);
                v214 = *(uint64_u *)v209;
                self->f0xae0_64 = v214;
                if ((uint8_t)sub_1420004d0(v26, v214) != 0 && !(v204 >= v213)) break;
                v206 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                self->f0xae0_64 = 0xffffffff00000000;
                v215 = *(uint128_t *)v197;
                local_1368 = v_fadd32x4(v_shuffle32x4(v212, v212, 2, 2, 6, 6), v_shuffle32x4(v29, v29, 0, 0, 0, 0));
                *(uint128_t *)v197 = v_shuffle32x4(v215, local_1368, 0, 1, 6, 3);
                v207 = 1;
            continue_b41:
                v202 = v202 - 64;
                if (v208 > 1) {
                    v208 = v208 - 1;
                } else {
                    break;
                }
            }
            v138 = v207 & 1;
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_1188)));
    *(uint64_u *)&local_308[48] = 128;
    *(uint32_u *)&local_498[388] = 0;
    v216 = *(uint64_u *)&local_498[392];
    if ((uint64_t)local_308 != v216 && v216 != 0) {
        sub_144d9c130(v216);
    }
    *(uint32_u *)&local_498[384] = 6;
    *(uint64_u *)&local_498[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_938)));
    v136 = (void *)local_1398;
    v137 = 1;
    v75 = 0;
L_b64:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v217 = (void *)local_1370;
    v218 = *(uint16_u *)v217;
    *(uint16_u *)v217 = v218 - 1;
    if (v218 == 1) {
        v219 = *(uint64_u *)&g_14a95de18;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v220 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v220->f0x1440_8 = 1;
            v221 = sub_1400063f0();
            v220->f0x1438_64 = v221;
        } else {
            v221 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v221 != v219) {
            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95de00)));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v222 = *(uint16_u *)v136;
    *(uint16_u *)v136 = v222 - 1;
    if (v222 == 1) {
        v223 = *(uint64_u *)&g_14aad4580;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v224 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v224->f0x1440_8 = 1;
            v225 = sub_1400063f0();
            v224->f0x1438_64 = v225;
        } else {
            v225 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v225 != v223) {
            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14aad4568)));
        }
    }
    v226 = self->f0xae0_64;
    v227 = local_1378;
    *(ptr_u *)local_938 = (void *)&g_1463d2510;
    *(uint64_u *)&local_938[8] = v227;
    *(uint64_u *)&local_938[16] = v226;
    *(uint8_t *)&local_938[24] = v137;
    *(uint8_t *)&local_938[25] = v75;
    *(uint8_t *)&local_938[26] = v138;
    sub_145272fb0(((struct s_14138c500_32 *)(*(uint64_u *)(self->f0x78_64 + 40))), ((uint64_t)(local_938)));
    self->f0xdb4_8 = 3;
    return 1;
}
