#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a1a640.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140060340.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140307190.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140810c60.h"
#include "unsorted/140aede00.h"
#include "unsorted/140c14570.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140ee3110.h"
#include "unsorted/1416eafc0.h"
#include "unsorted/1417f8520.h"
#include "unsorted/14184b4b0.h"
#include "unsorted/1419fb9e0.h"
#include "unsorted/141eb3340.h"
#include "unsorted/141eb4650.h"
#include "unsorted/142995040.h"
#include "unsorted/1429edec0.h"
#include "unsorted/1429eeb80.h"
#include "unsorted/142a1a5e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"

void sub_142a1a640(struct s_142a1a640_0 *a1, uint8_t a2)
{
    int32_t v1;
    struct s_142a1a640_33 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t v5, v10, v15, v16;
    struct s_142a1a640_34 *v6;
    uint16_t v7;
    void *v8, *v9, *v11, *v13;
    int64_t v12;
    struct s_142a1a830_0 *v14;
    uint8_t local_68[32];

    v1 = a1->f0x50_32;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_142a1a640_34 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v7 = v6->f0x13110_16;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v9 = (void *)v6->f0x13108_64;
        v10 = v7;
        v11 = v9;
        v12 = v7;
        do {
            v10 = v10 >> 1;
            v13 = v11 + v10 * 112;
            if (*(int32_u *)v13 < v1) {
                v10 = ~v10 + v12;
                v11 = v13 + 112;
            }
            v12 = v10;
        } while (v12 > 0);
        if ((uint64_t)v11 == (uint64_t)v9 + (uint64_t)v7 * 112) {
            v8 = NULL;
        } else if (*(uint32_u *)v11 != (uint32_t)v1) {
            v8 = NULL;
        } else {
            v8 = v11 + 8;
        }
    }
    sub_144d9dab0(&g_149df78b0);
    v2->f0x11b0_8 = a2;
    v2->f0x11b4_32 = v1;
    v2->f0x11b8_64 = (uint64_t)v8;
    v14 = (struct s_142a1a830_0 *)sub_14546c500();
    v15 = a1->f0x30_64;
    if (v15 == 0) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
    } else {
        v16 = a1->f0x40_64;
        if (v16 == 0) {
            *(uint64_u *)local_68 = 0;
            *(uint64_u *)&local_68[8] = *(uint64_u *)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
            *(uint128_u *)&local_68[16] = 0;
        } else {
            *(uint64_u *)local_68 = ((uint64_t)a1 + 15) & 0xfffffffffffffff0;
            *(uint64_u *)&local_68[8] = v15;
            *(uint64_u *)&local_68[16] = a1->f0x38_64;
            *(uint64_u *)&local_68[24] = v16;
        }
    }
    sub_142a1a830(v14, a1->f0x48_32, (void *)a1 + 76, local_68);
    v2->f0x11b0_8 = v3;
    v2->f0x11b4_32 = v4;
    v2->f0x11b8_64 = v5;
    return;
}

void sub_142a1a7b0(struct s_142a1a7b0_0 *a1, struct s_142a1a7b0_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = a2->f0x38_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        a1->f0x30_64 = a2->f0x30_64;
        a1->f0x38_64 = v1;
        a1->f0x40_64 = a2->f0x40_64;
        a1->f0x48_64 = a2->f0x48_64;
        a1->f0x50_32 = a2->f0x50_32;
    }
    return;
}

void sub_142a1a810(struct s_142a1a810_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x40_64;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0); return;
}

void sub_142a1a830(struct s_142a1a830_0 *a1, uint32_t a2, struct s_142a1a830_2 *a3, struct s_142a1a830_3 *a4)
{
    uint64_t v1, v10, v11, v12, v22, v25, v38, v41, v42, v46, v47, v53, v54, v58, v59, v65, v66, v70,
        v71, v77, v78, v82, v84, v90, v91, v95, v97, v103, v104, v108, v110, v116, v117, v121, v123, v129,
        v130, v134, v136, v142, v143, v147, v149, v155, v156, v160, v162, v168, v169, v173, v175, v181,
        v182, v186, v187, v195, v197, v202, v203, v209, v211, v216, v217, v223, v225, v230, v231;
    struct s_142a1a830_32 *v2;
    struct s_142a1a5e0_0 *v3;
    struct s_142a1a830_33 *v4;
    uint32_t v5, v6, v9, v13, v15, v16, v19, v20, v21, v23, v28, v31, v32, v35, v36, v37, v44, v45, v56,
        v57, v68, v69, v80, v81, v93, v94, v106, v107, v119, v120, v132, v133, v145, v146, v158, v159,
        v171, v172, v184, v185, v199, v200, v213, v215, v227, v229, v235;
    void *v7, *v17, *v26, *v29, *v33, *v43, *v55, *v67, *v79, *v92, *v105, *v118, *v131, *v144, *v157,
        *v170, *v183, *v198, *v212, *v226;
    int32_t v8, v48, v50, v60, v62, v72, v74, v85, v87, v98, v100, v111, v113, v124, v126, v137, v139,
        v150, v152, v163, v165, v176, v178, v188, v190, v204, v206, v218, v220, v232, v234;
    uint128_t v14, v18, v30, v34;
    bool v24, v49, v61, v73, v86, v99, v112, v125, v138, v151, v164, v177, v189, v205, v219, v233;
    struct s_142a1a830_34 *v27;
    uint16_t v39, v51, v63, v75, v88, v101, v114, v127, v140, v153, v166, v179, v193, v207, v221;
    struct s_142a1a830_2 *v40, *v52, *v76, *v89, *v102, *v115, *v128, *v141, *v154, *v167, *v180;
    struct s_142a1a830_36 *v64;
    struct s_142a1a830_38 *v83;
    struct s_142a1a830_39 *v96;
    struct s_142a1a830_40 *v109;
    struct s_142a1a830_41 *v122;
    struct s_142a1a830_42 *v135;
    struct s_142a1a830_43 *v148;
    struct s_142a1a830_44 *v161;
    struct s_142a1a830_45 *v174;
    uint8_t v191, v192;
    struct s_142a1a830_47 *v194, *v196;
    struct s_142a1a830_48 *v201;
    struct s_142a1a830_50 *v208, *v210;
    struct s_142a1a830_51 *v214;
    struct s_142a1a830_53 *v222, *v224;
    struct s_142a1a830_54 *v228;
    uint8_t local_a4[12];
    uint8_t local_98[3];
    uint8_t local_94[3];
    uint8_t local_90[3];
    uint8_t local_8c[3];
    uint8_t local_88[3];
    uint8_t local_84[3];
    uint8_t local_80[3];
    uint8_t local_7c[3];
    uint8_t local_78[56];

    v1 = a2;
    sub_140004b40(&g_149df78b0);
    v2 = (struct s_142a1a830_32 *)sub_1417f8520();
    if (v2 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v3 = (struct s_142a1a5e0_0 *)sub_1419fb9e0(v2);
    if (v3 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v4 = (struct s_142a1a830_33 *)sub_142a1a5e0(v3, a2);
    if (v4 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v4->f0x5_8 = v4->f0x5_8 - 1;
    sub_140004b40(&g_149df78b0);
    v5 = a1->f0x130f0_32;
    if (v5 == 0) {
        v6 = 0xffffffff;
        v7 = (void *)a1->f0x130f8_64;
    } else {
        v8 = v2->f0x4_32;
        v9 = v2->f0x0_32;
        v10 = (int64_t)v8 << 32;
        v11 = ((v10 >> 33) ^ (v10 + v9)) * 0xff51afd7ed558ccd;
        v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
        v7 = (void *)a1->f0x130f8_64;
        v13 = (v12 >> 33) ^ v12;
        v14 = (uint8_t)v13 & 0x7f;
        v15 = v13 >> 7;
        for (;;) {
            v16 = v15 & (v5 - 1);
            v17 = v7 + (uint64_t)v16 * 656;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    v22 = (uint64_t)v17 + 16 + (uint64_t)v21 * 40;
                    if (*(uint32_u *)v22 == v9 && *(uint32_u *)(v22 + 4) == (uint32_t)v8) {
                        v6 = v21 | (v16 << 4);
                        goto break_b13;
                    }
                    v23 = (v20 - 1) & v20;
                    v20 = v23;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                v6 = 0xffffffff;
                break;
            }
            v15 = v16 + 1;
        }
    }
break_b13:
    v24 = v6 == -1;
    v25 = (v24 ? 0 : (uint64_t)(v6 >> 4) * 656 + (uint64_t)v7 + (uint64_t)(v6 & 0xf) * 40 + 16) + 8;
    sub_144d9dab0(&g_149df78b0);
    v26 = (void *)(v6 != -1 ? v25 : 0);
    if (v24) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v27 = *(ptr_u *)v25;
    if (v27 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v28 = v27->f0x50_32;
    if (v28 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v29 = (void *)v27->f0x58_64;
    v30 = (uint8_t)a2 & 0x7f;
    v31 = a2 >> 7;
    for (;;) {
        v32 = v31 & (v28 - 1);
        v33 = v29 + (uint64_t)v32 * 784;
        v34 = *(uint128_t *)v33;
        v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v35 != 0) {
            v36 = (uint16_t)v35;
            do {
                v37 = ctz32(v36);
                if (*(uint32_u *)(v33 + 16 + v37 * 48) != a2) goto continue_142a1aa2e;
                if ((v37 | (v32 << 4)) == -1) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                if ((uint8_t)sub_1429eebb0(v2, a2) == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v38 = a4->f0x8_64;
                *(ptr_u *)local_78 = a1;
                *(ptr_u *)&local_a4[4] = a3;
                *(uint8_t *)&local_78[8] = v38 != 0;
                *(uint8_t *)&local_78[9] = 0;
                *(v256_u *)&local_78[16] = *(v256_u *)a4;
                *(ptr_u *)&local_78[48] = v2;
                if ((uint8_t)sub_1429edec0(a3->f0x1_8, 2) != 0) {
                    v39 = v27->f0x168_16;
                    if (v39 != 0) {
                        v40 = (struct s_142a1a830_2 *)v27->f0x160_64;
                        v41 = v39;
                        a3 = v40;
                        do {
                            v42 = v41 >> 1;
                            v43 = (void *)a3 + (v42 << 5);
                            v44 = *(uint32_u *)v43;
                            v41 = v44 >= a2 ? v42 : ~v42 + v41;
                            a3 = (struct s_142a1a830_2 *)(v44 < a2 ? (uint64_t)v43 + 32 : (uint64_t)a3);
                        } while ((int64_t)v41 > 0);
                        if ((uint64_t)a3 != (uint64_t)v40 + ((uint32_t)v39 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            v45 = 0;
                            a3 = (void *)a3 + 8;
                            do {
                                v46 = (uint64_t)v45 * 112;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v46), v1)   != 0) {
                                    v47 = a3->f0x8_64 + v46;
                                    sub_142a0bd40(a1, local_a4, *(uint32_u *)v47, v1, v2, v26, v47 + 16);
                                }
                                v48 = v45 + 1;
                                v49 = v48 >= a3->f0x10_16;
                                a3 = v49 ? NULL : a3;
                                v50 = v49 ? 0 : v48;
                                v45 = v50;
                            } while (v45 != 0 || a3 != NULL);
                        }
                    }
                    v51 = v27->f0x198_16;
                    if (v51 != 0) {
                        v52 = (struct s_142a1a830_2 *)v27->f0x190_64;
                        v53 = v51;
                        a3 = v52;
                        do {
                            v54 = v53 >> 1;
                            v55 = (void *)a3 + (v54 << 5);
                            v56 = *(uint32_u *)v55;
                            v53 = v56 >= a2 ? v54 : ~v54 + v53;
                            a3 = (struct s_142a1a830_2 *)(v56 < a2 ? (uint64_t)v55 + 32 : (uint64_t)a3);
                        } while ((int64_t)v53 > 0);
                        if ((uint64_t)a3 != (uint64_t)v52 + ((uint32_t)v51 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v57 = 0;
                            do {
                                v58 = (uint64_t)v57 << 6;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v58), v1)   != 0) {
                                    v59 = a3->f0x8_64 + v58;
                                    sub_1429f90f0(a1, local_a4, *(uint32_u *)v59, v1, v2, v26, v59 + 16);
                                }
                                v60 = v57 + 1;
                                v61 = v60 >= a3->f0x10_16;
                                a3 = v61 ? NULL : a3;
                                v62 = v61 ? 0 : v60;
                                v57 = v62;
                            } while (v57 != 0 || a3 != NULL);
                        }
                    }
                }
                if ((uint8_t)sub_1429edec0(*(uint8_t *)(*(uint64_u *)&local_a4[4] + 1), 1) != 0) {
                    v63 = v27->f0x1e0_16;
                    if (v63 != 0) {
                        v64 = (struct s_142a1a830_36 *)v27->f0x1d8_64;
                        v65 = v63;
                        a3 = (struct s_142a1a830_2 *)v64;
                        do {
                            v66 = v65 >> 1;
                            v67 = (void *)a3 + (v66 << 5);
                            v68 = *(uint32_u *)v67;
                            v65 = v68 >= a2 ? v66 : ~v66 + v65;
                            a3 = (struct s_142a1a830_2 *)(v68 < a2 ? (uint64_t)v67 + 32 : (uint64_t)a3);
                        } while ((int64_t)v65 > 0);
                        if ((uint64_t)a3 != (uint64_t)v64 + ((uint32_t)v63 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v69 = 0;
                            do {
                                v70 = (uint64_t)v69 << 6;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v70), v1)   != 0) {
                                    v71 = a3->f0x8_64 + v70;
                                    sub_142a00f00(a1, local_a4, *(uint32_u *)v71, v1, v2, v26, v71 + 16);
                                }
                                v72 = v69 + 1;
                                v73 = v72 >= a3->f0x10_16;
                                a3 = v73 ? NULL : a3;
                                v74 = v73 ? 0 : v72;
                                v69 = v74;
                            } while (v69 != 0 || a3 != NULL);
                        }
                    }
                    v75 = v27->f0x108_16;
                    if (v75 != 0) {
                        v76 = (struct s_142a1a830_2 *)v27->f0x100_64;
                        v77 = v75;
                        a3 = v76;
                        do {
                            v78 = v77 >> 1;
                            v79 = (void *)a3 + (v78 << 5);
                            v80 = *(uint32_u *)v79;
                            v77 = v80 >= a2 ? v78 : ~v78 + v77;
                            a3 = (struct s_142a1a830_2 *)(v80 < a2 ? (uint64_t)v79 + 32 : (uint64_t)a3);
                        } while ((int64_t)v77 > 0);
                        if ((uint64_t)a3 != (uint64_t)v76 + ((uint32_t)v75 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v81 = 0;
                            do {
                                v82 = (uint64_t)v81 * 80;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v82), v1)   != 0) {
                                    v83 = *(ptr_u *)&local_a4[4];
                                    v84 = a3->f0x8_64 + v82;
                                    *(uint8_t *)&local_7c[2] = v83->f0x2_8;
                                    *(uint16_u *)local_7c = v83->f0x0_16;
                                    sub_1429fa0f0(a1, local_a4, *(uint32_u *)v84, v1, 0x34d90761, local_7c, v2, v26, v84 + 16);
                                }
                                v85 = v81 + 1;
                                v86 = v85 >= a3->f0x10_16;
                                a3 = v86 ? NULL : a3;
                                v87 = v86 ? 0 : v85;
                                v81 = v87;
                            } while (v81 != 0 || a3 != NULL);
                        }
                    }
                    v88 = v27->f0x120_16;
                    if (v88 != 0) {
                        v89 = (struct s_142a1a830_2 *)v27->f0x118_64;
                        v90 = v88;
                        a3 = v89;
                        do {
                            v91 = v90 >> 1;
                            v92 = (void *)a3 + (v91 << 5);
                            v93 = *(uint32_u *)v92;
                            v90 = v93 >= a2 ? v91 : ~v91 + v90;
                            a3 = (struct s_142a1a830_2 *)(v93 < a2 ? (uint64_t)v92 + 32 : (uint64_t)a3);
                        } while ((int64_t)v90 > 0);
                        if ((uint64_t)a3 != (uint64_t)v89 + ((uint32_t)v88 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v94 = 0;
                            do {
                                v95 = (uint64_t)v94 << 6;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v95), v1)   != 0) {
                                    v96 = *(ptr_u *)&local_a4[4];
                                    v97 = a3->f0x8_64 + v95;
                                    *(uint8_t *)&local_80[2] = v96->f0x2_8;
                                    *(uint16_u *)local_80 = v96->f0x0_16;
                                    sub_1429fa0f0(a1, local_a4, *(uint32_u *)v97, v1, 0xdd245b9c, local_80, v2, v26, v97 + 16);
                                }
                                v98 = v94 + 1;
                                v99 = v98 >= a3->f0x10_16;
                                a3 = v99 ? NULL : a3;
                                v100 = v99 ? 0 : v98;
                                v94 = v100;
                            } while (v94 != 0 || a3 != NULL);
                        }
                    }
                    v101 = v27->f0x138_16;
                    if (v101 != 0) {
                        v102 = (struct s_142a1a830_2 *)v27->f0x130_64;
                        v103 = v101;
                        a3 = v102;
                        do {
                            v104 = v103 >> 1;
                            v105 = (void *)a3 + (v104 << 5);
                            v106 = *(uint32_u *)v105;
                            v103 = v106 >= a2 ? v104 : ~v104 + v103;
                            a3 = (struct s_142a1a830_2 *)(v106 < a2 ? (uint64_t)v105 + 32 : (uint64_t)a3);
                        } while ((int64_t)v103 > 0);
                        if ((uint64_t)a3 != (uint64_t)v102 + ((uint32_t)v101 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v107 = 0;
                            do {
                                v108 = (uint64_t)v107 << 6;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v108), v1)   != 0) {
                                    v109 = *(ptr_u *)&local_a4[4];
                                    v110 = a3->f0x8_64 + v108;
                                    *(uint8_t *)&local_84[2] = v109->f0x2_8;
                                    *(uint16_u *)local_84 = v109->f0x0_16;
                                    sub_1429fa0f0(a1, local_a4, *(uint32_u *)v110, v1, 0x8da61c38, local_84, v2, v26, v110 + 16);
                                }
                                v111 = v107 + 1;
                                v112 = v111 >= a3->f0x10_16;
                                a3 = v112 ? NULL : a3;
                                v113 = v112 ? 0 : v111;
                                v107 = v113;
                            } while (v107 != 0 || a3 != NULL);
                        }
                    }
                    v114 = v27->f0x1f8_16;
                    if (v114 != 0) {
                        v115 = (struct s_142a1a830_2 *)v27->f0x1f0_64;
                        v116 = v114;
                        a3 = v115;
                        do {
                            v117 = v116 >> 1;
                            v118 = (void *)a3 + (v117 << 5);
                            v119 = *(uint32_u *)v118;
                            v116 = v119 >= a2 ? v117 : ~v117 + v116;
                            a3 = (struct s_142a1a830_2 *)(v119 < a2 ? (uint64_t)v118 + 32 : (uint64_t)a3);
                        } while ((int64_t)v116 > 0);
                        if ((uint64_t)a3 != (uint64_t)v115 + ((uint32_t)v114 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v120 = 0;
                            do {
                                v121 = (uint64_t)v120 << 6;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v121), v1)   != 0) {
                                    v122 = *(ptr_u *)&local_a4[4];
                                    v123 = a3->f0x8_64 + v121;
                                    *(uint8_t *)&local_88[2] = v122->f0x2_8;
                                    *(uint16_u *)local_88 = v122->f0x0_16;
                                    sub_1429fa0f0(a1, local_a4, *(uint32_u *)v123, v1, 0x3c8e7b9d, local_88, v2, v26, v123 + 16);
                                }
                                v124 = v120 + 1;
                                v125 = v124 >= a3->f0x10_16;
                                a3 = v125 ? NULL : a3;
                                v126 = v125 ? 0 : v124;
                                v120 = v126;
                            } while (v120 != 0 || a3 != NULL);
                        }
                    }
                    v127 = v27->f0x1b0_16;
                    if (v127 != 0) {
                        v128 = (struct s_142a1a830_2 *)v27->f0x1a8_64;
                        v129 = v127;
                        a3 = v128;
                        do {
                            v130 = v129 >> 1;
                            v131 = (void *)a3 + (v130 << 5);
                            v132 = *(uint32_u *)v131;
                            v129 = v132 >= a2 ? v130 : ~v130 + v129;
                            a3 = (struct s_142a1a830_2 *)(v132 < a2 ? (uint64_t)v131 + 32 : (uint64_t)a3);
                        } while ((int64_t)v129 > 0);
                        if ((uint64_t)a3 != (uint64_t)v128 + ((uint32_t)v127 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v133 = 0;
                            do {
                                v134 = (uint64_t)v133 * 96;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v134), v1)   != 0) {
                                    v135 = *(ptr_u *)&local_a4[4];
                                    v136 = a3->f0x8_64 + v134;
                                    *(uint8_t *)&local_8c[2] = v135->f0x2_8;
                                    *(uint16_u *)local_8c = v135->f0x0_16;
                                    sub_1429fa0f0(a1, local_a4, *(uint32_u *)v136, v1, 0xbc9403c8, local_8c, v2, v26, v136 + 16);
                                }
                                v137 = v133 + 1;
                                v138 = v137 >= a3->f0x10_16;
                                a3 = v138 ? NULL : a3;
                                v139 = v138 ? 0 : v137;
                                v133 = v139;
                            } while (v133 != 0 || a3 != NULL);
                        }
                    }
                    v140 = v27->f0x1c8_16;
                    if (v140 != 0) {
                        v141 = (struct s_142a1a830_2 *)v27->f0x1c0_64;
                        v142 = v140;
                        a3 = v141;
                        do {
                            v143 = v142 >> 1;
                            v144 = (void *)a3 + (v143 << 5);
                            v145 = *(uint32_u *)v144;
                            v142 = v145 >= a2 ? v143 : ~v143 + v142;
                            a3 = (struct s_142a1a830_2 *)(v145 < a2 ? (uint64_t)v144 + 32 : (uint64_t)a3);
                        } while ((int64_t)v142 > 0);
                        if ((uint64_t)a3 != (uint64_t)v141 + ((uint32_t)v140 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v146 = 0;
                            do {
                                v147 = (uint64_t)v146 * 96;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v147), v1)   != 0) {
                                    v148 = *(ptr_u *)&local_a4[4];
                                    v149 = a3->f0x8_64 + v147;
                                    *(uint8_t *)&local_90[2] = v148->f0x2_8;
                                    *(uint16_u *)local_90 = v148->f0x0_16;
                                    sub_1429fa0f0(a1, local_a4, *(uint32_u *)v149, v1, 0x4bd3e199, local_90, v2, v26, v149 + 16);
                                }
                                v150 = v146 + 1;
                                v151 = v150 >= a3->f0x10_16;
                                a3 = v151 ? NULL : a3;
                                v152 = v151 ? 0 : v150;
                                v146 = v152;
                            } while (v146 != 0 || a3 != NULL);
                        }
                    }
                    v153 = v27->f0x240_16;
                    if (v153 != 0) {
                        v154 = (struct s_142a1a830_2 *)v27->f0x238_64;
                        v155 = v153;
                        a3 = v154;
                        do {
                            v156 = v155 >> 1;
                            v157 = (void *)a3 + (v156 << 5);
                            v158 = *(uint32_u *)v157;
                            v155 = v158 >= a2 ? v156 : ~v156 + v155;
                            a3 = (struct s_142a1a830_2 *)(v158 < a2 ? (uint64_t)v157 + 32 : (uint64_t)a3);
                        } while ((int64_t)v155 > 0);
                        if ((uint64_t)a3 != (uint64_t)v154 + ((uint32_t)v153 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v159 = 0;
                            do {
                                v160 = (uint64_t)v159 << 6;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v160), v1)   != 0) {
                                    v161 = *(ptr_u *)&local_a4[4];
                                    v162 = a3->f0x8_64 + v160;
                                    *(uint8_t *)&local_94[2] = v161->f0x2_8;
                                    *(uint16_u *)local_94 = v161->f0x0_16;
                                    sub_1429fa0f0(a1, local_a4, *(uint32_u *)v162, v1, 0xa22723e1, local_94, v2, v26, v162 + 16);
                                }
                                v163 = v159 + 1;
                                v164 = v163 >= a3->f0x10_16;
                                a3 = v164 ? NULL : a3;
                                v165 = v164 ? 0 : v163;
                                v159 = v165;
                            } while (v159 != 0 || a3 != NULL);
                        }
                    }
                    v166 = v27->f0xf0_16;
                    if (v166 != 0) {
                        v167 = (struct s_142a1a830_2 *)v27->f0xe8_64;
                        v168 = v166;
                        a3 = v167;
                        do {
                            v169 = v168 >> 1;
                            v170 = (void *)a3 + (v169 << 5);
                            v171 = *(uint32_u *)v170;
                            v168 = v171 >= a2 ? v169 : ~v169 + v168;
                            a3 = (struct s_142a1a830_2 *)(v171 < a2 ? (uint64_t)v170 + 32 : (uint64_t)a3);
                        } while ((int64_t)v168 > 0);
                        if ((uint64_t)a3 != (uint64_t)v167 + ((uint32_t)v166 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v172 = 0;
                            do {
                                v173 = (uint64_t)v172 << 6;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v173), v1)   != 0) {
                                    v174 = *(ptr_u *)&local_a4[4];
                                    v175 = a3->f0x8_64 + v173;
                                    *(uint8_t *)&local_98[2] = v174->f0x2_8;
                                    *(uint16_u *)local_98 = v174->f0x0_16;
                                    sub_142a093d0(a1, local_a4, *(uint32_u *)v175, v1, local_98, v2, v26, v175 + 16);
                                }
                                v176 = v172 + 1;
                                v177 = v176 >= a3->f0x10_16;
                                v178 = v177 ? 0 : v176;
                                a3 = v177 ? NULL : a3;
                                v172 = v178;
                            } while (v172 != 0 || a3 != NULL);
                        }
                    }
                    v179 = v27->f0x228_16;
                    if (v179 != 0) {
                        v180 = (struct s_142a1a830_2 *)v27->f0x220_64;
                        v181 = v179;
                        a3 = v180;
                        do {
                            v182 = v181 >> 1;
                            v183 = (void *)a3 + (v182 << 5);
                            v184 = *(uint32_u *)v183;
                            v181 = v184 >= a2 ? v182 : ~v182 + v181;
                            a3 = (struct s_142a1a830_2 *)(v184 < a2 ? (uint64_t)v183 + 32 : (uint64_t)a3);
                        } while ((int64_t)v181 > 0);
                        if ((uint64_t)a3 != (uint64_t)v180 + ((uint32_t)v179 << 5) && a3->f0x0_32 == a2 && a3->f0x18_16 != 0) {
                            a3 = (void *)a3 + 8;
                            v185 = 0;
                            do {
                                v186 = (uint64_t)v185 * 48;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(a3->f0x8_64 + v186), v1)   != 0) {
                                    v187 = a3->f0x8_64 + v186;
                                    sub_142a0ccd0(a1, local_a4, *(uint32_u *)v187, v1, v2, v26, v187 + 16);
                                }
                                v188 = v185 + 1;
                                v189 = v188 >= a3->f0x10_16;
                                v190 = v189 ? 0 : v188;
                                a3 = v189 ? NULL : a3;
                                v185 = v190;
                            } while (v185 != 0 || a3 != NULL);
                        }
                    }
                }
                v191 = *(uint8_t *)(*(uint64_u *)&local_a4[4] + 1);
                v192 = v191;
                if ((uint8_t)sub_1429edec0(v191, 4) != 0) {
                    v193 = v27->f0x180_16;
                    if (v193 != 0) {
                        v194 = (struct s_142a1a830_47 *)v27->f0x178_64;
                        v195 = v193;
                        v196 = v194;
                        do {
                            v197 = v195 >> 1;
                            v198 = (void *)v196 + (v197 << 5);
                            v199 = *(uint32_u *)v198;
                            v195 = v199 >= a2 ? v197 : ~v197 + v195;
                            v196 = (struct s_142a1a830_47 *)(v199 < a2 ? (uint64_t)v198 + 32 : (uint64_t)v196);
                        } while ((int64_t)v195 > 0);
                        if ((uint64_t)v196 != (uint64_t)v194 + ((uint32_t)v193 << 5) && v196->f0x0_32 == a2 && v196->f0x18_16 != 0) {
                            v200 = 0;
                            v201 = (void *)v196 + 8;
                            do {
                                v202 = (uint64_t)v200 * 208;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(v201->f0x8_64 + v202), v1)   != 0) {
                                    v203 = v201->f0x8_64 + v202;
                                    sub_141eb3340(a1, local_a4, *(uint32_u *)v203, v1, v2, v26, v203 + 16);
                                }
                                v204 = v200 + 1;
                                v205 = v204 >= v201->f0x10_16;
                                v206 = v205 ? 0 : v204;
                                v201 = v205 ? NULL : v201;
                                v200 = v206;
                            } while (v200 != 0 || v201 != NULL);
                            v192 = *(uint8_t *)(*(uint64_u *)&local_a4[4] + 1);
                        }
                    }
                }
                if ((uint8_t)sub_1429edec0(v192, 8) != 0) {
                    v207 = v27->f0x210_16;
                    if (v207 != 0) {
                        v208 = (struct s_142a1a830_50 *)v27->f0x208_64;
                        v209 = v207;
                        v210 = v208;
                        do {
                            v211 = v209 >> 1;
                            v212 = (void *)v210 + (v211 << 5);
                            v213 = *(uint32_u *)v212;
                            v209 = v213 >= a2 ? v211 : ~v211 + v209;
                            v210 = (struct s_142a1a830_50 *)(v213 < a2 ? (uint64_t)v212 + 32 : (uint64_t)v210);
                        } while ((int64_t)v209 > 0);
                        if ((uint64_t)v210 != (uint64_t)v208 + ((uint32_t)v207 << 5) && v210->f0x0_32 == a2 && v210->f0x18_16 != 0) {
                            v214 = (void *)v210 + 8;
                            v215 = 0;
                            do {
                                v216 = (uint64_t)v215 << 4;
                                if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(v214->f0x8_64 + v216), v1)   != 0) {
                                    v217 = v214->f0x8_64 + v216;
                                    sub_141eb4650(a1, local_a4, *(uint32_u *)v217, v1, v2, v26, v217 + 4);
                                }
                                v218 = v215 + 1;
                                v219 = v218 >= v214->f0x10_16;
                                v220 = v219 ? 0 : v218;
                                v214 = v219 ? NULL : v214;
                                v215 = v220;
                            } while (v215 != 0 || v214 != NULL);
                            v192 = *(uint8_t *)(*(uint64_u *)&local_a4[4] + 1);
                        }
                    }
                }
                if ((uint8_t)sub_1429edec0(v192, 16) == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v221 = v27->f0x258_16;
                if (v221 == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v222 = (struct s_142a1a830_53 *)v27->f0x250_64;
                v223 = v221;
                v224 = v222;
                do {
                    v225 = v223 >> 1;
                    v226 = (void *)v224 + (v225 << 5);
                    v227 = *(uint32_u *)v226;
                    v223 = v227 >= a2 ? v225 : ~v225 + v223;
                    v224 = (struct s_142a1a830_53 *)(v227 < a2 ? (uint64_t)v226 + 32 : (uint64_t)v224);
                } while ((int64_t)v223 > 0);
                if ((uint64_t)v224 == (uint64_t)v222 + ((uint32_t)v221 << 5) || v224->f0x0_32 != a2 || v224->f0x18_16 == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v228 = (void *)v224 + 8;
                v229 = 0;
                for (;;) {
                    v230 = (uint64_t)v229 * 40;
                    if ((uint8_t)sub_142a1ba60(local_78, *(uint32_u *)(v228->f0x8_64 + v230), v1)   != 0) {
                        v231 = v228->f0x8_64 + v230;
                        sub_142a021d0(a1, local_a4, *(uint32_u *)v231, v1, v2, v26, v231 + 8);
                    }
                    v232 = v229 + 1;
                    v233 = v232 >= v228->f0x10_16;
                    v234 = v233 ? 0 : v232;
                    v228 = v233 ? NULL : v228;
                    if (v234 == 0 && v228 == NULL) {
                        sub_144d9dab0(&g_149df78b0); return;
                    }
                    v229 = v234;
                }
            continue_142a1aa2e:
                v235 = (v36 - 1) & v36;
                v36 = v235;
            } while (v36 != 0);
        }
        if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
        v31 = v32 + 1;
    }
    sub_144d9dab0(&g_149df78b0); return;
}

int32_t sub_142a1ba60(struct s_142a1ba60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint32_t v1, v7, v17, v19, v24, v26, v27, v30, v31, v32, v34, v36, v37, v38, v42, v44, v45, v48, v49,
        v50, v52, v54;
    struct s_142a1ba60_33 *v2;
    uint64_t v3, v4, v5, v6, v8, v12, v21, v22, v23, v33, v40, v41, v51, v56;
    struct s_142a1ba60_36 *v9;
    uint16_t v10;
    struct s_142a1ba60_37 *v11, *v13;
    int64_t v14;
    void *v15, *v20, *v28, *v39, *v46;
    struct s_142a1ba60_38 *v16;
    int32_t v18;
    uint128_t v25, v29, v43, v47;
    struct s_142a1ba60_40 *v35;
    bool v53;
    struct s_142a1ba60_39 *v55;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x8_8 != 1) {
        return v1;
    }
    v2 = (struct s_142a1ba60_33 *)a1->f0x0_64;
    v3 = a1->f0x10_64;
    v4 = a2;
    v5 = a1->f0x18_64;
    if (v3 == 0) {
        v6 = ((fn_t)v5)(v4, a3);
    } else {
        v6 = ((fn_t)v5)(v3);
    }
    if (a1->f0x9_8 != 1) {
        return v6;
    }
    v7 = *(uint32_u *)(a1->f0x30_64 + 4);
    sub_140004b40(&g_149df78b0);
    if (v7 != 0) {
        v8 = v7;
    } else {
        v8 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    }
    v9 = (struct s_142a1ba60_36 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v10 = v9->f0x13110_16;
    if (v10 == 0) {
        sub_144d9dab0(&g_149df78b0);
        v8 = 0;
        v4 = 0;
    } else {
        v11 = (struct s_142a1ba60_37 *)v9->f0x13108_64;
        v12 = v10;
        v13 = v11;
        v14 = v10;
        do {
            v12 = v12 >> 1;
            v15 = (void *)v13 + v12 * 112;
            if (*(int32_u *)v15 < (int32_t)v8) {
                v12 = ~v12 + v14;
                v13 = v15 + 112;
            }
            v14 = v12;
        } while (v14 > 0);
        if ((uint64_t)v13 == (uint64_t)v11 + (uint64_t)v10 * 112) {
            sub_144d9dab0(&g_149df78b0);
            v8 = 0;
            v4 = 0;
        } else if (v13->f0x0_32 != (uint32_t)v8) {
            sub_144d9dab0(&g_149df78b0);
            v8 = 0;
            v4 = 0;
        } else {
            sub_144d9dab0(&g_149df78b0);
            v16 = (struct s_142a1ba60_38 *)sub_14546c500();
            sub_140004b40(&g_149df78b0);
            v17 = v16->f0x130f0_32;
            if (v17 == 0) {
                sub_144d9dab0(&g_149df78b0);
            } else {
                v18 = v13->f0xc_32;
                v19 = v13->f0x8_32;
                v20 = (void *)v16->f0x130f8_64;
                v21 = (int64_t)v18 << 32;
                v22 = ((v21 >> 33) ^ (v21 + v19)) * 0xff51afd7ed558ccd;
                v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
                v24 = (v23 >> 33) ^ v23;
                v25 = (uint8_t)v24 & 0x7f;
                v26 = v24 >> 7;
                for (;;) {
                    v27 = v26 & (v17 - 1);
                    v28 = v20 + (uint64_t)v27 * 656;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v30 != 0) {
                        v31 = (uint16_t)v30;
                        do {
                            v32 = ctz32(v31);
                            v33 = (uint64_t)v28 + 16 + (uint64_t)v32 * 40;
                            if (*(uint32_u *)v33 != v19 || *(uint32_u *)(v33 + 4) != (uint32_t)v18) goto continue_142a1bc1e;
                            v34 = (v27 << 4) | v32;
                            sub_144d9dab0(&g_149df78b0);
                            if (v34 == -1) {
                                v8 = 0;
                                goto L_b24;
                            }
                            v35 = *(ptr_u *)(v20 + (uint64_t)(v34 >> 4) * 656 + (uint64_t)(v32 & 0xf) * 40 + 24);
                            if (v35 == NULL) {
                                v8 = 0;
                                goto L_b24;
                            }
                            if (v35->f0x15_8 != 0) goto L_b24;
                            v8 = 0;
                            goto L_b24;
                        continue_142a1bc1e:
                            v36 = (v31 - 1) & v31;
                            v31 = v36;
                        } while (v31 != 0);
                    }
                    if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                    v26 = v27 + 1;
                }
                sub_144d9dab0(&g_149df78b0);
            }
            v8 = 0;
        }
    }
L_b24:
    v37 = v2->f0x13050_32;
    if (v37 == 0) {
        v38 = 0xffffffff;
        v39 = (void *)v2->f0x13058_64;
    } else {
        v40 = (((uint32_t)v8 >> 1) ^ ((uint32_t)v4 | (v8 << 32))) * 0xff51afd7ed558ccd;
        v39 = (void *)v2->f0x13058_64;
        v41 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
        v42 = (v41 >> 33) ^ v41;
        v43 = (uint8_t)v42 & 0x7f;
        v44 = v42 >> 7;
        for (;;) {
            v45 = v44 & (v37 - 1);
            v46 = v39 + (uint64_t)v45 * 208;
            v47 = *(uint128_t *)v46;
            v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v48 != 0) {
                v49 = (uint16_t)v48;
                do {
                    v50 = ctz32(v49);
                    v51 = (uint64_t)v46 + 16 + (uint64_t)v50 * 12;
                    if (*(uint32_u *)v51 == (uint32_t)v4 && *(uint32_u *)(v51 + 4) == (uint32_t)v8) {
                        v38 = v50 | (v45 << 4);
                        goto break_b34;
                    }
                    v52 = (v49 - 1) & v49;
                    v49 = v52;
                } while (v49 != 0);
            }
            if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) {
                v38 = 0xffffffff;
                break;
            }
            v44 = v45 + 1;
        }
    }
break_b34:
    v53 = v38 != -1;
    v54 = *(uint32_u *)(v53 ? (v53 ? (uint64_t)(v38 >> 4) * 208 + (uint64_t)v39 + (uint64_t)(v38 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
    sub_144d9dab0(&g_149df78b0);
    if (v54 == -1) {
        return v6;
    }
    v55 = (struct s_142a1ba60_39 *)sub_140ee3110(v2, v54);
    if (v55 == NULL) {
        return v6;
    }
    v56 = sub_140810c60(v55->f0x38_32, 11);
    if ((uint8_t)v6 != 0) {
        if ((uint8_t)v56 == 0) {
            return v1;
        }
        sub_14184b4b0(v55, 11);
        return v1;
    }
    if ((uint8_t)v56 == 0) {
        sub_14299d3e0(v55, 11);
    }
    return 0;
}
