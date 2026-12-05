#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433489d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003eee0.h"
#include "unsorted/1400580d0.h"
#include "unsorted/14006bd80.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f2190.h"
#include "unsorted/14032a110.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/1406d25e0.h"
#include "unsorted/140787a30.h"
#include "unsorted/140787a50.h"
#include "unsorted/140b0bec0.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/141511fe0.h"
#include "unsorted/1415b7f50.h"
#include "unsorted/141616c90.h"
#include "unsorted/141cd5210.h"
#include "unsorted/142370940.h"
#include "unsorted/142372030.h"
#include "unsorted/1423721a0.h"
#include "unsorted/1423d2350.h"
#include "unsorted/142995040.h"
#include "unsorted/1430138d0.h"
#include "unsorted/143013910.h"
#include "unsorted/143013930.h"
#include "unsorted/143013a50.h"
#include "unsorted/143100960.h"
#include "unsorted/143347050.h"
#include "unsorted/143cde5e0.h"
#include "unsorted/1443422d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ebb360.h"
#include "unsorted/14586cf00.h"
#include "unsorted/145ec0b10.h"

void sub_1433489d0(struct s_1433489d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v19;
    void *v2, *v9, *v13;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v20;
    uint128_t v10, v14;

    v1 = sub_1433472a0();
    v2 = (void *)a1->f0x18_64;
    v3 = (uint32_t)sub_145ec0b10(a1->f0x10_32, v2, (uint32_t)v1);
    if (v3 == -1) {
        return;
    }
    v4 = a1->f0x0_32;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)(v2 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)a1->f0x8_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & (v4 - 1);
        v13 = v9 + (uint64_t)v12 * 1552;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + 16 + v17 * 96) != v5) goto continue_143348a9e;
                v18 = (v12 << 4) | v17;
                v19 = (v17 & 0xf) * 96 + ((uint64_t)v9 + (uint64_t)(v18 >> 4) * 1552);
                if (v18 == -1 || *(uint64_u *)(v19 + 72) == 0) {
                    return;
                }
                if (*(uint32_u *)(v19 + 28) != a2) {
                    sub_143348b20(a1, (v18 != -1 ? v19 + 16 : 0) + 8, a2, a3); return;
                }
                return;
            continue_143348a9e:
                v20 = (v16 - 1) & v16;
                v16 = v20;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

void sub_143348b20(void *a1, struct s_143348b20_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_143348b20_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v15, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v32, v33, v36, v37, v38, v39, v40, v42, v44, v45, v46, v47, v49, v50, v53, v54, v57, v58,
        v59, v60, v63, v64, v65, v67;
    void *v4, *v8, *v16, *v20, *v34, *v51, *v55;
    uint128_t v5, v9, v17, v21, v31, v35, v52, v56, v61, v62;
    uint64_t v14, v41, v68;
    struct s_143348b20_35 *v43;
    uint8_t v48;
    struct s_143348b20_39 *v66;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c4[28];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_143348b20_32 *)a2->f0x30_64;
    local_e0 = (uint64_t)a2;
    v2 = v1->f0x20_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)(local_e0 + 8);
        v4 = (void *)v1->f0x28_64;
        v5 = (uint8_t)v3 & 0x7f;
        v6 = v3 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = v4 + (uint64_t)v7 * 784;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + v12 * 48) != v3) goto continue_143348bc6;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_b18;
                    v14 = (v12 & 0xf) * 48 + ((uint64_t)v4 + (uint64_t)(v13 >> 4) * 784);
                    v15 = *(uint32_u *)(v14 + 48);
                    if (v15 == 0) goto break_b18;
                    v16 = *(ptr_u *)(v14 + 56);
                    v17 = (uint8_t)a3 & 0x7f;
                    v18 = a3 >> 7;
                    for (;;) {
                        v19 = v18 & (v15 - 1);
                        v20 = v16 + (uint64_t)v19 * 2064;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v22 != 0) {
                            v23 = (uint16_t)v22;
                            do {
                                v24 = ctz32(v23);
                                if (*(uint32_u *)(v20 + 16 + (v24 << 7)) == a3) {
                                    v25 = (v19 << 4) | v24;
                                    if (v25 == -1) goto break_b18;
                                    v26 = v25;
                                    v27 = v24;
                                    goto L_b27;
                                }
                                v28 = (v23 - 1) & v23;
                                v23 = v28;
                            } while (v23 != 0);
                        }
                        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) goto break_b18;
                        v18 = v19 + 1;
                    }
                continue_143348bc6:
                    v29 = (v11 - 1) & v11;
                    v11 = v29;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b18:
    v30 = v1->f0x10_32;
    if (v30 == 0) {
        return;
    }
    v16 = (void *)v1->f0x18_64;
    v31 = (uint8_t)a3 & 0x7f;
    v32 = a3 >> 7;
    for (;;) {
        v33 = v32 & (v30 - 1);
        v34 = v16 + (uint64_t)v33 * 2064;
        v35 = *(uint128_t *)v34;
        v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v36 != 0) {
            v37 = (uint16_t)v36;
            do {
                v38 = ctz32(v37);
                if (*(uint32_u *)(v34 + 16 + (v38 << 7)) == a3) {
                    v39 = (v33 << 4) | v38;
                    if (v39 != -1) {
                        v26 = v39;
                        v27 = v38;
                        goto L_b27;
                    }
                    return;
                }
                v40 = (v37 - 1) & v37;
                v37 = v40;
            } while (v37 != 0);
        }
        if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
            return;
        }
        v32 = v33 + 1;
    }
L_b27:
    local_e8 = (uint64_t)v1;
    local_ec = a4;
    *(ptr_u *)&local_c4[12] = a1;
    v41 = ((v27 & 0xf) << 7) + ((uint64_t)v16 + (uint64_t)(v26 >> 4) * 2064);
    *(uint64_u *)&local_c4[4] = v41 + 16;
    v42 = *(uint32_u *)(v41 + 132);
    if (v42 != 0) {
        v43 = *(ptr_u *)(*(uint64_u *)&local_c4[4] + 120);
        *(ptr_u *)&local_c4[20] = (void *)v43 + (uint64_t)v42 * 24;
        do {
            v44 = v43->f0x0_32;
            v45 = v43->f0x4_32;
            v46 = v43->f0x8_32;
            v47 = v43->f0xc_32;
            v48 = v43->f0x10_8;
            v49 = v43->f0x14_32;
            if (v49 != 0) {
                v50 = *(uint32_u *)(local_e8 + 16);
                if (v50 == 0) goto continue_b43;
                v51 = *(ptr_u *)(local_e8 + 24);
                v52 = (uint8_t)v49 & 0x7f;
                v53 = v49 >> 7;
                for (;;) {
                    v54 = v53 & (v50 - 1);
                    v55 = v51 + (uint64_t)v54 * 2064;
                    v56 = *(uint128_t *)v55;
                    v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v57 != 0) {
                        v58 = (uint16_t)v57;
                        do {
                            v59 = ctz32(v58);
                            if (*(uint32_u *)(v55 + 16 + (v59 << 7)) == v49) {
                                if ((v59 | (v54 << 4)) == -1) goto continue_b43;
                                goto break_b39;
                            }
                            v60 = (v58 - 1) & v58;
                            v58 = v60;
                        } while (v58 != 0);
                    }
                    if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) goto continue_b43;
                    v53 = v54 + 1;
                }
            }
        break_b39:
            sub_144ebb7c0(&local_98, v44, v45, 0);
            sub_144ebb7c0(&local_a8, v46, v47, 0);
            if (*(uint8_t *)(local_e0 + 20) != 0 || (v48 & 1) != 0) {
                sub_144ebb7c0(&local_88, v44, v45, 0);
                v61 = insert128(0x37422e45, as_u32(1.1574074e-5f * (float)(int64_t)(uint64_t)(uint32_t)sub_144ebb890(&local_88)), 0, 32);
                sub_144ebb7c0(&local_88, v46, v47, 0);
                v62 = insert128(0x37422e45, as_u32(1.1574074e-5f * (float)(int64_t)(uint64_t)(uint32_t)sub_144ebb890(&local_88)), 0, 32);
                sub_143cde680(v61, local_c4, &local_c8, &local_cc);
                sub_143cde680(v62, &local_d0, &local_d4, &local_d8);
                sub_144ebb7c0(&local_88, *(uint32_u *)local_c4, local_c8, local_cc);
                v63 = local_d8;
                v64 = local_d4;
                v65 = local_d0;
                local_98 = local_88;
                sub_144ebb7c0(&local_88, v65, v64, v63);
                local_a8 = local_88;
            }
            if ((uint8_t)sub_1400580d0(&local_98, &local_a8, 1) != 0) {
                sub_1433489d0(*(uint64_u *)&local_c4[12], v49, local_ec);
                return;
            }
        continue_b43:
            v43 = (void *)v43 + 24;
        } while ((uint64_t)v43 != *(uint64_u *)&local_c4[20]);
    }
    v66 = (struct s_143348b20_39 *)local_e0;
    v67 = local_ec;
    v68 = *(uint64_u *)&local_c4[4] + 8;
    v66->f0x4_32 = a3;
    sub_143348fd0(v66, v68, v67);
    return;
}

void sub_143348fd0(struct s_143348fd0_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v12, *v16, *v20, *v32, *v41, *v62, *v66, *v79, *v88, *v100, *v112, *v113, *v114, *v115,
        *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v129, *v137,
        *v140, *v144, *v156, *v165, *v177, *v189, *v190, *v195, *v199, *v211, *v220, *v230, *v269, *v270,
        *v271, *v272, *v273, *v274, *v275, *v276, *v277, *v278, *v279, *v280, *v281, *v282, *v283, *v284,
        *v285, *v288, *v289, *v290, *v291, *v292, *v293, *v294, *v295, *v296, *v297, *v298, *v299, *v300,
        *v301, *v302, *v303;
    uint32_t v2, v3, v4, v8, v9, v10, v11, v14, v15, v18, v19, v22, v23, v24, v25, v26, v27, v28, v34,
        v35, v38, v43, v44, v46, v47, v48, v49, v50, v51, v52, v54, v58, v59, v60, v64, v65, v68, v69,
        v70, v71, v73, v74, v75, v81, v82, v85, v90, v91, v93, v96, v99, v101, v102, v103, v106, v108,
        v128, v130, v131, v132, v136, v138, v139, v142, v143, v146, v147, v148, v149, v150, v151, v152,
        v158, v159, v162, v167, v168, v170, v172, v173, v174, v175, v178, v179, v180, v184, v185, v186,
        v188, v193, v194, v197, v198, v201, v202, v203, v204, v205, v206, v207, v213, v214, v217, v222,
        v223, v225, v226, v227, v228, v229, v231, v232, v233, v237, v238, v240, v241, v242, v243, v247,
        v248, v249, v250, v253, v257, v258, v261, v263, v264, v286;
    uint64_t v5, v6, v7, v13, v29, v30, v31, v36, v37, v39, v40, v45, v61, v72, v76, v77, v78, v83, v84,
        v86, v87, v92, v95, v97, v104, v105, v107, v110, v111, v133, v134, v135, v153, v154, v155, v160,
        v161, v163, v164, v169, v171, v181, v182, v183, v191, v192, v208, v209, v210, v215, v216, v218,
        v219, v224, v234, v235, v236, v255, v256, v259, v260, v262, v267, v268, v287;
    uint128_t v17, v21, v33, v42, v63, v67, v80, v89, v141, v145, v157, v166, v196, v200, v212, v221,
        v245, v246, v265, v266;
    float v53, v55, v56, v57;
    struct s_143348fd0_40 *v94;
    struct s_143348fd0_35 *v98;
    struct s_143348fd0_36 *v109;
    struct s_143348fd0_45 *v176;
    struct s_143348fd0_46 *v187;
    struct s_143348fd0_49 *v239;
    uint8_t v244;
    struct s_14334a6f0_2 *v251;
    struct s_143348fd0_51 *v252;
    struct s_14334a6f0_2 *v254;
    uint32_t local_19c;
    uint64_t local_198;
    uint8_t local_190[8];
    uint8_t local_188[17];
    uint8_t local_168[64];
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint8_t local_e4[12];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[32];

    local_19c = a3;
    *(uint64_u *)&local_168[48] = a2;
    local_198 = (uint64_t)a1;
    *(uint128_t *)local_128 = 0;
    v1 = (void *)a1->f0x40_64;
    v2 = a1->f0x38_32 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 5;
    v6 = (uint64_t)(v3 >> 4) * 80 + ((uint64_t)(v3 & 0xf) << 2);
    if (v6 != v5) {
        v7 = v6 + 16;
        do {
            v8 = *(uint32_u *)(v1 + v7);
            *(uint32_u *)local_188 = v8;
            sub_1406d25e0(local_128, local_168, local_188);
            if (*(uint8_t *)&local_168[16] == 1) {
                v9 = *(uint32_u *)&local_168[12];
                *(uint32_u *)((uint64_t)(v9 >> 4) * 80 + *(uint64_u *)local_168 + ((uint64_t)(v9 & 0xf) << 2) + 16) = v8;
            }
            if (v3 == v2) {
                v10 = v2;
                goto continue_b18;
            }
            v10 = v3 + 1;
            for (;;) {
                if (v10 >= v2) {
                    if (v10 == v2) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v10 >> 4) * 80 + (v10 & 0xf)))) goto continue_b18;
                v10 = v10 + 1;
            }
            v10 = v2;
        continue_b18:
            v7 = (uint64_t)(v10 >> 4) * 80 + ((uint64_t)(v10 & 0xf) << 2) + 16;
            v3 = v10;
        } while (v7 != v5 + 16);
    }
    v11 = *(uint32_u *)(*(uint64_u *)&local_168[48] + 4);
    *(uint64_u *)local_190 = local_198 + 56;
    if (v11 != 0) {
        v12 = *(ptr_u *)(*(uint64_u *)&local_168[48] + 8);
        v13 = ((uint64_t)v11 << 5) + (uint64_t)v12;
        *(uint64_u *)&local_168[56] = v13;
        do {
            v14 = *(uint32_u *)local_128;
            *(v256_u *)local_168 = *(v256_u *)v12;
            if (v14 != 0) {
                v15 = *(uint32_u *)local_168;
                v16 = *(ptr_u *)&local_128[8];
                v17 = (uint8_t)v15 & 0x7f;
                v18 = v15 >> 7;
                for (;;) {
                    v19 = v18 & (v14 - 1);
                    v20 = v16 + (uint64_t)v19 * 80;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(v20 + ((uint64_t)v24 << 2) + 16) != v15) goto continue_1433491fc;
                            v25 = (v19 << 4) | v24;
                            if (v25 == -1) goto break_b45;
                            v26 = v25 >> 4;
                            *(ptr_u *)&local_168[40] = v12;
                            v27 = v26;
                            v28 = v24 & 0xf;
                            v29 = v14;
                            for (;;) {
                                v30 = v26;
                                v31 = v30 * 80;
                                v32 = v16 + v31;
                                v33 = *(uint128_t *)v32;
                                v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                                v35 = v34 == 0 ? 16 : ctz32(v34);
                                if (v26 != v27) {
                                    if (v35 == 0) break;
                                    v36 = 0;
                                    for (;;) {
                                        v37 = (uint64_t)v32 + (v36 << 2) + 16;
                                        v38 = (*(uint32_u *)v37 >> 7) & (uint32_t)(v29 + 0x1ffffff);
                                        if ((v27 < v38 ? (uint32_t)v29 : 0) + (v27 - v38) <= (v26 < v38 ? (uint32_t)v29 : 0) + (v26 - v38)) break;
                                        v36 = v36 + 1;
                                        if (v35 == v36) {
                                            v39 = v35;
                                            goto L_b42;
                                        }
                                    }
                                    v40 = v28;
                                    v41 = v16 + (uint64_t)v27 * 80;
                                    *(uint8_t *)(v41 + v40) = *(uint8_t *)(v32 + v36);
                                    *(uint32_u *)(v41 + (v40 << 2) + 16) = *(uint32_u *)v37;
                                    v16 = *(ptr_u *)&local_128[8];
                                    v32 = v16 + v31;
                                    v42 = *(uint128_t *)v32;
                                    v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                    v39 = v43 == 0 ? 16 : ctz32(v43);
                                } else {
                                    v39 = v35;
                                    v36 = v28;
                                }
                                v44 = v39 - 1;
                                if (v44 != (uint32_t)v36) {
                                    v45 = (uint32_t)v36;
                                    *(uint8_t *)(v32 + v45) = *(uint8_t *)(v32 + v44);
                                    *(uint32_u *)(v32 + (v45 << 2) + 16) = *(uint32_u *)(v32 + ((uint64_t)v44 << 2) + 16);
                                    v16 = *(ptr_u *)&local_128[8];
                                    v27 = v30;
                                    v28 = v44;
                                } else {
                                    v27 = v30;
                                    v28 = v36;
                                }
                            L_b42:
                                if ((uint32_t)v39 != 16) break;
                                v46 = *(uint32_u *)local_128;
                                v26 = (v26 + 1) & (v46 - 1);
                                v29 = v46;
                            }
                            v13 = *(uint64_u *)&local_168[56];
                            v12 = *(ptr_u *)&local_168[40];
                            *(uint8_t *)(v16 + (uint64_t)v27 * 80 + v28) = 128;
                            *(uint32_u *)&local_128[4] = *(uint32_u *)&local_128[4] - 1;
                            goto break_b45;
                        continue_1433491fc:
                            v47 = (v23 - 1) & v23;
                            v23 = v47;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                    v18 = v19 + 1;
                }
            }
        break_b45:
            v48 = *(uint32_u *)&local_168[4];
            if (v48 > 13) goto continue_b146;
            switch ((uint64_t)v48) {
            case 1:
                if (local_19c == 0) goto continue_b146;
            case 0:
                v49 = *(uint32_u *)local_168;
                sub_1443446f0(v49, *(uint32_u *)&local_168[28]);
                v50 = v49;
                break;
            case 3:
                if (local_19c == 0) goto continue_b146;
            case 2: case 4:
                v51 = *(uint32_u *)local_168;
                sub_1443446f0(v51, *(uint32_u *)&local_168[28]);
                sub_1406d25e0(*(uint64_u *)local_190, local_188, local_168);
                if (*(uint8_t *)&local_188[16] == 1) {
                    v52 = *(uint32_u *)&local_188[12];
                    *(uint32_u *)((uint64_t)(v52 >> 4) * 80 + *(uint64_u *)local_188 + ((uint64_t)(v52 & 0xf) << 2) + 16) = v51;
                }
                v53 = *(float_u *)&local_168[16];
                if (!(v53 >= 0.0f) || !(1.0f >= v53)) goto continue_b146;
                sub_144343870(v51, 0, v53);
                goto continue_b146;
            case 6:
                if (local_19c == 0) goto continue_b146;
            case 5: case 7:
                v54 = *(uint32_u *)local_168;
                sub_144344bc0(v54, *(uint32_u *)&local_168[28], *(uint32_u *)&local_168[24]);
                v55 = *(float_u *)&local_168[16];
                if (!(v55 >= 0.0f) || !(1.0f >= v55)) {
                    v50 = v54;
                    break;
                }
                sub_144343870(v54, 0, v55);
                v50 = v54;
                break;
            case 9:
                if (local_19c == 0) goto continue_b146;
            case 8:
                v56 = *(float_u *)&local_168[16];
                if (!(v56 >= 0.0f)) goto continue_b146;
                v57 = *(float_u *)&local_168[20];
                if (!(v57 >= v56) || !(1.0f >= v57)) goto continue_b146;
                v58 = *(uint32_u *)local_168;
                sub_144344e10(v58, v56, v57, *(uint32_u *)&local_168[24]);
                v50 = v58;
                break;
            case 10: case 11:
                goto continue_b146;
            case 12:
                v59 = *(uint32_u *)local_168;
                v60 = *(uint32_u *)*(uint64_u *)local_190;
                if (v60 == 0) {
                    v61 = v59;
                    sub_144345060(v61);
                    goto continue_b146;
                }
                v62 = *(ptr_u *)(local_198 + 64);
                v63 = (uint8_t)v59 & 0x7f;
                v64 = v59 >> 7;
                for (;;) {
                    v65 = v64 & (v60 - 1);
                    v66 = v62 + (uint64_t)v65 * 80;
                    v67 = *(uint128_t *)v66;
                    v68 = movemask8x16(v_eq8x16(v67, v_shuffle8x16(v63, v63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v68 != 0) {
                        v69 = (uint16_t)v68;
                        do {
                            v70 = ctz32(v69);
                            if (*(uint32_u *)(v66 + ((uint64_t)v70 << 2) + 16) != v59) goto continue_143349435;
                            v71 = (v65 << 4) | v70;
                            if (v71 == -1) {
                                v72 = v59;
                                sub_144345060(v72);
                                goto continue_b146;
                            }
                            v73 = v71 >> 4;
                            *(ptr_u *)&local_168[40] = v12;
                            v74 = v73;
                            v75 = v70 & 0xf;
                            v76 = v60;
                            for (;;) {
                                v77 = v73;
                                v78 = v77 * 80;
                                v79 = v62 + v78;
                                v80 = *(uint128_t *)v79;
                                v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                                v82 = v81 == 0 ? 16 : ctz32(v81);
                                if (v73 != v74) {
                                    if (v82 == 0) {
                                        v12 = *(ptr_u *)&local_168[40];
                                        v13 = *(uint64_u *)&local_168[56];
                                        break;
                                    }
                                    v83 = 0;
                                    for (;;) {
                                        v84 = (uint64_t)v79 + (v83 << 2) + 16;
                                        v85 = (*(uint32_u *)v84 >> 7) & (uint32_t)(v76 + 0x1ffffff);
                                        if (v74 - v85 + (v74 < v85 ? (uint32_t)v76 : 0) <= (v73 < v85 ? (uint32_t)v76 : 0) + (v73 - v85)) break;
                                        v83 = v83 + 1;
                                        if (v82 == v83) {
                                            v86 = v82;
                                            v12 = *(ptr_u *)&local_168[40];
                                            v13 = *(uint64_u *)&local_168[56];
                                            goto L_b141;
                                        }
                                    }
                                    v87 = v75;
                                    v88 = v62 + (uint64_t)v74 * 80;
                                    *(uint8_t *)(v88 + v87) = *(uint8_t *)(v79 + v83);
                                    *(uint32_u *)(v88 + (v87 << 2) + 16) = *(uint32_u *)v84;
                                    v62 = *(ptr_u *)(local_198 + 64);
                                    v79 = v62 + v78;
                                    v89 = *(uint128_t *)v79;
                                    v90 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
                                    v86 = v90 == 0 ? 16 : ctz32(v90);
                                } else {
                                    v86 = v82;
                                    v83 = v75;
                                }
                                v13 = *(uint64_u *)&local_168[56];
                                v12 = *(ptr_u *)&local_168[40];
                                v91 = v86 - 1;
                                if (v91 != (uint32_t)v83) {
                                    v92 = (uint32_t)v83;
                                    *(uint8_t *)(v79 + v92) = *(uint8_t *)(v79 + v91);
                                    *(uint32_u *)(v79 + (v92 << 2) + 16) = *(uint32_u *)(v79 + ((uint64_t)v91 << 2) + 16);
                                    v62 = *(ptr_u *)(local_198 + 64);
                                    v74 = v77;
                                    v75 = v91;
                                } else {
                                    v74 = v77;
                                    v75 = v83;
                                }
                            L_b141:
                                if ((uint32_t)v86 != 16) break;
                                v93 = *(uint32_u *)*(uint64_u *)local_190;
                                v73 = (v73 + 1) & (v93 - 1);
                                v76 = v93;
                            }
                            v94 = (struct s_143348fd0_40 *)local_198;
                            *(uint8_t *)(v62 + (uint64_t)v74 * 80 + v75) = 128;
                            v94->f0x3c_32 = v94->f0x3c_32 - 1;
                            v95 = *(uint32_u *)local_168;
                            sub_144345060(v95);
                            goto continue_b146;
                        continue_143349435:
                            v96 = (v69 - 1) & v69;
                            v69 = v96;
                        } while (v69 != 0);
                    }
                    if (movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0)) != 0) {
                        v97 = v59;
                        break;
                    }
                    v64 = v65 + 1;
                }
                sub_144345060(v97);
                goto continue_b146;
            case 13:
                v98 = (struct s_143348fd0_35 *)local_198;
                v99 = v98->f0x38_32;
                v100 = (void *)v98->f0x40_64;
                v101 = v99 << 4;
                if (v101 == 0) {
                    v102 = 0;
                } else {
                    v102 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v100 + (uint64_t)(v102 >> 4) * 80 + (v102 & 0xf)))) break;
                        v103 = v102 + 1;
                        if (v101 == v103) {
                            v102 = v101;
                            break;
                        }
                        v102 = v103;
                    }
                }
                v104 = (uint64_t)v101 * 5;
                v105 = (uint64_t)(v102 >> 4) * 80 + ((uint64_t)(v102 & 0xf) << 2);
                if (v105 == v104) {
                    v106 = v99;
                } else {
                    v107 = v105 + 16;
                    do {
                        sub_144345060(*(uint32_u *)(v100 + v107));
                        if (v102 == v101) {
                            v108 = v101;
                            goto continue_b90;
                        }
                        v108 = v102 + 1;
                        for (;;) {
                            if (v108 >= v101) {
                                if (v108 == v101) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v100 + (uint64_t)(v108 >> 4) * 80 + (v108 & 0xf)))) goto continue_b90;
                            v108 = v108 + 1;
                        }
                        v108 = v101;
                    continue_b90:
                        v107 = (uint64_t)(v108 >> 4) * 80 + ((uint64_t)(v108 & 0xf) << 2) + 16;
                        v102 = v108;
                    } while (v107 != v104 + 16);
                    v109 = (struct s_143348fd0_36 *)local_198;
                    v106 = v109->f0x38_32;
                    v100 = (void *)v109->f0x40_64;
                }
                v13 = *(uint64_u *)&local_168[56];
                if (v106 != 0) {
                    v110 = v106;
                    v111 = 0;
                    do {
                        v112 = v100 + v111;
                        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                            *(uint8_t *)v112 = 128;
                        }
                        v113 = v112 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                            *(uint8_t *)v113 = 128;
                        }
                        v114 = v112 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                            *(uint8_t *)v114 = 128;
                        }
                        v115 = v112 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                            *(uint8_t *)v115 = 128;
                        }
                        v116 = v112 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                            *(uint8_t *)v116 = 128;
                        }
                        v117 = v112 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                            *(uint8_t *)v117 = 128;
                        }
                        v118 = v112 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                            *(uint8_t *)v118 = 128;
                        }
                        v119 = v112 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                            *(uint8_t *)v119 = 128;
                        }
                        v120 = v112 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                            *(uint8_t *)v120 = 128;
                        }
                        v121 = v112 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                            *(uint8_t *)v121 = 128;
                        }
                        v122 = v112 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                            *(uint8_t *)v122 = 128;
                        }
                        v123 = v112 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                            *(uint8_t *)v123 = 128;
                        }
                        v124 = v112 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                            *(uint8_t *)v124 = 128;
                        }
                        v125 = v112 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                            *(uint8_t *)v125 = 128;
                        }
                        v126 = v112 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                            *(uint8_t *)v126 = 128;
                        }
                        v127 = v112 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                            *(uint8_t *)v127 = 128;
                        }
                        v111 = v111 + 80;
                    } while ((v110 << 4) + (v110 << 6) != v111);
                }
                *(uint32_u *)(local_198 + 60) = 0;
                goto continue_b146;
            default:
                __unreachable();
            }
            sub_1406d25e0(*(uint64_u *)local_190, local_188, local_168);
            if (*(uint8_t *)&local_188[16] == 1) {
                v128 = *(uint32_u *)&local_188[12];
                *(uint32_u *)((uint64_t)(v128 >> 4) * 80 + *(uint64_u *)local_188 + ((uint64_t)(v128 & 0xf) << 2) + 16) = v50;
            }
        continue_b146:
            v12 = v12 + 32;
        } while ((uint64_t)v12 != v13);
    }
    v129 = *(ptr_u *)&local_128[8];
    v130 = *(uint32_u *)local_128 << 4;
    if (v130 == 0) {
        v131 = 0;
    } else {
        v131 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v129 + (uint64_t)(v131 >> 4) * 80 + (v131 & 0xf)))) break;
            v132 = v131 + 1;
            if (v130 == v132) {
                v131 = v130;
                break;
            }
            v131 = v132;
        }
    }
    v133 = (uint64_t)v130 * 5;
    v134 = (uint64_t)(v131 >> 4) * 80 + ((uint64_t)(v131 & 0xf) << 2);
    if (v134 != v133) {
        *(uint32_u *)&local_118[28] = v130;
        *(ptr_u *)&local_e4[4] = v129;
        *(uint64_u *)&local_168[56] = v133 + 16;
        v135 = v134 + 16;
        v136 = v130;
        do {
            v137 = *(ptr_u *)local_190;
            v138 = *(uint32_u *)(v129 + v135);
            *(uint32_u *)&local_168[40] = v131;
            v139 = *(uint32_u *)v137;
            if (v139 != 0) {
                v140 = *(ptr_u *)(local_198 + 64);
                v141 = (uint8_t)v138 & 0x7f;
                v142 = v138 >> 7;
                for (;;) {
                    v143 = v142 & (v139 - 1);
                    v144 = v140 + (uint64_t)v143 * 80;
                    v145 = *(uint128_t *)v144;
                    v146 = movemask8x16(v_eq8x16(v145, v_shuffle8x16(v141, v141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v146 != 0) {
                        v147 = (uint16_t)v146;
                        do {
                            v148 = ctz32(v147);
                            if (*(uint32_u *)(v144 + ((uint64_t)v148 << 2) + 16) != v138) goto continue_143349a61;
                            v149 = (v143 << 4) | v148;
                            if (v149 == -1) goto break_b179;
                            v150 = v149 >> 4;
                            v151 = v150;
                            v152 = v148 & 0xf;
                            v153 = v139;
                            for (;;) {
                                v154 = v150;
                                v155 = v154 * 80;
                                v156 = v140 + v155;
                                v157 = *(uint128_t *)v156;
                                v158 = movemask8x16(v_select8x16(v157, v_neg8x16(v157), v157) & v_ne8x16(v157, 0));
                                v159 = v158 == 0 ? 16 : ctz32(v158);
                                if (v150 != v151) {
                                    if (v159 == 0) break;
                                    v160 = 0;
                                    for (;;) {
                                        v161 = (uint64_t)v156 + (v160 << 2) + 16;
                                        v162 = (*(uint32_u *)v161 >> 7) & (uint32_t)(v153 + 0x1ffffff);
                                        if ((v151 < v162 ? (uint32_t)v153 : 0) + (v151 - v162) <= (v150 < v162 ? (uint32_t)v153 : 0) + (v150 - v162)) break;
                                        v160 = v160 + 1;
                                        if (v159 == v160) {
                                            v163 = v159;
                                            goto L_b176;
                                        }
                                    }
                                    v164 = v152;
                                    v165 = v140 + (uint64_t)v151 * 80;
                                    *(uint8_t *)(v165 + v164) = *(uint8_t *)(v156 + v160);
                                    *(uint32_u *)(v165 + (v164 << 2) + 16) = *(uint32_u *)v161;
                                    v140 = *(ptr_u *)(local_198 + 64);
                                    v156 = v140 + v155;
                                    v166 = *(uint128_t *)v156;
                                    v167 = movemask8x16(v_select8x16(v166, v_neg8x16(v166), v166) & v_ne8x16(v166, 0));
                                    v163 = v167 == 0 ? 16 : ctz32(v167);
                                } else {
                                    v163 = v159;
                                    v160 = v152;
                                }
                                v168 = v163 - 1;
                                if (v168 != (uint32_t)v160) {
                                    v169 = (uint32_t)v160;
                                    *(uint8_t *)(v156 + v169) = *(uint8_t *)(v156 + v168);
                                    *(uint32_u *)(v156 + (v169 << 2) + 16) = *(uint32_u *)(v156 + ((uint64_t)v168 << 2) + 16);
                                    v140 = *(ptr_u *)(local_198 + 64);
                                    v151 = v154;
                                    v152 = v168;
                                } else {
                                    v151 = v154;
                                    v152 = v160;
                                }
                            L_b176:
                                if ((uint32_t)v163 != 16) break;
                                v170 = *(uint32_u *)*(uint64_u *)local_190;
                                v150 = (v150 + 1) & (v170 - 1);
                                v153 = v170;
                            }
                            v136 = *(uint32_u *)&local_118[28];
                            v129 = *(ptr_u *)&local_e4[4];
                            *(uint8_t *)(v140 + (uint64_t)v151 * 80 + v152) = 128;
                            v171 = local_198 + 60;
                            *(uint32_u *)v171 = *(uint32_u *)v171 - 1;
                            goto break_b179;
                        continue_143349a61:
                            v172 = (v147 - 1) & v147;
                            v147 = v172;
                        } while (v147 != 0);
                    }
                    if (movemask8x16(v_select8x16(v145, v_neg8x16(v145), v145) & v_ne8x16(v145, 0)) != 0) break;
                    v142 = v143 + 1;
                }
            }
        break_b179:
            sub_144345060(v138);
            v173 = *(uint32_u *)&local_168[40];
            v174 = v136;
            if (v173 == v136) goto continue_b187;
            v175 = v173 + 1;
            for (;;) {
                if (v175 >= v136) {
                    if (v175 == v136) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v129 + (uint64_t)(v175 >> 4) * 80 + (v175 & 0xf)))) {
                    v174 = v175;
                    goto continue_b187;
                }
                v175 = v175 + 1;
            }
        continue_b187:
            v135 = (uint64_t)(v174 >> 4) * 80 + ((uint64_t)(v174 & 0xf) << 2) + 16;
            v131 = v174;
        } while (v135 != *(uint64_u *)&local_168[56]);
    }
    v176 = (struct s_143348fd0_45 *)local_198;
    *(uint128_t *)local_188 = 0;
    v177 = (void *)v176->f0x50_64;
    v178 = v176->f0x48_32 << 4;
    if (v178 == 0) {
        v179 = 0;
    } else {
        v179 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v177 + (uint64_t)(v179 >> 4) * 80 + (v179 & 0xf)))) break;
            v180 = v179 + 1;
            if (v178 == v180) {
                v179 = v178;
                break;
            }
            v179 = v180;
        }
    }
    v181 = (uint64_t)v178 * 5;
    v182 = (uint64_t)(v179 >> 4) * 80 + ((uint64_t)(v179 & 0xf) << 2);
    if (v182 != v181) {
        v183 = v182 + 16;
        do {
            v184 = *(uint32_u *)(v177 + v183);
            *(uint32_u *)local_118 = v184;
            sub_1406d25e0(local_188, local_168, local_118);
            if (*(uint8_t *)&local_168[16] == 1) {
                v185 = *(uint32_u *)&local_168[12];
                *(uint32_u *)((uint64_t)(v185 >> 4) * 80 + *(uint64_u *)local_168 + ((uint64_t)(v185 & 0xf) << 2) + 16) = v184;
            }
            if (v179 == v178) {
                v186 = v178;
                goto continue_b206;
            }
            v186 = v179 + 1;
            for (;;) {
                if (v186 >= v178) {
                    if (v186 == v178) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v177 + (uint64_t)(v186 >> 4) * 80 + (v186 & 0xf)))) goto continue_b206;
                v186 = v186 + 1;
            }
            v186 = v178;
        continue_b206:
            v183 = (uint64_t)(v186 >> 4) * 80 + ((uint64_t)(v186 & 0xf) << 2) + 16;
            v179 = v186;
        } while (v183 != v181 + 16);
    }
    v187 = *(ptr_u *)&local_168[48];
    v188 = v187->f0x14_32;
    if (v188 != 0) {
        v189 = (void *)v187->f0x18_64;
        *(uint64_u *)local_190 = local_198 + 72;
        v190 = v189 + ((uint64_t)v188 << 3);
        *(ptr_u *)&local_168[40] = v190;
        do {
            v191 = *(uint64_u *)v189;
            *(uint64_u *)local_118 = v191;
            v192 = v191 >> 32;
            if (((v192 == 0) | ((uint32_t)v191 == 0)) != 0) goto continue_b237;
            sub_1406d25e0(*(uint64_u *)local_190, local_168, local_118);
            if (*(uint8_t *)&local_168[16] == 1) {
                v193 = *(uint32_u *)&local_168[12];
                *(uint32_u *)((uint64_t)(v193 >> 4) * 80 + *(uint64_u *)local_168 + ((uint64_t)(v193 & 0xf) << 2) + 16) = v191;
            }
            v194 = *(uint32_u *)local_188;
            if (v194 == 0) {
                sub_141616c90((uint32_t)v191, (uint32_t)v192);
                v190 = *(ptr_u *)&local_168[40];
            } else {
                v195 = *(ptr_u *)&local_188[8];
                v196 = (uint8_t)v191 & 0x7f;
                v197 = (uint32_t)v191 >> 7;
                for (;;) {
                    v198 = v197 & (v194 - 1);
                    v199 = v195 + (uint64_t)v198 * 80;
                    v200 = *(uint128_t *)v199;
                    v201 = movemask8x16(v_eq8x16(v200, v_shuffle8x16(v196, v196, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v201 != 0) {
                        v202 = (uint16_t)v201;
                        do {
                            v203 = ctz32(v202);
                            if (*(uint32_u *)(v199 + ((uint64_t)v203 << 2) + 16) != (uint32_t)v191) goto continue_143349e78;
                            v204 = (v198 << 4) | v203;
                            if (v204 == -1) {
                                sub_141616c90((uint32_t)v191, (uint32_t)v192);
                                v190 = *(ptr_u *)&local_168[40];
                                goto continue_b237;
                            }
                            v205 = v204 >> 4;
                            v206 = v205;
                            v207 = v203 & 0xf;
                            v208 = v194;
                            for (;;) {
                                v209 = v205;
                                v210 = v209 * 80;
                                v211 = v195 + v210;
                                v212 = *(uint128_t *)v211;
                                v213 = movemask8x16(v_select8x16(v212, v_neg8x16(v212), v212) & v_ne8x16(v212, 0));
                                v214 = v213 == 0 ? 16 : ctz32(v213);
                                if (v205 != v206) {
                                    if (v214 == 0) break;
                                    v215 = 0;
                                    for (;;) {
                                        v216 = (uint64_t)v211 + (v215 << 2) + 16;
                                        v217 = (*(uint32_u *)v216 >> 7) & (uint32_t)(v208 + 0x1ffffff);
                                        if (v206 - v217 + (v206 < v217 ? (uint32_t)v208 : 0) <= (v205 < v217 ? (uint32_t)v208 : 0) + (v205 - v217)) break;
                                        v215 = v215 + 1;
                                        if (v214 == v215) {
                                            v218 = v214;
                                            goto L_b233;
                                        }
                                    }
                                    v219 = v207;
                                    v220 = v195 + (uint64_t)v206 * 80;
                                    *(uint8_t *)(v220 + v219) = *(uint8_t *)(v211 + v215);
                                    *(uint32_u *)(v220 + (v219 << 2) + 16) = *(uint32_u *)v216;
                                    v195 = *(ptr_u *)&local_188[8];
                                    v211 = v195 + v210;
                                    v221 = *(uint128_t *)v211;
                                    v222 = movemask8x16(v_select8x16(v221, v_neg8x16(v221), v221) & v_ne8x16(v221, 0));
                                    v218 = v222 == 0 ? 16 : ctz32(v222);
                                } else {
                                    v218 = v214;
                                    v215 = v207;
                                }
                                v223 = v218 - 1;
                                if (v223 != (uint32_t)v215) {
                                    v224 = (uint32_t)v215;
                                    *(uint8_t *)(v211 + v224) = *(uint8_t *)(v211 + v223);
                                    *(uint32_u *)(v211 + (v224 << 2) + 16) = *(uint32_u *)(v211 + ((uint64_t)v223 << 2) + 16);
                                    v195 = *(ptr_u *)&local_188[8];
                                    v206 = v209;
                                    v207 = v223;
                                } else {
                                    v206 = v209;
                                    v207 = v215;
                                }
                            L_b233:
                                if ((uint32_t)v218 != 16) break;
                                v225 = *(uint32_u *)local_188;
                                v205 = (v205 + 1) & (v225 - 1);
                                v208 = v225;
                            }
                            *(uint8_t *)(v195 + (uint64_t)v206 * 80 + v207) = 128;
                            *(uint32_u *)&local_188[4] = *(uint32_u *)&local_188[4] - 1;
                            v226 = *(uint32_u *)local_118;
                            v227 = *(uint32_u *)&local_118[4];
                            sub_141616c90(v226, v227);
                            v190 = *(ptr_u *)&local_168[40];
                            goto continue_b237;
                        continue_143349e78:
                            v228 = (v202 - 1) & v202;
                            v202 = v228;
                        } while (v202 != 0);
                    }
                    if (movemask8x16(v_select8x16(v200, v_neg8x16(v200), v200) & v_ne8x16(v200, 0)) != 0) break;
                    v197 = v198 + 1;
                }
                sub_141616c90((uint32_t)v191, (uint32_t)v192);
                v190 = *(ptr_u *)&local_168[40];
            }
        continue_b237:
            v189 = v189 + 8;
        } while (v189 != v190);
    }
    v229 = *(uint32_u *)local_188;
    v230 = *(ptr_u *)&local_188[8];
    v231 = v229 << 4;
    if (v231 == 0) {
        v232 = 0;
    } else {
        v232 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v230 + (uint64_t)(v232 >> 4) * 80 + (v232 & 0xf)))) break;
            v233 = v232 + 1;
            if (v231 == v233) {
                v232 = v231;
                break;
            }
            v232 = v233;
        }
    }
    *(uint64_u *)&local_168[56] = v229;
    v234 = (uint64_t)v231 * 5;
    v235 = (uint64_t)(v232 >> 4) * 80 + ((uint64_t)(v232 & 0xf) << 2);
    if (v235 != v234) {
        v236 = v235 + 16;
        do {
            sub_1423d2350(*(uint32_u *)(v230 + v236));
            if (v232 == v231) {
                v237 = v231;
                goto continue_b254;
            }
            v237 = v232 + 1;
            for (;;) {
                if (v237 >= v231) {
                    if (v237 == v231) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v230 + (uint64_t)(v237 >> 4) * 80 + (v237 & 0xf)))) goto continue_b254;
                v237 = v237 + 1;
            }
            v237 = v231;
        continue_b254:
            v236 = (uint64_t)(v237 >> 4) * 80 + ((uint64_t)(v237 & 0xf) << 2) + 16;
            v232 = v237;
        } while (v236 != v234 + 16);
    }
    v238 = *(uint32_u *)(*(uint64_u *)&local_168[48] + 92);
    if (v238 != 0) {
        v239 = *(ptr_u *)(*(uint64_u *)&local_168[48] + 96);
        *(ptr_u *)&local_168[40] = (void *)v239 + (uint64_t)v238 * 52;
        *(uint8_t *)local_190 = *(uint8_t *)(local_198 + 20);
        do {
            v240 = v239->f0x0_32;
            v241 = v239->f0x4_32;
            v242 = v239->f0x8_32;
            v243 = v239->f0xc_32;
            v244 = v239->f0x10_8;
            *(uint32_u *)&local_168[31] = v239->f0x30_32;
            *(v256_u *)local_168 = *(v256_u *)((void *)v239 + 17);
            sub_144ebb7c0(local_118, v240, v241, 0);
            sub_144ebb7c0(&local_d8, v242, v243, 0);
            if (*(uint8_t *)local_190 != 0 || (v244 & 1) != 0) {
                sub_144ebb7c0(&local_c8, v240, v241, 0);
                v245 = insert128(0x37422e45, as_u32(1.1574074e-5f * (float)(int64_t)(uint64_t)(uint32_t)sub_144ebb890(&local_c8)), 0, 32);
                sub_144ebb7c0(&local_c8, v242, v243, 0);
                v246 = insert128(0x37422e45, as_u32(1.1574074e-5f * (float)(int64_t)(uint64_t)(uint32_t)sub_144ebb890(&local_c8)), 0, 32);
                sub_143cde680(v245, local_e4, &local_e8, &local_ec);
                sub_143cde680(v246, &local_f0, &local_f4, &local_f8);
                sub_144ebb7c0(&local_c8, *(uint32_u *)local_e4, local_e8, local_ec);
                v247 = local_f8;
                v248 = local_f4;
                v249 = local_f0;
                *(uint128_t *)local_118 = local_c8;
                sub_144ebb7c0(&local_c8, v249, v248, v247);
                local_d8 = local_c8;
            }
            if ((uint8_t)sub_1400580d0(local_118, &local_d8, 1) != 0) {
                v250 = local_19c;
                v251 = (struct s_14334a6f0_2 *)local_198;
                *(v256_u *)local_98 = *(v256_u *)&local_168[3];
                sub_14334a6f0(local_98, v250, v251);
                v252 = *(ptr_u *)&local_168[48];
                goto L_b264;
            }
            v239 = (void *)v239 + 52;
        } while ((uint64_t)v239 != *(uint64_u *)&local_168[40]);
    }
    v252 = *(ptr_u *)&local_168[48];
    v253 = local_19c;
    v254 = (struct s_14334a6f0_2 *)local_198;
    *(v256_u *)local_b8 = *(v256_u *)((void *)v252 + 52);
    sub_14334a6f0(local_b8, v253, v254);
L_b264:
    v255 = sub_141cd5210(v252->f0x20_32);
    v256 = sub_141cd5210(v252->f0x24_32);
    v257 = v252->f0x2c_32;
    if (v257 <= 14) {
        switch ((uint64_t)v257) {
        case 1:
            if (local_19c == 0) goto L_b297;
        case 0:
            if ((uint32_t)v255 >= *(uint32_u *)&g_14ab45e80) goto L_b297;
            if (v252->f0x30_8 != 1) {
                sub_1423721a0(0);
                sub_142370c10((uint32_t)v255, 0);
                goto L_b297;
            }
            sub_142371e60((uint32_t)v255, 0);
            goto L_b297;
        case 2:
            v258 = *(uint32_u *)&g_14ab45e80;
            if ((uint32_t)v255 >= v258) goto L_b297;
            if ((uint32_t)v256 >= v258) {
                v259 = *(uint32_u *)&g_14ab46190;
                goto L_b294;
            }
            sub_142370c10((uint32_t)v256, 0);
            v260 = (uint32_t)v256;
            *(uint32_u *)(local_198 + 44) = v260;
            sub_142370db0(v260, (uint32_t)v255, 0.0f, 1);
            goto L_b297;
        case 3:
            if (local_19c == 0) goto L_b297;
            v261 = *(uint32_u *)&g_14ab45e80;
            if ((uint32_t)v256 >= v261 || (uint32_t)v255 >= v261) goto L_b297;
            sub_142370c10((uint32_t)v256, 0);
            *(uint32_u *)(local_198 + 44) = v256;
            v262 = (uint32_t)v256;
            sub_142370db0(v262, (uint32_t)v255, 0.0f, 1);
            goto L_b297;
        case 4:
            if ((uint32_t)v255 >= *(uint32_u *)&g_14ab45e80) goto L_b297;
            if (local_19c == 0) {
                v259 = *(uint32_u *)&g_14ab46190;
                goto L_b294;
            }
            sub_142370c10((uint32_t)v256, 0);
            v259 = (uint32_t)v256;
            goto L_b294;
        case 5:
            v263 = *(uint32_u *)&g_14ab45e80;
            if ((uint32_t)v255 >= v263) goto L_b297;
            if ((uint32_t)v256 < v263) {
                sub_142371e60((uint32_t)v256, 0);
            }
            break;
        case 6:
            v264 = *(uint32_u *)&g_14ab45e80;
            if ((uint32_t)v256 >= v264 || local_19c == 0 || (uint32_t)v255 >= v264) goto L_b297;
            sub_142371e60((uint32_t)v256, 0);
            sub_1423721a0(0);
            sub_142370e20(0);
            v265 = v252->f0x28_32;
            sub_142370eb0((uint32_t)v255, v265, 1);
            goto L_b297;
        case 7:
            if ((uint32_t)v255 >= *(uint32_u *)&g_14ab45e80) goto L_b297;
            if (local_19c != 0) {
                sub_142371e60((uint32_t)v256, 0);
            }
            break;
        case 8: case 9: case 10: case 14:
            goto L_b297;
        case 11:
            sub_1423721a0(v252->f0x30_8);
            goto L_b297;
        case 12: case 13:
            goto L_14334a3f3;
        default:
            __unreachable();
        }
        sub_1423721a0(0);
        sub_142370e20(0);
        v266 = *(uint32_u *)(*(uint64_u *)&local_168[48] + 40);
        sub_142370eb0((uint32_t)v255, v266, 1);
        goto L_b297;
    L_b294:
        *(uint32_u *)(local_198 + 44) = v259;
        sub_142370db0(v259, (uint32_t)v255, 0.0f, 1);
        goto L_b297;
    }
L_14334a3f3:
    sub_1423721a0(0);
    sub_142370e70();
    sub_142372030();
L_b297:
    v267 = *(uint64_u *)&local_168[56];
    if (v267 != 0) {
        v268 = 0;
        do {
            v269 = v230 + v268;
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
            v268 = v268 + 80;
        } while ((v267 << 4) + (v267 << 6) != v268);
    }
    if (v230 != NULL) {
        sub_144d9c130(v230);
    }
    v285 = *(ptr_u *)&local_128[8];
    v286 = *(uint32_u *)local_128;
    if (v286 != 0) {
        v287 = 0;
        do {
            v288 = v285 + v287;
            if (!sub_overflow_s8(0, *(uint8_t *)v288)) {
                *(uint8_t *)v288 = 128;
            }
            v289 = v288 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v289)) {
                *(uint8_t *)v289 = 128;
            }
            v290 = v288 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v290)) {
                *(uint8_t *)v290 = 128;
            }
            v291 = v288 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v291)) {
                *(uint8_t *)v291 = 128;
            }
            v292 = v288 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v292)) {
                *(uint8_t *)v292 = 128;
            }
            v293 = v288 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v293)) {
                *(uint8_t *)v293 = 128;
            }
            v294 = v288 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v294)) {
                *(uint8_t *)v294 = 128;
            }
            v295 = v288 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v295)) {
                *(uint8_t *)v295 = 128;
            }
            v296 = v288 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v296)) {
                *(uint8_t *)v296 = 128;
            }
            v297 = v288 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v297)) {
                *(uint8_t *)v297 = 128;
            }
            v298 = v288 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v298)) {
                *(uint8_t *)v298 = 128;
            }
            v299 = v288 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v299)) {
                *(uint8_t *)v299 = 128;
            }
            v300 = v288 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v300)) {
                *(uint8_t *)v300 = 128;
            }
            v301 = v288 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
                *(uint8_t *)v301 = 128;
            }
            v302 = v288 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
                *(uint8_t *)v302 = 128;
            }
            v303 = v288 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
                *(uint8_t *)v303 = 128;
            }
            v287 = v287 + 80;
        } while (((uint64_t)v286 << 4) + ((uint64_t)v286 << 6) != v287);
    }
    if (v285 != NULL) {
        sub_144d9c130(v285);
    }
    return;
}

void sub_14334a6f0(struct s_14334a6f0_0 *a1, uint32_t a2, struct s_14334a6f0_2 *a3)
{
    uint128_t xmm0;
    int32_t v1, v24, v25, v30;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v17, v18, v19, v20, v22, v26, v28;
    uint64_t v13, v14, v21, v23, v27;
    struct s_140787a50_0 *v15;
    float v29;
    uint32_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[12];
    uint8_t local_68[16];
    uint8_t local_50[4];
    uint32_t local_4c;

    if (a3->f0x14_8 != 0 || a1->f0x10_8 == 1) {
        sub_144ebb7c0(local_68, a1->f0x0_32, a1->f0x4_32, 0);
        sub_143cde680(insert128(xmm0, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144ebb890(local_68) * 1.1574074e-5f), 0, 32), local_78, local_88, &local_98);
        a1->f0x0_32 = *(uint32_u *)local_78;
        a1->f0x4_32 = *(uint32_u *)local_88;
        v1 = a1->f0x8_32;
        if (v1 >= 0) {
            sub_144ebb7c0(local_68, (uint32_t)v1, a1->f0xc_32, 0);
            sub_143cde680(insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144ebb890(local_68) * 1.1574074e-5f), 0, 32), local_68, &local_4c, local_50);
            a1->f0x8_32 = *(uint32_u *)local_68;
            a1->f0xc_32 = local_4c;
        }
    }
    sub_144ebb6e0(local_68);
    sub_144ebb6e0(local_78);
    sub_144ebb6e0(local_88);
    v2 = a1->f0x18_32;
    if (v2 > 14) {
        *(uint8_t *)&g_1492e0031 = 0;
    } else {
        switch ((uint64_t)v2) {
        case 0:
            goto L_14334abbe;
        case 1:
            if (a2 != 0) goto L_14334abbe;
        case 11:
            *(uint8_t *)&g_1492e0031 = a1->f0x1c_8;
            return;
        case 2:
            v3 = a1->f0x8_32;
            if (v3 > 23) goto L_14334ad56;
            v4 = a1->f0xc_32;
            if (v4 > 59) goto L_14334ad56;
            v5 = v3;
            v6 = v4;
            goto L_b54;
        case 3:
            if (a2 == 0) {
                return;
            }
            v7 = a1->f0x8_32;
            if (v7 > 23) {
                return;
            }
            v8 = a1->f0xc_32;
            if (v8 > 59) {
                return;
            }
            *(uint128_t *)local_68 = *(uint128_u *)&g_14ab5cdd0;
            sub_144ebb720(local_68, *(uint32_u *)local_68, *(uint32_u *)&local_68[4], 0, 0);
            sub_144ebb7c0(&local_98, v7, v8, 0);
            *(uint128_t *)local_88 = local_98;
            sub_14586cf00(local_78, local_68, local_88);
            sub_143013930(*(uint32_u *)local_78, *(uint32_u *)&local_78[4], *(uint32_u *)&local_78[8]);
            *(uint128_u *)&a3->f0x1c_32 = *(uint128_u *)&g_14ab5cdd0;
            sub_144ebb7c0(&local_98, a1->f0x0_32, a1->f0x4_32, 0);
            *(uint128_t *)local_88 = local_98;
            sub_14586cf00(local_78, (void *)a3 + 28, local_88);
            a3->f0xc_32 = (uint32_t)sub_144ebb890(local_78);
            a3->f0x10_32 = 0;
            *(uint8_t *)&g_1492e0031 = 1;
            goto L_b40;
        case 4:
            if (a2 == 0) goto L_14334ad56;
            v9 = a1->f0x8_32;
            if (v9 > 23) {
                return;
            }
            v10 = a1->f0xc_32;
            if (v10 > 59) {
                return;
            }
            v5 = v9;
            v6 = v10;
            goto L_b54;
        case 5:
            v11 = a1->f0x8_32;
            if (v11 <= 23) {
                v12 = a1->f0xc_32;
                if (v12 < 60) {
                    *(uint128_t *)local_68 = *(uint128_u *)&g_14ab5cdd0;
                    sub_144ebb720(local_68, *(uint32_u *)local_68, *(uint32_u *)&local_68[4], 0, 0);
                    sub_144ebb7c0(&local_98, v11, v12, 0);
                    *(uint128_t *)local_88 = local_98;
                    sub_14586cf00(local_78, local_68, local_88);
                    sub_143013930(*(uint32_u *)local_78, *(uint32_u *)&local_78[4], *(uint32_u *)&local_78[8]);
                }
            }
            *(uint128_u *)&a3->f0x1c_32 = *(uint128_u *)&g_14ab5cdd0;
            v13 = a3->f0x1c_32;
            v14 = a3->f0x20_32;
            local_a8 = 0;
            v15 = (void *)a3 + 28;
            break;
        case 6:
            if (a2 == 0) {
                return;
            }
            v16 = a1->f0x8_32;
            if (v16 > 23) {
                return;
            }
            v17 = a1->f0xc_32;
            if (v17 > 59) {
                return;
            }
            *(uint128_t *)local_68 = *(uint128_u *)&g_14ab5cdd0;
            sub_144ebb720(local_68, *(uint32_u *)local_68, *(uint32_u *)&local_68[4], 0, 0);
            sub_144ebb7c0(&local_98, v16, v17, 0);
            *(uint128_t *)local_88 = local_98;
            sub_14586cf00(local_78, local_68, local_88);
            sub_143013930(*(uint32_u *)local_78, *(uint32_u *)&local_78[4], *(uint32_u *)&local_78[8]);
            *(uint128_u *)&a3->f0x1c_32 = *(uint128_u *)&g_14ab5cdd0;
            v13 = a3->f0x1c_32;
            v14 = a3->f0x20_32;
            local_a8 = 0;
            v15 = (void *)a3 + 28;
            break;
        case 7:
            if (a2 != 0) {
                v18 = a1->f0x8_32;
                if (v18 > 23) {
                    return;
                }
                v19 = a1->f0xc_32;
                if (v19 > 59) {
                    return;
                }
                *(uint128_t *)local_68 = *(uint128_u *)&g_14ab5cdd0;
                sub_144ebb720(local_68, *(uint32_u *)local_68, *(uint32_u *)&local_68[4], 0, 0);
                sub_144ebb7c0(&local_98, v18, v19, 0);
                *(uint128_t *)local_88 = local_98;
                sub_14586cf00(local_78, local_68, local_88);
                sub_143013930(*(uint32_u *)local_78, *(uint32_u *)&local_78[4], *(uint32_u *)&local_78[8]);
            }
            v20 = a1->f0x0_32;
            if (*(uint8_t *)&g_14856e490 != 1 || *(uint32_u *)&g_14856e4a4 != v20) {
                v21 = a1->f0x4_32;
                sub_143013a50(1, v20, v21);
            } else {
                v22 = a1->f0x4_32;
                if (*(uint32_u *)&g_14856e4a8 != v22) {
                    v23 = v22;
                    sub_143013a50(1, v20, v23);
                }
            }
            *(uint128_u *)&a3->f0x1c_32 = *(uint128_u *)&g_14ab5cdd0;
            sub_144ebb720((void *)a3 + 28, a3->f0x1c_32, a3->f0x20_32, 0, 0);
            v15 = (void *)a3 + 28;
            goto L_b46;
        case 8: case 9: case 14:
            return;
        case 10:
            if (a2 != 0) {
                return;
            }
            v24 = a1->f0x0_32;
            if (v24 < 0) {
                return;
            }
            v25 = a1->f0x4_32;
            if (v25 < 0) {
                return;
            }
            sub_143013930((uint32_t)v24, (uint32_t)v25, 0);
            return;
        case 12:
            *(uint8_t *)&g_1492e0031 = 0;
            goto L_b40;
        case 13:
            *(uint8_t *)&g_1492e0031 = 0;
            goto L_b40;
        default:
            __unreachable();
        }
        sub_144ebb720(v15, v13, v14, 0, local_a8);
        v26 = a1->f0x0_32;
        if (*(uint8_t *)&g_14856e490 != 1 || *(uint32_u *)&g_14856e4a4 != v26) {
            v27 = a1->f0x4_32;
        } else {
            v28 = a1->f0x4_32;
            if (*(uint32_u *)&g_14856e4a8 == v28) goto L_b46;
            v27 = v28;
        }
        sub_143013a50(1, v26, v27);
        goto L_b46;
    L_b54:
        *(uint128_t *)local_68 = *(uint128_u *)&g_14ab5cdd0;
        sub_144ebb720(local_68, *(uint32_u *)local_68, *(uint32_u *)&local_68[4], 0, 0);
        sub_144ebb7c0(&local_98, v5, v6, 0);
        *(uint128_t *)local_88 = local_98;
        sub_14586cf00(local_78, local_68, local_88);
        sub_143013930(*(uint32_u *)local_78, *(uint32_u *)&local_78[4], *(uint32_u *)&local_78[8]);
        sub_144ebb7c0(&local_98, a1->f0x8_32, a1->f0xc_32, 0);
        *(uint128_u *)&a3->f0x1c_32 = local_98;
        goto L_b56;
    L_14334ad56:
        *(uint128_u *)&a3->f0x1c_32 = *(uint128_u *)&g_14ab5cdd0;
        sub_144ebb720((void *)a3 + 28, a3->f0x1c_32, a3->f0x20_32, 0, 0);
    L_b56:
        sub_144ebb7c0(&local_98, a1->f0x0_32, a1->f0x4_32, 0);
        *(uint128_t *)local_88 = local_98;
        sub_14586cf00(local_78, (void *)a3 + 28, local_88);
        a3->f0xc_32 = (uint32_t)sub_144ebb890(local_78);
        a3->f0x10_32 = 0;
        *(uint8_t *)&g_1492e0031 = 1;
        goto L_b40;
    L_14334abbe:
        *(uint128_t *)local_68 = *(uint128_u *)&g_14ab5cdd0;
        sub_144ebb720(local_68, *(uint32_u *)local_68, *(uint32_u *)&local_68[4], 0, 0);
        sub_144ebb7c0(&local_98, a1->f0x0_32, a1->f0x4_32, 0);
        *(uint128_t *)local_88 = local_98;
        sub_14586cf00(local_78, local_68, local_88);
        sub_143013930(*(uint32_u *)local_78, *(uint32_u *)&local_78[4], *(uint32_u *)&local_78[8]);
        *(uint8_t *)&g_1492e0030 = 1;
        *(uint8_t *)&g_1492e0031 = a1->f0x1c_8;
    }
L_b40:
    sub_143013a50(0, 0, 0);
    sub_1430138d0(5000);
    sub_143013910(0);
    return;
L_b46:
    v29 = a1->f0x14_f32;
    if (v29 > 0.0f) {
        sub_144ebb7c0(&local_98, a1->f0x0_32, a1->f0x4_32, 0);
        *(uint128_t *)local_88 = local_98;
        sub_14586cf00(local_78, v15, local_88);
        v30 = (uint32_t)sub_140787a30(*(uint32_u *)local_78, *(uint32_u *)&local_78[4]);
        if (v30 != 0) {
            sub_1430138d0(f64_to_i32_trunc((double)v29 * 1000.0 / (double)v30));
            sub_143013910(1);
        }
    }
    *(uint8_t *)&g_1492e0031 = 0;
    return;
}
