#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14548c250.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019db0.h"
#include "unsorted/140031d50.h"
#include "unsorted/140037af0.h"
#include "unsorted/14003a170.h"
#include "unsorted/14011b890.h"
#include "unsorted/14021ef50.h"
#include "unsorted/140229980.h"
#include "unsorted/140253860.h"
#include "unsorted/140323580.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140440e30.h"
#include "unsorted/14054bd00.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140bc6410.h"
#include "unsorted/140bc6430.h"
#include "unsorted/140bda5b0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140d475f0.h"
#include "unsorted/1412db1b0.h"
#include "unsorted/1412dc480.h"
#include "unsorted/141de0d80.h"
#include "unsorted/1421f8400.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144de8620.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e99c30.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/144f50520.h"
#include "unsorted/144fca3c0.h"
#include "unsorted/144fcad50.h"
#include "unsorted/144fd0480.h"
#include "unsorted/144fd09e0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_14548c250(struct s_144fd0590_0 *a1, void *a2, struct s_140bc6430_2 *a3, struct s_140bc6430_3 *a4)
{
    uint64_t rdi;
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v17, v24, v26, v27, v28, v31, v34, v37, v38, v41, v42,
        v43, v44, v61, v66, v73, v75, v78, v79;
    void *v2, *v9, *v18, *v22, *v35, *v39, *v47, *v48, *v50, *v52, *v55, *v56, *v58, *v60, *v62, *v63,
        *v69, *v72;
    uint64_t v3, v4, v23, v25, v30, v32, v33, v49, v57, v64, v65, v67, v68, v70, v71, v74;
    uint128_t v6, v10, v36, v40;
    struct s_14548c250_33 *v15;
    uint8_t v16, v20;
    struct s_14548c250_35 *v19, *v21;
    bool v29, v54, v76, v81, v85;
    struct s_14548c250_38 *v45;
    uint16_t v46, v53;
    v256_t v51, v59;
    int64_t v77, v80, v82, v83, v84;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_147129288;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147129290;
        v3 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v2 + (uint64_t)v8 * 1040;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + 16 + (v13 << 6)) != (uint64_t)a1) goto continue_14548c3de;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) {
                        rdi = 0;
                        goto break_b17;
                    }
                    v15 = (struct s_14548c250_33 *)((v14 != -1 ? ((v13 & 0xf) << 6) + ((uint64_t)v2 + (uint64_t)(v14 >> 4) * 1040) + 16 : 0) + 8);
                    v16 = 0;
                    goto L_b7;
                continue_14548c3de:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b17:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = (void *)*(uint64_t __seg_gs *)0x58;
        v19 = *(ptr_u *)v18;
        v20 = *(uint8_t *)(*(uint64_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v19->f0x170_64 = 0;
        v19->f0x164_32 = 0;
        v19->f0x148_16 = 0;
        v19->f0x158_16 = 0;
        if (v20 == 0) {
            sub_1455db994();
        }
    } else {
        v21 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v21->f0x170_64 = 0;
        v21->f0x164_32 = 0;
        v21->f0x148_16 = 0;
        v21->f0x158_16 = 0;
    }
    if ((uint8_t)sub_14548c960(a1, *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 352) == 0) {
        return 0;
    }
    v22 = (void *)*(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v22 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = (void *)*(uint64_t __seg_gs *)0x58;
    }
    v15 = (struct s_14548c250_33 *)(*(uint64_u *)v22 + 320);
    v16 = 1;
L_b7:
    if (v15->f0x18_16 != 0) {
        local_58 = *(uint128_t *)a2;
        local_8c = (uint32_t)sub_14548e430(a1, &local_58, a3, (void *)v15 + 16, a4);
    } else {
        local_8c = 0;
    }
    if (v15->f0x8_16 != 0) {
        local_68 = *(uint128_t *)a2;
        v23 = sub_14548e430(a1, &local_68, a3, v15, a4);
        v24 = local_8c;
        local_8c = ((uint64_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 | (uint8_t)v23);
    }
    if (v15->f0x30_64 != 0 && v15->f0x24_32 != 0) {
        v25 = sub_140bc6430(a1, v15, a3, a4);
        v26 = local_8c;
        local_8c = ((uint64_t)v26 & 0xffffffffffffff00) | ((uint8_t)v26 | (uint8_t)v25);
    }
    *(ptr_u *)&local_78[8] = a1;
    if (v16 == 0) {
        return local_8c;
    }
    v27 = *(uint32_u *)&g_147129270;
    for (;;) {
        if ((v27 & 0x1ff0000) == 0) {
            v28 = *(uint32_u *)&g_147129270;
            v29 = v27 == v28;
            *(uint32_u *)&g_147129270 = v29 ? v27 + 1 : v28;
            if (!v29) {
                v27 = v29 ? (uint64_t)v27 : (uint64_t)v28;
                continue;
            }
            v30 = sub_144de8620();
            v31 = *(uint32_u *)&g_147129298;
            if (v31 == 0) {
                sub_140323580(&g_147129270);
                return local_8c;
            }
            v32 = ((v30 >> 33) ^ v30) * 0xff51afd7ed558ccd;
            v33 = ((v32 >> 33) ^ v32) * 0xc4ceb9fe1a85ec53;
            v34 = (v33 >> 33) ^ v33;
            v35 = *(ptr_u *)&g_1471292a0;
            v36 = (uint8_t)v34 & 0x7f;
            v37 = v34 >> 7;
            for (;;) {
                v38 = v37 & (v31 - 1);
                v39 = v35 + (uint64_t)v38 * 272;
                v40 = *(uint128_t *)v39;
                v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v41 != 0) {
                    v42 = (uint16_t)v41;
                    do {
                        v43 = ctz32(v42);
                        if (*(uint64_u *)(v39 + 16 + (v43 << 4)) != v30) goto continue_14548c815;
                        v44 = (v38 << 4) | v43;
                        if (v44 == -1) {
                            sub_140323580(&g_147129270);
                            return local_8c;
                        }
                        v45 = *(ptr_u *)(v35 + (uint64_t)(v44 >> 4) * 272 + ((v43 & 0xf) << 4) + 24);
                        if (v45 == NULL) {
                            sub_140323580(&g_147129270);
                            return local_8c;
                        }
                        v46 = v15->f0x8_16;
                        if (v46 != 0) {
                            local_80 = sub_1421fb9c0(v46);
                            v47 = (void *)v15->f0x0_64;
                            v48 = (void *)local_80;
                            v49 = 0;
                            for (;;) {
                                v50 = v47 + v49;
                                v51 = *(v256_u *)v50;
                                v52 = v48 + v49;
                                *(v256_u *)(v52 + 24) = *(v256_u *)(v50 + 24);
                                *(v256_u *)v52 = v51;
                                v49 = v49 + 56;
                                if ((uint64_t)v46 * 56 == v49) break;
                            }
                        } else {
                            local_80 = 0;
                        }
                        v53 = v15->f0x18_16;
                        v54 = v53 != 0;
                        if (v54) {
                            local_88 = sub_1421fb9c0(v53);
                            v55 = (void *)v15->f0x10_64;
                            v56 = (void *)local_88;
                            v57 = 0;
                            for (;;) {
                                v58 = v55 + v57;
                                v59 = *(v256_u *)v58;
                                v60 = v56 + v57;
                                *(v256_u *)(v60 + 24) = *(v256_u *)(v58 + 24);
                                *(v256_u *)v60 = v59;
                                v57 = v57 + 56;
                                if ((uint64_t)v53 * 56 == v57) break;
                            }
                        } else {
                            local_88 = 0;
                        }
                        v61 = v15->f0x24_32;
                        if (v61 == 0) {
                            v62 = NULL;
                        } else {
                            v63 = (void *)v15->f0x28_64;
                            v64 = (uint64_t)v61 << 3;
                            v62 = (void *)sub_144d9c140(8, v64);
                            if (v62 == NULL) {
                                __trap("bp");
                            }
                            memcpy(v62, v63, v64);
                        }
                        v65 = v15->f0x30_64;
                        v66 = v45->f0x4_32;
                        v67 = *(uint64_u *)&local_78[8];
                        if (v66 == v45->f0x0_32) {
                            sub_141de2670(v45, (v66 > 1 ? v66 >> 1 : 1) + v66);
                            v68 = v45->f0x4_32;
                        } else {
                            v68 = v66;
                        }
                        v69 = (void *)v45->f0x8_64;
                        v45->f0x4_32 = v68 + 1;
                        if (v69 != NULL) {
                            v70 = local_80;
                            v71 = local_88;
                            v72 = v69 + ((uint64_t)(uint32_t)v68 << 6);
                            *(uint64_u *)v72 = v67;
                            *(uint64_u *)(v72 + 8) = v70;
                            *(uint16_u *)(v72 + 16) = v46;
                            *(uint16_u *)(v72 + 18) = v46;
                            *(uint64_u *)(v72 + 24) = v71;
                            *(uint16_u *)(v72 + 32) = v53;
                            *(uint16_u *)(v72 + 34) = v53;
                            *(uint32_u *)(v72 + 40) = v61;
                            *(uint32_u *)(v72 + 44) = v61;
                            *(ptr_u *)(v72 + 48) = v62;
                            *(uint64_u *)(v72 + 56) = v65;
                            sub_140323580(&g_147129270);
                            return local_8c;
                        }
                        if (v62 != NULL) {
                            sub_144d9c130(v62);
                        }
                        if (v54) {
                            if (local_88 != 0) {
                                sub_144d9c130(local_88);
                            }
                        }
                        if (v46 == 0) {
                            sub_140323580(&g_147129270);
                            return local_8c;
                        }
                        if (local_80 == 0) {
                            sub_140323580(&g_147129270);
                            return local_8c;
                        }
                        sub_144d9c130(local_80);
                        sub_140323580(&g_147129270);
                        return local_8c;
                    continue_14548c815:
                        v73 = (v42 - 1) & v42;
                        v42 = v73;
                    } while (v42 != 0);
                }
                if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
                v37 = v38 + 1;
            }
            sub_140323580(&g_147129270);
            return local_8c;
        }
        v74 = v27;
        v75 = *(uint32_u *)&g_147129270;
        v76 = v27 == v75;
        *(uint32_u *)&g_147129270 = v76 ? v27 + 256 : v75;
        if (v27 != v75) {
            v27 = v76 ? v74 : (uint64_t)v75;
            continue;
        }
        v77 = *(uint64_u *)&g_147129278;
        v78 = ((uint32_t)*(uint64_u *)&g_147129278 >> 7) & 0xffffff;
        v79 = v78;
        while (v79 != 0) {
            if (v77 < 4294967296) {
                pause();
                v77 = *(uint64_u *)&g_147129278;
            } else {
                v80 = *(uint64_u *)&g_147129278;
                v81 = v77 == v80;
                *(uint64_u *)&g_147129278 = v81 ? v77 + -4294967296 : v80;
                v82 = v81 ? v77 : v80;
                if (v77 == v82) goto L_b43;
                v77 = v82;
            }
            v79 = v79 - 1;
        }
        v83 = *(uint64_u *)&g_147129278;
        do {
            *(uint64_u *)local_78 = v83;
            for (; v83 <= 4294967295; v83 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180(&g_147129278, 1, local_78) != 0) goto L_b43;
            }
            v84 = *(uint64_u *)&g_147129278;
            v85 = v83 == v84;
            *(uint64_u *)&g_147129278 = v85 ? v83 + -4294967296 : v84;
            v83 = v85 ? v83 : v84;
        } while (*(uint64_u *)local_78 != (uint64_t)v83);
    L_b43:
        v27 = v74;
    }
}

int8_t sub_14548c960(struct s_14548c960_0 *a1, struct s_14548c960_1 *a2)
{
    uint64_t rbp;
    struct s_14548c960_33 *v1;
    struct s_14548c960_35 *v2, *v22, *v45, *v89, *v102, *v125, *v193, *v237, *v250, *v300;
    uint32_t v3, v24, v26, v27, v28, v33, v35, v37, v40, v46, v48, v49, v51, v52, v55, v56, v57, v58,
        v59, v60, v61, v65, v66, v67, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v95, v96,
        v97, v100, v103, v111, v114, v116, v118, v121, v122, v124, v126, v127, v128, v129, v132, v135,
        v136, v143, v147, v148, v151, v152, v153, v154, v155, v156, v157, v158, v159, v161, v162, v167,
        v173, v174, v175, v178, v182, v183, v186, v194, v196, v197, v199, v200, v203, v204, v205, v206,
        v207, v208, v209, v213, v214, v215, v216, v219, v220, v221, v222, v223, v224, v225, v226, v227,
        v228, v229, v243, v244, v245, v248, v258, v261, v263, v265, v268, v271, v273, v274, v279, v280,
        v281, v283, v287, v290, v291, v294, v301, v302, v304, v306, v307, v310, v311, v312, v313, v314,
        v315, v316, v317, v326, v328, v330, v331, v332, v334, v336;
    void *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v30, *v31, *v32, *v39, *v41, *v44, *v47, *v53, *v68, *v88, *v91, *v93, *v98, *v106, *v108, *v113,
        *v145, *v149, *v176, *v177, *v185, *v187, *v188, *v189, *v195, *v201, *v217, *v236, *v239, *v241,
        *v246, *v254, *v255, *v260, *v272, *v277, *v284, *v285, *v286, *v293, *v295, *v303, *v308, *v321,
        *v323, *v327, *v333;
    uint64_t v5, v23, v25, v29, v34, v63, v81, v82, v83, v84, v85, v86, v87, v90, v92, v94, v101, v104,
        v105, v110, v112, v123, v131, v166, v179, v180, v192, v211, v230, v231, v232, v233, v234, v235,
        v238, v240, v242, v249, v251, v252, v253, v257, v259, v269, v270, v275, v276, v282, v288, v289,
        v296, v297, v299, v318, v319, v320, v322, v325, v329, v337;
    uint8_t v36, v38, v42, v43, v62, v107, v109, v115, v117, v119, v120, v144, v181, v184, v190, v191,
        v210, v256, v262, v264, v266, v267, v292, v298, v324, v335;
    uint128_t v50, v54, v69, v99, v146, v150, v198, v202, v218, v247, v305, v309;
    bool v64, v130, v133, v138, v142, v160, v165, v168, v169, v172, v212;
    int64_t v134, v137, v139, v140, v141, v163, v164, v170, v171;
    struct s_144fd09e0_0 *v278;
    uint8_t local_548[64];
    uint8_t local_508[92];
    uint32_t local_4ac;
    uint8_t local_4a8[40];
    uint8_t local_480[17];
    uint8_t local_468[1024];

    v1 = (struct s_14548c960_33 *)sub_144e34680(a1->f0x9c_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = v2->f0x130_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x138_64;
        v5 = 0;
        do {
            v6 = v4 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 144;
        } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 7) != v5);
    }
    v22 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_4a8[16] = a2;
    v22->f0x134_32 = 0;
    if (v1 == NULL) {
        *(ptr_u *)&local_548[48] = a1;
    } else {
        v23 = sub_140bc6410(v1->f0x10_64);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = *(uint32_u *)v23;
        *(ptr_u *)&local_4a8[32] = v1;
        *(ptr_u *)&local_4a8[24] = a1;
        if ((v24 & 0x1fffffff) == 0) {
            *(ptr_u *)&local_548[48] = a1;
            v25 = (rbp & 0xffffffffffffff00) | 1;
            v26 = 0;
        } else {
            v27 = *(uint32_u *)sub_140037af0(v24);
            *(ptr_u *)&local_508[64] = (void *)&g_1498cc218;
            *(ptr_u *)&local_508[72] = (void *)&g_1498cc220;
            *(uint16_u *)&local_508[60] = 0;
            v28 = v27 & 0x3ffff;
            if (v28 == 0) {
                v29 = 0;
                v30 = (void *)&g_1498cc218;
            } else {
                v31 = *(ptr_u *)&g_1498cc2d8;
                v32 = v31 + v28 * 48;
                v33 = (((uint32_t)*(uint8_t *)(v32 - 12) & 3) << 16) | *(uint16_u *)(v32 - 16);
                if (v33 == 0) {
                    v34 = v28;
                    v35 = v28;
                } else {
                    v36 = 0;
                    v34 = v28;
                    v37 = v33;
                    do {
                        v38 = v36 + 1;
                        *(uint32_u *)(local_548 + ((uint64_t)v36 << 2) + 68) = v34;
                        v34 = v37;
                        v39 = v31 + v34 * 48;
                        v40 = (((uint32_t)*(uint8_t *)(v39 - 12) & 3) << 16) | *(uint16_u *)(v39 - 16);
                        v36 = v38;
                        v37 = v40;
                    } while (v37 != 0);
                    *(uint8_t *)&local_508[60] = v38;
                    v35 = v34;
                }
                v41 = v31 + v34 * 48;
                v30 = v41 - 48;
                *(ptr_u *)&local_508[64] = v30;
                *(ptr_u *)&local_508[72] = v41 - 10;
                v29 = v35;
            }
            *(ptr_u *)&local_548[48] = a1;
            *(uint32_u *)local_508 = v29;
            *(uint64_u *)&local_4a8[8] = v23;
            v26 = 0;
            for (;;) {
                sub_140037af0(*(uint32_u *)v23);
                v42 = *(uint8_t *)&local_508[61];
                v43 = (v42 == 0) & ((uint32_t)v29 == 0);
                if (v43 != 0) break;
                if (v26 == 128) break;
                v44 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint8_t *)&local_508[84] = v42;
                rbp = *(uint64_u *)v30;
                v45 = *(ptr_u *)v44;
                *(uint32_u *)&local_548[60] = v26;
                v46 = v45->f0x130_32;
                v47 = (void *)v45->f0x138_64;
                if (v46 == 0) {
                    v48 = 0;
                } else {
                    v49 = v46 << 4;
                    v50 = (uint8_t)rbp & 0x7f;
                    v51 = (uint32_t)rbp >> 7;
                    for (;;) {
                        v52 = v51 & (v46 - 1);
                        v53 = v47 + (uint64_t)v52 * 144;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v55 != 0) {
                            v56 = (uint16_t)v55;
                            for (;;) {
                                v57 = ctz32(v56);
                                if (*(uint64_u *)(v53 + ((uint64_t)v57 << 3) + 16) == rbp) {
                                    v58 = v57 | (v52 << 4);
                                    if (v58 == -1 || v58 == v49) {
                                        v48 = v49;
                                        goto break_b52;
                                    }
                                    v59 = v58;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v59 >> 4) * 144 + (v59 & 0xf)))) {
                                            v48 = v59;
                                            goto break_b52;
                                        }
                                        v60 = v59 + 1;
                                        v59 = v60;
                                    } while (v49 != v59);
                                    v48 = v49;
                                    goto break_b52;
                                }
                                v61 = (v56 - 1) & v56;
                                if (v61 == 0) break;
                                v56 = v61;
                            }
                        }
                        if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) {
                            v48 = v49;
                            break;
                        }
                        v51 = v52 + 1;
                    }
                }
            break_b52:
                if ((uint64_t)(v48 >> 4) * 144 + ((uint64_t)(v48 & 0xf) << 3) != (uint64_t)(v46 << 4) * 9) {
                    v26 = *(uint32_u *)&local_548[60];
                } else {
                    v62 = (uint8_t)rbp & 0x7f;
                    *(uint32_u *)&local_508[88] = (uint32_t)rbp >> 7;
                    *(uint32_u *)&local_548[44] = ((uint64_t)(uint32_t)rbp & 0xffffffffffffff00) | v62;
                    v63 = v46;
                    for (;;) {
                        v64 = (uint32_t)v63 == 0;
                        if (v64) {
                            v65 = 0;
                        } else {
                            v66 = v63 - 1;
                            v67 = v66 & *(uint32_u *)&local_508[88];
                            for (;;) {
                                v68 = v47 + (uint64_t)v67 * 144;
                                v69 = *(uint128_t *)v68;
                                v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16((uint128_t)v62, (uint128_t)v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v70 != 0) {
                                    v71 = (uint16_t)v70;
                                    do {
                                        if (*(uint64_u *)(v68 + ((uint64_t)ctz32(v71) << 3) + 16) == rbp) goto break_14548d04a;
                                        v72 = (v71 - 1) & v71;
                                        v71 = v72;
                                    } while (v71 != 0);
                                }
                                v73 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                                if (v73 != 0) break;
                                v67 = (v67 + 1) & v66;
                            }
                            v74 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 308);
                            if (v74 != (uint32_t)v63 * 1392 / 100) {
                                v75 = ctz32(v73);
                                v76 = (uint32_t)v63 << 4;
                                v77 = (v67 << 4) | v75;
                                *(uint8_t *)(v68 + v75) = *(uint32_u *)&local_548[44];
                                *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 308) = v74 + 1;
                                if (v77 == v76) {
                                    v78 = v77;
                                } else {
                                    v78 = v77;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v78 >> 4) * 144 + (v78 & 0xf)))) break;
                                        v79 = v78 + 1;
                                        if (v76 == v79) {
                                            v78 = v76;
                                            break;
                                        }
                                        v78 = v79;
                                    }
                                }
                                *(uint64_u *)(v47 + (uint64_t)(v78 >> 4) * 144 + ((uint64_t)(v78 & 0xf) << 3) + 16) = rbp;
                                break;
                            }
                            v65 = v74;
                        }
                        v80 = v65 << 1;
                        v81 = mulhi_u64((uint64_t)(v80 < 17 ? 16 : v80) * 100 + 86, 0x2f149902f149903) - 1;
                        v82 = (v81 >> 1) | v81;
                        v83 = (v82 >> 2) | v82;
                        v84 = (v83 >> 4) | v83;
                        v85 = (v84 >> 8) | v84;
                        v86 = ((v85 >> 16) | v85) + 1;
                        v87 = (v86 & 0xfffffffffffffff0) * 9;
                        v88 = (void *)sub_144d9c140(16, v87);
                        v89 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v89->f0x138_64 = (uint64_t)v88;
                        v89->f0x130_32 = (uint32_t)(v86 >> 4);
                        v90 = 0;
                        do {
                            *(uint64_u *)(v88 + v90) = 0x8080808080808080;
                            *(uint64_u *)(v88 + v90 + 8) = 0x8080808080808080;
                            v90 = v90 + 144;
                        } while (v87 != v90);
                        if (!v64) {
                            v91 = v47;
                            do {
                                v92 = 0;
                                do {
                                    v93 = v91 + v92;
                                    if (sub_overflow_s8(0, *(uint8_t *)v93)) goto continue_b69;
                                    v94 = (uint64_t)v91 + (v92 << 3) + 16;
                                    v95 = *(uint64_u *)v94;
                                    v96 = v95 >> 7;
                                    for (;;) {
                                        v97 = v96 & (uint32_t)((v86 >> 4) - 1);
                                        v98 = v88 + (uint64_t)v97 * 144;
                                        v99 = *(uint128_t *)v98;
                                        v100 = movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0));
                                        if (v100 != 0) break;
                                        v96 = v97 + 1;
                                    }
                                    v101 = ctz32(v100);
                                    *(uint8_t *)(v98 + v101) = (uint8_t)v95 & 0x7f;
                                    *(uint64_u *)(v98 + (v101 << 3) + 16) = *(uint64_u *)v94;
                                    *(uint8_t *)v93 = 128;
                                continue_b69:
                                    v92 = v92 + 1;
                                } while (v92 != 16);
                                v91 = v91 + 144;
                            } while ((uint64_t)v91 != (uint64_t)(uint32_t)v63 * 144 + (uint64_t)v47);
                        }
                        if (v47 == NULL) {
                            v47 = v88;
                            v63 = (uint32_t)(v86 >> 4);
                        } else {
                            sub_144d9c130(v47);
                            v102 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v47 = (void *)v102->f0x138_64;
                            v63 = v102->f0x130_32;
                        }
                    }
                break_14548d04a:
                    v103 = *(uint32_u *)&local_548[60];
                    v104 = (*(uint64_u *)&local_548[48] ^ rbp) * 0x9ddfea08eb382d69;
                    *(uint64_u *)(local_548 + ((uint64_t)v103 << 3) + 224) = rbp;
                    rbp = rbp ^ v104;
                    v105 = ((v104 >> 47) ^ rbp) * 0x9ddfea08eb382d69;
                    *(uint64_u *)&local_548[48] = ((v105 >> 47) ^ v105) * 0x9ddfea08eb382d69;
                    v26 = v103 + 1;
                }
                v106 = *(ptr_u *)&g_1498cc2d8;
                v107 = *(uint8_t *)&local_508[84];
                v23 = *(uint64_u *)&local_4a8[8];
                v108 = v106 + (uint64_t)(uint32_t)(v29 - 1) * 48;
                if (v107 != *(uint8_t *)(v108 + 37)) {
                    v109 = v107 + 1;
                    *(uint8_t *)&local_508[61] = v109;
                    v110 = v109;
                } else {
                    *(uint8_t *)&local_508[61] = 0;
                    v111 = ((*(uint32_u *)(v108 + 36) & 0xc) << 14) | *(uint16_u *)(v108 + 34);
                    if (v111 != 0) {
                        v112 = (uint64_t)v111 * 48;
                        v113 = v106 + v112;
                        v114 = (((uint32_t)*(uint8_t *)(v113 - 12) & 3) << 16) | *(uint16_u *)(v113 - 16);
                        if (v114 == 0) {
                            v29 = v111;
                        } else {
                            v115 = *(uint8_t *)&local_508[60];
                            v29 = v111;
                            v116 = v114;
                            do {
                                v117 = v115 + 1;
                                *(uint32_u *)(local_548 + ((uint64_t)v115 << 2) + 68) = v29;
                                v29 = v116;
                                v113 = v106 + v29 * 48;
                                v118 = (((uint32_t)*(uint8_t *)(v113 - 12) & 3) << 16) | *(uint16_u *)(v113 - 16);
                                v115 = v117;
                                v116 = v118;
                            } while (v116 != 0);
                            *(uint8_t *)&local_508[60] = v117;
                        }
                        v30 = v113 - 48;
                        *(ptr_u *)&local_508[64] = v30;
                        *(ptr_u *)&local_508[72] = v113 - 10;
                        *(uint32_u *)local_508 = v29;
                        continue;
                    }
                    v119 = *(uint8_t *)&local_508[60];
                    if (v119 == 0) {
                        *(ptr_u *)&local_508[64] = (void *)&g_1498cc218;
                        *(ptr_u *)&local_508[72] = (void *)&g_1498cc220;
                        *(uint32_u *)local_508 = 0;
                        v29 = 0;
                        v30 = (void *)&g_1498cc218;
                        continue;
                    }
                    v120 = v119 - 1;
                    *(uint8_t *)&local_508[60] = v120;
                    v121 = *(uint32_u *)(local_548 + ((uint64_t)v120 << 2) + 68);
                    *(uint32_u *)local_508 = v121;
                    v108 = v106 + (uint64_t)(v121 - 1) * 48;
                    v110 = 0;
                    v29 = v121;
                }
                v30 = v108 + (v110 << 3);
                *(ptr_u *)&local_508[64] = v30;
                *(ptr_u *)&local_508[72] = v108 + (v110 << 1) + 38;
            }
            v25 = (rbp & 0xffffffffffffff00) | v43;
            v1 = *(ptr_u *)&local_4a8[32];
        }
        v122 = 0;
        v123 = (v25 & 0xffffffffffffff00) | ((uint8_t)v25 ^ 1);
        for (;;) {
            if (v122 >= *(uint32_u *)(v1->f0x10_64 + 12) || ((uint8_t)v123 & 1) != 0) break;
            *(uint32_u *)&local_4a8[8] = v122;
            v124 = 0;
            for (;;) {
                if (((uint8_t)v123 & 1) != 0) {
                    v26 = v26;
                    break;
                }
                v125 = (struct s_14548c960_35 *)v1->f0x10_64;
                sub_14548e3c0(v125->f0xc_32, v125->f0x10_64, local_480, v122, v124);
                v126 = *(uint32_u *)local_480;
                v127 = v126 & 0xfffffff;
                if (v127 != 0xfffffff) {
                    *(uint32_u *)local_4a8 = 0x80000000;
                    v128 = *(uint32_u *)&g_14abce0d8;
                    for (;;) {
                    continue_b110:
                        if ((v128 & 0x1ff0000) == 0) {
                            v129 = *(uint32_u *)&g_14abce0d8;
                            v130 = v128 == v129;
                            *(uint32_u *)&g_14abce0d8 = v130 ? v128 + 1 : v129;
                            if (v130) break;
                            v128 = v130 ? (uint64_t)v128 : (uint64_t)v129;
                        } else {
                            v131 = v128;
                            v132 = *(uint32_u *)&g_14abce0d8;
                            v133 = v128 == v132;
                            *(uint32_u *)&g_14abce0d8 = v133 ? v128 + 256 : v132;
                            if (v128 != v132) {
                                v128 = v133 ? v131 : (uint64_t)v132;
                                continue;
                            }
                            v134 = *(uint64_u *)&g_14abce0e0;
                            v135 = ((uint32_t)*(uint64_u *)&g_14abce0e0 >> 7) & 0xffffff;
                            v136 = v135;
                            while (v136 != 0) {
                                if (v134 < 4294967296) {
                                    pause();
                                    v134 = *(uint64_u *)&g_14abce0e0;
                                } else {
                                    v137 = *(uint64_u *)&g_14abce0e0;
                                    v138 = v134 == v137;
                                    *(uint64_u *)&g_14abce0e0 = v138 ? v134 + -4294967296 : v137;
                                    v139 = v138 ? v134 : v137;
                                    if (v134 == v139) {
                                        v128 = v131;
                                        goto continue_b110;
                                    }
                                    v134 = v139;
                                }
                                v136 = v136 - 1;
                            }
                            v140 = *(uint64_u *)&g_14abce0e0;
                            do {
                                *(uint64_u *)local_508 = v140;
                                for (; v140 <= 4294967295; v140 = *(uint64_u *)local_508) {
                                    if ((uint8_t)sub_140006180(&g_14abce0e0, 1, local_508) != 0) {
                                        v128 = v131;
                                        goto continue_b110;
                                    }
                                }
                                v141 = *(uint64_u *)&g_14abce0e0;
                                v142 = v140 == v141;
                                *(uint64_u *)&g_14abce0e0 = v142 ? v140 + -4294967296 : v141;
                                v140 = v142 ? v140 : v141;
                            } while (*(uint64_u *)local_508 != (uint64_t)v140);
                            v128 = v131;
                        }
                    }
                    v143 = *(uint32_u *)&g_14abce0f0;
                    *(uint32_u *)&local_548[44] = v124;
                    if (v143 == 0) {
                        sub_144e3af50(local_4a8);
                        v144 = 0;
                    } else {
                        v145 = *(ptr_u *)&g_14abce0f8;
                        v146 = (uint8_t)v126 & 0x7f;
                        v147 = v127 >> 7;
                        for (;;) {
                            v148 = v147 & (v143 - 1);
                            v149 = v145 + (uint64_t)v148 * 144;
                            v150 = *(uint128_t *)v149;
                            v151 = movemask8x16(v_eq8x16(v150, v_shuffle8x16(v146, v146, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v151 != 0) {
                                v152 = (uint16_t)v151;
                                for (;;) {
                                    v153 = ctz32(v152);
                                    v154 = *(uint32_u *)(v149 + ((uint64_t)v153 << 3) + 16) & 0xfffffff;
                                    if (((v154 != 0xfffffff) & (v127 == v154)) != 0) {
                                        v155 = (v148 << 4) | v153;
                                        if (v155 == -1) {
                                            sub_144e3af50(local_4a8);
                                            v144 = 0;
                                            goto L_b136;
                                        }
                                        sub_144e9e0a0(local_4a8, v145 + (uint64_t)(v155 >> 4) * 144 + ((uint64_t)(v153 & 0xf) << 3) + 20);
                                        v144 = 1;
                                        goto L_b136;
                                    }
                                    v156 = (v152 - 1) & v152;
                                    if (v156 == 0) break;
                                    v152 = v156;
                                }
                            }
                            if (movemask8x16(v_select8x16(v150, v_neg8x16(v150), v150) & v_ne8x16(v150, 0)) != 0) break;
                            v147 = v148 + 1;
                        }
                        sub_144e3af50(local_4a8);
                        v144 = 0;
                    }
                L_b136:
                    v157 = *(uint32_u *)&g_14abce0d8 - 1;
                    *(uint32_u *)&g_14abce0d8 = v157;
                    if ((uint8_t)v157 == 0) {
                        if ((v157 & 0xff0000) == 0) {
                            if ((v157 & 0xff00) != 0) {
                                v158 = *(uint32_u *)&g_14abce0d8;
                                for (;;) {
                                    v159 = *(uint32_u *)&g_14abce0d8;
                                    v160 = v158 == v159;
                                    *(uint32_u *)&g_14abce0d8 = v160 ? v158 & 0xffff00ff : v159;
                                    v161 = v160 ? (uint64_t)v158 : (uint64_t)v159;
                                    if (v158 != v159) {
                                        v158 = v161;
                                    } else {
                                        break;
                                    }
                                }
                                v162 = (v161 >> 8) & 0xff;
                                if (v162 != 0) {
                                    v163 = *(uint64_u *)&g_14abce0e0;
                                    *(uint64_u *)local_508 = v163;
                                    for (;;) {
                                        if (v163 < 0) {
                                            if ((uint8_t)sub_1400062d0(&g_14abce0e0, v162, local_508) != 0) break;
                                            v163 = *(uint64_u *)local_508;
                                        } else {
                                            v164 = *(uint64_u *)&g_14abce0e0;
                                            v165 = v163 == v164;
                                            *(uint64_u *)&g_14abce0e0 = v165 ? v163 + ((uint64_t)v162 << 32) : (uint64_t)v164;
                                            v163 = v165 ? v163 : v164;
                                            if (*(uint64_u *)local_508 == (uint64_t)v163) break;
                                            *(uint64_u *)local_508 = v163;
                                        }
                                    }
                                }
                            }
                        } else {
                            v166 = v157;
                            for (;;) {
                                if (((uint32_t)v166 & 0xff0000) == 0) break;
                                v167 = *(uint32_u *)&g_14abce0d8;
                                v168 = (uint32_t)v166 == v167;
                                *(uint32_u *)&g_14abce0d8 = v168 ? (uint32_t)(v166 - 0x10000) : v167;
                                v169 = (uint32_t)v166 != v167;
                                if (v169) {
                                    v166 = v168 ? (uint64_t)(uint32_t)v166 : (uint64_t)v167;
                                } else {
                                    v170 = *(uint64_u *)&g_14abce0e8;
                                    for (;;) {
                                        *(uint64_u *)local_508 = v170;
                                        for (;;) {
                                            if (v170 > -1) {
                                                v171 = *(uint64_u *)&g_14abce0e8;
                                                v172 = v170 == v171;
                                                *(uint64_u *)&g_14abce0e8 = v172 ? v170 + 4294967296 : v171;
                                                v170 = v172 ? v170 : v171;
                                                if (*(uint64_u *)local_508 == (uint64_t)v170) goto break_b158;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(&g_14abce0e8, 1, local_508) != 0) goto break_b158;
                                            v170 = *(uint64_u *)local_508;
                                        }
                                    }
                                }
                            break_b158:
                                if (!v169) break;
                            }
                        }
                    }
                    if (v144 == 0) {
                        v124 = *(uint32_u *)&local_548[44];
                        v26 = v26;
                        v122 = *(uint32_u *)&local_4a8[8];
                        sub_144e3af50(local_4a8);
                    } else {
                        v122 = *(uint32_u *)&local_4a8[8];
                        v124 = *(uint32_u *)&local_548[44];
                        v26 = v26;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v173 = *(uint32_u *)local_4a8;
                        if ((v173 & 0x1fffffff) != 0) {
                            v174 = *(uint32_u *)sub_140037af0(v173);
                            *(ptr_u *)&local_508[64] = (void *)&g_1498cc218;
                            *(ptr_u *)&local_508[72] = (void *)&g_1498cc220;
                            *(uint16_u *)&local_508[60] = 0;
                            v175 = v174 & 0x3ffff;
                            if (v175 != 0) {
                                v176 = *(ptr_u *)&g_1498cc2d8;
                                v177 = v176 + v175 * 48;
                                v178 = (((uint32_t)*(uint8_t *)(v177 - 12) & 3) << 16) | *(uint16_u *)(v177 - 16);
                                if (v178 == 0) {
                                    v179 = v175;
                                    v180 = v175;
                                } else {
                                    v181 = 0;
                                    v182 = v178;
                                    v183 = v175;
                                    do {
                                        v179 = v182;
                                        v184 = v181 + 1;
                                        *(uint32_u *)(local_548 + ((uint64_t)v181 << 2) + 68) = v183;
                                        v185 = v176 + v179 * 48;
                                        v186 = (((uint32_t)*(uint8_t *)(v185 - 12) & 3) << 16) | *(uint16_u *)(v185 - 16);
                                        v181 = v184;
                                        v182 = v186;
                                        v183 = v179;
                                    } while (v182 != 0);
                                    *(uint8_t *)&local_508[60] = v184;
                                    v180 = v179;
                                }
                                v187 = v176 + v179 * 48;
                                v188 = v187 - 48;
                                v189 = v187 - 10;
                                goto L_b218;
                            }
                            v180 = 0;
                            v188 = (void *)&g_1498cc218;
                        L_b165:
                            *(uint32_u *)local_508 = v180;
                            for (;;) {
                                sub_140037af0(*(uint32_u *)local_4a8);
                                v190 = *(uint8_t *)&local_508[61];
                                v191 = (v190 == 0) & ((uint32_t)v180 == 0);
                                v123 = (v123 & 0xffffffffffffff00) | v191;
                                if (v191 != 0) break;
                                if (v26 == 128) break;
                                v192 = *(uint64_u *)v188;
                                v193 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                v194 = v193->f0x130_32;
                                v195 = (void *)v193->f0x138_64;
                                if (v194 == 0) {
                                    v196 = 0;
                                } else {
                                    v197 = v194 << 4;
                                    v198 = (uint8_t)v192 & 0x7f;
                                    v199 = (uint32_t)v192 >> 7;
                                    for (;;) {
                                        v200 = v199 & (v194 - 1);
                                        v201 = v195 + (uint64_t)v200 * 144;
                                        v202 = *(uint128_t *)v201;
                                        v203 = movemask8x16(v_eq8x16(v202, v_shuffle8x16(v198, v198, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v203 != 0) {
                                            v204 = (uint16_t)v203;
                                            do {
                                                v205 = ctz32(v204);
                                                if (*(uint64_u *)(v201 + ((uint64_t)v205 << 3) + 16) != v192) goto continue_14548dbd1;
                                                v206 = v205 | (v200 << 4);
                                                if (v206 == -1 || v206 == v197) {
                                                    v196 = v197;
                                                    goto break_b177;
                                                }
                                                v207 = v206;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v195 + (uint64_t)(v207 >> 4) * 144 + (v207 & 0xf)))) {
                                                        v196 = v207;
                                                        goto break_b177;
                                                    }
                                                    v208 = v207 + 1;
                                                    v207 = v208;
                                                } while (v197 != v207);
                                                v196 = v197;
                                                goto break_b177;
                                            continue_14548dbd1:
                                                v209 = (v204 - 1) & v204;
                                                v204 = v209;
                                            } while (v204 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v202, v_neg8x16(v202), v202) & v_ne8x16(v202, 0)) != 0) {
                                            v196 = v197;
                                            break;
                                        }
                                        v199 = v200 + 1;
                                    }
                                }
                            break_b177:
                                if ((uint64_t)(v196 >> 4) * 144 + ((uint64_t)(v196 & 0xf) << 3) == (uint64_t)(v194 << 4) * 9) {
                                    *(uint32_u *)&local_548[60] = v26;
                                    v210 = (uint8_t)v192 & 0x7f;
                                    *(uint32_u *)&local_508[88] = (uint32_t)v192 >> 7;
                                    *(uint32_u *)&local_508[84] = ((uint64_t)(uint32_t)v192 & 0xffffffffffffff00) | v210;
                                    v211 = v194;
                                    for (;;) {
                                        v212 = (uint32_t)v211 == 0;
                                        if (v212) {
                                            v213 = 0;
                                        } else {
                                            v214 = v211 - 1;
                                            v215 = *(uint32_u *)&local_548[60];
                                            v216 = v214 & *(uint32_u *)&local_508[88];
                                            for (;;) {
                                                v217 = v195 + (uint64_t)v216 * 144;
                                                v218 = *(uint128_t *)v217;
                                                v219 = movemask8x16(v_eq8x16(v218, v_shuffle8x16((uint128_t)v210, (uint128_t)v210, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v219 != 0) {
                                                    v220 = (uint16_t)v219;
                                                    do {
                                                        if (*(uint64_u *)(v217 + ((uint64_t)ctz32(v220) << 3) + 16) == v192) goto break_14548da89;
                                                        v221 = (v220 - 1) & v220;
                                                        v220 = v221;
                                                    } while (v220 != 0);
                                                }
                                                v222 = movemask8x16(v_select8x16(v218, v_neg8x16(v218), v218) & v_ne8x16(v218, 0));
                                                if (v222 != 0) break;
                                                v216 = (v216 + 1) & v214;
                                            }
                                            v223 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 308);
                                            if (v223 != (uint32_t)v211 * 1392 / 100) {
                                                v224 = ctz32(v222);
                                                v225 = (uint32_t)v211 << 4;
                                                v226 = (v216 << 4) | v224;
                                                *(uint8_t *)(v217 + v224) = *(uint32_u *)&local_508[84];
                                                *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 308) = v223 + 1;
                                                if (v226 != v225) {
                                                    v227 = v226;
                                                    for (;;) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v195 + (uint64_t)(v227 >> 4) * 144 + (v227 & 0xf)))) break;
                                                        v228 = v227 + 1;
                                                        if (v225 == v228) {
                                                            v227 = v225;
                                                            break;
                                                        }
                                                        v227 = v228;
                                                    }
                                                } else {
                                                    v227 = v226;
                                                }
                                                *(uint64_u *)(v195 + (uint64_t)(v227 >> 4) * 144 + ((uint64_t)(v227 & 0xf) << 3) + 16) = v192;
                                                break;
                                            }
                                            v213 = v223;
                                        }
                                        v229 = v213 << 1;
                                        v230 = mulhi_u64((uint64_t)(v229 < 17 ? 16 : v229) * 100 + 86, 0x2f149902f149903) - 1;
                                        v231 = (v230 >> 1) | v230;
                                        v232 = (v231 >> 2) | v231;
                                        v233 = (v232 >> 4) | v232;
                                        v234 = (v233 >> 8) | v233;
                                        v235 = ((v234 >> 16) | v234) + 1;
                                        v123 = (v235 & 0xfffffffffffffff0) * 9;
                                        v236 = (void *)sub_144d9c140(16, v123);
                                        v237 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                        v237->f0x138_64 = (uint64_t)v236;
                                        v237->f0x130_32 = (uint32_t)(v235 >> 4);
                                        v238 = 0;
                                        do {
                                            *(uint64_u *)(v236 + v238) = 0x8080808080808080;
                                            *(uint64_u *)(v236 + v238 + 8) = 0x8080808080808080;
                                            v238 = v238 + 144;
                                        } while (v123 != v238);
                                        if (!v212) {
                                            v239 = v195;
                                            do {
                                                v240 = 0;
                                                do {
                                                    v241 = v239 + v240;
                                                    if (sub_overflow_s8(0, *(uint8_t *)v241)) goto continue_b200;
                                                    v242 = (uint64_t)v239 + (v240 << 3) + 16;
                                                    v243 = *(uint64_u *)v242;
                                                    v244 = v243 >> 7;
                                                    for (;;) {
                                                        v245 = v244 & (uint32_t)((v235 >> 4) - 1);
                                                        v246 = v236 + (uint64_t)v245 * 144;
                                                        v247 = *(uint128_t *)v246;
                                                        v248 = movemask8x16(v_select8x16(v247, v_neg8x16(v247), v247) & v_ne8x16(v247, 0));
                                                        if (v248 != 0) break;
                                                        v244 = v245 + 1;
                                                    }
                                                    v249 = ctz32(v248);
                                                    *(uint8_t *)(v246 + v249) = (uint8_t)v243 & 0x7f;
                                                    *(uint64_u *)(v246 + (v249 << 3) + 16) = *(uint64_u *)v242;
                                                    *(uint8_t *)v241 = 128;
                                                    v123 = v248;
                                                continue_b200:
                                                    v240 = v240 + 1;
                                                } while (v240 != 16);
                                                v239 = v239 + 144;
                                            } while ((uint64_t)v239 != (uint64_t)(uint32_t)v211 * 144 + (uint64_t)v195);
                                        }
                                        if (v195 == NULL) {
                                            v195 = v236;
                                            v211 = (uint32_t)(v235 >> 4);
                                        } else {
                                            sub_144d9c130(v195);
                                            v250 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                            v195 = (void *)v250->f0x138_64;
                                            v211 = v250->f0x130_32;
                                        }
                                    }
                                break_14548da89:
                                    v251 = *(uint64_u *)&local_548[48];
                                    *(uint64_u *)(local_548 + ((uint64_t)v215 << 3) + 224) = v192;
                                    v252 = (v251 ^ v192) * 0x9ddfea08eb382d69;
                                    v253 = ((v252 >> 47) ^ (v192 ^ v252)) * 0x9ddfea08eb382d69;
                                    *(uint64_u *)&local_548[48] = ((v253 >> 47) ^ v253) * 0x9ddfea08eb382d69;
                                    v26 = v215 + 1;
                                }
                                v254 = *(ptr_u *)&g_1498cc2d8;
                                v255 = v254 + (uint64_t)(uint32_t)(v180 - 1) * 48;
                                if (v190 != *(uint8_t *)(v255 + 37)) {
                                    v256 = v190 + 1;
                                    *(uint8_t *)&local_508[61] = v256;
                                    v257 = v256;
                                } else {
                                    *(uint8_t *)&local_508[61] = 0;
                                    v258 = ((*(uint32_u *)(v255 + 36) & 0xc) << 14) | *(uint16_u *)(v255 + 34);
                                    if (v258 != 0) {
                                        v259 = (uint64_t)v258 * 48;
                                        v260 = v254 + v259;
                                        v261 = (((uint32_t)*(uint8_t *)(v260 - 12) & 3) << 16) | *(uint16_u *)(v260 - 16);
                                        if (v261 == 0) {
                                            v180 = v258;
                                        } else {
                                            v262 = *(uint8_t *)&local_508[60];
                                            v180 = v258;
                                            v263 = v261;
                                            do {
                                                v264 = v262 + 1;
                                                *(uint32_u *)(local_548 + ((uint64_t)v262 << 2) + 68) = v180;
                                                v180 = v263;
                                                v260 = v254 + v180 * 48;
                                                v265 = (((uint32_t)*(uint8_t *)(v260 - 12) & 3) << 16) | *(uint16_u *)(v260 - 16);
                                                v262 = v264;
                                                v263 = v265;
                                            } while (v263 != 0);
                                            *(uint8_t *)&local_508[60] = v264;
                                        }
                                        v188 = v260 - 48;
                                        v189 = v260 - 10;
                                        goto L_b218;
                                    }
                                    v266 = *(uint8_t *)&local_508[60];
                                    if (v266 == 0) {
                                        *(ptr_u *)&local_508[64] = (void *)&g_1498cc218;
                                        *(ptr_u *)&local_508[72] = (void *)&g_1498cc220;
                                        *(uint32_u *)local_508 = 0;
                                        v180 = 0;
                                        v188 = (void *)&g_1498cc218;
                                        continue;
                                    }
                                    v267 = v266 - 1;
                                    *(uint8_t *)&local_508[60] = v267;
                                    v268 = *(uint32_u *)(local_548 + ((uint64_t)v267 << 2) + 68);
                                    *(uint32_u *)local_508 = v268;
                                    v255 = v254 + (uint64_t)(v268 - 1) * 48;
                                    v257 = 0;
                                    v180 = v268;
                                }
                                v188 = v255 + (v257 << 3);
                                *(ptr_u *)&local_508[64] = v188;
                                *(ptr_u *)&local_508[72] = v255 + (v257 << 1) + 38;
                            }
                            v124 = *(uint32_u *)&local_548[44];
                            v1 = *(ptr_u *)&local_4a8[32];
                            v122 = *(uint32_u *)&local_4a8[8];
                            v123 = (v123 & 0xffffffffffffff00) | ((uint8_t)v123 ^ 1);
                            sub_144e3af50(local_4a8);
                            goto continue_b104;
                        L_b218:
                            *(ptr_u *)&local_508[64] = v188;
                            *(ptr_u *)&local_508[72] = v189;
                            goto L_b165;
                        }
                        v269 = (v123 & 0xffffffffffffff00) | 1;
                        v123 = (v269 & 0xffffffffffffff00) | ((uint8_t)v269 ^ 1);
                        sub_144e3af50(local_4a8);
                    }
                } else {
                    v26 = v26;
                }
            continue_b104:
                if (v124 == 2) break;
                v124 = v124 + 1;
            }
            v122 = v122 + 1;
        }
        if (v26 == 0) {
            a1 = *(ptr_u *)&local_4a8[24];
            a2 = *(ptr_u *)&local_4a8[16];
        } else {
            a2 = *(ptr_u *)&local_4a8[16];
            v270 = v26;
            v271 = a2->f0x4_32;
            a1 = *(ptr_u *)&local_4a8[24];
            if (v271 >= v26) {
                v272 = (void *)a2->f0x8_64;
            } else {
                if (a2->f0x0_32 >= v26) {
                    v273 = v271;
                    v272 = (void *)a2->f0x8_64;
                } else {
                    v272 = (void *)sub_144d9c140(8, v270 << 3);
                    v274 = a2->f0x4_32;
                    if (v274 != 0) {
                        memcpy(v272, a2->f0x8_64, (uint64_t)v274 << 3);
                    }
                    v275 = a2->f0x8_64;
                    if (v275 != 0) {
                        sub_144d9c130(v275);
                    }
                    a2->f0x8_64 = (uint64_t)v272;
                    a2->f0x0_32 = v26;
                    v273 = a2->f0x4_32;
                }
                if (v273 != v26) {
                    v276 = (uint64_t)v273 << 3;
                    do {
                        v277 = v272 + v276;
                        if (v277 != NULL) {
                            *(uint64_u *)v277 = 0;
                        }
                        v276 = v276 + 8;
                    } while (v270 << 3 != v276);
                }
            }
            a2->f0x4_32 = v26;
            memcpy(v272, local_468, v270 << 3);
            a2->f0x10_64 = *(uint64_u *)&local_548[48];
        }
    }
    v278 = (struct s_144fd09e0_0 *)a1->f0x20_64;
    if (v278 == NULL) {
        return a2->f0x4_32 != 0;
    }
    local_4ac = 0x80000000;
    if ((uint8_t)sub_144fd09e0(v278, &local_4ac) == 0) {
        sub_144e3af50(&local_4ac);
        return a2->f0x4_32 != 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v279 = local_4ac;
    if ((v279 & 0x1fffffff) == 0) {
        sub_144e3af50(&local_4ac);
        return a2->f0x4_32 != 0;
    }
    v280 = *(uint32_u *)sub_140037af0(v279);
    *(ptr_u *)&local_508[64] = (void *)&g_1498cc218;
    *(ptr_u *)&local_508[72] = (void *)&g_1498cc220;
    *(uint16_u *)&local_508[60] = 0;
    v281 = v280 & 0x3ffff;
    if (v281 == 0) {
        v282 = 0;
        v283 = 0;
        v284 = (void *)&g_1498cc218;
    } else {
        v285 = *(ptr_u *)&g_1498cc2d8;
        v286 = v285 + v281 * 48;
        v287 = (((uint32_t)*(uint8_t *)(v286 - 12) & 3) << 16) | *(uint16_u *)(v286 - 16);
        if (v287 == 0) {
            v288 = v281;
            v282 = v281;
            v283 = 0;
        } else {
            v289 = 0;
            v290 = v287;
            v291 = v281;
            do {
                v288 = v290;
                v292 = (uint8_t)v289 + 1;
                v283 = (v289 & 0xffffffffffffff00) | v292;
                *(uint32_u *)(local_548 + ((uint64_t)(uint8_t)v289 << 2) + 68) = v291;
                v293 = v285 + v288 * 48;
                v294 = (((uint32_t)*(uint8_t *)(v293 - 12) & 3) << 16) | *(uint16_u *)(v293 - 16);
                v289 = v283;
                v290 = v294;
                v291 = v288;
            } while (v290 != 0);
            *(uint8_t *)&local_508[60] = v292;
            v282 = v288;
        }
        v295 = v285 + v288 * 48;
        v284 = v295 - 48;
        *(ptr_u *)&local_508[64] = v284;
        *(ptr_u *)&local_508[72] = v295 - 10;
    }
    *(uint32_u *)local_508 = v282;
    v296 = 0;
    for (;;) {
        v297 = v283;
        sub_140037af0(local_4ac);
        v298 = *(uint8_t *)&local_508[61];
        if ((((uint32_t)v282 == 0) & (v298 == 0)) != 0) break;
        if ((uint32_t)v296 == 128) break;
        v299 = *(uint64_u *)v284;
        v300 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v301 = v300->f0x130_32;
        if (v301 == 0) {
            v302 = 0;
        } else {
            v303 = (void *)v300->f0x138_64;
            v304 = v301 << 4;
            v305 = (uint8_t)v299 & 0x7f;
            v306 = (uint32_t)v299 >> 7;
            for (;;) {
                v307 = v306 & (v301 - 1);
                v308 = v303 + (uint64_t)v307 * 144;
                v309 = *(uint128_t *)v308;
                v310 = movemask8x16(v_eq8x16(v309, v_shuffle8x16(v305, v305, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v310 != 0) {
                    v311 = (uint16_t)v310;
                    do {
                        v312 = ctz32(v311);
                        if (*(uint64_u *)(v308 + ((uint64_t)v312 << 3) + 16) != v299) goto continue_14548e0b8;
                        v313 = v312 | (v307 << 4);
                        if (v313 == -1 || v313 == v304) {
                            v302 = v304;
                            goto break_b268;
                        }
                        v314 = v313;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v303 + (uint64_t)(v314 >> 4) * 144 + (v314 & 0xf)))) {
                                v302 = v314;
                                goto break_b268;
                            }
                            v315 = v314 + 1;
                            v314 = v315;
                        } while (v304 != v314);
                        v302 = v304;
                        goto break_b268;
                    continue_14548e0b8:
                        v316 = (v311 - 1) & v311;
                        v311 = v316;
                    } while (v311 != 0);
                }
                if (movemask8x16(v_select8x16(v309, v_neg8x16(v309), v309) & v_ne8x16(v309, 0)) != 0) {
                    v302 = v304;
                    break;
                }
                v306 = v307 + 1;
            }
        }
    break_b268:
        if ((uint64_t)(v302 >> 4) * 144 + ((uint64_t)(v302 & 0xf) << 3) == (uint64_t)(v301 << 4) * 9) {
            *(uint64_u *)local_4a8 = v299;
            sub_1421fba30(local_480, local_4a8);
            if (*(uint8_t *)&local_480[16] == 1) {
                v317 = *(uint32_u *)&local_480[12];
                *(uint64_u *)((uint64_t)(v317 >> 4) * 144 + *(uint64_u *)local_480 + ((uint64_t)(v317 & 0xf) << 3) + 16) = v299;
            }
            v318 = *(uint64_u *)&local_548[48];
            *(uint64_u *)(local_548 + ((uint64_t)(uint32_t)v296 << 3) + 224) = v299;
            v319 = (v318 ^ v299) * 0x9ddfea08eb382d69;
            v320 = ((v319 >> 47) ^ (v299 ^ v319)) * 0x9ddfea08eb382d69;
            *(uint64_u *)&local_548[48] = ((v320 >> 47) ^ v320) * 0x9ddfea08eb382d69;
            v296 = (uint32_t)v296 + 1;
        }
        v321 = *(ptr_u *)&g_1498cc2d8;
        v322 = (uint32_t)(v282 - 1);
        v323 = v321 + v322 * 48;
        if (v298 != *(uint8_t *)(v323 + 37)) {
            v324 = v298 + 1;
            *(uint8_t *)&local_508[61] = v324;
            v325 = v324;
        } else {
            *(uint8_t *)&local_508[61] = 0;
            v326 = ((*(uint32_u *)(v323 + 36) & 0xc) << 14) | *(uint16_u *)(v323 + 34);
            if (v326 != 0) {
                v327 = v321 + (uint64_t)v326 * 48;
                v328 = (((uint32_t)*(uint8_t *)(v327 - 12) & 3) << 16) | *(uint16_u *)(v327 - 16);
                if (v328 == 0) {
                    v329 = v326;
                    v330 = v297;
                    v282 = v326;
                } else {
                    v331 = v328;
                    v332 = v326;
                    do {
                        v329 = v331;
                        v330 = (v297 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v297 + 1);
                        *(uint32_u *)(local_548 + ((uint64_t)(uint8_t)v297 << 2) + 68) = v332;
                        v333 = v321 + v329 * 48;
                        v334 = (((uint32_t)*(uint8_t *)(v333 - 12) & 3) << 16) | *(uint16_u *)(v333 - 16);
                        v297 = v330;
                        v331 = v334;
                        v332 = v329;
                    } while (v331 != 0);
                    v282 = v329;
                }
                v283 = v330;
                v284 = v321 + v329 * 48 - 48;
                continue;
            }
            if ((uint8_t)v283 == 0) {
                v283 = 0;
                v282 = 0;
                v284 = (void *)&g_1498cc218;
                continue;
            }
            v335 = (uint8_t)v283 - 1;
            v336 = *(uint32_u *)(local_548 + ((uint64_t)v335 << 2) + 68);
            v322 = v336 - 1;
            v297 = (v297 & 0xffffffffffffff00) | v335;
            v325 = 0;
            v282 = v336;
        }
        v283 = v297;
        v284 = v321 + v322 * 48 + (v325 << 3);
    }
    a2 = *(ptr_u *)&local_4a8[16];
    if ((uint32_t)v296 != 0) {
        v337 = a2->f0x4_32;
        sub_1421fbd40(a2, (uint32_t)(v337 + v296));
        memcpy((v337 << 3) + a2->f0x8_64, local_468, (uint64_t)(uint32_t)v296 << 3);
        a2->f0x10_64 = *(uint64_u *)&local_548[48];
    }
    sub_144e3af50(&local_4ac);
    return a2->f0x4_32 != 0;
}

uint64_t sub_14548e3c0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    struct s_14548e3c0_32 *rax;
    uint32_t v1, v4;
    void *v2;
    uint8_t v3;
    uint64_t v5;

    v1 = a5;
    if (a1 <= a4) {
        *(uint32_u *)a3 = 0xfffffff;
        return   (uint64_t)rax;
    }
    rax = *(ptr_u *)(a2 + ((uint64_t)a4 << 3));
    if (rax == NULL) {
        *(uint32_u *)a3 = 0xfffffff;
        return   (uint64_t)rax;
    }
    v2 = (void *)rax + ((uint64_t)v1 << 5);
    if ((*(uint8_t *)(v2 + 44) & 0xf) != 4) {
        *(uint32_u *)a3 = 0xfffffff;
        return   (uint64_t)rax;
    }
    v3 = rax->f0x96_8;
    if (v3 != 0) {
        if (v3 != 1) {
            rax = (struct s_14548e3c0_32 *)(uint64_t)v3;
            *(uint32_u *)a3 = 0xfffffff;
            return   (uint64_t)rax;
        }
        v4 = *(uint32_u *)(v2 + 40);
        v5 = *(uint32_u *)&g_14a92e8a8;
    } else {
        v4 = *(uint32_u *)(v2 + 40);
        v5 = *(uint32_u *)&g_14a92e7d8;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9edb0)(v5, a3, v4);
}

int8_t sub_14548e430(struct s_14548e430_0 *a1, void *a2, struct s_14548e430_2 *a3, struct s_14548e430_3 *a4, uint64_t a5)
{
    void *v1, *v14, *v17, *v18, *v20, *v36, *v48, *v53, *v57, *v64, *v66, *v77, *v79, *v80, *v81, *v84,
        *v87;
    uint16_t v2, v13;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v16, v33, v37;
    uint64_t v5, v12, v19, v21, v22, v23, v24, v25, v26, v28, v30, v31, v45, v47, v52, v54, v55, v59,
        v60, v61, v71, v78, v83, v85, v86;
    float v11, v15;
    uint32_t v27, v29, v32, v34, v35, v38, v39, v40, v41, v42, v43, v44, v56, v69, v70, v72, v73, v76,
        v82;
    uint8_t v46, v49, v50, v51, v58, v62, v63, v65, v67;
    struct s_14548e430_34 *v68;
    struct s_14548e430_35 *v74;
    struct s_14548e430_37 *v75;
    struct s_14548e430_33 *v88;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_10c[28];
    uint8_t local_f0[56];

    v1 = (void *)a1->f0x20_64;
    *(ptr_u *)&local_f0[48] = a1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a4->f0x8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint128_t *)(v1 + 48);
    v4 = *(uint128_t *)(v1 + 64);
    v5 = *(uint64_u *)atan2f;
    v6 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v4, v3), *(uint128_u *)a2);
    *(uint64_u *)local_120 = 0;
    local_118 = 0;
    v7 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v3, v4), v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v10) * *(float_u *)&g_147129138;
    v12 = 0;
    v13 = v2;
    do {
        v14 = (void *)(v12 * 56 + a4->f0x0_64);
        if (a3->f0xc43_8 == 1 && a3->f0x3f_8 == 1) {
            v15 = *(float_u *)(v14 + 44);
            ((fn_t)v5)(v15, insert128(v10, as_u32(f32_sqrt(as_f32((uint32_t)v10))), 0, 32),   &v16);
            if (a3->f0xc38_f32 > 57.295776f * (as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v15) & 0x40c90fdb) + as_f32((uint32_t)v16))) goto continue_b21;
        }
        v17 = v14 + 40;
        v18 = v14 + 48;
        if ((uint8_t)sub_144fcad50(*(uint32_u *)v17, *(uint32_u *)v18, 1.0f, a3->f0xc30_32, local_10c, 3) == 0) goto continue_b21;
        v19 = sub_144f50520(v11, local_10c, 3, a3->f0xc3c_32);
        v20 = *(ptr_u *)&g_147129088;
        v21 = *(uint64_u *)(a5 + 104);
        v22 = (a3->f0xc18_64 ^ v21) * 0x9ddfea08eb382d69;
        v23 = ((v22 >> 47) ^ (v21 ^ v22)) * 0x9ddfea08eb382d69;
        v24 = *(uint64_u *)(v14 + 24);
        *(ptr_u *)&local_10c[20] = local_f0;
        *(uint64_u *)&local_10c[12] = 4;
        *(uint64_u *)&local_f0[32] = 0;
        *(uint32_u *)&local_f0[40] = 0;
        *(uint16_u *)&local_f0[44] = 4;
        v25 = ((((v23 >> 47) ^ v23) * 0x9ddfea08eb382d69) ^ v24) * 0x9ddfea08eb382d69;
        v26 = ((v25 >> 47) ^ (v24 ^ v25)) * 0x9ddfea08eb382d69;
        v27 = *(uint32_u *)&g_147129080;
        v28 = ((v26 >> 47) ^ v26) * 0x9ddfea08eb382d69;
        if (v27 == 0) {
            v29 = v27 << 4;
        } else {
            v30 = ((v28 >> 33) ^ v28) * 0xff51afd7ed558ccd;
            v31 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53;
            v32 = (v31 >> 33) ^ v31;
            v33 = (uint8_t)v32 & 0x7f;
            v34 = v32 >> 7;
            for (;;) {
                v35 = v34 & (v27 - 1);
                v36 = v20 + (uint64_t)v35 * 400;
                v37 = *(uint128_t *)v36;
                v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v38 != 0) {
                    v39 = (uint16_t)v38;
                    do {
                        v40 = ctz32(v39);
                        if (*(uint64_u *)(v36 + 16 + (uint64_t)v40 * 24) != v28) goto continue_14548e892;
                        v41 = v40 | (v35 << 4);
                        if (v41 == -1) {
                            v29 = v27 << 4;
                            goto L_b15;
                        }
                        v42 = v27 << 4;
                        if (v41 == v42) {
                            v29 = v41;
                            goto L_b15;
                        }
                        v29 = v41;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) goto L_b15;
                            v43 = v29 + 1;
                            if (v42 == v43) {
                                v29 = v42;
                                goto L_b15;
                            }
                            v29 = v43;
                        }
                    continue_14548e892:
                        v44 = (v39 - 1) & v39;
                        v39 = v44;
                    } while (v39 != 0);
                }
                if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                v34 = v35 + 1;
            }
            v29 = v27 << 4;
        }
    L_b15:
        v45 = (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf) * 24;
        if (v45 == (uint64_t)(v27 & 0xfffffff) * 400) {
            v46 = a3->f0x4c_8;
            v47 = sub_144fcab50(v46 < (uint8_t)v19 ? (uint32_t)v46 : (uint32_t)(uint8_t)v19, 0, *(uint64_u *)&local_f0[48]);
            if ((uint8_t)v47 == 0) goto L_b18;
            v48 = v14 + 52;
            v49 = *(uint8_t *)v48;
            if (v49 == 0) {
                v50 = local_118;
                *(uint8_t *)local_120 = v47;
                *(uint32_u *)&local_10c[16] = v49;
                v51 = 0;
                v52 = (uint64_t)local_f0;
                v53 = (void *)memcpy(v52, v14, (uint32_t)v51 << 3);
                v47 = ((uint64_t)v53 & 0xffffffffffffff00) | *(uint8_t *)local_120;
            } else {
                v50 = local_118;
                if (v49 < 5) {
                    v54 = 0;
                    v55 = (uint64_t)local_f0;
                } else {
                    *(uint8_t *)local_120 = v47;
                    v55 = sub_144d9c140(8, (uint64_t)v49 << 3);
                    v56 = *(uint32_u *)&local_10c[16];
                    if (v56 != 0) {
                        memcpy(v55, *(uint64_u *)&local_10c[20], (uint64_t)v56 << 3);
                    }
                    v57 = *(ptr_u *)&local_10c[20];
                    v58 = (void *)local_f0 == v57;
                    if (((v57 == NULL) | v58) != 0) {
                        v59 = ((uint64_t)local_f0 & 0xffffffffffffff00) | v58;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v57,   &v59);
                    }
                    *(uint64_u *)&local_10c[20] = v55;
                    *(uint32_u *)&local_10c[12] = v49;
                    v54 = *(uint32_u *)&local_10c[16];
                    v47 = (v59 & 0xffffffffffffff00) | *(uint8_t *)local_120;
                }
                if ((uint32_t)v54 != v49) {
                    v60 = (uint64_t)(uint32_t)v54 << 3;
                    v54 = v55 + v60;
                    v61 = ((uint64_t)v49 << 3) - v60;
                    do {
                        if (v54 != 0) {
                            *(uint64_u *)v54 = 0;
                        }
                        v54 = v54 + 8;
                        v61 = v61 - 8;
                    } while (v61 != 0);
                }
                v62 = *(uint8_t *)v48;
                *(uint32_u *)&local_10c[16] = v49;
                if (v62 != 2) {
                    *(uint8_t *)local_120 = v47;
                    v63 = v62;
                    v64 = (void *)memcpy(v55, v14, (uint32_t)v63 << 3);
                    v47 = ((uint64_t)v64 & 0xffffffffffffff00) | *(uint8_t *)local_120;
                } else {
                    *(uint128_u *)v55 = *(uint128_u *)v14;
                }
            }
        } else {
            v65 = a3->f0x4c_8;
            v66 = v20 + (v45 + 16);
            v67 = *(uint32_u *)(v66 + 8) >> 29;
            v47 = sub_144fcab50(v65 < (uint8_t)v19 ? (uint32_t)v65 : (uint32_t)(uint8_t)v19, v67, *(uint64_u *)&local_f0[48]);
            if ((uint8_t)v47 == v67) {
                *(uint16_u *)(v66 + 20) = 0;
                goto L_b18;
            }
            v50 = local_118;
        }
        v68 = (struct s_14548e430_34 *)a5;
        v69 = v68->f0x18_32;
        v70 = v68->f0x1c_32;
        *(ptr_u *)local_120 = (void *)v68 + 24;
        if ((v50 & 1) != 0) {
            v71 = v70;
            v72 = v69;
        } else {
            v73 = a4->f0x8_16 - (uint32_t)v12 + v70;
            if (v69 >= v73) {
                v71 = v70;
                v72 = v69;
            } else {
                sub_14011b890(*(uint64_u *)local_120, v73);
                v74 = (struct s_14548e430_35 *)a5;
                v47 = (uint32_t)v47;
                v71 = v74->f0x1c_32;
                v72 = v74->f0x18_32;
            }
        }
        *(uint8_t *)&local_f0[44] = v47;
        *(uint64_u *)&local_f0[32] = v28;
        *(uint32_u *)&local_f0[40] = (uint32_t)sub_144e9a3f0(*(uint32_u *)v17, *(uint32_u *)v18);
        if ((uint32_t)v71 == v72) {
            sub_14011b890(*(uint64_u *)local_120, (v72 < 2 ? 1 : v72 >> 1) + v72);
            v71 = *(uint32_u *)(a5 + 28);
        }
        v75 = (struct s_14548e430_37 *)a5;
        v76 = v71 + 1;
        v77 = (void *)v75->f0x20_64;
        v75->f0x1c_32 = v76;
        v78 = ((uint64_t)v76 & 0xffffffffffffff00) | 1;
        local_118 = v78;
        if (v77 == NULL) {
            *(uint64_u *)local_120 = v78;
        } else {
            v79 = v77 + ((uint64_t)(uint32_t)v71 << 6);
            v80 = v79 + 16;
            v81 = v79 + 8;
            *(ptr_u *)v81 = v80;
            *(uint64_u *)v79 = 4;
            v82 = *(uint32_u *)&local_10c[16];
            if (v82 != 0) {
                v83 = (uint64_t)v82 << 3;
                *(uint64_u *)local_120 = *(uint64_u *)&local_10c[20];
                if (v82 >= 5) {
                    v84 = (void *)sub_144d9c140(8, v83);
                    if (v84 == NULL) {
                        v84 = v80;
                    }
                    *(ptr_u *)v81 = v84;
                    *(uint32_u *)v79 = v82;
                    v80 = v84;
                }
                memcpy(v80, *(uint64_u *)local_120, v83);
                *(uint32_u *)(v79 + 4) = v82;
            }
            v85 = *(uint64_u *)&local_f0[32];
            *(uint64_u *)(v79 + 54) = *(uint64_u *)&local_f0[38];
            *(uint64_u *)(v79 + 48) = v85;
            v86 = (v85 & 0xffffffffffffff00) | 1;
            *(uint64_u *)local_120 = v86;
        }
    L_b18:
        *(uint32_u *)&local_10c[16] = 0;
        v5 = *(uint64_u *)atan2f;
        v87 = *(ptr_u *)&local_10c[20];
        if (((v87 == NULL) | ((void *)local_f0 == v87)) == 0) {
            sub_144d9c130(v87);
        }
        v13 = a4->f0x8_16;
    continue_b21:
        v12 = v12 + 1;
    } while (v12 < v13);
    if ((*(uint8_t *)local_120 & 1) != 0) {
        v88 = (struct s_14548e430_33 *)a5;
        v88->f0x7c_8 = 1;
        return 1;
    }
    return 0;
}
