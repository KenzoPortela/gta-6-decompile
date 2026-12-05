#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143812ec0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c3df0.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/14011b340.h"
#include "unsorted/1401348f0.h"
#include "unsorted/140134920.h"
#include "unsorted/140164480.h"
#include "unsorted/140371ae0.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1404246d0.h"
#include "unsorted/140438b20.h"
#include "unsorted/1404a22b0.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/14053a420.h"
#include "unsorted/1405dfdc0.h"
#include "unsorted/1406c5930.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1408ffe40.h"
#include "unsorted/140d898d0.h"
#include "unsorted/140f5ec40.h"
#include "unsorted/1411e1d70.h"
#include "unsorted/141a3e440.h"
#include "unsorted/1432ea780.h"
#include "unsorted/1432eadc0.h"
#include "unsorted/1432eae10.h"
#include "unsorted/1432eae30.h"
#include "unsorted/1432eb000.h"
#include "unsorted/1432eb050.h"
#include "unsorted/1432eb070.h"
#include "unsorted/1432eb5d0.h"
#include "unsorted/1432eb5f0.h"
#include "unsorted/1432eb620.h"
#include "unsorted/1432eb760.h"
#include "unsorted/1437e7220.h"
#include "unsorted/143d45f30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144edd980.h"
#include "unsorted/144edda00.h"
#include "unsorted/144edda40.h"
#include "unsorted/144edda80.h"
#include "unsorted/144f01490.h"
#include "unsorted/144f97130.h"
#include "unsorted/145292f10.h"
#include "unsorted/1453788b0.h"
#include "unsorted/1454b85a0.h"
#include "unsorted/1454b8d30.h"
#include "unsorted/1454b8d70.h"
#include "unsorted/145647140.h"

int32_t sub_143812ec0(struct s_143812ec0_0 *a1, uint64_t a2, struct s_143812ec0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint8_t a10, uint64_t a11)
{
    uint64_t v1, v2, v6, v7, v8, v19, v26, v31, v32, v37, v39, v45, v47, v53, v56, v59, v62, v64, v66,
        v67, v70, v72, v73, v77, v90, v101, v104, v118, v129, v132, v137, v146, v147, v156, v157, v166,
        v170, v174, v182, v183, v190, v195, v198, v200, v213, v225, v226, v227, v228, v229, v230, v232,
        v233, v234, v235, v244, v249, v254, v260, v261, v264, v267, v269, v270, v271, v272, v273, v274,
        v275, v276, v277, v278, v279, v280, v281, v282, v283, v284;
    void *v3, *v10, *v11, *v14, *v25, *v29, *v34, *v46, *v63, *v68, *v69, *v74, *v80, *v83, *v85, *v94,
        *v107, *v110, *v112, *v113, *v122, *v134, *v144, *v145, *v152, *v154, *v155, *v159, *v178, *v179,
        *v197, *v215, *v216, *v219, *v220, *v221, *v231, *v236, *v241, *v242, *v243, *v247, *v252, *v253,
        *v258, *v259, *v265, *v268;
    uint8_t v4, v9, v15, v24, v61, v79, v87, v106, v115, v131, v181, v185, v199, v204, v206, v208, v222,
        v237, v238, v250;
    uint32_t v5, v13, v16, v17, v18, v20, v21, v22, v28, v30, v33, v36, v38, v40, v42, v43, v44, v49,
        v52, v54, v55, v65, v71, v76, v81, v84, v86, v88, v89, v92, v93, v95, v96, v97, v98, v99, v100,
        v103, v108, v111, v114, v116, v117, v120, v121, v123, v124, v125, v126, v127, v128, v130, v135,
        v136, v138, v139, v140, v141, v142, v143, v149, v151, v153, v158, v161, v162, v164, v165, v169,
        v171, v172, v173, v175, v176, v186, v188, v189, v192, v193, v194, v196, v201, v203, v205, v207,
        v209, v210, v214, v217, v224, v245, v251, v255, v262, v263;
    struct s_143812ec0_32 *v12;
    struct s_1438150b0_0 *v23;
    struct s_143812ec0_33 *v27;
    struct s_143812ec0_34 *v35;
    struct s_143812ec0_35 *v41;
    struct s_140134920_0 *v48;
    struct s_143812ec0_36 *v50;
    int32_t v51, v257;
    struct s_143812ec0_38 *v57, *v60;
    struct s_143812ec0_39 *v58;
    struct s_143812ec0_41 *v75;
    struct s_143812ec0_42 *v78;
    struct s_143812ec0_43 *v82;
    uint128_t v91, v119, v163, v167, v168, v187, v191;
    struct s_143812ec0_44 *v102;
    struct s_143812ec0_45 *v105;
    struct s_143812ec0_46 *v109;
    bool v133, v150;
    struct s_143812ec0_47 *v148;
    struct s_143812ec0_49 *v160;
    struct s_143812ec0_50 *v177;
    uint16_t v180, v211;
    struct class_1465462d0 *v184;
    struct s_143812ec0_53 *v202;
    struct class_1465462d0 *v212;
    struct s_143812ec0_56 *v218;
    struct s_143812ec0_57 *v223;
    struct s_1409007b0_0 *v239;
    struct s_1409007b0_1 *v240;
    struct s_143812ec0_63 *v246;
    struct s_143812ec0_65 *v248;
    struct s_143812ec0_66 *v256;
    struct s_143812ec0_67 *v266;
    uint8_t local_728[128];
    uint8_t local_6a8[448];
    uint8_t local_468[256];
    uint8_t local_368[256];
    uint8_t local_268[56];
    uint8_t local_230[40];
    uint8_t local_1f8[40];
    uint64_t local_1c0;
    uint8_t local_1b8[100];
    uint32_t local_150;
    uint8_t local_14c[12];
    uint8_t local_140[40];
    uint8_t local_118[192];

    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | a3->f0x72_8;
    *(uint64_u *)&local_118[160] = a4;
    if ((uint8_t)sub_144da4370(v1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (void *)a11;
    *(uint64_u *)&local_14c[4] = a2;
    v4 = a8;
    *(uint8_t *)v3 = 0;
    __chkstk();
    *(ptr_u *)&local_118[136] = local_368;
    __chkstk();
    *(ptr_u *)&local_118[120] = local_468;
    __chkstk();
    *(uint64_u *)local_6a8 = 0x8080808080808080;
    *(uint64_u *)&local_6a8[8] = 0x8080808080808080;
    *(uint64_u *)&local_6a8[144] = 0x8080808080808080;
    *(uint64_u *)&local_6a8[152] = 0x8080808080808080;
    *(uint64_u *)&local_6a8[288] = 0x8080808080808080;
    *(uint64_u *)&local_6a8[296] = 0x8080808080808080;
    *(uint64_u *)&local_6a8[432] = 0x8080808080808080;
    *(uint64_u *)&local_6a8[440] = 0x8080808080808080;
    __chkstk();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_268))->ctor_102();
    *(uint32_u *)&local_118[152] = 0;
    *(uint32_u *)&local_118[188] = 0;
    *(ptr_u *)&local_118[104] = a1;
    *(ptr_u *)&local_140[24] = local_728;
    if (v4 != 0) {
        v5 = 0;
        v6 = 0;
        v7 = (uint64_t)local_728;
    } else {
        v8 = sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_268)));
        *(uint32_u *)&local_118[152] = 0;
        *(uint32_u *)&local_118[188] = 0;
        if ((uint8_t)v8 == 0) {
            v5 = 0;
            v6 = 0;
            v7 = (uint64_t)local_728;
        } else {
            v9 = a3->f0x70_8;
            if (v9 == 0) {
                *(uint32_u *)&local_118[188] = 0;
                *(uint32_u *)&local_118[152] = 0;
                *(uint32_u *)&local_118[128] = 0;
                *(uint32_u *)&local_118[112] = 1;
            } else {
                v10 = (void *)a3->f0x30_64;
                *(uint32_u *)&local_118[128] = 0;
                *(uint32_u *)&local_118[152] = 0;
                *(uint32_u *)&local_118[188] = 0;
                *(uint32_u *)&local_118[112] = 1;
                v11 = v10;
                do {
                    v12 = ((struct s_14003aff0_32 *)(*(ptr_u *)v11));
                    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_118))->ctor_102();
                    for (;;) {
                        if ((uint8_t)sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_118))) != 0) goto continue_143813079;
                        v13 = *(uint32_u *)&local_118[128];
                        v14 = *(ptr_u *)&local_118[136];
                        v15 = a7;
                        *(uint32_u *)&local_118[128] = v13 + 1;
                        *(ptr_u *)(((char *)(v14)) + ((uint64_t)v13 << 3)) = v12;
                        if (v15 == 0) {
                            v16 = *(uint32_u *)&local_118[152];
                            v17 = *(uint32_u *)&local_118[188];
                            *(ptr_u *)(*(uint64_u *)&local_118[120] + ((uint64_t)v16 << 3)) = v12;
                            *(uint32_u *)&local_118[152] = v16 + 1;
                            *(uint32_u *)&local_118[188] = v17 + 1;
                            *(uint32_u *)(local_728 + ((uint64_t)v17 << 2)) = 0;
                        }
                        v18 = 0;
                        break;
                    continue_143813079:
                        v19 = sub_1432eb760(((struct s_140026960_0 *)(local_118)), v12->f0x20_32);
                        if ((uint8_t)v19 != 0) {
                            v18 = (v19 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)&local_118[112] != 0);
                            break;
                        }
                    }
                    v11 = ((char *)(v11)) + 8;
                    *(uint32_u *)&local_118[112] = v18;
                } while ((uint64_t)v11 != (uint64_t)v10 + ((uint64_t)v9 << 3));
            }
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_118))->ctor_102();
            for (;;) {
            continue_b16:
                if ((uint8_t)sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_118))) == 0) break;
                sub_1432eb620(((struct s_140026960_0 *)(local_118)), local_1b8, ((struct s_1400095e0_32 *)(a6)));
                v20 = *(uint32_u *)local_1b8;
                v21 = 0;
                for (;;) {
                    if ((int32_t)v21 >= (int32_t)sub_144f01490(((void *)(*(uint64_u *)&local_118[32])))) break;
                    sub_1432eb5f0(((void *)(*(uint64_u *)&local_118[32])), local_230, v21);
                    v22 = *(uint32_u *)local_230;
                    if (((v22 == v20) | (v22 == 0)) == 0) {
                        sub_1438150b0(((struct s_143812ec0_0 *)(*(uint64_u *)&local_118[104])), a3, ((struct s_1411e1da0_42 *)(*(uint64_u *)*(uint64_u *)&local_118[160])), v22);
                    }
                    v21 = v21 + 1;
                }
                sub_1432eb5d0(((void *)(*(uint64_u *)&local_118[32])), local_230);
                if (*(uint32_u *)local_230 != 0) {
                    sub_1432eb5d0(((void *)(*(uint64_u *)&local_118[32])), local_1f8);
                    v23 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
                    if (v20 != *(uint32_u *)local_1f8) {
                        sub_1432eb5d0(((void *)(*(uint64_u *)&local_118[32])), &local_150);
                        sub_1438150b0(v23, a3, ((struct s_1411e1da0_42 *)(*(uint64_u *)*(uint64_u *)&local_118[160])), local_150);
                    }
                }
                if (v20 == 0) continue;
                v24 = a3->f0x70_8;
                if (v24 == 0) continue;
                v25 = (void *)a3->f0x30_64;
                v26 = 0;
                for (;;) {
                    v27 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v25)) + v26)));
                    if (v27->f0x20_32 == v20) break;
                    v26 = v26 + 8;
                    if ((uint32_t)v24 << 3 == v26) goto continue_b16;
                }
                v28 = *(uint32_u *)&local_118[152];
                v29 = *(ptr_u *)&local_140[24];
                *(ptr_u *)(*(uint64_u *)&local_118[120] + ((uint64_t)v28 << 3)) = v27;
                v30 = *(uint32_u *)&local_118[188];
                *(uint32_u *)&local_118[152] = v28 + 1;
                *(uint32_u *)&local_118[188] = v30 + 1;
                *(uint32_u *)(((char *)(v29)) + ((uint64_t)v30 << 2)) = 0;
            }
            if (((*(uint32_u *)&local_118[152] == 0) & a7) == 1) {
                v31 = (uint64_t)local_468;
                v2 = 0;
                goto L_b303;
            }
            v5 = *(uint32_u *)&local_118[112];
            a1 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
            v6 = *(uint32_u *)&local_118[128];
            v7 = *(uint64_u *)&local_140[24];
        }
    }
    *(uint32_u *)&local_118[112] = v5;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1b8))->ctor_85();
    v32 = sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_1b8)));
    *(ptr_u *)&local_118[176] = a3;
    if ((uint8_t)v32 != 0) {
        if (a1 == NULL) {
            v33 = *(uint32_u *)&local_118[188];
        } else {
            v34 = *(ptr_u *)&local_118[160];
            *(uint32_u *)&local_118[128] = v6;
            *(ptr_u *)&local_118[8] = &local_118[16];
            *(uint64_u *)local_118 = 16;
            v35 = ((struct s_14004cb50_0 *)(*(ptr_u *)v34));
            v36 = v35->f0xc_32;
            if (v36 == 0) {
                v37 = (uint64_t)&local_118[16];
            } else {
                v38 = a3->f0x20_32;
                v39 = 0;
                v40 = v36;
                do {
                    v41 = ((struct s_140096f50_198 *)(*(ptr_u *)(v35->f0x10_64 + (v39 << 3))));
                    if (v41 == NULL || v41->f0x80_32 != v38) goto continue_b40;
                    v42 = *(uint32_u *)&local_118[4];
                    if (v42 == *(uint32_u *)local_118) {
                        v43 = (v42 < 2 ? 1 : v42 >> 1) + v42;
                        if (v43 < 17) {
                            v44 = v42;
                            v45 = (uint64_t)&local_118[16];
                        } else {
                            v45 = sub_144d9c140(4, (uint64_t)v43 << 2);
                            v44 = *(uint32_u *)&local_118[4];
                        }
                        v46 = *(ptr_u *)&local_118[8];
                        if (v44 != 0) {
                            memcpy(((void *)(v45)), v46, (uint64_t)v44 << 2);
                            v46 = *(ptr_u *)&local_118[8];
                        }
                        if (((v46 == NULL) | ((void *)&local_118[16] == v46)) == 0) {
                            sub_144d9c130(((uint64_t)(v46)));
                        }
                        *(uint64_u *)&local_118[8] = v45;
                        *(uint32_u *)local_118 = v43;
                        v47 = *(uint32_u *)&local_118[4];
                        a3 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
                    } else {
                        v47 = v42;
                        v45 = *(uint64_u *)&local_118[8];
                    }
                    *(uint32_u *)&local_118[4] = v47 + 1;
                    *(uint32_u *)(v45 + ((uint64_t)(uint32_t)v47 << 2)) = v39;
                    v40 = v35->f0xc_32;
                continue_b40:
                    v39 = v39 + 1;
                } while (v39 < v40);
                v37 = *(uint64_u *)&local_118[8];
            }
            a1 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
            v7 = *(uint64_u *)&local_140[24];
            v48 = ((struct class_14646f650 *)(*(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 40)));
            if (v48 == NULL) {
                v33 = *(uint32_u *)&local_118[188];
            } else {
                *(uint64_u *)&local_118[168] = ((uint64_u)(sub_140134920(v48, a3->f0x20_32, 1)));
                v49 = *(uint32_u *)&local_118[4];
                v33 = *(uint32_u *)&local_118[188];
                if (v49 != 0) {
                    *(uint64_u *)&local_140[32] = v37 + ((uint64_t)v49 << 2);
                    do {
                        if (*(uint64_u *)&local_118[168] == 0) goto continue_b69;
                        v50 = ((struct s_14004cb50_0 *)(*(ptr_u *)*(uint64_u *)&local_118[160]));
                        v51 = v50->f0xc_32 - 1;
                        if (v51 < 0) goto continue_b69;
                        v52 = *(uint32_u *)v37;
                        v53 = (uint64_t)v52 << 3;
                        v54 = *(uint32_u *)(*(uint64_u *)(v50->f0x10_64 + v53) + 132);
                        v55 = 0;
                        v56 = (uint32_t)v51;
                        for (;;) {
                            *(uint32_u *)&local_140[16] = v55;
                            for (;;) {
                                v57 = ((struct s_1411e1da0_42 *)(*(ptr_u *)*(uint64_u *)&local_118[160]));
                                v58 = ((struct s_140096f50_198 *)(*(ptr_u *)(v57->f0x10_64 + v53)));
                                if (v58 == NULL || v58->f0x80_32 != *(uint32_u *)(*(uint64_u *)&local_118[176] + 32)) goto continue_b63;
                                v59 = ((uint64_t)(sub_1401348f0(((struct s_140050480_35 *)(*(uint64_u *)&local_118[168])), v54)));
                                if (v59 != 0) break;
                                sub_1437e7220(v57, v52);
                            continue_b63:
                                if ((int32_t)v56 <= 0) {
                                    if ((*(uint8_t *)&local_140[16] & 1) == 0) {
                                        v33 = *(uint32_u *)&local_118[188];
                                        a1 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
                                        goto continue_b69;
                                    }
                                    v60 = ((struct s_1411e1da0_42 *)(*(ptr_u *)*(uint64_u *)&local_118[160]));
                                    a1 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
                                    sub_1438150b0(a1, ((struct class_1463e2310 *)(*(uint64_u *)&local_118[176])), v60, v54);
                                    v33 = *(uint32_u *)&local_118[188];
                                    goto continue_b69;
                                }
                                v56 = (uint32_t)(v56 - 1);
                            }
                            if ((uint32_t)v56 != 0) {
                                v55 = (v59 & 0xffffffffffffff00) | 1;
                                v56 = (uint32_t)v56 - 1;
                            } else {
                                break;
                            }
                        }
                        a1 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
                        sub_1438150b0(a1, ((struct class_1463e2310 *)(*(uint64_u *)&local_118[176])), v57, v54);
                        v33 = *(uint32_u *)&local_118[188];
                    continue_b69:
                        v37 = v37 + 4;
                    } while (v37 != *(uint64_u *)&local_140[32]);
                    v37 = *(uint64_u *)&local_118[8];
                    v7 = *(uint64_u *)&local_140[24];
                    a3 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
                }
            }
            *(uint32_u *)&local_118[4] = 0;
            if ((uint64_t)&local_118[16] != v37 && v37 != 0) {
                sub_144d9c130(v37);
            }
            v6 = *(uint32_u *)&local_118[128];
        }
        if ((uint32_t)v6 == 0) {
            v61 = a3->f0x70_8;
            if (v61 == 0) {
                v62 = v6;
            } else {
                v63 = (void *)a3->f0x30_64;
                v64 = 0;
                do {
                    v65 = *(uint32_u *)&local_118[152];
                    if (v65 != 0) {
                        v66 = *(uint64_u *)(((char *)(v63)) + (v64 << 3));
                        v33 = v33;
                        v67 = 0;
                        while (*(uint64_u *)(*(uint64_u *)&local_118[120] + v67) != v66) {
                            v67 = v67 + 8;
                            if ((uint64_t)v65 << 3 == v67) {
                                v6 = v33;
                                goto L_b93;
                            }
                        }
                        v6 = v33;
                        goto continue_b95;
                    }
                    v66 = *(uint64_u *)(((char *)(v63)) + (v64 << 3));
                L_b93:
                    v68 = *(ptr_u *)&local_118[120];
                    *(uint32_u *)&local_118[152] = *(uint32_u *)&local_118[152] + 1;
                    *(uint64_u *)(((char *)(v68)) + ((uint64_t)v65 << 3)) = v66;
                    *(uint32_u *)(v7 + ((uint64_t)v33 << 2)) = 0;
                    v33 = v33 + 1;
                continue_b95:
                    v64 = v64 + 1;
                } while (v64 < v61);
                v62 = v6;
            }
        } else {
            v62 = *(uint64_u *)&local_118[136];
            v69 = *(ptr_u *)&local_118[120];
            v70 = 0;
            do {
                v71 = *(uint32_u *)&local_118[152];
                if (v71 == 0) {
                    v72 = *(uint64_u *)(v62 + (v70 << 3));
                } else {
                    v72 = *(uint64_u *)(v62 + (v70 << 3));
                    v73 = 0;
                    for (;;) {
                        if (*(uint64_u *)(((char *)(v69)) + v73) == v72) goto continue_b83;
                        v73 = v73 + 8;
                        if ((uint64_t)v71 << 3 == v73) break;
                    }
                }
                v74 = *(ptr_u *)&local_118[120];
                *(uint32_u *)&local_118[152] = *(uint32_u *)&local_118[152] + 1;
                *(uint64_u *)(((char *)(v74)) + ((uint64_t)v71 << 3)) = v72;
                *(uint32_u *)(v7 + ((uint64_t)v33 << 2)) = 0;
                v33 = v33 + 1;
            continue_b83:
                v70 = v70 + 1;
            } while (v70 != (uint32_t)v6);
        }
        v75 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_14c[4]));
        *(uint32_u *)&local_118[188] = v33;
        v76 = v75->f0x8_32;
        if (v76 == 0) {
            v6 = v62;
        } else {
            v77 = v75->f0x0_64;
            *(uint64_u *)&local_118[168] = 0;
            *(uint64_u *)&local_140[8] = v77 + ((uint64_t)v76 << 3);
            do {
                v78 = ((struct class_1463e2310 *)(*(ptr_u *)v77));
                *(uint64_u *)&local_118[144] = v77;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_118))->ctor_86();
                if ((uint8_t)sub_144edd980(v78, ((struct s_1400fcfb0_32 *)(local_118))) == 0) {
                    v6 = (uint64_t)local_118;
                    goto continue_b120;
                }
                v79 = v78->f0x70_8;
                if (v79 == 0) {
                    v6 = (uint64_t)local_118;
                    goto continue_b120;
                }
                v80 = (void *)v78->f0x30_64;
                *(ptr_u *)&local_140[16] = ((char *)(v80)) + ((uint64_t)v79 << 3);
                do {
                    v81 = *(uint32_u *)&local_118[152];
                    v82 = ((struct s_14003aff0_32 *)(*(ptr_u *)v80));
                    v83 = *(ptr_u *)&local_118[120];
                    v84 = *(uint32_u *)&local_118[188];
                    *(ptr_u *)&local_118[136] = v80;
                    *(uint32_u *)&local_118[152] = v81 + 1;
                    v85 = *(ptr_u *)&local_1b8[32];
                    *(ptr_u *)(((char *)(v83)) + ((uint64_t)v81 << 3)) = v82;
                    *(uint32_u *)&local_118[188] = v84 + 1;
                    *(uint32_u *)(v7 + ((uint64_t)v84 << 2)) = 4;
                    sub_1432ea780(v85, local_118);
                    v86 = v82->f0x20_32;
                    v87 = (uint8_t)v86 & 0x7f;
                    v88 = v86 >> 7;
                    *(uint32_u *)&local_140[32] = ((uint64_t)v86 & 0xffffffffffffff00) | v87;
                    *(uint32_u *)&local_118[128] = v88;
                    v89 = v88 & 3;
                    for (;;) {
                        v90 = (uint64_t)local_6a8 + (uint64_t)v89 * 144;
                        v91 = *(uint128_t *)v90;
                        v92 = movemask8x16(v_eq8x16(v91, v_shuffle8x16((uint128_t)v87, (uint128_t)v87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v92 != 0) {
                            v93 = (uint16_t)v92;
                            do {
                                if (*(uint32_u *)(v90 + ((uint64_t)ctz32(v93) << 3) + 16) == v86) {
                                    v94 = *(ptr_u *)&local_118[136];
                                    a3 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
                                    goto break_b111;
                                }
                                v95 = (v93 - 1) & v93;
                                v93 = v95;
                            } while (v93 != 0);
                        }
                        v96 = movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0));
                        if (v96 == 0) goto continue_143813932;
                        if (*(uint32_u *)&local_118[168] == 55) {
                            __trap("bp");
                        }
                        v97 = ctz32(v96);
                        v98 = (v89 << 4) | v97;
                        *(uint8_t *)(v90 + v97) = *(uint32_u *)&local_140[32];
                        if (v98 != 64) {
                            a3 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
                            v99 = v98;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(local_6a8 + (uint64_t)(v99 >> 4) * 144 + (v99 & 0xf)))) break;
                                if (v99 == 63) {
                                    v99 = 64;
                                    break;
                                }
                                v99 = v99 + 1;
                            }
                        } else {
                            v99 = v98;
                            a3 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
                        }
                        v100 = *(uint32_u *)local_118;
                        v94 = *(ptr_u *)&local_118[136];
                        *(uint64_u *)&local_118[168] = (uint32_t)*(uint64_u *)&local_118[168] + 1;
                        v101 = (uint64_t)(v99 >> 4) * 144 + (uint64_t)local_6a8 + ((uint64_t)(v99 & 0xf) << 3);
                        *(uint32_u *)(v101 + 16) = v86;
                        *(uint32_u *)(v101 + 20) = v100;
                        break;
                    continue_143813932:
                        v89 = (v89 + 1) & 3;
                    }
                break_b111:
                    v7 = *(uint64_u *)&local_140[24];
                    v80 = ((char *)(v94)) + 8;
                } while ((uint64_t)v80 != *(uint64_u *)&local_140[16]);
                v6 = 3;
            continue_b120:
                v77 = *(uint64_u *)&local_118[144] + 8;
            } while (v77 != *(uint64_u *)&local_140[8]);
            v102 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_14c[4]));
            v103 = v102->f0x8_32;
            if (v103 == 0) {
                a1 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
            } else {
                v104 = v102->f0x0_64;
                *(uint64_u *)&local_140[8] = v104 + ((uint64_t)v103 << 3);
                do {
                    v105 = ((struct class_1463e2310 *)(*(ptr_u *)v104));
                    *(uint64_u *)&local_118[144] = v104;
                    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_118))->ctor_87();
                    if ((uint8_t)sub_144edd980(v105, ((struct s_1400fcfb0_32 *)(local_118))) == 0) {
                        v6 = (uint64_t)local_118;
                        goto continue_b145;
                    }
                    v106 = v105->f0x70_8;
                    if (v106 == 0) {
                        v6 = (uint64_t)local_118;
                        goto continue_b145;
                    }
                    v107 = (void *)v105->f0x30_64;
                    *(ptr_u *)&local_140[16] = ((char *)(v107)) + ((uint64_t)v106 << 3);
                    do {
                        v108 = *(uint32_u *)&local_118[152];
                        v109 = ((struct s_14003aff0_32 *)(*(ptr_u *)v107));
                        v110 = *(ptr_u *)&local_118[120];
                        v111 = *(uint32_u *)&local_118[188];
                        v112 = *(ptr_u *)&local_140[24];
                        *(ptr_u *)&local_118[136] = v107;
                        *(uint32_u *)&local_118[152] = v108 + 1;
                        v113 = *(ptr_u *)&local_1b8[32];
                        *(ptr_u *)(((char *)(v110)) + ((uint64_t)v108 << 3)) = v109;
                        *(uint32_u *)&local_118[188] = v111 + 1;
                        *(uint32_u *)(((char *)(v112)) + ((uint64_t)v111 << 2)) = 2;
                        sub_1432ea780(v113, local_118);
                        v114 = v109->f0x20_32;
                        v115 = (uint8_t)v114 & 0x7f;
                        v116 = v114 >> 7;
                        *(uint32_u *)&local_140[32] = ((uint64_t)v114 & 0xffffffffffffff00) | v115;
                        *(uint32_u *)&local_118[128] = v116;
                        v117 = v116 & 3;
                        for (;;) {
                            v118 = (uint64_t)local_6a8 + (uint64_t)v117 * 144;
                            v119 = *(uint128_t *)v118;
                            v120 = movemask8x16(v_eq8x16(v119, v_shuffle8x16((uint128_t)v115, (uint128_t)v115, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v120 != 0) {
                                v121 = (uint16_t)v120;
                                do {
                                    if (*(uint32_u *)(v118 + ((uint64_t)ctz32(v121) << 3) + 16) == v114) {
                                        v122 = *(ptr_u *)&local_118[136];
                                        a3 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
                                        goto break_b136;
                                    }
                                    v123 = (v121 - 1) & v121;
                                    v121 = v123;
                                } while (v121 != 0);
                            }
                            v124 = movemask8x16(v_select8x16(v119, v_neg8x16(v119), v119) & v_ne8x16(v119, 0));
                            if (v124 == 0) goto continue_143813cac;
                            if (*(uint32_u *)&local_118[168] == 55) {
                                __trap("bp");
                            }
                            v125 = ctz32(v124);
                            v126 = (v117 << 4) | v125;
                            *(uint8_t *)(v118 + v125) = *(uint32_u *)&local_140[32];
                            if (v126 != 64) {
                                a3 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
                                v127 = v126;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(local_6a8 + (uint64_t)(v127 >> 4) * 144 + (v127 & 0xf)))) break;
                                    if (v127 == 63) {
                                        v127 = 64;
                                        break;
                                    }
                                    v127 = v127 + 1;
                                }
                            } else {
                                v127 = v126;
                                a3 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
                            }
                            v128 = *(uint32_u *)local_118;
                            v122 = *(ptr_u *)&local_118[136];
                            *(uint64_u *)&local_118[168] = (uint32_t)*(uint64_u *)&local_118[168] + 1;
                            v129 = (uint64_t)(v127 >> 4) * 144 + (uint64_t)local_6a8 + ((uint64_t)(v127 & 0xf) << 3);
                            *(uint32_u *)(v129 + 16) = v114;
                            *(uint32_u *)(v129 + 20) = v128;
                            break;
                        continue_143813cac:
                            v117 = (v117 + 1) & 3;
                        }
                    break_b136:
                        v107 = ((char *)(v122)) + 8;
                    } while ((uint64_t)v107 != *(uint64_u *)&local_140[16]);
                    v6 = 3;
                continue_b145:
                    v104 = *(uint64_u *)&local_118[144] + 8;
                } while (v104 != *(uint64_u *)&local_140[8]);
                a1 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
            }
        }
    }
    v130 = *(uint32_u *)&local_118[152];
    if (v130 == 0) {
        v6 = *(uint64_u *)&local_140[24];
        if (*(uint8_t *)&local_118[112] == 0) {
            v131 = a3->f0x70_8;
            *(uint64_u *)&local_118[120] = a3->f0x30_64;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_118))->ctor_86();
            if ((uint8_t)sub_144edd980(a3, ((struct s_1400fcfb0_32 *)(local_118))) == 0) {
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_118))->ctor_87();
                v132 = ((uint64_t)(sub_144edd980(a3, ((struct s_1400fcfb0_32 *)(local_118)))));
                v133 = v131 != 0;
                if ((v133 & (uint8_t)v132) != 1) {
                    v134 = (void *)(*(uint64_u *)*(uint64_u *)&local_118[160] + 152);
                    *(ptr_u *)&local_118[112] = v134;
                    sub_140004b40(((struct s_140004b40_0 *)(v134)));
                    if (v133) {
                        v135 = v131;
                        v136 = *(uint32_u *)&local_118[188];
                        goto L_b149;
                    }
                    v137 = 0;
                    v138 = 0;
                    v139 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    goto L_b221;
                }
                v140 = *(uint32_u *)&local_118[188];
                v141 = v131;
                do {
                    v136 = v140 + 1;
                    *(uint32_u *)(v6 + ((uint64_t)v140 << 2)) = 2;
                    v140 = v136;
                    v141 = v141 - 1;
                } while (v141 != 0);
                v135 = v131;
                goto L_b148;
            }
            v142 = *(uint32_u *)&local_118[188];
            if (v131 != 0) {
                v143 = v131;
                do {
                    v136 = v142 + 1;
                    *(uint32_u *)(v6 + ((uint64_t)v142 << 2)) = 4;
                    v142 = v136;
                    v143 = v143 - 1;
                } while (v143 != 0);
                v135 = v131;
                goto L_b148;
            }
        } else {
            *(uint64_u *)&local_118[120] = 0;
        }
        v144 = (void *)(*(uint64_u *)*(uint64_u *)&local_118[160] + 152);
        *(ptr_u *)&local_118[112] = v144;
        sub_140004b40(((struct s_140004b40_0 *)(v144)));
        v137 = 0;
        v138 = 0;
        v139 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        goto L_b221;
    }
    v135 = v130;
    v136 = *(uint32_u *)&local_118[188];
L_b148:
    v145 = (void *)(*(uint64_u *)*(uint64_u *)&local_118[160] + 152);
    *(ptr_u *)&local_118[112] = v145;
    sub_140004b40(((struct s_140004b40_0 *)(v145)));
L_b149:
    v146 = v135;
    *(uint64_u *)&local_118[144] = 0;
    *(uint32_u *)&local_140[32] = 3;
    *(uint64_u *)&local_14c[4] = v146;
    *(uint64_u *)&local_140[16] = v136;
    *(uint64_u *)&local_118[152] = v146;
    v147 = 0;
    do {
        v148 = ((struct s_14003aff0_32 *)(*(ptr_u *)(*(uint64_u *)&local_118[120] + (v147 << 3))));
        v149 = v148->f0x20_32;
        *(ptr_u *)&local_118[168] = v148;
        if (v149 == 0) goto continue_b214;
        *(uint64_u *)local_1b8 = 0;
        v150 = a1 == NULL;
        if (!v150) {
            if (a1->f0x4ee_8 != 1) {
                v151 = v149;
            } else {
                if ((uint8_t)sub_143d45f30(((struct s_143d45f30_0 *)(a1)), a3->f0x20_32, v149, local_1b8) == 0) goto continue_b214;
                v151 = *(uint32_u *)(*(uint64_u *)&local_118[168] + 32);
            }
            v152 = (void *)a1->f0x2c0_64;
            v153 = a1->f0x2bc_32;
            if (v153 == 0) {
                v154 = v152;
            } else {
                v155 = v152;
                v156 = (uint64_t)v153 << 2;
                for (;;) {
                    if (*(uint32_u *)v155 == v151) break;
                    if (v156 == 4) goto L_b169;
                    v155 = ((char *)(v155)) + 4;
                    v156 = v156 - 4;
                }
                if (v156 == 4) {
                    v154 = v155;
                } else {
                    v157 = 4;
                    v154 = v155;
                    do {
                        v158 = *(uint32_u *)(((char *)(v155)) + v157);
                        if (v158 != v151) {
                            *(uint32_u *)v154 = v158;
                            v154 = ((char *)(v154)) + 4;
                        }
                        v157 = v157 + 4;
                    } while (v156 != v157);
                }
            }
            v159 = ((char *)(v152)) + ((uint64_t)v153 << 2);
            if (v154 != v159) {
                memmove(v154, v159, ((uint64_t)a1->f0x2bc_32 << 2) + a1->f0x2c0_64 - (uint64_t)v159);
                a1->f0x2bc_32 = a1->f0x2bc_32 - (uint32_t)(((uint64_t)v159 - (uint64_t)v154) >> 2);
            }
        }
    L_b169:
        *(uint32_u *)local_118 = 0x3fffff;
        v160 = ((struct s_140f5f2e0_32 *)(*(ptr_u *)&local_118[168]));
        *(uint128_u *)&local_118[8] = 0;
        *(uint64_u *)&local_118[24] = 0;
        *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_118[96] = 255;
        *(uint32_u *)&local_118[64] = a3->f0x20_32;
        v161 = v160->f0x20_32;
        *(uint32_u *)&local_118[68] = v161;
        v6 = v160->f0x10_64;
        v162 = *(uint32_u *)sub_1404248f0(((void *)(v6)));
        *(uint32_u *)&local_118[32] = v162;
        v163 = (uint8_t)v161 & 0x7f;
        *(uint8_t *)&local_118[97] = *(uint8_t *)(v6 + 43);
        *(uint16_u *)&local_118[92] = *(uint16_u *)(v6 + 40);
        *(uint8_t *)&local_118[96] = *(uint8_t *)(v6 + 42);
        v164 = v161 >> 7;
        for (;;) {
            v165 = v164 & *(uint32_u *)&local_140[32];
            v166 = (uint64_t)local_6a8 + (uint64_t)v165 * 144;
            v167 = *(uint128_t *)v166;
            v168 = v_eq8x16(v167, v_shuffle8x16(v163, v163, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0));
            v169 = movemask8x16(v168);
            if (v169 == 0) {
                v170 = v169;
            } else {
                v171 = (uint16_t)v169;
                do {
                    v172 = ctz32(v171);
                    if (*(uint32_u *)(v166 + ((uint64_t)v172 << 3) + 16) != v161) goto continue_143814097;
                    v173 = (v165 << 4) | v172;
                    if (v173 == -1) {
                        v174 = v162;
                        v170 = v172;
                        goto break_b178;
                    }
                    v170 = v172 & 0xf;
                    v175 = *(uint32_u *)(local_6a8 + (uint64_t)(v173 >> 4) * 144 + (v170 << 3) + 20);
                    *(uint32_u *)&local_118[32] = v175;
                    v174 = v175;
                    goto break_b178;
                continue_143814097:
                    v176 = (v171 - 1) & v171;
                    v171 = v176;
                } while (v171 != 0);
                v170 = v172;
            }
            if (movemask8x16(v_select8x16(v167, v_neg8x16(v167), v167) & v_ne8x16(v167, 0)) != 0) {
                v174 = v162;
                break;
            }
            v164 = v165 + 1;
        }
    break_b178:
        v177 = ((struct s_1400095a0_32 *)(*(ptr_u *)&local_118[168]));
        *(uint32_u *)&local_118[188] = v174;
        v178 = (void *)v177->f0x28_64;
        if (v178 == NULL) {
            v179 = (void *)a11;
            *(uint64_u *)&local_118[128] = 0;
            *(uint8_t *)v179 = 1;
            v180 = 0;
            v181 = 0;
        } else {
            v182 = a5;
            *(ptr_u *)&local_118[8] = v178;
            *(uint64_u *)&local_118[16] = v182;
            v183 = ((uint64_t)(sub_1403744e0(((void *)(v6)))));
            v184 = ((struct class_1465462d0 *)(*(ptr_u *)local_1b8));
            *(uint64_u *)&local_118[72] = *(uint64_u *)v183;
            v185 = (v184 == NULL) | v150;
            if (v185 == 1) {
                if ((uint8_t)VCALL(v178, 7)(v178, v170, v168, v174)   != 0) {
                    v186 = *(uint32_u *)(*(uint64_u *)&local_118[168] + 32);
                    v187 = (uint8_t)v186 & 0x7f;
                    v188 = v186 >> 7;
                    for (;;) {
                        v189 = v188 & *(uint32_u *)&local_140[32];
                        v190 = (uint64_t)local_6a8 + (uint64_t)v189 * 144;
                        v191 = *(uint128_t *)v190;
                        v192 = movemask8x16(v_eq8x16(v191, v_shuffle8x16(v187, v187, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v192 != 0) {
                            v193 = (uint16_t)v192;
                            do {
                                v194 = ctz32(v193);
                                if (*(uint32_u *)(v190 + ((uint64_t)v194 << 3) + 16) != v186) goto continue_1438141a9;
                                if ((v194 | (v189 << 4)) != -1) goto L_b190;
                                *(uint64_u *)&local_118[128] = 0;
                                v195 = 0;
                                goto L_b195;
                            continue_1438141a9:
                                v196 = (v193 - 1) & v193;
                                v193 = v196;
                            } while (v193 != 0);
                        }
                        if (movemask8x16(v_select8x16(v191, v_neg8x16(v191), v191) & v_ne8x16(v191, 0)) != 0) break;
                        v188 = v189 + 1;
                    }
                    *(uint64_u *)&local_118[128] = 0;
                    v195 = 0;
                    goto L_b195;
                }
            L_b190:
                v184 = (struct class_1465462d0 *)sub_144f97130(168);
                if (v184 != NULL) {
                    v184->vt = ((struct class_1465462d0_vtbl *)((void *)&g_1465462d0));
                    v184->f0x8_64 = 18;
                    v184->f0xa0_8 = 0;
                }
            }
            *(ptr_u *)&local_118[128] = v184;
            *(ptr_u *)&local_118[24] = v184;
            v195 = (v6 & 0xffffffffffffff00) | v185;
        L_b195:
            v197 = *(ptr_u *)v178;
            *(uint64_u *)&local_118[136] = v195;
            v198 = VTCALL(v197, 12)(v178);
            v199 = a7;
            v200 = (uint64_t)(uint8_t)v198 << 3;
            v201 = v199 == 0 ? (uint32_t)v200 : (uint32_t)(v200 + 16);
            if (((uint8_t)v198 | v199) == 1) {
                *(uint16_u *)&local_118[94] = v201;
            }
            v202 = ((struct s_140164480_33 *)(*(ptr_u *)(*(uint64_u *)&local_118[168] + 16)));
            v203 = ((uint64_t)v178 & 0xffffffffffffff00) | v202->f0x2c_8;
            *(ptr_u *)&local_118[168] = v202;
            v204 = (uint8_t)sub_1404e3730(v203);
            v205 = v204 != 0 ? v201 | 0x20 : v201;
            v206 = (uint8_t)sub_1400c3df0(v203);
            v207 = v206 == 0 ? v205 : v205 + 64;
            v208 = (uint8_t)sub_1408726b0(v203);
            v209 = v208 == 0 ? v207 : v207 + 128;
            if ((v204 | v206 | v208) == 1) {
                *(uint16_u *)&local_118[94] = v209;
            }
            if ((uint8_t)sub_1404e3730(((uint64_t)v203 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_118[168] + 45)) == 0) {
                v180 = v209;
            } else {
                v210 = v209 | 0x200;
                *(uint16_u *)&local_118[94] = v210;
                v180 = v210;
            }
            v181 = *(uint64_u *)&local_118[136];
            if ((uint8_t)sub_14053a920(v203) == 0) {
                v6 = v207;
            } else {
                *(uint8_t *)&local_118[98] = 1;
                v6 = v207;
            }
        }
        a3 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
        if (v147 < *(uint64_u *)&local_140[16]) {
            v211 = v180 | *(uint16_u *)(*(uint64_u *)&local_140[24] + (v147 << 2));
            *(uint16_u *)&local_118[94] = v211;
            v180 = v211;
        }
        sub_140019da0(*(uint32_u *)(a3->f0x10_64 + 12), local_230);
        if (*(uint32_u *)local_230 != 0xd418625e || *(uint32_u *)&local_118[188] != 0) {
            a1 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
            *(uint8_t *)&local_118[99] = 0;
        } else {
            a1 = ((struct s_143812ec0_0 *)(*(ptr_u *)&local_118[104]));
            *(uint8_t *)&local_118[99] = v180 == 0;
            if (v180 == 0) {
                *(uint16_u *)&local_118[94] = 1;
            }
        }
        if ((uint8_t)sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_118))) == 0) {
            v212 = ((struct class_1465462d0 *)(*(ptr_u *)&local_118[128]));
            if ((v181 & (v212 != NULL)) == 1) {
                v212->vt->vf3_deleting_dtor(v212, 1);
            }
        } else {
            v213 = a9;
            *(uint8_t *)v213 = *(uint8_t *)v213 | 4;
            *(uint64_u *)&local_118[144] = (v213 & 0xffffffffffffff00) | 1;
        }
    continue_b214:
        v147 = v147 + 1;
    } while (v147 != *(uint64_u *)&local_118[152]);
    v137 = *(uint64_u *)&local_118[144];
    if (((a1 != NULL) & (uint8_t)v137) == 0) {
        v138 = *(uint64_u *)&local_14c[4];
        v139 = 0;
    } else {
        sub_14011b340(a1, a3);
        v138 = *(uint64_u *)&local_14c[4];
        v139 = 0;
    }
L_b221:
    if (a7 != 0) {
        v214 = 4;
        v2 = (v6 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_118[112])));
        v31 = (uint64_t)local_6a8 + (uint64_t)v214 * 144;
    } else {
        *(uint64_u *)&local_118[144] = v137;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_230))->ctor_107();
        v215 = *(ptr_u *)&local_118[120];
        *(uint64_u *)&local_140[8] = 4;
        *(uint32_u *)&local_118[168] = v139;
        v216 = ((char *)(v215)) + ((uint64_t)v138 << 3);
        v217 = 4;
        for (;;) {
        continue_b223:
            v218 = ((struct class_1463e2310 *)(*(ptr_u *)&local_118[176]));
            if ((uint8_t)sub_144e682e0(v218, ((struct s_144e68240_1 *)(local_230))) == 0) break;
            v219 = *(ptr_u *)&local_230[32];
            *(uint32_u *)local_118 = 0x3fffff;
            *(uint128_u *)&local_118[20] = 0;
            *(uint128_u *)&local_118[8] = 0;
            *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_118[96] = 255;
            sub_1432eb050(v219, &local_118[80]);
            v220 = *(ptr_u *)&local_230[32];
            *(uint32_u *)&local_118[64] = v218->f0x20_32;
            sub_1432eb000(v220, &local_118[68]);
            sub_1432eb070(((void *)(*(uint64_u *)&local_230[32])), &local_118[88]);
            if ((uint8_t)v139 != 0) continue;
            v221 = *(ptr_u *)&local_118[120];
            v222 = 0;
            for (;;) {
                v223 = ((struct s_140f5f2e0_32 *)(*(ptr_u *)v221));
                v224 = v223->f0x20_32;
                sub_1432eb070(((void *)(*(uint64_u *)&local_230[32])), local_1b8);
                if (v224 != *(uint32_u *)local_1b8) {
                    v221 = ((char *)(v221)) + 8;
                    if (v221 != v216) continue;
                    if ((v222 & 1) != 0) break;
                    v139 = *(uint32_u *)&local_118[168];
                    v217 = *(uint64_u *)&local_140[8];
                    goto continue_b223;
                }
                v225 = ((uint64_t)(sub_1404248f0(((void *)(v223->f0x10_64)))));
                v221 = ((char *)(v221)) + 8;
                *(uint32_u *)&local_118[32] = *(uint32_u *)v225;
                if (v221 == v216) break;
                v222 = 1;
            }
            sub_140019da0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_118[176] + 16) + 12), local_1b8);
            *(uint8_t *)&local_118[99] = *(uint32_u *)local_1b8 == 0xd418625e;
            v226 = sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_118)));
            v217 = *(uint64_u *)&local_140[8];
            v139 = *(uint32_u *)&local_118[168];
            if ((uint8_t)v226 != 0) {
                v227 = a9;
                *(uint8_t *)v227 = *(uint8_t *)v227 | 4;
                *(uint64_u *)&local_118[144] = (v227 & 0xffffffffffffff00) | 1;
            }
        }
        if (v218->f0x6e_8 == 0) {
            v228 = *(uint64_u *)&local_118[144];
            v229 = 0;
        } else {
            v230 = 0;
            v228 = *(uint64_u *)&local_118[144];
            do {
                *(uint32_u *)local_118 = 0x3fffff;
                *(uint128_u *)&local_118[20] = 0;
                *(uint128_u *)&local_118[8] = 0;
                *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_118[96] = 255;
                *(uint64_u *)&local_118[48] = *(uint64_u *)(v218->f0x40_64 + (v230 << 3));
                *(uint32_u *)&local_118[64] = v218->f0x20_32;
                *(uint16_u *)&local_118[94] = 1;
                if ((uint8_t)sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_118))) != 0) {
                    v231 = (void *)a9;
                    *(uint8_t *)v231 = *(uint8_t *)v231 | 4;
                    v228 = (v228 & 0xffffffffffffff00) | 1;
                }
                v229 = v218->f0x6e_8;
                v230 = v230 + 1;
            } while (v230 < v229);
        }
        if (v218->f0x6f_8 == 0) {
            v232 = 0;
        } else {
            v233 = 0;
            do {
                *(uint32_u *)local_118 = 0x3fffff;
                *(uint128_u *)&local_118[20] = 0;
                *(uint128_u *)&local_118[8] = 0;
                *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_118[96] = 255;
                *(uint64_u *)&local_118[48] = *(uint64_u *)(((uint64_t)v218->f0x6e_8 << 3) + v218->f0x40_64 + (v233 << 3));
                *(uint32_u *)&local_118[64] = v218->f0x20_32;
                *(uint16_u *)&local_118[94] = 2;
                v234 = sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_118)));
                if ((uint8_t)v234 != 0) {
                    v234 = a9;
                    *(uint8_t *)v234 = *(uint8_t *)v234 | 4;
                    v228 = (v228 & 0xffffffffffffff00) | 1;
                }
                v232 = v218->f0x6f_8;
                v233 = v233 + 1;
            } while (v233 < v232);
            v229 = (v234 & 0xffffffffffffff00) | v218->f0x6e_8;
        }
        if (v218->f0x3c_32 != (uint8_t)v232 + (uint32_t)(uint8_t)v229) {
            v235 = 0;
            do {
                *(uint32_u *)local_118 = 0x3fffff;
                *(uint128_u *)&local_118[20] = 0;
                *(uint128_u *)&local_118[8] = 0;
                *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_118[96] = 255;
                *(uint64_u *)&local_118[48] = *(uint64_u *)(((uint64_t)(uint8_t)v229 << 3) + v218->f0x40_64 + ((uint64_t)(uint8_t)v232 << 3) + (v235 << 3));
                *(uint32_u *)&local_118[64] = 0x8343d3d;
                *(uint16_u *)&local_118[94] = 4;
                if ((uint8_t)sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_118))) != 0) {
                    v236 = (void *)a9;
                    *(uint8_t *)v236 = *(uint8_t *)v236 | 4;
                    v228 = (v228 & 0xffffffffffffff00) | 1;
                }
                v237 = v218->f0x6e_8;
                v238 = v218->f0x6f_8;
                v235 = v235 + 1;
                v229 = v237;
                v232 = v238;
            } while (v235 < v218->f0x3c_32 - (v237 + (uint32_t)v238));
        }
        ((struct class_146505740 *)((struct class_146505740 *)local_1b8))->ctor();
        for (;;) {
            if ((uint8_t)sub_144e682e0(((struct class_1463e2310 *)(*(uint64_u *)&local_118[176])), ((struct s_144e68240_1 *)(local_1b8))) == 0) break;
            v239 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)&local_1b8[56]));
            v240 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)&local_1b8[64]));
            sub_140d89ef0(v239, v240, local_118);
            if (*(uint64_u *)local_118 != 0) {
                *(uint32_u *)local_118 = 0x3fffff;
                *(uint128_u *)&local_118[20] = 0;
                *(uint128_u *)&local_118[8] = 0;
                *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_118[96] = 255;
                sub_140d89ef0(v239, v240, &local_118[48]);
                *(uint32_u *)&local_118[64] = *(uint32_u *)(*(uint64_u *)&local_118[176] + 32);
                sub_140d89ef0(v239, v240, local_1f8);
                *(uint32_u *)&local_118[68] = *(uint32_u *)local_1f8;
                *(uint16_u *)&local_118[94] = 2;
                if ((uint8_t)sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_118))) != 0) {
                    v241 = (void *)a9;
                    *(uint8_t *)v241 = *(uint8_t *)v241 | 4;
                    v228 = (v228 & 0xffffffffffffff00) | 1;
                }
                v239 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)&local_1b8[56]));
                v240 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)&local_1b8[64]));
            }
            sub_1409007b0(v239, v240, local_118);
            if (*(uint64_u *)local_118 != 0) {
                *(uint32_u *)local_118 = 0x3fffff;
                *(uint128_u *)&local_118[20] = 0;
                *(uint128_u *)&local_118[8] = 0;
                *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_118[96] = 255;
                sub_1409007b0(v239, v240, &local_118[48]);
                *(uint32_u *)&local_118[64] = *(uint32_u *)(*(uint64_u *)&local_118[176] + 32);
                sub_1409007b0(v239, v240, local_1f8);
                *(uint32_u *)&local_118[68] = *(uint32_u *)local_1f8;
                *(uint16_u *)&local_118[94] = 2;
                if ((uint8_t)sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_118))) != 0) {
                    v242 = (void *)a9;
                    *(uint8_t *)v242 = *(uint8_t *)v242 | 4;
                    v228 = (v228 & 0xffffffffffffff00) | 1;
                }
                v239 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)&local_1b8[56]));
                v240 = ((struct s_1405dfdc0_0 *)(*(ptr_u *)&local_1b8[64]));
            }
            sub_140d89f40(v239, v240, local_118);
            if (*(uint64_u *)local_118 == 0) continue;
            *(uint32_u *)local_118 = 0x3fffff;
            *(uint128_u *)&local_118[20] = 0;
            *(uint128_u *)&local_118[8] = 0;
            *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_118[96] = 255;
            sub_140d89f40(v239, v240, local_1f8);
            *(uint64_u *)&local_118[48] = *(uint64_u *)local_1f8;
            *(uint32_u *)&local_118[64] = *(uint32_u *)(*(uint64_u *)&local_118[176] + 32);
            sub_140d89f40(v239, v240, local_1f8);
            *(uint32_u *)&local_118[68] = *(uint32_u *)local_1f8;
            *(uint16_u *)&local_118[94] = 2;
            if ((uint8_t)sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_118))) != 0) {
                v243 = (void *)a9;
                *(uint8_t *)v243 = *(uint8_t *)v243 | 4;
                v228 = (v228 & 0xffffffffffffff00) | 1;
            }
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1f8))->ctor_108();
        for (;;) {
        continue_b271:
            if ((uint8_t)sub_144e682e0(((struct class_1463e2310 *)(*(uint64_u *)&local_118[176])), ((struct s_144e68240_1 *)(local_1f8))) == 0) break;
            sub_1432eadc0(((void *)(*(uint64_u *)&local_1f8[32])), local_118);
            if (*(uint64_u *)local_118 == 0) continue;
            sub_1432eadc0(((void *)(*(uint64_u *)&local_1f8[32])), local_140);
            v244 = *(uint64_u *)local_140;
            *(uint32_u *)local_14c = 0x3fffff;
            sub_1400bf810(v244, local_14c, 0);
            v245 = *(uint32_u *)local_14c;
            if ((~v245 & 0x3fffff) == 0) continue;
            v246 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_1f8[32]));
            *(uint128_u *)&local_118[20] = 0;
            *(uint128_u *)&local_118[8] = 0;
            *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_118[96] = 255;
            *(uint32_u *)local_118 = v245;
            *(uint32_u *)&local_118[64] = *(uint32_u *)(*(uint64_u *)&local_118[176] + 32);
            sub_140019da0(v246->f0x8_32, &local_118[68]);
            if ((uint8_t)sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_118))) != 0) {
                v247 = (void *)a9;
                *(uint8_t *)v247 = *(uint8_t *)v247 | 4;
                v228 = (v228 & 0xffffffffffffff00) | 1;
            }
            if (a10 != 0) continue;
            sub_1432eae10(((void *)(*(uint64_u *)&local_1f8[32])), &local_1c0);
            v248 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149a631e8));
            if (v248 == NULL) continue;
            v249 = local_1c0;
            if (v249 == 0) continue;
            v250 = v248->f0x20_8;
            *(uint64_u *)&local_118[144] = v228;
            if (v250 != 1 || v248->f0x21_8 == 1) {
                v251 = v248->f0x14_32;
                if (v251 == 0) continue;
                v252 = (void *)v248->f0x18_64;
                v253 = *(ptr_u *)&g_14ab83ec0;
                v254 = 0;
                for (;;) {
                    v255 = *(uint32_u *)(((char *)(v252)) + v254);
                    v256 = ((struct s_1404a22b0_33 *)(((char *)(v253)) + v255));
                    if (*(uint64_u *)((v255 != 0 ? (uint64_t)v256 : (uint64_t)v255) + 32) == v249) break;
                    v254 = v254 + 4;
                    if ((uint64_t)v251 << 2 == v254) {
                        v228 = *(uint64_u *)&local_118[144];
                        goto continue_b271;
                    }
                }
            } else {
                v257 = v248->f0x14_32 - 1;
                if (v257 < 0) continue;
                v258 = (void *)v248->f0x18_64;
                v259 = *(ptr_u *)&g_14ab83ec0;
                v260 = 0;
                v261 = (uint32_t)v257;
                for (;;) {
                    v262 = (uint32_t)(v260 + v261) >> 1;
                    v263 = *(uint32_u *)(((char *)(v258)) + ((uint64_t)v262 << 2));
                    v256 = ((struct s_1404a22b0_33 *)(((char *)(v259)) + v263));
                    v264 = *(uint64_u *)((v263 != 0 ? (uint64_t)v256 : (uint64_t)v263) + 32);
                    if (v264 == v249) break;
                    if (v264 > v249) {
                        v261 = v262 - 1;
                    } else {
                        v260 = v262 + 1;
                    }
                    v228 = *(uint64_u *)&local_118[144];
                    if ((int32_t)v260 > (int32_t)v261) goto continue_b271;
                }
            }
            if (v256 == NULL) {
                v228 = *(uint64_u *)&local_118[144];
            } else if (v256->f0x19_8 != 1) {
                v228 = *(uint64_u *)&local_118[144];
            } else {
                *(uint32_u *)local_1b8 = 0x3fffff;
                v265 = *(ptr_u *)&local_1f8[32];
                *(uint128_u *)&local_1b8[16] = 0;
                *(uint32_u *)&local_1b8[32] = 0;
                *(v256_u *)&local_1b8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b8[40] = v256(0, 0, 0, 0);
                v266 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_118[176]));
                *(uint32_u *)&local_1b8[96] = 255;
                *(uint32_u *)&local_1b8[64] = v266->f0x20_32;
                sub_1432eae30(v265, &local_1b8[68]);
                *(ptr_u *)&local_1b8[8] = v256;
                *(uint16_u *)&local_1b8[94] = 256;
                v267 = sub_1453788b0(((void *)(*(uint64_u *)&local_118[160])), ((struct s_1453788b0_1 *)(local_1b8)));
                v228 = *(uint64_u *)&local_118[144];
                if ((uint8_t)v267 != 0) {
                    v268 = (void *)a9;
                    *(uint8_t *)v268 = *(uint8_t *)v268 | 4;
                    v228 = (v228 & 0xffffffffffffff00) | 1;
                    continue;
                }
            }
        }
        v2 = (uint32_t)v228;
        sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_118[112])));
        v31 = (uint64_t)local_6a8 + (uint64_t)v217 * 144;
    }
L_b303:
    v269 = (uint64_t)local_6a8;
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)v269)) {
            *(uint8_t *)v269 = 128;
        }
        v270 = v269 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v270)) {
            *(uint8_t *)v270 = 128;
        }
        v271 = v269 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v271)) {
            *(uint8_t *)v271 = 128;
        }
        v272 = v269 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v272)) {
            *(uint8_t *)v272 = 128;
        }
        v273 = v269 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v273)) {
            *(uint8_t *)v273 = 128;
        }
        v274 = v269 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v274)) {
            *(uint8_t *)v274 = 128;
        }
        v275 = v269 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v275)) {
            *(uint8_t *)v275 = 128;
        }
        v276 = v269 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v276)) {
            *(uint8_t *)v276 = 128;
        }
        v277 = v269 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v277)) {
            *(uint8_t *)v277 = 128;
        }
        v278 = v269 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v278)) {
            *(uint8_t *)v278 = 128;
        }
        v279 = v269 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v279)) {
            *(uint8_t *)v279 = 128;
        }
        v280 = v269 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v280)) {
            *(uint8_t *)v280 = 128;
        }
        v281 = v269 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v281)) {
            *(uint8_t *)v281 = 128;
        }
        v282 = v269 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v282)) {
            *(uint8_t *)v282 = 128;
        }
        v283 = v269 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v283)) {
            *(uint8_t *)v283 = 128;
        }
        v284 = v269 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v284)) {
            *(uint8_t *)v284 = 128;
        }
        v269 = v269 + 144;
    } while (v269 != v31);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_1438150b0(struct s_1438150b0_0 *a1, struct s_1438150b0_1 *a2, struct s_1438150b0_2 *a3, uint64_t a4)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v3, v6, v8, v11, v12;
    void *v4, *v10;
    uint64_t v5, v9, v13;
    struct s_1438150b0_32 *v7;

    v1 = a1 == NULL;
    if ((((uint32_t)a4 == 0) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a3->f0xc_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = a2->f0x20_32;
    v4 = (void *)a3->f0x10_64;
    v5 = 0;
    v6 = 0xffffffff;
    do {
        v7 = ((struct s_140438b20_0 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
        if (v7 == NULL || v7->f0x80_32 != v3 || v7->f0x84_32 != (uint32_t)a4) goto continue_b8;
        if (v6 != -1) {
            return v2;
        }
        v6 = v5;
    continue_b8:
        v5 = v5 + 1;
    } while (v2 != v5);
    if (v6 == -1) {
        return v2;
    }
    v8 = a1->f0x2bc_32;
    if (v8 != a1->f0x2b8_32) {
        v9 = v8;
        v10 = (void *)a1->f0x2c0_64;
    } else {
        v11 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v10 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
        v12 = a1->f0x2bc_32;
        if (v12 != 0) {
            memcpy(v10, ((void *)(a1->f0x2c0_64)), (uint64_t)v12 << 2);
        }
        v13 = a1->f0x2c0_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x2c0_64 = (uint64_t)v10;
        a1->f0x2b8_32 = v11;
        v9 = a1->f0x2bc_32;
        a4 = (uint32_t)a4;
    }
    a1->f0x2bc_32 = v9 + 1;
    *(uint32_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 2)) = a4;
    return (uint64_t)v10;
}
