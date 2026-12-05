#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145416d60.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/14082c960.h"
#include "unsorted/1408ffe40.h"
#include "unsorted/140cfe960.h"
#include "unsorted/140cfe990.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/141a049a0.h"
#include "unsorted/1432ea440.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144e681a0.h"
#include "unsorted/144e681d0.h"
#include "unsorted/145647140.h"

void sub_145416d60(struct s_145416d60_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v8, v9, v15, v18, v22, v27, v28, v32, v39, v40, v41, v45, v46, v50, v57, v58,
        v59, v66, v67, v71, v78, v79, v80, v82, v86, v87, v91, v98, v99, v100, v104, v105, v106, v112,
        v116, v117, v121, v128, v129, v130, v134, v135, v136, v150, v151, v155, v162, v163, v164, v165,
        v174, v177, v178, v188, v191, v204, v218, v219, v222, v227, v242, v252, v257;
    void *v4, *v7, *v23, *v29, *v30, *v35, *v36, *v47, *v48, *v53, *v54, *v60, *v68, *v69, *v74, *v75,
        *v83, *v85, *v88, *v89, *v94, *v95, *v101, *v109, *v113, *v114, *v118, *v119, *v124, *v125, *v131,
        *v141, *v147, *v152, *v153, *v158, *v159, *v168, *v176, *v205, *v206, *v211, *v212, *v213, *v215,
        *v216, *v217, *v220, *v223, *v228, *v229, *v253, *v258, *v271, *v274;
    uint128_t v5, v6, v12, v13, v20, v21, v171;
    uint64_t v10, v11, v14, v16, v17, v19, v31, v37, v38, v49, v55, v56, v61, v62, v63, v64, v70, v76,
        v77, v90, v96, v97, v102, v103, v107, v108, v110, v111, v120, v126, v127, v132, v133, v137, v138,
        v139, v140, v142, v143, v145, v154, v160, v161, v167, v169, v170, v172, v173, v175, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v189, v190, v192, v194, v195, v199, v207, v208, v209,
        v210, v214, v221, v224, v226, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240,
        v241, v244, v245, v247, v248, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269,
        v270, v272, v273;
    struct s_145416d60_32 *v24;
    struct s_145416d60_33 *v25;
    struct s_145416d60_34 *v26;
    struct s_145416d60_35 *v33;
    int32_t v34, v52, v73, v93, v123, v144, v157, v193, v246;
    struct s_145416d60_36 *v42;
    struct s_145416d60_40 *v43, *v51, *v156, *v255;
    struct s_145416d60_39 *v44;
    struct s_145416d60_45 *v65;
    struct s_145416d60_46 *v72;
    struct s_145416d60_52 *v81;
    struct s_145416d60_43 *v84;
    struct s_145416d60_44 *v92;
    struct s_145416d60_48 *v115;
    struct s_145416d60_49 *v122;
    struct s_145416d60_53 *v146;
    int64_t v148, v149, v196, v197, v198, v200, v201, v202, v249, v250;
    struct s_145416d60_37 *v166, *v243;
    struct s_145416d60_47 *v203;
    struct s_145416d60_51 *v225;
    struct s_145416d60_50 *v251;
    struct s_145416d60_42 *v254;
    struct s_145416d60_41 *v256;
    uint8_t local_19f8[3584];
    uint8_t local_bf8[896];
    uint32_t local_878;
    uint8_t local_7f8[432];
    uint8_t local_648[52];
    uint8_t local_610[52];
    uint8_t local_5d8[16];
    uint8_t local_5c8[32];
    uint8_t local_5a8[32];
    uint8_t local_588[32];
    uint8_t local_568[32];
    uint8_t local_548[32];
    uint8_t local_528[32];
    uint8_t local_508[32];
    uint8_t local_4e8[32];
    uint8_t local_4c8[32];
    uint8_t local_4a8[32];
    uint8_t local_488[32];
    uint8_t local_468[32];
    uint8_t local_448[32];
    uint8_t local_428[32];
    uint8_t local_408[32];
    uint8_t local_3e8[32];
    uint8_t local_3c8[32];
    uint8_t local_3a8[32];
    uint8_t local_388[32];
    uint8_t local_368[32];
    uint8_t local_348[32];
    uint8_t local_328[32];
    uint8_t local_308[32];
    uint8_t local_2e8[32];
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[16];
    uint8_t local_178[104];
    uint8_t local_110[64];
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c4[20];
    uint8_t local_ac[20];
    uint8_t local_98[48];

    *(ptr_u *)&local_ac[4] = a2;
    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if (sub_144e681d0(v1) == 0) {
        return;
    }
    __chkstk();
    *(ptr_u *)&local_c4[12] = local_bf8;
    ((struct class_146505540 *)((struct class_146505540 *)local_610))->ctor_3();
    __chkstk();
    ((struct class_146505540 *)((struct class_146505540 *)local_648))->ctor_2();
    *(uint32_u *)&local_98[44] = 0;
    v2 = v1;
    for (;;) {
        if ((uint8_t)sub_144e681a0(v2, ((struct s_144e68240_1 *)(local_610))) == 0) break;
        v3 = *(uint32_u *)&local_98[44];
        v4 = *(ptr_u *)&local_c4[12];
        v5 = *(uint128_u *)&local_610[8];
        v6 = *(uint128_u *)&local_610[32];
        *(uint32_u *)&local_98[44] = v3 + 1;
        v7 = ((char *)(v4)) + (uint64_t)v3 * 56;
        *(uint64_u *)(((char *)(v7)) + 24) = *(uint64_u *)&local_610[24];
        v8 = *(uint32_u *)&local_610[48];
        *(uint128_u *)(((char *)(v7)) + 8) = v5;
        *(uint128_u *)(((char *)(v7)) + 32) = v6;
        *(uint32_u *)(((char *)(v7)) + 48) = v8;
        *(ptr_u *)v7 = (void *)&g_146505540;
        v2 = a1->f0x9c_32;
    }
    v9 = 0;
    for (;;) {
        v10 = sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_648)));
        v11 = v9;
        if ((uint8_t)v10 == 0) break;
        v12 = *(uint128_u *)&local_648[8];
        v13 = *(uint128_u *)&local_648[32];
        v14 = (uint64_t)local_19f8 + v11 * 56;
        *(uint64_u *)(v14 + 24) = *(uint64_u *)&local_648[24];
        v15 = *(uint32_u *)&local_648[48];
        *(uint128_u *)(v14 + 8) = v12;
        *(uint128_u *)(v14 + 32) = v13;
        *(uint32_u *)(v14 + 48) = v15;
        *(ptr_u *)v14 = (void *)&g_146505540;
        v9 = v9 + 1;
    }
    if (v9 == 0) {
        *(uint64_u *)&local_110[56] = *(uint32_u *)&local_98[44];
    } else {
        *(uint64_u *)&local_178[88] = v11;
        *(ptr_u *)&local_178[72] = a1;
        *(ptr_u *)&local_178[80] = local_19f8;
        *(uint32_u *)&local_98[12] = a3;
        v16 = *(uint32_u *)&local_98[44];
        *(ptr_u *)&local_178[64] = ((char *)((void *)local_19f8)) + v11 * 56;
        *(uint64_u *)&local_110[56] = v16;
        *(uint64_u *)&local_178[96] = v16 * 56;
        v17 = (uint64_t)local_19f8;
        v18 = a3;
        do {
            v19 = *(uint64_u *)(v17 + 24);
            v20 = *(uint128_u *)(v17 + 8);
            v21 = *(uint128_u *)(v17 + 32);
            *(uint64_u *)&local_178[56] = v17;
            *(uint64_u *)&local_110[24] = v19;
            v22 = *(uint32_u *)(v17 + 48);
            *(uint128_u *)&local_110[8] = v20;
            *(uint32_u *)&local_110[48] = v22;
            *(uint128_u *)&local_110[32] = v21;
            *(ptr_u *)local_110 = (void *)&g_146505540;
            v23 = *(ptr_u *)&local_110[32];
            sub_140900a10(v23, &local_d0);
            v24 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_148fe0d00));
            v25 = (struct s_145416d60_33 *)sub_140900980(v24->f0x4_32, ((void *)(v24->f0x8_64)), local_d0);
            if (v25 == NULL) goto continue_b158;
            if (v25->f0xc_32 == 0) goto continue_b158;
            sub_140900a30(v23, &local_cc);
            v26 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a0));
            if (v26 != NULL) {
                v27 = local_cc;
                if (v27 != 0) {
                    if (v26->f0x20_8 != 1 || v26->f0x21_8 == 1) {
                        v28 = v26->f0x14_32;
                        if (v28 == 0) goto L_b19;
                        v29 = (void *)v26->f0x18_64;
                        v30 = *(ptr_u *)&g_14ab83ec0;
                        v31 = 0;
                        for (;;) {
                            v32 = *(uint32_u *)(((char *)(v29)) + v31);
                            v33 = ((struct s_1404a1f50_33 *)(((char *)(v30)) + v32));
                            if (*(uint32_u *)((v32 != 0 ? (uint64_t)v33 : (uint64_t)v32) + 32) == v27) break;
                            v31 = v31 + 4;
                            if ((uint64_t)v28 << 2 == v31) goto L_b19;
                        }
                    } else {
                        v34 = v26->f0x14_32 - 1;
                        if (v34 < 0) goto L_b19;
                        v35 = (void *)v26->f0x18_64;
                        v36 = *(ptr_u *)&g_14ab83ec0;
                        v37 = 0;
                        v38 = (uint32_t)v34;
                        for (;;) {
                            v39 = (uint32_t)(v37 + v38) >> 1;
                            v40 = *(uint32_u *)(((char *)(v35)) + ((uint64_t)v39 << 2));
                            v33 = ((struct s_1404a1f50_33 *)(((char *)(v36)) + v40));
                            v41 = *(uint32_u *)((v40 != 0 ? (uint64_t)v33 : (uint64_t)v40) + 32);
                            if (v41 == v27) break;
                            if (v41 > v27) {
                                v38 = v39 - 1;
                            } else {
                                v37 = v39 + 1;
                            }
                            if ((int32_t)v37 > (int32_t)v38) goto L_b19;
                        }
                    }
                    if (v33 != NULL && v33->f0x19_8 == 1) {
                        v42 = (struct s_145416d60_36 *)sub_14073b020(((void *)(v33->f0x10_64)));
                        *(uint64_u *)&local_98[24] = ((uint64_t)v42 & 0xffffffffffffff00) | 1;
                        goto L_b21;
                    }
                }
            }
        L_b19:
            if ((uint8_t)sub_140900990(((struct s_140026960_0 *)(local_110))) == 0) goto continue_b158;
            *(uint64_u *)&local_98[24] = 0;
            v42 = NULL;
        L_b21:
            sub_144e523e0(local_98, *(uint8_t *)*(uint64_u *)(v25->f0x10_64 + 32) + v18);
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_178))->ctor_31();
            for (;;) {
                if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)&local_178[72] + 156), ((struct s_144e68240_1 *)(local_178))) == 0) break;
                sub_1432ea440(((void *)(*(uint64_u *)&local_178[32])), local_5d8);
                sub_140900d30(v23, &local_878);
                if (*(uint32_u *)local_5d8 == local_878) break;
            }
            *(ptr_u *)&local_5d8[8] = local_5c8;
            *(uint64_u *)local_5d8 = 2;
            *(ptr_u *)&local_5c8[24] = local_5a8;
            *(uint64_u *)&local_5c8[16] = 2;
            *(ptr_u *)&local_5a8[24] = local_588;
            *(uint64_u *)&local_5a8[16] = 2;
            *(ptr_u *)&local_588[24] = local_568;
            *(uint64_u *)&local_588[16] = 2;
            *(ptr_u *)&local_568[24] = local_548;
            *(uint64_u *)&local_568[16] = 2;
            *(ptr_u *)&local_548[24] = local_528;
            *(uint64_u *)&local_548[16] = 2;
            *(ptr_u *)&local_528[24] = local_508;
            *(uint64_u *)&local_528[16] = 2;
            *(ptr_u *)&local_508[24] = local_4e8;
            *(uint64_u *)&local_508[16] = 2;
            *(uint32_u *)&local_4e8[20] = 0;
            *(ptr_u *)&local_4e8[24] = local_4c8;
            *(uint32_u *)&local_4e8[16] = 2;
            *(ptr_u *)&local_4c8[24] = local_4a8;
            *(uint64_u *)&local_4c8[16] = 2;
            *(ptr_u *)&local_4a8[24] = local_488;
            *(uint64_u *)&local_4a8[16] = 2;
            *(ptr_u *)&local_488[24] = local_468;
            *(uint64_u *)&local_488[16] = 2;
            *(ptr_u *)&local_468[24] = local_448;
            *(uint64_u *)&local_468[16] = 2;
            *(ptr_u *)&local_448[24] = local_428;
            *(uint64_u *)&local_448[16] = 2;
            *(ptr_u *)&local_428[24] = local_408;
            *(uint64_u *)&local_428[16] = 2;
            *(ptr_u *)&local_408[24] = local_3e8;
            *(uint64_u *)&local_408[16] = 2;
            *(uint32_u *)&local_3e8[20] = 0;
            *(ptr_u *)&local_3e8[24] = local_3c8;
            *(uint32_u *)&local_3e8[16] = 2;
            *(ptr_u *)&local_3c8[24] = local_3a8;
            *(uint64_u *)&local_3c8[16] = 2;
            *(ptr_u *)&local_3a8[24] = local_388;
            *(uint64_u *)&local_3a8[16] = 2;
            *(ptr_u *)&local_388[24] = local_368;
            *(uint64_u *)&local_388[16] = 2;
            *(ptr_u *)&local_368[24] = local_348;
            *(uint64_u *)&local_368[16] = 2;
            *(ptr_u *)&local_348[24] = local_328;
            *(uint64_u *)&local_348[16] = 2;
            *(ptr_u *)&local_328[24] = local_308;
            *(uint64_u *)&local_328[16] = 2;
            *(ptr_u *)&local_308[24] = local_2e8;
            *(uint64_u *)&local_308[16] = 2;
            *(uint32_u *)&local_2e8[20] = 0;
            *(ptr_u *)&local_2e8[24] = local_2c8;
            *(uint32_u *)&local_2e8[16] = 2;
            *(uint32_u *)&local_2c8[20] = 0;
            *(ptr_u *)&local_2c8[24] = local_2a8;
            *(uint32_u *)&local_2c8[16] = 2;
            *(uint32_u *)&local_2a8[20] = 0;
            *(ptr_u *)&local_2a8[24] = local_288;
            *(uint32_u *)&local_2a8[16] = 2;
            *(uint32_u *)&local_288[20] = 0;
            *(ptr_u *)&local_288[24] = local_268;
            *(uint32_u *)&local_288[16] = 2;
            *(uint32_u *)&local_268[20] = 0;
            *(ptr_u *)&local_268[24] = local_248;
            *(uint32_u *)&local_268[16] = 2;
            *(uint32_u *)&local_248[20] = 0;
            *(ptr_u *)&local_248[24] = local_228;
            *(uint32_u *)&local_248[16] = 2;
            *(uint32_u *)&local_228[20] = 0;
            *(ptr_u *)&local_228[24] = local_208;
            *(uint32_u *)&local_228[16] = 2;
            *(uint32_u *)&local_208[20] = 0;
            *(ptr_u *)&local_208[24] = local_1e8;
            *(uint32_u *)&local_208[16] = 2;
            *(uint32_u *)&local_1e8[20] = 0;
            *(ptr_u *)&local_1e8[24] = local_1c8;
            *(uint32_u *)&local_1e8[16] = 2;
            *(uint32_u *)&local_1c8[20] = 0;
            *(ptr_u *)&local_1c8[24] = local_1a8;
            *(uint32_u *)&local_1c8[16] = 2;
            *(uint32_u *)&local_1a8[20] = 0;
            *(ptr_u *)&local_1a8[24] = local_188;
            *(uint32_u *)&local_1a8[16] = 2;
            if ((uint8_t)sub_140900990(((struct s_140026960_0 *)(local_110))) == 0) {
                v43 = NULL;
            } else {
                sub_140900a50(((void *)(*(uint64_u *)&local_110[32])), &local_c8);
                v44 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a8));
                if (v44 == NULL) {
                    v43 = NULL;
                } else {
                    v45 = local_c8;
                    if (v45 == 0) {
                        v43 = NULL;
                    } else {
                        if (v44->f0x20_8 != 1 || v44->f0x21_8 == 1) {
                            v46 = v44->f0x14_32;
                            if (v46 == 0) {
                                v43 = NULL;
                                goto L_b33;
                            }
                            v47 = (void *)v44->f0x18_64;
                            v48 = *(ptr_u *)&g_14ab83ec0;
                            v49 = 0;
                            for (;;) {
                                v50 = *(uint32_u *)(((char *)(v47)) + v49);
                                v51 = ((struct s_141a049a0_35 *)(((char *)(v48)) + v50));
                                if (*(uint32_u *)((v50 != 0 ? (uint64_t)v51 : (uint64_t)v50) + 32) == v45) break;
                                v49 = v49 + 4;
                                if ((uint64_t)v46 << 2 == v49) {
                                    v43 = NULL;
                                    goto L_b33;
                                }
                            }
                        } else {
                            v52 = v44->f0x14_32 - 1;
                            if (v52 < 0) {
                                v43 = NULL;
                                goto L_b33;
                            }
                            v53 = (void *)v44->f0x18_64;
                            v54 = *(ptr_u *)&g_14ab83ec0;
                            v55 = 0;
                            v56 = (uint32_t)v52;
                            for (;;) {
                                v57 = (uint32_t)(v55 + v56) >> 1;
                                v58 = *(uint32_u *)(((char *)(v53)) + ((uint64_t)v57 << 2));
                                v51 = ((struct s_141a049a0_35 *)(((char *)(v54)) + v58));
                                v59 = *(uint32_u *)((v58 != 0 ? (uint64_t)v51 : (uint64_t)v58) + 32);
                                if (v59 == v45) break;
                                if (v59 > v45) {
                                    v56 = v57 - 1;
                                } else {
                                    v55 = v57 + 1;
                                }
                                if ((int32_t)v55 > (int32_t)v56) {
                                    v43 = NULL;
                                    goto L_b33;
                                }
                            }
                        }
                        if (v51 == NULL) {
                            v43 = NULL;
                        } else {
                            v43 = v51->f0x19_8 == 0 ? NULL : v51;
                        }
                    }
                }
            }
        L_b33:
            if (*(uint32_u *)&local_98[44] != 0) {
                *(ptr_u *)&local_ac[12] = v42;
                v60 = *(ptr_u *)&local_110[32];
                v61 = *(uint64_u *)&local_c4[12];
                v62 = 0;
                v63 = *(uint64_u *)&local_178[96];
                do {
                    sub_140900d30(v60, &local_878);
                    sub_140900d50(((void *)(*(uint64_u *)(v61 + 32))), local_ac);
                    v62 = local_878 == *(uint32_u *)local_ac ? v61 : v62;
                    v61 = v61 + 56;
                    v63 = v63 - 56;
                } while (v63 != 0);
                v18 = *(uint32_u *)&local_98[12];
                v42 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_ac[12]));
                if (v62 != 0) {
                    v64 = sub_140900d70(((void *)(*(uint64_u *)(v62 + 32))), local_c4);
                    v65 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a0));
                    *(uint32_u *)&local_98[16] = (v64 & 0xffffffffffffff00) | 1;
                    if (v65 == NULL) goto L_b36;
                    v66 = *(uint32_u *)local_c4;
                    if (v66 == 0) goto L_b36;
                    if (v65->f0x20_8 != 1 || v65->f0x21_8 == 1) {
                        v67 = v65->f0x14_32;
                        if (v67 == 0) goto L_b36;
                        v68 = (void *)v65->f0x18_64;
                        v69 = *(ptr_u *)&g_14ab83ec0;
                        v70 = 0;
                        for (;;) {
                            v71 = *(uint32_u *)(((char *)(v68)) + v70);
                            v72 = ((struct s_1404a1f50_33 *)(((char *)(v69)) + v71));
                            if (*(uint32_u *)((v71 != 0 ? (uint64_t)v72 : (uint64_t)v71) + 32) == v66) break;
                            v70 = v70 + 4;
                            if ((uint64_t)v67 << 2 == v70) goto L_b36;
                        }
                    } else {
                        v73 = v65->f0x14_32 - 1;
                        if (v73 < 0) goto L_b36;
                        v74 = (void *)v65->f0x18_64;
                        v75 = *(ptr_u *)&g_14ab83ec0;
                        v76 = 0;
                        v77 = (uint32_t)v73;
                        for (;;) {
                            v78 = (uint32_t)(v76 + v77) >> 1;
                            v79 = *(uint32_u *)(((char *)(v74)) + ((uint64_t)v78 << 2));
                            v72 = ((struct s_1404a1f50_33 *)(((char *)(v75)) + v79));
                            v80 = *(uint32_u *)((v79 != 0 ? (uint64_t)v72 : (uint64_t)v79) + 32);
                            if (v80 == v66) break;
                            if (v80 > v66) {
                                v77 = v78 - 1;
                            } else {
                                v76 = v78 + 1;
                            }
                            if ((int32_t)v76 > (int32_t)v77) goto L_b36;
                        }
                    }
                    if (v72 == NULL) goto L_b36;
                    if (v72->f0x19_8 != 1) goto L_b36;
                    v81 = (struct s_145416d60_52 *)sub_14073b020(((void *)(v72->f0x10_64)));
                    v82 = v81->f0x4_32;
                    if (v82 == 0) goto L_b36;
                    v83 = (void *)v81->f0x8_64;
                    v84 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a8));
                    v85 = ((char *)(v83)) + ((uint64_t)v82 << 2);
                    *(ptr_u *)&local_98[32] = v85;
                    do {
                        if (v84 != NULL) {
                            v86 = *(uint32_u *)v83;
                            if (v86 == 0) goto continue_b92;
                            if (v84->f0x20_8 != 1 || v84->f0x21_8 == 1) {
                                v87 = v84->f0x14_32;
                                if (v87 == 0) goto continue_b92;
                                v88 = (void *)v84->f0x18_64;
                                v89 = *(ptr_u *)&g_14ab83ec0;
                                v90 = 0;
                                do {
                                    v91 = *(uint32_u *)(((char *)(v88)) + v90);
                                    v92 = ((struct s_141a049a0_35 *)(((char *)(v89)) + v91));
                                    if (*(uint32_u *)((v91 != 0 ? (uint64_t)v92 : (uint64_t)v91) + 32) == v86) goto L_b87;
                                    v90 = v90 + 4;
                                } while ((uint64_t)v87 << 2 != v90);
                            } else {
                                v93 = v84->f0x14_32 - 1;
                                if (v93 < 0) goto continue_b92;
                                v94 = (void *)v84->f0x18_64;
                                v95 = *(ptr_u *)&g_14ab83ec0;
                                v96 = 0;
                                v97 = (uint32_t)v93;
                                for (;;) {
                                    v98 = (uint32_t)(v96 + v97) >> 1;
                                    v99 = *(uint32_u *)(((char *)(v94)) + ((uint64_t)v98 << 2));
                                    v92 = ((struct s_141a049a0_35 *)(((char *)(v95)) + v99));
                                    v100 = *(uint32_u *)((v99 != 0 ? (uint64_t)v92 : (uint64_t)v99) + 32);
                                    if (v100 == v86) goto L_b87;
                                    if (v100 > v86) {
                                        v97 = v98 - 1;
                                    } else {
                                        v96 = v98 + 1;
                                    }
                                    if ((int32_t)v96 > (int32_t)v97) break;
                                }
                            }
                            v85 = *(ptr_u *)&local_98[32];
                            goto continue_b92;
                        L_b87:
                            v85 = *(ptr_u *)&local_98[32];
                            if (v92 == NULL || v92->f0x19_8 != 1) goto continue_b92;
                            v101 = (void *)v92->f0x10_64;
                            v102 = ((uint32_t)*(uint8_t *)(((char *)(v101)) + 68) << 5) + ((uint64_t)local_7f8 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v101)) + 67) * 5) << 5) + 544);
                            v103 = v102 + 4;
                            v104 = *(uint32_u *)v103;
                            if (v104 == *(uint32_u *)v102) {
                                v105 = (v104 < 2 ? 1 : v104 >> 1) + v104;
                                if (v105 < 3) {
                                    *(uint64_u *)&local_c4[4] = v102 + 16;
                                    v106 = v104;
                                } else {
                                    *(uint64_u *)&local_c4[4] = sub_144d9c140(8, (uint64_t)v105 << 3);
                                    v106 = *(uint32_u *)v103;
                                }
                                if (v106 != 0) {
                                    memcpy(((void *)(*(uint64_u *)&local_c4[4])), ((void *)(*(uint64_u *)(v102 + 8))), (uint64_t)v106 << 3);
                                }
                                v107 = v102 + 8;
                                v108 = *(uint64_u *)v107;
                                if (((v108 == 0) | (v102 + 16 == v108)) == 0) {
                                    sub_144d9c130(v108);
                                }
                                v109 = *(ptr_u *)&local_c4[4];
                                v85 = *(ptr_u *)&local_98[32];
                                *(ptr_u *)v107 = v109;
                                *(uint32_u *)v102 = v105;
                                v110 = *(uint32_u *)v103;
                                v42 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_ac[12]));
                            } else {
                                v110 = v104;
                                v109 = *(ptr_u *)(v102 + 8);
                            }
                            *(uint32_u *)v103 = v110 + 1;
                            *(ptr_u *)(((char *)(v109)) + ((uint64_t)(uint32_t)v110 << 3)) = v92;
                            v84 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a8));
                            v18 = *(uint32_u *)&local_98[12];
                        }
                    continue_b92:
                        v83 = ((char *)(v83)) + 4;
                    } while (v83 != v85);
                    goto L_b36;
                }
            }
            v111 = sub_140900990(((struct s_140026960_0 *)(local_110)));
            if ((((uint8_t)v111 ^ 1) & *(uint8_t *)&local_98[24]) == 1) {
                v112 = v42->f0x4_32;
                if (v112 == 0) {
                    *(uint32_u *)&local_98[16] = 0;
                } else {
                    v113 = (void *)v42->f0x8_64;
                    v114 = ((char *)(v113)) + ((uint64_t)v112 << 2);
                    v115 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a8));
                    *(ptr_u *)&local_98[32] = v114;
                    do {
                        if (v115 != NULL) {
                            v116 = *(uint32_u *)v113;
                            if (v116 == 0) goto continue_b184;
                            if (v115->f0x20_8 != 1 || v115->f0x21_8 == 1) {
                                v117 = v115->f0x14_32;
                                if (v117 == 0) goto continue_b184;
                                v118 = (void *)v115->f0x18_64;
                                v119 = *(ptr_u *)&g_14ab83ec0;
                                v120 = 0;
                                do {
                                    v121 = *(uint32_u *)(((char *)(v118)) + v120);
                                    v122 = ((struct s_141a049a0_35 *)(((char *)(v119)) + v121));
                                    if (*(uint32_u *)((v121 != 0 ? (uint64_t)v122 : (uint64_t)v121) + 32) == v116) goto L_b179;
                                    v120 = v120 + 4;
                                } while ((uint64_t)v117 << 2 != v120);
                            } else {
                                v123 = v115->f0x14_32 - 1;
                                if (v123 < 0) goto continue_b184;
                                v124 = (void *)v115->f0x18_64;
                                v125 = *(ptr_u *)&g_14ab83ec0;
                                v126 = 0;
                                v127 = (uint32_t)v123;
                                for (;;) {
                                    v128 = (uint32_t)(v126 + v127) >> 1;
                                    v129 = *(uint32_u *)(((char *)(v124)) + ((uint64_t)v128 << 2));
                                    v122 = ((struct s_141a049a0_35 *)(((char *)(v125)) + v129));
                                    v130 = *(uint32_u *)((v129 != 0 ? (uint64_t)v122 : (uint64_t)v129) + 32);
                                    if (v130 == v116) goto L_b179;
                                    if (v130 > v116) {
                                        v127 = v128 - 1;
                                    } else {
                                        v126 = v128 + 1;
                                    }
                                    if ((int32_t)v126 > (int32_t)v127) break;
                                }
                            }
                            v114 = *(ptr_u *)&local_98[32];
                            goto continue_b184;
                        L_b179:
                            v114 = *(ptr_u *)&local_98[32];
                            if (v122 == NULL || v122->f0x19_8 != 1) goto continue_b184;
                            v131 = (void *)v122->f0x10_64;
                            v132 = ((uint32_t)*(uint8_t *)(((char *)(v131)) + 68) << 5) + ((uint64_t)local_7f8 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v131)) + 67) * 5) << 5) + 544);
                            v133 = v132 + 4;
                            v134 = *(uint32_u *)v133;
                            if (v134 == *(uint32_u *)v132) {
                                *(ptr_u *)&local_ac[12] = v42;
                                v135 = (v134 < 2 ? 1 : v134 >> 1) + v134;
                                if (v135 < 3) {
                                    v136 = v134;
                                    v137 = v132 + 16;
                                } else {
                                    v137 = sub_144d9c140(8, (uint64_t)v135 << 3);
                                    v136 = *(uint32_u *)v133;
                                }
                                if (v136 != 0) {
                                    memcpy(((void *)(v137)), ((void *)(*(uint64_u *)(v132 + 8))), (uint64_t)v136 << 3);
                                }
                                v138 = v132 + 8;
                                v139 = *(uint64_u *)v138;
                                if (((v139 == 0) | (v132 + 16 == v139)) == 0) {
                                    sub_144d9c130(v139);
                                }
                                *(uint64_u *)v138 = v137;
                                *(uint32_u *)v132 = v135;
                                v140 = *(uint32_u *)v133;
                                v114 = *(ptr_u *)&local_98[32];
                                v42 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_ac[12]));
                            } else {
                                v140 = v134;
                                v137 = *(uint64_u *)(v132 + 8);
                            }
                            *(uint32_u *)v133 = v140 + 1;
                            *(ptr_u *)(v137 + ((uint64_t)(uint32_t)v140 << 3)) = v122;
                            v115 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a8));
                            v18 = *(uint32_u *)&local_98[12];
                        }
                    continue_b184:
                        v113 = ((char *)(v113)) + 4;
                        *(uint32_u *)&local_98[16] = 0;
                    } while (v113 != v114);
                }
            } else {
                *(uint32_u *)&local_98[16] = 0;
            }
        L_b36:
            v141 = *(ptr_u *)&local_110[32];
            if ((uint8_t)sub_1409009c0(v141) != 0) {
                v142 = sub_140900990(((struct s_140026960_0 *)(local_110)));
                if (((uint8_t)*(uint64_u *)&local_98[24] & ((uint8_t)v142 ^ 1)) == 1) {
                    v143 = *(uint64_u *)local_98;
                    v144 = v42->f0x4_32;
                    v145 = (uint64_t)(uint32_t)v143 * 0x5cdcfaa7 + (v143 >> 32);
                    v146 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe11a8));
                    *(uint64_u *)local_98 = v145;
                    if (v146 == NULL) {
                        v43 = NULL;
                    } else {
                        v147 = (void *)v42->f0x8_64;
                        v148 = (uint32_t)v145 & 0x7fffffff;
                        v149 = v148 / v144;
                        if ((int32_t)v149 != v149) __trap("de");
                        v150 = *(uint32_u *)(((char *)(v147)) + ((uint64_t)(uint32_t)(v148 % v144) << 2));
                        if (v150 == 0) {
                            v43 = NULL;
                        } else {
                            if (v146->f0x20_8 != 1 || v146->f0x21_8 == 1) {
                                v151 = v146->f0x14_32;
                                if (v151 == 0) {
                                    v43 = NULL;
                                    goto L_b37;
                                }
                                v152 = (void *)v146->f0x18_64;
                                v153 = *(ptr_u *)&g_14ab83ec0;
                                v154 = 0;
                                for (;;) {
                                    v155 = *(uint32_u *)(((char *)(v152)) + v154);
                                    v156 = ((struct s_141a049a0_35 *)(((char *)(v153)) + v155));
                                    if (*(uint32_u *)((v155 != 0 ? (uint64_t)v156 : (uint64_t)v155) + 32) == v150) break;
                                    v154 = v154 + 4;
                                    if ((uint64_t)v151 << 2 == v154) {
                                        v43 = NULL;
                                        goto L_b37;
                                    }
                                }
                            } else {
                                v157 = v146->f0x14_32 - 1;
                                if (v157 < 0) {
                                    v43 = NULL;
                                    goto L_b37;
                                }
                                v158 = (void *)v146->f0x18_64;
                                v159 = *(ptr_u *)&g_14ab83ec0;
                                v160 = 0;
                                v161 = (uint32_t)v157;
                                for (;;) {
                                    v162 = (uint32_t)(v160 + v161) >> 1;
                                    v163 = *(uint32_u *)(((char *)(v158)) + ((uint64_t)v162 << 2));
                                    v156 = ((struct s_141a049a0_35 *)(((char *)(v159)) + v163));
                                    v164 = *(uint32_u *)((v163 != 0 ? (uint64_t)v156 : (uint64_t)v163) + 32);
                                    if (v164 == v150) break;
                                    if (v164 > v150) {
                                        v161 = v162 - 1;
                                    } else {
                                        v160 = v162 + 1;
                                    }
                                    if ((int32_t)v160 > (int32_t)v161) {
                                        v43 = NULL;
                                        goto L_b37;
                                    }
                                }
                            }
                            if (v156 == NULL) {
                                v43 = NULL;
                            } else {
                                v43 = v156->f0x19_8 != 0 ? v156 : NULL;
                            }
                        }
                    }
                }
            }
        L_b37:
            if ((uint8_t)((struct class_146505540 *)(local_110))->sub_140900aa0() == 0) {
                memset(&local_878, 0, 560);
                v165 = v25->f0xc_32;
                if (v165 != 0) {
                    v166 = (struct s_145416d60_37 *)v25->f0x10_64;
                    *(uint64_u *)&local_98[24] = ((uint64_t)v165 << 3) + ((uint64_t)v165 << 5);
                    v167 = 0;
                    do {
                        v168 = ((char *)((void *)v166)) + v167;
                        if (*(uint32_u *)(((char *)(v168)) + 28) == 0) goto continue_b119;
                        v169 = *(uint64_u *)local_98;
                        v170 = (uint64_t)(uint32_t)v169 * 0x5cdcfaa7 + (v169 >> 32);
                        *(uint64_u *)local_98 = v170;
                        sub_140900af0(v141, local_ac);
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)local_ac,   &v171);
                        if (!((float)(int32_t)((uint32_t)v170 & 0x7fffff) * 1.1920929e-7f >= as_f32((uint32_t)v171))) goto continue_b119;
                        v172 = ((uint32_t)*(uint8_t *)(((char *)(v168)) + 10) << 4) + ((uint64_t)local_7f8 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v168)) + 9) * 5) << 4) - 128);
                        v173 = v172 + 4;
                        v174 = *(uint32_u *)v173;
                        if (v174 != *(uint32_u *)v172) {
                            v175 = v174;
                            v176 = *(ptr_u *)(v172 + 8);
                        } else {
                            v177 = (v174 < 2 ? 1 : v174 >> 1) + v174;
                            v176 = (void *)sub_144d9c140(8, (uint64_t)v177 << 3);
                            v178 = *(uint32_u *)v173;
                            if (v178 != 0) {
                                memcpy(v176, ((void *)(*(uint64_u *)(v172 + 8))), (uint64_t)v178 << 3);
                            }
                            v179 = v172 + 8;
                            v180 = *(uint64_u *)v179;
                            if (v180 != 0) {
                                sub_144d9c130(v180);
                            }
                            *(ptr_u *)v179 = v176;
                            *(uint32_u *)v172 = v177;
                            v175 = *(uint32_u *)v173;
                        }
                        *(uint32_u *)v173 = v175 + 1;
                        *(ptr_u *)(((char *)(v176)) + ((uint64_t)(uint32_t)v175 << 3)) = v168;
                    continue_b119:
                        v167 = v167 + 40;
                    } while (*(uint64_u *)&local_98[24] != v167);
                }
                if ((uint8_t)sub_1409009c0(v141) == 0) {
                    v181 = sub_140900990(((struct s_140026960_0 *)(local_110)));
                    if (((uint8_t)*(uint32_u *)&local_98[16] | ((uint8_t)v181 ^ 1)) == 1) {
                        v182 = 0;
                        for (;;) {
                            v183 = 0;
                            v184 = (uint64_t)local_7f8 + v182 * 160 + 544;
                            v185 = v182 * 5;
                            do {
                                v186 = v184 + (v183 << 5);
                                v187 = v186 + 4;
                                v188 = *(uint32_u *)v187;
                                if (v188 == 0) goto continue_b127;
                                v189 = (v183 << 4) + ((uint64_t)local_7f8 + (v185 << 4) - 128);
                                v190 = v189 + 4;
                                v191 = *(uint32_u *)v190;
                                if (v191 == 0) goto continue_b127;
                                *(uint64_u *)&local_98[32] = v185;
                                *(uint64_u *)&local_ac[12] = v184;
                                v192 = v188;
                                v193 = v191;
                                for (;;) {
                                    v194 = *(uint64_u *)local_98;
                                    v195 = (uint64_t)(uint32_t)v194 * 0x5cdcfaa7 + (v194 >> 32);
                                    v196 = (uint32_t)v195 & 0x7fffffff;
                                    v197 = (int32_t)v192;
                                    v198 = v196 / v197;
                                    if ((int32_t)v198 != v198) __trap("de");
                                    *(uint32_u *)&local_98[16] = v196 % v197;
                                    v199 = (uint64_t)(uint32_t)v195 * 0x5cdcfaa7 + (v195 >> 32);
                                    *(uint64_u *)local_98 = v199;
                                    v200 = (uint32_t)v199 & 0x7fffffff;
                                    v201 = v193;
                                    v202 = v200 / v201;
                                    if ((int32_t)v202 != v202) __trap("de");
                                    v203 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_ac[4]));
                                    *(uint32_u *)&local_98[24] = v200 % v201;
                                    v204 = v203->f0x4_32;
                                    v205 = (void *)v203->f0x8_64;
                                    v203->f0x4_32 = v204 + 1;
                                    v206 = ((char *)(v205)) + (uint64_t)v204 * 80;
                                    if (v205 != NULL) {
                                        ((struct class_1463e2020 *)((struct class_1463e2020 *)((uint64_t)v206 + 16)))->ctor_31();
                                        *(uint64_u *)(((char *)(v206)) + 8) = 0;
                                        *(uint64_u *)(((char *)(v206)) + 72) = 0;
                                    }
                                    v207 = v189 + 8;
                                    v208 = (uint64_t)*(uint32_u *)&local_98[24] << 3;
                                    *(uint64_u *)v206 = *(uint64_u *)(*(uint64_u *)v207 + v208);
                                    *(uint64_u *)(((char *)(v206)) + 40) = *(uint64_u *)&local_178[24];
                                    *(uint128_u *)(((char *)(v206)) + 24) = *(uint128_u *)&local_178[8];
                                    *(uint128_u *)(((char *)(v206)) + 48) = *(uint128_u *)&local_178[32];
                                    v209 = *(uint32_u *)&local_98[16];
                                    *(uint32_u *)(((char *)(v206)) + 64) = *(uint32_u *)&local_178[48];
                                    *(uint64_u *)&local_98[16] = v209;
                                    v210 = v186 + 8;
                                    *(uint64_u *)(((char *)(v206)) + 8) = *(uint64_u *)(*(uint64_u *)v210 + (v209 << 3));
                                    sub_140900b10(((struct s_140900b10_0 *)(v206)), ((struct s_1400095e0_32 *)(*(uint64_u *)&local_ac[4])));
                                    v211 = *(ptr_u *)v207;
                                    v212 = ((char *)(v211)) + v208;
                                    v213 = ((char *)(v212)) + 8;
                                    memmove(v212, v213, ((uint64_t)(((char *)(v211)) + ((uint64_t)*(uint32_u *)v190 << 3) - (uint64_t)v213)));
                                    *(uint32_u *)v190 = *(uint32_u *)v190 - 1;
                                    v214 = sub_140900ad0(v141);
                                    v192 = *(uint32_u *)v187;
                                    if ((uint8_t)v214 == 0) {
                                        v215 = *(ptr_u *)v210;
                                        v216 = ((char *)(v215)) + (*(uint64_u *)&local_98[16] << 3);
                                        v217 = ((char *)(v216)) + 8;
                                        memmove(v216, v217, ((uint64_t)(((char *)(v215)) + (v192 << 3) - (uint64_t)v217)));
                                        v218 = *(uint32_u *)v187 - 1;
                                        *(uint32_u *)v187 = v218;
                                        v192 = v218;
                                    }
                                    v185 = *(uint64_u *)&local_98[32];
                                    v184 = *(uint64_u *)&local_ac[12];
                                    if ((uint32_t)v192 == 0) break;
                                    v219 = *(uint32_u *)v190;
                                    if (v219 == 0) break;
                                    v193 = v219;
                                }
                            continue_b127:
                                v183 = v183 + 1;
                            } while (v183 != 5);
                            if (v182 == 6) goto L_b138;
                            v182 = v182 + 1;
                        }
                    }
                }
                if (v43 != NULL) {
                    v220 = (void *)v43->f0x10_64;
                    v221 = ((uint32_t)*(uint8_t *)(((char *)(v220)) + 68) << 4) + ((uint64_t)local_7f8 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v220)) + 67) * 5) << 4) - 128);
                    v222 = *(uint32_u *)(v221 + 4);
                    if (v222 != 0) {
                        v223 = *(ptr_u *)(v221 + 8);
                        v224 = 0;
                        for (;;) {
                            v225 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_ac[4]));
                            v226 = *(uint64_u *)(((char *)(v223)) + v224);
                            v227 = v225->f0x4_32;
                            v228 = (void *)v225->f0x8_64;
                            v225->f0x4_32 = v227 + 1;
                            v229 = ((char *)(v228)) + (uint64_t)v227 * 80;
                            if (v228 != NULL) {
                                ((struct class_1463e2020 *)((struct class_1463e2020 *)((uint64_t)v229 + 16)))->ctor_31();
                                *(uint64_u *)(((char *)(v229)) + 8) = 0;
                                *(uint64_u *)(((char *)(v229)) + 72) = 0;
                            }
                            *(uint64_u *)v229 = v226;
                            *(uint128_u *)(((char *)(v229)) + 24) = *(uint128_u *)&local_178[8];
                            *(uint64_u *)(((char *)(v229)) + 40) = *(uint64_u *)&local_178[24];
                            *(uint128_u *)(((char *)(v229)) + 48) = *(uint128_u *)&local_178[32];
                            *(uint32_u *)(((char *)(v229)) + 64) = *(uint32_u *)&local_178[48];
                            *(ptr_u *)(((char *)(v229)) + 8) = v43;
                            sub_140900b10(((struct s_140900b10_0 *)(v229)), ((struct s_1400095e0_32 *)(*(uint64_u *)&local_ac[4])));
                            v224 = v224 + 8;
                            if ((uint64_t)v222 << 3 == v224) break;
                        }
                    }
                }
            L_b138:
                v18 = *(uint32_u *)&local_98[12];
                v230 = 560;
                do {
                    v231 = (uint64_t)local_7f8 + v230;
                    *(uint32_u *)(v231 - 140) = 0;
                    v232 = v231 - 136;
                    v233 = *(uint64_u *)v232;
                    if (v233 != 0) {
                        sub_144d9c130(v233);
                    }
                    *(uint32_u *)(v231 - 144) = 0;
                    *(uint64_u *)v232 = 0;
                    *(uint32_u *)(v231 - 156) = 0;
                    v234 = v231 - 152;
                    v235 = *(uint64_u *)v234;
                    if (v235 != 0) {
                        sub_144d9c130(v235);
                    }
                    *(uint32_u *)(v231 - 160) = 0;
                    *(uint64_u *)v234 = 0;
                    *(uint32_u *)(v231 - 172) = 0;
                    v236 = v231 - 168;
                    v237 = *(uint64_u *)v236;
                    if (v237 != 0) {
                        sub_144d9c130(v237);
                    }
                    *(uint32_u *)(v231 - 176) = 0;
                    *(uint64_u *)v236 = 0;
                    *(uint32_u *)(v231 - 188) = 0;
                    v238 = v231 - 184;
                    v239 = *(uint64_u *)v238;
                    if (v239 != 0) {
                        sub_144d9c130(v239);
                    }
                    *(uint32_u *)(v231 - 192) = 0;
                    *(uint64_u *)v238 = 0;
                    *(uint32_u *)(v231 - 204) = 0;
                    v240 = v231 - 200;
                    v241 = *(uint64_u *)v240;
                    if (v241 != 0) {
                        sub_144d9c130(v241);
                    }
                    *(uint32_u *)(v231 - 208) = 0;
                    *(uint64_u *)v240 = 0;
                    v230 = v230 - 80;
                } while (v230 != 0);
            } else {
                v242 = v25->f0xc_32;
                if (v242 != 0) {
                    v243 = (struct s_145416d60_37 *)v25->f0x10_64;
                    v244 = ((uint64_t)v242 << 3) + ((uint64_t)v242 << 5);
                    do {
                        sub_140900960(v141, &local_878);
                        if (v243->f0x0_32 != local_878 || v243->f0x1c_32 == 0) goto continue_b41;
                        v245 = sub_140900990(((struct s_140026960_0 *)(local_110)));
                        if ((((uint8_t)v245 ^ 1) | *(uint8_t *)&local_98[16]) == 1) {
                            v246 = *(uint32_u *)(local_7f8 + ((uint32_t)((uint64_t)v243->f0x9_8 * 5) << 5) + 544 + ((uint32_t)v243->f0xa_8 << 5) + 4);
                            if (v246 == 0) goto continue_b41;
                            v247 = *(uint64_u *)local_98;
                            v248 = (uint64_t)(uint32_t)v247 * 0x5cdcfaa7 + (v247 >> 32);
                            *(uint64_u *)local_98 = v248;
                            v249 = (uint32_t)v248 & 0x7fffffff;
                            v250 = v249 / v246;
                            if ((int32_t)v250 != v250) __trap("de");
                            v251 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_ac[4]));
                            *(uint32_u *)&local_98[24] = v249 % v246;
                            v252 = v251->f0x4_32;
                            v253 = (void *)v251->f0x8_64;
                            v251->f0x4_32 = v252 + 1;
                            v254 = ((struct s_140900b10_0 *)(((char *)(v253)) + (uint64_t)v252 * 80));
                            if (v253 != NULL) {
                                ((struct class_1463e2020 *)((struct class_1463e2020 *)((uint64_t)v254 + 16)))->ctor_31();
                                v254->f0x8_64 = 0;
                                *(uint64_u *)(((char *)((void *)v254)) + 72) = 0;
                            }
                            *(ptr_u *)v254 = v243;
                            *(uint64_u *)(((char *)((void *)v254)) + 40) = *(uint64_u *)&local_178[24];
                            *(uint128_u *)(((char *)((void *)v254)) + 24) = *(uint128_u *)&local_178[8];
                            *(uint32_u *)(((char *)((void *)v254)) + 64) = *(uint32_u *)&local_178[48];
                            *(uint128_u *)(((char *)((void *)v254)) + 48) = *(uint128_u *)&local_178[32];
                            v255 = ((struct s_141a049a0_35 *)(*(ptr_u *)(*(uint64_u *)(local_7f8 + ((uint32_t)((uint64_t)v243->f0x9_8 * 5) << 5) + 544 + ((uint32_t)v243->f0xa_8 << 5) + 8) + ((uint64_t)*(uint32_u *)&local_98[24] << 3))));
                        } else {
                            v256 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_ac[4]));
                            v257 = v256->f0x4_32;
                            v258 = (void *)v256->f0x8_64;
                            v256->f0x4_32 = v257 + 1;
                            v254 = ((struct s_140900b10_0 *)(((char *)(v258)) + (uint64_t)v257 * 80));
                            if (v258 != NULL) {
                                ((struct class_1463e2020 *)((struct class_1463e2020 *)((uint64_t)v254 + 16)))->ctor_31();
                                v254->f0x8_64 = 0;
                                *(uint64_u *)(((char *)((void *)v254)) + 72) = 0;
                            }
                            *(ptr_u *)v254 = v243;
                            *(uint128_u *)(((char *)((void *)v254)) + 24) = *(uint128_u *)&local_178[8];
                            *(uint64_u *)(((char *)((void *)v254)) + 40) = *(uint64_u *)&local_178[24];
                            *(uint128_u *)(((char *)((void *)v254)) + 48) = *(uint128_u *)&local_178[32];
                            *(uint32_u *)(((char *)((void *)v254)) + 64) = *(uint32_u *)&local_178[48];
                            v255 = v43;
                        }
                        v254->f0x8_64 = (uint64_t)v255;
                        sub_140900b10(v254, ((struct s_1400095e0_32 *)(*(uint64_u *)&local_ac[4])));
                    continue_b41:
                        v243 = ((struct s_145416d60_37 *)(((char *)((void *)v243)) + 40));
                        v244 = v244 - 40;
                    } while (v244 != 0);
                }
            }
            v259 = 1120;
            do {
                v260 = (uint64_t)local_7f8 + v259;
                *(uint32_u *)(v260 + 516) = 0;
                v261 = v260 + 520;
                v262 = *(uint64_u *)v261;
                if (v260 + 528 != v262 && v262 != 0) {
                    sub_144d9c130(v262);
                }
                *(uint32_u *)(v260 + 512) = 2;
                *(uint64_u *)v261 = 0;
                *(uint32_u *)(v260 + 484) = 0;
                v263 = v260 + 488;
                v264 = *(uint64_u *)v263;
                if (v260 + 496 != v264 && v264 != 0) {
                    sub_144d9c130(v264);
                }
                *(uint32_u *)(v260 + 480) = 2;
                *(uint64_u *)v263 = 0;
                *(uint32_u *)(v260 + 452) = 0;
                v265 = v260 + 456;
                v266 = *(uint64_u *)v265;
                if (v260 + 464 != v266 && v266 != 0) {
                    sub_144d9c130(v266);
                }
                *(uint32_u *)(v260 + 448) = 2;
                *(uint64_u *)v265 = 0;
                *(uint32_u *)(v260 + 420) = 0;
                v267 = v260 + 424;
                v268 = *(uint64_u *)v267;
                if (v260 + 432 != v268 && v268 != 0) {
                    sub_144d9c130(v268);
                }
                *(uint32_u *)(v260 + 416) = 2;
                *(uint64_u *)v267 = 0;
                *(uint32_u *)(v260 + 388) = 0;
                v269 = v260 + 392;
                v270 = *(uint64_u *)v269;
                if (v260 + 400 != v270 && v270 != 0) {
                    sub_144d9c130(v270);
                }
                *(uint32_u *)(v260 + 384) = 2;
                *(uint64_u *)v269 = 0;
                v259 = v259 - 160;
            } while (v259 != 0);
        continue_b158:
            v17 = *(uint64_u *)&local_178[56] + 56;
        } while (v17 != *(uint64_u *)&local_178[64]);
        v271 = *(ptr_u *)&local_178[80];
        v272 = *(uint64_u *)&local_178[88] * 56;
        do {
            VCALL(v271, 0)(v271, 0);
            v271 = ((char *)(v271)) + 56;
            v272 = v272 - 56;
        } while (v272 != 0);
    }
    if (*(uint32_u *)&local_98[44] != 0) {
        v273 = *(uint64_u *)&local_110[56] * 56;
        for (;;) {
            v274 = *(ptr_u *)&local_c4[12];
            VCALL(v274, 0)(v274, 0);
            *(ptr_u *)&local_c4[12] = ((char *)(v274)) + 56;
            if (v273 == 56) break;
            v273 = v273 - 56;
        }
    }
    return;
}
