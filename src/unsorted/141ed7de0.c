#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ed7de0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1409662a0.h"
#include "unsorted/140c8ee50.h"
#include "unsorted/140c8eea0.h"
#include "unsorted/140c8eef0.h"
#include "unsorted/1414aa370.h"
#include "unsorted/141935530.h"
#include "unsorted/141a1dc80.h"
#include "unsorted/141c8c100.h"
#include "unsorted/143558120.h"
#include "unsorted/1435581c0.h"
#include "unsorted/1435c46e0.h"
#include "unsorted/1435c4720.h"
#include "unsorted/1435c4740.h"
#include "unsorted/1435c4760.h"
#include "unsorted/1435c47a0.h"
#include "unsorted/1435c47c0.h"
#include "unsorted/1435c4810.h"
#include "unsorted/144079490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145a4dc20.h"
#include "unsorted/145b21f10.h"
#include "unsorted/145bb2080.h"
#include "unsorted/145d5ddb0.h"
#include "unsorted/145d5dde0.h"
#include "unsorted/145ede930.h"
#include "unsorted/145ede9a0.h"

void sub_141ed7de0(void)
{
    struct s_141ed7de0_33 *v1;
    uint32_t v2, v13, v16, v21, v23, v29, v40, v43, v48, v50, v56, v67, v70, v75, v77, v83, v94, v95,
        v98, v103, v105, v111, v123, v124, v127, v132, v134, v140, v143, v153, v154, v157, v162, v164,
        v170, v182, v183, v186, v191, v193, v199, v219, v220;
    uint64_t v3, v6, v11, v15, v17, v24, v25, v31, v38, v42, v45, v51, v52, v58, v65, v69, v72, v78, v79,
        v85, v92, v97, v99, v106, v107, v113, v121, v126, v128, v135, v136, v142, v144, v151, v156, v158,
        v165, v166, v172, v180, v185, v187, v194, v195, v201, v206, v207, v208, v209, v212, v223, v231,
        v239, v247, v253, v255, v257, v259;
    struct s_141ed7de0_34 *v4;
    void *v5, *v7, *v10, *v18, *v22, *v28, *v34, *v37, *v44, *v49, *v55, *v61, *v64, *v71, *v76, *v82,
        *v88, *v91, *v100, *v104, *v110, *v117, *v120, *v129, *v133, *v139, *v147, *v150, *v159, *v163,
        *v169, *v176, *v179, *v188, *v192, *v198, *v210, *v211, *v215, *v222, *v227, *v230, *v235, *v238,
        *v243, *v246, *v251;
    struct s_144079490_0 *v8;
    int32_t v9, v14, v32, v33, v36, v41, v59, v60, v63, v68, v86, v87, v90, v96, v115, v116, v119, v125,
        v145, v146, v149, v155, v174, v175, v178, v184, v213, v214, v221, v225, v226, v229, v233, v234,
        v237, v241, v242, v245, v249, v250;
    struct s_141ed7de0_35 *v12;
    struct s_141ed7de0_36 *v19, *v20;
    struct s_141ed7de0_37 *v26, *v27;
    struct s_141ed7de0_38 *v30;
    int64_t v35, v62, v89, v118, v148, v177, v216, v228, v236, v244, v252;
    struct s_141ed7de0_39 *v39;
    struct s_141ed7de0_40 *v46, *v47;
    struct s_141ed7de0_41 *v53, *v54;
    struct s_141ed7de0_42 *v57;
    struct s_141ed7de0_43 *v66;
    struct s_141ed7de0_49 *v73, *v74;
    struct s_141ed7de0_50 *v80, *v81;
    struct s_141ed7de0_51 *v84;
    struct s_141ed7de0_44 *v93;
    struct s_141ed7de0_45 *v101, *v102;
    struct s_141ed7de0_46 *v108, *v109;
    struct s_141ed7de0_47 *v112;
    v256_t v114;
    struct s_141ed7de0_48 *v122;
    struct s_141ed7de0_52 *v130, *v131;
    struct s_141ed7de0_53 *v137, *v138;
    struct s_141ed7de0_54 *v141;
    struct s_141ed7de0_55 *v152;
    struct s_141ed7de0_56 *v160, *v161;
    struct s_141ed7de0_57 *v167, *v168;
    struct s_141ed7de0_58 *v171;
    uint128_t v173;
    struct s_141ed7de0_59 *v181;
    struct s_141ed7de0_60 *v189, *v190;
    struct s_141ed7de0_61 *v196, *v197;
    struct s_141ed7de0_62 *v200;
    uint16_t v202, v203, v204, v205;
    struct s_141ed7de0_63 *v217;
    struct s_141ed7de0_64 *v218;
    struct s_141ed7de0_65 *v224;
    struct s_141ed7de0_66 *v232;
    struct s_141ed7de0_67 *v240;
    struct s_141ed7de0_68 *v248;
    struct s_141c8c100_0 *v254;
    struct s_145bb2080_0 *v256;
    struct s_145ede930_0 *v258;
    struct s_1435581c0_0 *v260;
    struct s_1435c46e0_0 *v261;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[192];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(&local_118[128], 0, 0);
    *(uint64_u *)&local_118[157] = 0;
    *(uint64_u *)&local_118[152] = 0;
    *(uint32_u *)&local_118[165] = 1;
    *(uint8_t *)&local_118[169] = 1;
    *(uint64_u *)&local_118[172] = 0;
    *(uint64_u *)&local_118[184] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_118[144] = 0xffffffff000001e0;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 480) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(&local_118[128]);
    v7 = (void *)v4 + 148;
    while (v4->f0x94_32 != -1) {
        local_128 = (uint64_t)v7;
        *(uint8_t *)&local_118[167] = 0;
        *(uint128_t *)local_118 = 0;
        *(uint32_u *)&local_118[16] = 0;
        local_120 = (uint64_t)v4;
        *(uint64_u *)&local_118[36] = 0;
        *(uint128_u *)&local_118[23] = 0;
        *(uint64_u *)&local_118[60] = 0;
        *(uint128_u *)&local_118[47] = 0;
        *(uint64_u *)&local_118[84] = 0;
        *(uint128_u *)&local_118[71] = 0;
        *(uint64_u *)&local_118[108] = 0;
        *(uint128_u *)&local_118[95] = 0;
        *(uint64_u *)&local_118[132] = 0;
        *(uint128_u *)&local_118[119] = 0;
        *(uint64_u *)&local_118[156] = 0;
        v8 = *(ptr_u *)&g_14abcd240;
        *(uint128_u *)&local_118[143] = 0;
        if ((uint8_t)sub_145a4dc20(v8, v4, local_118) != 0) {
            v9 = *(uint32_u *)&local_118[8];
            if (v9 >= 1) {
                v10 = *(ptr_u *)local_118;
                v11 = 0;
                for (;;) {
                    v12 = *(ptr_u *)(v10 + (v11 << 3));
                    if (v12 != NULL) break;
                    v11 = v11 + 1;
                    if ((uint64_t)v9 == v11) goto L_b43;
                }
                v13 = *(uint32_u *)&g_14ab3ccd8;
                do {
                    if (v13 == 0) {
                        v14 = (uint32_t)sub_1400f6200(10);
                        *(uint32_u *)&g_14ab3ccd8 = v14;
                        *(uint64_u *)&g_14ab3ccd0 = sub_144f97130(v14 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v14 << 3);
                        if (v14 != 0) {
                            v15 = 0;
                            do {
                                *(uint64_u *)(*(uint64_u *)&g_14ab3ccd0 + (v15 << 3)) = 0;
                                v15 = v15 + 1;
                            } while ((uint32_t)v14 != v15);
                        }
                        *(uint8_t *)&g_14ab3cce7 = 1;
                        v13 = v14;
                    }
                    v16 = v12->f0x0_32;
                    v17 = v16 % v13;
                    v18 = *(ptr_u *)&g_14ab3ccd0;
                    v19 = *(ptr_u *)(v18 + (v17 << 3));
                    v20 = v19;
                    while (v20 != NULL) {
                        if (v16 == v20->f0x0_32) goto L_b36;
                        v20 = (struct s_141ed7de0_36 *)v20->f0x20_64;
                    }
                    v21 = *(uint32_u *)&g_14ab3cce0 + 1;
                    *(uint32_u *)&g_14ab3cce0 = v21;
                    if (v21 != v13 || *(uint8_t *)&g_14ab3cce7 == 0) {
                        v22 = v18;
                    } else {
                        v23 = (uint32_t)sub_1400f6200(v13);
                        v24 = (uint64_t)v23 << 3;
                        v22 = (void *)sub_144f97130((int32_t)v23 < 0 ? 0xffffffffffffffff : v24);
                        memset(v22, 0, v24);
                        v25 = 0;
                        do {
                            v26 = *(ptr_u *)(v18 + (v25 << 3));
                            while (v26 != NULL) {
                                v27 = (struct s_141ed7de0_37 *)v26->f0x20_64;
                                v28 = v22 + ((uint64_t)(v26->f0x0_32 % v23) << 3);
                                v26->f0x20_64 = *(uint64_u *)v28;
                                *(ptr_u *)v28 = v26;
                                v26 = v27;
                            }
                            v25 = v25 + 1;
                        } while (v25 != v13);
                        *(uint32_u *)&g_14ab3ccd8 = v23;
                        if (v18 == NULL) {
                            v29 = v23;
                        } else {
                            sub_144d9c130(v18);
                            v29 = *(uint32_u *)&g_14ab3ccd8;
                        }
                        *(ptr_u *)&g_14ab3ccd0 = v22;
                        v17 = v12->f0x0_32 % v29;
                        v19 = *(ptr_u *)(v22 + (v17 << 3));
                        v13 = v29;
                    }
                    v30 = (struct s_141ed7de0_38 *)sub_144f97130(48);
                    if (v30 != NULL) {
                        v30->f0x0_32 = v12->f0x0_32;
                        *(uint128_t *)((void *)v30 + 16) = 0;
                        v30->f0x20_64 = (uint64_t)v19;
                    }
                    v31 = v17 << 3;
                    *(ptr_u *)(v22 + v31) = v30;
                    v20 = *(ptr_u *)(*(uint64_u *)&g_14ab3ccd0 + v31);
                L_b36:
                    *(uint128_t *)((void *)v20 + 16) = *(uint128_t *)((void *)v12 + 16);
                    v12 = (struct s_141ed7de0_35 *)v12->f0x20_64;
                    if (v12 != NULL) continue;
                    v32 = *(uint32_u *)&local_118[8];
                    v33 = v11 + 1;
                    if (v33 >= v32) continue;
                    v34 = *(ptr_u *)local_118;
                    v35 = (int64_t)v33 + 1;
                    for (;;) {
                        v12 = *(ptr_u *)(v34 + (v35 << 3) - 8);
                        if (v12 != NULL) break;
                        if (v35 < v32) {
                            v35 = v35 + 1;
                        } else {
                            break;
                        }
                    }
                    v11 = v35 - 1;
                } while (v12 != NULL);
            }
        L_b43:
            v36 = *(uint32_u *)&local_118[56];
            if (v36 >= 1) {
                v37 = *(ptr_u *)&local_118[48];
                v38 = 0;
                for (;;) {
                    v39 = *(ptr_u *)(v37 + (v38 << 3));
                    if (v39 != NULL) break;
                    v38 = v38 + 1;
                    if ((uint64_t)v36 == v38) goto L_b78;
                }
                v40 = *(uint32_u *)&g_14ab3cd08;
                do {
                    if (v40 == 0) {
                        v41 = (uint32_t)sub_1400f6200(10);
                        *(uint32_u *)&g_14ab3cd08 = v41;
                        *(uint64_u *)&g_14ab3cd00 = sub_144f97130(v41 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v41 << 3);
                        if (v41 != 0) {
                            v42 = 0;
                            do {
                                *(uint64_u *)(*(uint64_u *)&g_14ab3cd00 + (v42 << 3)) = 0;
                                v42 = v42 + 1;
                            } while ((uint32_t)v41 != v42);
                        }
                        *(uint8_t *)&g_14ab3cd17 = 1;
                        v40 = v41;
                    }
                    v43 = v39->f0x0_32;
                    v44 = *(ptr_u *)&g_14ab3cd00;
                    v45 = v43 % v40;
                    v46 = *(ptr_u *)(v44 + (v45 << 3));
                    v47 = v46;
                    while (v47 != NULL) {
                        if (v43 == v47->f0x0_32) goto L_b71;
                        v47 = (struct s_141ed7de0_40 *)v47->f0xc8_64;
                    }
                    v48 = *(uint32_u *)&g_14ab3cd10 + 1;
                    *(uint32_u *)&g_14ab3cd10 = v48;
                    if (v48 != v40 || *(uint8_t *)&g_14ab3cd17 == 0) {
                        v49 = v44;
                    } else {
                        v50 = (uint32_t)sub_1400f6200(v40);
                        v51 = (uint64_t)v50 << 3;
                        v49 = (void *)sub_144f97130((int32_t)v50 < 0 ? 0xffffffffffffffff : v51);
                        memset(v49, 0, v51);
                        v52 = 0;
                        do {
                            v53 = *(ptr_u *)(v44 + (v52 << 3));
                            while (v53 != NULL) {
                                v54 = (struct s_141ed7de0_41 *)v53->f0xc8_64;
                                v55 = v49 + ((uint64_t)(v53->f0x0_32 % v50) << 3);
                                v53->f0xc8_64 = *(uint64_u *)v55;
                                *(ptr_u *)v55 = v53;
                                v53 = v54;
                            }
                            v52 = v52 + 1;
                        } while (v52 != v40);
                        *(uint32_u *)&g_14ab3cd08 = v50;
                        if (v44 == NULL) {
                            v56 = v50;
                        } else {
                            sub_144d9c130(v44);
                            v56 = *(uint32_u *)&g_14ab3cd08;
                        }
                        *(ptr_u *)&g_14ab3cd00 = v49;
                        v45 = v39->f0x0_32 % v56;
                        v46 = *(ptr_u *)(v49 + (v45 << 3));
                        v40 = v56;
                    }
                    v57 = (struct s_141ed7de0_42 *)sub_144f97130(208);
                    if (v57 != NULL) {
                        v57->f0x0_32 = v39->f0x0_32;
                        sub_141c8c100((void *)v57 + 8);
                        v57->f0xc8_64 = (uint64_t)v46;
                    }
                    v58 = v45 << 3;
                    *(ptr_u *)(v49 + v58) = v57;
                    v47 = *(ptr_u *)(*(uint64_u *)&g_14ab3cd00 + v58);
                L_b71:
                    memcpy((void *)v47 + 8, (void *)v39 + 8, 192);
                    v39 = (struct s_141ed7de0_39 *)v39->f0xc8_64;
                    if (v39 != NULL) continue;
                    v59 = *(uint32_u *)&local_118[56];
                    v60 = v38 + 1;
                    if (v60 >= v59) continue;
                    v61 = *(ptr_u *)&local_118[48];
                    v62 = (int64_t)v60 + 1;
                    for (;;) {
                        v39 = *(ptr_u *)(v61 + (v62 << 3) - 8);
                        if (v39 != NULL) break;
                        if (v62 < v59) {
                            v62 = v62 + 1;
                        } else {
                            break;
                        }
                    }
                    v38 = v62 - 1;
                } while (v39 != NULL);
            }
        L_b78:
            v63 = *(uint32_u *)&local_118[80];
            if (v63 >= 1) {
                v64 = *(ptr_u *)&local_118[72];
                v65 = 0;
                do {
                    v66 = *(ptr_u *)(v64 + (v65 << 3));
                    if (v66 == NULL) goto continue_141ed8375;
                    v67 = *(uint32_u *)&g_14ab3cd20;
                    do {
                        if (v67 == 0) {
                            v68 = (uint32_t)sub_1400f6200(10);
                            *(uint32_u *)&g_14ab3cd20 = v68;
                            *(uint64_u *)&g_14ab3cd18 = sub_144f97130(v68 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v68 << 3);
                            if (v68 != 0) {
                                v69 = 0;
                                do {
                                    *(uint64_u *)(*(uint64_u *)&g_14ab3cd18 + (v69 << 3)) = 0;
                                    v69 = v69 + 1;
                                } while ((uint32_t)v68 != v69);
                            }
                            *(uint8_t *)&g_14ab3cd2f = 1;
                            v67 = v68;
                        }
                        v70 = v66->f0x0_32;
                        v71 = *(ptr_u *)&g_14ab3cd18;
                        v72 = v70 % v67;
                        v73 = *(ptr_u *)(v71 + (v72 << 3));
                        v74 = v73;
                        while (v74 != NULL) {
                            if (v70 == v74->f0x0_32) goto L_b143;
                            v74 = (struct s_141ed7de0_49 *)v74->f0x2a8_64;
                        }
                        v75 = *(uint32_u *)&g_14ab3cd28 + 1;
                        *(uint32_u *)&g_14ab3cd28 = v75;
                        if (v75 != v67 || *(uint8_t *)&g_14ab3cd2f == 0) {
                            v76 = v71;
                        } else {
                            v77 = (uint32_t)sub_1400f6200(v67);
                            v78 = (uint64_t)v77 << 3;
                            v76 = (void *)sub_144f97130((int32_t)v77 < 0 ? 0xffffffffffffffff : v78);
                            memset(v76, 0, v78);
                            v79 = 0;
                            do {
                                v80 = *(ptr_u *)(v71 + (v79 << 3));
                                while (v80 != NULL) {
                                    v81 = (struct s_141ed7de0_50 *)v80->f0x2a8_64;
                                    v82 = v76 + ((uint64_t)(v80->f0x0_32 % v77) << 3);
                                    v80->f0x2a8_64 = *(uint64_u *)v82;
                                    *(ptr_u *)v82 = v80;
                                    v80 = v81;
                                }
                                v79 = v79 + 1;
                            } while (v79 != v67);
                            *(uint32_u *)&g_14ab3cd20 = v77;
                            if (v71 == NULL) {
                                v83 = v77;
                            } else {
                                sub_144d9c130(v71);
                                v83 = *(uint32_u *)&g_14ab3cd20;
                            }
                            *(ptr_u *)&g_14ab3cd18 = v76;
                            v72 = v66->f0x0_32 % v83;
                            v73 = *(ptr_u *)(v76 + (v72 << 3));
                            v67 = v83;
                        }
                        v84 = (struct s_141ed7de0_51 *)sub_144f97130(688);
                        if (v84 != NULL) {
                            v84->f0x0_32 = v66->f0x0_32;
                            sub_145bb2080((void *)v84 + 4);
                            v84->f0x2a8_64 = (uint64_t)v73;
                        }
                        v85 = v72 << 3;
                        *(ptr_u *)(v76 + v85) = v84;
                        v74 = *(ptr_u *)(*(uint64_u *)&g_14ab3cd18 + v85);
                    L_b143:
                        memcpy((void *)v74 + 4, (void *)v66 + 4, 672);
                        v66 = (struct s_141ed7de0_43 *)v66->f0x2a8_64;
                        if (v66 != NULL) continue;
                        v86 = *(uint32_u *)&local_118[80];
                        v87 = v65 + 1;
                        if (v87 >= v86) continue;
                        v88 = *(ptr_u *)&local_118[72];
                        v89 = (int64_t)v87 + 1;
                        for (;;) {
                            v66 = *(ptr_u *)(v88 + (v89 << 3) - 8);
                            if (v66 != NULL) break;
                            if (v89 < v86) {
                                v89 = v89 + 1;
                            } else {
                                break;
                            }
                        }
                        v65 = v89 - 1;
                    } while (v66 != NULL);
                    break;
                continue_141ed8375:
                    v65 = v65 + 1;
                } while ((uint64_t)v63 != v65);
            }
            v90 = *(uint32_u *)&local_118[104];
            if (v90 >= 1) {
                v91 = *(ptr_u *)&local_118[96];
                v92 = 0;
                for (;;) {
                    v93 = *(ptr_u *)(v91 + (v92 << 3));
                    if (v93 != NULL) break;
                    v92 = v92 + 1;
                    if ((uint64_t)v90 == v92) goto L_b116;
                }
                do {
                    v94 = *(uint32_u *)&g_14ab3cd38;
                    if (v94 != 0) {
                        v95 = v94;
                    } else {
                        v96 = (uint32_t)sub_1400f6200(10);
                        *(uint32_u *)&g_14ab3cd38 = v96;
                        *(uint64_u *)&g_14ab3cd30 = sub_144f97130(v96 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v96 << 3);
                        if (v96 != 0) {
                            v97 = 0;
                            do {
                                *(uint64_u *)(*(uint64_u *)&g_14ab3cd30 + (v97 << 3)) = 0;
                                v97 = v97 + 1;
                            } while ((uint32_t)v96 != v97);
                        }
                        *(uint8_t *)&g_14ab3cd47 = 1;
                        v95 = v96;
                    }
                    v98 = v93->f0x0_32;
                    v99 = v98 % v95;
                    v100 = *(ptr_u *)&g_14ab3cd30;
                    v101 = *(ptr_u *)(v100 + (v99 << 3));
                    v102 = v101;
                    while (v102 != NULL) {
                        if (v98 == v102->f0x0_32) goto L_b109;
                        v102 = (struct s_141ed7de0_45 *)v102->f0x38_64;
                    }
                    v103 = *(uint32_u *)&g_14ab3cd40 + 1;
                    *(uint32_u *)&g_14ab3cd40 = v103;
                    if (v103 != v95 || *(uint8_t *)&g_14ab3cd47 == 0) {
                        v104 = v100;
                    } else {
                        v105 = (uint32_t)sub_1400f6200(v95);
                        v106 = (uint64_t)v105 << 3;
                        v104 = (void *)sub_144f97130((int32_t)v105 < 0 ? 0xffffffffffffffff : v106);
                        memset(v104, 0, v106);
                        v107 = 0;
                        do {
                            v108 = *(ptr_u *)(v100 + (v107 << 3));
                            while (v108 != NULL) {
                                v109 = (struct s_141ed7de0_46 *)v108->f0x38_64;
                                v110 = v104 + ((uint64_t)(v108->f0x0_32 % v105) << 3);
                                v108->f0x38_64 = *(uint64_u *)v110;
                                *(ptr_u *)v110 = v108;
                                v108 = v109;
                            }
                            v107 = v107 + 1;
                        } while (v107 != v95);
                        *(uint32_u *)&g_14ab3cd38 = v105;
                        if (v100 == NULL) {
                            v111 = v105;
                        } else {
                            sub_144d9c130(v100);
                            v111 = *(uint32_u *)&g_14ab3cd38;
                        }
                        *(ptr_u *)&g_14ab3cd30 = v104;
                        v99 = v93->f0x0_32 % v111;
                        v101 = *(ptr_u *)(v104 + (v99 << 3));
                    }
                    v112 = (struct s_141ed7de0_47 *)sub_144f97130(64);
                    if (v112 != NULL) {
                        v112->f0x0_32 = v93->f0x0_32;
                        sub_145ede930((void *)v112 + 4);
                        v112->f0x38_64 = (uint64_t)v101;
                    }
                    v113 = v99 << 3;
                    *(ptr_u *)(v104 + v113) = v112;
                    v102 = *(ptr_u *)(*(uint64_u *)&g_14ab3cd30 + v113);
                L_b109:
                    v114 = *(v256_u *)((void *)v93 + 4);
                    *(v256_u *)((void *)v102 + 24) = *(v256_u *)((void *)v93 + 24);
                    *(v256_u *)((void *)v102 + 4) = v114;
                    v93 = (struct s_141ed7de0_44 *)v93->f0x38_64;
                    if (v93 != NULL) continue;
                    v115 = *(uint32_u *)&local_118[104];
                    v116 = v92 + 1;
                    if (v116 >= v115) continue;
                    v117 = *(ptr_u *)&local_118[96];
                    v118 = (int64_t)v116 + 1;
                    for (;;) {
                        v93 = *(ptr_u *)(v117 + (v118 << 3) - 8);
                        if (v93 != NULL) break;
                        if (v118 < v115) {
                            v118 = v118 + 1;
                        } else {
                            break;
                        }
                    }
                    v92 = v118 - 1;
                } while (v93 != NULL);
            }
        L_b116:
            v119 = *(uint32_u *)&local_118[128];
            if (v119 >= 1) {
                v120 = *(ptr_u *)&local_118[120];
                v121 = 0;
                for (;;) {
                    v122 = *(ptr_u *)(v120 + (v121 << 3));
                    if (v122 != NULL) break;
                    v121 = v121 + 1;
                    if ((uint64_t)v119 == v121) goto L_b188;
                }
                do {
                    v123 = *(uint32_u *)&g_14ab3cd50;
                    if (v123 != 0) {
                        v124 = v123;
                    } else {
                        v125 = (uint32_t)sub_1400f6200(10);
                        *(uint32_u *)&g_14ab3cd50 = v125;
                        *(uint64_u *)&g_14ab3cd48 = sub_144f97130(v125 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v125 << 3);
                        if (v125 != 0) {
                            v126 = 0;
                            do {
                                *(uint64_u *)(*(uint64_u *)&g_14ab3cd48 + (v126 << 3)) = 0;
                                v126 = v126 + 1;
                            } while ((uint32_t)v125 != v126);
                        }
                        *(uint8_t *)&g_14ab3cd5f = 1;
                        v124 = v125;
                    }
                    v127 = v122->f0x0_32;
                    v128 = v127 % v124;
                    v129 = *(ptr_u *)&g_14ab3cd48;
                    v130 = *(ptr_u *)(v129 + (v128 << 3));
                    v131 = v130;
                    while (v131 != NULL) {
                        if (v127 == v131->f0x0_32) goto L_b175;
                        v131 = (struct s_141ed7de0_52 *)v131->f0x90_64;
                    }
                    v132 = *(uint32_u *)&g_14ab3cd58 + 1;
                    *(uint32_u *)&g_14ab3cd58 = v132;
                    if (v132 != v124 || *(uint8_t *)&g_14ab3cd5f == 0) {
                        v133 = v129;
                    } else {
                        v134 = (uint32_t)sub_1400f6200(v124);
                        v135 = (uint64_t)v134 << 3;
                        v133 = (void *)sub_144f97130((int32_t)v134 < 0 ? 0xffffffffffffffff : v135);
                        memset(v133, 0, v135);
                        v136 = 0;
                        do {
                            v137 = *(ptr_u *)(v129 + (v136 << 3));
                            while (v137 != NULL) {
                                v138 = (struct s_141ed7de0_53 *)v137->f0x90_64;
                                v139 = v133 + ((uint64_t)(v137->f0x0_32 % v134) << 3);
                                v137->f0x90_64 = *(uint64_u *)v139;
                                *(ptr_u *)v139 = v137;
                                v137 = v138;
                            }
                            v136 = v136 + 1;
                        } while (v136 != v124);
                        *(uint32_u *)&g_14ab3cd50 = v134;
                        if (v129 == NULL) {
                            v140 = v134;
                        } else {
                            sub_144d9c130(v129);
                            v140 = *(uint32_u *)&g_14ab3cd50;
                        }
                        *(ptr_u *)&g_14ab3cd48 = v133;
                        v128 = v122->f0x0_32 % v140;
                        v130 = *(ptr_u *)(v133 + (v128 << 3));
                    }
                    v141 = (struct s_141ed7de0_54 *)sub_144f97130(152);
                    if (v141 != NULL) {
                        v141->f0x0_32 = v122->f0x0_32;
                        sub_1435581c0((void *)v141 + 4);
                        v141->f0x90_64 = (uint64_t)v130;
                    }
                    v142 = v128 << 3;
                    *(ptr_u *)(v133 + v142) = v141;
                    v131 = *(ptr_u *)(*(uint64_u *)&g_14ab3cd48 + v142);
                L_b175:
                    v131->f0x4_32 = v122->f0x4_32;
                    if ((void *)v122 != v131) {
                        v131->f0xc_32 = 0;
                        v143 = v122->f0xc_32;
                        if (v143 != 0) {
                            if (v131->f0x8_32 < v143) {
                                v131->f0x8_32 = v143;
                            }
                            v144 = 0;
                            do {
                                *(uint128_u *)((void *)v131 + 16 + v144) = *(uint128_u *)((void *)v122 + 16 + v144);
                                v144 = v144 + 16;
                            } while ((uint64_t)v143 << 4 != v144);
                            v131->f0xc_32 = v143;
                        }
                    }
                    v131->f0x88_32 = v122->f0x88_32;
                    v131->f0x80_64 = v122->f0x80_64;
                    v122 = (struct s_141ed7de0_48 *)v122->f0x90_64;
                    if (v122 != NULL) continue;
                    v145 = *(uint32_u *)&local_118[128];
                    v146 = v121 + 1;
                    if (v146 >= v145) continue;
                    v147 = *(ptr_u *)&local_118[120];
                    v148 = (int64_t)v146 + 1;
                    for (;;) {
                        v122 = *(ptr_u *)(v147 + (v148 << 3) - 8);
                        if (v122 != NULL) break;
                        if (v148 < v145) {
                            v148 = v148 + 1;
                        } else {
                            break;
                        }
                    }
                    v121 = v148 - 1;
                } while (v122 != NULL);
            }
        L_b188:
            v149 = *(uint32_u *)&local_118[152];
            if (v149 >= 1) {
                v150 = *(ptr_u *)&local_118[144];
                v151 = 0;
                for (;;) {
                    v152 = *(ptr_u *)(v150 + (v151 << 3));
                    if (v152 != NULL) break;
                    v151 = v151 + 1;
                    if ((uint64_t)v149 == v151) goto L_b222;
                }
                do {
                    v153 = *(uint32_u *)&g_14ab3cd68;
                    if (v153 != 0) {
                        v154 = v153;
                    } else {
                        v155 = (uint32_t)sub_1400f6200(10);
                        *(uint32_u *)&g_14ab3cd68 = v155;
                        *(uint64_u *)&g_14ab3cd60 = sub_144f97130(v155 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v155 << 3);
                        if (v155 != 0) {
                            v156 = 0;
                            do {
                                *(uint64_u *)(*(uint64_u *)&g_14ab3cd60 + (v156 << 3)) = 0;
                                v156 = v156 + 1;
                            } while ((uint32_t)v155 != v156);
                        }
                        *(uint8_t *)&g_14ab3cd77 = 1;
                        v154 = v155;
                    }
                    v157 = v152->f0x0_32;
                    v158 = v157 % v154;
                    v159 = *(ptr_u *)&g_14ab3cd60;
                    v160 = *(ptr_u *)(v159 + (v158 << 3));
                    v161 = v160;
                    while (v161 != NULL) {
                        if (v157 == v161->f0x0_32) goto L_b215;
                        v161 = (struct s_141ed7de0_56 *)v161->f0x20_64;
                    }
                    v162 = *(uint32_u *)&g_14ab3cd70 + 1;
                    *(uint32_u *)&g_14ab3cd70 = v162;
                    if (v162 != v154 || *(uint8_t *)&g_14ab3cd77 == 0) {
                        v163 = v159;
                    } else {
                        v164 = (uint32_t)sub_1400f6200(v154);
                        v165 = (uint64_t)v164 << 3;
                        v163 = (void *)sub_144f97130((int32_t)v164 < 0 ? 0xffffffffffffffff : v165);
                        memset(v163, 0, v165);
                        v166 = 0;
                        do {
                            v167 = *(ptr_u *)(v159 + (v166 << 3));
                            while (v167 != NULL) {
                                v168 = (struct s_141ed7de0_57 *)v167->f0x20_64;
                                v169 = v163 + ((uint64_t)(v167->f0x0_32 % v164) << 3);
                                v167->f0x20_64 = *(uint64_u *)v169;
                                *(ptr_u *)v169 = v167;
                                v167 = v168;
                            }
                            v166 = v166 + 1;
                        } while (v166 != v154);
                        *(uint32_u *)&g_14ab3cd68 = v164;
                        if (v159 == NULL) {
                            v170 = v164;
                        } else {
                            sub_144d9c130(v159);
                            v170 = *(uint32_u *)&g_14ab3cd68;
                        }
                        *(ptr_u *)&g_14ab3cd60 = v163;
                        v158 = v152->f0x0_32 % v170;
                        v160 = *(ptr_u *)(v163 + (v158 << 3));
                    }
                    v171 = (struct s_141ed7de0_58 *)sub_144f97130(40);
                    if (v171 != NULL) {
                        v171->f0x0_32 = v152->f0x0_32;
                        sub_143558120((void *)v171 + 4);
                        v171->f0x20_64 = (uint64_t)v160;
                    }
                    v172 = v158 << 3;
                    *(ptr_u *)(v163 + v172) = v171;
                    v161 = *(ptr_u *)(*(uint64_u *)&g_14ab3cd60 + v172);
                L_b215:
                    v173 = *(uint128_u *)((void *)v152 + 4);
                    *(uint128_u *)((void *)v161 + 16) = *(uint128_u *)((void *)v152 + 16);
                    *(uint128_u *)((void *)v161 + 4) = v173;
                    v152 = (struct s_141ed7de0_55 *)v152->f0x20_64;
                    if (v152 != NULL) continue;
                    v174 = *(uint32_u *)&local_118[152];
                    v175 = v151 + 1;
                    if (v175 >= v174) continue;
                    v176 = *(ptr_u *)&local_118[144];
                    v177 = (int64_t)v175 + 1;
                    for (;;) {
                        v152 = *(ptr_u *)(v176 + (v177 << 3) - 8);
                        if (v152 != NULL) break;
                        if (v177 < v174) {
                            v177 = v177 + 1;
                        } else {
                            break;
                        }
                    }
                    v151 = v177 - 1;
                } while (v152 != NULL);
            }
        L_b222:
            v178 = *(uint32_u *)&local_118[32];
            if (v178 >= 1) {
                v179 = *(ptr_u *)&local_118[24];
                v180 = 0;
                for (;;) {
                    v181 = *(ptr_u *)(v179 + (v180 << 3));
                    if (v181 != NULL) break;
                    v180 = v180 + 1;
                    if ((uint64_t)v178 == v180) goto L_b273;
                }
                do {
                    v182 = *(uint32_u *)&g_14ab3ccf0;
                    if (v182 != 0) {
                        v183 = v182;
                    } else {
                        v184 = (uint32_t)sub_1400f6200(10);
                        *(uint32_u *)&g_14ab3ccf0 = v184;
                        *(uint64_u *)&g_14ab3cce8 = sub_144f97130(v184 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v184 << 3);
                        if (v184 != 0) {
                            v185 = 0;
                            do {
                                *(uint64_u *)(*(uint64_u *)&g_14ab3cce8 + (v185 << 3)) = 0;
                                v185 = v185 + 1;
                            } while ((uint32_t)v184 != v185);
                        }
                        *(uint8_t *)&g_14ab3ccff = 1;
                        v183 = v184;
                    }
                    v186 = v181->f0x0_32;
                    v187 = v186 % v183;
                    v188 = *(ptr_u *)&g_14ab3cce8;
                    v189 = *(ptr_u *)(v188 + (v187 << 3));
                    v190 = v189;
                    while (v190 != NULL) {
                        if (v186 == v190->f0x0_32) goto L_b251;
                        v190 = (struct s_141ed7de0_60 *)v190->f0x28_64;
                    }
                    v191 = *(uint32_u *)&g_14ab3ccf8 + 1;
                    *(uint32_u *)&g_14ab3ccf8 = v191;
                    if (v191 != v183 || *(uint8_t *)&g_14ab3ccff == 0) {
                        v192 = v188;
                    } else {
                        v193 = (uint32_t)sub_1400f6200(v183);
                        v194 = (uint64_t)v193 << 3;
                        v192 = (void *)sub_144f97130((int32_t)v193 < 0 ? 0xffffffffffffffff : v194);
                        memset(v192, 0, v194);
                        v195 = 0;
                        do {
                            v196 = *(ptr_u *)(v188 + (v195 << 3));
                            while (v196 != NULL) {
                                v197 = (struct s_141ed7de0_61 *)v196->f0x28_64;
                                v198 = v192 + ((uint64_t)(v196->f0x0_32 % v193) << 3);
                                v196->f0x28_64 = *(uint64_u *)v198;
                                *(ptr_u *)v198 = v196;
                                v196 = v197;
                            }
                            v195 = v195 + 1;
                        } while (v195 != v183);
                        *(uint32_u *)&g_14ab3ccf0 = v193;
                        if (v188 == NULL) {
                            v199 = v193;
                        } else {
                            sub_144d9c130(v188);
                            v199 = *(uint32_u *)&g_14ab3ccf0;
                        }
                        *(ptr_u *)&g_14ab3cce8 = v192;
                        v187 = v181->f0x0_32 % v199;
                        v189 = *(ptr_u *)(v192 + (v187 << 3));
                    }
                    v200 = (struct s_141ed7de0_62 *)sub_144f97130(48);
                    if (v200 != NULL) {
                        v200->f0x0_32 = v181->f0x0_32;
                        sub_145ede9a0((void *)v200 + 8);
                        v200->f0x28_64 = (uint64_t)v189;
                    }
                    v201 = v187 << 3;
                    *(ptr_u *)(v192 + v201) = v200;
                    v190 = *(ptr_u *)(*(uint64_u *)&g_14ab3cce8 + v201);
                L_b251:
                    v190->f0x8_32 = v181->f0x8_32;
                    if ((void *)v190 != v181) {
                        v202 = v190->f0x18_16;
                        v203 = v181->f0x18_16;
                        if (v202 == v203 || v190->f0x1a_16 == 0) {
                            v204 = v202;
                            v205 = v203;
                        } else {
                            v206 = v190->f0x10_64;
                            if (v206 == 0) {
                                v204 = v202;
                                v205 = v203;
                            } else {
                                sub_144d9c130(v206);
                                v204 = v190->f0x18_16;
                                v205 = v181->f0x18_16;
                            }
                        }
                        if (v204 == v205) {
                            v207 = v190->f0x10_64;
                        } else {
                            v190->f0x18_16 = v205;
                            v190->f0x1a_16 = v205;
                            if (v205 == 0) {
                                v190->f0x10_64 = 0;
                                goto L_b266;
                            }
                            v208 = (uint32_t)v205 << 3;
                            v207 = sub_144d9c140(4, v208);
                            v209 = 0;
                            do {
                                v210 = (void *)(v207 + v209);
                                if (v210 != NULL) {
                                    sub_141935530(v210);
                                }
                                v209 = v209 + 8;
                            } while (v208 != v209);
                            v190->f0x10_64 = v207;
                            v205 = v190->f0x18_16;
                        }
                        if (v205 != 0) {
                            v211 = (void *)v181->f0x10_64;
                            v212 = 0;
                            do {
                                *(uint64_u *)(v207 + v212) = *(uint64_u *)(v211 + v212);
                                v212 = v212 + 8;
                            } while ((uint32_t)v205 << 3 != v212);
                        }
                    }
                L_b266:
                    v190->f0x20_32 = v181->f0x20_32;
                    v181 = (struct s_141ed7de0_59 *)v181->f0x28_64;
                    if (v181 != NULL) continue;
                    v213 = *(uint32_u *)&local_118[32];
                    v214 = v180 + 1;
                    if (v214 >= v213) continue;
                    v215 = *(ptr_u *)&local_118[24];
                    v216 = (int64_t)v214 + 1;
                    for (;;) {
                        v181 = *(ptr_u *)(v215 + (v216 << 3) - 8);
                        if (v181 != NULL) break;
                        if (v216 < v213) {
                            v216 = v216 + 1;
                        } else {
                            break;
                        }
                    }
                    v180 = v216 - 1;
                } while (v181 != NULL);
            }
        }
    L_b273:
        sub_145b21f10(local_118);
        v217 = *(ptr_u *)&g_14abcd238;
        v218 = (struct s_141ed7de0_64 *)local_120;
        v219 = v217->f0x4_32;
        v220 = *(uint32_u *)local_128 + 1;
        for (;;) {
            if (v220 >= v219) {
                v4 = (void *)v217 + 96;
                break;
            }
            v4 = (struct s_141ed7de0_34 *)(v217->f0x8_64 + (uint64_t)v220 * 192);
            if (*(uint32_u *)((void *)v4 + 144) == v218->f0x90_32) break;
            v220 = v220 + 1;
        }
        v7 = (void *)v4 + 148;
    }
    v221 = *(uint32_u *)&g_14ab3cd08;
    if (v221 >= 1) {
        v222 = *(ptr_u *)&g_14ab3cd00;
        v223 = 0;
        for (;;) {
            v224 = *(ptr_u *)(v222 + (v223 << 3));
            if (v224 != NULL) break;
            v223 = v223 + 1;
            if ((uint64_t)v221 == v223) goto L_b291;
        }
        do {
            sub_141a1dc80((void *)v224 + 8, __noarg, __noarg, __noarg);
            v224 = (struct s_141ed7de0_65 *)v224->f0xc8_64;
            if (v224 != NULL) continue;
            v225 = *(uint32_u *)&g_14ab3cd08;
            v226 = v223 + 1;
            if (v226 >= v225) continue;
            v227 = *(ptr_u *)&g_14ab3cd00;
            v228 = (int64_t)v226 + 1;
            for (;;) {
                v224 = *(ptr_u *)(v227 + (v228 << 3) - 8);
                if (v224 != NULL) break;
                if (v228 < v225) {
                    v228 = v228 + 1;
                } else {
                    break;
                }
            }
            v223 = v228 - 1;
        } while (v224 != NULL);
    }
L_b291:
    v229 = *(uint32_u *)&g_14ab3cd20;
    if (v229 >= 1) {
        v230 = *(ptr_u *)&g_14ab3cd18;
        v231 = 0;
        for (;;) {
            v232 = *(ptr_u *)(v230 + (v231 << 3));
            if (v232 != NULL) break;
            v231 = v231 + 1;
            if ((uint64_t)v229 == v231) goto L_b303;
        }
        do {
            sub_145d5ddb0((void *)v232 + 4, __noarg, __noarg, __noarg);
            v232 = (struct s_141ed7de0_66 *)v232->f0x2a8_64;
            if (v232 != NULL) continue;
            v233 = *(uint32_u *)&g_14ab3cd20;
            v234 = v231 + 1;
            if (v234 >= v233) continue;
            v235 = *(ptr_u *)&g_14ab3cd18;
            v236 = (int64_t)v234 + 1;
            for (;;) {
                v232 = *(ptr_u *)(v235 + (v236 << 3) - 8);
                if (v232 != NULL) break;
                if (v236 < v233) {
                    v236 = v236 + 1;
                } else {
                    break;
                }
            }
            v231 = v236 - 1;
        } while (v232 != NULL);
    }
L_b303:
    v237 = *(uint32_u *)&g_14ab3cd50;
    if (v237 >= 1) {
        v238 = *(ptr_u *)&g_14ab3cd48;
        v239 = 0;
        for (;;) {
            v240 = *(ptr_u *)(v238 + (v239 << 3));
            if (v240 != NULL) break;
            v239 = v239 + 1;
            if ((uint64_t)v237 == v239) goto L_b315;
        }
        do {
            sub_1435c46e0((void *)v240 + 4);
            v240 = (struct s_141ed7de0_67 *)v240->f0x90_64;
            if (v240 != NULL) continue;
            v241 = *(uint32_u *)&g_14ab3cd50;
            v242 = v239 + 1;
            if (v242 >= v241) continue;
            v243 = *(ptr_u *)&g_14ab3cd48;
            v244 = (int64_t)v242 + 1;
            for (;;) {
                v240 = *(ptr_u *)(v243 + (v244 << 3) - 8);
                if (v240 != NULL) break;
                if (v244 < v241) {
                    v244 = v244 + 1;
                } else {
                    break;
                }
            }
            v239 = v244 - 1;
        } while (v240 != NULL);
    }
L_b315:
    v245 = *(uint32_u *)&g_14ab3cd68;
    if (v245 >= 1) {
        v246 = *(ptr_u *)&g_14ab3cd60;
        v247 = 0;
        for (;;) {
            v248 = *(ptr_u *)(v246 + (v247 << 3));
            if (v248 != NULL) break;
            v247 = v247 + 1;
            if ((uint64_t)v245 == v247) goto L_b327;
        }
        do {
            sub_145d5dde0((void *)v248 + 4, __noarg, __noarg, __noarg);
            v248 = (struct s_141ed7de0_68 *)v248->f0x20_64;
            if (v248 != NULL) continue;
            v249 = *(uint32_u *)&g_14ab3cd68;
            v250 = v247 + 1;
            if (v250 >= v249) continue;
            v251 = *(ptr_u *)&g_14ab3cd60;
            v252 = (int64_t)v250 + 1;
            for (;;) {
                v248 = *(ptr_u *)(v251 + (v252 << 3) - 8);
                if (v248 != NULL) break;
                if (v252 < v249) {
                    v252 = v252 + 1;
                } else {
                    break;
                }
            }
            v247 = v252 - 1;
        } while (v248 != NULL);
    }
L_b327:
    v253 = sub_140c8eea0(0x9a9b191c);
    *(uint64_u *)&g_1487ba1d0 = v253;
    if (v253 == 0) {
        if (*(int32_u *)&g_1487ba1f8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1487ba1f8);
            if (*(uint32_u *)&g_1487ba1f8 == -1) {
                v254 = (struct s_141c8c100_0 *)sub_144d9c160(192);
                if (v254 != NULL) {
                    sub_141c8c100(v254);
                }
                *(ptr_u *)&g_1487ba1f0 = v254;
                atexit(sub_1435c4720);
                sub_1455db934(&g_1487ba1f8);
            }
        }
        *(uint64_u *)&g_1487ba1d0 = *(uint64_u *)&g_1487ba1f0;
    }
    v255 = sub_140c8ee50(0x947ec73d);
    *(uint64_u *)&g_1487ba1d8 = v255;
    if (v255 == 0) {
        if (*(int32_u *)&g_1487ba208 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1487ba208);
            if (*(uint32_u *)&g_1487ba208 == -1) {
                v256 = (struct s_145bb2080_0 *)sub_144d9c160(672);
                if (v256 != NULL) {
                    sub_145bb2080(v256);
                }
                *(ptr_u *)&g_1487ba200 = v256;
                atexit(sub_1435c4740);
                sub_1455db934(&g_1487ba208);
            }
        }
        *(uint64_u *)&g_1487ba1d8 = *(uint64_u *)&g_1487ba200;
    }
    v257 = sub_1435c4760(0x5e3e65fc);
    *(uint64_u *)&g_1487ba1e0 = v257;
    if (v257 == 0) {
        if (*(int32_u *)&g_1487ba218 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1487ba218);
            if (*(uint32_u *)&g_1487ba218 == -1) {
                v258 = (struct s_145ede930_0 *)sub_144d9c160(52);
                if (v258 != NULL) {
                    sub_145ede930(v258);
                }
                *(ptr_u *)&g_1487ba210 = v258;
                atexit(sub_1435c47a0);
                sub_1455db934(&g_1487ba218);
            }
        }
        *(uint64_u *)&g_1487ba1e0 = *(uint64_u *)&g_1487ba210;
    }
    v259 = sub_1435c47c0(0xe4df46d5);
    *(uint64_u *)&g_1487ba1e8 = v259;
    if (v259 != 0) {
        return;
    }
    if (*(int32_u *)&g_1487ba228 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1487ba228);
        if (*(uint32_u *)&g_1487ba228 == -1) {
            v260 = (struct s_1435581c0_0 *)sub_144d9c160(136);
            if (v260 != NULL) {
                sub_1435581c0(v260);
            }
            *(ptr_u *)&g_1487ba220 = v260;
            atexit(sub_1435c4810);
            sub_1455db934(&g_1487ba228);
        }
    }
    v261 = *(ptr_u *)&g_1487ba220;
    *(ptr_u *)&g_1487ba1e8 = v261;
    sub_1435c46e0(v261);
    return;
}
