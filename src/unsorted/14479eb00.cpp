#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14479eb00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005970.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140013e80.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003a110.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e7f0.h"
#include "unsorted/14006e940.h"
#include "unsorted/140077e40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0220.h"
#include "unsorted/140104a00.h"
#include "unsorted/14013b010.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401bcbd0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1401f7500.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140308b50.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/1404184a0.h"
#include "unsorted/140421850.h"
#include "unsorted/14042cc10.h"
#include "unsorted/140441520.h"
#include "unsorted/1404b6840.h"
#include "unsorted/1404c0030.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/14053f600.h"
#include "unsorted/14053f620.h"
#include "unsorted/14053f650.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/140638420.h"
#include "unsorted/140638440.h"
#include "unsorted/1406894d0.h"
#include "unsorted/140691000.h"
#include "unsorted/140691060.h"
#include "unsorted/140691190.h"
#include "unsorted/140767660.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/140dbb4f0.h"
#include "unsorted/140dd72b0.h"
#include "unsorted/140dd7330.h"
#include "unsorted/140e9e6b0.h"
#include "unsorted/14113bc70.h"
#include "unsorted/141160b20.h"
#include "unsorted/1411ffb00.h"
#include "unsorted/1412cc0e0.h"
#include "unsorted/1412cc170.h"
#include "unsorted/14131de70.h"
#include "unsorted/1414498a0.h"
#include "unsorted/141706d20.h"
#include "unsorted/14178f710.h"
#include "unsorted/1418cd720.h"
#include "unsorted/141b5d690.h"
#include "unsorted/141d54d40.h"
#include "unsorted/141d54d50.h"
#include "unsorted/141fc6d50.h"
#include "unsorted/1421143b0.h"
#include "unsorted/142114af0.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/1424f7660.h"
#include "unsorted/142b78a20.h"
#include "unsorted/142b7bcf0.h"
#include "unsorted/142b87540.h"
#include "unsorted/142b89540.h"
#include "unsorted/1430119e0.h"
#include "unsorted/1432eb530.h"
#include "unsorted/1432eb560.h"
#include "unsorted/143be2d60.h"
#include "unsorted/143d2e530.h"
#include "unsorted/144795490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e681a0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144fb42c0.h"
#include "unsorted/144fe33d0.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/14502f1a0.h"
#include "unsorted/14502f880.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145104ea0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1452c83d0.h"
#include "unsorted/1452c83e0.h"
#include "unsorted/1452c8460.h"
#include "unsorted/1452c84d0.h"
#include "unsorted/1452f6e20.h"
#include "unsorted/1452f70d0.h"
#include "unsorted/145318110.h"
#include "unsorted/1454ba180.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145883d30.h"
#include "unsorted/145a3ebb0.h"
#include "unsorted/145aae490.h"
#include "unsorted/145cef940.h"

void sub_14479eb00(struct s_14479eb00_0 *a1, struct s_14479eb00_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3;

    a2->f0x4_32 = 0;
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint64_t)v1 << 3;
    if (a2->f0x0_32 < v1) {
        v4 = (void *)a2->f0x8_64;
        v5 = ((char *)((void *)a2)) + 16;
        if (((v4 == NULL) | (v5 == v4)) == 0) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = 64;
        if (v1 < 65) {
            a2->f0x0_32 = v1;
            v6 = v5;
        } else {
            v6 = (void *)sub_144d9c140(8, v3);
            a2->f0x8_64 = (uint64_t)v6;
            if (v6 == NULL) {
                a2->f0x8_64 = (uint64_t)v5;
                v6 = v5;
            }
            a2->f0x0_32 = v1;
        }
    } else {
        v6 = (void *)a2->f0x8_64;
    }
    memcpy(v6, v2, v3);
    a2->f0x4_32 = v1;
    return;
}

void class_146336e40__vf5(uint64_t a1, struct s_14479eba0_1 *a2, uint64_t a3, struct s_14479eba0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v7, v8, v9, v13, v14, v15, v19, v35, v37, v38, v39, v42, v43, v44, v47, v48,
        v49, v52, v53, v54, v56, v57, v59, v60, v62, v63, v65, v66, v68, v69, v71, v72, v74, v75, v77,
        v78, v80, v83, v84, v85, v88, v90, v91, v92, v94, v95, v96, v98, v99, v100, v101, v102, v103,
        v104, v107, v108, v109, v111, v116, v117, v120, v121, v122, v130, v131, v132, v133, v135, v136,
        v137, v138, v140, v142, v143, v144, v157, v158, v159, v161, v162, v163, v176, v177, v178, v192,
        v196, v197, v198, v202, v203, v204, v205, v210, v215, v216, v217, v218, v221, v222, v223, v225,
        v232, v233, v235, v236, v237, v239, v243, v244, v245, v247, v248, v249, v250, v258, v259, v263,
        v264, v267, v268, v269, v270;
    void *v4, *v23, *v24, *v113, *v114, *v118, *v208, *v229, *v230, *v255, *v256, *v261, *v272;
    struct s_14479eba0_32 *v5, *v6, *v16, *v40, *v45, *v50, *v55, *v61, *v67, *v73, *v79, *v86, *v93,
        *v97, *v105, *v110, *v134, *v139, *v145, *v160, *v164, *v179, *v199, *v206, *v219, *v224, *v238,
        *v246, *v251, *v271;
    struct s_14479eba0_33 *v10, *v123, *v226;
    uint32_t v11, v18, v21, v22, v25, v27, v28, v29, v64, v70, v106, v112, v141, v191, v228, v252, v253,
        v254, v260;
    struct s_14479eba0_34 *v12;
    uint8_t v17, v31, v58, v76, v87, v89, v194, v195;
    struct s_14479eba0_37 *v20;
    struct s_14479eba0_38 *v26;
    struct s_14479eba0_39 *v30;
    struct s_14502f240_0 *v32;
    float v33, v36, v41, v46, v51, v82, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v180, v181, v182, v183, v184,
        v185, v186, v187, v188, v189, v190, v200, v207, v220, v227, v240, v265;
    struct s_14479eba0_41 *v34;
    bool v81;
    uint128_t v115, v119, v124, v125, v126, v127, v128, v129, v211, v212, v213, v231, v241, v242, v257,
        v262;
    struct s_14479eba0_51 *v193;
    struct s_14479eba0_52 *v201;
    struct s_14479eba0_54 *v209;
    struct s_14479eba0_56 *v214;
    struct s_1454ba180_0 *v234;
    struct s_14479eba0_47 *v266;
    uint8_t local_24a;
    uint8_t local_249;
    uint8_t local_248[4];
    uint8_t local_244[4];
    uint64_t local_240;
    uint8_t local_238[80];
    uint8_t local_1e8[32];
    uint128_t local_1c8;
    uint8_t local_1b8[48];
    uint8_t local_178[24];
    uint8_t local_158[24];
    uint8_t local_138[24];
    uint8_t local_118[24];
    uint8_t local_f8[32];

    v1 = a4->f0x0_64;
    v2 = a4->f0x8_64;
    v3 = a4->f0x28_64;
    v4 = (void *)a5;
    v5 = (struct s_14479eba0_32 *)a4->f0x20_64;
    *(uint128_t *)local_238 = 0;
    *(uint32_u *)&local_238[16] = 0;
    *(uint128_u *)&local_238[24] = 0;
    *(uint64_u *)&local_238[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v1, v5, ((void *)(v3)), v2);
    if (*(uint8_t *)sub_14502f880(&g_149e48a10, ((struct s_140252dd0_1 *)(local_238))) != 0) {
        *(uint32_u *)v4 = 0;
        return;
    }
    v6 = (struct s_14479eba0_32 *)a4->f0x20_64;
    if ((v6->f0x10_32 >> 11) & 1) {
        *(uint32_u *)v4 = 0;
        return;
    }
    v7 = a4->f0x0_64;
    v8 = a4->f0x8_64;
    v9 = a4->f0x28_64;
    *(uint128_t *)local_238 = 0;
    *(uint32_u *)&local_238[16] = 0;
    *(uint128_u *)&local_238[24] = 0;
    *(uint64_u *)&local_238[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v7, v6, ((void *)(v9)), v8);
    if (*(uint8_t *)sub_14502f880(&g_149e48778, ((struct s_140252dd0_1 *)(local_238))) != 1) {
        return;
    }
    v10 = (struct s_14479eba0_33 *)a4->f0x18_64;
    if (v10->f0x30_8 != 2) {
        return;
    }
    v11 = a2->f0x180c_32;
    if (v11 - 7 < 3 || v11 == 4) {
        if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0 && (a2->f0x15ea_8 & 1) != 0) {
            v12 = (struct s_14479eba0_34 *)sub_1411ffe60(a2->f0x1328_32);
            if (v12 != NULL) {
                if ((*(uint8_t *)(v12->f0x10_64 + 853) & 0x40) != 0) {
                    *(uint32_u *)v4 = 0;
                    return;
                }
            }
        }
        v13 = a4->f0x0_64;
        v14 = a4->f0x8_64;
        v15 = a4->f0x28_64;
        v16 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint128_t *)local_238 = 0;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v13, v16, ((void *)(v15)), v14);
        v17 = *(uint8_t *)sub_14502f880(&g_149e48b18, ((struct s_140252dd0_1 *)(local_238)));
        if (((v11 == 9) | (v17 ^ 1)) == 0) {
            *(uint32_u *)v4 = 0;
            return;
        }
        v18 = a2->f0x17fc_32;
        v19 = (uint64_t)v18 & 0x1ffff;
        if (v19 != 0x1ffff) {
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
            if (v20 != NULL) {
                v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                if (((v21 >> 17) & 0x3ff) == v18 >> 22 && (v22 = v20->f0x30_32, (v21 & v22) == v22)) {
                    v23 = (void *)v20->f0x0_64;
                    if (v23 != NULL && *(uint8_t *)(((char *)(v23)) + (uint32_t)v19 * v20->f0x8_32 + 48) == 2) {
                        v24 = (void *)(a4->f0x20_64 + 2168);
                        sub_140004b40(((struct s_140004b40_0 *)(v24)));
                        v25 = a2->f0x17fc_32;
                        v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                        v27 = v25 & 0x1ffff;
                        v28 = v26->f0x30_32;
                        v29 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                        v30 = (struct s_14479eba0_39 *)sub_144db7b80(*(uint32_u *)(((((v25 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0 ? v27 * v26->f0x8_32 + v26->f0x0_64 : 0) + 156));
                        if (v30 != NULL && v11 == 9) {
                            v31 = v30->f0x10_32;
                            v32 = (struct s_14502f240_0 *)sub_140252c30(((struct s_140013e80_0 *)(v30)), 0xd95d39a4);
                            if (v32 != NULL) {
                                if ((((uint8_t)sub_14502f240(v32) ^ 1) | ((v31 & 1) == 0)) == 0) {
                                    v33 = *(float_u *)(((char *)(sub_145105480(a4))) + 16);
                                    v34 = (struct s_14479eba0_41 *)sub_145105480(a4);
                                    v35 = v34->f0x8_64;
                                    if (v35 == 0) {
                                        v35 = *(uint64_u *)(v34->f0x0_64 + 16) + 8;
                                    }
                                    v36 = f32_fma(*(float_u *)v35, 0.65f, -v33);
                                    if (v36 > 0.0f) {
                                        *(float_u *)v4 = v36;
                                    }
                                }
                            }
                        }
                        sub_144d9dab0(((struct s_140004b40_0 *)(v24)));
                    }
                }
            }
        }
        v37 = a4->f0x0_64;
        v38 = a4->f0x8_64;
        v39 = a4->f0x28_64;
        v40 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v37, v40, ((void *)(v39)), v38);
        v41 = *(float_u *)sub_144fb42c0(&g_149e48a48, ((struct s_140252dd0_1 *)(local_238)));
        v42 = a4->f0x0_64;
        v43 = a4->f0x8_64;
        v44 = a4->f0x28_64;
        v45 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v42, v45, ((void *)(v44)), v43);
        v46 = *(float_u *)sub_144fb42c0(&g_149e48a80, ((struct s_140252dd0_1 *)(local_238)));
        v47 = a4->f0x0_64;
        v48 = a4->f0x8_64;
        v49 = a4->f0x28_64;
        v50 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v47, v50, ((void *)(v49)), v48);
        v51 = *(float_u *)sub_144fb42c0(&g_149e48a88, ((struct s_140252dd0_1 *)(local_238)));
        v52 = a4->f0x0_64;
        v53 = a4->f0x8_64;
        v54 = a4->f0x28_64;
        v55 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v52, v55, ((void *)(v54)), v53);
        v56 = ((uint64_t)(sub_14502f880(&g_149e48ae8, ((struct s_140252dd0_1 *)(local_238)))));
        v57 = a4->f0x8_64;
        v58 = *(uint8_t *)v56;
        v59 = a4->f0x0_64;
        v60 = a4->f0x28_64;
        v61 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        local_249 = v58;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v59, v61, ((void *)(v60)), v57);
        v62 = ((uint64_t)(sub_14502f880(&g_149e48af0, ((struct s_140252dd0_1 *)(local_238)))));
        v63 = a4->f0x8_64;
        v64 = (v62 & 0xffffffffffffff00) | *(uint8_t *)v62;
        v65 = a4->f0x0_64;
        v66 = a4->f0x28_64;
        v67 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        *(uint32_u *)local_244 = v64;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v65, v67, ((void *)(v66)), v63);
        v68 = ((uint64_t)(sub_14502f880(&g_149e48af8, ((struct s_140252dd0_1 *)(local_238)))));
        v69 = a4->f0x8_64;
        v70 = (v68 & 0xffffffffffffff00) | *(uint8_t *)v68;
        v71 = a4->f0x0_64;
        v72 = a4->f0x28_64;
        v73 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        *(uint32_u *)local_248 = v70;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v71, v73, ((void *)(v72)), v69);
        v74 = ((uint64_t)(sub_14502f880(&g_149e483a8, ((struct s_140252dd0_1 *)(local_238)))));
        v75 = a4->f0x8_64;
        v76 = *(uint8_t *)v74;
        v77 = a4->f0x0_64;
        v78 = a4->f0x28_64;
        v79 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        local_24a = v76;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v77, v79, ((void *)(v78)), v75);
        v80 = ((uint64_t)(sub_144fb42c0(&g_149e48aa0, ((struct s_140252dd0_1 *)(local_238)))));
        if (v11 <= 8) {
            if (((uint32_t)400 >> (v11 & 0x1f)) & 1) goto L_b20;
        }
        v81 = v17 == 0;
        *(uint32_u *)local_248 = v81 ? 0 : (uint32_t)(uint8_t)*(uint32_u *)local_248;
        *(uint32_u *)local_244 = v81 ? 0 : (uint32_t)(uint8_t)*(uint32_u *)local_244;
    L_b20:
        v82 = *(float_u *)v80;
        local_240 = v11;
        *(ptr_u *)&local_238[72] = v10;
        if (v11 != 7) {
            if (v11 == 8) {
                v83 = a4->f0x0_64;
                v84 = a4->f0x8_64;
                v85 = a4->f0x28_64;
                v86 = (struct s_14479eba0_32 *)a4->f0x20_64;
                *(uint128_t *)local_238 = 0;
                *(uint32_u *)&local_238[16] = 0;
                *(uint128_u *)&local_238[24] = 0;
                *(uint64_u *)&local_238[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v83, v86, ((void *)(v85)), v84);
                if (*(uint8_t *)sub_14502f880(&g_149e48a30, ((struct s_140252dd0_1 *)(local_238))) == 0) {
                    *(float_u *)v4 = *(float_u *)v4 * 0.1f;
                }
            }
        } else {
            v87 = a2->f0x15f0_8;
            *(uint32_u *)local_248 = (*(uint32_u *)(a4->f0x20_64 + 16) >> 13) & 1 ? (uint32_t)(uint8_t)*(uint32_u *)local_248 : 0;
            if ((uint8_t)sub_1452c83d0(v87) != 0 && (a2->f0x15ea_8 & 2) != 0 && a2->f0x1355_8 == 1) {
                if ((uint8_t)sub_142b89540(v10) != 0) {
                    if (800.0f > *(float_u *)(((char *)(sub_145105480(a4))) + 16)) {
                        *(float_u *)v4 = *(float_u *)v4 * 0.015f;
                    }
                }
            }
            v88 = sub_1452c83d0(a2->f0x15f0_8);
            if ((uint8_t)v88 != 0 && (a2->f0x15ea_8 & 2) != 0) {
                v89 = a2->f0x134c_8;
                *(uint32_u *)local_244 = (v88 & 0xffffffffffffff00) | v89;
                if (v89 == 0) {
                    v90 = a4->f0x0_64;
                    v91 = a4->f0x8_64;
                    v92 = a4->f0x28_64;
                    v93 = (struct s_14479eba0_32 *)a4->f0x20_64;
                    *(uint128_t *)local_238 = 0;
                    *(uint32_u *)&local_238[16] = 0;
                    *(uint128_u *)&local_238[24] = 0;
                    *(uint64_u *)&local_238[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v90, v93, ((void *)(v92)), v91);
                    if (*(uint8_t *)sub_14502f880(&g_149e48a58, ((struct s_140252dd0_1 *)(local_238))) == 0) {
                        v94 = a4->f0x0_64;
                        v95 = a4->f0x8_64;
                        v96 = a4->f0x28_64;
                        v97 = (struct s_14479eba0_32 *)a4->f0x20_64;
                        *(uint128_t *)local_1b8 = 0;
                        *(uint32_u *)&local_1b8[16] = 0;
                        *(uint128_u *)&local_1b8[24] = 0;
                        *(uint64_u *)&local_1b8[40] = 0;
                        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v94, v97, ((void *)(v96)), v95);
                        if (*(uint8_t *)sub_14502f880(&g_149e48a68, ((struct s_140252dd0_1 *)(local_1b8))) == 0) {
                            v98 = *(uint64_u *)&g_146df5b88;
                            v99 = (uint64_t)(uint32_t)v98 * 0x5cdcfaa7 + (v98 >> 32);
                            *(uint64_u *)&g_146df5b88 = v99;
                            if (a2->f0x1350_f32 > (float)(int32_t)((uint32_t)v99 & 0x7fff) * 3.051851e-5f) {
                                *(uint8_t *)local_238 = 1;
                                sub_1412cc170(&g_149e48a60, a4, local_238);
                            }
                            *(uint8_t *)local_238 = 1;
                            sub_1412cc170(&g_149e48a68, a4, local_238);
                        }
                    }
                }
            }
        }
        v100 = sub_1452c83d0(a2->f0x15f0_8);
        v101 = (uint8_t)v100 == 0 ? 0 : ((a2->f0x15ea_8 & 4) == 0 ? 0 : (uint64_t)a2 + 4960);
        sub_14053f600(((struct s_140013e80_0 *)(a4->f0x20_64)), ((struct class_146334668 *)(local_1b8)));
        v102 = a4->f0x0_64;
        v103 = a4->f0x8_64;
        v104 = a4->f0x28_64;
        v105 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v102, v105, ((void *)(v104)), v103);
        v106 = *(uint32_u *)sub_140252dd0(&g_149e482a8, ((struct s_140252dd0_1 *)(local_238)));
        sub_14018fb70(((struct s_14018fb70_0 *)(local_1b8)), ((struct class_146334660 *)(local_1e8)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a4))), v106);
        v107 = a4->f0x0_64;
        v108 = a4->f0x8_64;
        v109 = a4->f0x28_64;
        v110 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v107, v110, ((void *)(v109)), v108);
        v111 = ((uint64_t)(sub_14502f880(&g_149e48a58, ((struct s_140252dd0_1 *)(local_238)))));
        if (v101 != 0 && *(uint8_t *)v111 != 0) {
            sub_1404c0e20(((struct s_14003d350_38 *)(local_238)));
            if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0) {
                if (a2->f0x15e9_8 == 2) {
                    ((struct class_146334660 *)((struct class_146334660 *)local_118))->ctor_3(((struct s_1404184a0_37 *)(local_1e8)));
                    v112 = a2->f0x44_32;
                    v113 = ((char *)((void *)a2)) + 72;
                    if (v112 == 0) {
                        v114 = v113;
                    } else {
                        v115 = *(uint128_u *)&local_118[8];
                        v116 = (uint64_t)v112 << 5;
                        v114 = v113;
                        v117 = v116;
                        for (;;) {
                            if (v115 == *(uint128_u *)(((char *)(v114)) + 8)) break;
                            if (v117 == 32) {
                                v114 = ((char *)((void *)a2)) + v116 + 72;
                                break;
                            }
                            v114 = ((char *)(v114)) + 32;
                            v117 = v117 - 32;
                        }
                    }
                    if ((uint64_t)v114 != (uint64_t)v113 + ((uint64_t)a2->f0x44_32 << 5)) {
                        if ((uint8_t)sub_1404c0ed0(((struct s_1404184a0_37 *)(local_1e8)), ((struct s_14003d350_38 *)(local_238))) != 0) {
                            v118 = (void *)(v101 + 20);
                            if (*(uint32_u *)v118 != 0) {
                                v119 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v120 = 32;
                                v121 = 0;
                                for (;;) {
                                    v122 = *(uint64_u *)(v101 + 32) + v120;
                                    v123 = (struct s_14479eba0_33 *)a4->f0x18_64;
                                    v124 = *(uint128_t *)(((char *)((void *)v123)) + 112);
                                    v125 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)v122, *(uint128_u *)(v122 - 16)));
                                    v126 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v124, v124, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v127 = (uint32_t)v125;
                                    v128 = v_fmuladd32x4(v_shuffle32x4(v125, v125, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v123)) + 96), v_fmuladd32x4(v_shuffle32x4(v125, v125, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v123)) + 80), v_fmuladd32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v123)) + 64), v_fmuladd32x4(v_shuffle64x2(v126, v126, 1, 3), 0x4200000042000000, v124))));
                                    v129 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v119), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v119, v119), v128));
                                    v130 = v_truncsats32to16x4(v_ftosi_rtz32x4(v129));
                                    sub_14053fbe0(((struct s_1404184a0_37 *)(local_1e8)), local_1b8);
                                    local_1c8 = v_shuffle32x4(v_shuffle32x4(v128, v_fmuladd32x4(v129, u128(0xc2000000c2000000, 0xc2000000c2000000), v128), 4, 5, 2, 3), ((uint128_t)v130 << 64) | v130, 0, 1, 2, 4);
                                    if ((uint8_t)sub_141161240(((struct s_140071ee0_34 *)(local_238)), &local_1c8, local_1b8) != 0) break;
                                    v121 = v121 + 1;
                                    if (v121 >= *(uint32_u *)v118) goto L_b69;
                                    v120 = v120 + 48;
                                }
                                v131 = a4->f0x0_64;
                                v132 = a4->f0x8_64;
                                v133 = a4->f0x28_64;
                                v134 = (struct s_14479eba0_32 *)a4->f0x20_64;
                                *(uint128_t *)local_1b8 = 0;
                                *(uint32_u *)&local_1b8[16] = 0;
                                *(uint128_u *)&local_1b8[24] = 0;
                                *(uint64_u *)&local_1b8[40] = 0;
                                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v131, v134, ((void *)(v133)), v132);
                                v135 = ((uint64_t)(sub_144fb42c0(&g_149e48a70, ((struct s_140252dd0_1 *)(local_1b8)))));
                                *(float_u *)v4 = f32_max_x86((v51 - v46) * *(float_u *)&g_14abbef4c / *(float_u *)v135, *(float_u *)v4);
                            }
                        }
                    }
                }
            }
        }
    L_b69:
        if (local_249 == 0) {
            v136 = a4->f0x0_64;
            v137 = a4->f0x8_64;
            v138 = a4->f0x28_64;
            v139 = (struct s_14479eba0_32 *)a4->f0x20_64;
            *(uint128_t *)local_238 = 0;
            *(uint32_u *)&local_238[16] = 0;
            *(uint128_u *)&local_238[24] = 0;
            *(uint64_u *)&local_238[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v136, v139, ((void *)(v138)), v137);
            v140 = ((uint64_t)(sub_14502f880(&g_149e48a30, ((struct s_140252dd0_1 *)(local_238)))));
            v141 = local_240;
            if (*(uint8_t *)v140 == 0) {
                v142 = a4->f0x0_64;
                v143 = a4->f0x8_64;
                v144 = a4->f0x28_64;
                v145 = (struct s_14479eba0_32 *)a4->f0x20_64;
                *(uint128_t *)local_238 = 0;
                *(uint32_u *)&local_238[16] = 0;
                *(uint128_u *)&local_238[24] = 0;
                *(uint64_u *)&local_238[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v142, v145, ((void *)(v144)), v143);
                v146 = *(float_u *)sub_144fb42c0(&g_149e48b00, ((struct s_140252dd0_1 *)(local_238)));
                v147 = v41 - v146;
                v148 = *(float_u *)(((char *)(sub_145105480(a4))) + 16);
                v149 = *(float_u *)v4;
                v150 = v149 + v148;
                if (v150 >= v147) {
                    v151 = v41 + -1.0f;
                    v152 = v146 + -1.0f;
                    if (v152 >= 1e-6f) {
                        v153 = (v150 - v147) / v152;
                        v154 = as_f32((uint32_t)~(int32_t)-(int32_t)(v153 < 0.0f) & as_u32(f32_min_x86(1.0f, v153)));
                    } else {
                        v154 = as_f32((uint32_t)-(int32_t)(v151 <= v150) & 0x3f800000);
                    }
                    v155 = v151 - v148;
                    if (v151 >= v150) {
                        v156 = f32_min_x86(f32_fma(-f32_max_x86(0.0f, v154), v149, v149), v155);
                    } else {
                        v156 = f32_max_x86(v155, 0.0f);
                    }
                    *(float_u *)v4 = v156;
                }
            }
        } else {
            v141 = local_240;
        }
        if (*(uint8_t *)local_244 == 0) {
            v157 = a4->f0x0_64;
            v158 = a4->f0x8_64;
            v159 = a4->f0x28_64;
            v160 = (struct s_14479eba0_32 *)a4->f0x20_64;
            *(uint128_t *)local_238 = 0;
            *(uint32_u *)&local_238[16] = 0;
            *(uint128_u *)&local_238[24] = 0;
            *(uint64_u *)&local_238[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v157, v160, ((void *)(v159)), v158);
            if (*(uint8_t *)sub_14502f880(&g_149e48a58, ((struct s_140252dd0_1 *)(local_238))) == 0) {
                v161 = a4->f0x0_64;
                v162 = a4->f0x8_64;
                v163 = a4->f0x28_64;
                v164 = (struct s_14479eba0_32 *)a4->f0x20_64;
                *(uint128_t *)local_238 = 0;
                *(uint32_u *)&local_238[16] = 0;
                *(uint128_u *)&local_238[24] = 0;
                *(uint64_u *)&local_238[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v161, v164, ((void *)(v163)), v162);
                v165 = *(float_u *)sub_144fb42c0(&g_149e48b08, ((struct s_140252dd0_1 *)(local_238)));
                v166 = v46 - v165;
                v167 = *(float_u *)(((char *)(sub_145105480(a4))) + 16);
                v168 = *(float_u *)v4;
                v169 = v168 + v167;
                if (v169 >= v166) {
                    v170 = v46 + -1.0f;
                    v171 = v165 + -1.0f;
                    if (v171 >= 1e-6f) {
                        v172 = (v169 - v166) / v171;
                        v173 = as_f32((uint32_t)~(int32_t)-(int32_t)(v172 < 0.0f) & as_u32(f32_min_x86(1.0f, v172)));
                    } else {
                        v173 = as_f32((uint32_t)-(int32_t)(v170 <= v169) & 0x3f800000);
                    }
                    v174 = v170 - v167;
                    if (v170 >= v169) {
                        v175 = f32_min_x86(f32_fma(-f32_max_x86(0.0f, v173), v168, v168), v174);
                    } else {
                        v175 = f32_max_x86(v174, 0.0f);
                    }
                    *(float_u *)v4 = v175;
                }
            }
        }
        if (*(uint8_t *)local_248 == 0) {
            if (v51 > 0.0f) {
                v176 = a4->f0x0_64;
                v177 = a4->f0x8_64;
                v178 = a4->f0x28_64;
                v179 = (struct s_14479eba0_32 *)a4->f0x20_64;
                *(uint128_t *)local_238 = 0;
                *(uint32_u *)&local_238[16] = 0;
                *(uint128_u *)&local_238[24] = 0;
                *(uint64_u *)&local_238[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v176, v179, ((void *)(v178)), v177);
                v180 = *(float_u *)sub_144fb42c0(&g_149e48b10, ((struct s_140252dd0_1 *)(local_238)));
                v181 = v51 - v180;
                v182 = *(float_u *)(((char *)(sub_145105480(a4))) + 16);
                v183 = *(float_u *)v4;
                v184 = v183 + v182;
                if (v184 >= v181) {
                    v185 = v51 + -1.0f;
                    v186 = v180 + -1.0f;
                    if (v186 >= 1e-6f) {
                        v187 = (v184 - v181) / v186;
                        v188 = as_f32((uint32_t)~(int32_t)-(int32_t)(v187 < 0.0f) & as_u32(f32_min_x86(1.0f, v187)));
                    } else {
                        v188 = as_f32((uint32_t)-(int32_t)(v185 <= v184) & 0x3f800000);
                    }
                    v189 = v185 - v182;
                    if (v185 >= v184) {
                        v190 = f32_min_x86(f32_fma(-f32_max_x86(0.0f, v188), v183, v183), v189);
                    } else {
                        v190 = f32_max_x86(v189, 0.0f);
                    }
                    *(float_u *)v4 = v190;
                }
            }
        }
        if (v141 == 9) {
            if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0) {
                if ((a2->f0x15ea_8 & 8) != 0) {
                    v191 = a2->f0x15a0_32;
                    v192 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v191 << 4);
                    if (*(uint16_u *)(v192 + 8) == (uint16_t)(v191 >> 16)) {
                        v193 = ((struct s_14002cd70_0 *)(*(ptr_u *)v192));
                        if (v193 != NULL) {
                            v194 = v193->f0x155_8;
                            v195 = (v194 == 15) | ((v194 & 0xfe) == 6);
                            if (local_24a != 0) {
                                v196 = a4->f0x0_64;
                                v197 = a4->f0x8_64;
                                v198 = a4->f0x28_64;
                                v199 = (struct s_14479eba0_32 *)a4->f0x20_64;
                                *(uint128_t *)local_238 = 0;
                                *(uint32_u *)&local_238[16] = 0;
                                *(uint128_u *)&local_238[24] = 0;
                                *(uint64_u *)&local_238[40] = 0;
                                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v196, v199, ((void *)(v198)), v197);
                                v200 = *(float_u *)sub_144fb42c0(&g_149e48a90, ((struct s_140252dd0_1 *)(local_238)));
                                if (((v195 ^ 1) | !(v200 > 0.0f)) == 0) {
                                    if (a2->f0x15a8_f32 > v200 && -0.3f > a2->f0x1588_f32) {
                                        v201 = (struct s_14479eba0_52 *)sub_145105480(a4);
                                        v202 = v201->f0x8_64;
                                        if (v202 == 0) {
                                            v202 = *(uint64_u *)(v201->f0x0_64 + 16) + 8;
                                        }
                                        *(float_u *)v4 = f32_max_x86(*(float_u *)v202, *(float_u *)v4);
                                    }
                                }
                            }
                            v203 = a4->f0x0_64;
                            v204 = a4->f0x8_64;
                            v205 = a4->f0x28_64;
                            v206 = (struct s_14479eba0_32 *)a4->f0x20_64;
                            *(uint128_t *)local_238 = 0;
                            *(uint32_u *)&local_238[16] = 0;
                            *(uint128_u *)&local_238[24] = 0;
                            *(uint64_u *)&local_238[40] = 0;
                            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v203, v206, ((void *)(v205)), v204);
                            v207 = *(float_u *)sub_144fb42c0(&g_149e48a98, ((struct s_140252dd0_1 *)(local_238)));
                            if (!(v207 > 0.0f)) {
                                v141 = local_240;
                            } else {
                                if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) == 0 || (a2->f0x15ea_8 & 8) == 0) {
                                    v208 = NULL;
                                } else {
                                    v208 = ((char *)((void *)a2)) + 5488;
                                }
                                v209 = (struct s_14479eba0_54 *)v193->f0x48_64;
                                if (((v209 == NULL) | ((v193->f0x154_8 & 1) == 0)) != 0 || v209->f0x30_8 != 4) {
                                    v210 = 0;
                                } else {
                                    v211 = *(uint128_u *)&g_14ab440c8;
                                    *(uint64_u *)&local_238[16] = *(uint64_u *)&g_14ab440d8;
                                    *(uint128_t *)local_238 = v211;
                                    v210 = sub_140441670(v193, 0xffffffff00000000, ((struct s_140004330_32 *)(local_238)));
                                }
                                v141 = local_240;
                                if ((v195 | (uint8_t)v210) == 1) {
                                    v212 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)(v208)) + 32), *(uint128_u *)(((char *)(v208)) + 16)), 0, 0, 1, 2, 7);
                                    v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7))) > v207) {
                                        v214 = (struct s_14479eba0_56 *)sub_145105480(a4);
                                        v215 = v214->f0x8_64;
                                        if (v215 == 0) {
                                            v215 = *(uint64_u *)(v214->f0x0_64 + 16) + 8;
                                        }
                                        v141 = local_240;
                                        *(float_u *)v4 = f32_max_x86(*(float_u *)v215, *(float_u *)v4);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v216 = a4->f0x0_64;
        v217 = a4->f0x8_64;
        v218 = a4->f0x28_64;
        v219 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v216, v219, ((void *)(v218)), v217);
        v220 = *(float_u *)sub_144fb42c0(&g_149e48b20, ((struct s_140252dd0_1 *)(local_238)));
        v221 = a4->f0x0_64;
        v222 = a4->f0x8_64;
        v223 = a4->f0x28_64;
        v224 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v221, v224, ((void *)(v223)), v222);
        v225 = ((uint64_t)(sub_144fb42c0(&g_149e48b28, ((struct s_140252dd0_1 *)(local_238)))));
        if (v141 == 9) {
            v226 = (struct s_14479eba0_33 *)a4->f0x18_64;
            if (v226 != NULL && v226->f0x30_8 == 2) {
                v227 = *(float_u *)v225;
                if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0 && a2->f0x15e9_8 == 2) {
                    ((struct class_146334660 *)((struct class_146334660 *)local_138))->ctor_3(((struct s_1404184a0_37 *)(local_1e8)));
                    v228 = a2->f0x44_32;
                    v229 = ((char *)((void *)a2)) + 72;
                    if (v228 == 0) {
                        v230 = v229;
                    } else {
                        v231 = *(uint128_u *)&local_138[8];
                        v232 = (uint64_t)v228 << 5;
                        v230 = v229;
                        v233 = v232;
                        for (;;) {
                            if (v231 == *(uint128_u *)(((char *)(v230)) + 8)) break;
                            if (v233 == 32) {
                                v230 = ((char *)((void *)a2)) + v232 + 72;
                                break;
                            }
                            v230 = ((char *)(v230)) + 32;
                            v233 = v233 - 32;
                        }
                    }
                    if ((uint64_t)v230 == (uint64_t)v229 + ((uint64_t)a2->f0x44_32 << 5)) {
                        v234 = (struct s_1454ba180_0 *)sub_14515d910(*(uint32_u *)(*(uint64_u *)&local_238[72] + 156));
                        if (v234 != NULL) {
                            if ((uint8_t)sub_1454ba180(v234) != 0) {
                                v235 = a4->f0x0_64;
                                v236 = a4->f0x8_64;
                                v237 = a4->f0x28_64;
                                v238 = (struct s_14479eba0_32 *)a4->f0x20_64;
                                *(uint128_t *)local_238 = 0;
                                *(uint32_u *)&local_238[16] = 0;
                                *(uint128_u *)&local_238[24] = 0;
                                *(uint64_u *)&local_238[40] = 0;
                                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v235, v238, ((void *)(v237)), v236);
                                v239 = ((uint64_t)(sub_144fb42c0(&g_149e48ab0, ((struct s_140252dd0_1 *)(local_238)))));
                                *(float_u *)v4 = *(float_u *)v239 * *(float_u *)v4;
                            }
                        }
                    }
                }
                v240 = *(float_u *)(((char *)(sub_145105480(a4))) + 16);
                if (v51 > v240) {
                    if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0 && (a2->f0x15ea_8 & 8) != 0) {
                        if (*(uint8_t *)(*(uint64_u *)&local_238[72] + 250) == 5) {
                            if (a2->f0x15b0_f32 > 0.0f) {
                                *(uint32_u *)v4 = 0;
                            }
                            if ((uint8_t)sub_145cef940(((struct s_1400016d0_33 *)(*(uint64_u *)&local_238[72]))) != 0) {
                                v241 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a2)) + 5520), *(uint128_u *)(((char *)((void *)a2)) + 5504)), 0, 0, 1, 2, 7);
                                v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7))) > v82) {
                                    *(float_u *)v4 = v51;
                                    v141 = local_240;
                                    goto L_b117;
                                }
                            }
                            v141 = local_240;
                            if (0.0f > v220 || v220 > a2->f0x15a8_f32) {
                                v243 = a4->f0x0_64;
                                v244 = a4->f0x8_64;
                                v245 = a4->f0x28_64;
                                v246 = (struct s_14479eba0_32 *)a4->f0x20_64;
                                *(uint32_u *)&local_238[16] = 0;
                                *(uint128_t *)local_238 = 0;
                                *(uint128_u *)&local_238[24] = 0;
                                *(uint64_u *)&local_238[40] = 0;
                                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v243, v246, ((void *)(v245)), v244);
                                v247 = ((uint64_t)(sub_140252dd0(&g_149e48ad8, ((struct s_140252dd0_1 *)(local_238)))));
                                v248 = a4->f0x8_64;
                                v249 = a4->f0x0_64;
                                v250 = a4->f0x28_64;
                                v251 = (struct s_14479eba0_32 *)a4->f0x20_64;
                                v252 = *(uint32_u *)v247;
                                *(uint32_u *)&local_238[16] = 0;
                                *(uint128_t *)local_238 = 0;
                                *(uint128_u *)&local_238[24] = 0;
                                *(uint64_u *)&local_238[40] = 0;
                                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v249, v251, ((void *)(v250)), v248);
                                v253 = *(uint32_u *)sub_140252dd0(&g_149e48ae0, ((struct s_140252dd0_1 *)(local_238)));
                                if (((v253 != 0) & (v252 != 0)) == 1) {
                                    sub_14053f600(((struct s_140013e80_0 *)(a4->f0x20_64)), ((struct class_146334668 *)(local_1b8)));
                                    sub_14018fb70(((struct s_14018fb70_0 *)(local_1b8)), ((struct class_146334660 *)(local_238)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a4))), v252);
                                    sub_14053f600(((struct s_140013e80_0 *)(a4->f0x20_64)), ((struct class_146334668 *)(local_f8)));
                                    sub_14018fb70(((struct s_14018fb70_0 *)(local_f8)), ((struct class_146334660 *)(local_1b8)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a4))), v253);
                                    if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) == 0) {
                                        v141 = local_240;
                                    } else if (a2->f0x15e9_8 != 2) {
                                        v141 = local_240;
                                    } else {
                                        ((struct class_146334660 *)((struct class_146334660 *)local_158))->ctor_3(((struct s_1404184a0_37 *)(local_238)));
                                        v254 = a2->f0x44_32;
                                        v255 = ((char *)((void *)a2)) + 72;
                                        if (v254 == 0) {
                                            v256 = v255;
                                        } else {
                                            v257 = *(uint128_u *)&local_158[8];
                                            v258 = (uint64_t)v254 << 5;
                                            v256 = v255;
                                            v259 = v258;
                                            for (;;) {
                                                if (v257 == *(uint128_u *)(((char *)(v256)) + 8)) break;
                                                if (v259 == 32) {
                                                    v256 = ((char *)((void *)a2)) + v258 + 72;
                                                    break;
                                                }
                                                v256 = ((char *)(v256)) + 32;
                                                v259 = v259 - 32;
                                            }
                                        }
                                        if ((uint64_t)v256 == ((uint64_t)a2->f0x44_32 << 5) + (uint64_t)v255) {
                                            ((struct class_146334660 *)((struct class_146334660 *)local_178))->ctor_3(((struct s_1404184a0_37 *)(local_1b8)));
                                            v260 = a2->f0x44_32;
                                            if (v260 == 0) {
                                                v261 = v255;
                                            } else {
                                                v262 = *(uint128_u *)&local_178[8];
                                                v263 = (uint64_t)v260 << 5;
                                                v261 = v255;
                                                v264 = v263;
                                                for (;;) {
                                                    if (v262 == *(uint128_u *)(((char *)(v261)) + 8)) break;
                                                    if (v264 == 32) {
                                                        v261 = ((char *)((void *)a2)) + v263 + 72;
                                                        break;
                                                    }
                                                    v261 = ((char *)(v261)) + 32;
                                                    v264 = v264 - 32;
                                                }
                                            }
                                            if ((uint64_t)v261 == (uint64_t)v255 + ((uint64_t)a2->f0x44_32 << 5)) {
                                                v141 = local_240;
                                                goto L_b117;
                                            }
                                        }
                                        if ((uint8_t)sub_140dbc270(a2, a4) != 0) {
                                            v141 = local_240;
                                        } else {
                                            *(uint32_u *)v4 = 0;
                                            v141 = local_240;
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b117:
                    v265 = *(float_u *)v4;
                    if (v240 + v265 > v46 && v227 >= 0.0f && v265 > v227) {
                        *(float_u *)v4 = v51;
                    }
                }
            }
        }
        if (a2->f0x1810_32 == 0x33a703ff) {
            *(float_u *)v4 = f32_max_x86(0.0f, *(float_u *)v4 + -65.0f);
        }
        if (v141 != 9) {
            return;
        }
        if ((*(uint8_t *)(a4->f0x20_64 + 17) & 0x40) == 0) {
            return;
        }
        v266 = (struct s_14479eba0_47 *)sub_145105480(a4);
        v267 = v266->f0x8_64;
        if (v267 == 0) {
            v267 = *(uint64_u *)(v266->f0x0_64 + 16) + 8;
        }
        *(float_u *)v4 = f32_max_x86(*(float_u *)v267, *(float_u *)v4);
        return;
    }
    if (v11 == 11) {
        v268 = a4->f0x0_64;
        v269 = a4->f0x8_64;
        v270 = a4->f0x28_64;
        v271 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint128_t *)local_238 = 0;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v268, v271, ((void *)(v270)), v269);
        if (*(uint8_t *)sub_14502f880(&g_149e48a58, ((struct s_140252dd0_1 *)(local_238))) == 1) {
            v272 = (void *)(a4->f0x20_64 + 2168);
            sub_140004b40(((struct s_140004b40_0 *)(v272)));
            *(uint8_t *)local_238 = 0;
            sub_1412cc170(&g_149e48a58, a4, local_238);
            sub_144d9dab0(((struct s_140004b40_0 *)(v272)));
            sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48a60)), a4);
            sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48a68)), a4);
        }
    }
    *(uint32_u *)v4 = 0;
    return;
}

void class_146336e40__vf6(uint64_t a1, struct s_1447a0390_1 *a2, struct s_1447a0390_2 *a3)
{
    struct s_1447a0390_32 *v1;
    uint64_t v2, v3, v5, v11, v12, v13, v15, v16, v17, v19, v20, v21, v24, v25, v26, v28, v29, v30, v34,
        v35, v36, v39, v40, v41, v43, v44, v45, v47, v48, v49, v50, v53, v54, v55, v57, v58, v59, v60,
        v63, v64, v65, v66, v71, v72, v73, v76, v77, v78, v81, v82, v83, v86, v87, v88, v91, v92, v93,
        v95;
    struct s_1447a0390_33 *v4, *v14, *v18, *v22, *v27, *v31, *v32, *v37, *v42, *v46, *v51, *v56, *v61,
        *v67, *v69, *v74, *v79, *v84, *v89, *v94;
    uint32_t v6, v68;
    struct s_1447a0390_34 *v7;
    float v8, v23, v52, v75, v80, v85, v90, v96, v97, v98;
    struct s_1447a0390_35 *v9;
    uint128_t v10, v99;
    void *v33, *v70;
    uint8_t v38, v62;
    uint8_t local_148[48];
    uint8_t local_118[48];
    uint8_t local_e8[48];
    uint8_t local_b8[32];

    if (a3->f0x0_8 != 1) {
        return;
    }
    v1 = (struct s_1447a0390_32 *)a2->f0x18_64;
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = (struct s_1447a0390_33 *)a2->f0x20_64;
    v5 = a2->f0x28_64;
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v2, v4, ((void *)(v5)), v3);
    if (*(uint8_t *)sub_14502f880(&g_149e48778, ((struct s_140252dd0_1 *)(local_148))) != 1) {
        return;
    }
    v6 = *(uint32_u *)(a2->f0x18_64 + 156);
    if ((uint8_t)sub_144fe33d0(v6) == 0) {
        return;
    }
    v7 = (struct s_1447a0390_34 *)sub_1450572a0(v6);
    if (v7 == NULL || v7->f0xc4_32 == 0) {
        return;
    }
    if (a3->f0x1_8 == 1) {
        v8 = a3->f0x8_f32;
        if (v8 > a3->f0x4_f32) {
            v9 = (struct s_1447a0390_35 *)v7->f0xc8_64;
            v10 = v9->f0x4_32;
            if (as_f32((uint32_t)sub_143d2e530(v9->f0x0_32, v10)) > 0.0f) {
                v11 = a2->f0x8_64;
                v12 = a2->f0x0_64;
                v13 = a2->f0x28_64;
                v14 = (struct s_1447a0390_33 *)a2->f0x20_64;
                *(uint128_t *)local_148 = 0;
                *(uint32_u *)&local_148[16] = 0;
                *(uint128_u *)&local_148[24] = 0;
                *(uint64_u *)&local_148[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v12, v14, ((void *)(v13)), v11);
                if (v8 >= *(float_u *)sub_144fb42c0(&g_149e48a48, ((struct s_140252dd0_1 *)(local_148)))) {
                    v15 = a2->f0x8_64;
                    v16 = a2->f0x0_64;
                    v17 = a2->f0x28_64;
                    v18 = (struct s_1447a0390_33 *)a2->f0x20_64;
                    *(uint128_t *)local_118 = 0;
                    *(uint32_u *)&local_118[16] = 0;
                    *(uint128_u *)&local_118[24] = 0;
                    *(uint64_u *)&local_118[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v16, v18, ((void *)(v17)), v15);
                    if (*(uint8_t *)sub_14502f880(&g_149e48a18, ((struct s_140252dd0_1 *)(local_118))) == 0) {
                        v19 = a2->f0x8_64;
                        v20 = a2->f0x0_64;
                        v21 = a2->f0x28_64;
                        v22 = (struct s_1447a0390_33 *)a2->f0x20_64;
                        *(uint128_t *)local_148 = 0;
                        *(uint32_u *)&local_148[16] = 0;
                        *(uint128_u *)&local_148[24] = 0;
                        *(uint64_u *)&local_148[40] = 0;
                        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v20, v22, ((void *)(v21)), v19);
                        if (*(uint8_t *)sub_14502f880(&g_149e48a30, ((struct s_140252dd0_1 *)(local_148))) == 0) {
                            sub_1418cd920(v1, a3, 0, 1);
                        }
                        *(uint8_t *)local_148 = 1;
                        sub_1412cc170(&g_149e48a30, a2, local_148);
                        sub_140767cd0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 136))), v7);
                    }
                }
                if (a3->f0x2_8 == 0) {
                    v23 = a3->f0x8_f32;
                    v24 = a2->f0x8_64;
                    v25 = a2->f0x0_64;
                    v26 = a2->f0x28_64;
                    v27 = (struct s_1447a0390_33 *)a2->f0x20_64;
                    *(uint128_t *)local_148 = 0;
                    *(uint32_u *)&local_148[16] = 0;
                    *(uint128_u *)&local_148[24] = 0;
                    *(uint64_u *)&local_148[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v25, v27, ((void *)(v26)), v24);
                    if (v23 >= *(float_u *)sub_144fb42c0(&g_149e48a80, ((struct s_140252dd0_1 *)(local_148)))) {
                        v28 = a2->f0x8_64;
                        v29 = a2->f0x0_64;
                        v30 = a2->f0x28_64;
                        v31 = (struct s_1447a0390_33 *)a2->f0x20_64;
                        *(uint128_t *)local_118 = 0;
                        *(uint32_u *)&local_118[16] = 0;
                        *(uint128_u *)&local_118[24] = 0;
                        *(uint64_u *)&local_118[40] = 0;
                        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v29, v31, ((void *)(v30)), v28);
                        if (*(uint8_t *)sub_14502f880(&g_149e48a20, ((struct s_140252dd0_1 *)(local_118))) == 0) {
                            v32 = (struct s_1447a0390_33 *)a2->f0x20_64;
                            if (!((v32->f0x10_32 >> 12) & 1)) {
                                v33 = ((char *)((void *)v32)) + 2168;
                                sub_140004b40(((struct s_140004b40_0 *)(v33)));
                                *(uint8_t *)local_148 = 1;
                                sub_1412cc170(&g_149e48a58, a2, local_148);
                                sub_144d9dab0(((struct s_140004b40_0 *)(v33)));
                                *(uint8_t *)local_148 = 0;
                                sub_1412cc170(&g_149e48a60, a2, local_148);
                                sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48a68)), a2);
                            }
                        }
                    }
                }
                if (a3->f0x2_8 == 0) {
                    v34 = a2->f0x0_64;
                    v35 = a2->f0x8_64;
                    v36 = a2->f0x28_64;
                    v37 = (struct s_1447a0390_33 *)a2->f0x20_64;
                    *(uint128_t *)local_148 = 0;
                    *(uint32_u *)&local_148[16] = 0;
                    *(uint128_u *)&local_148[24] = 0;
                    *(uint64_u *)&local_148[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v34, v37, ((void *)(v36)), v35);
                    if (*(uint8_t *)sub_14502f880(&g_149e48ab8, ((struct s_140252dd0_1 *)(local_148))) != 1) {
                        v38 = 0;
                    } else {
                        v39 = a2->f0x8_64;
                        v40 = a2->f0x0_64;
                        v41 = a2->f0x28_64;
                        v42 = (struct s_1447a0390_33 *)a2->f0x20_64;
                        *(uint128_t *)local_118 = 0;
                        *(uint32_u *)&local_118[16] = 0;
                        *(uint128_u *)&local_118[24] = 0;
                        *(uint64_u *)&local_118[40] = 0;
                        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v40, v42, ((void *)(v41)), v39);
                        if (*(uint8_t *)sub_14502f880(&g_149e48a30, ((struct s_140252dd0_1 *)(local_118))) != 1) {
                            v38 = 0;
                        } else {
                            v43 = a2->f0x0_64;
                            v44 = a2->f0x8_64;
                            v45 = a2->f0x28_64;
                            v46 = (struct s_1447a0390_33 *)a2->f0x20_64;
                            *(uint128_t *)local_e8 = 0;
                            *(uint32_u *)&local_e8[16] = 0;
                            *(uint128_u *)&local_e8[24] = 0;
                            *(uint64_u *)&local_e8[40] = 0;
                            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_e8)), v43, v46, ((void *)(v45)), v44);
                            v47 = ((uint64_t)(sub_14502f880(&g_149e48a58, ((struct s_140252dd0_1 *)(local_e8)))));
                            v38 = *(uint8_t *)v47;
                        }
                    }
                } else {
                    v38 = 0;
                }
                *(uint8_t *)local_148 = v38;
                sub_1412cc170(&g_149e48ac0, a2, local_148);
                v10 = *(uint32_u *)(v7->f0xc8_64 + 4);
            }
            if ((uint8_t)sub_1406916a0(v10) != 0) {
                *(uint8_t *)local_148 = 0;
                sub_1412cc170(&g_149e48a30, a2, local_148);
            }
        }
    }
    v48 = a2->f0x0_64;
    v49 = a2->f0x8_64;
    v50 = a2->f0x28_64;
    v51 = (struct s_1447a0390_33 *)a2->f0x20_64;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_t *)local_148 = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v48, v51, ((void *)(v50)), v49);
    v52 = *(float_u *)sub_144fb42c0(&g_149e48a88, ((struct s_140252dd0_1 *)(local_148)));
    v53 = a2->f0x0_64;
    v54 = a2->f0x8_64;
    v55 = a2->f0x28_64;
    v56 = (struct s_1447a0390_33 *)a2->f0x20_64;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_t *)local_148 = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v53, v56, ((void *)(v55)), v54);
    v57 = ((uint64_t)(sub_14502f880(&g_149e48ac0, ((struct s_140252dd0_1 *)(local_148)))));
    v58 = a2->f0x8_64;
    v59 = a2->f0x0_64;
    v60 = a2->f0x28_64;
    v61 = (struct s_1447a0390_33 *)a2->f0x20_64;
    v62 = *(uint8_t *)v57;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_t *)local_148 = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v59, v61, ((void *)(v60)), v58);
    v63 = ((uint64_t)(sub_14502f880(&g_149e48ac8, ((struct s_140252dd0_1 *)(local_148)))));
    if (v52 >= 0.0f) {
        if (a3->f0x8_f32 >= v52 && v52 > a3->f0x4_f32 && v62 != 0 && *(uint8_t *)v63 == 0) {
            sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_e8)));
            v64 = a2->f0x0_64;
            v65 = a2->f0x8_64;
            v66 = a2->f0x28_64;
            v67 = (struct s_1447a0390_33 *)a2->f0x20_64;
            *(uint128_t *)local_148 = 0;
            *(uint32_u *)&local_148[16] = 0;
            *(uint128_u *)&local_148[24] = 0;
            *(uint64_u *)&local_148[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v64, v67, ((void *)(v66)), v65);
            v68 = *(uint32_u *)sub_140252dd0(&g_149e482a8, ((struct s_140252dd0_1 *)(local_148)));
            sub_14018fb70(((struct s_14018fb70_0 *)(local_e8)), ((struct class_146334660 *)(local_118)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a2))), v68);
            v69 = (struct s_1447a0390_33 *)a2->f0x20_64;
            ((struct class_146334660 *)((struct class_146334660 *)local_b8))->ctor_3(((struct s_1404184a0_37 *)(local_118)));
            if ((uint8_t)sub_142b87540(((struct s_142b87540_0 *)(v69)), a3, ((struct class_146334660 *)(local_b8)), 0) != 0) {
                sub_14004a980(((struct s_140049ac0_35 *)(v7->f0xc8_64)), 0.0);
                *(uint8_t *)local_148 = 0;
                sub_1412cc170(&g_149e48a30, a2, local_148);
                v70 = (void *)(a2->f0x20_64 + 2168);
                sub_140004b40(((struct s_140004b40_0 *)(v70)));
                *(uint8_t *)local_148 = 0;
                sub_1412cc170(&g_149e48a58, a2, local_148);
                sub_144d9dab0(((struct s_140004b40_0 *)(v70)));
                sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48a60)), a2);
                sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48a68)), a2);
                *(uint8_t *)local_148 = 1;
                sub_1412cc170(&g_149e48ac8, a2, local_148);
            }
        }
    }
    v71 = a2->f0x0_64;
    v72 = a2->f0x8_64;
    v73 = a2->f0x28_64;
    v74 = (struct s_1447a0390_33 *)a2->f0x20_64;
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v71, v74, ((void *)(v73)), v72);
    if (*(uint8_t *)sub_14502f880(&g_149e48a30, ((struct s_140252dd0_1 *)(local_148))) != 1) {
        return;
    }
    v75 = a3->f0x8_f32;
    v76 = a2->f0x0_64;
    v77 = a2->f0x8_64;
    v78 = a2->f0x28_64;
    v79 = (struct s_1447a0390_33 *)a2->f0x20_64;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_t *)local_148 = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v76, v79, ((void *)(v78)), v77);
    v80 = *(float_u *)sub_144fb42c0(&g_149e48a48, ((struct s_140252dd0_1 *)(local_148)));
    v81 = a2->f0x0_64;
    v82 = a2->f0x8_64;
    v83 = a2->f0x28_64;
    v84 = (struct s_1447a0390_33 *)a2->f0x20_64;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_t *)local_148 = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v81, v84, ((void *)(v83)), v82);
    v85 = *(float_u *)sub_144fb42c0(&g_149e48a50, ((struct s_140252dd0_1 *)(local_148)));
    v86 = a2->f0x0_64;
    v87 = a2->f0x8_64;
    v88 = a2->f0x28_64;
    v89 = (struct s_1447a0390_33 *)a2->f0x20_64;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_t *)local_148 = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v86, v89, ((void *)(v88)), v87);
    v90 = *(float_u *)sub_144fb42c0(&g_149e48a38, ((struct s_140252dd0_1 *)(local_148)));
    v91 = a2->f0x0_64;
    v92 = a2->f0x8_64;
    v93 = a2->f0x28_64;
    v94 = (struct s_1447a0390_33 *)a2->f0x20_64;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_t *)local_148 = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v91, v94, ((void *)(v93)), v92);
    v95 = ((uint64_t)(sub_144fb42c0(&g_149e48a40, ((struct s_140252dd0_1 *)(local_148)))));
    v96 = v85 - v80;
    v97 = *(float_u *)v95;
    if (v96 >= 1e-6f) {
        v98 = (v75 - v80) / v96;
        v99 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v98 < 0.0f) & as_u32(f32_min_x86(1.0f, v98))), v97 - v90, v90));
    } else {
        v99 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v85 <= v75), (uint128_t)as_u32(v97), (uint128_t)as_u32(v90));
    }
    sub_141d54d40(((struct s_140049ac0_35 *)(v7->f0xc8_64)), v99);
    return;
}

float sub_1447a0d20(struct s_1447a0d20_0 *a1)
{
    struct s_1447a0d20_32 *v1;
    float v2;
    uint64_t v3;
    uint32_t v4;
    struct s_1447a0d20_33 *v5;

    if (*(uint8_t *)sub_14502f880(&g_149e48a58, a1) != 1) {
        return 0.0f;
    }
    v1 = (struct s_1447a0d20_32 *)a1->f0x18_64;
    v2 = *(float_u *)sub_144fb42c0(&g_149e48a70, a1);
    v3 = ((uint64_t)(sub_144fb42c0(&g_149e48a78, a1)));
    v4 = as_u32(f32_fma((float)(int32_t)(uint32_t)v1->f0xf8_8, (*(float_u *)v3 - v2) * 0.003921569f, v2));
    v5 = (struct s_1447a0d20_33 *)sub_144eb37f0(((void *)(sub_144eb3780(v1->f0x9c_32) + 64)));
    if (v5 != NULL) {
        if ((uint8_t)sub_144e238f0(v5->f0x9c_32) != 0) {
            v4 = as_u32(v2);
        }
    }
    return as_f32(v4);
}

uint64_t sub_1447a0de0(struct s_1447a0de0_0 *a1)
{
    uint32_t v1;
    struct s_1447a0de0_32 *v2;
    uint64_t v3;

    v1 = a1->f0x40_32;
    if (v1 != 0) {
        v2 = (struct s_1447a0de0_32 *)a1->f0x10_64;
        v3 = ((uint64_t)(sub_1414498f0(v2->f0x14c_32, ((void *)(v2->f0x150_64)), v1)));
        if (v3 != 0) {
            return sub_140691a00(a1, *(uint32_u *)*(uint64_u *)v3);
        }
    }
    return 0;
}

void class_146337540__vf5(uint64_t a1, struct s_1447a0e30_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    if (a2->f0x180c_32 != 7) {
        *(uint32_u *)v1 = 0;
    }
    return;
}

void class_146337540__vf6(uint64_t a1, struct s_1447a0e50_1 *a2, struct s_1447a0e50_2 *a3)
{
    struct s_1447a0e50_32 *v1;
    uint64_t v2, v3, v4, v7, v8, v9, v12, v14;
    struct s_1452f6e20_2 *v5, *v10;
    float v6;
    struct s_1447a0e50_33 *v11;
    uint32_t v13;
    void *v15;
    struct s_1447a0e50_34 *v16;
    uint8_t local_68[48];

    if (a3->f0x0_8 != 1) {
        return;
    }
    v1 = (struct s_1447a0e50_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 2) {
        return;
    }
    if ((uint8_t)(v1->f0xfa_8 - 12) > 2) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = a2->f0x28_64;
    v5 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_68)), v2, v5, ((void *)(v4)), v3);
    if (*(uint8_t *)sub_14502f880(&g_149e48b40, ((struct s_140252dd0_1 *)(local_68))) != 1) {
        v6 = 100000000.0f;
    } else {
        v7 = a2->f0x0_64;
        v8 = a2->f0x8_64;
        v9 = a2->f0x28_64;
        v10 = (struct s_1452f6e20_2 *)a2->f0x20_64;
        *(uint128_t *)local_68 = 0;
        *(uint32_u *)&local_68[16] = 0;
        *(uint128_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_68)), v7, v10, ((void *)(v9)), v8);
        v6 = *(float_u *)sub_144fb42c0(&g_149e48b48, ((struct s_140252dd0_1 *)(local_68)));
    }
    v11 = (struct s_1447a0e50_33 *)sub_14113c280(v1->f0x9c_32);
    v12 = a3->f0x1c_32 != 0 ? (uint64_t)a3 + 24 : 0;
    v13 = *(uint32_u *)(v12 + 4);
    if (v13 == 0 || v11 == NULL) {
        return;
    }
    v14 = 0;
    do {
        v15 = (void *)(v12 + v14);
        v16 = ((struct s_140422260_33 *)(*(ptr_u *)(((char *)(v15)) + 64)));
        if (*(uint32_u *)((v16 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v15)) + 120) & 1) != 0 ? (uint64_t)v16 : (uint64_t)&g_14a9b1b90)) + 6156) != 7) goto continue_b12;
        if (*(float_u *)(((char *)(v15)) + 56) > v6) {
            v11->f0x3c_8 = v11->f0x3c_8 | 4;
            return;
        }
    continue_b12:
        v14 = v14 + 120;
    } while ((uint64_t)v13 * 120 != v14);
    return;
}

void class_146336890__vf6(uint64_t a1, struct s_1447a0fd0_1 *a2, struct s_1447a0fd0_2 *a3)
{
    uint64_t v1, v2, v4, v9, v10, v11, v12, v19, v25, v26, v30, v31, v32;
    struct s_1447a0fd0_33 *v3, *v6, *v33, *v35;
    float v5;
    uint32_t v7, v8, v15, v16, v20, v27, v28, v29, v34;
    struct s_1447a0fd0_36 *v13, *v21;
    struct s_1447a0fd0_35 *v14;
    void *v17, *v18, *v23, *v24;
    int32_t v22;
    uint32_t local_11c;
    uint8_t local_118[48];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[48];

    if (*(uint8_t *)(a2->f0x18_64 + 48) != 2) {
        return;
    }
    if (a3->f0x2_8 != 0) {
        return;
    }
    if (a3->f0x0_8 != 1) {
        return;
    }
    if (a3->f0x1c_32 == 0) {
        return;
    }
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = (struct s_1447a0fd0_33 *)a2->f0x20_64;
    v4 = a2->f0x28_64;
    *(uint128_t *)local_118 = 0;
    *(uint32_u *)&local_118[16] = 0;
    *(uint128_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v1, v3, ((void *)(v4)), v2);
    v5 = *(float_u *)sub_144fb42c0(&g_149e48b30, ((struct s_140252dd0_1 *)(local_118)));
    if (0.0f > v5) {
        return;
    }
    if ((uint8_t)sub_144fe33d0(*(uint32_u *)(a2->f0x18_64 + 156)) == 0) {
        return;
    }
    v6 = (struct s_1447a0fd0_33 *)a2->f0x20_64;
    v7 = v6->f0x10_32;
    if (((uint8_t)v7 & 1) != 0) {
        return;
    }
    v8 = a3->f0x1c_32;
    v9 = v8 == 0 ? 0 : (uint64_t)(v8 - 1) * 120 + ((uint64_t)a3 + 32);
    if ((uint32_t)sub_1452f70d0(*(uint32_u *)(v9 + 24), *(uint32_u *)(v9 + 28), 9, 0) != 0 && (v7 & 0x400) != 0) {
        return;
    }
    if (!(*(float_u *)(((char *)(sub_145105480(a2))) + 16) >= v5)) {
        return;
    }
    v10 = a2->f0x0_64;
    v11 = a2->f0x8_64;
    v12 = a2->f0x28_64;
    *(uint128_t *)local_118 = 0;
    *(uint32_u *)&local_118[16] = 0;
    *(uint128_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v10, v6, ((void *)(v12)), v11);
    if (*(uint8_t *)sub_14502f880(&g_149e48b58, ((struct s_140252dd0_1 *)(local_118))) == 1) {
        if ((uint8_t)sub_1447a1330(a2) == 0) {
            return;
        }
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_118))->ctor_75();
    if ((uint8_t)sub_144e681a0(*(uint32_u *)(a2->f0x18_64 + 156), ((struct s_144e68240_1 *)(local_118))) == 0) {
        v13 = NULL;
    } else {
        sub_1432eb560(((void *)(*(uint64_u *)&local_118[32])), &local_11c);
        v14 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149e4e818));
        if (v14 == NULL) {
            v13 = NULL;
        } else {
            v15 = local_11c;
            if (v15 == 0) {
                v13 = NULL;
            } else {
                if (v14->f0x20_8 != 1 || v14->f0x21_8 == 1) {
                    v16 = v14->f0x14_32;
                    if (v16 == 0) {
                        v13 = NULL;
                        goto L_b34;
                    }
                    v17 = (void *)v14->f0x18_64;
                    v18 = *(ptr_u *)&g_14ab83ec0;
                    v19 = 0;
                    for (;;) {
                        v20 = *(uint32_u *)(((char *)(v17)) + v19);
                        v21 = ((struct s_140049890_34 *)(((char *)(v18)) + v20));
                        if (*(uint32_u *)((v20 != 0 ? (uint64_t)v21 : (uint64_t)v20) + 32) == v15) break;
                        v19 = v19 + 4;
                        if ((uint64_t)v16 << 2 == v19) {
                            v13 = NULL;
                            goto L_b34;
                        }
                    }
                } else {
                    v22 = v14->f0x14_32 - 1;
                    if (v22 < 0) {
                        v13 = NULL;
                        goto L_b34;
                    }
                    v23 = (void *)v14->f0x18_64;
                    v24 = *(ptr_u *)&g_14ab83ec0;
                    v25 = 0;
                    v26 = (uint32_t)v22;
                    for (;;) {
                        v27 = (uint32_t)(v25 + v26) >> 1;
                        v28 = *(uint32_u *)(((char *)(v23)) + ((uint64_t)v27 << 2));
                        v21 = ((struct s_140049890_34 *)(((char *)(v24)) + v28));
                        v29 = *(uint32_u *)((v28 != 0 ? (uint64_t)v21 : (uint64_t)v28) + 32);
                        if (v29 == v15) break;
                        if (v29 > v15) {
                            v26 = v27 - 1;
                        } else {
                            v25 = v27 + 1;
                        }
                        if ((int32_t)v25 > (int32_t)v26) {
                            v13 = NULL;
                            goto L_b34;
                        }
                    }
                }
                if (v21 == NULL) {
                    v13 = NULL;
                } else {
                    v13 = v21->f0x19_8 != 0 ? v21 : NULL;
                }
            }
        }
    }
L_b34:
    sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_b8)));
    v30 = a2->f0x0_64;
    v31 = a2->f0x8_64;
    v32 = a2->f0x28_64;
    v33 = (struct s_1447a0fd0_33 *)a2->f0x20_64;
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0;
    *(uint128_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_78)), v30, v33, ((void *)(v32)), v31);
    v34 = *(uint32_u *)sub_140252dd0(&g_149e48b50, ((struct s_140252dd0_1 *)(local_78)));
    sub_14018fb70(((struct s_14018fb70_0 *)(local_b8)), ((struct class_146334660 *)(local_98)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a2))), v34);
    v35 = (struct s_1447a0fd0_33 *)a2->f0x20_64;
    ((struct class_146334660 *)((struct class_146334660 *)local_d8))->ctor_3(((struct s_1404184a0_37 *)(local_98)));
    sub_142b87540(((struct s_142b87540_0 *)(v35)), a3, ((struct class_146334660 *)(local_d8)), ((struct s_142b87540_3 *)(v13)));
    return;
}

int32_t sub_1447a1330(struct s_1447a1330_0 *a1)
{
    uint64_t rdi;
    struct s_1447a1330_32 *v1;
    uint32_t v2, v9, v16, v19, v26;
    void *v3, *v6, *v13, *v23, *v24;
    uint64_t v4, v5, v10, v12, v20, v21, v22, v27;
    struct s_1447a1330_33 *v7;
    struct s_1447a1330_34 *v8;
    struct s_1447a1330_35 *v11;
    int32_t v14, v15;
    float v17;
    uint8_t v18;
    struct s_1447a1330_36 *v25;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = (struct s_1447a1330_32 *)sub_14042cc10(((struct s_1400016d0_33 *)(a1->f0x18_64)));
    if (v1 == NULL) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint64_t)v2 * 192 + (uint64_t)v3;
    local_50 = v4;
    rdi = 0;
    v5 = 0;
    v6 = NULL;
    do {
        v7 = ((struct s_14061c510_32 *)(*(ptr_u *)sub_145105480(a1)));
        v8 = (struct s_1447a1330_34 *)v7->f0x10_64;
        v9 = v8->f0x1c_32;
        if (v9 == 0) goto continue_b20;
        if ((v7->f0x18_8 & 1) == 0) goto continue_b20;
        local_54 = v9;
        v10 = 0;
        do {
            v11 = (struct s_1447a1330_35 *)sub_1452c83e0(v7, (uint32_t)v10);
            if (v11->f0x4_32 == *(uint32_u *)*(uint64_u *)(((char *)(v3)) + 144)) {
                v12 = (uint32_t)rdi;
                if ((uint32_t)rdi == (uint32_t)v5) {
                    v5 = ((uint32_t)rdi < 2 ? 1 : (uint32_t)rdi >> 1) + (uint32_t)rdi;
                    v13 = (void *)sub_144d9c140(8, v5 << 3);
                    if ((uint32_t)rdi != 0) {
                        memcpy(v13, v6, v12 << 3);
                    }
                    if (v6 != NULL) {
                        sub_144d9c130(((uint64_t)(v6)));
                    }
                    v6 = v13;
                }
                *(ptr_u *)(((char *)(v6)) + (v12 << 3)) = v3;
                v8 = (struct s_1447a1330_34 *)v7->f0x10_64;
                rdi = (uint32_t)rdi + 1;
            }
            v14 = v8->f0x1c_32;
            v15 = (uint32_t)v10 + 1;
            if (v15 >= v14) {
                v10 = (uint32_t)v15;
                continue;
            }
            v10 = (uint32_t)v15;
            while ((int32_t)(v10 - 1) > 30 || !((*(uint32_u *)(((char *)((void *)v7)) + ((uint64_t)((uint32_t)v10 >> 5) << 2) + 24) >> ((uint32_t)v10 & 0x1f)) & 1)) {
                v16 = (uint32_t)v10 + 1;
                if ((uint32_t)v14 == v16) {
                    v10 = (uint32_t)v14;
                    break;
                }
                v10 = v16;
            }
        } while ((uint32_t)v10 != v9);
    continue_b20:
        v3 = ((char *)(v3)) + 192;
    } while ((uint64_t)v3 != v4);
    if ((uint32_t)rdi == 0) {
        v17 = 0.0f;
        v18 = 0;
    } else {
        v19 = *(uint32_u *)&g_149e48b64;
        v20 = (uint32_t)rdi;
        if (v19 == 0) {
            v21 = 0;
            v17 = 0.0f;
            do {
                v22 = v21 + 8;
                v17 = v17 + *(float_u *)(*(uint64_u *)(((char *)(v6)) + v21) + 164);
                v21 = v22;
            } while (v20 << 3 != v21);
            v18 = 0;
        } else {
            v23 = *(ptr_u *)&g_149e48b68;
            v24 = v6;
            v18 = 0;
            v17 = 0.0f;
            do {
                v25 = ((struct s_1447a1330_36 *)(*(ptr_u *)v24));
                if ((v18 & 1) != 0) goto continue_b30;
                v26 = *(uint32_u *)(v25->f0x90_64 + 92);
                v27 = 0;
                while (*(uint32_u *)(((char *)(v23)) + v27) != v26) {
                    v27 = v27 + 4;
                    if ((uint64_t)v19 << 2 == v27) goto continue_b30;
                }
                v18 = 1;
            continue_b30:
                v17 = v17 + v25->f0xa4_f32;
                v24 = ((char *)(v24)) + 8;
            } while ((uint64_t)v24 != (uint64_t)v6 + (v20 << 3));
        }
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    if (((f32_lessgreater(v17, 0.0f) | f32_unordered(v17, 0.0f)) & v18) == 0) {
        return 0;
    }
    return (rdi & 0xffffffffffffff00) | 1;
}

void class_1463373f0__vf6(uint64_t a1, struct s_1447a1540_1 *a2, struct s_1447a1540_2 *a3)
{
    uint32_t v1, v18, v19, v20, v28, v37, v52, v56, v62, v63, v65, v67, v68, v72, v77, v78, v79, v93,
        v104;
    void *v2, *v53, *v54, *v59, *v70, *v74;
    struct s_1447a1540_32 *v3;
    uint64_t v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v22, v24, v25, v26, v38, v39, v40, v41, v42,
        v43, v44, v45, v50, v55, v60, v61, v64, v71, v75, v76, v80, v81, v82, v85, v86, v87, v89, v90,
        v91, v94, v95, v96, v98, v99, v100, v102, v103;
    struct s_1447a1540_34 *v5, *v17, *v27, *v46, *v83, *v88, *v92, *v97;
    float v8, v84, v101;
    struct s_1447a1540_35 *v9;
    struct s_1452c83e0_0 *v21;
    struct s_1452c84d0_1 *v23;
    struct s_1447a1540_39 *v29;
    uint128_t v30, v32, v33, v34, v35, v36;
    struct s_1447a1540_41 *v31;
    struct s_1447a1540_44 *v47;
    struct s_1447a1540_46 *v48;
    struct s_1447a1540_47 *v49;
    struct s_1447a1540_51 *v51, *v69;
    struct s_1447a1540_48 *v57;
    int32_t v58, v73;
    struct s_1447a1540_50 *v66;
    uint8_t local_1f8[8];
    uint64_t local_1f0;
    uint8_t local_1e4[12];
    uint8_t local_1d8[32];
    uint8_t local_1b8[104];
    uint64_t local_150;
    uint8_t local_148[24];
    uint8_t local_128[32];
    uint8_t local_108[32];

    if (a3->f0x1_8 != 1) {
        return;
    }
    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a3)) + (uint64_t)(v1 - 1) * 120;
    v3 = ((struct s_140e9e6c0_33 *)(*(ptr_u *)(((char *)(v2)) + 88)));
    if ((*(uint8_t *)((v3 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v2)) + 144) & 1) != 0 ? (uint64_t)v3 : (uint64_t)&g_14a9b1b90)) + 6164) & 0x20) == 0) {
        return;
    }
    if (*(uint8_t *)(a2->f0x18_64 + 48) != 2) {
        return;
    }
    v4 = a2->f0x8_64;
    v5 = (struct s_1447a1540_34 *)a2->f0x20_64;
    v6 = a2->f0x0_64;
    v7 = a2->f0x28_64;
    *(ptr_u *)&local_1e4[4] = a3;
    *(uint128_t *)local_1b8 = 0;
    *(uint32_u *)&local_1b8[16] = 0;
    *(uint128_u *)&local_1b8[24] = 0;
    *(uint64_u *)&local_1b8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v6, v5, ((void *)(v7)), v4);
    v8 = *(float_u *)sub_144fb42c0(&g_149e48b80, ((struct s_140252dd0_1 *)(local_1b8)));
    if (0.0f >= v8) {
        return;
    }
    v9 = (struct s_1447a1540_35 *)sub_144e258f0(((struct s_1400016d0_33 *)(a2->f0x18_64)));
    sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_1b8)));
    v10 = ((uint64_t)(sub_145105480(a2)));
    sub_14006e940(*(uint64_u *)&local_1b8[16], ((struct s_1400262f0_0 *)(*(uint64_u *)&local_1b8[24])), ((struct class_146334660 *)(local_128)), ((struct s_14061c510_32 *)(*(uint64_u *)v10)), 0);
    v11 = sub_1452c8460(((struct s_1404184a0_37 *)(local_128)));
    if ((uint8_t)sub_145318110(((struct s_140007c20_0 *)(v9->f0x170_64)), (uint32_t)v11) != 0) {
        return;
    }
    v12 = sub_1452c8460(((struct s_1404184a0_37 *)(local_128)));
    if ((uint8_t)sub_14178f710(((struct s_140007c20_0 *)(v9->f0x170_64)), (uint32_t)v12) != 0) {
        return;
    }
    v13 = a2->f0x18_64;
    local_1f0 = v13;
    if (v13 == 0) {
        return;
    }
    v14 = a2->f0x0_64;
    v15 = a2->f0x8_64;
    v16 = a2->f0x28_64;
    v17 = (struct s_1447a1540_34 *)a2->f0x20_64;
    *(uint128_t *)local_1b8 = 0;
    *(uint32_u *)&local_1b8[16] = 0;
    *(uint128_u *)&local_1b8[24] = 0;
    *(uint64_u *)&local_1b8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v14, v17, ((void *)(v16)), v15);
    if (*(uint8_t *)sub_14502f880(&g_149e48b78, ((struct s_140252dd0_1 *)(local_1b8))) == 0) {
        v18 = 1;
    } else {
        v19 = *(uint32_u *)(*(uint64_u *)sub_145105480(a2) + 24);
        if (v19 == 0) {
            return;
        }
        v18 = popcnt32(v19);
    }
    *(uint64_u *)&local_1b8[96] = *(uint64_u *)&local_1e4[4] + 32;
    v20 = 0;
    do {
        ((struct class_146334660 *)((struct class_146334660 *)local_148))->ctor();
        if (v18 != 1) {
            sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_1d8)));
            v21 = ((struct s_14061c510_32 *)(*(ptr_u *)sub_145105480(a2)));
            v22 = *(uint64_u *)&local_1d8[16];
            v23 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_1d8[24]));
            *(uint32_u *)local_1f8 = v20;
        } else {
            sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_108)));
            v24 = a2->f0x0_64;
            v25 = a2->f0x8_64;
            v26 = a2->f0x28_64;
            v27 = (struct s_1447a1540_34 *)a2->f0x20_64;
            *(uint128_t *)local_1b8 = 0;
            *(uint32_u *)&local_1b8[16] = 0;
            *(uint128_u *)&local_1b8[24] = 0;
            *(uint64_u *)&local_1b8[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v24, v27, ((void *)(v26)), v25);
            v28 = *(uint32_u *)sub_140252dd0(&g_149e48b70, ((struct s_140252dd0_1 *)(local_1b8)));
            sub_14018fb70(((struct s_14018fb70_0 *)(local_108)), ((struct class_146334660 *)(local_1d8)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a2))), v28);
            sub_145105fd0(((struct class_146334660 *)(local_148)), ((struct s_1404184a0_37 *)(local_1d8)));
            if (*(uint64_u *)&local_148[8] != 0 && *(uint64_u *)&local_148[16] != 0) goto L_b19;
            sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_1d8)));
            v21 = ((struct s_14061c510_32 *)(*(ptr_u *)sub_145105480(a2)));
            v22 = *(uint64_u *)&local_1d8[16];
            v23 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_1d8[24]));
            *(uint32_u *)local_1f8 = 0;
        }
        sub_14006e940(v22, v23, ((struct class_146334660 *)(local_1b8)), v21, *(uint64_u *)local_1f8);
        sub_145105fd0(((struct class_146334660 *)(local_148)), ((struct s_1404184a0_37 *)(local_1b8)));
    L_b19:
        if (*(uint64_u *)&local_148[8] == 0 || *(uint64_u *)&local_148[16] == 0) goto continue_b64;
        if ((uint32_t)sub_1452c8460(((struct s_1404184a0_37 *)(local_148))) == 0) goto continue_b64;
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_148[8] + 172)) != 0) goto continue_b64;
        v29 = ((struct s_1447a1540_39 *)(*(ptr_u *)(local_1f0 + 56)));
        v30 = *(uint128_t *)(((char *)((void *)v29)) + 128);
        v31 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(v29->f0x8_64 + 32)));
        v32 = v31->f0x50_32;
        v33 = v31->f0x58_32;
        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v35 = v31->f0x54_32;
        v36 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v29)) + 112), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v29)) + 96), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v29)) + 80), v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v30))));
        v37 = *(uint32_u *)(*(uint64_u *)&local_1e4[4] + 28);
        if (v37 != 0) {
            v38 = *(uint64_u *)&local_1b8[96] + (uint64_t)(v37 - 1) * 120;
            v39 = *(uint64_u *)(v38 + 56);
            v40 = v39 == 0 ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(v38 + 112) & 1) != 0 ? v39 : (uint64_t)&g_14a9b1b90);
            if ((uint8_t)sub_1452c83d0(*(uint8_t *)(v40 + 5616)) != 0 && (*(uint8_t *)(v40 + 5610) & 2) != 0) {
                v36 = *(uint128_t *)(v40 + 4912);
            }
        }
        v41 = *(uint64_u *)&g_146df5b88;
        v42 = (uint64_t)(uint32_t)v41 * 0x5cdcfaa7 + (v41 >> 32);
        *(uint64_u *)&g_146df5b88 = v42;
        v43 = a2->f0x0_64;
        v44 = a2->f0x8_64;
        v45 = a2->f0x28_64;
        v46 = (struct s_1447a1540_34 *)a2->f0x20_64;
        *(uint128_t *)local_1b8 = 0;
        *(uint32_u *)&local_1b8[16] = 0;
        *(uint128_u *)&local_1b8[24] = 0;
        *(uint64_u *)&local_1b8[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v43, v46, ((void *)(v45)), v44);
        if (3.051851e-5f * (float)(int32_t)((uint32_t)v42 & 0x7fff) > v8 * *(float_u *)sub_144fb42c0(&g_149e48ba8, ((struct s_140252dd0_1 *)(local_1b8)))) goto continue_b64;
        v47 = (struct s_1447a1540_44 *)sub_14515d910(*(uint32_u *)(local_1f0 + 156));
        if (v47 != NULL) {
            if ((*(uint8_t *)(a2->f0x20_64 + 16) & 4) == 0 || (v47->f0x10_32 & 0x400) != 0) {
                sub_141fc6d50(((struct s_1404184a0_37 *)(local_148)), ((struct s_1402c5990_0 *)(&local_150)));
                if ((int32_t)sub_140cf3a50(v47, local_150) > -1) goto continue_b64;
            }
        }
        v48 = ((struct s_14000b830_32 *)(*(ptr_u *)(local_1f0 + 32)));
        if (v48 != NULL) {
            v49 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
            if (v49 != NULL) {
                v50 = v48->f0x60_64;
                if (v50 == 0) {
                    v51 = NULL;
                    goto L_b61;
                }
                if (v49->f0x20_8 != 1 || v49->f0x21_8 == 1) {
                    v52 = v49->f0x14_32;
                    if (v52 == 0) goto L_1447a1c26;
                    v53 = (void *)v49->f0x18_64;
                    v54 = *(ptr_u *)&g_14ab83ec0;
                    v55 = 0;
                    for (;;) {
                        v56 = *(uint32_u *)(((char *)(v53)) + v55);
                        v57 = ((struct s_1447a1540_48 *)(((char *)(v54)) + v56));
                        if (*(uint64_u *)((v56 != 0 ? (uint64_t)v57 : (uint64_t)v56) + 32) == v50) break;
                        v55 = v55 + 4;
                        if ((uint64_t)v52 << 2 == v55) goto L_1447a1c26;
                    }
                } else {
                    v58 = v49->f0x14_32 - 1;
                    if (v58 < 0) goto L_1447a1c26;
                    v59 = (void *)v49->f0x18_64;
                    v54 = *(ptr_u *)&g_14ab83ec0;
                    v60 = 0;
                    v61 = (uint32_t)v58;
                    for (;;) {
                        v62 = (uint32_t)(v60 + v61) >> 1;
                        v63 = *(uint32_u *)(((char *)(v59)) + ((uint64_t)v62 << 2));
                        v57 = ((struct s_1447a1540_48 *)(((char *)(v54)) + v63));
                        v64 = *(uint64_u *)((v63 != 0 ? (uint64_t)v57 : (uint64_t)v63) + 32);
                        if (v64 == v50) break;
                        if (v64 > v50) {
                            v61 = v62 - 1;
                        } else {
                            v60 = v62 + 1;
                        }
                        if ((int32_t)v60 > (int32_t)v61) {
                            v51 = NULL;
                            goto L_b61;
                        }
                    }
                }
                if (v57 != NULL) {
                    if (v57->f0x19_8 == 1) {
                        v65 = *(uint32_u *)(v57->f0x10_64 + 328);
                        sub_140019da0(v65, local_1b8);
                        if (*(uint32_u *)local_1b8 != 0) {
                            sub_140019da0(v65, local_1e4);
                            v66 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149e4e818));
                            if (v66 != NULL) {
                                v67 = *(uint32_u *)local_1e4;
                                if (v67 != 0) {
                                    if (v66->f0x20_8 != 1 || v66->f0x21_8 == 1) {
                                        v68 = v66->f0x14_32;
                                        if (v68 == 0) {
                                            v69 = NULL;
                                        } else {
                                            v70 = (void *)v66->f0x18_64;
                                            v71 = 0;
                                            for (;;) {
                                                v72 = *(uint32_u *)(((char *)(v70)) + v71);
                                                v69 = ((struct s_140049890_34 *)(((char *)(v54)) + v72));
                                                if (*(uint32_u *)((v72 != 0 ? (uint64_t)v69 : (uint64_t)v72) + 32) == v67) break;
                                                v71 = v71 + 4;
                                                if ((uint64_t)v68 << 2 == v71) {
                                                    v51 = NULL;
                                                    goto L_b61;
                                                }
                                            }
                                        }
                                    } else {
                                        v73 = v66->f0x14_32 - 1;
                                        if (v73 < 0) {
                                            v69 = NULL;
                                        } else {
                                            v74 = (void *)v66->f0x18_64;
                                            v75 = 0;
                                            v76 = (uint32_t)v73;
                                            for (;;) {
                                                v77 = (uint32_t)(v75 + v76) >> 1;
                                                v78 = *(uint32_u *)(((char *)(v74)) + ((uint64_t)v77 << 2));
                                                v69 = ((struct s_140049890_34 *)(((char *)(v54)) + v78));
                                                v79 = *(uint32_u *)((v78 != 0 ? (uint64_t)v69 : (uint64_t)v78) + 32);
                                                if (v79 == v67) break;
                                                if (v79 > v67) {
                                                    v76 = v77 - 1;
                                                } else {
                                                    v75 = v77 + 1;
                                                }
                                                if ((int32_t)v75 > (int32_t)v76) {
                                                    v51 = NULL;
                                                    goto L_b61;
                                                }
                                            }
                                        }
                                    }
                                    if (v69 == NULL) {
                                        v51 = NULL;
                                    } else {
                                        v51 = v69->f0x19_8 == 0 ? NULL : v69;
                                    }
                                    goto L_b61;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_1447a1c26:
        v51 = NULL;
    L_b61:
        *(ptr_u *)&local_1b8[88] = v51;
        v80 = a2->f0x0_64;
        v81 = a2->f0x8_64;
        v82 = a2->f0x28_64;
        v83 = (struct s_1447a1540_34 *)a2->f0x20_64;
        *(uint128_t *)local_1b8 = 0;
        *(uint32_u *)&local_1b8[16] = 0;
        *(uint64_u *)&local_1b8[40] = 0;
        *(uint128_u *)&local_1b8[24] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v80, v83, ((void *)(v82)), v81);
        v84 = 0.0f * *(float_u *)sub_144fb42c0(&g_149e48b90, ((struct s_140252dd0_1 *)(local_1b8)));
        v85 = a2->f0x0_64;
        v86 = a2->f0x8_64;
        v87 = a2->f0x28_64;
        v88 = (struct s_1447a1540_34 *)a2->f0x20_64;
        *(uint32_u *)&local_1b8[16] = 0;
        *(uint128_t *)local_1b8 = 0;
        *(uint64_u *)&local_1b8[40] = 0;
        *(uint128_u *)&local_1b8[24] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v85, v88, ((void *)(v87)), v86);
        if (*(uint8_t *)sub_14502f880(&g_149e48bd8, ((struct s_140252dd0_1 *)(local_1b8))) != 0) {
            v84 = 1.0f;
        }
        v89 = a2->f0x0_64;
        v90 = a2->f0x8_64;
        v91 = a2->f0x28_64;
        v92 = (struct s_1447a1540_34 *)a2->f0x20_64;
        *(uint128_t *)local_1b8 = 0;
        *(uint32_u *)&local_1b8[16] = 0;
        *(uint64_u *)&local_1b8[40] = 0;
        *(uint128_u *)&local_1b8[24] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v89, v92, ((void *)(v91)), v90);
        v93 = *(uint32_u *)sub_144fb42c0(&g_149e48b88, ((struct s_140252dd0_1 *)(local_1b8)));
        v94 = a2->f0x0_64;
        v95 = a2->f0x8_64;
        v96 = a2->f0x28_64;
        v97 = (struct s_1447a1540_34 *)a2->f0x20_64;
        *(uint32_u *)&local_1b8[16] = 0;
        *(uint128_t *)local_1b8 = 0;
        *(uint64_u *)&local_1b8[40] = 0;
        *(uint128_u *)&local_1b8[24] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v94, v97, ((void *)(v96)), v95);
        v98 = ((uint64_t)(sub_144fb42c0(&g_149e48b98, ((struct s_140252dd0_1 *)(local_1b8)))));
        v99 = *(uint64_u *)&g_146df5b88;
        v100 = (uint64_t)(uint32_t)v99 * 0x5cdcfaa7 + (v99 >> 32);
        v101 = f32_fma((float)(int32_t)((uint32_t)v100 & 0x7fff), 1.2207405e-5f, 0.8f) * *(float_u *)v98;
        *(uint64_u *)&g_146df5b88 = v100;
        ((struct class_146334660 *)((struct class_146334660 *)local_1b8))->ctor_3(((struct s_1404184a0_37 *)(local_148)));
        v102 = *(uint64_u *)&local_1b8[88];
        v103 = local_1f0;
        *(float_u *)&local_1b8[32] = v84;
        *(uint32_u *)&local_1b8[36] = v93;
        *(ptr_u *)local_1d8 = local_1b8;
        *(ptr_u *)&local_1d8[8] = (void *)sub_1447a1f10;
        *(uint64_u *)&local_1b8[40] = v102;
        *(uint128_t *)&local_1b8[48] = v36;
        *(float_u *)&local_1b8[64] = v101;
        *(uint64_u *)&local_1b8[72] = v103;
        *(ptr_u *)&local_1d8[16] = (void *)sub_1447a20a0;
        *(ptr_u *)&local_1d8[24] = (void *)sub_140004380;
        sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_1d8)));
    continue_b64:
        v104 = v20 + 1;
        v20 = v104;
    } while (v20 != v18);
    return;
}

void sub_1447a1f10(struct s_1447a1f10_0 *a1)
{
    struct s_1447a1f10_33 *v1;
    struct s_143be2d60_0 *v2;
    uint8_t v3, v6;
    void *v4;
    uint64_t v5, v12;
    struct s_1447a1f10_36 *v7;
    uint32_t v8, v9;
    uint128_t v10, v11;
    uint8_t local_a8[32];
    uint8_t local_88[36];

    v1 = (struct s_1447a1f10_33 *)a1->f0x48_64;
    v2 = (struct s_143be2d60_0 *)sub_144db7a10(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0xfa_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (struct s_1447a1f10_33 *)a1->f0x48_64;
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 4684;
    *(uint8_t *)v5 = 1;
    v6 = v1->f0x30_8;
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v8 = (uint32_t)(((uint64_t)v1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_88 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    *(uint64_u *)&local_88[8] = a1->f0x28_64;
    *(uint128_t *)&local_88[16] = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v9 = a1->f0x40_32;
    *(ptr_u *)local_a8 = local_88;
    *(ptr_u *)&local_a8[8] = (void *)sub_1447a20e0;
    *(ptr_u *)&local_a8[16] = (void *)sub_1405591b0;
    *(uint32_u *)&local_88[32] = v9;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    v10 = a1->f0x20_32;
    v11 = a1->f0x24_32;
    v12 = sub_1452c8460(((struct s_1404184a0_37 *)(a1)));
    sub_143be2d60(v2, (uint32_t)v12, v10, v11, v3 != 4, 1, ((uint64_t)(local_a8)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v5 = 0;
    return;
}

void sub_1447a20a0(struct class_146334660 *a1, struct s_145105fd0_1 *a2)
{
    v256_t v1;

    if (a1 != NULL) {
        ((struct class_146334660 *)(a1))->ctor_3(a2);
        v1 = *(v256_u *)(((char *)((void *)a2)) + 48);
        *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
        *(v256_u *)(((char *)((void *)a1)) + 48) = v1;
    }
    return;
}

void sub_1447a20e0(struct s_1447a20e0_0 *a1, struct s_1447a20e0_1 *a2)
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2, v7, v9, v22, v30, v64;
    struct s_1447a20e0_32 *v3;
    void *v6, *v54, *v68, *v69, *v70;
    uint128_t v10, v11, v12, v13, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v55, v56, v57, v58, v59, v60, v65, v66, v67, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v82, v85, v86;
    struct s_1447a20e0_34 *v14;
    struct s_1447a20e0_36 *v15;
    uint16_t v20, v21, v63;
    struct s_1447a20e0_38 *v61;
    struct s_1447a20e0_40 *v62;
    struct s_145aae490_0 *v81;
    float v83, v84;
    uint8_t local_1e8[16];
    uint8_t local_1d8[32];
    uint128_t local_1b8;
    uint64_t local_1a0;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    sub_1451986d0(a2, ((struct s_1402c5990_0 *)(local_1d8)));
    v8 = *(uint32_u *)local_1d8;
    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
        v10 = 0;
        v11 = 0x3f80000000000000;
        v12 = 0x3f800000;
        v13 = u128(0x3f800000, 0x0);
    } else {
        v14 = ((struct s_1447a20e0_34 *)(*(ptr_u *)v9));
        if (v14 == NULL) {
            v10 = 0;
            v11 = 0x3f80000000000000;
            v12 = 0x3f800000;
            v13 = u128(0x3f800000, 0x0);
        } else {
            v15 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v14->f0x8_64 + 32)));
            if (v15 == NULL) {
                v16 = 0x3f800000;
                v17 = u128(0x3f800000, 0x0);
                v18 = 0x3f80000000000000;
                v19 = 0;
            } else if (v15->f0x10_8 != 6) {
                v16 = 0x3f800000;
                v17 = u128(0x3f800000, 0x0);
                v18 = 0x3f80000000000000;
                v19 = 0;
            } else {
                v20 = *(uint16_u *)&local_1d8[4];
                if (v20 == 0xfffe) {
                    v16 = 0x3f800000;
                    v17 = u128(0x3f800000, 0x0);
                    v18 = 0x3f80000000000000;
                    v19 = 0;
                } else {
                    v21 = (uint16_t)sub_1403dc2f0(v14, v20);
                    if (v21 != 0xffff) {
                        if (v21 >= v15->f0x9a_16) {
                            v16 = 0x3f800000;
                            v17 = u128(0x3f800000, 0x0);
                            v18 = 0x3f80000000000000;
                            v19 = 0;
                        } else {
                            v22 = v15->f0x78_64 + ((uint32_t)v21 << 6);
                            v16 = *(uint128_t *)v22;
                            v17 = *(uint128_t *)(v22 + 32);
                            v18 = *(uint128_t *)(v22 + 16);
                            v19 = *(uint128_t *)(v22 + 48);
                        }
                    } else {
                        v16 = 0x3f800000;
                        v17 = u128(0x3f800000, 0x0);
                        v18 = 0x3f80000000000000;
                        v19 = 0;
                    }
                }
            }
            v23 = *(uint128_t *)(((char *)((void *)v14)) + 128);
            v24 = *(uint128_t *)(((char *)((void *)v14)) + 80);
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v23);
            v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
            v29 = v_fround_rtz32x4(v_fmul32x4(v26, v28));
            v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
            v31 = ((uint128_t)v30 << 64) | v30;
            v32 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v31, 0, 1, 2, 4);
            v33 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v14)) + 96), 4, 5, 6, 3);
            v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
            v39 = rcpps(v38);
            v40 = v_select32x4(v_fcmp_oeq32x4(v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39));
            v41 = v_fmul32x4(v40, v16);
            v42 = v_fmul32x4(v40, v17);
            v43 = v_fmul32x4(v40, v18);
            v44 = (uint32_t)v41;
            v45 = (uint32_t)v43;
            v46 = (uint32_t)v42;
            v47 = (uint32_t)v19;
            v48 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v14)) + 112), 4, 5, 6, 3);
            v49 = v_fmuladd32x4(v48, v_shuffle32x4(v19, v19, 2, 2, 2, 2), v_fmuladd32x4(v37, v_shuffle32x4(v19, v19, 1, 1, 1, 1), v_fmuladd32x4(v24, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v32)));
            v50 = v_shuffle32x4(v49, v31, 0, 1, 2, 4);
            v51 = v_fround_rtz32x4(v_fmul32x4(v50, v28));
            v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
            v10 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v32), 0, 1, 2, 7);
            v11 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
            v12 = v_fmuladd32x4(v48, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v24)));
            v13 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
        }
    }
    v53 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
    v54 = ((char *)(v6)) + v7;
    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v56 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v10);
    v57 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v58 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
    local_1b8 = 0;
    v59 = v_fsub32x4(v57, v56);
    v60 = (uint32_t)v59;
    sub_1451986d0(a2, ((struct s_1402c5990_0 *)(local_1d8)));
    v61 = ((struct s_1447a20e0_38 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_1d8 << 4))));
    v62 = ((struct s_1406894d0_44 *)(*(ptr_u *)(v61->f0x8_64 + 32)));
    if (v62->f0x10_8 == 6) {
        v63 = *(uint16_u *)&local_1d8[4];
        if (v63 != 0xfffe) {
            v64 = ((uint64_t)(sub_1403dc2f0(v61, v63)));
            v62 = ((struct s_1406894d0_44 *)(*(ptr_u *)(v62->f0x70_64 + ((uint64_t)(uint16_t)v64 << 3))));
        }
    }
    local_178 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v62)) + 32), *(uint128_u *)(((char *)((void *)v62)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_168 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v58, v53, 2, 6, 3, 7), v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v58, v53, 0, 4, 1, 5)))), v56);
    sub_144feda30(&local_168, &local_178, &local_1b8, local_e8, ((uint64_t)(local_f8)));
    v65 = *(uint128_t *)(((char *)(v54)) + 112);
    v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v67 = v_fadd32x4(v56, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v66, v66, 1, 3)), 0x4200000042000000, v_fneg32x4(v65)));
    v68 = ((char *)(v54)) + 64;
    v69 = ((char *)(v54)) + 80;
    v70 = ((char *)(v54)) + 96;
    v71 = v_shuffle32x4(v_fmul32x4(v67, *(uint128_u *)v68), 0, 0, 1, 2, 7);
    v72 = v_shuffle32x4(v_fmul32x4(v67, *(uint128_u *)v69), 0, 0, 1, 2, 7);
    v73 = v_shuffle32x4(v_fmul32x4(v67, *(uint128_u *)v70), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v72, 0, 2, 4, 6), v_shuffle32x4(v73, v72, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v71, v72, 0, 2, 4, 6), v_shuffle32x4(v71, v72, 1, 3, 5, 7));
    class_1462e6510__vf70((struct class_1462e6510 *)v54, local_1d8);
    v76 = v_fsub32x4(*(uint128_t *)&local_1d8[16], *(uint128_u *)local_1d8);
    *(uint128_t *)local_118 = 0;
    local_198 = v_fmul32x4(v76, u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_188 = v_fadd32x4(v_shuffle32x4(v75, v74, 0, 2, 4, 6), v_shuffle32x4(v75, v74, 1, 3, 5, 7));
    sub_144feda30(&local_188, &local_198, local_108, local_118, ((uint64_t)(local_128)));
    v77 = *(uint32_u *)local_118;
    v78 = *(uint32_u *)&local_118[4];
    v79 = *(uint32_u *)&local_118[8];
    v80 = local_1b8;
    v81 = (struct s_145aae490_0 *)a1->f0x8_64;
    local_138 = v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)v70, v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)v69, v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)v68)));
    sub_145aae490(v81, local_1e8, &local_138);
    v82 = *(uint128_t *)local_1e8;
    v83 = a1->f0x20_f32;
    sub_144e43930(a2, ((struct s_14016a100_0 *)(local_1e8)));
    v84 = as_f32((uint32_t)VCALL(a2, 7)(a2, *(uint64_u *)local_1e8, 1, 0, 0));
    if (v84 != 3.4028235e38f) {
        v85 = (uint32_t)v80;
        v86 = (uint128_t)as_u32(v83 * v84);
        local_148 = v_fmul32x4(v82, v_shuffle32x4(v86, v86, 0, 0, 0, 0));
        *(uint64_u *)local_1e8 = 0x3f8000003f800000;
        *(uint64_u *)&local_1e8[8] = 0x3f8000003f800000;
        local_158 = v_fmuladd32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6), v13, v_fmuladd32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5), v11, v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v12, v56)));
        sub_1451986d0(a2, ((struct s_1402c5990_0 *)(&local_1a0)));
        sub_141707f00(a2, local_1a0, &local_158, &local_148, ((uint64_t)(local_1e8)));
    }
    return;
}

void sub_1447a27c0(struct s_1447a27c0_0 *a1)
{
    uint64_t v1, v2, v4, v8;
    struct s_1447a27c0_37 *v3;
    float v5, v9;
    uint128_t v6;
    struct s_1447a27c0_40 *v7;
    struct s_140dd76f0_0 *v10;
    uint8_t local_1878[12];
    uint8_t local_1868[5632];
    uint8_t local_268[548];

    __chkstk();
    sub_14053f620(((struct s_1404b6850_0 *)(local_1868)));
    *(uint64_u *)local_268 = 1000;
    *(uint64_u *)&local_268[8] = 123;
    *(uint32_u *)&local_268[508] = 0x1ffff;
    *(uint64_u *)&local_268[512] = 0;
    *(uint64_u *)&local_268[520] = 0x100000000;
    *(uint32_u *)&local_268[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&local_268[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_268[536] = 0;
    }
    *(uint8_t *)&local_268[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_268[544] = 0;
    }
    *(uint8_t *)&local_268[532] = *(uint8_t *)&local_268[532] | 1;
    v3 = (struct s_1447a27c0_37 *)sub_145105480(a1);
    v4 = v3->f0x8_64;
    if (v4 == 0) {
        v4 = *(uint64_u *)(v3->f0x0_64 + 16) + 8;
    }
    v5 = *(float_u *)(a1->f0x38_64 + 176);
    if (!(1.0f > v5)) {
        v6 = *(uint32_u *)v4;
    } else {
        v7 = (struct s_1447a27c0_40 *)sub_145105480(a1);
        v8 = v7->f0x8_64;
        if (v8 == 0) {
            v8 = *(uint64_u *)(v7->f0x0_64 + 16) + 8;
        }
        v9 = *(float_u *)v8;
        v6 = (uint128_t)as_u32(f32_max_x86(f32_fma(v5, v9, -*(float_u *)(((char *)(sub_145105480(a1))) + 16)), 0.0f));
    }
    sub_140dd72b0(((struct s_14053f610_0 *)(local_268)), v6);
    sub_14053f650(((struct s_14053f610_0 *)(local_268)), ((void *)(*(uint64_u *)sub_145105480(a1))));
    sub_142b7aed0(((struct s_1405369d0_33 *)(local_268)), 0);
    v10 = (struct s_140dd76f0_0 *)a1->f0x20_64;
    *(uint32_u *)&local_1878[8] = 0xffffffff;
    sub_140dd76f0(v10, ((struct s_1404b6850_0 *)(local_1868)), ((struct s_140014c20_0 *)(local_1878)), 0);
    *(uint64_u *)&local_268[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1868)));
    return;
}

void sub_1447a2a00(struct s_1447a2a00_0 *a1, struct s_1447a2a00_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_64 = 0;
    v1 = (void *)a2->f0x28_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)*(uint64_u *)v1;
    }
    sub_1403dd990(a1, ((void *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x18_64)), v2);
    ((struct class_146334660 *)((struct class_146334660 *)((uint64_t)a1 + 48)))->ctor_3(((struct s_1404184a0_37 *)(((char *)((void *)a2)) + 48))); return;
}

void sub_1447a2a80(struct s_1447a2a80_0 *a1)
{
    struct s_143be2d60_0 *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_48[32];

    v1 = (struct s_143be2d60_0 *)sub_144db7a10(*(uint32_u *)(a1->f0x20_64 + 156));
    if (v1 != NULL) {
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        v2 = a1->f0x28_32;
        v3 = sub_1452c8460(((struct s_1404184a0_37 *)(a1)));
        sub_143be2d60(v1, (uint32_t)v3, v2, 0.0, 0, 1, ((uint64_t)(local_48)));
    }
    return;
}

void sub_1447a2b00(struct class_146334660 *a1, struct s_1447a2b00_1 *a2)
{
    if (a1 != NULL) {
        ((struct class_146334660 *)(a1))->ctor_3(((struct s_1404184a0_37 *)(a2)));
        a1->f0x20_64 = a2->f0x20_64;
        a1->f0x28_32 = a2->f0x28_32;
    }
    return;
}

int32_t class_146337310::vf3(float a2, struct s_1404d4da0_38 *a3)
{
    struct s_1447a2b30_32 *v1;
    uint64_t v2, v14, v16, v21, v22, v24, v25, v26;
    uint128_t v3, v4, v5, v6;
    float v7, v8, v9, v10;
    uint32_t v11, v13, v15;
    struct s_14479eb00_0 *v12;
    struct s_1447a2b30_33 *v17;
    struct s_145883d30_0 *v18;
    struct s_145a3ebb0_0 *v19;
    int32_t v20, v27, v28;
    struct s_1424f7840_0 *v23;
    uint8_t local_1b28[12];
    uint8_t local_1b18[12];
    uint8_t local_1b08[32];
    uint8_t local_1ae8[32];
    uint8_t local_1ac8[16];
    uint8_t local_1ab8[512];
    uint128_t local_18b8;
    uint8_t local_2b8[533];

    __chkstk();
    v1 = (struct s_1447a2b30_32 *)a3->f0x18_64;
    if (v1->f0x30_8 != 2 || this->f0x18_8 != 1) {
        return 6936;
    }
    if ((uint8_t)VCALL(v1, 144)(v1, 0)   != 0) {
        v2 = sub_1451053e0(((struct s_140013e80_0 *)(this->f0x10_64)));
        return v2;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_18b8);
    v3 = (uint128_t)as_u32(a2);
    v4 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), local_18b8);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)));
    this->f0x20_f32 = v9 + this->f0x20_f32;
    v10 = v9 / this->f0x1c_f32;
    v11 = v1->f0x9c_32;
    v12 = (struct s_14479eb00_0 *)sub_14006e7f0(v11, 0x1324c9da);
    if (v12 == NULL) {
        v13 = v11;
    } else {
        *(ptr_u *)&local_1ac8[8] = local_1ab8;
        *(uint64_u *)local_1ac8 = 64;
        sub_14479eb00(v12, ((struct s_140003fc0_0 *)(local_1ac8)));
        sub_14053f620(((struct s_1404b6850_0 *)(&local_18b8)));
        sub_140638440(((struct s_140638440_0 *)(local_2b8)));
        sub_140dd72b0(((struct s_14053f610_0 *)(local_2b8)), v10 * 1000.0f);
        v14 = *(uint64_u *)&local_1ac8[8];
        v15 = *(uint32_u *)&local_1ac8[4];
        *(uint8_t *)&local_2b8[532] = *(uint8_t *)&local_2b8[532] & 0xfe;
        *(uint64_u *)local_1b18 = v14;
        *(uint32_u *)&local_1b18[8] = v15;
        sub_142b7bcf0(((struct s_140006c10_32 *)(local_2b8)), ((struct s_140004ce0_1 *)(local_1b18)));
        *(uint32_u *)&local_1b28[8] = 0xffffffff;
        sub_140dd7330(v1, ((struct s_1404b6850_0 *)(&local_18b8)), ((struct s_140014c20_0 *)(local_1b28)), 0, 0);
        *(uint64_u *)&local_2b8[8] = 123;
        sub_1404b6840(((struct s_1404b6850_0 *)(&local_18b8)));
        *(uint32_u *)&local_1ac8[4] = 0;
        v16 = *(uint64_u *)&local_1ac8[8];
        if ((uint64_t)local_1ab8 != v16 && v16 != 0) {
            sub_144d9c130(v16);
        }
        v13 = v1->f0x9c_32;
    }
    v17 = (struct s_1447a2b30_33 *)sub_14515d910(v13);
    v18 = (struct s_145883d30_0 *)sub_1450572a0(v13);
    v19 = (struct s_145a3ebb0_0 *)sub_144db7a10(v13);
    if (v17 != NULL) {
        v20 = v17->f0x94_32;
        if (v20 >= 1) {
            v21 = *(uint64_u *)&g_146df5b88;
            v22 = 0;
            do {
                v21 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
                *(uint64_u *)&g_146df5b88 = v21;
                if ((int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v21 & 0x7fff) * 0.0030517578f) >= 51) {
                    v23 = ((struct s_1424f7840_0 *)(*(ptr_u *)(v17->f0x98_64 + (v22 << 3))));
                    v24 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
                    *(uint64_u *)&g_146df5b88 = v24;
                    sub_1424f7660(v23, insert128(__clobbered_xmm4, as_u32(f32_fma(0.0003051851f, (float)(int32_t)((uint32_t)v24 & 0x7fff), 85.0f) * v10), 0, 32));
                    v21 = *(uint64_u *)&g_146df5b88;
                }
                v22 = v22 + 1;
            } while ((uint64_t)v20 != v22);
            if (!(this->f0x20_f32 >= this->f0x1c_f32)) {
                v2 = sub_1451053e0(((struct s_140013e80_0 *)(this->f0x10_64)));
                return v2;
            }
            v25 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
            v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
            *(uint64_u *)&g_146df5b88 = v26;
            v27 = f32_to_i32_trunc((float)v20 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v25 & 0x7fff));
            v28 = (int32_t)((uint32_t)v27 + (uint64_t)f32_to_i32_trunc((float)(v20 - 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v26 & 0x7fff)) + 1) % v20;
            if (v19 == NULL || v1->f0xfa_8 != 8) {
                sub_1424f7270(((struct s_1406ecd10_0 *)(*(uint64_u *)(v17->f0x98_64 + ((uint64_t)(uint32_t)v27 << 3)))), 0);
                sub_1424f7270(((struct s_1406ecd10_0 *)(*(uint64_u *)(v17->f0x98_64 + ((uint64_t)(uint32_t)v28 << 3)))), 0);
                goto L_b19;
            }
            *(v256_u *)local_1ae8 = v256(0, 0, 0, 0);
            sub_145a3ebb0(v19, (uint32_t)v27, 0.0, 0, 1, ((uint64_t)(local_1ae8)));
            *(v256_u *)local_1b08 = v256(0, 0, 0, 0);
            sub_145a3ebb0(v19, (uint32_t)v28, 0.0, 0, 1, ((uint64_t)(local_1b08)));
            goto L_b19;
        }
    }
    if (!(this->f0x20_f32 >= this->f0x1c_f32)) {
        v2 = sub_1451053e0(((struct s_140013e80_0 *)(this->f0x10_64)));
        return v2;
    }
L_b19:
    if (v18 != NULL) {
        sub_145883d30(v18);
    }
    this->sub_1447a2f70();
    v2 = sub_1451053e0(((struct s_140013e80_0 *)(this->f0x10_64)));
    return v2;
}

void class_146337310::sub_1447a2f70()
{
    this->f0x18_16 = 0;
    this->f0x20_32 = 0;
    return;
}
