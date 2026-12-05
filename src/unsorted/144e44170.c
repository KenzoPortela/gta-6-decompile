#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e44170.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140039400.h"
#include "unsorted/140039480.h"
#include "unsorted/14005b720.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1402357a0.h"
#include "unsorted/140237bc0.h"
#include "unsorted/14023a120.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140989c90.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144ecd210.h"
#include "unsorted/1455db8cc.h"

void sub_144e44170(uint64_t a1, void *a2)
{
    struct s_144e44170_32 *r13;
    struct s_144e44170_34 *v1, *v205, *v206;
    uint128_t v2, v183, v226, v227, v228, v232, v233, v234, v235, v236, v237, v238, v239, v242, v243,
        v244, v245, v246, v247, v248, v249, v251, v252, v253, v254, v255, v256, v257, v258, v260, v262,
        v263, v264, v265, v266, v267, v269, v271, v272, v273, v274, v275, v276, v277, v279, v280, v281,
        v282, v283, v284;
    struct s_144e44170_35 *v3;
    void *v4, *v11, *v30, *v43, *v47, *v64, *v69, *v87, *v100, *v104, *v128, *v154, *v185, *v190, *v208,
        *v215, *v286, *v312;
    uint64_t v5, v7, v8, v10, v12, v16, v29, v31, v44, v46, v48, v52, v65, v66, v68, v70, v74, v88, v93,
        v101, v103, v105, v109, v121, v124, v127, v131, v133, v134, v136, v146, v153, v155, v159, v161,
        v163, v164, v166, v176, v186, v187, v189, v191, v202, v207, v211, v213, v214, v216, v220, v222,
        v224, v225, v229, v230, v231, v240, v250, v259, v278, v285, v289, v291, v292, v294, v304, v311,
        v313, v317, v319, v321, v322, v324, v334;
    uint16_t v6, v37, v38, v40, v95, v96, v98, v129, v158, v160, v197, v198, v200, v209, v219, v287, v316,
        v318;
    struct s_144e44170_32 *v9, *v32, *v41, *v42, *v45, *v67, *v89, *v99, *v102, *v132, *v135, *v162, *v165,
        *v192, *v201, *v212, *v223, *v290, *v293, *v320, *v323;
    uint32_t v13, v14, v17, v20, v21, v49, v50, v53, v56, v57, v71, v72, v75, v78, v79, v106, v107, v110,
        v112, v114, v137, v138, v139, v141, v142, v147, v156, v167, v168, v169, v171, v172, v177, v184,
        v217, v221, v295, v296, v297, v299, v300, v305, v314, v325, v326, v327, v329, v330, v335;
    bool v15, v18, v23, v27, v51, v54, v59, v63, v73, v76, v81, v85, v108, v111, v116, v120, v140, v145,
        v148, v149, v152, v170, v175, v178, v179, v182, v298, v303, v306, v307, v310, v328, v333, v336,
        v337, v340;
    int64_t v19, v22, v24, v25, v26, v55, v58, v60, v61, v62, v77, v80, v82, v83, v84, v113, v115, v117,
        v118, v119, v143, v144, v150, v151, v173, v174, v180, v181, v301, v302, v308, v309, v331, v332,
        v338, v339;
    struct s_144e44170_40 *v28, *v86, *v188, *v204;
    struct s_144e44170_41 *v33;
    uint8_t v34, v36, v91, v94, v122, v157, v194, v218, v315;
    struct s_144e44170_42 *v35;
    struct s_144e44170_67 *v39;
    struct s_144e44170_48 *v90;
    struct s_144e44170_49 *v92;
    struct s_144e44170_68 *v97;
    struct s_144ece020_0 *v123, *v241, *v268;
    v256_t v125, v126;
    struct s_144e44170_63 *v130;
    struct s_144e44170_76 *v193;
    struct s_144e44170_77 *v195;
    struct s_144e44170_78 *v196;
    struct s_144e44170_83 *v199;
    struct s_144e44170_79 *v203;
    struct s_144e44170_81 *v210;
    struct s_144e44170_62 *v261, *v270;
    struct s_144e44170_65 *v288;
    uint64_t local_1f8;
    uint32_t local_1ec;
    uint8_t local_1e8[64];
    uint8_t local_1a8[96];
    uint8_t local_148[96];
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 56);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
        local_1ec = (uint32_t)(uint16_t)v2 | 0x10000;
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(ptr_u *)&local_148[72] = a2;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = *(uint64_u *)v4 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        v6 = *(uint16_u *)v5;
        local_1f8 = (uint64_t)v1;
        *(uint64_u *)&local_148[64] = v5;
        if (v6 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v7 == 0) {
                v8 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v9->f0x1440_8 = 1;
                    v10 = sub_1400063f0();
                    v9->f0x1438_64 = v10;
                    v11 = (void *)v9 + 5176;
                } else {
                    v11 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    v10 = *(uint64_u *)v11;
                }
                if (v10 != v8) {
                    v12 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v10 = sub_1400063f0();
                        *(uint64_u *)v11 = v10;
                    }
                    if (v10 != v12) {
                        v13 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                        continue_b339:
                            if ((v13 & 0x1ff0000) == 0) {
                                v14 = *(uint32_u *)&g_14a95deb8;
                                v15 = v13 == v14;
                                *(uint32_u *)&g_14a95deb8 = v15 ? v13 + 1 : v14;
                                if (v15) {
                                    r13 = (struct s_144e44170_32 *)0x100000000;
                                    break;
                                }
                                v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                            } else {
                                v16 = v13;
                                v17 = *(uint32_u *)&g_14a95deb8;
                                v18 = v13 == v17;
                                *(uint32_u *)&g_14a95deb8 = v18 ? v13 + 256 : v17;
                                if (v13 != v17) {
                                    v13 = v18 ? v16 : (uint64_t)v17;
                                    continue;
                                }
                                v19 = *(uint64_u *)&g_14a95dec0;
                                v20 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                v21 = v20;
                                while (v21 != 0) {
                                    if (v19 < 4294967296) {
                                        pause();
                                        v19 = *(uint64_u *)&g_14a95dec0;
                                    } else {
                                        v22 = *(uint64_u *)&g_14a95dec0;
                                        v23 = v19 == v22;
                                        *(uint64_u *)&g_14a95dec0 = v23 ? v19 + -4294967296 : v22;
                                        v24 = v23 ? v19 : v22;
                                        if (v19 == v24) {
                                            v13 = v16;
                                            goto continue_b339;
                                        }
                                        v19 = v24;
                                    }
                                    v21 = v21 - 1;
                                }
                                v25 = *(uint64_u *)&g_14a95dec0;
                                do {
                                    *(uint64_u *)local_1a8 = v25;
                                    for (; v25 <= 4294967295; v25 = *(uint64_u *)local_1a8) {
                                        if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_1a8) != 0) {
                                            v13 = v16;
                                            goto continue_b339;
                                        }
                                    }
                                    v26 = *(uint64_u *)&g_14a95dec0;
                                    v27 = v25 == v26;
                                    *(uint64_u *)&g_14a95dec0 = v27 ? v25 + -4294967296 : v26;
                                    v25 = v27 ? v25 : v26;
                                } while (*(uint64_u *)local_1a8 != (uint64_t)v25);
                                v13 = v16;
                            }
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v1 = (struct s_144e44170_34 *)local_1f8;
            *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
            v28 = (struct s_144e44170_40 *)v1->f0x38_64;
            if (v28 == NULL) {
                v29 = 0xffffffff;
            } else {
                v30 = (void *)*(uint64_t __seg_gs *)0x58;
                v31 = v28->f0xa8_64;
                v32 = *(ptr_u *)v30;
                v33 = *(ptr_u *)(v30 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v34 = v33->f0x8_8;
                v35 = (void *)v32 + 4848;
                if (v34 != 0) {
                    v29 = 0;
                    v36 = v34;
                } else {
                    v29 = 0;
                    sub_1455db994();
                    v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                for (;;) {
                    v37 = v32->f0x12ea_16;
                    if (v29 >= v37) break;
                    if (v36 == 0) {
                        sub_1455db994();
                        v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    }
                    if (v35->f0x0_64 == v31) {
                        v35->f0x8_16 = v35->f0x8_16 + 1;
                        v1 = (struct s_144e44170_34 *)local_1f8;
                        goto L_b4;
                    }
                    v29 = v29 + 1;
                    v35 = (void *)v35 + 16;
                    if (v36 != 0) continue;
                    sub_1455db994();
                    v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                if (v36 == 0) {
                    sub_1455db994();
                    v38 = v32->f0x12ea_16;
                    v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v32->f0x12ea_16 = v38 + 1;
                    if (v39->f0x8_8 != 0) {
                        v40 = v38;
                    } else {
                        sub_1455db994();
                        v40 = v38;
                    }
                } else {
                    v32->f0x12ea_16 = v37 + 1;
                    v40 = v37;
                }
                v41 = (struct s_144e44170_32 *)v28->f0xa8_64;
                v29 = v40;
                v42 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v43 = (void *)v42 + ((uint32_t)v40 << 4);
                *(ptr_u *)(v43 + 4848) = v41;
                *(uint16_u *)(v43 + 4856) = 1;
                v44 = v41->f0x20_64;
                if (v42->f0x1440_8 != 1) {
                    v45 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v45->f0x1440_8 = 1;
                    v46 = sub_1400063f0();
                    v45->f0x1438_64 = v46;
                    v47 = (void *)v45 + 5176;
                } else {
                    v47 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    v46 = *(uint64_u *)v47;
                }
                if (v46 == v44) {
                    v1 = (struct s_144e44170_34 *)local_1f8;
                } else {
                    v48 = v41->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v46 = sub_1400063f0();
                        *(uint64_u *)v47 = v46;
                    }
                    if (v46 == v48) {
                        v1 = (struct s_144e44170_34 *)local_1f8;
                    } else {
                        v1 = (struct s_144e44170_34 *)local_1f8;
                        v49 = v41->f0x8_32;
                        for (;;) {
                        continue_b356:
                            if ((v49 & 0x1ff0000) == 0) {
                                v50 = v41->f0x8_32;
                                v51 = v49 == v50;
                                v41->f0x8_32 = v51 ? v49 + 1 : v50;
                                if (v51) {
                                    r13 = (struct s_144e44170_32 *)0x100000000;
                                    break;
                                }
                                v49 = v51 ? (uint64_t)v49 : (uint64_t)v50;
                            } else {
                                v52 = v49;
                                v53 = v41->f0x8_32;
                                v54 = v49 == v53;
                                v41->f0x8_32 = v54 ? v49 + 256 : v53;
                                if (v49 != v53) {
                                    v49 = v54 ? v52 : (uint64_t)v53;
                                    continue;
                                }
                                v55 = v41->f0x10_64;
                                v56 = ((uint32_t)v41->f0x10_64 >> 7) & 0xffffff;
                                v57 = v56;
                                while (v57 != 0) {
                                    if (v55 < 4294967296) {
                                        pause();
                                        v55 = v41->f0x10_64;
                                    } else {
                                        v58 = v41->f0x10_64;
                                        v59 = v55 == v58;
                                        v41->f0x10_64 = v59 ? v55 + -4294967296 : v58;
                                        v60 = v59 ? v55 : v58;
                                        if (v55 == v60) {
                                            v49 = v52;
                                            goto continue_b356;
                                        }
                                        v55 = v60;
                                    }
                                    v57 = v57 - 1;
                                }
                                v61 = v41->f0x10_64;
                                do {
                                    *(uint64_u *)local_1a8 = v61;
                                    for (; v61 <= 4294967295; v61 = *(uint64_u *)local_1a8) {
                                        if ((uint8_t)sub_140006180((void *)v41 + 16, 1, local_1a8) != 0) {
                                            v49 = v52;
                                            goto continue_b356;
                                        }
                                    }
                                    v62 = v41->f0x10_64;
                                    v63 = v61 == v62;
                                    v41->f0x10_64 = v63 ? v61 + -4294967296 : v62;
                                    v61 = v63 ? v61 : v62;
                                } while (*(uint64_u *)local_1a8 != (uint64_t)v61);
                                v49 = v52;
                            }
                        }
                    }
                }
            }
        } else {
            v29 = 0xffffffff;
        }
    L_b4:
        *(uint64_u *)local_1a8 = 0x3f800000;
        *(uint64_u *)&local_1a8[8] = 0;
        *(uint64_u *)&local_1a8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_1a8[24] = 0;
        *(uint64_u *)&local_1a8[32] = 0;
        *(uint64_u *)&local_1a8[40] = 0x3f800000;
        *(uint128_t *)&local_1a8[48] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v64 = (void *)*(uint64_t __seg_gs *)0x58;
            v65 = *(uint64_u *)v64 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(v64 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v65 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            r13 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            if (r13->f0x1370_16 == 0) {
                v66 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v67 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v67->f0x1440_8 = 1;
                    v68 = sub_1400063f0();
                    v67->f0x1438_64 = v68;
                    v69 = (void *)v67 + 5176;
                } else {
                    v69 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    v68 = *(uint64_u *)v69;
                }
                if (v68 != v66) {
                    v70 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v68 = sub_1400063f0();
                        *(uint64_u *)v69 = v68;
                    }
                    if (v68 != v70) {
                        v71 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                        continue_b373:
                            if ((v71 & 0x1ff0000) == 0) {
                                v72 = *(uint32_u *)&g_14a95deb8;
                                v73 = v71 == v72;
                                *(uint32_u *)&g_14a95deb8 = v73 ? v71 + 1 : v72;
                                if (v73) break;
                                v71 = v73 ? (uint64_t)v71 : (uint64_t)v72;
                            } else {
                                v74 = v71;
                                v75 = *(uint32_u *)&g_14a95deb8;
                                v76 = v71 == v75;
                                *(uint32_u *)&g_14a95deb8 = v76 ? v71 + 256 : v75;
                                if (v71 != v75) {
                                    v71 = v76 ? v74 : (uint64_t)v75;
                                    continue;
                                }
                                v77 = *(uint64_u *)&g_14a95dec0;
                                v78 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                v79 = v78;
                                while (v79 != 0) {
                                    if (v77 < 4294967296) {
                                        pause();
                                        v77 = *(uint64_u *)&g_14a95dec0;
                                    } else {
                                        v80 = *(uint64_u *)&g_14a95dec0;
                                        v81 = v77 == v80;
                                        *(uint64_u *)&g_14a95dec0 = v81 ? v77 + -4294967296 : v80;
                                        v82 = v81 ? v77 : v80;
                                        if (v77 == v82) {
                                            v71 = v74;
                                            goto continue_b373;
                                        }
                                        v77 = v82;
                                    }
                                    v79 = v79 - 1;
                                }
                                v83 = *(uint64_u *)&g_14a95dec0;
                                do {
                                    *(uint64_u *)local_1e8 = v83;
                                    for (; v83 <= 4294967295; v83 = *(uint64_u *)local_1e8) {
                                        if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_1e8) != 0) {
                                            v71 = v74;
                                            goto continue_b373;
                                        }
                                    }
                                    v84 = *(uint64_u *)&g_14a95dec0;
                                    v85 = v83 == v84;
                                    *(uint64_u *)&g_14a95dec0 = v85 ? v83 + -4294967296 : v84;
                                    v83 = v85 ? v83 : v84;
                                } while (*(uint64_u *)local_1e8 != (uint64_t)v83);
                                v71 = v74;
                            }
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            r13->f0x1370_16 = r13->f0x1370_16 + 1;
            v1 = (struct s_144e44170_34 *)local_1f8;
            v86 = (struct s_144e44170_40 *)v1->f0x38_64;
            if (v86 != NULL) {
                v87 = (void *)*(uint64_t __seg_gs *)0x58;
                v88 = v86->f0xa8_64;
                v89 = *(ptr_u *)v87;
                v90 = *(ptr_u *)(v87 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v91 = v90->f0x8_8;
                v92 = (void *)v89 + 4848;
                if (v91 != 0) {
                    v93 = 0;
                    v94 = v91;
                } else {
                    v93 = 0;
                    sub_1455db994();
                    v94 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                for (;;) {
                    v95 = v89->f0x12ea_16;
                    if (v93 >= v95) {
                        if (v94 == 0) {
                            sub_1455db994();
                            v96 = v89->f0x12ea_16;
                            v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v89->f0x12ea_16 = v96 + 1;
                            if (v97->f0x8_8 != 0) {
                                v98 = v96;
                            } else {
                                sub_1455db994();
                                v98 = v96;
                            }
                        } else {
                            v89->f0x12ea_16 = v95 + 1;
                            v98 = v95;
                        }
                        v93 = v98;
                        r13 = (struct s_144e44170_32 *)v86->f0xa8_64;
                        v99 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v100 = (void *)v99 + ((uint32_t)v98 << 4);
                        *(ptr_u *)(v100 + 4848) = r13;
                        *(uint16_u *)(v100 + 4856) = 1;
                        v101 = r13->f0x20_64;
                        if (v99->f0x1440_8 != 1) {
                            v102 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v102->f0x1440_8 = 1;
                            v103 = sub_1400063f0();
                            v102->f0x1438_64 = v103;
                            v104 = (void *)v102 + 5176;
                        } else {
                            v104 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            v103 = *(uint64_u *)v104;
                        }
                        if (v103 != v101) {
                            v105 = r13->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v103 = sub_1400063f0();
                                *(uint64_u *)v104 = v103;
                            }
                            if (v103 != v105) {
                                v106 = r13->f0x8_32;
                                for (;;) {
                                continue_b390:
                                    if ((v106 & 0x1ff0000) == 0) {
                                        v107 = r13->f0x8_32;
                                        v108 = v106 == v107;
                                        r13->f0x8_32 = v108 ? v106 + 1 : v107;
                                        if (v108) break;
                                        v106 = v108 ? (uint64_t)v106 : (uint64_t)v107;
                                    } else {
                                        v109 = v106;
                                        v110 = r13->f0x8_32;
                                        v111 = v106 == v110;
                                        r13->f0x8_32 = v111 ? v106 + 256 : v110;
                                        if (v106 != v110) {
                                            v106 = v111 ? v109 : (uint64_t)v110;
                                            continue;
                                        }
                                        v112 = ((uint32_t)r13->f0x10_64 >> 7) & 0xffffff;
                                        v113 = r13->f0x10_64;
                                        v114 = v112;
                                        while (v114 != 0) {
                                            if (v113 < 4294967296) {
                                                pause();
                                                v113 = r13->f0x10_64;
                                            } else {
                                                v115 = r13->f0x10_64;
                                                v116 = v113 == v115;
                                                r13->f0x10_64 = v116 ? v113 + -4294967296 : v115;
                                                v117 = v116 ? v113 : v115;
                                                if (v113 == v117) {
                                                    v106 = v109;
                                                    goto continue_b390;
                                                }
                                                v113 = v117;
                                            }
                                            v114 = v114 - 1;
                                        }
                                        v118 = r13->f0x10_64;
                                        do {
                                            *(uint64_u *)local_1e8 = v118;
                                            for (; v118 <= 4294967295; v118 = *(uint64_u *)local_1e8) {
                                                if ((uint8_t)sub_140006180((void *)r13 + 16, 1, local_1e8) != 0) {
                                                    v106 = v109;
                                                    goto continue_b390;
                                                }
                                            }
                                            v119 = r13->f0x10_64;
                                            v120 = v118 == v119;
                                            r13->f0x10_64 = v120 ? v118 + -4294967296 : v119;
                                            v118 = v120 ? v118 : v119;
                                        } while (*(uint64_u *)local_1e8 != (uint64_t)v118);
                                        v106 = v109;
                                    }
                                }
                            }
                        }
                    } else {
                        if (v94 == 0) {
                            sub_1455db994();
                            v94 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        }
                        if (v92->f0x0_64 != v88) {
                            v93 = v93 + 1;
                            v92 = (void *)v92 + 16;
                            if (v94 != 0) continue;
                            sub_1455db994();
                            v94 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            continue;
                        }
                        v92->f0x8_16 = v92->f0x8_16 + 1;
                        r13 = (struct s_144e44170_32 *)(uint64_t)v95;
                    }
                    v1 = (struct s_144e44170_34 *)local_1f8;
                    goto L_b405;
                }
            }
            v93 = 0xffffffff;
        } else {
            v93 = 0xffffffff;
        }
    L_b405:
        if ((v1->f0x1a_8 & 0x20) != 0) {
            v121 = *(uint64_u *)(v1->f0x38_64 + 176);
            if ((uint8_t)sub_140039400(v121) == 0) {
                v122 = 0;
            } else {
                sub_140039480(local_1a8, v121, &local_1ec);
                v122 = 1;
            }
        } else {
            v123 = (struct s_144ece020_0 *)v1->f0x20_64;
            if (v123 == NULL) {
                v122 = 0;
            } else {
                v124 = sub_144ece020(v123);
                if (v124 == 0) {
                    v122 = 0;
                } else {
                    v125 = *(v256_u *)(v124 + 16);
                    v126 = *(v256_u *)(v124 + 48);
                    *(v256_u *)&local_1a8[64] = *(v256_u *)(v124 + 80);
                    *(v256_u *)&local_1a8[32] = v126;
                    *(v256_u *)local_1a8 = v125;
                    v122 = 1;
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v65 == 0) {
            if ((int32_t)v93 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v127 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v93 << 4);
                v128 = (void *)(v127 + 4856);
                v129 = *(uint16_u *)v128;
                *(uint16_u *)v128 = v129 - 1;
                if (v129 == 1) {
                    v130 = *(ptr_u *)(v127 + 4848);
                    v131 = v130->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v132 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v132->f0x1440_8 = 1;
                        v133 = sub_1400063f0();
                        v132->f0x1438_64 = v133;
                        v1 = (struct s_144e44170_34 *)local_1f8;
                    } else {
                        v133 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v133 != v131) {
                        v134 = v130->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v135 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v135->f0x1440_8 = 1;
                            v136 = sub_1400063f0();
                            v135->f0x1438_64 = v136;
                            v1 = (struct s_144e44170_34 *)local_1f8;
                        } else {
                            v136 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v136 != v134) {
                            v137 = v130->f0x8_32 - 1;
                            v130->f0x8_32 = v137;
                            if ((uint8_t)v137 == 0) {
                                if ((v137 & 0xff0000) == 0) {
                                    if ((v137 & 0xff00) != 0) {
                                        v138 = v130->f0x8_32;
                                        for (;;) {
                                            v139 = v130->f0x8_32;
                                            v140 = v138 == v139;
                                            v130->f0x8_32 = v140 ? v138 & 0xffff00ff : v139;
                                            v141 = v140 ? (uint64_t)v138 : (uint64_t)v139;
                                            if (v138 != v139) {
                                                v138 = v141;
                                            } else {
                                                break;
                                            }
                                        }
                                        v142 = (v141 >> 8) & 0xff;
                                        if (v142 != 0) {
                                            v143 = v130->f0x10_64;
                                            *(uint64_u *)local_1e8 = v143;
                                            for (;;) {
                                                if (v143 < 0) {
                                                    if ((uint8_t)sub_1400062d0((void *)v130 + 16, v142, local_1e8) != 0) break;
                                                    v143 = *(uint64_u *)local_1e8;
                                                } else {
                                                    v144 = v130->f0x10_64;
                                                    v145 = v143 == v144;
                                                    v130->f0x10_64 = v145 ? v143 + ((uint64_t)v142 << 32) : (uint64_t)v144;
                                                    v143 = v145 ? v143 : v144;
                                                    if (*(uint64_u *)local_1e8 == (uint64_t)v143) break;
                                                    *(uint64_u *)local_1e8 = v143;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v146 = v137;
                                    for (;;) {
                                        if (((uint32_t)v146 & 0xff0000) == 0) break;
                                        v147 = v130->f0x8_32;
                                        v148 = (uint32_t)v146 == v147;
                                        v130->f0x8_32 = v148 ? (uint32_t)(v146 - 0x10000) : v147;
                                        v149 = (uint32_t)v146 != v147;
                                        if (v149) {
                                            v146 = v148 ? (uint64_t)(uint32_t)v146 : (uint64_t)v147;
                                        } else {
                                            v150 = v130->f0x18_64;
                                            for (;;) {
                                                *(uint64_u *)local_1e8 = v150;
                                                for (;;) {
                                                    if (v150 > -1) {
                                                        v151 = v130->f0x18_64;
                                                        v152 = v150 == v151;
                                                        v130->f0x18_64 = v152 ? v150 + 4294967296 : v151;
                                                        v150 = v152 ? v150 : v151;
                                                        if (*(uint64_u *)local_1e8 == (uint64_t)v150) goto break_b205;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0((void *)v130 + 24, 1, local_1e8) != 0) goto break_b205;
                                                    v150 = *(uint64_u *)local_1e8;
                                                }
                                            }
                                        }
                                    break_b205:
                                        v1 = (struct s_144e44170_34 *)local_1f8;
                                        if (!v149) break;
                                    }
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v153 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v153 = *(uint16_u *)v153 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v154 = (void *)*(uint64_t __seg_gs *)0x58;
                v155 = *(uint64_u *)v154 + 4976;
                v156 = (uint32_t)*(uint16_u *)v155 - 1;
                v157 = *(uint8_t *)(*(uint64_u *)(v154 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v155 = v156;
                if (v157 != 0) {
                    v158 = v156;
                } else {
                    sub_1455db994();
                    v158 = *(uint16_u *)v155;
                }
                if (v158 != 0) goto L_b83;
            } else {
                v159 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v160 = *(uint16_u *)v159;
                *(uint16_u *)v159 = v160 - 1;
                if (v160 != 1) goto L_b83;
            }
            v161 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v162 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v162->f0x1440_8 = 1;
                v163 = sub_1400063f0();
                v162->f0x1438_64 = v163;
                v1 = (struct s_144e44170_34 *)local_1f8;
            } else {
                v163 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v163 != v161) {
                v164 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v165 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v165->f0x1440_8 = 1;
                    v166 = sub_1400063f0();
                    v165->f0x1438_64 = v166;
                    v1 = (struct s_144e44170_34 *)local_1f8;
                } else {
                    v166 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v166 != v164) {
                    v167 = *(uint32_u *)&g_14a95deb8 - 1;
                    *(uint32_u *)&g_14a95deb8 = v167;
                    if ((uint8_t)v167 == 0) {
                        if ((v167 & 0xff0000) == 0) {
                            if ((v167 & 0xff00) != 0) {
                                v168 = *(uint32_u *)&g_14a95deb8;
                                for (;;) {
                                    v169 = *(uint32_u *)&g_14a95deb8;
                                    v170 = v168 == v169;
                                    *(uint32_u *)&g_14a95deb8 = v170 ? v168 & 0xffff00ff : v169;
                                    v171 = v170 ? (uint64_t)v168 : (uint64_t)v169;
                                    if (v168 != v169) {
                                        v168 = v171;
                                    } else {
                                        break;
                                    }
                                }
                                v172 = (v171 >> 8) & 0xff;
                                if (v172 != 0) {
                                    v173 = *(uint64_u *)&g_14a95dec0;
                                    *(uint64_u *)local_1e8 = v173;
                                    for (;;) {
                                        if (v173 < 0) {
                                            if ((uint8_t)sub_1400062d0(&g_14a95dec0, v172, local_1e8) != 0) break;
                                            v173 = *(uint64_u *)local_1e8;
                                        } else {
                                            v174 = *(uint64_u *)&g_14a95dec0;
                                            v175 = v173 == v174;
                                            *(uint64_u *)&g_14a95dec0 = v175 ? v173 + ((uint64_t)v172 << 32) : (uint64_t)v174;
                                            v173 = v175 ? v173 : v174;
                                            if (*(uint64_u *)local_1e8 == (uint64_t)v173) break;
                                            *(uint64_u *)local_1e8 = v173;
                                        }
                                    }
                                }
                            }
                        } else {
                            v176 = v167;
                            for (;;) {
                                if (((uint32_t)v176 & 0xff0000) == 0) break;
                                v177 = *(uint32_u *)&g_14a95deb8;
                                v178 = (uint32_t)v176 == v177;
                                *(uint32_u *)&g_14a95deb8 = v178 ? (uint32_t)(v176 - 0x10000) : v177;
                                v179 = (uint32_t)v176 != v177;
                                if (v179) {
                                    v176 = v178 ? (uint64_t)(uint32_t)v176 : (uint64_t)v177;
                                } else {
                                    v180 = *(uint64_u *)&g_14a95dec8;
                                    for (;;) {
                                        *(uint64_u *)local_1e8 = v180;
                                        for (;;) {
                                            if (v180 > -1) {
                                                v181 = *(uint64_u *)&g_14a95dec8;
                                                v182 = v180 == v181;
                                                *(uint64_u *)&g_14a95dec8 = v182 ? v180 + 4294967296 : v181;
                                                v180 = v182 ? v180 : v181;
                                                if (*(uint64_u *)local_1e8 == (uint64_t)v180) goto break_b134;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_1e8) != 0) goto break_b134;
                                            v180 = *(uint64_u *)local_1e8;
                                        }
                                    }
                                }
                            break_b134:
                                v1 = (struct s_144e44170_34 *)local_1f8;
                                if (!v179) break;
                            }
                        }
                    }
                }
            }
        }
    L_b83:
        if (v122 == 0) {
            v183 = 0;
        } else {
            if ((v1->f0x1a_8 & 0x20) != 0) {
                v184 = local_1ec;
                if (!((v184 >> 16) & 1)) {
                    if (v1->f0x156_8 == 2) {
                        if ((v1->f0x1c_8 & 8) != 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v185 = (void *)*(uint64_t __seg_gs *)0x58;
                                v186 = *(uint64_u *)v185 + 4840;
                                if (*(uint8_t *)(*(uint64_u *)(v185 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                v186 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                            }
                            if (*(uint16_u *)v186 == 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v187 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                                if (*(uint16_u *)v187 == 0) {
                                    sub_1400716e0(&g_14a95deb8);
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                *(uint16_u *)v187 = *(uint16_u *)v187 + 1;
                                v1 = (struct s_144e44170_34 *)local_1f8;
                                v188 = (struct s_144e44170_40 *)v1->f0x38_64;
                                if (v188 == NULL) {
                                    v189 = 0xffffffff;
                                } else {
                                    v190 = (void *)*(uint64_t __seg_gs *)0x58;
                                    v191 = v188->f0xa8_64;
                                    v192 = *(ptr_u *)v190;
                                    v193 = *(ptr_u *)(v190 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v194 = v193->f0x8_8;
                                    v189 = 0;
                                    v195 = (void *)v192 + 4848;
                                    for (;;) {
                                        if (v194 == 0) {
                                            sub_1455db994();
                                            v196 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            v194 = v196->f0x8_8;
                                        }
                                        v197 = v192->f0x12ea_16;
                                        if (v189 >= v197) {
                                            if (v194 == 0) {
                                                sub_1455db994();
                                                v198 = v192->f0x12ea_16;
                                                v199 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                                v192->f0x12ea_16 = v198 + 1;
                                                if (v199->f0x8_8 != 0) {
                                                    v200 = v198;
                                                } else {
                                                    sub_1455db994();
                                                    v200 = v198;
                                                }
                                            } else {
                                                v192->f0x12ea_16 = v197 + 1;
                                                v200 = v197;
                                            }
                                            v201 = (struct s_144e44170_32 *)v188->f0xa8_64;
                                            v202 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v200 << 4);
                                            *(ptr_u *)(v202 + 4848) = v201;
                                            *(uint16_u *)(v202 + 4856) = 1;
                                            sub_1400716e0((void *)v201 + 8);
                                            v189 = v200;
                                            break;
                                        }
                                        if (v194 == 0) {
                                            sub_1455db994();
                                            v203 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            v194 = v203->f0x8_8;
                                        }
                                        if (v195->f0x0_64 == v191) {
                                            v195->f0x8_16 = v195->f0x8_16 + 1;
                                            break;
                                        }
                                        v189 = v189 + 1;
                                        v195 = (void *)v195 + 16;
                                    }
                                    v1 = (struct s_144e44170_34 *)local_1f8;
                                }
                            } else {
                                v189 = 0xffffffff;
                            }
                            v204 = (struct s_144e44170_40 *)v1->f0x38_64;
                            if (v204 == NULL) {
                                v205 = v1;
                            } else {
                                v205 = *(ptr_u *)(*(uint64_u *)v204->f0xa8_64 + 128);
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint16_u *)v186 != 0) {
                                v206 = v1;
                                v1 = v205;
                            } else {
                                if ((int32_t)v189 >= 0) {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v207 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v189 << 4);
                                    v208 = (void *)(v207 + 4856);
                                    v209 = *(uint16_u *)v208;
                                    *(uint16_u *)v208 = v209 - 1;
                                    if (v209 == 1) {
                                        v210 = *(ptr_u *)(v207 + 4848);
                                        v211 = v210->f0x20_64;
                                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                            v212 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                            v212->f0x1440_8 = 1;
                                            v213 = sub_1400063f0();
                                            v1 = (struct s_144e44170_34 *)local_1f8;
                                            v212->f0x1438_64 = v213;
                                        } else {
                                            v213 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                        }
                                        if (v213 != v211) {
                                            sub_1402c59f0((void *)v210 + 8);
                                        }
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v214 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                                        *(uint16_u *)v214 = *(uint16_u *)v214 - 1;
                                    }
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v215 = (void *)*(uint64_t __seg_gs *)0x58;
                                    v216 = *(uint64_u *)v215 + 4976;
                                    v217 = (uint32_t)*(uint16_u *)v216 - 1;
                                    v218 = *(uint8_t *)(*(uint64_u *)(v215 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint16_u *)v216 = v217;
                                    if (v218 != 0) {
                                        v219 = v217;
                                    } else {
                                        sub_1455db994();
                                        v219 = *(uint16_u *)v216;
                                    }
                                } else {
                                    v220 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                                    v221 = (uint32_t)*(uint16_u *)v220 - 1;
                                    *(uint16_u *)v220 = v221;
                                    v219 = v221;
                                }
                                if (v219 != 0) {
                                    v206 = v1;
                                    v1 = v205;
                                } else {
                                    v222 = *(uint64_u *)&g_14a95ded0;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        v223 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                        v223->f0x1440_8 = 1;
                                        v224 = sub_1400063f0();
                                        v223->f0x1438_64 = v224;
                                        v1 = (struct s_144e44170_34 *)local_1f8;
                                    } else {
                                        v224 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                    }
                                    if (v224 == v222) {
                                        v206 = v1;
                                        v1 = v205;
                                    } else {
                                        sub_1402c59f0(&g_14a95deb8);
                                        v206 = v1;
                                        v1 = v205;
                                    }
                                }
                            }
                        } else {
                            v206 = v1;
                        }
                        v225 = v1->f0x28_64;
                        if (v225 == 0) {
                            v1 = v206;
                            goto L_b96;
                        }
                        __unknown("unlifted vcvtph2ps",   (uint16_t)v184,   &v226);
                        v227 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v226)));
                        v228 = v_shuffle32x4(v227, v227, 0, 0, 0, 0);
                        if (v1 != v206) {
                            *(uint128_t *)local_1e8 = v228;
                            sub_14023a1b0(v225, local_148, v206, local_1e8);
                            v1 = v206;
                            goto L_b97;
                        }
                        *(uint64_u *)local_148 = 0x3f800000;
                        *(uint64_u *)&local_148[8] = 0;
                        *(uint64_u *)&local_148[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_148[24] = 0;
                        *(uint64_u *)&local_148[32] = 0;
                        *(uint64_u *)&local_148[40] = 0x3f800000;
                        *(uint128_t *)&local_148[48] = 0;
                        *(uint128_t *)local_1e8 = v228;
                        v229 = (uint64_t)local_148;
                        v230 = (uint64_t)local_1e8;
                        v231 = v225 + 64;
                        v1 = v206;
                    } else {
                        if (((uint8_t)(v184 >> 16) & 8) == 0) goto L_b96;
                        v232 = *(uint128_t *)((void *)v1 + 128);
                        v233 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v234 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v232, v232, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v235 = v_fmuladd32x4(v_shuffle64x2(v234, v234, 1, 3), 0x4200000042000000, v232);
                        v236 = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 96), 4, 5, 6, 3);
                        v237 = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 112), 4, 5, 6, 3);
                        *(uint128_t *)local_1e8 = *(uint128_t *)((void *)v1 + 80);
                        v238 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v233), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v233, v233);
                        v239 = v_fround_rtz32x4(v_fmul32x4(v235, v238));
                        v240 = v_truncsats32to16x4(v_ftosi_rtz32x4(v239));
                        *(uint128_t *)&local_1e8[48] = v_shuffle32x4(v_shuffle32x4(v235, v_fmuladd32x4(v_fneg32x4(v239), u128(0x4200000042000000, 0x4200000042000000), v235), 4, 5, 2, 3), ((uint128_t)v240 << 64) | v240, 0, 1, 2, 4);
                        *(uint128_t *)&local_1e8[16] = v236;
                        *(uint128_t *)&local_1e8[32] = v237;
                        v241 = (struct s_144ece020_0 *)v1->f0x20_64;
                        if (v241 == NULL) {
                            v242 = *(uint128_u *)local_1e8;
                            v243 = *(uint128_u *)&local_1e8[16];
                            v244 = *(uint128_u *)&local_1e8[48];
                            *(uint128_u *)&local_148[32] = *(uint128_u *)&local_1e8[32];
                            *(uint128_u *)&local_148[48] = v244;
                            *(uint128_u *)local_148 = v242;
                            *(uint128_u *)&local_148[16] = v243;
                            goto L_b97;
                        }
                        __unknown("unlifted vcvtph2ps",   (uint16_t)v184,   &v245);
                        v246 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v245)));
                        *(uint128_t *)local_d8 = *(uint128_t *)((void *)v241 + 480);
                        v247 = *(uint128_t *)((void *)v241 + 528);
                        v248 = v_shuffle32x4(0, *(uint128_u *)((void *)v241 + 496), 4, 5, 6, 3);
                        v249 = v_fround_rtz32x4(v_fmul32x4(v247, v238));
                        v250 = v_truncsats32to16x4(v_ftosi_rtz32x4(v249));
                        v251 = v_shuffle32x4(0, *(uint128_u *)((void *)v241 + 512), 4, 5, 6, 3);
                        *(uint64_u *)local_148 = 0x3f800000;
                        *(uint64_u *)&local_148[8] = 0;
                        *(uint64_u *)&local_148[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_148[24] = 0;
                        *(uint64_u *)&local_148[32] = 0;
                        *(uint64_u *)&local_148[40] = 0x3f800000;
                        *(uint128_t *)&local_148[48] = 0;
                        local_e8 = v_shuffle32x4(v246, v246, 0, 0, 0, 0);
                        *(uint128_t *)&local_d8[48] = v_shuffle32x4(v_shuffle32x4(v247, v_fmuladd32x4(v249, u128(0xc2000000c2000000, 0xc2000000c2000000), v247), 4, 5, 2, 3), ((uint128_t)v250 << 64) | v250, 0, 1, 2, 4);
                        *(uint128_t *)&local_d8[16] = v248;
                        *(uint128_t *)&local_d8[32] = v251;
                        v229 = (uint64_t)local_148;
                        v230 = (uint64_t)&local_e8;
                        v231 = (uint64_t)local_d8;
                        v225 = (uint64_t)local_1e8;
                    }
                    sub_140237bc0(v230, v231, v225, v229);
                    *(uint32_u *)(v229 + 28) = 0;
                    *(uint32_u *)(v229 + 44) = 0;
                    goto L_b97;
                }
            L_b96:
                v252 = *(uint128_t *)((void *)v1 + 128);
                v253 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v252, v252, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v254 = v_fmuladd32x4(v_shuffle64x2(v253, v253, 1, 3), 0x4200000042000000, v252);
                v255 = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 96), 4, 5, 6, 3);
                v256 = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 112), 4, 5, 6, 3);
                *(uint128_t *)local_148 = *(uint128_t *)((void *)v1 + 80);
                v257 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v258 = v_fround_rtz32x4(v_fmul32x4(v254, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v257), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v257, v257)));
                v259 = v_truncsats32to16x4(v_ftosi_rtz32x4(v258));
                *(uint128_t *)&local_148[48] = v_shuffle32x4(v_shuffle32x4(v254, v_fmuladd32x4(v_fneg32x4(v258), u128(0x4200000042000000, 0x4200000042000000), v254), 4, 5, 2, 3), ((uint128_t)v259 << 64) | v259, 0, 1, 2, 4);
                *(uint128_t *)&local_148[16] = v255;
                *(uint128_t *)&local_148[32] = v256;
            L_b97:
                if ((int8_t)v1->f0x1a_8 < 0) {
                    v260 = *(uint128_t *)&local_148[48];
                    v261 = *(ptr_u *)(v1->f0x8_64 + 32);
                    v262 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v260, v260, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v263 = v261->f0x50_32;
                    v264 = v261->f0x54_32;
                    v265 = v261->f0x58_32;
                    v266 = v_fmuladd32x4(v_shuffle32x4(v265, v265, 0, 0, 0, 0), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v264, v264, 0, 0, 0, 0), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v263, v263, 0, 0, 0, 0), *(uint128_u *)local_148, v_fmuladd32x4(v_shuffle64x2(v262, v262, 1, 3), 0x4200000042000000, v260))));
                    goto L_b100;
                }
                v267 = *(uint128_t *)&local_148[48];
            } else {
                v268 = (struct s_144ece020_0 *)v1->f0x20_64;
                if (v268 == NULL) {
                    if ((v1->f0x1c_8 & 8) != 0) {
                        v1 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x38_64 + 168) + 128);
                    }
                    v269 = *(uint128_t *)((void *)v1 + 128);
                    v270 = *(ptr_u *)(v1->f0x8_64 + 32);
                    v271 = v270->f0x54_32;
                    v272 = v270->f0x58_32;
                    v273 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v269, v269, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v274 = v270->f0x50_32;
                    v266 = v_fmuladd32x4(v_shuffle32x4(v272, v272, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 112), v_fmuladd32x4(v_shuffle32x4(v271, v271, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v274, v274, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 80), v_fmuladd32x4(v_shuffle64x2(v273, v273, 1, 3), 0x4200000042000000, v269))));
                    goto L_b100;
                }
                v267 = *(uint128_t *)((void *)v268 + 192);
            }
            v275 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v267, v267, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v266 = v_fmuladd32x4(v_shuffle64x2(v275, v275, 1, 3), 0x4200000042000000, v267);
        L_b100:
            v276 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v277 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v276), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v276, v276), v266));
            v278 = v_truncsats32to16x4(v_ftosi_rtz32x4(v277));
            v279 = v_shuffle32x4(v_shuffle32x4(v266, v_fmuladd32x4(v_fneg32x4(v277), u128(0x4200000042000000, 0x4200000042000000), v266), 4, 5, 2, 3), ((uint128_t)v278 << 64) | v278, 0, 1, 2, 4);
            v280 = *(uint128_t *)&local_1a8[48];
            *(uint128_t *)&local_148[80] = v_sub16x8(v279, v280);
            v281 = v_shuffle32x4(v_fsub32x4(v279, v280), *(uint128_u *)&local_148[80], 0, 1, 2, 7);
            v282 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v281, v281, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v283 = v_fmuladd32x4(v_shuffle64x2(v282, v282, 1, 3), 0x4200000042000000, v281);
            v284 = *(uint128_t *)&local_1a8[80];
            v183 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v284, v284, 2, 0, 5, 7)), v_shuffle32x4(v283, v283, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v284, v284, 1, 2, 4, 7), v_shuffle32x4(v283, v283, 2, 0, 5, 7), *(uint128_u *)&local_1a8[64]));
        }
        *(uint128_t *)*(uint64_u *)&local_148[72] = v183;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)*(uint64_u *)&local_148[64] != 0) {
            return;
        }
        if ((int32_t)v29 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v285 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v29 << 4);
            v286 = (void *)(v285 + 4856);
            v287 = *(uint16_u *)v286;
            *(uint16_u *)v286 = v287 - 1;
            if (v287 == 1) {
                v288 = *(ptr_u *)(v285 + 4848);
                v289 = v288->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v290 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v290->f0x1440_8 = 1;
                    v291 = sub_1400063f0();
                    v290->f0x1438_64 = v291;
                } else {
                    v291 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v291 != v289) {
                    v292 = v288->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v293 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v293->f0x1440_8 = 1;
                        v294 = sub_1400063f0();
                        v293->f0x1438_64 = v294;
                    } else {
                        v294 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v294 != v292) {
                        v295 = v288->f0x8_32 - 1;
                        v288->f0x8_32 = v295;
                        if ((uint8_t)v295 == 0) {
                            if ((v295 & 0xff0000) == 0) {
                                if ((v295 & 0xff00) != 0) {
                                    v296 = v288->f0x8_32;
                                    for (;;) {
                                        v297 = v288->f0x8_32;
                                        v298 = v296 == v297;
                                        v288->f0x8_32 = v298 ? v296 & 0xffff00ff : v297;
                                        v299 = v298 ? (uint64_t)v296 : (uint64_t)v297;
                                        if (v296 != v297) {
                                            v296 = v299;
                                        } else {
                                            break;
                                        }
                                    }
                                    v300 = (v299 >> 8) & 0xff;
                                    if (v300 != 0) {
                                        v301 = v288->f0x10_64;
                                        *(uint64_u *)local_1a8 = v301;
                                        for (;;) {
                                            if (v301 < 0) {
                                                if ((uint8_t)sub_1400062d0((void *)v288 + 16, v300, local_1a8) != 0) break;
                                                v301 = *(uint64_u *)local_1a8;
                                            } else {
                                                v302 = v288->f0x10_64;
                                                v303 = v301 == v302;
                                                v288->f0x10_64 = v303 ? v301 + ((uint64_t)v300 << 32) : (uint64_t)v302;
                                                v301 = v303 ? v301 : v302;
                                                if (*(uint64_u *)local_1a8 == (uint64_t)v301) break;
                                                *(uint64_u *)local_1a8 = v301;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v304 = v295;
                                for (;;) {
                                    if (((uint32_t)v304 & 0xff0000) == 0) break;
                                    v305 = v288->f0x8_32;
                                    v306 = (uint32_t)v304 == v305;
                                    v288->f0x8_32 = v306 ? (uint32_t)(v304 - 0x10000) : v305;
                                    v307 = (uint32_t)v304 != v305;
                                    if (v307) {
                                        v304 = v306 ? (uint64_t)(uint32_t)v304 : (uint64_t)v305;
                                    } else {
                                        v308 = v288->f0x18_64;
                                        for (;;) {
                                            *(uint64_u *)local_1a8 = v308;
                                            for (;;) {
                                                if (v308 > -1) {
                                                    v309 = v288->f0x18_64;
                                                    v310 = v308 == v309;
                                                    v288->f0x18_64 = v310 ? v308 + 4294967296 : v309;
                                                    v308 = v310 ? v308 : v309;
                                                    if (*(uint64_u *)local_1a8 == (uint64_t)v308) goto break_b219;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0((void *)v288 + 24, 1, local_1a8) != 0) goto break_b219;
                                                v308 = *(uint64_u *)local_1a8;
                                            }
                                        }
                                    }
                                break_b219:
                                    if (!v307) break;
                                }
                            }
                        }
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v311 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v311 = *(uint16_u *)v311 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v312 = (void *)*(uint64_t __seg_gs *)0x58;
            v313 = *(uint64_u *)v312 + 4976;
            v314 = (uint32_t)*(uint16_u *)v313 - 1;
            v315 = *(uint8_t *)(*(uint64_u *)(v312 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v313 = v314;
            if (v315 != 0) {
                v316 = v314;
            } else {
                sub_1455db994();
                v316 = *(uint16_u *)v313;
            }
            if (v316 != 0) {
                return;
            }
        } else {
            v317 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v318 = (uint32_t)*(uint16_u *)v317 - 1;
            *(uint16_u *)v317 = v318;
            if (v318 != 0) {
                return;
            }
        }
        v319 = *(uint64_u *)&g_14a95ded0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v320 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v320->f0x1440_8 = 1;
            v321 = sub_1400063f0();
            v320->f0x1438_64 = v321;
        } else {
            v321 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v321 == v319) {
            return;
        }
        v322 = *(uint64_u *)&g_14a95ded0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v323 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v323->f0x1440_8 = 1;
            v324 = sub_1400063f0();
            v323->f0x1438_64 = v324;
        } else {
            v324 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v324 == v322) {
            return;
        }
        v325 = *(uint32_u *)&g_14a95deb8 - 1;
        *(uint32_u *)&g_14a95deb8 = v325;
        if ((uint8_t)v325 != 0) {
            return;
        }
        if ((v325 & 0xff0000) == 0) {
            if ((v325 & 0xff00) == 0) {
                return;
            }
            v326 = *(uint32_u *)&g_14a95deb8;
            for (;;) {
                v327 = *(uint32_u *)&g_14a95deb8;
                v328 = v326 == v327;
                *(uint32_u *)&g_14a95deb8 = v328 ? v326 & 0xffff00ff : v327;
                v329 = v328 ? (uint64_t)v326 : (uint64_t)v327;
                if (v326 != v327) {
                    v326 = v329;
                } else {
                    break;
                }
            }
            v330 = (v329 >> 8) & 0xff;
            if (v330 == 0) {
                return;
            }
            v331 = *(uint64_u *)&g_14a95dec0;
            *(uint64_u *)local_1a8 = v331;
            for (;;) {
                if (v331 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_14a95dec0, v330, local_1a8) != 0) break;
                    v331 = *(uint64_u *)local_1a8;
                } else {
                    v332 = *(uint64_u *)&g_14a95dec0;
                    v333 = v331 == v332;
                    *(uint64_u *)&g_14a95dec0 = v333 ? v331 + ((uint64_t)v330 << 32) : (uint64_t)v332;
                    v331 = v333 ? v331 : v332;
                    if (*(uint64_u *)local_1a8 == (uint64_t)v331) break;
                    *(uint64_u *)local_1a8 = v331;
                }
            }
        } else {
            v334 = v325;
            do {
                if (((uint32_t)v334 & 0xff0000) == 0) {
                    return;
                }
                v335 = *(uint32_u *)&g_14a95deb8;
                v336 = (uint32_t)v334 == v335;
                *(uint32_u *)&g_14a95deb8 = v336 ? (uint32_t)(v334 - 0x10000) : v335;
                v337 = (uint32_t)v334 != v335;
                if (v337) {
                    v334 = v336 ? (uint64_t)(uint32_t)v334 : (uint64_t)v335;
                } else {
                    v338 = *(uint64_u *)&g_14a95dec8;
                    for (;;) {
                        *(uint64_u *)local_1a8 = v338;
                        for (;;) {
                            if (v338 > -1) {
                                v339 = *(uint64_u *)&g_14a95dec8;
                                v340 = v338 == v339;
                                *(uint64_u *)&g_14a95dec8 = v340 ? v338 + 4294967296 : v339;
                                v338 = v340 ? v338 : v339;
                                if (*(uint64_u *)local_1a8 == (uint64_t)v338) goto break_b158;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_1a8) != 0) goto break_b158;
                            v338 = *(uint64_u *)local_1a8;
                        }
                    }
                }
            break_b158:;
            } while (v337);
        }
    }
    return;
}
