#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bce660.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003b530.h"
#include "unsorted/140080c20.h"
#include "unsorted/14011b580.h"
#include "unsorted/1401a0620.h"
#include "unsorted/14021ae50.h"
#include "unsorted/14044a6e0.h"
#include "unsorted/141c82b20.h"
#include "unsorted/141fcbca0.h"
#include "unsorted/14211cbc0.h"
#include "unsorted/14211cbe0.h"
#include "unsorted/14211cc00.h"
#include "unsorted/1423c2d20.h"
#include "unsorted/142b8fb20.h"
#include "unsorted/142b93a00.h"
#include "unsorted/144838b30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2980.h"
#include "unsorted/1455b5680.h"
#include "unsorted/145647140.h"
#include "unsorted/145b2cb40.h"
#include "unsorted/145ec3620.h"

int32_t sub_142bce660(void *a1)
{
    uint64_t v1;

    v1 = sub_145b2cb40(a1);
    sub_142bce680();
    return v1;
}

void sub_142bce680(void)
{
    uint128_t xmm6;
    uint32_t v1, v2, v3, v4, v11, v13, v16, v17, v18, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v37, v39, v40, v41, v57, v58, v63, v65, v66, v67, v68, v70, v71, v72, v73, v74,
        v76, v77, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v93, v94, v96, v97, v101, v120,
        v121, v122, v123, v125, v127, v128, v131, v132, v133, v134, v135, v136, v137, v138, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v157, v158, v160, v163, v165, v167, v168, v169,
        v170, v172, v173, v176, v177, v178, v179, v180, v181, v183, v185, v186, v187, v189, v190, v194,
        v197, v198, v204, v205, v207, v212, v214, v215, v217, v218, v221, v222, v223, v224, v225, v226,
        v227, v228, v230, v231, v232, v234, v236, v238, v243, v244, v245, v246, v247, v248, v250, v252,
        v269;
    uint64_t v5, v6, v7, v9, v10, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v54, v56, v59, v60,
        v64, v78, v89, v98, v99, v100, v103, v139, v140, v151, v152, v162, v166, v174, v195, v201, v208,
        v209, v210, v211, v240, v241, v249, v251, v253, v254, v255, v256, v257, v258, v259, v260, v261,
        v262, v263, v264, v265, v266, v267, v268, v270, v271, v272, v273, v274, v275, v276, v277, v278,
        v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289;
    void *v8, *v12, *v19, *v23, *v24, *v36, *v38, *v51, *v53, *v55, *v61, *v92, *v95, *v102, *v104, *v105,
        *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119,
        *v126, *v129, *v153, *v154, *v155, *v156, *v159, *v161, *v182, *v184, *v193, *v196, *v199, *v200,
        *v202, *v216, *v219, *v229, *v233, *v235, *v237, *v239, *v242, *v290, *v291, *v292, *v293, *v294,
        *v295, *v296, *v297, *v298, *v299, *v300, *v301, *v302, *v303, *v304, *v305;
    uint8_t v14, v75, v124, v213;
    bool v15;
    uint128_t v20, v62, v79, v130, v171, v175, v220;
    struct class_14619b600 *v69;
    struct s_142bce680_32 *v164;
    struct s_142bce680_33 *v188;
    struct s_142bce680_34 *v191;
    struct s_142bce680_35 *v192;
    struct s_144da2980_0 *v203;
    struct s_144da2980_0 *v206;
    uint8_t local_1438[136];
    uint8_t local_13a8[160];
    uint8_t local_1288[24];
    uint8_t local_1268[4480];
    uint128_t local_68;

    __chkstk();
    local_68 = xmm6;
    v1 = *(uint32_u *)&g_14ab75f80;
    *(uint64_u *)&local_1438[48] = *(uint64_u *)&g_14ab75f88;
    v2 = v1 << 4;
    *(uint32_u *)&local_1438[44] = v2;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v3 & 0xf) + ((uint64_t)(v3 >> 4) * 400 + *(uint64_u *)&local_1438[48])))) break;
            v4 = v3 + 1;
            if (*(uint32_u *)&local_1438[44] == v4) {
                v3 = *(uint32_u *)&local_1438[44];
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v1 & 0xfffffff) * 400;
    v6 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v6 != v5) {
        *(uint32_u *)&local_1438[56] = v3;
        *(uint32_u *)&local_1438[64] = 0;
        *(uint64_u *)&local_1438[88] = v5 + 16;
        v7 = v6 + 16;
        v8 = NULL;
        v9 = 0;
        do {
            v10 = *(uint64_u *)&local_1438[48] + v7;
            v11 = *(uint32_u *)(v10 + 12);
            if (v11 != 0) {
                v12 = *(ptr_u *)(v10 + 16);
                *(ptr_u *)&local_1438[96] = v12 + ((uint64_t)v11 << 4);
                do {
                    v13 = *(uint32_u *)v12;
                    *(ptr_u *)&local_1438[104] = v12;
                    v14 = (uint8_t)v13 & 0x7f;
                    *(uint32_u *)&local_1438[80] = ((uint64_t)v13 & 0xffffffffffffff00) | v14;
                    for (;;) {
                        v15 = (uint32_t)v9 == 0;
                        if (v15) {
                            v16 = 0;
                        } else {
                            v17 = v9 - 1;
                            v18 = v17 & (v13 >> 7);
                            for (;;) {
                                v19 = v8 + (uint64_t)v18 * 80;
                                v20 = *(uint128_t *)v19;
                                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v21 != 0) {
                                    v22 = (uint16_t)v21;
                                    do {
                                        if (*(uint32_u *)(v19 + ((uint64_t)ctz32(v22) << 2) + 16) == v13) {
                                            v23 = *(ptr_u *)&local_1438[104];
                                            v24 = *(ptr_u *)&local_1438[96];
                                            goto break_b37;
                                        }
                                        v25 = (v22 - 1) & v22;
                                        v22 = v25;
                                    } while (v22 != 0);
                                }
                                v26 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                                if (v26 != 0) break;
                                v18 = (v18 + 1) & v17;
                            }
                            v27 = *(uint32_u *)&local_1438[64];
                            if (v27 != (uint32_t)v9 * 1392 / 100) {
                                v28 = ctz32(v26);
                                v29 = (v18 << 4) | v28;
                                *(uint8_t *)(v19 + v28) = *(uint32_u *)&local_1438[80];
                                v30 = (uint32_t)v9 << 4;
                                if (v29 != v30) {
                                    v23 = *(ptr_u *)&local_1438[104];
                                    v31 = v29;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v31 >> 4) * 80 + (v31 & 0xf)))) break;
                                        v32 = v31 + 1;
                                        if (v30 == v32) {
                                            v31 = v30;
                                            break;
                                        }
                                        v31 = v32;
                                    }
                                } else {
                                    v31 = v29;
                                    v23 = *(ptr_u *)&local_1438[104];
                                }
                                *(uint32_u *)(v8 + (uint64_t)(v31 >> 4) * 80 + ((uint64_t)(v31 & 0xf) << 2) + 16) = v13;
                                v33 = *(uint32_u *)v23;
                                v34 = *(uint32_u *)(*(uint64_u *)&g_147bdfa80 + ((uint64_t)(v33 % *(uint32_u *)&g_147bdfa88) << 2));
                                if (v34 == -1) {
                                    v35 = 0x3fffff;
                                } else {
                                    v36 = *(ptr_u *)&g_147bdfa70;
                                    v37 = v34;
                                    for (;;) {
                                        v38 = v36 + (uint64_t)v37 * 12;
                                        if (*(uint32_u *)v38 == v33) break;
                                        v39 = *(uint32_u *)(v38 + 8);
                                        if (v39 == -1) {
                                            v35 = 0x3fffff;
                                            goto L_b51;
                                        }
                                        v37 = v39;
                                    }
                                    v40 = *(uint32_u *)(v38 + 4);
                                    if (v40 == -1) {
                                        v35 = 0x3fffff;
                                    } else {
                                        v35 = ((*(uint32_u *)&g_147bdf9fc & 0x3f) << 22) | (v40 & 0x3fffff);
                                    }
                                }
                            L_b51:
                                *(uint32_u *)&local_1438[64] = *(uint32_u *)&local_1438[64] + 1;
                                if ((uint8_t)sub_1455b5680(v35) != 0) {
                                    sub_144d9edb0(*(uint32_u *)&g_147bdf9f8, local_1288, v35);
                                    sub_14044a6e0(*(uint32_u *)local_1288, (__clobbered_rdx & 0xffffffffffff0000) | 16, 3);
                                }
                                v24 = *(ptr_u *)&local_1438[96];
                                break;
                            }
                            v16 = v27;
                        }
                        v41 = v16 << 1;
                        v42 = mulhi_u64((uint64_t)(v41 < 17 ? 16 : v41) * 100 + 86, 0x2f149902f149903) - 1;
                        v43 = (v42 >> 1) | v42;
                        v44 = (v43 >> 2) | v43;
                        v45 = (v44 >> 4) | v44;
                        v46 = (v45 >> 8) | v45;
                        v47 = (v46 >> 16) | v46;
                        v48 = ((v47 >> 32) | v47) + 1;
                        v49 = (v48 & 0xfffffffffffffff0) * 5;
                        v50 = v48 >> 4;
                        v51 = (void *)sub_144d9c140(16, v49);
                        v52 = 0;
                        do {
                            *(uint64_u *)(v51 + v52) = 0x8080808080808080;
                            *(uint64_u *)(v51 + v52 + 8) = 0x8080808080808080;
                            v52 = v52 + 80;
                        } while (v49 != v52);
                        if (!v15) {
                            v53 = v8;
                            do {
                                v54 = 0;
                                do {
                                    v55 = v53 + v54;
                                    if (sub_overflow_s8(0, *(uint8_t *)v55)) goto continue_b32;
                                    v56 = (uint64_t)v53 + (v54 << 2) + 16;
                                    v57 = *(uint32_u *)v56;
                                    v58 = (v57 >> 7) & (uint32_t)(v50 + 0x1ffffff);
                                    v59 = v58 * 80;
                                    v60 = v58;
                                    for (;;) {
                                        v61 = v51 + v59;
                                        v62 = *(uint128_t *)v61;
                                        v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                        if (v63 != 0) break;
                                        v60 = ((uint32_t)v60 + 1) & (uint32_t)(v50 - 1);
                                        v59 = v60 * 80;
                                    }
                                    v64 = ctz32(v63);
                                    *(uint8_t *)(v61 + v64) = (uint8_t)v57 & 0x7f;
                                    *(uint32_u *)(v61 + (v64 << 2) + 16) = *(uint32_u *)v56;
                                    *(uint8_t *)v55 = 128;
                                continue_b32:
                                    v54 = v54 + 1;
                                } while (v54 != 16);
                                v53 = v53 + 80;
                            } while ((uint64_t)v53 != (uint64_t)(uint32_t)v9 * 80 + (uint64_t)v8);
                        }
                        v9 = (uint32_t)(v48 >> 4);
                        if (v8 == NULL) {
                            v8 = v51;
                        } else {
                            sub_144d9c130(v8);
                            v8 = v51;
                        }
                    }
                break_b37:
                    v12 = v23 + 16;
                } while (v12 != v24);
            }
            v65 = *(uint32_u *)&local_1438[44];
            v66 = *(uint32_u *)&local_1438[56];
            if (v66 == v65) {
                v67 = v65;
                goto continue_b62;
            }
            v67 = v66 + 1;
            for (;;) {
                v68 = *(uint32_u *)&local_1438[44];
                if (v67 >= v68) {
                    if (v67 == v68) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v67 & 0xf) + ((uint64_t)(v67 >> 4) * 400 + *(uint64_u *)&local_1438[48])))) goto continue_b62;
                v67 = v67 + 1;
            }
            v67 = *(uint32_u *)&local_1438[44];
        continue_b62:
            *(uint32_u *)&local_1438[56] = v67;
            v7 = (uint64_t)(v67 >> 4) * 400 + (v67 & 0xf) * 24 + 16;
        } while (v7 != *(uint64_u *)&local_1438[88]);
    } else {
        v8 = NULL;
        v9 = 0;
    }
    v69 = *(ptr_u *)&g_147bdfaa0;
    *(ptr_u *)&local_1438[56] = v8;
    *(uint64_u *)&local_1438[88] = v9;
    v69->vt->vf1(v69, 0);
    *(uint64_u *)&local_1438[128] = 2;
    *(uint64_u *)local_13a8 = 0x8080808080808080;
    *(uint64_u *)&local_13a8[8] = 0x8080808080808080;
    *(uint64_u *)&local_13a8[144] = 0x8080808080808080;
    *(uint64_u *)&local_13a8[152] = 0x8080808080808080;
    v70 = 0;
    do {
        sub_144838b30(local_1288, (uint8_t)v70);
        v71 = *(uint32_u *)local_1288;
        v72 = ((v71 >> 16) ^ v71) * 0x85ebca6b;
        v73 = ((v72 >> 13) ^ v72) * 0xc2b2ae35;
        v74 = (v73 >> 16) ^ v73;
        v75 = (uint8_t)v74 & 0x7f;
        v76 = v74 >> 7;
        for (;;) {
            v77 = v76 & 1;
            v78 = (uint64_t)local_13a8 + (uint64_t)v77 * 144;
            v79 = *(uint128_t *)v78;
            v80 = movemask8x16(v_eq8x16(v79, v_shuffle8x16((uint128_t)v75, (uint128_t)v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v80 != 0) {
                v81 = (uint16_t)v80;
                for (;;) {
                    if (*(uint32_u *)(v78 + ((uint64_t)ctz32(v81) << 3) + 16) == v71) goto break_b80;
                    v82 = (v81 - 1) & v81;
                    if (v82 == 0) break;
                    v81 = v82;
                }
            }
            v83 = movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0));
            if (v83 == 0) goto continue_142bcebed;
            v84 = *(uint32_u *)&local_1438[132];
            if (v84 == 27) {
                __trap("bp");
            }
            v85 = ctz32(v83);
            v86 = (v77 << 4) | v85;
            *(uint8_t *)(v78 + v85) = v75;
            *(uint32_u *)&local_1438[132] = v84 + 1;
            if (v86 == 32) {
                v87 = 32;
            } else {
                v88 = v86;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(local_13a8 + (uint64_t)(v88 >> 4) * 144 + (v88 & 0xf)))) {
                        v87 = v88;
                        goto L_b79;
                    }
                    v88 = v88 + 1;
                } while (v88 != 32);
                v87 = 32;
            }
        L_b79:
            v89 = (uint64_t)(v87 >> 4) * 144 + (uint64_t)local_13a8 + ((uint64_t)(v87 & 0xf) << 3);
            *(uint32_u *)(v89 + 16) = *(uint32_u *)local_1288;
            *(uint16_u *)(v89 + 20) = v70;
            break;
        continue_142bcebed:
            v76 = v77 + 1;
        }
    break_b80:
        v90 = v70 + 1;
        v70 = v90;
    } while ((uint16_t)v70 != 21);
    sub_145ec3a10();
    v91 = *(uint32_u *)&g_14ab75f80;
    v92 = *(ptr_u *)&g_14ab75f88;
    *(ptr_u *)&local_1288[16] = local_1268;
    *(uint64_u *)local_1288 = 32;
    *(uint64_u *)local_1268 = 0x8080808080808080;
    *(uint64_u *)&local_1268[8] = 0x8080808080808080;
    *(uint64_u *)&local_1268[144] = 0x8080808080808080;
    *(uint64_u *)&local_1268[152] = 0x8080808080808080;
    *(uint64_u *)&local_1268[288] = 0x8080808080808080;
    *(uint64_u *)&local_1268[296] = 0x8080808080808080;
    *(uint64_u *)&local_1268[432] = 0x8080808080808080;
    *(uint64_u *)&local_1268[440] = 0x8080808080808080;
    *(uint64_u *)&local_1268[576] = 0x8080808080808080;
    *(uint64_u *)&local_1268[584] = 0x8080808080808080;
    *(uint64_u *)&local_1268[720] = 0x8080808080808080;
    *(uint64_u *)&local_1268[728] = 0x8080808080808080;
    *(uint64_u *)&local_1268[864] = 0x8080808080808080;
    *(uint64_u *)&local_1268[872] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1008] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1016] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1152] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1160] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1296] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1304] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1440] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1448] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1584] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1592] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1728] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1736] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1872] = 0x8080808080808080;
    *(uint64_u *)&local_1268[1880] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2016] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2024] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2160] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2168] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2304] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2312] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2448] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2456] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2592] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2600] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2736] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2744] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2880] = 0x8080808080808080;
    *(uint64_u *)&local_1268[2888] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3024] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3032] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3168] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3176] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3312] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3320] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3456] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3464] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3600] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3608] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3744] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3752] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3888] = 0x8080808080808080;
    *(uint64_u *)&local_1268[3896] = 0x8080808080808080;
    *(uint64_u *)&local_1268[4032] = 0x8080808080808080;
    *(uint64_u *)&local_1268[4040] = 0x8080808080808080;
    *(uint64_u *)&local_1268[4176] = 0x8080808080808080;
    *(uint64_u *)&local_1268[4184] = 0x8080808080808080;
    *(uint64_u *)&local_1268[4320] = 0x8080808080808080;
    *(uint64_u *)&local_1268[4328] = 0x8080808080808080;
    *(uint64_u *)&local_1268[4464] = 0x8080808080808080;
    *(uint64_u *)&local_1268[4472] = 0x8080808080808080;
    v93 = v91 << 4;
    if (v93 == 0) {
        v94 = 0;
        v95 = *(ptr_u *)&local_1438[56];
        v96 = *(uint64_u *)&local_1438[88];
    } else {
        v95 = *(ptr_u *)&local_1438[56];
        v96 = *(uint64_u *)&local_1438[88];
        v94 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v92 + (uint64_t)(v94 >> 4) * 400 + (v94 & 0xf)))) break;
            v97 = v94 + 1;
            if (v93 == v97) {
                v94 = v93;
                break;
            }
            v94 = v97;
        }
    }
    v98 = (uint64_t)(v91 & 0xfffffff) * 400;
    v99 = (uint64_t)(v94 >> 4) * 400 + (v94 & 0xf) * 24;
    if (v99 != v98) {
        *(ptr_u *)&local_1438[80] = v92;
        *(uint32_u *)&local_1438[116] = v93;
        *(uint64_u *)&local_1438[120] = v98 + 16;
        v100 = v99 + 16;
        do {
            v101 = *(uint32_u *)local_1288;
            if (v101 != 0) {
                v102 = *(ptr_u *)&local_1288[16];
                v103 = 0;
                do {
                    v104 = v102 + v103;
                    if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                        *(uint8_t *)v104 = 128;
                    }
                    v105 = v104 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                        *(uint8_t *)v105 = 128;
                    }
                    v106 = v104 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                        *(uint8_t *)v106 = 128;
                    }
                    v107 = v104 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                        *(uint8_t *)v107 = 128;
                    }
                    v108 = v104 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                        *(uint8_t *)v108 = 128;
                    }
                    v109 = v104 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                        *(uint8_t *)v109 = 128;
                    }
                    v110 = v104 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                        *(uint8_t *)v110 = 128;
                    }
                    v111 = v104 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                        *(uint8_t *)v111 = 128;
                    }
                    v112 = v104 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                        *(uint8_t *)v112 = 128;
                    }
                    v113 = v104 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                        *(uint8_t *)v113 = 128;
                    }
                    v114 = v104 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                        *(uint8_t *)v114 = 128;
                    }
                    v115 = v104 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                        *(uint8_t *)v115 = 128;
                    }
                    v116 = v104 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                        *(uint8_t *)v116 = 128;
                    }
                    v117 = v104 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                        *(uint8_t *)v117 = 128;
                    }
                    v118 = v104 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                        *(uint8_t *)v118 = 128;
                    }
                    v119 = v104 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                        *(uint8_t *)v119 = 128;
                    }
                    v103 = v103 + 144;
                } while (((uint64_t)v101 << 4) + ((uint64_t)v101 << 7) != v103);
            }
            *(uint32_u *)&local_1288[4] = 0;
            *(uint32_u *)&local_1438[104] = v94;
            v120 = *(uint32_u *)(v92 + v100);
            v121 = ((v120 >> 16) ^ v120) * 0x85ebca6b;
            v122 = ((v121 >> 13) ^ v121) * 0xc2b2ae35;
            v123 = (v122 >> 16) ^ v122;
            v124 = (uint8_t)v123 & 0x7f;
            for (;;) {
                v125 = *(uint32_u *)&g_14ab75f90;
                if (v125 != 0) {
                    v126 = *(ptr_u *)&g_14ab75f98;
                    v127 = v125 - 1;
                    v128 = (v123 >> 7) & v127;
                    for (;;) {
                        v129 = v126 + (uint64_t)v128 * 784;
                        v130 = *(uint128_t *)v129;
                        v131 = movemask8x16(v_eq8x16(v130, v_shuffle8x16((uint128_t)v124, (uint128_t)v124, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v131 != 0) {
                            v132 = (uint16_t)v131;
                            for (;;) {
                                v133 = ctz32(v132);
                                if (*(uint32_u *)(v129 + 16 + v133 * 48) == v120) {
                                    v134 = v125 << 4;
                                    v135 = v133 | (v128 << 4);
                                    if (v135 == v134) {
                                        v136 = v134;
                                    } else {
                                        v137 = v135;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v126 + (uint64_t)(v137 >> 4) * 784 + (v137 & 0xf)))) {
                                                v136 = v137;
                                                goto L_b241;
                                            }
                                            v138 = v137 + 1;
                                            v137 = v138;
                                        } while (v134 != v137);
                                        v136 = v134;
                                    }
                                L_b241:
                                    v139 = v136 >> 4;
                                    v140 = v136 & 0xf;
                                    v92 = *(ptr_u *)&local_1438[80];
                                    goto break_b143;
                                }
                                v141 = (v132 - 1) & v132;
                                if (v141 == 0) {
                                    v92 = *(ptr_u *)&local_1438[80];
                                    break;
                                }
                                v132 = v141;
                            }
                        }
                        v142 = movemask8x16(v_select8x16(v130, v_neg8x16(v130), v130) & v_ne8x16(v130, 0));
                        if (v142 != 0) break;
                        v128 = (v128 + 1) & v127;
                    }
                    v143 = *(uint32_u *)&g_14ab75f94;
                    if (v143 == v125 * 1392 / 100) {
                        v144 = v143;
                        goto continue_b136;
                    }
                    v145 = ctz32(v142);
                    *(uint8_t *)(v129 + v145) = v124;
                    *(uint32_u *)&g_14ab75f94 = *(uint32_u *)&g_14ab75f94 + 1;
                    v146 = (v128 << 4) | v145;
                    v126 = *(ptr_u *)&g_14ab75f98;
                    v147 = *(uint32_u *)&g_14ab75f90 << 4;
                    if (v146 == v147) {
                        v148 = v146;
                    } else {
                        v148 = v146;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v126 + (uint64_t)(v148 >> 4) * 784 + (v148 & 0xf)))) break;
                            v149 = v148 + 1;
                            if (v147 == v149) {
                                v148 = v147;
                                break;
                            }
                            v148 = v149;
                        }
                    }
                    v150 = v148 & 0xf;
                    v139 = v148 >> 4;
                    v151 = v150 * 48 + (v139 * 784 + (uint64_t)v126);
                    *(uint32_u *)(v151 + 16) = v120;
                    *(v256_u *)(v151 + 24) = v256(0, 0, 0, 0);
                    *(uint8_t *)(v151 + 56) = 0;
                    v140 = v150;
                    break;
                }
                v144 = 0;
            continue_b136:
                sub_141fcbca0(v144 << 1);
            }
        break_b143:
            v152 = ((uint32_t)(v140 * 3) << 4) + (v139 * 784 + (uint64_t)v126);
            v153 = (void *)(v152 + 24);
            v154 = (void *)(v152 + 56);
            *(uint8_t *)v154 = 1;
            v155 = v92 + v100;
            v156 = v155 + 12;
            v157 = *(uint32_u *)v156;
            if (*(uint32_u *)v153 >= v157) {
                v158 = v157;
            } else {
                v159 = (void *)sub_144d9c140(8, (uint64_t)v157 << 4);
                v160 = *(uint32_u *)(v152 + 28);
                if (v160 != 0) {
                    memcpy(v159, *(uint64_u *)(v152 + 32), (uint64_t)v160 << 4);
                }
                v161 = (void *)(v152 + 32);
                v162 = *(uint64_u *)v161;
                if (v162 != 0) {
                    sub_144d9c130(v162);
                }
                *(ptr_u *)v161 = v159;
                *(uint32_u *)v153 = v157;
                v158 = *(uint32_u *)v156;
            }
            if (v158 != 0) {
                v163 = *(uint32_u *)&local_1438[128];
                if (v163 == 0) {
                    *(uint8_t *)v154 = 0;
                } else {
                    v164 = *(ptr_u *)(v155 + 16);
                    v165 = v163;
                    v166 = ((uint64_t)v158 << 4) + (uint64_t)v164;
                    for (;;) {
                        if (v165 != 0) {
                            v167 = v164->f0x8_32;
                            v168 = ((v167 >> 16) ^ v167) * 0x85ebca6b;
                            v169 = ((v168 >> 13) ^ v168) * 0xc2b2ae35;
                            v170 = (v169 >> 16) ^ v169;
                            v171 = (uint8_t)v170 & 0x7f;
                            v172 = v170 >> 7;
                            for (;;) {
                                v173 = v172 & (v165 - 1);
                                v174 = (uint64_t)local_13a8 + (uint64_t)v173 * 144;
                                v175 = *(uint128_t *)v174;
                                v176 = movemask8x16(v_eq8x16(v175, v_shuffle8x16(v171, v171, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v176 != 0) {
                                    v177 = (uint16_t)v176;
                                    do {
                                        v178 = ctz32(v177);
                                        if (*(uint32_u *)(v174 + ((uint64_t)v178 << 3) + 16) != v167) goto continue_142bcf36c;
                                        v179 = (v173 << 4) | v178;
                                        if (v179 == -1) goto break_b177;
                                        v180 = v164->f0x0_32;
                                        v181 = *(uint32_u *)(*(uint64_u *)&g_147bdfa80 + ((uint64_t)(v180 % *(uint32_u *)&g_147bdfa88) << 2));
                                        if (v181 == -1) goto break_b177;
                                        v182 = *(ptr_u *)&g_147bdfa70;
                                        v183 = v181;
                                        for (;;) {
                                            v184 = v182 + (uint64_t)v183 * 12;
                                            if (*(uint32_u *)v184 == v180) break;
                                            v185 = *(uint32_u *)(v184 + 8);
                                            if (v185 == -1) goto break_b177;
                                            v183 = v185;
                                        }
                                        v186 = *(uint32_u *)(v184 + 4);
                                        if (v186 == -1) goto break_b177;
                                        v187 = v186 & 0x3fffff;
                                        if (v187 == 0x3fffff) goto break_b177;
                                        v188 = *(ptr_u *)sub_14003b530(&g_147bdf9f0, ((*(uint32_u *)&g_147bdf9fc & 0x3f) << 22) | v187);
                                        if (v188 == NULL) goto break_b177;
                                        v189 = v188->f0x50_32;
                                        if (v189 == 0) goto break_b177;
                                        v190 = v164->f0x4_32;
                                        v191 = *(ptr_u *)(v188->f0x48_64 + ((uint64_t)(v190 % v189) << 3));
                                        for (;;) {
                                            if (v191 == NULL) goto break_b177;
                                            if (v191->f0x0_32 != v190) goto continue_142bcf464;
                                            v192 = (struct s_142bce680_35 *)v191->f0x8_64;
                                            if (v192 == NULL) goto break_b177;
                                            v193 = (void *)(v152 + 28);
                                            v194 = *(uint32_u *)v193;
                                            if (v194 != *(uint32_u *)v153) {
                                                v195 = v194;
                                                v196 = *(ptr_u *)(v152 + 32);
                                            } else {
                                                v197 = (v194 < 2 ? 1 : v194 >> 1) + v194;
                                                v196 = (void *)sub_144d9c140(8, (uint64_t)v197 << 4);
                                                v198 = *(uint32_u *)v193;
                                                if (v198 != 0) {
                                                    v199 = *(ptr_u *)(v152 + 32);
                                                    *(uint64_u *)&local_1438[48] = v166;
                                                    memcpy(v196, v199, (uint64_t)v198 << 4);
                                                    v166 = *(uint64_u *)&local_1438[48];
                                                }
                                                v200 = (void *)(v152 + 32);
                                                v201 = *(uint64_u *)v200;
                                                if (v201 != 0) {
                                                    *(uint64_u *)&local_1438[48] = v166;
                                                    sub_144d9c130(v201);
                                                    v166 = *(uint64_u *)&local_1438[48];
                                                }
                                                *(ptr_u *)v200 = v196;
                                                *(uint32_u *)v153 = v197;
                                                v195 = *(uint32_u *)v193;
                                                v92 = *(ptr_u *)&local_1438[80];
                                            }
                                            *(uint32_u *)v193 = v195 + 1;
                                            v202 = v196 + ((uint64_t)(uint32_t)v195 << 4);
                                            *(ptr_u *)v202 = v192;
                                            *(uint16_u *)(v202 + 8) = *(uint16_u *)(local_13a8 + (uint64_t)(v179 >> 4) * 144 + ((uint64_t)(v178 & 0xf) << 3) + 20);
                                            *(uint16_u *)(v202 + 10) = v164->f0xc_16;
                                            v203 = (struct s_144da2980_0 *)v192->f0x20_64;
                                            *(ptr_u *)&local_1438[96] = v203;
                                            v204 = (uint32_t)sub_14211cbc0(v203);
                                            *(uint32_u *)&local_1438[44] = v204;
                                            if (v204 == 0) goto L_b178;
                                            *(uint64_u *)&local_1438[48] = v166;
                                            v205 = 0;
                                            do {
                                                v206 = *(ptr_u *)&local_1438[96];
                                                v207 = (uint32_t)sub_14211cbe0(v206, v205);
                                                v208 = sub_14211cc00(v206, v205);
                                                *(uint64_u *)&local_1438[64] = v207;
                                                v209 = ((uint64_t)v207 << 32) | (uint32_t)v208;
                                                v210 = ((v207 >> 1) ^ v209) * 0xff51afd7ed558ccd;
                                                v211 = ((v210 >> 33) ^ v210) * 0xc4ceb9fe1a85ec53;
                                                v212 = (v211 >> 33) ^ v211;
                                                v213 = (uint8_t)v212 & 0x7f;
                                                for (;;) {
                                                    v214 = *(uint32_u *)local_1288;
                                                    if (v214 == 0) {
                                                        v215 = 0;
                                                    } else {
                                                        v216 = *(ptr_u *)&local_1288[16];
                                                        v217 = v214 - 1;
                                                        v218 = v217 & (v212 >> 7);
                                                        for (;;) {
                                                            v219 = v216 + (uint64_t)v218 * 144;
                                                            v220 = *(uint128_t *)v219;
                                                            v221 = movemask8x16(v_eq8x16(v220, v_shuffle8x16((uint128_t)v213, (uint128_t)v213, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (v221 != 0) {
                                                                v222 = (uint16_t)v221;
                                                                for (;;) {
                                                                    *(uint32_u *)&local_1438[76] = v222;
                                                                    if (*(uint64_u *)(v219 + ((uint64_t)ctz32(v222) << 3) + 16) == v209) goto break_b212;
                                                                    v223 = *(uint32_u *)&local_1438[76];
                                                                    v224 = (v223 - 1) & v223;
                                                                    if (v224 == 0) break;
                                                                    v222 = v224;
                                                                }
                                                            }
                                                            v225 = movemask8x16(v_select8x16(v220, v_neg8x16(v220), v220) & v_ne8x16(v220, 0));
                                                            if (v225 != 0) break;
                                                            v218 = (v218 + 1) & v217;
                                                        }
                                                        v226 = *(uint32_u *)&local_1288[4];
                                                        if (v226 != v214 * 1392 / 100) {
                                                            v227 = ctz32(v225);
                                                            *(uint8_t *)(v219 + v227) = v213;
                                                            *(uint32_u *)&local_1288[4] = *(uint32_u *)&local_1288[4] + 1;
                                                            v228 = (v218 << 4) | v227;
                                                            v229 = *(ptr_u *)&local_1288[16];
                                                            v230 = *(uint32_u *)local_1288 << 4;
                                                            if (v228 == v230) {
                                                                v231 = v228;
                                                            } else {
                                                                v231 = v228;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v229 + (uint64_t)(v231 >> 4) * 144 + (v231 & 0xf)))) break;
                                                                    v232 = v231 + 1;
                                                                    if (v230 == v232) {
                                                                        v231 = v230;
                                                                        break;
                                                                    }
                                                                    v231 = v232;
                                                                }
                                                            }
                                                            *(uint64_u *)(v229 + (uint64_t)(v231 >> 4) * 144 + ((uint64_t)(v231 & 0xf) << 3) + 16) = v209;
                                                            v233 = (void *)(v152 + 44);
                                                            v234 = *(uint32_u *)v233;
                                                            v235 = (void *)(v152 + 40);
                                                            if (v234 == *(uint32_u *)v235) {
                                                                v236 = (v234 < 2 ? 1 : v234 >> 1) + v234;
                                                                v237 = (void *)sub_144d9c140(4, ((uint64_t)v236 << 2) + ((uint64_t)v236 << 3));
                                                                v238 = *(uint32_u *)v233;
                                                                if (v238 != 0) {
                                                                    memcpy(v237, *(uint64_u *)(v152 + 48), ((uint64_t)v238 << 2) + ((uint64_t)v238 << 3));
                                                                }
                                                                v239 = (void *)(v152 + 48);
                                                                v240 = *(uint64_u *)v239;
                                                                if (v240 != 0) {
                                                                    sub_144d9c130(v240);
                                                                }
                                                                *(ptr_u *)v239 = v237;
                                                                *(uint32_u *)v235 = v236;
                                                                v241 = *(uint32_u *)v233;
                                                                v208 = (uint32_t)v208;
                                                            } else {
                                                                v241 = v234;
                                                                v237 = *(ptr_u *)(v152 + 48);
                                                            }
                                                            *(uint32_u *)v233 = v241 + 1;
                                                            v242 = v237 + (uint64_t)(uint32_t)v241 * 12;
                                                            if (v237 != NULL) {
                                                                *(uint64_u *)v242 = 0;
                                                                *(uint16_u *)(v242 + 8) = 7936;
                                                            }
                                                            *(uint32_u *)(v242 + 4) = v208;
                                                            v243 = *(uint64_u *)&local_1438[64];
                                                            if (v243 == 0) {
                                                                *(uint8_t *)(v242 + 8) = 4;
                                                                *(uint32_u *)v242 = 0x2deefadd;
                                                                break;
                                                            }
                                                            v244 = v243 - 1;
                                                            if (v244 > 3) {
                                                                __trap("bp");
                                                            }
                                                            switch ((uint64_t)v244) {
                                                            case 0:
                                                                *(uint8_t *)(v242 + 8) = 2;
                                                                *(uint32_u *)v242 = 0xf791a95f;
                                                                goto break_b212;
                                                            case 1:
                                                                *(uint8_t *)(v242 + 8) = 2;
                                                                *(uint32_u *)v242 = 0;
                                                                goto break_b212;
                                                            case 2:
                                                                *(uint8_t *)(v242 + 8) = 0;
                                                                *(uint32_u *)v242 = 0x98e1750c;
                                                                goto break_b212;
                                                            case 3:
                                                                *(uint8_t *)(v242 + 8) = 2;
                                                                *(uint32_u *)v242 = 0x7aaa9f60;
                                                                goto break_b212;
                                                            default:
                                                                __unreachable();
                                                            }
                                                        }
                                                        v215 = v226;
                                                    }
                                                    *(uint32_u *)&local_1438[76] = v208;
                                                    sub_142bcfcb0(local_1288, v215 << 1);
                                                    v208 = *(uint32_u *)&local_1438[76];
                                                }
                                            break_b212:
                                                v92 = *(ptr_u *)&local_1438[80];
                                                v166 = *(uint64_u *)&local_1438[48];
                                                v245 = v205 + 1;
                                                v205 = v245;
                                            } while (v205 != *(uint32_u *)&local_1438[44]);
                                            goto L_b178;
                                        continue_142bcf464:
                                            v191 = (struct s_142bce680_34 *)v191->f0x10_64;
                                        }
                                    continue_142bcf36c:
                                        v246 = (v177 - 1) & v177;
                                        v177 = v246;
                                    } while (v177 != 0);
                                }
                                if (movemask8x16(v_select8x16(v175, v_neg8x16(v175), v175) & v_ne8x16(v175, 0)) != 0) break;
                                v172 = v173 + 1;
                            }
                        }
                    break_b177:
                        *(uint8_t *)v154 = 0;
                    L_b178:
                        v164 = (void *)v164 + 16;
                        if ((uint64_t)v164 == v166) break;
                        v165 = *(uint32_u *)&local_1438[128];
                    }
                }
            }
            v247 = *(uint32_u *)&local_1438[116];
            v248 = *(uint32_u *)&local_1438[104];
            v95 = *(ptr_u *)&local_1438[56];
            v96 = *(uint64_u *)&local_1438[88];
            v249 = *(uint64_u *)&local_1438[120];
            if (v248 == v247) {
                v250 = v247;
                goto continue_b232;
            }
            v250 = v248 + 1;
            for (;;) {
                if (v250 >= v247) {
                    if (v250 == v247) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v92 + (uint64_t)(v250 >> 4) * 400 + (v250 & 0xf)))) goto continue_b232;
                v250 = v250 + 1;
            }
            v250 = v247;
        continue_b232:
            v100 = (uint64_t)(v250 >> 4) * 400 + (v250 & 0xf) * 24 + 16;
            v94 = v250;
        } while (v100 != v249);
        v251 = *(uint64_u *)&local_1288[16];
        v252 = *(uint32_u *)local_1288;
        if (v252 == 0) goto L_b278;
        v253 = (uint64_t)v252 * 144 + v251;
    } else {
        v251 = (uint64_t)local_1268;
        v253 = (uint64_t)&local_68;
    }
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
            *(uint8_t *)v251 = 128;
        }
        v254 = v251 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v254)) {
            *(uint8_t *)v254 = 128;
        }
        v255 = v251 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v255)) {
            *(uint8_t *)v255 = 128;
        }
        v256 = v251 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v256)) {
            *(uint8_t *)v256 = 128;
        }
        v257 = v251 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v257)) {
            *(uint8_t *)v257 = 128;
        }
        v258 = v251 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v258)) {
            *(uint8_t *)v258 = 128;
        }
        v259 = v251 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v259)) {
            *(uint8_t *)v259 = 128;
        }
        v260 = v251 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v260)) {
            *(uint8_t *)v260 = 128;
        }
        v261 = v251 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v261)) {
            *(uint8_t *)v261 = 128;
        }
        v262 = v251 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v262)) {
            *(uint8_t *)v262 = 128;
        }
        v263 = v251 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v263)) {
            *(uint8_t *)v263 = 128;
        }
        v264 = v251 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v264)) {
            *(uint8_t *)v264 = 128;
        }
        v265 = v251 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v265)) {
            *(uint8_t *)v265 = 128;
        }
        v266 = v251 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v266)) {
            *(uint8_t *)v266 = 128;
        }
        v267 = v251 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v267)) {
            *(uint8_t *)v267 = 128;
        }
        v268 = v251 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v268)) {
            *(uint8_t *)v268 = 128;
        }
        v251 = v251 + 144;
    } while (v251 != v253);
    v251 = *(uint64_u *)&local_1288[16];
L_b278:
    *(uint32_u *)&local_1288[4] = 0;
    if ((uint64_t)local_1268 != v251 && v251 != 0) {
        sub_144d9c130(v251);
        v95 = *(ptr_u *)&local_1438[56];
    }
    v269 = *(uint32_u *)&local_1438[128];
    if (v269 != 0) {
        v270 = 0;
        do {
            v271 = (uint64_t)local_1438 + v270;
            v272 = v271 + 144;
            if (!sub_overflow_s8(0, *(uint8_t *)v272)) {
                *(uint8_t *)v272 = 128;
            }
            v273 = v271 + 145;
            if (!sub_overflow_s8(0, *(uint8_t *)v273)) {
                *(uint8_t *)v273 = 128;
            }
            v274 = v271 + 146;
            if (!sub_overflow_s8(0, *(uint8_t *)v274)) {
                *(uint8_t *)v274 = 128;
            }
            v275 = v271 + 147;
            if (!sub_overflow_s8(0, *(uint8_t *)v275)) {
                *(uint8_t *)v275 = 128;
            }
            v276 = v271 + 148;
            if (!sub_overflow_s8(0, *(uint8_t *)v276)) {
                *(uint8_t *)v276 = 128;
            }
            v277 = v271 + 149;
            if (!sub_overflow_s8(0, *(uint8_t *)v277)) {
                *(uint8_t *)v277 = 128;
            }
            v278 = v271 + 150;
            if (!sub_overflow_s8(0, *(uint8_t *)v278)) {
                *(uint8_t *)v278 = 128;
            }
            v279 = v271 + 151;
            if (!sub_overflow_s8(0, *(uint8_t *)v279)) {
                *(uint8_t *)v279 = 128;
            }
            v280 = v271 + 152;
            if (!sub_overflow_s8(0, *(uint8_t *)v280)) {
                *(uint8_t *)v280 = 128;
            }
            v281 = v271 + 153;
            if (!sub_overflow_s8(0, *(uint8_t *)v281)) {
                *(uint8_t *)v281 = 128;
            }
            v282 = v271 + 154;
            if (!sub_overflow_s8(0, *(uint8_t *)v282)) {
                *(uint8_t *)v282 = 128;
            }
            v283 = v271 + 155;
            if (!sub_overflow_s8(0, *(uint8_t *)v283)) {
                *(uint8_t *)v283 = 128;
            }
            v284 = v271 + 156;
            if (!sub_overflow_s8(0, *(uint8_t *)v284)) {
                *(uint8_t *)v284 = 128;
            }
            v285 = v271 + 157;
            if (!sub_overflow_s8(0, *(uint8_t *)v285)) {
                *(uint8_t *)v285 = 128;
            }
            v286 = v271 + 158;
            if (!sub_overflow_s8(0, *(uint8_t *)v286)) {
                *(uint8_t *)v286 = 128;
            }
            v287 = v271 + 159;
            if (!sub_overflow_s8(0, *(uint8_t *)v287)) {
                *(uint8_t *)v287 = 128;
            }
            v270 = v270 + 144;
        } while (((uint64_t)v269 << 4) + ((uint64_t)v269 << 7) != v270);
    }
    if (v96 != 0) {
        v288 = v96;
        v289 = 0;
        do {
            v290 = v95 + v289;
            if (!sub_overflow_s8(0, *(uint8_t *)v290)) {
                *(uint8_t *)v290 = 128;
            }
            v291 = v290 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v291)) {
                *(uint8_t *)v291 = 128;
            }
            v292 = v290 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v292)) {
                *(uint8_t *)v292 = 128;
            }
            v293 = v290 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v293)) {
                *(uint8_t *)v293 = 128;
            }
            v294 = v290 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v294)) {
                *(uint8_t *)v294 = 128;
            }
            v295 = v290 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v295)) {
                *(uint8_t *)v295 = 128;
            }
            v296 = v290 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v296)) {
                *(uint8_t *)v296 = 128;
            }
            v297 = v290 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v297)) {
                *(uint8_t *)v297 = 128;
            }
            v298 = v290 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v298)) {
                *(uint8_t *)v298 = 128;
            }
            v299 = v290 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v299)) {
                *(uint8_t *)v299 = 128;
            }
            v300 = v290 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v300)) {
                *(uint8_t *)v300 = 128;
            }
            v301 = v290 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
                *(uint8_t *)v301 = 128;
            }
            v302 = v290 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
                *(uint8_t *)v302 = 128;
            }
            v303 = v290 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
                *(uint8_t *)v303 = 128;
            }
            v304 = v290 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v304)) {
                *(uint8_t *)v304 = 128;
            }
            v305 = v290 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v305)) {
                *(uint8_t *)v305 = 128;
            }
            v289 = v289 + 80;
        } while ((v288 << 4) + (v288 << 6) != v289);
    }
    if (v95 != NULL) {
        sub_144d9c130(v95);
    }
    return;
}

void sub_142bcfcb0(struct s_142bcfcb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v17, v21, v25;
    void *v2, *v10, *v12, *v14, *v19, *v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v13, v15, v16, v18, v20, v22, v26;
    uint128_t v24;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = v8 + 1;
    if (v8 < 527) {
        v10 = (void *)a1 + 32;
    } else {
        v10 = (void *)sub_144d9c140(16, (v9 & 0xfffffffffffffff0) * 9);
    }
    a1->f0x10_64 = (uint64_t)v10;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(v10 + v11 + 8) = 0x8080808080808080;
        v11 = v11 + 144;
    } while ((v9 & 0xfffffffffffffff0) * 9 != v11);
    if (v1 == 0) {
        if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v12 = v2;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b13;
            v15 = (uint64_t)v12 + (v13 << 3) + 16;
            v16 = *(uint64_u *)v15;
            v17 = a1->f0x0_32 - 1;
            v18 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
            v19 = (void *)a1->f0x10_64;
            v20 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
            v21 = (v20 >> 33) ^ v20;
            v22 = (v21 >> 7) & v17;
            for (;;) {
                v23 = v19 + v22 * 144;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v17;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v21 & 0x7f;
            *(uint64_u *)(v23 + (v26 << 3) + 16) = *(uint64_u *)v15;
            *(uint8_t *)v14 = 128;
        continue_b13:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 144;
    } while ((uint64_t)v12 != (uint64_t)v1 * 144 + (uint64_t)v2);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void *sub_142bcfe90(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v13;
    void *v3, *v7;
    uint128_t v4, v8;
    bool v12;

    v1 = *(uint32_u *)&g_14ab75f80;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14ab75f88;
    } else {
        v3 = *(ptr_u *)&g_14ab75f88;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v3 + (uint64_t)v6 * 400;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) == a1) {
                        v2 = v11 | (v6 << 4);
                        v12 = v2 == -1;
                        return (void *)(v12 ? 0 : (v12 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
                    }
                    v13 = (v10 - 1) & v10;
                    v10 = v13;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v5 = v6 + 1;
        }
    }
    v12 = v2 == -1;
    return (void *)(v12 ? 0 : (v12 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
}

void sub_142bcff70(uint32_t a1, struct s_142bcff70_1 *a2)
{
    struct s_142bcff70_32 *v1;
    uint32_t v2, v5, v7, v8, v9, v11, v13, v14, v15;
    void *v3, *v4, *v6, *v10, *v12, *v16;

    v1 = (struct s_142bcff70_32 *)sub_142bcfe90(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = v3;
    v5 = *(uint32_u *)&g_147bdfa88;
    v6 = *(ptr_u *)&g_147bdfa80;
    do {
        v7 = *(uint32_u *)v4;
        v8 = *(uint32_u *)(v6 + ((uint64_t)(v7 % v5) << 2));
        if (v8 == -1) {
            v9 = 0x3fffff;
        } else {
            v10 = *(ptr_u *)&g_147bdfa70;
            v11 = v8;
            for (;;) {
                v12 = v10 + (uint64_t)v11 * 12;
                if (*(uint32_u *)v12 == v7) break;
                v13 = *(uint32_u *)(v12 + 8);
                if (v13 == -1) {
                    v9 = 0x3fffff;
                    goto L_b10;
                }
                v11 = v13;
            }
            v14 = *(uint32_u *)(v12 + 4);
            if (v14 == -1) {
                v9 = 0x3fffff;
            } else {
                v9 = ((*(uint32_u *)&g_147bdf9fc & 0x3f) << 22) | (v14 & 0x3fffff);
            }
        }
    L_b10:
        if ((uint8_t)sub_1455b5680(v9) != 0) {
            v15 = a2->f0x4_32;
            v16 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v15 + 1;
            *(uint32_u *)(v16 + ((uint64_t)v15 << 2)) = v9;
            v5 = *(uint32_u *)&g_147bdfa88;
            v6 = *(ptr_u *)&g_147bdfa80;
        }
        v4 = v4 + 16;
    } while ((uint64_t)v4 != ((uint64_t)v2 << 4) + (uint64_t)v3);
    return;
}
