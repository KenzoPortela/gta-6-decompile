#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440cbf60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140547ce0.h"
#include "unsorted/1405cd970.h"
#include "unsorted/1407926a0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/14143f0e0.h"
#include "unsorted/1416a6520.h"
#include "unsorted/141773ce0.h"
#include "unsorted/141bffd90.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fdb170.h"
#include "unsorted/1450cb0c0.h"
#include "unsorted/1452dfd90.h"

int8_t sub_1440cbf60(struct s_1440cbf60_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xb40_8;
}

void sub_1440cbf70(struct s_1440cbf70_0 *a1, uint8_t a2)
{
    struct s_1440cbf70_32 *v1;
    uint64_t v2;
    struct s_1440cbf70_33 *v3;
    uint8_t v4;
    struct s_1440cbf70_34 *v5;
    uint32_t v6;
    uint32_t local_34;
    uint8_t local_30[32];

    v1 = (struct s_1440cbf70_32 *)sub_141bffd90(((struct s_141bffd90_0 *)(a1)));
    if (v1 != NULL) {
        if (v1->f0xb40_8 != a2) {
            v1->f0xb40_8 = a2;
        }
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 != 0) {
        v3 = (struct s_1440cbf70_33 *)sub_144de6230(*(uint32_u *)(v2 + 156));
        if (v3 != NULL) {
            if ((uint8_t)sub_1405cd970(v3->f0x9c_32) != 0) {
                v4 = v3->f0x30_8;
                v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
                v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                local_34 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
                *(ptr_u *)local_30 = &local_34;
                *(ptr_u *)&local_30[8] = (void *)sub_1440cc050;
                *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            }
        }
    }
    return;
}

void sub_1440cc050(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1440cc050_32 *v3;
    void *v6;
    struct s_1440cc0e0_0 *v7;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_1440cc0e0_0 *)sub_140548400(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
            if (v7 != NULL) {
                sub_1440cc0e0(v7); return;
            }
        }
    }
    return;
}

void sub_1440cc0e0(struct s_1440cc0e0_0 *a1)
{
    int64_t v1;

    v1 = a1->f0x14_32;
    sub_1440cc250(((struct s_1440cc250_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1440cc250_0 *)(((char *)((void *)a1)) + v1 * 144 + 24)), v1); return;
}

int8_t sub_1440cc100(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v5, v8, v11, v12;
    int32_t v2, v9;
    struct s_1440cc100_32 *v3;
    void *v6, *v13;
    struct s_1440cc100_33 *v7;
    struct s_1440cc100_35 *v10;
    struct s_1440cc100_34 *v14;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v4 >> 17) & 0x3ff) != a1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
                v2 = 0;
            } else {
                v6 = (void *)v3->f0x0_64;
                if (v6 == NULL) {
                    v2 = 0;
                } else {
                    v7 = (struct s_1440cc100_33 *)sub_144fa4e80(*(uint32_u *)(((char *)(v6)) + v1 * v3->f0x8_32 + 156));
                    if (v7 == NULL) {
                        v2 = 0;
                    } else {
                        v2 = (int8_t)sub_1440cbf60(((struct s_1440cbf60_0 *)(v7->f0x1e0_64)));
                    }
                }
            }
        }
    }
    v8 = a3 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = 0;
        if (v2 != v9) {
            return v2 > v9;
        }
        return sub_144e3f230(a2, a4);
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a3 >> 17) & 0x1f) << 3))));
    if (v10 == NULL) {
        v9 = 0;
        if (v2 != v9) {
            return v2 > v9;
        }
        return sub_144e3f230(a2, a4);
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v8 << 2));
    if (((v11 >> 17) & 0x3ff) != a3 >> 22 || (v12 = v10->f0x30_32, (v11 & v12) != v12)) {
        v9 = 0;
    } else {
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) {
            v9 = 0;
        } else {
            v14 = (struct s_1440cc100_34 *)sub_144fa4e80(*(uint32_u *)(((char *)(v13)) + v8 * v10->f0x8_32 + 156));
            if (v14 == NULL) {
                v9 = 0;
            } else {
                v9 = (int8_t)sub_1440cbf60(((struct s_1440cbf60_0 *)(v14->f0x1e0_64)));
            }
        }
    }
    if (v2 != v9) {
        return v2 > v9;
    }
    return sub_144e3f230(a2, a4);
}

void sub_1440cc250(struct s_1440cc250_0 *a1, struct s_1440cc250_1 *a2, int64_t a3)
{
    uint64_t v1, v4, v5, v10, v11, v13, v14, v17, v18, v19, v20, v31, v38, v49, v69, v75, v77, v91, v92,
        v94, v98, v103, v109, v111, v125, v126, v128, v132, v137, v148, v155, v157, v179, v180, v182,
        v186, v193, v199, v201, v215, v216, v218, v222, v227, v232, v233, v235, v237, v239, v240, v254,
        v256, v262, v264, v278, v279, v281, v285, v295, v302, v304, v322, v323, v325, v329;
    struct s_1440cc250_1 *v2, *v146, *v230;
    void *v3, *v21, *v27, *v32, *v33, *v34, *v37, *v39, *v40, *v42, *v44, *v45, *v46, *v95, *v96, *v129,
        *v130, *v138, *v139, *v142, *v144, *v153, *v164, *v166, *v168, *v170, *v172, *v173, *v174, *v176,
        *v183, *v184, *v190, *v191, *v219, *v220, *v229, *v231, *v238, *v242, *v243, *v246, *v248, *v282,
        *v283, *v293, *v300, *v311, *v315, *v317, *v319, *v326, *v327;
    uint32_t v6, v7, v8, v9, v15, v16, v22, v23, v24, v25, v29, v30, v35, v36, v41, v43, v47, v48, v50,
        v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v68, v72, v73, v74,
        v78, v79, v80, v83, v85, v86, v87, v99, v102, v106, v107, v108, v112, v113, v114, v117, v119,
        v120, v121, v133, v140, v141, v143, v145, v147, v151, v152, v154, v158, v159, v160, v163, v167,
        v169, v171, v187, v192, v196, v197, v198, v202, v203, v204, v207, v209, v210, v211, v223, v245,
        v247, v252, v253, v255, v259, v260, v261, v265, v266, v267, v270, v272, v273, v274, v286, v290,
        v291, v294, v298, v299, v301, v305, v306, v307, v310, v313, v314, v316, v330, v334, v335;
    struct s_1440cc250_50 *v12;
    struct s_1440cc250_48 *v26;
    struct s_1440cc250_49 *v28;
    struct s_1440cc250_51 *v58;
    struct s_1440cc250_52 *v67;
    struct s_1440cc250_54 *v70;
    struct s_1440cc250_53 *v71;
    struct s_1440cc250_79 *v76;
    uint8_t v81, v115, v161, v205, v268, v308;
    struct s_1440cc250_77 *v82;
    uint128_t v84, v118, v165, v208, v271, v312;
    struct s_1440cc250_55 *v88, *v89, *v122, *v123;
    struct s_1440cc250_56 *v90;
    bool v93, v127, v181, v217, v280, v324;
    struct s_1440cc250_57 *v97;
    uint16_t v100, v101, v134, v135, v188, v189, v224, v225, v287, v288, v331, v332;
    struct s_1440cc250_59 *v104;
    struct s_1440cc250_58 *v105;
    struct s_1440cc250_80 *v110;
    struct s_1440cc250_78 *v116;
    struct s_1440cc250_60 *v124;
    struct s_1440cc250_61 *v131;
    struct s_1440cc250_62 *v136;
    struct s_1440cc250_64 *v149;
    struct s_1440cc250_63 *v150;
    struct s_1440cc250_75 *v156;
    struct s_1440cc250_73 *v162;
    struct s_1440cc250_65 *v175, *v177, *v212, *v213;
    struct s_1440cc250_66 *v178;
    struct s_1440cc250_67 *v185;
    struct s_1440cc250_69 *v194;
    struct s_1440cc250_68 *v195;
    struct s_1440cc250_76 *v200;
    struct s_1440cc250_74 *v206;
    struct s_1440cc250_70 *v214;
    struct s_1440cc250_71 *v221;
    struct s_1440cc250_72 *v226;
    struct s_1440ce3b0_1 *v228;
    struct s_1440cdf10_1 *v234;
    int64_t v236, v241;
    struct s_1440cc250_81 *v244;
    struct s_1440cc250_83 *v249;
    struct s_1440cc250_32 *v250, *v289, *v333;
    struct s_1440cc250_0 *v251;
    struct s_1440cc250_41 *v257;
    struct s_1440cc250_40 *v258;
    struct s_1440cc250_45 *v263;
    struct s_1440cc250_44 *v269;
    struct s_1440cc250_35 *v275, *v276, *v318, *v320;
    struct s_1440cc250_42 *v277;
    struct s_1440cc250_43 *v284;
    struct s_1440cc250_46 *v292;
    struct s_1440cc250_34 *v296;
    struct s_1440cc250_33 *v297;
    struct s_1440cc250_39 *v303;
    struct s_1440cc250_38 *v309;
    struct s_1440cc250_36 *v321;
    struct s_1440cc250_37 *v328;
    struct s_1440cc250_47 *v336;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_180[68];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 4751) {
        if (a3 >= 1) {
            local_1c0 = (uint64_t)local_128;
            v2 = a2;
            do {
                v3 = ((char *)((void *)a2)) - 144;
                local_1c8 = (uint64_t)a2;
                local_1d8 = (uint64_t)a1;
                local_1b8 = a3;
                *(ptr_u *)&local_128[8] = v2;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4) * -8198552921648689607) >> 1) * 144;
                a2 = ((struct s_1440cc250_0 *)(((char *)((void *)a1)) + v5));
                local_1e0 = v5;
                if ((int64_t)v4 < 5761) {
                    v6 = a2->f0x70_32;
                    v7 = a2->f0x40_32;
                    if ((uint8_t)sub_1440cc100(v7, v6, a1->f0x40_32, a1->f0x70_32) == 0) {
                        v8 = v7;
                        v9 = v6;
                    } else {
                        sub_1440ce3b0(a2, ((struct s_1440cc250_0 *)(local_1d8)));
                        v8 = a2->f0x40_32;
                        v9 = a2->f0x70_32;
                    }
                    v2 = (struct s_1440cc250_1 *)local_1c8;
                    v10 = sub_1440cc100(*(uint32_u *)(((char *)((void *)v2)) - 80), *(uint32_u *)(((char *)((void *)v2)) - 32), v8, v9);
                    v11 = local_1e0;
                    if ((uint8_t)v10 == 0) goto L_b119;
                    sub_1440ce3b0(((struct s_1440cc250_0 *)(v3)), a2);
                    v12 = (struct s_1440cc250_50 *)local_1d8;
                    v13 = a2->f0x40_32;
                    v14 = a2->f0x70_32;
                } else {
                    v15 = a1->f0x40_32;
                    v16 = a1->f0x70_32;
                    v17 = (v4 >> 4) * 0x8e38e38e38e38e39 + 1;
                    v18 = v17 >> 3;
                    v19 = v18 + (v17 & 0xfffffffffffffff8);
                    v20 = v19 << 4;
                    v21 = ((char *)((void *)a1)) + v20;
                    v22 = *(uint32_u *)(((char *)(v21)) + 112);
                    v23 = *(uint32_u *)(((char *)(v21)) + 64);
                    local_1d0 = (uint64_t)v21;
                    if ((uint8_t)sub_1440cc100(v23, v22, v15, v16) == 0) {
                        v24 = v23;
                        v25 = v22;
                    } else {
                        v26 = (struct s_1440cc250_48 *)local_1d0;
                        sub_1440ce3b0(v26, a1);
                        v24 = v26->f0x40_32;
                        v25 = v26->f0x70_32;
                    }
                    v27 = ((char *)((void *)a1)) + (v19 << 5);
                    if ((uint8_t)sub_1440cc100(*(uint32_u *)(((char *)(v27)) + 64), *(uint32_u *)(((char *)(v27)) + 112), v24, v25) != 0) {
                        v28 = (struct s_1440cc250_49 *)local_1d0;
                        sub_1440ce3b0(((struct s_1440cc250_0 *)(v27)), v28);
                        if ((uint8_t)sub_1440cc100(v28->f0x40_32, v28->f0x70_32, a1->f0x40_32, a1->f0x70_32) != 0) {
                            sub_1440ce3b0(((struct s_1440cc250_0 *)(local_1d0)), a1);
                        }
                    }
                    v29 = a2->f0x40_32;
                    v30 = a2->f0x70_32;
                    v31 = ((-v18 << 3) - v18) << 4;
                    v32 = ((char *)((void *)a2)) + v31;
                    v33 = ((char *)(v32)) + 64;
                    v34 = ((char *)(v32)) + 112;
                    if ((uint8_t)sub_1440cc100(v29, v30, *(uint32_u *)v33, *(uint32_u *)v34) == 0) {
                        v35 = v29;
                        v36 = v30;
                    } else {
                        sub_1440ce3b0(a2, ((struct s_1440cc250_0 *)(v32)));
                        v35 = a2->f0x40_32;
                        v36 = a2->f0x70_32;
                    }
                    v37 = ((char *)((void *)a2)) + v20;
                    if ((uint8_t)sub_1440cc100(*(uint32_u *)(((char *)(v37)) + 64), *(uint32_u *)(((char *)(v37)) + 112), v35, v36) != 0) {
                        sub_1440ce3b0(((struct s_1440cc250_0 *)(v37)), a2);
                        if ((uint8_t)sub_1440cc100(a2->f0x40_32, a2->f0x70_32, *(uint32_u *)v33, *(uint32_u *)v34) != 0) {
                            sub_1440ce3b0(a2, ((struct s_1440cc250_0 *)(v32)));
                        }
                    }
                    v38 = v18 << 1;
                    v39 = ((char *)(v3)) + v31;
                    v40 = ((char *)(v39)) + 64;
                    v41 = *(uint32_u *)v40;
                    v42 = ((char *)(v39)) + 112;
                    v43 = *(uint32_u *)v42;
                    v44 = ((char *)(v3)) + (((-v38 << 3) - v38) << 4);
                    v45 = ((char *)(v44)) + 64;
                    v46 = ((char *)(v44)) + 112;
                    if ((uint8_t)sub_1440cc100(v41, v43, *(uint32_u *)v45, *(uint32_u *)v46) == 0) {
                        v47 = v41;
                        v48 = v43;
                    } else {
                        sub_1440ce3b0(((struct s_1440cc250_0 *)(v39)), ((struct s_1440cc250_0 *)(v44)));
                        v47 = *(uint32_u *)v40;
                        v48 = *(uint32_u *)v42;
                    }
                    v2 = (struct s_1440cc250_1 *)local_1c8;
                    v49 = sub_1440cc100(*(uint32_u *)(((char *)((void *)v2)) - 80), *(uint32_u *)(((char *)((void *)v2)) - 32), v47, v48);
                    v11 = local_1e0;
                    if ((uint8_t)v49 != 0) {
                        sub_1440ce3b0(((struct s_1440cc250_0 *)(v3)), ((struct s_1440cc250_0 *)(v39)));
                        if ((uint8_t)sub_1440cc100(*(uint32_u *)v40, *(uint32_u *)v42, *(uint32_u *)v45, *(uint32_u *)v46) != 0) {
                            sub_1440ce3b0(((struct s_1440cc250_0 *)(v39)), ((struct s_1440cc250_0 *)(v44)));
                        }
                    }
                    v12 = (struct s_1440cc250_50 *)local_1d0;
                    v50 = a2->f0x40_32;
                    v51 = a2->f0x70_32;
                    if ((uint8_t)sub_1440cc100(v50, v51, v12->f0x40_32, v12->f0x70_32) == 0) {
                        v52 = v50;
                        v53 = v51;
                    } else {
                        sub_1440ce3b0(a2, v12);
                        v52 = a2->f0x40_32;
                        v53 = a2->f0x70_32;
                    }
                    if ((uint8_t)sub_1440cc100(*(uint32_u *)v40, *(uint32_u *)v42, v52, v53) == 0) goto L_b119;
                    sub_1440ce3b0(((struct s_1440cc250_0 *)(v39)), a2);
                    v13 = a2->f0x40_32;
                    v14 = a2->f0x70_32;
                }
                if ((uint8_t)sub_1440cc100(v13, v14, v12->f0x40_32, v12->f0x70_32) != 0) {
                    sub_1440ce3b0(a2, v12);
                }
            L_b119:
                while ((uint64_t)a2 > local_1d8) {
                    v54 = *(uint32_u *)(((char *)((void *)a2)) - 80);
                    v55 = *(uint32_u *)(((char *)((void *)a2)) - 32);
                    v56 = a2->f0x40_32;
                    v57 = a2->f0x70_32;
                    if ((uint8_t)sub_1440cc100(v54, v55, v56, v57) != 0) break;
                    if ((uint8_t)sub_1440cc100(v56, v57, v54, v55) != 0) break;
                    a2 = ((struct s_1440cc250_0 *)(((char *)((void *)a2)) - 144));
                }
                v58 = (struct s_1440cc250_51 *)(local_1d8 + v11 + 144);
                while ((uint64_t)v58 < (uint64_t)v2) {
                    v59 = v58->f0x40_32;
                    v60 = v58->f0x70_32;
                    v61 = a2->f0x40_32;
                    v62 = a2->f0x70_32;
                    if ((uint8_t)sub_1440cc100(v59, v60, v61, v62) != 0) break;
                    if ((uint8_t)sub_1440cc100(v61, v62, v59, v60) != 0) break;
                    v58 = ((struct s_1440cc250_0 *)(((char *)((void *)v58)) + 144));
                }
                local_1e0 = (uint64_t)v58;
                local_1d0 = (uint64_t)a2;
                for (;;) {
                    for (;;) {
                        if ((uint64_t)v58 < (uint64_t)v2) {
                            v63 = a2->f0x40_32;
                            v64 = a2->f0x70_32;
                            v65 = v58->f0x40_32;
                            v66 = v58->f0x70_32;
                            if ((uint8_t)sub_1440cc100(v63, v64, v65, v66) == 0) {
                                if ((uint8_t)sub_1440cc100(v65, v66, v63, v64) != 0) goto L_1440cd3a6;
                                v67 = (struct s_1440cc250_52 *)local_1e0;
                                if ((void *)v67 == v58) {
                                    local_1e0 = (uint64_t)v67 + 144;
                                } else {
                                    ((struct class_1465a4250 *)((struct class_1465a4250 *)&local_1b0))->ctor(v67);
                                    v68 = v58->f0x40_32;
                                    v69 = (uint64_t)v68 & 0x1ffff;
                                    if (v69 == 0x1ffff) {
                                        v70 = NULL;
                                    } else {
                                        v71 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v68 >> 17) & 0x1f) << 3))));
                                        if (v71 == NULL) {
                                            v70 = NULL;
                                        } else {
                                            v72 = *(uint32_u *)(v71->f0x28_64 + (v69 << 2));
                                            v73 = v71->f0x30_32;
                                            v70 = (struct s_1440cc250_54 *)((((v68 >> 22) ^ ((v72 >> 17) & 0x3ff)) | ((v72 & v73) ^ v73)) != 0 ? 0 : v71->f0x8_32 * (uint32_t)v69 + v71->f0x0_64);
                                        }
                                    }
                                    v74 = v67->f0x40_32;
                                    v75 = (uint64_t)v74 & 0x1ffff;
                                    if (v75 != 0x1ffff) {
                                        v76 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v74 >> 17) & 0x1f) << 3))));
                                        if (v76 == NULL) {
                                            v77 = 0;
                                        } else {
                                            v78 = *(uint32_u *)(v76->f0x28_64 + (v75 << 2));
                                            v79 = v76->f0x30_32;
                                            v77 = (((v74 >> 22) ^ ((v78 >> 17) & 0x3ff)) | ((v78 & v79) ^ v79)) != 0 ? 0 : v76->f0x8_32 * (uint32_t)v75 + v76->f0x0_64;
                                        }
                                    } else {
                                        v77 = 0;
                                    }
                                    if (v77 != (uint64_t)v70) {
                                        if (v70 == NULL) {
                                            v80 = 0x1ffff;
                                        } else {
                                            v81 = v70->f0x30_8;
                                            v82 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v81 << 3))));
                                            v83 = (uint32_t)(((uint64_t)v70 - v82->f0x0_64) / v82->f0x8_32) & 0x1ffff;
                                            v80 = (((uint32_t)v81 & 0x1f) << 17) | v83 | ((*(uint32_u *)(v82->f0x28_64 + ((uint64_t)v83 << 2)) << 5) & 0xffc00000);
                                        }
                                        v67->f0x40_32 = v80;
                                    }
                                    v84 = v67->f0x44_32;
                                    v85 = v58->f0x44_32;
                                    local_78 = v85;
                                    local_68 = v84;
                                    if ((uint8_t)sub_144fdb170(&local_68, &local_78) != 0) {
                                        v67->f0x44_32 = v85;
                                    }
                                    v86 = v58->f0x58_32;
                                    if (v67->f0x58_32 != v86) {
                                        v67->f0x58_32 = v86;
                                    }
                                    v87 = v58->f0x70_32;
                                    if (v87 != v67->f0x70_32) {
                                        v67->f0x70_32 = v87;
                                    }
                                    v67->f0x78_64 = v58->f0x78_64;
                                    v88 = (struct s_1440cc250_55 *)v58->f0x80_64;
                                    if (v67->f0x80_64 != (uint64_t)v88) {
                                        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                                        v89 = (struct s_1440cc250_55 *)v67->f0x80_64;
                                        if (v89 != NULL) {
                                            sub_1452dfd90(v89, ((char *)((void *)v67)) + 128);
                                        }
                                        v67->f0x80_64 = (uint64_t)v88;
                                        if (v88 != NULL) {
                                            v90 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                                            v91 = v90->f0x20_64;
                                            for (;;) {
                                                if ((uint32_t)v91 == -2) {
                                                    __trap("bp");
                                                }
                                                v92 = v90->f0x20_64;
                                                v93 = v91 == v92;
                                                v90->f0x20_64 = v93 ? *(uint32_u *)(v90->f0x0_64 + v90->f0x8_32 * (uint32_t)v91) | (v91 & 0xffffffff00000000) : v92;
                                                if (v91 != v92) {
                                                    v91 = v93 ? v91 : v92;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v90->f0x10_32 = v90->f0x10_32 + 1;
                                            v94 = v90->f0x28_64 + ((uint32_t)v91 >> 3);
                                            *(uint8_t *)v94 = *(uint8_t *)v94 | (uint8_t)((uint32_t)1 << ((uint8_t)v91 & 7));
                                            v95 = (void *)v90->f0x0_64;
                                            if (v95 == NULL) {
                                                __trap("bp");
                                            }
                                            v96 = ((char *)(v95)) + v90->f0x8_32 * (uint32_t)v91;
                                            if (v90->f0x18_64 != 0) {
                                                sub_14004c030(v90, v96);
                                            }
                                            sub_1450cb0c0(((struct s_140123730_33 *)(v96)), ((char *)((void *)v67)) + 128, v88->f0x8_16);
                                            v97 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                                            v98 = v97->f0x0_64;
                                            v99 = v97->f0x8_32;
                                            v100 = ((uint64_t)v96 - v98) / v99;
                                            v101 = v88->f0x8_16;
                                            if (v101 != 0xffff) {
                                                *(uint16_u *)((((uint32_t)*(uint8_t *)(v97->f0x28_64 + ((uint32_t)v101 >> 3)) >> ((uint32_t)v101 & 7)) & 1 ? v98 + v99 * v101 : 0) + 8) = v100;
                                            }
                                            v88->f0x8_16 = v100;
                                        }
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                                        v67 = (struct s_1440cc250_52 *)local_1e0;
                                    }
                                    v67->f0x8c_8 = v58->f0x8c_8;
                                    v67->f0x88_32 = v58->f0x88_32;
                                    v102 = *(uint32_u *)&local_180[16];
                                    v103 = (uint64_t)v102 & 0x1ffff;
                                    if (v103 == 0x1ffff) {
                                        v104 = NULL;
                                    } else {
                                        v105 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v102 >> 17) & 0x1f) << 3))));
                                        if (v105 == NULL) {
                                            v104 = NULL;
                                        } else {
                                            v106 = *(uint32_u *)(v105->f0x28_64 + (v103 << 2));
                                            v107 = v105->f0x30_32;
                                            v104 = (struct s_1440cc250_59 *)((((v102 >> 22) ^ ((v106 >> 17) & 0x3ff)) | ((v106 & v107) ^ v107)) != 0 ? 0 : v105->f0x8_32 * (uint32_t)v103 + v105->f0x0_64);
                                        }
                                    }
                                    v108 = v58->f0x40_32;
                                    v109 = (uint64_t)v108 & 0x1ffff;
                                    if (v109 != 0x1ffff) {
                                        v110 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v108 >> 17) & 0x1f) << 3))));
                                        if (v110 == NULL) {
                                            v111 = 0;
                                        } else {
                                            v112 = *(uint32_u *)(v110->f0x28_64 + (v109 << 2));
                                            v113 = v110->f0x30_32;
                                            v111 = (((v108 >> 22) ^ ((v112 >> 17) & 0x3ff)) | ((v112 & v113) ^ v113)) != 0 ? 0 : v110->f0x8_32 * (uint32_t)v109 + v110->f0x0_64;
                                        }
                                    } else {
                                        v111 = 0;
                                    }
                                    if (v111 != (uint64_t)v104) {
                                        if (v104 == NULL) {
                                            v114 = 0x1ffff;
                                        } else {
                                            v115 = v104->f0x30_8;
                                            v116 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v115 << 3))));
                                            v117 = (uint32_t)(((uint64_t)v104 - v116->f0x0_64) / v116->f0x8_32) & 0x1ffff;
                                            v114 = (((uint32_t)v115 & 0x1f) << 17) | v117 | ((*(uint32_u *)(v116->f0x28_64 + ((uint64_t)v117 << 2)) << 5) & 0xffc00000);
                                        }
                                        v58->f0x40_32 = v114;
                                    }
                                    v118 = v58->f0x44_32;
                                    v119 = *(uint32_u *)&local_180[20];
                                    local_98 = v119;
                                    local_88 = v118;
                                    if ((uint8_t)sub_144fdb170(&local_88, &local_98) != 0) {
                                        v58->f0x44_32 = v119;
                                    }
                                    v120 = *(uint32_u *)&local_180[40];
                                    if (v58->f0x58_32 != v120) {
                                        v58->f0x58_32 = v120;
                                    }
                                    v121 = *(uint32_u *)&local_180[64];
                                    if (v121 != v58->f0x70_32) {
                                        v58->f0x70_32 = v121;
                                    }
                                    v58->f0x78_64 = *(uint64_u *)local_138;
                                    if ((void *)&local_1b0 != v58) {
                                        v122 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_138[8]));
                                        if (v58->f0x80_64 != (uint64_t)v122) {
                                            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                                            v123 = (struct s_1440cc250_55 *)v58->f0x80_64;
                                            if (v123 != NULL) {
                                                sub_1452dfd90(v123, ((char *)((void *)v58)) + 128);
                                            }
                                            v58->f0x80_64 = (uint64_t)v122;
                                            if (v122 != NULL) {
                                                v124 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                                                v125 = v124->f0x20_64;
                                                for (;;) {
                                                    if ((uint32_t)v125 == -2) {
                                                        __trap("bp");
                                                    }
                                                    v126 = v124->f0x20_64;
                                                    v127 = v125 == v126;
                                                    v124->f0x20_64 = v127 ? *(uint32_u *)(v124->f0x0_64 + v124->f0x8_32 * (uint32_t)v125) | (v125 & 0xffffffff00000000) : v126;
                                                    if (v125 != v126) {
                                                        v125 = v127 ? v125 : v126;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                v124->f0x10_32 = v124->f0x10_32 + 1;
                                                v128 = v124->f0x28_64 + ((uint32_t)v125 >> 3);
                                                *(uint8_t *)v128 = *(uint8_t *)v128 | (uint8_t)((uint32_t)1 << ((uint8_t)v125 & 7));
                                                v129 = (void *)v124->f0x0_64;
                                                if (v129 == NULL) {
                                                    __trap("bp");
                                                }
                                                v130 = ((char *)(v129)) + v124->f0x8_32 * (uint32_t)v125;
                                                if (v124->f0x18_64 != 0) {
                                                    sub_14004c030(v124, v130);
                                                }
                                                sub_1450cb0c0(((struct s_140123730_33 *)(v130)), ((char *)((void *)v58)) + 128, v122->f0x8_16);
                                                v131 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                                                v132 = v131->f0x0_64;
                                                v133 = v131->f0x8_32;
                                                v134 = ((uint64_t)v130 - v132) / v133;
                                                v135 = v122->f0x8_16;
                                                if (v135 != 0xffff) {
                                                    *(uint16_u *)((((uint32_t)*(uint8_t *)(v131->f0x28_64 + ((uint32_t)v135 >> 3)) >> ((uint32_t)v135 & 7)) & 1 ? v132 + v133 * v135 : 0) + 8) = v134;
                                                }
                                                v122->f0x8_16 = v134;
                                            }
                                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                                        }
                                    }
                                    v136 = (struct s_1440cc250_62 *)local_1c0;
                                    v58->f0x8c_8 = v136->f0x4_8;
                                    v58->f0x88_32 = v136->f0x0_32;
                                    local_1b0 = (uint64_t)&g_1465a4250;
                                    sub_1416a6520(((struct s_14143f0e0_0 *)(local_138)));
                                    local_1e0 = local_1e0 + 144;
                                }
                            }
                            v58 = ((struct s_1440cc250_0 *)(((char *)((void *)v58)) + 144));
                            continue;
                        }
                    L_1440cd3a6:
                        v137 = local_1d8;
                        v138 = (void *)local_1d0;
                        if ((uint64_t)v138 <= v137) {
                            v139 = v138;
                        } else {
                            do {
                                v140 = a2->f0x40_32;
                                v141 = a2->f0x70_32;
                                v139 = ((char *)(v138)) - 144;
                                v142 = ((char *)(v138)) - 80;
                                v143 = *(uint32_u *)v142;
                                v144 = ((char *)(v138)) - 32;
                                v145 = *(uint32_u *)v144;
                                if ((uint8_t)sub_1440cc100(v143, v145, v140, v141) == 0) {
                                    if ((uint8_t)sub_1440cc100(v140, v141, v143, v145) != 0) {
                                        v139 = v138;
                                        v137 = local_1d8;
                                        goto L_b269;
                                    }
                                    v146 = ((struct s_1440cc250_0 *)(((char *)((void *)a2)) - 144));
                                    if (a2 == v138) {
                                        a2 = v146;
                                        goto continue_b243;
                                    }
                                    ((struct class_1465a4250 *)((struct class_1465a4250 *)&local_1b0))->ctor(v146);
                                    v147 = *(uint32_u *)v142;
                                    v148 = (uint64_t)v147 & 0x1ffff;
                                    if (v148 == 0x1ffff) {
                                        v149 = NULL;
                                    } else {
                                        v150 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v147 >> 17) & 0x1f) << 3))));
                                        if (v150 == NULL) {
                                            v149 = NULL;
                                        } else {
                                            v151 = *(uint32_u *)(v150->f0x28_64 + (v148 << 2));
                                            v152 = v150->f0x30_32;
                                            v149 = (struct s_1440cc250_64 *)((((v147 >> 22) ^ ((v151 >> 17) & 0x3ff)) | ((v151 & v152) ^ v152)) != 0 ? 0 : v150->f0x8_32 * (uint32_t)v148 + v150->f0x0_64);
                                        }
                                    }
                                    v153 = ((char *)((void *)a2)) - 80;
                                    v154 = *(uint32_u *)v153;
                                    v155 = (uint64_t)v154 & 0x1ffff;
                                    if (v155 != 0x1ffff) {
                                        v156 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v154 >> 17) & 0x1f) << 3))));
                                        if (v156 == NULL) {
                                            v157 = 0;
                                        } else {
                                            v158 = *(uint32_u *)(v156->f0x28_64 + (v155 << 2));
                                            v159 = v156->f0x30_32;
                                            v157 = (((v154 >> 22) ^ ((v158 >> 17) & 0x3ff)) | ((v158 & v159) ^ v159)) != 0 ? 0 : v156->f0x8_32 * (uint32_t)v155 + v156->f0x0_64;
                                        }
                                    } else {
                                        v157 = 0;
                                    }
                                    if (v157 != (uint64_t)v149) {
                                        if (v149 == NULL) {
                                            v160 = 0x1ffff;
                                        } else {
                                            v161 = v149->f0x30_8;
                                            v162 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v161 << 3))));
                                            v163 = (uint32_t)(((uint64_t)v149 - v162->f0x0_64) / v162->f0x8_32) & 0x1ffff;
                                            v160 = (((uint32_t)v161 & 0x1f) << 17) | v163 | ((*(uint32_u *)(v162->f0x28_64 + ((uint64_t)v163 << 2)) << 5) & 0xffc00000);
                                        }
                                        *(uint32_u *)v153 = v160;
                                    }
                                    v164 = ((char *)((void *)a2)) - 76;
                                    v165 = *(uint32_u *)v164;
                                    v166 = ((char *)(v138)) - 76;
                                    v167 = *(uint32_u *)v166;
                                    local_b8 = v167;
                                    local_a8 = v165;
                                    if ((uint8_t)sub_144fdb170(&local_a8, &local_b8) != 0) {
                                        *(uint32_u *)v164 = v167;
                                    }
                                    v168 = ((char *)(v138)) - 56;
                                    v169 = *(uint32_u *)v168;
                                    v170 = ((char *)((void *)a2)) - 56;
                                    if (*(uint32_u *)v170 != v169) {
                                        *(uint32_u *)v170 = v169;
                                    }
                                    v171 = *(uint32_u *)v144;
                                    v172 = ((char *)((void *)a2)) - 32;
                                    if (v171 != *(uint32_u *)v172) {
                                        *(uint32_u *)v172 = v171;
                                    }
                                    v173 = ((char *)(v138)) - 24;
                                    *(uint64_u *)(((char *)((void *)a2)) - 24) = *(uint64_u *)v173;
                                    v174 = ((char *)(v138)) - 16;
                                    v175 = ((struct s_1400016d0_33 *)(*(ptr_u *)v174));
                                    v176 = ((char *)((void *)a2)) - 16;
                                    if (*(uint64_u *)v176 != (uint64_t)v175) {
                                        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                                        v177 = ((struct s_1400016d0_33 *)(*(ptr_u *)v176));
                                        if (v177 != NULL) {
                                            sub_1452dfd90(v177, v176);
                                        }
                                        *(ptr_u *)v176 = v175;
                                        if (v175 != NULL) {
                                            v178 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                                            v179 = v178->f0x20_64;
                                            for (;;) {
                                                if ((uint32_t)v179 == -2) {
                                                    __trap("bp");
                                                }
                                                v180 = v178->f0x20_64;
                                                v181 = v179 == v180;
                                                v178->f0x20_64 = v181 ? *(uint32_u *)(v178->f0x0_64 + v178->f0x8_32 * (uint32_t)v179) | (v179 & 0xffffffff00000000) : v180;
                                                if (v179 != v180) {
                                                    v179 = v181 ? v179 : v180;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v178->f0x10_32 = v178->f0x10_32 + 1;
                                            v182 = v178->f0x28_64 + ((uint32_t)v179 >> 3);
                                            *(uint8_t *)v182 = *(uint8_t *)v182 | (uint8_t)((uint32_t)1 << ((uint8_t)v179 & 7));
                                            v183 = (void *)v178->f0x0_64;
                                            if (v183 == NULL) {
                                                __trap("bp");
                                            }
                                            v184 = ((char *)(v183)) + v178->f0x8_32 * (uint32_t)v179;
                                            if (v178->f0x18_64 != 0) {
                                                sub_14004c030(v178, v184);
                                            }
                                            sub_1450cb0c0(((struct s_140123730_33 *)(v184)), v176, v175->f0x8_16);
                                            v185 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                                            v186 = v185->f0x0_64;
                                            v187 = v185->f0x8_32;
                                            v188 = ((uint64_t)v184 - v186) / v187;
                                            v189 = v175->f0x8_16;
                                            if (v189 != 0xffff) {
                                                *(uint16_u *)((((uint32_t)*(uint8_t *)(v185->f0x28_64 + ((uint32_t)v189 >> 3)) >> ((uint32_t)v189 & 7)) & 1 ? v186 + v187 * v189 : 0) + 8) = v188;
                                            }
                                            v175->f0x8_16 = v188;
                                        }
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                                    }
                                    v190 = ((char *)(v138)) - 4;
                                    *(uint8_t *)(((char *)((void *)a2)) - 4) = *(uint8_t *)v190;
                                    v191 = ((char *)(v138)) - 8;
                                    *(uint32_u *)(((char *)((void *)a2)) - 8) = *(uint32_u *)v191;
                                    v192 = *(uint32_u *)&local_180[16];
                                    v193 = (uint64_t)v192 & 0x1ffff;
                                    if (v193 == 0x1ffff) {
                                        v194 = NULL;
                                    } else {
                                        v195 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v192 >> 17) & 0x1f) << 3))));
                                        if (v195 == NULL) {
                                            v194 = NULL;
                                        } else {
                                            v196 = *(uint32_u *)(v195->f0x28_64 + (v193 << 2));
                                            v197 = v195->f0x30_32;
                                            v194 = (struct s_1440cc250_69 *)((((v192 >> 22) ^ ((v196 >> 17) & 0x3ff)) | ((v196 & v197) ^ v197)) != 0 ? 0 : v195->f0x8_32 * (uint32_t)v193 + v195->f0x0_64);
                                        }
                                    }
                                    v198 = *(uint32_u *)v142;
                                    v199 = (uint64_t)v198 & 0x1ffff;
                                    if (v199 != 0x1ffff) {
                                        v200 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v198 >> 17) & 0x1f) << 3))));
                                        if (v200 == NULL) {
                                            v201 = 0;
                                        } else {
                                            v202 = *(uint32_u *)(v200->f0x28_64 + (v199 << 2));
                                            v203 = v200->f0x30_32;
                                            v201 = (((v198 >> 22) ^ ((v202 >> 17) & 0x3ff)) | ((v202 & v203) ^ v203)) != 0 ? 0 : v200->f0x8_32 * (uint32_t)v199 + v200->f0x0_64;
                                        }
                                    } else {
                                        v201 = 0;
                                    }
                                    if (v201 != (uint64_t)v194) {
                                        if (v194 == NULL) {
                                            v204 = 0x1ffff;
                                        } else {
                                            v205 = v194->f0x30_8;
                                            v206 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v205 << 3))));
                                            v207 = (uint32_t)(((uint64_t)v194 - v206->f0x0_64) / v206->f0x8_32) & 0x1ffff;
                                            v204 = (((uint32_t)v205 & 0x1f) << 17) | v207 | ((*(uint32_u *)(v206->f0x28_64 + ((uint64_t)v207 << 2)) << 5) & 0xffc00000);
                                        }
                                        *(uint32_u *)v142 = v204;
                                    }
                                    v208 = *(uint32_u *)v166;
                                    v209 = *(uint32_u *)&local_180[20];
                                    local_d8 = v209;
                                    local_c8 = v208;
                                    if ((uint8_t)sub_144fdb170(&local_c8, &local_d8) != 0) {
                                        *(uint32_u *)v166 = v209;
                                    }
                                    v210 = *(uint32_u *)&local_180[40];
                                    if (*(uint32_u *)v168 != v210) {
                                        *(uint32_u *)v168 = v210;
                                    }
                                    v211 = *(uint32_u *)&local_180[64];
                                    if (v211 != *(uint32_u *)v144) {
                                        *(uint32_u *)v144 = v211;
                                    }
                                    *(uint64_u *)v173 = *(uint64_u *)local_138;
                                    if ((void *)&local_1b0 != v139) {
                                        v212 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_138[8]));
                                        if (*(uint64_u *)v174 != (uint64_t)v212) {
                                            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                                            v213 = ((struct s_1400016d0_33 *)(*(ptr_u *)v174));
                                            if (v213 != NULL) {
                                                sub_1452dfd90(v213, v174);
                                            }
                                            *(ptr_u *)v174 = v212;
                                            if (v212 != NULL) {
                                                v214 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                                                v215 = v214->f0x20_64;
                                                for (;;) {
                                                    if ((uint32_t)v215 == -2) {
                                                        __trap("bp");
                                                    }
                                                    v216 = v214->f0x20_64;
                                                    v217 = v215 == v216;
                                                    v214->f0x20_64 = v217 ? *(uint32_u *)(v214->f0x0_64 + v214->f0x8_32 * (uint32_t)v215) | (v215 & 0xffffffff00000000) : v216;
                                                    if (v215 != v216) {
                                                        v215 = v217 ? v215 : v216;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                v214->f0x10_32 = v214->f0x10_32 + 1;
                                                v218 = v214->f0x28_64 + ((uint32_t)v215 >> 3);
                                                *(uint8_t *)v218 = *(uint8_t *)v218 | (uint8_t)((uint32_t)1 << ((uint8_t)v215 & 7));
                                                v219 = (void *)v214->f0x0_64;
                                                if (v219 == NULL) {
                                                    __trap("bp");
                                                }
                                                v220 = ((char *)(v219)) + v214->f0x8_32 * (uint32_t)v215;
                                                if (v214->f0x18_64 != 0) {
                                                    sub_14004c030(v214, v220);
                                                }
                                                sub_1450cb0c0(((struct s_140123730_33 *)(v220)), v174, v212->f0x8_16);
                                                v221 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                                                v222 = v221->f0x0_64;
                                                v223 = v221->f0x8_32;
                                                v224 = ((uint64_t)v220 - v222) / v223;
                                                v225 = v212->f0x8_16;
                                                if (v225 != 0xffff) {
                                                    *(uint16_u *)((((uint32_t)*(uint8_t *)(v221->f0x28_64 + ((uint32_t)v225 >> 3)) >> ((uint32_t)v225 & 7)) & 1 ? v222 + v223 * v225 : 0) + 8) = v224;
                                                }
                                                v212->f0x8_16 = v224;
                                            }
                                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                                        }
                                    }
                                    v226 = (struct s_1440cc250_72 *)local_1c0;
                                    *(uint8_t *)v190 = v226->f0x4_8;
                                    *(uint32_u *)v191 = v226->f0x0_32;
                                    local_1b0 = (uint64_t)&g_1465a4250;
                                    sub_1416a6520(((struct s_14143f0e0_0 *)(local_138)));
                                    a2 = v146;
                                }
                            continue_b243:
                                v137 = local_1d8;
                                v138 = v139;
                            } while ((uint64_t)v138 > v137);
                        }
                    L_b269:
                        v2 = (struct s_1440cc250_1 *)local_1c8;
                        if ((void *)v58 == v2 && (uint64_t)v139 == v137) {
                            v227 = local_1b8;
                            a1 = (struct s_1440cc250_0 *)local_1e0;
                            a3 = (v227 >> 2) + (v227 >> 1);
                            if ((int64_t)((uint64_t)a2 - v137) >= (int64_t)(*(uint64_u *)&local_128[8] - (uint64_t)a1)) {
                                sub_1440cc250(a1, v2, a3);
                                v2 = a2;
                                a1 = (struct s_1440cc250_0 *)local_1d8;
                            } else {
                                sub_1440cc250(((struct s_1440cc250_0 *)(v137)), a2, a3);
                                a2 = v2;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 < 4752) goto L_b1;
                            goto break_1440cdd33;
                        }
                        if ((uint64_t)v139 != v137) break;
                        v228 = (struct s_1440ce3b0_1 *)local_1e0;
                        if ((void *)v228 != v58) {
                            sub_1440ce3b0(a2, v228);
                        }
                        local_1e0 = (uint64_t)v228 + 144;
                        sub_1440ce3b0(a2, v58);
                        local_1d0 = local_1d8;
                        v58 = ((struct s_1440cc250_0 *)(((char *)((void *)v58)) + 144));
                        a2 = ((struct s_1440cc250_0 *)(((char *)((void *)a2)) + 144));
                    }
                    v229 = ((char *)(v139)) - 144;
                    local_1d0 = (uint64_t)v229;
                    if ((void *)v58 == v2) {
                        v230 = ((struct s_1440cc250_0 *)(((char *)((void *)a2)) - 144));
                        if (v139 != a2) {
                            sub_1440ce3b0(((struct s_1440cc250_0 *)(local_1d0)), v230);
                        }
                        v231 = (void *)(local_1e0 - 144);
                        local_1e0 = (uint64_t)v231;
                        sub_1440ce3b0(v230, ((struct s_1440cc250_0 *)(v231)));
                        a2 = v230;
                    } else {
                        sub_1440ce3b0(v58, ((struct s_1440cc250_0 *)(v229)));
                        v58 = ((struct s_1440cc250_0 *)(((char *)((void *)v58)) + 144));
                    }
                }
            break_1440cdd33:;
            } while (a3 != 0);
        }
        v232 = (v1 >> 4) * 0x8e38e38e38e38e39;
        v233 = v232 >> 1;
        v234 = ((struct s_1440cc250_0 *)(((char *)((void *)a1)) + v233 * 144 - 144));
        v235 = v233 + 1;
        do {
            ((struct class_1465a4250 *)((struct class_1465a4250 *)&local_1b0))->ctor(v234);
            sub_1440ce0c0(a1, v235 - 2, v232, ((struct class_1465a4250 *)(&local_1b0)));
            local_1b0 = (uint64_t)&g_1465a4250;
            sub_1416a6520(((struct s_14143f0e0_0 *)(local_138)));
            v235 = v235 - 1;
            v234 = ((struct s_1440cc250_0 *)(((char *)((void *)v234)) - 144));
        } while (v235 > 1);
        local_1c8 = (uint64_t)a2;
        local_1d8 = (uint64_t)a1;
        v236 = (uint64_t)a2 - (uint64_t)a1;
        if (v236 < 145) {
            return;
        }
        v237 = local_1d8;
        v238 = (void *)local_1c8;
        v239 = local_1c8 - v237;
        local_1e0 = v237 + 48;
        local_1c0 = v237 + 136;
        v240 = 0;
        for (;;) {
            v241 = v239 + v240;
            if (v241 < 145) goto continue_b307;
            v242 = ((char *)(v238)) + v240;
            v243 = ((char *)(v242)) - 144;
            ((struct class_1465a4250 *)((struct class_1465a4250 *)&local_1b0))->ctor(((struct s_1440cc250_0 *)(v243)));
            sub_141773ce0(((struct s_1401b6170_1 *)(((char *)(v242)) - 96)), ((struct s_1401b6170_1 *)(local_1e0)));
            v244 = (struct s_1440cc250_81 *)local_1d8;
            v245 = v244->f0x58_32;
            v246 = ((char *)(v242)) - 56;
            if (*(uint32_u *)v246 != v245) {
                *(uint32_u *)v246 = v245;
            }
            v247 = v244->f0x70_32;
            v248 = ((char *)(v242)) - 32;
            if (v247 != *(uint32_u *)v248) {
                *(uint32_u *)v248 = v247;
            }
            *(uint64_u *)(((char *)(v242)) - 24) = v244->f0x78_64;
            if (v243 != v244) {
                sub_140792c10(((char *)(v242)) - 16, ((struct s_1400016d0_33 *)(*(uint64_u *)(local_1d8 + 128))));
                v244 = (struct s_1440cc250_81 *)local_1d8;
            }
            v249 = (struct s_1440cc250_83 *)local_1c0;
            *(uint8_t *)(((char *)(v242)) - 4) = v249->f0x4_8;
            *(uint32_u *)(((char *)(v242)) - 8) = v249->f0x0_32;
            sub_1440ce0c0(v244, 0, ((v241 - 144) >> 4) * -8198552921648689607, ((struct class_1465a4250 *)(&local_1b0)));
            local_1b0 = (uint64_t)&g_1465a4250;
            sub_1416a6520(((struct s_14143f0e0_0 *)(local_138)));
        continue_b307:
            if ((int64_t)(v236 + v240 - 144) <= 144) {
                return;
            }
            v240 = v240 - 144;
        }
    }
L_b1:
    local_1c8 = (uint64_t)a2;
    if ((void *)a1 == a2) {
        return;
    }
    v250 = ((struct s_1440cc250_0 *)(((char *)((void *)a1)) + 144));
    if ((uint64_t)v250 == local_1c8) {
        return;
    }
    local_1d0 = (uint64_t)a1 + 48;
    local_1c0 = (uint64_t)a1 + 136;
    local_1e0 = (uint64_t)local_128;
    local_1b8 = (uint64_t)a1 + 128;
    v251 = a1;
    do {
        ((struct class_1465a4250 *)((struct class_1465a4250 *)&local_1b0))->ctor(v250);
        v252 = *(uint32_u *)&local_180[16];
        v253 = *(uint32_u *)&local_180[64];
        v254 = sub_1440cc100(v252, v253, a1->f0x40_32, a1->f0x70_32);
        local_1d8 = (uint64_t)v250;
        if ((uint8_t)v254 == 0) {
            if ((uint8_t)sub_1440cc100(v252, v253, *(uint32_u *)(((char *)((void *)v250)) - 80), *(uint32_u *)(((char *)((void *)v250)) - 32)) != 0) {
                for (;;) {
                    v255 = *(uint32_u *)(((char *)((void *)v250)) - 80);
                    v256 = (uint64_t)v255 & 0x1ffff;
                    if (v256 == 0x1ffff) {
                        v257 = NULL;
                    } else {
                        v258 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v255 >> 17) & 0x1f) << 3))));
                        if (v258 == NULL) {
                            v257 = NULL;
                        } else {
                            v259 = *(uint32_u *)(v258->f0x28_64 + (v256 << 2));
                            v260 = v258->f0x30_32;
                            v257 = (struct s_1440cc250_41 *)((((v255 >> 22) ^ ((v259 >> 17) & 0x3ff)) | ((v259 & v260) ^ v260)) != 0 ? 0 : v258->f0x8_32 * (uint32_t)v256 + v258->f0x0_64);
                        }
                    }
                    v261 = v250->f0x40_32;
                    v262 = (uint64_t)v261 & 0x1ffff;
                    if (v262 != 0x1ffff) {
                        v263 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v261 >> 17) & 0x1f) << 3))));
                        if (v263 == NULL) {
                            v264 = 0;
                        } else {
                            v265 = *(uint32_u *)(v263->f0x28_64 + (v262 << 2));
                            v266 = v263->f0x30_32;
                            v264 = (((v261 >> 22) ^ ((v265 >> 17) & 0x3ff)) | ((v265 & v266) ^ v266)) != 0 ? 0 : v263->f0x8_32 * (uint32_t)v262 + v263->f0x0_64;
                        }
                    } else {
                        v264 = 0;
                    }
                    if (v264 != (uint64_t)v257) {
                        if (v257 == NULL) {
                            v267 = 0x1ffff;
                        } else {
                            v268 = v257->f0x30_8;
                            v269 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v268 << 3))));
                            v270 = (uint32_t)(((uint64_t)v257 - v269->f0x0_64) / v269->f0x8_32) & 0x1ffff;
                            v267 = (((uint32_t)v268 & 0x1f) << 17) | v270 | ((*(uint32_u *)(v269->f0x28_64 + ((uint64_t)v270 << 2)) << 5) & 0xffc00000);
                        }
                        v250->f0x40_32 = v267;
                    }
                    v271 = v250->f0x44_32;
                    v272 = *(uint32_u *)(((char *)((void *)v250)) - 76);
                    local_e8 = v272;
                    local_108 = v271;
                    if ((uint8_t)sub_144fdb170(&local_108, &local_e8) != 0) {
                        v250->f0x44_32 = v272;
                    }
                    v273 = *(uint32_u *)(((char *)((void *)v250)) - 56);
                    if (v250->f0x58_32 != v273) {
                        v250->f0x58_32 = v273;
                    }
                    v274 = *(uint32_u *)(((char *)((void *)v250)) - 32);
                    if (v274 != v250->f0x70_32) {
                        v250->f0x70_32 = v274;
                    }
                    v275 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v250)) - 16)));
                    v250->f0x78_64 = *(uint64_u *)(((char *)((void *)v250)) - 24);
                    if (v250->f0x80_64 == (uint64_t)v275) goto continue_b67;
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                    v276 = (struct s_1440cc250_35 *)v250->f0x80_64;
                    if (v276 != NULL) {
                        sub_1452dfd90(v276, ((char *)((void *)v250)) + 128);
                    }
                    v250->f0x80_64 = (uint64_t)v275;
                    if (v275 != NULL) {
                        v277 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                        v278 = v277->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v278 == -2) {
                                __trap("bp");
                            }
                            v279 = v277->f0x20_64;
                            v280 = v278 == v279;
                            v277->f0x20_64 = v280 ? *(uint32_u *)(v277->f0x0_64 + v277->f0x8_32 * (uint32_t)v278) | (v278 & 0xffffffff00000000) : v279;
                            if (v278 != v279) {
                                v278 = v280 ? v278 : v279;
                            } else {
                                break;
                            }
                        }
                        v277->f0x10_32 = v277->f0x10_32 + 1;
                        v281 = v277->f0x28_64 + ((uint32_t)v278 >> 3);
                        *(uint8_t *)v281 = *(uint8_t *)v281 | (uint8_t)((uint32_t)1 << ((uint8_t)v278 & 7));
                        v282 = (void *)v277->f0x0_64;
                        if (v282 == NULL) {
                            __trap("bp");
                        }
                        v283 = ((char *)(v282)) + v277->f0x8_32 * (uint32_t)v278;
                        if (v277->f0x18_64 != 0) {
                            sub_14004c030(v277, v283);
                        }
                        sub_1450cb0c0(((struct s_140123730_33 *)(v283)), ((char *)((void *)v250)) + 128, v275->f0x8_16);
                        v284 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                        v285 = v284->f0x0_64;
                        v286 = v284->f0x8_32;
                        v287 = ((uint64_t)v283 - v285) / v286;
                        v288 = v275->f0x8_16;
                        if (v288 != 0xffff) {
                            *(uint16_u *)((((uint32_t)*(uint8_t *)(v284->f0x28_64 + ((uint32_t)v288 >> 3)) >> ((uint32_t)v288 & 7)) & 1 ? v285 + v286 * v288 : 0) + 8) = v287;
                        }
                        v275->f0x8_16 = v287;
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                continue_b67:
                    v289 = ((struct s_1440cc250_0 *)(((char *)((void *)v250)) - 144));
                    v250->f0x8c_8 = *(uint8_t *)(((char *)((void *)v250)) - 4);
                    v250->f0x88_32 = *(uint32_u *)(((char *)((void *)v250)) - 8);
                    if ((uint8_t)sub_1440cc100(*(uint32_u *)&local_180[16], *(uint32_u *)&local_180[64], *(uint32_u *)(((char *)((void *)v250)) - 224), *(uint32_u *)(((char *)((void *)v250)) - 176)) != 0) {
                        v250 = v289;
                    } else {
                        break;
                    }
                }
                v250 = v289;
            }
            sub_141773ce0(((struct s_1401b6170_1 *)(((char *)((void *)v250)) + 48)), ((struct s_1401b6170_1 *)(local_180)));
            v290 = *(uint32_u *)&local_180[40];
            if (v250->f0x58_32 != v290) {
                v250->f0x58_32 = v290;
            }
            v291 = *(uint32_u *)&local_180[64];
            if (v291 != v250->f0x70_32) {
                v250->f0x70_32 = v291;
            }
            v250->f0x78_64 = *(uint64_u *)local_138;
            if ((void *)v250 != &local_1b0) {
                sub_140792c10(((char *)((void *)v250)) + 128, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_138[8])));
            }
            v292 = ((struct s_1400554e0_0 *)(((char *)((void *)v250)) + 136));
        } else {
            v293 = ((char *)((void *)v251)) + 288;
            do {
                v294 = *(uint32_u *)(((char *)((void *)v250)) - 80);
                v295 = (uint64_t)v294 & 0x1ffff;
                if (v295 == 0x1ffff) {
                    v296 = NULL;
                } else {
                    v297 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v294 >> 17) & 0x1f) << 3))));
                    if (v297 == NULL) {
                        v296 = NULL;
                    } else {
                        v298 = *(uint32_u *)(v297->f0x28_64 + (v295 << 2));
                        v299 = v297->f0x30_32;
                        v296 = (struct s_1440cc250_34 *)((((v294 >> 22) ^ ((v298 >> 17) & 0x3ff)) | ((v298 & v299) ^ v299)) != 0 ? 0 : v297->f0x8_32 * (uint32_t)v295 + v297->f0x0_64);
                    }
                }
                v300 = ((char *)(v293)) - 80;
                v301 = *(uint32_u *)v300;
                v302 = (uint64_t)v301 & 0x1ffff;
                if (v302 != 0x1ffff) {
                    v303 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v301 >> 17) & 0x1f) << 3))));
                    if (v303 == NULL) {
                        v304 = 0;
                    } else {
                        v305 = *(uint32_u *)(v303->f0x28_64 + (v302 << 2));
                        v306 = v303->f0x30_32;
                        v304 = (((v301 >> 22) ^ ((v305 >> 17) & 0x3ff)) | ((v305 & v306) ^ v306)) != 0 ? 0 : v303->f0x8_32 * (uint32_t)v302 + v303->f0x0_64;
                    }
                } else {
                    v304 = 0;
                }
                if (v304 != (uint64_t)v296) {
                    if (v296 == NULL) {
                        v307 = 0x1ffff;
                    } else {
                        v308 = v296->f0x30_8;
                        v309 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v308 << 3))));
                        v310 = (uint32_t)(((uint64_t)v296 - v309->f0x0_64) / v309->f0x8_32) & 0x1ffff;
                        v307 = (((uint32_t)v308 & 0x1f) << 17) | v310 | ((*(uint32_u *)(v309->f0x28_64 + ((uint64_t)v310 << 2)) << 5) & 0xffc00000);
                    }
                    *(uint32_u *)v300 = v307;
                }
                v311 = ((char *)(v293)) - 76;
                v312 = *(uint32_u *)v311;
                v313 = *(uint32_u *)(((char *)((void *)v250)) - 76);
                local_f8 = v313;
                local_118 = v312;
                if ((uint8_t)sub_144fdb170(&local_118, &local_f8) != 0) {
                    *(uint32_u *)v311 = v313;
                }
                v314 = *(uint32_u *)(((char *)((void *)v250)) - 56);
                v315 = ((char *)(v293)) - 56;
                if (*(uint32_u *)v315 != v314) {
                    *(uint32_u *)v315 = v314;
                }
                v316 = *(uint32_u *)(((char *)((void *)v250)) - 32);
                v317 = ((char *)(v293)) - 32;
                if (v316 != *(uint32_u *)v317) {
                    *(uint32_u *)v317 = v316;
                }
                *(uint64_u *)(((char *)(v293)) - 24) = *(uint64_u *)(((char *)((void *)v250)) - 24);
                v318 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v250)) - 16)));
                v319 = ((char *)(v293)) - 16;
                if (*(uint64_u *)v319 == (uint64_t)v318) goto continue_b31;
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v320 = ((struct s_1400016d0_33 *)(*(ptr_u *)v319));
                if (v320 != NULL) {
                    sub_1452dfd90(v320, v319);
                }
                *(ptr_u *)v319 = v318;
                if (v318 != NULL) {
                    v321 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                    v322 = v321->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v322 == -2) {
                            __trap("bp");
                        }
                        v323 = v321->f0x20_64;
                        v324 = v322 == v323;
                        v321->f0x20_64 = v324 ? *(uint32_u *)(v321->f0x0_64 + v321->f0x8_32 * (uint32_t)v322) | (v322 & 0xffffffff00000000) : v323;
                        if (v322 != v323) {
                            v322 = v324 ? v322 : v323;
                        } else {
                            break;
                        }
                    }
                    v321->f0x10_32 = v321->f0x10_32 + 1;
                    v325 = v321->f0x28_64 + ((uint32_t)v322 >> 3);
                    *(uint8_t *)v325 = *(uint8_t *)v325 | (uint8_t)((uint32_t)1 << ((uint8_t)v322 & 7));
                    v326 = (void *)v321->f0x0_64;
                    if (v326 == NULL) {
                        __trap("bp");
                    }
                    v327 = ((char *)(v326)) + v321->f0x8_32 * (uint32_t)v322;
                    if (v321->f0x18_64 != 0) {
                        sub_14004c030(v321, v327);
                    }
                    sub_1450cb0c0(((struct s_140123730_33 *)(v327)), v319, v318->f0x8_16);
                    v328 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                    v329 = v328->f0x0_64;
                    v330 = v328->f0x8_32;
                    v331 = ((uint64_t)v327 - v329) / v330;
                    v332 = v318->f0x8_16;
                    if (v332 != 0xffff) {
                        *(uint16_u *)((((uint32_t)*(uint8_t *)(v328->f0x28_64 + ((uint32_t)v332 >> 3)) >> ((uint32_t)v332 & 7)) & 1 ? v329 + v330 * v332 : 0) + 8) = v331;
                    }
                    v318->f0x8_16 = v331;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            continue_b31:
                v333 = ((struct s_1440cc250_0 *)(((char *)((void *)v250)) - 144));
                *(uint8_t *)(((char *)(v293)) - 4) = *(uint8_t *)(((char *)((void *)v250)) - 4);
                *(uint32_u *)(((char *)(v293)) - 8) = *(uint32_u *)(((char *)((void *)v250)) - 8);
                v250 = v333;
                v293 = ((char *)(v293)) - 144;
            } while ((void *)v250 != a1);
            sub_141773ce0(((struct s_1401b6170_1 *)(local_1d0)), ((struct s_1401b6170_1 *)(local_180)));
            v334 = *(uint32_u *)&local_180[40];
            if (a1->f0x58_32 != v334) {
                a1->f0x58_32 = v334;
            }
            v335 = *(uint32_u *)&local_180[64];
            if (v335 != a1->f0x70_32) {
                a1->f0x70_32 = v335;
            }
            v292 = (struct s_1440cc250_46 *)local_1c0;
            a1->f0x78_64 = *(uint64_u *)local_138;
            if ((void *)&local_1b0 != a1) {
                sub_140792c10(((void *)(local_1b8)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_138[8])));
                v292 = (struct s_1440cc250_46 *)local_1c0;
            }
        }
        v336 = (struct s_1440cc250_47 *)local_1e0;
        v292->f0x4_8 = v336->f0x4_8;
        v292->f0x0_32 = v336->f0x0_32;
        local_1b0 = (uint64_t)&g_1465a4250;
        sub_1416a6520(((struct s_14143f0e0_0 *)(local_138)));
        v251 = (struct s_1440cc250_0 *)local_1d8;
        v250 = ((struct s_1440cc250_0 *)(((char *)((void *)v251)) + 144));
    } while ((uint64_t)v250 != local_1c8);
    return;
}

struct class_1465a4250 *class_1465a4250::ctor(struct s_1440cc250_0 *a2)
{
    uint32_t v1, v5, v6, v7, v11, v12, v13, v16, v17, v18;
    uint64_t v2, v8, v10;
    struct s_1440cdf10_33 *v3;
    struct s_1440cdf10_32 *v4;
    struct s_1440cdf10_35 *v9;
    uint8_t v14;
    struct s_1440cdf10_34 *v15;

    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_32 = 0;
    this->vt = ((struct class_1465a4250_vtbl *)((void *)&g_1465a4250));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    this->f0x54_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0;
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 120)));
    v1 = a2->f0x40_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1440cdf10_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = this->f0x40_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
        }
    } else {
        v10 = 0;
    }
    if (v10 != (uint64_t)v3) {
        if (v3 == NULL) {
            v13 = 0x1ffff;
        } else {
            v14 = v3->f0x30_8;
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
            v16 = (uint32_t)(((uint64_t)v3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        }
        this->f0x40_32 = v13;
    }
    v17 = a2->f0x58_32;
    if (this->f0x58_32 != v17) {
        this->f0x58_32 = v17;
    }
    v18 = a2->f0x70_32;
    if (v18 != this->f0x70_32) {
        this->f0x70_32 = v18;
    }
    return this;
}

void sub_1440ce0c0(void *a1, int64_t a2, uint64_t a3, struct class_1465a4250 *a4)
{
    int64_t v1, v2, v3, v4, v6, v21;
    uint64_t v5;
    void *v7, *v8, *v9, *v10, *v12, *v14, *v15, *v16, *v18, *v20, *v22, *v23, *v24, *v26, *v28, *v29,
        *v31, *v33;
    uint32_t v11, v13, v17, v19, v25, v27, v30, v32;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = (uint64_t)a4;
    local_50 = a3;
    local_60 = a2;
    local_58 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            v7 = ((char *)(a1)) + v6 * 144;
            v8 = ((char *)(a1)) + v3 * 144;
            if ((uint8_t)sub_1440cc100(*(uint32_u *)(((char *)(v7)) + 64), *(uint32_u *)(((char *)(v7)) + 112), *(uint32_u *)(((char *)(v8)) + 64), *(uint32_u *)(((char *)(v8)) + 112)) == 0) {
                v3 = v6;
            }
            v9 = ((char *)(a1)) + v4 * 144;
            v10 = ((char *)(a1)) + v3 * 144;
            sub_141773ce0(((struct s_1401b6170_1 *)(((char *)(v9)) + 48)), ((struct s_1401b6170_1 *)(((char *)(v10)) + 48)));
            v11 = *(uint32_u *)(((char *)(v10)) + 88);
            v12 = ((char *)(v9)) + 88;
            if (*(uint32_u *)v12 != v11) {
                *(uint32_u *)v12 = v11;
            }
            v13 = *(uint32_u *)(((char *)(v10)) + 112);
            v14 = ((char *)(v9)) + 112;
            if (v13 != *(uint32_u *)v14) {
                *(uint32_u *)v14 = v13;
            }
            *(uint64_u *)(((char *)(v9)) + 120) = *(uint64_u *)(((char *)(v10)) + 120);
            if (v4 != v3) {
                sub_140792c10(((char *)(v9)) + 128, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v10)) + 128))));
            }
            *(uint8_t *)(((char *)(v9)) + 140) = *(uint8_t *)(((char *)(v10)) + 140);
            *(uint32_u *)(((char *)(v9)) + 136) = *(uint32_u *)(((char *)(v10)) + 136);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v15 = ((char *)(a1)) + v2 * 144;
        v16 = ((char *)(a1)) + v1 * 144;
        sub_141773ce0(((struct s_1401b6170_1 *)(((char *)(v15)) + 48)), ((struct s_1401b6170_1 *)(((char *)(v16)) + 48)));
        v17 = *(uint32_u *)(((char *)(v16)) + 88);
        v18 = ((char *)(v15)) + 88;
        if (*(uint32_u *)v18 != v17) {
            *(uint32_u *)v18 = v17;
        }
        v19 = *(uint32_u *)(((char *)(v16)) + 112);
        v20 = ((char *)(v15)) + 112;
        if (v19 != *(uint32_u *)v20) {
            *(uint32_u *)v20 = v19;
        }
        *(uint64_u *)(((char *)(v15)) + 120) = *(uint64_u *)(((char *)(v16)) + 120);
        if (v2 != v1) {
            sub_140792c10(((char *)(v15)) + 128, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v16)) + 128))));
        }
        *(uint8_t *)(((char *)(v15)) + 140) = *(uint8_t *)(((char *)(v16)) + 140);
        *(uint32_u *)(((char *)(v15)) + 136) = *(uint32_u *)(((char *)(v16)) + 136);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v21 = (v3 - 1) >> 1;
            v22 = ((char *)(a1)) + v21 * 144;
            v23 = ((char *)(v22)) + 112;
            if ((uint8_t)sub_1440cc100(*(uint32_u *)(((char *)(v22)) + 64), *(uint32_u *)v23, a4->f0x40_32, a4->f0x70_32) == 0) break;
            v24 = ((char *)(a1)) + v3 * 144;
            sub_141773ce0(((struct s_1401b6170_1 *)(((char *)(v24)) + 48)), ((struct s_1401b6170_1 *)(((char *)(v22)) + 48)));
            v25 = *(uint32_u *)(((char *)(v22)) + 88);
            v26 = ((char *)(v24)) + 88;
            if (*(uint32_u *)v26 != v25) {
                *(uint32_u *)v26 = v25;
            }
            v27 = *(uint32_u *)v23;
            v28 = ((char *)(v24)) + 112;
            if (v27 != *(uint32_u *)v28) {
                *(uint32_u *)v28 = v27;
            }
            *(uint64_u *)(((char *)(v24)) + 120) = *(uint64_u *)(((char *)(v22)) + 120);
            if (v3 != v21) {
                sub_140792c10(((char *)(v24)) + 128, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v22)) + 128))));
            }
            *(uint8_t *)(((char *)(v24)) + 140) = *(uint8_t *)(((char *)(v22)) + 140);
            *(uint32_u *)(((char *)(v24)) + 136) = *(uint32_u *)(((char *)(v22)) + 136);
            if (v21 <= a2) goto L_b31;
            v3 = v21;
        }
    }
    v21 = v3;
L_b31:
    v29 = ((char *)(a1)) + v21 * 144;
    sub_141773ce0(((struct s_1401b6170_1 *)(((char *)(v29)) + 48)), ((struct s_1401b6170_1 *)(((char *)((void *)a4)) + 48)));
    v30 = a4->f0x58_32;
    v31 = ((char *)(v29)) + 88;
    if (*(uint32_u *)v31 != v30) {
        *(uint32_u *)v31 = v30;
    }
    v32 = a4->f0x70_32;
    v33 = ((char *)(v29)) + 112;
    if (v32 != *(uint32_u *)v33) {
        *(uint32_u *)v33 = v32;
    }
    *(uint64_u *)(((char *)(v29)) + 120) = a4->f0x78_64;
    if (v29 != a4) {
        sub_140792c10(((char *)(v29)) + 128, ((struct s_1400016d0_33 *)(a4->f0x80_64)));
    }
    *(uint8_t *)(((char *)(v29)) + 140) = a4->f0x8c_8;
    *(uint32_u *)(((char *)(v29)) + 136) = a4->f0x88_32;
    return;
}

void sub_1440ce3b0(struct s_1440ce3b0_0 *a1, struct s_1440ce3b0_1 *a2)
{
    void *v1;
    uint32_t v2, v3, v4, v5;
    uint64_t local_b0;
    uint8_t local_80[68];
    uint8_t local_38[21];

    ((struct class_1465a4250 *)((struct class_1465a4250 *)&local_b0))->ctor(a1);
    v1 = ((char *)((void *)a2)) + 48;
    sub_141773ce0(((struct s_1401b6170_1 *)(((char *)((void *)a1)) + 48)), ((struct s_1401b6170_1 *)(v1)));
    v2 = a2->f0x58_32;
    if (a1->f0x58_32 != v2) {
        a1->f0x58_32 = v2;
    }
    v3 = a2->f0x70_32;
    if (v3 != a1->f0x70_32) {
        a1->f0x70_32 = v3;
    }
    a1->f0x78_64 = a2->f0x78_64;
    if ((void *)a1 != a2) {
        sub_140792c10(((char *)((void *)a1)) + 128, ((struct s_1400016d0_33 *)(a2->f0x80_64)));
    }
    a1->f0x8c_8 = a2->f0x8c_8;
    a1->f0x88_32 = a2->f0x88_32;
    sub_141773ce0(((struct s_1401b6170_1 *)(v1)), ((struct s_1401b6170_1 *)(local_80)));
    v4 = *(uint32_u *)&local_80[40];
    if (a2->f0x58_32 != v4) {
        a2->f0x58_32 = v4;
    }
    v5 = *(uint32_u *)&local_80[64];
    if (v5 != a2->f0x70_32) {
        a2->f0x70_32 = v5;
    }
    a2->f0x78_64 = *(uint64_u *)local_38;
    if ((void *)&local_b0 != a2) {
        sub_140792c10(((char *)((void *)a2)) + 128, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_38[8])));
    }
    a2->f0x8c_8 = *(uint8_t *)&local_38[20];
    a2->f0x88_32 = *(uint32_u *)&local_38[16];
    local_b0 = (uint64_t)&g_1465a4250;
    sub_1416a6520(((struct s_14143f0e0_0 *)(local_38)));
    return;
}
