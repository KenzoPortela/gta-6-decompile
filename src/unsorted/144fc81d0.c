#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fc81d0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14011a030.h"
#include "unsorted/14011a080.h"
#include "unsorted/14011a0f0.h"
#include "unsorted/14011a500.h"
#include "unsorted/14011a6c0.h"
#include "unsorted/14011a710.h"
#include "unsorted/14011a7b0.h"
#include "unsorted/14011b1d0.h"
#include "unsorted/1402af310.h"
#include "unsorted/140863ea0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1454b5ec0.h"

void sub_144fc81d0(struct s_144fc81d0_0 *a1, struct s_144fc81d0_1 *a2)
{
    uint64_t v1, v16, v31, v50, v60, v65, v68, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v83, v86, v87, v92, v99, v100, v101, v102, v103, v104, v106, v107, v108, v112, v121, v128,
        v137, v139, v140, v141, v142, v143, v151, v152, v153, v157, v174, v175, v177, v190, v191, v192,
        v196, v210, v220, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v235,
        v237, v238, v241, v247, v250, v251, v252, v255, v261, v264, v265, v266, v267, v268, v272, v274,
        v277, v289;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v15, v19, v22, v23, v26, v27, v28, v29, v30, v37, v39,
        v40, v41, v42, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v57, v58, v59, v69, v84, v85,
        v89, v96, v97, v98, v109, v111, v116, v117, v118, v119, v120, v124, v126, v127, v156, v176, v178,
        v179, v181, v183, v184, v185, v187, v188, v189, v194, v197, v199, v200, v201, v202, v205, v206,
        v207, v208, v209, v211, v212, v213, v214, v215, v217, v218, v219, v221, v234, v236, v240, v245,
        v246, v249, v262, v269, v270, v278, v280, v282, v283, v284, v285, v286, v290, v292, v294, v295,
        v296;
    void *v4, *v8, *v18, *v20, *v24, *v33, *v38, *v43, *v56, *v61, *v62, *v63, *v67, *v82, *v93, *v94,
        *v95, *v105, *v110, *v113, *v114, *v115, *v122, *v129, *v131, *v132, *v134, *v136, *v138, *v144,
        *v148, *v149, *v154, *v155, *v158, *v159, *v160, *v161, *v162, *v163, *v164, *v165, *v166, *v167,
        *v168, *v169, *v170, *v171, *v172, *v173, *v180, *v182, *v186, *v198, *v203, *v216, *v242, *v243,
        *v244, *v248, *v253, *v254, *v257, *v258, *v259, *v260, *v271, *v279, *v281, *v291, *v293;
    uint128_t v5, v9, v21, v25, v36, v44, v88, v123, v125, v204, v239;
    uint8_t v14, v35, v91, v273, v275;
    bool v17, v32;
    struct s_144fc81d0_34 *v34;
    uint16_t v64, v66, v90, v133, v135;
    struct s_144fc81d0_35 *v130;
    v256_t v145, v146, v147;
    struct s_144fc81d0_36 *v150;
    struct s_140864100_0 *v193;
    struct s_144fc81d0_37 *v195;
    struct s_14011a080_0 *v256;
    struct s_14011a080_0 *v263;
    struct s_140864100_0 *v276;
    struct s_144fc81d0_32 *v287, *v288;
    uint64_t local_168;
    uint8_t local_160[8];
    uint8_t local_158[144];
    uint8_t local_c8[76];

    v1 = a2->f0x10_64;
    v2 = a1->f0x7c0_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x7c8_64;
    } else {
        v4 = (void *)a1->f0x7c8_64;
        v5 = (uint8_t)v1 & 0x7f;
        v6 = (uint32_t)v1 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = v4 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v8 + 16 + (uint64_t)v12 * 24) == v1) {
                        v3 = v12 | (v7 << 4);
                        goto break_b7;
                    }
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b7:
    v14 = a2->f0x42_8;
    local_168 = (uint64_t)a2;
    *(ptr_u *)&local_158[48] = a1;
    v15 = a1->f0x7d0_32;
    v16 = (uint64_t)(v3 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 24;
    v17 = v3 == -1;
    v18 = (void *)(v17 ? 0 : (v3 != -1 ? v16 + 16 : 0) + 8);
    if (v15 == 0) {
        v19 = 0xffffffff;
        v20 = (void *)a1->f0x7d8_64;
    } else {
        v20 = (void *)a1->f0x7d8_64;
        v21 = (uint8_t)v1 & 0x7f;
        v22 = (uint32_t)v1 >> 7;
        for (;;) {
            v23 = v22 & (v15 - 1);
            v24 = v20 + (uint64_t)v23 * 1424;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v26 != 0) {
                v27 = (uint16_t)v26;
                do {
                    v28 = ctz32(v27);
                    if (*(uint64_u *)(v24 + 16 + (uint64_t)v28 * 88) == v1) {
                        v19 = v28 | (v23 << 4);
                        goto break_b14;
                    }
                    v29 = (v27 - 1) & v27;
                    v27 = v29;
                } while (v27 != 0);
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                v19 = 0xffffffff;
                break;
            }
            v22 = v23 + 1;
        }
    break_b14:
        a2 = (struct s_144fc81d0_1 *)local_168;
    }
    v30 = (uint32_t)v14 ^ 3;
    v31 = (uint64_t)(v19 & 0xf) * 88 + ((uint64_t)(v19 >> 4) * 1424 + (uint64_t)v20);
    v32 = v19 == -1;
    v33 = (void *)(v32 ? 0 : (v19 != -1 ? v31 + 16 : 0) + 8);
    if (v17 || v32) {
        *(uint64_u *)&local_c8[40] = 0;
        *(uint32_u *)&local_c8[48] = 0;
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_c8[32] = 0;
        sub_14011a030(local_c8);
        sub_14011a7b0(local_c8, a2);
        v34 = *(ptr_u *)&local_158[48];
        *(uint64_u *)&local_158[24] = v1;
        *(uint32_u *)&local_158[88] = v30;
        v35 = (uint8_t)v1 & 0x7f;
        *(uint32_u *)&local_158[60] = (uint32_t)v1 >> 7;
        *(uint32_u *)&local_158[56] = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v35;
        v36 = v_shuffle8x16((uint128_t)v35, (uint128_t)v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        for (;;) {
            v37 = v34->f0x7d0_32;
            v38 = (void *)v34->f0x7d8_64;
            if (v37 == 0) {
                v39 = 0;
                v40 = 0;
            } else {
                v41 = v37 - 1;
                v42 = *(uint32_u *)&local_158[60] & v41;
                for (;;) {
                    v43 = v38 + (uint64_t)v42 * 1424;
                    v44 = *(uint128_t *)v43;
                    v45 = movemask8x16(v_eq8x16(v44, v36));
                    if (v45 != 0) {
                        v46 = (uint16_t)v45;
                        do {
                            v47 = ctz32(v46);
                            if (*(uint64_u *)(v43 + 16 + (uint64_t)v47 * 88) != v1) goto continue_144fc85d7;
                            v48 = v37 << 4;
                            v49 = v47 | (v42 << 4);
                            if (v49 == v48) goto break_b130;
                            v50 = v49;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)((uint32_t)v50 >> 4) * 1424 + ((uint32_t)v50 & 0xf)))) goto break_b130;
                                if (v48 - 1 == (uint32_t)v50) goto break_b130;
                                v50 = (uint32_t)(v50 + 1);
                            }
                        continue_144fc85d7:
                            v51 = (v46 - 1) & v46;
                            v46 = v51;
                        } while (v46 != 0);
                    }
                    v52 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                    if (v52 != 0) break;
                    v42 = (v42 + 1) & v41;
                    a2 = (struct s_144fc81d0_1 *)local_168;
                }
                v53 = v34->f0x7d4_32;
                if (v53 != v37 * 1392 / 100) {
                    v54 = ctz32(v52);
                    v55 = (v42 << 4) | v54;
                    *(uint8_t *)(v43 + v54) = *(uint32_u *)&local_158[56];
                    v34->f0x7d4_32 = v34->f0x7d4_32 + 1;
                    v56 = (void *)v34->f0x7d8_64;
                    v57 = v34->f0x7d0_32 << 4;
                    if (v55 == v57) {
                        v58 = v55;
                    } else {
                        v58 = v55;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v58 >> 4) * 1424 + (v58 & 0xf)))) break;
                            v59 = v58 + 1;
                            if (v57 == v59) {
                                v58 = v57;
                                break;
                            }
                            v58 = v59;
                        }
                        v1 = *(uint64_u *)&local_158[24];
                    }
                    a2 = (struct s_144fc81d0_1 *)local_168;
                    v60 = (uint64_t)(v58 & 0xf) * 88 + ((uint64_t)v56 + (uint64_t)(v58 >> 4) * 1424);
                    v61 = (void *)(v60 + 24);
                    *(uint64_u *)(v60 + 16) = v1;
                    *(uint128_u *)v61 = 0;
                    sub_14011ad70(v61, local_c8);
                    *(uint32_u *)(v60 + 56) = *(uint32_u *)&local_c8[32];
                    *(uint128_u *)(v60 + 40) = *(uint128_t *)&local_c8[16];
                    v62 = (void *)(v60 + 64);
                    *(uint64_u *)v62 = 0;
                    v63 = (void *)(v60 + 72);
                    *(uint32_u *)v63 = 0;
                    v64 = *(uint16_u *)&local_c8[48];
                    if (v64 != 0) {
                        *(uint16_u *)v63 = v64;
                        *(uint16_u *)(v60 + 74) = v64;
                        v65 = sub_144d9c140(4, (uint32_t)v64 << 2);
                        *(uint64_u *)v62 = v65;
                        v66 = *(uint16_u *)v63;
                        if (v66 != 0) {
                            v67 = *(ptr_u *)&local_c8[40];
                            v68 = 0;
                            do {
                                *(uint32_u *)(v65 + v68) = *(uint32_u *)(v67 + v68);
                                v68 = v68 + 4;
                            } while ((uint32_t)v66 << 2 != v68);
                        }
                    }
                    *(uint32_u *)(v60 + 96) = *(uint32_u *)&local_c8[72];
                    *(uint128_u *)(v60 + 80) = *(uint128_u *)&local_c8[56];
                    break;
                }
                v39 = v53;
                v40 = v37;
            }
            v69 = v39 << 1;
            *(ptr_u *)&local_158[64] = v38;
            v70 = mulhi_u64((uint64_t)(v69 < 17 ? 16 : v69) * 100 + 86, 0x2f149902f149903) - 1;
            v71 = (v70 >> 1) | v70;
            v72 = (v71 >> 2) | v71;
            v73 = (v72 >> 4) | v72;
            v74 = (v73 >> 8) | v73;
            v75 = ((v74 >> 16) | v74) + 1;
            v76 = (v75 >> 4) * 1424;
            sub_144fc9930(local_158, 0);
            v77 = sub_144d9c140(16, v76);
            sub_144fd9d80(*(uint64_u *)local_158);
            v34->f0x7d8_64 = v77;
            v34->f0x7d0_32 = (uint32_t)(v75 >> 4);
            v78 = 0;
            do {
                *(uint64_u *)(v77 + v78) = 0x8080808080808080;
                *(uint64_u *)((void *)(v77 + v78) + 8) = 0x8080808080808080;
                v78 = v78 + 1424;
            } while (v76 != v78);
            if (v40 != 0) {
                v79 = *(uint64_u *)&local_158[64];
                *(uint64_u *)&local_158[96] = (uint64_t)v40 * 1424 + v79;
                do {
                    *(uint64_u *)&local_158[80] = v79;
                    *(uint64_u *)&local_158[72] = v79 + 16;
                    v80 = 0;
                    do {
                        *(uint64_u *)&local_158[40] = v80;
                        if (sub_overflow_s8(0, *(uint8_t *)(v79 + v80))) goto continue_b52;
                        v81 = *(uint64_u *)&local_158[72] + *(uint64_u *)&local_158[40] * 88;
                        v82 = (void *)(v81 + 8);
                        v83 = *(uint64_u *)v81;
                        *(ptr_u *)&local_158[32] = v82;
                        v84 = v34->f0x7d0_32;
                        *(uint64_u *)&local_158[104] = (v83 & 0xffffffffffffff00) | ((uint8_t)v83 & 0x7f);
                        v85 = (v84 - 1) & ((uint32_t)v83 >> 7);
                        v86 = v84;
                        do {
                            v87 = v34->f0x7d8_64 + (uint64_t)v85 * 1424;
                            v88 = *(uint128_t *)v87;
                            v89 = movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0));
                            if (v89 == 0) {
                                v90 = v89;
                                goto continue_b85;
                            }
                            v91 = *(uint64_u *)&local_158[104];
                            v92 = ctz32(v89);
                            *(uint32_u *)&local_158[112] = v89;
                            *(uint8_t *)(v87 + v92) = v91;
                            v93 = (void *)(v87 + v92 * 88);
                            *(uint64_u *)(v93 + 16) = *(uint64_u *)v81;
                            v94 = v93 + 24;
                            *(uint128_u *)v94 = 0;
                            v95 = (void *)(v81 + 12);
                            v96 = *(uint32_u *)v95;
                            if (v96 == 0) {
                                v97 = 0;
                            } else {
                                if (v96 < 14) {
                                    v98 = 1;
                                } else {
                                    v99 = mulhi_u64((uint64_t)v96 * 100 + 86, 0x2f149902f149903) - 1;
                                    v100 = (v99 >> 1) | v99;
                                    v101 = (v100 >> 2) | v100;
                                    v102 = (v101 >> 4) | v101;
                                    v103 = (v102 >> 8) | v102;
                                    v104 = (v103 >> 16) | v103;
                                    v98 = (((v104 >> 32) | v104) + 1) >> 4;
                                }
                                sub_144fc9930(local_158, 0);
                                sub_144fd9d80(*(uint64_u *)local_158);
                                v105 = v93 + 32;
                                *(uint64_u *)v105 = 0;
                                *(uint32_u *)v94 = 0;
                                v106 = (uint64_t)v98 * 464;
                                sub_144fc9930(local_158, 0);
                                v107 = sub_144d9c140(16, v106);
                                sub_144fd9d80(*(uint64_u *)local_158);
                                *(uint64_u *)v105 = v107;
                                if (v107 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v94 = v98;
                                v108 = 0;
                                do {
                                    *(uint64_u *)(v107 + v108) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v107 + v108) + 8) = 0x8080808080808080;
                                    v108 = v108 + 464;
                                } while (v106 != v108);
                                v109 = *(uint32_u *)v95;
                                if (v109 == 0) {
                                    v97 = 0;
                                } else {
                                    v110 = *(ptr_u *)(v81 + 16);
                                    v111 = v109;
                                    do {
                                        v112 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(v110 + v112))) goto continue_b66;
                                            v113 = *(ptr_u *)v105;
                                            v114 = v110 + (v112 * 9 + v112 * 18 + v112);
                                            v115 = v114 + 16;
                                            v116 = *(uint32_u *)v115;
                                            v117 = *(uint32_u *)v94 - 1;
                                            v118 = ((v116 >> 16) ^ v116) * 0x85ebca6b;
                                            v119 = ((v118 >> 13) ^ v118) * 0xc2b2ae35;
                                            v120 = (v119 >> 16) ^ v119;
                                            v121 = (v120 >> 7) & v117;
                                            v122 = v113 + v121 * 464;
                                            v123 = *(uint128_t *)v122;
                                            v124 = movemask8x16(v_select8x16(v123, v_neg8x16(v123), v123) & v_ne8x16(v123, 0));
                                            if (v124 == 0) {
                                                for (;;) {
                                                    v121 = ((uint32_t)v121 + 1) & v117;
                                                    v122 = v113 + v121 * 464;
                                                    v125 = *(uint128_t *)v122;
                                                    v126 = movemask8x16(v_select8x16(v125, v_neg8x16(v125), v125) & v_ne8x16(v125, 0));
                                                    if (v126 != 0) {
                                                        v127 = v126;
                                                        break;
                                                    }
                                                }
                                            } else {
                                                v127 = v124;
                                            }
                                            v128 = ctz32(v127);
                                            *(uint8_t *)(v122 + v128) = (uint8_t)v120 & 0x7f;
                                            v129 = v122 + (v128 * 9 + v128 * 18 + v128);
                                            *(uint32_u *)(v129 + 16) = *(uint32_u *)v115;
                                            *(uint64_u *)(v129 + 20) = *(uint64_u *)(v114 + 20);
                                            *(uint32_u *)(v129 + 28) = *(uint32_u *)(v114 + 28);
                                            *(uint64_u *)(v129 + 32) = *(uint64_u *)(v114 + 32);
                                            *(uint32_u *)(v129 + 40) = *(uint32_u *)(v114 + 40);
                                            v111 = v111 - 1;
                                        continue_b66:
                                            v112 = v112 + 1;
                                        } while (v112 != 16);
                                        v110 = v110 + 464;
                                    } while (v111 != 0);
                                    v97 = *(uint32_u *)v95;
                                }
                            }
                            v130 = *(ptr_u *)&local_158[32];
                            *(uint32_u *)(v93 + 28) = v97;
                            *(uint128_u *)(v93 + 40) = *(uint128_u *)((void *)v130 + 16);
                            *(uint32_u *)(v93 + 56) = v130->f0x20_32;
                            v131 = v93 + 64;
                            *(uint64_u *)v131 = 0;
                            v132 = v93 + 72;
                            *(uint32_u *)v132 = 0;
                            v133 = *(uint16_u *)(v81 + 56);
                            if (v133 != 0) {
                                *(uint16_u *)v132 = v133;
                                *(uint16_u *)(v93 + 74) = v133;
                                v134 = (void *)sub_144d9c140(4, (uint32_t)v133 << 2);
                                *(ptr_u *)v131 = v134;
                                v135 = *(uint16_u *)v132;
                                if (v135 != 0) {
                                    v136 = *(ptr_u *)(v81 + 48);
                                    v137 = ((uint64_t)v135 + 0x3fffffffffffffff) & 0x3fffffffffffffff;
                                    if (v137 < 31 || (uint64_t)v134 - (uint64_t)v136 < 128) {
                                        v138 = v136;
                                    } else {
                                        v139 = v137 + 1;
                                        v140 = v139 & 0xffffffffffffffe0;
                                        v141 = v140 << 2;
                                        v142 = 0;
                                        do {
                                            v143 = v142 << 2;
                                            v144 = v136 + v143;
                                            v145 = *(v256_u *)(v144 + 32);
                                            v146 = *(v256_u *)(v144 + 64);
                                            v147 = *(v256_u *)(v144 + 96);
                                            v148 = v134 + v143;
                                            *(v256_u *)v148 = *(v256_u *)v144;
                                            *(v256_u *)(v148 + 32) = v145;
                                            *(v256_u *)(v148 + 64) = v146;
                                            *(v256_u *)(v148 + 96) = v147;
                                            v142 = v142 + 32;
                                        } while (v140 != v142);
                                        if (v139 == v140) goto L_b81;
                                        v138 = v136 + v141;
                                        v134 = v134 + v141;
                                    }
                                    do {
                                        v149 = v138 + 4;
                                        *(uint32_u *)v134 = *(uint32_u *)v138;
                                        v138 = v149;
                                        v134 = v134 + 4;
                                    } while ((uint64_t)v138 != (uint64_t)v136 + ((uint64_t)v135 << 2));
                                }
                            }
                        L_b81:
                            v150 = *(ptr_u *)&local_158[32];
                            v151 = *(uint64_u *)&local_158[40];
                            *(uint32_u *)(v93 + 96) = v150->f0x48_32;
                            v152 = *(uint64_u *)&local_158[80];
                            *(uint128_u *)(v93 + 80) = *(uint128_u *)((void *)v150 + 56);
                            *(uint8_t *)(v152 + v151) = 128;
                            sub_14011a030(v150);
                            if (*(uint16_u *)(v81 + 58) != 0) {
                                v153 = *(uint64_u *)(v81 + 48);
                                if (v153 != 0) {
                                    sub_144d9c130(v153);
                                }
                            }
                            v154 = (void *)(v81 + 16);
                            v155 = *(ptr_u *)v154;
                            v156 = *(uint32_u *)v82;
                            v34 = *(ptr_u *)&local_158[48];
                            if (v156 != 0) {
                                v157 = 0;
                                do {
                                    v158 = v155 + v157;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                                        *(uint8_t *)v158 = 128;
                                    }
                                    v159 = v158 + 1;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                                        *(uint8_t *)v159 = 128;
                                    }
                                    v160 = v158 + 2;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                                        *(uint8_t *)v160 = 128;
                                    }
                                    v161 = v158 + 3;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                                        *(uint8_t *)v161 = 128;
                                    }
                                    v162 = v158 + 4;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                                        *(uint8_t *)v162 = 128;
                                    }
                                    v163 = v158 + 5;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                                        *(uint8_t *)v163 = 128;
                                    }
                                    v164 = v158 + 6;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                                        *(uint8_t *)v164 = 128;
                                    }
                                    v165 = v158 + 7;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                                        *(uint8_t *)v165 = 128;
                                    }
                                    v166 = v158 + 8;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                                        *(uint8_t *)v166 = 128;
                                    }
                                    v167 = v158 + 9;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                                        *(uint8_t *)v167 = 128;
                                    }
                                    v168 = v158 + 10;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                                        *(uint8_t *)v168 = 128;
                                    }
                                    v169 = v158 + 11;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                                        *(uint8_t *)v169 = 128;
                                    }
                                    v170 = v158 + 12;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                                        *(uint8_t *)v170 = 128;
                                    }
                                    v171 = v158 + 13;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                                        *(uint8_t *)v171 = 128;
                                    }
                                    v172 = v158 + 14;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                                        *(uint8_t *)v172 = 128;
                                    }
                                    v173 = v158 + 15;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                                        *(uint8_t *)v173 = 128;
                                    }
                                    v157 = v157 + 464;
                                } while ((uint64_t)v156 * 464 != v157);
                                v155 = *(ptr_u *)v154;
                            }
                            *(uint32_u *)v95 = 0;
                            sub_144fc9930(local_158, 0);
                            if (v155 != NULL) {
                                sub_144d9c130(v155);
                            }
                            sub_144fd9d80(*(uint64_u *)local_158);
                            *(uint64_u *)v154 = 0;
                            *(uint32_u *)v82 = 0;
                            sub_144fc9930(local_158, 0);
                            sub_144fd9d80(*(uint64_u *)local_158);
                            *(uint64_u *)v154 = 0;
                            v86 = v34->f0x7d0_32;
                            v90 = *(uint32_u *)&local_158[112];
                        continue_b85:
                            v85 = (v85 + 1) & (uint32_t)(v86 - 1);
                        } while (v90 == 0);
                    continue_b52:
                        v174 = *(uint64_u *)&local_158[40];
                        v79 = *(uint64_u *)&local_158[80];
                        v80 = v174 + 1;
                    } while (v174 != 15);
                    v79 = v79 + 1424;
                } while (v79 != *(uint64_u *)&local_158[96]);
            }
            sub_144fc9930(local_158, 0);
            v175 = *(uint64_u *)&local_158[64];
            if (v175 != 0) {
                sub_144d9c130(v175);
            }
            sub_144fd9d80(*(uint64_u *)local_158);
            v1 = *(uint64_u *)&local_158[24];
            a2 = (struct s_144fc81d0_1 *)local_168;
        }
    break_b130:
        *(uint128_t *)local_158 = 0;
        v176 = a2->f0x4_32;
        if (v176 != 0) {
            sub_14011a8a0(local_158, v176);
        }
        v177 = a2->f0x18_64;
        v178 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((v177 % *(uint32_u *)&g_14a92e798) << 2));
        if (v178 == -1) {
            v179 = 0x3fffff;
        } else {
            v180 = *(ptr_u *)&g_14a92e780;
            v181 = v178;
            for (;;) {
                v182 = v180 + ((uint64_t)v181 << 4);
                if (*(uint64_u *)v182 == v177) break;
                v183 = *(uint32_u *)(v182 + 12);
                if (v183 == -1) {
                    v179 = 0x3fffff;
                    goto L_b139;
                }
                v181 = v183;
            }
            v184 = *(uint32_u *)(v182 + 8);
            if (v184 == -1) {
                v179 = 0x3fffff;
            } else {
                v179 = ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | (v184 & 0x3fffff);
            }
        }
    L_b139:
        v185 = a2->f0x0_32;
        v186 = (void *)a2->f0x8_64;
        v187 = v185 << 4;
        if (v187 == 0) {
            v188 = 0;
        } else {
            v188 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v186 + (uint64_t)(v188 >> 4) * 464 + (v188 & 0xf)))) break;
                v189 = v188 + 1;
                if (v187 == v189) {
                    v188 = v187;
                    break;
                }
                v188 = v189;
            }
        }
        v190 = (uint64_t)(v185 & 0xfffffff) * 464;
        v191 = (uint64_t)(v188 >> 4) * 464 + (v188 & 0xf) * 28;
        if (v191 != v190) {
            v192 = v191 + 16;
            do {
                *(uint32_u *)local_160 = *(uint32_u *)(v186 + v192);
                v193 = (struct s_140864100_0 *)sub_14011b010(local_158, local_160);
                sub_140864100(v193, *(uint32_u *)&local_158[88]);
                if ((v179 & 0x3fffff) != 0x3fffff) {
                    if ((uint8_t)sub_14011a130(v193) == 0) {
                        sub_14011a6c0(v193, v179);
                    }
                }
                if (v188 == v187) {
                    v194 = v187;
                    goto continue_b154;
                }
                v194 = v188 + 1;
                for (;;) {
                    if (v194 >= v187) {
                        if (v194 == v187) {
                            v194 = v187;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v186 + (uint64_t)(v194 >> 4) * 464 + (v194 & 0xf)))) break;
                    v194 = v194 + 1;
                }
            continue_b154:
                v192 = (uint64_t)(v194 >> 4) * 464 + (v194 & 0xf) * 28 + 16;
                v188 = v194;
            } while (v192 != v190 + 16);
        }
        v195 = *(ptr_u *)&local_158[48];
        v196 = *(uint64_u *)&local_158[24];
        for (;;) {
            v197 = v195->f0x7c0_32;
            v198 = (void *)v195->f0x7c8_64;
            if (v197 == 0) {
                v199 = 0;
                v200 = 0;
            } else {
                v201 = *(uint32_u *)&local_158[60];
                for (;;) {
                    v202 = v201 & (v197 - 1);
                    v203 = v198 + (uint64_t)v202 * 400;
                    v204 = *(uint128_t *)v203;
                    v205 = movemask8x16(v_eq8x16(v204, v36));
                    if (v205 != 0) {
                        v206 = (uint16_t)v205;
                        do {
                            v207 = ctz32(v206);
                            if (*(uint64_u *)(v203 + 16 + (uint64_t)v207 * 24) != v196) goto continue_144fc8fa3;
                            v208 = v197 << 4;
                            v209 = v207 | (v202 << 4);
                            if (v209 == v208) goto break_b192;
                            v210 = v209;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v198 + (uint64_t)((uint32_t)v210 >> 4) * 400 + ((uint32_t)v210 & 0xf)))) goto break_b192;
                                if (v208 - 1 == (uint32_t)v210) goto break_b192;
                                v210 = (uint32_t)(v210 + 1);
                            }
                        continue_144fc8fa3:
                            v211 = (v206 - 1) & v206;
                            v206 = v211;
                        } while (v206 != 0);
                    }
                    v212 = movemask8x16(v_select8x16(v204, v_neg8x16(v204), v204) & v_ne8x16(v204, 0));
                    if (v212 != 0) break;
                    v201 = v202 + 1;
                }
                v213 = v195->f0x7c4_32;
                if (v213 != v197 * 1392 / 100) {
                    v214 = ctz32(v212);
                    v215 = (v202 << 4) | v214;
                    *(uint8_t *)(v203 + v214) = *(uint32_u *)&local_158[56];
                    v195->f0x7c4_32 = v195->f0x7c4_32 + 1;
                    v216 = (void *)v195->f0x7c8_64;
                    v217 = v195->f0x7c0_32 << 4;
                    if (v215 == v217) {
                        v218 = v215;
                    } else {
                        v218 = v215;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v216 + (uint64_t)(v218 >> 4) * 400 + (v218 & 0xf)))) break;
                            v219 = v218 + 1;
                            if (v217 == v219) {
                                v218 = v217;
                                break;
                            }
                            v218 = v219;
                        }
                        v196 = *(uint64_u *)&local_158[24];
                    }
                    v220 = (uint64_t)v216 + (uint64_t)(v218 >> 4) * 400 + (uint64_t)(v218 & 0xf) * 24;
                    *(uint64_u *)(v220 + 16) = v196;
                    sub_14011b1d0(v220 + 24, local_158);
                    break;
                }
                v199 = v213;
                v200 = v197;
            }
            v221 = v199 << 1;
            *(ptr_u *)&local_158[72] = v198;
            v222 = mulhi_u64((uint64_t)(v221 < 17 ? 16 : v221) * 100 + 86, 0x2f149902f149903) - 1;
            v223 = (v222 >> 1) | v222;
            v224 = (v223 >> 2) | v223;
            v225 = (v224 >> 4) | v224;
            v226 = (v225 >> 8) | v225;
            v227 = ((v226 >> 16) | v226) + 1;
            v228 = (v227 >> 4) * 400;
            sub_144fc9930(local_160, 0);
            v229 = sub_144d9c140(16, v228);
            sub_144fd9d80(*(uint64_u *)local_160);
            v195->f0x7c8_64 = v229;
            v195->f0x7c0_32 = (uint32_t)(v227 >> 4);
            v230 = 0;
            do {
                *(uint64_u *)(v229 + v230) = 0x8080808080808080;
                *(uint64_u *)((void *)(v229 + v230) + 8) = 0x8080808080808080;
                v230 = v230 + 400;
            } while (v228 != v230);
            v195 = *(ptr_u *)&local_158[48];
            if (v200 != 0) {
                v231 = *(uint64_u *)&local_158[72];
                *(uint64_u *)&local_158[104] = (uint64_t)v200 * 400 + v231;
                do {
                    *(uint64_u *)&local_158[40] = v231;
                    *(uint64_u *)&local_158[80] = v231 + 16;
                    v232 = 0;
                    do {
                        *(uint64_u *)&local_158[32] = v232;
                        if (sub_overflow_s8(0, *(uint8_t *)(v231 + v232))) goto continue_b170;
                        v233 = *(uint64_u *)&local_158[80] + *(uint64_u *)&local_158[32] * 24;
                        v234 = v195->f0x7c0_32;
                        v235 = *(uint64_u *)v233;
                        *(uint64_u *)&local_158[112] = (v235 & 0xffffffffffffff00) | ((uint8_t)v235 & 0x7f);
                        v236 = (v234 - 1) & ((uint32_t)v235 >> 7);
                        v237 = v234;
                        do {
                            v238 = v195->f0x7c8_64 + (uint64_t)v236 * 400;
                            v239 = *(uint128_t *)v238;
                            v240 = movemask8x16(v_select8x16(v239, v_neg8x16(v239), v239) & v_ne8x16(v239, 0));
                            if (v240 == 0) goto continue_b181;
                            v241 = ctz32(v240);
                            v242 = (void *)(v238 + v241 * 24);
                            *(uint8_t *)(v238 + v241) = *(uint64_u *)&local_158[112];
                            *(uint64_u *)(v242 + 16) = *(uint64_u *)v233;
                            v243 = v242 + 24;
                            *(uint128_u *)v243 = 0;
                            v244 = (void *)(v233 + 12);
                            v245 = *(uint32_u *)v244;
                            if (v245 == 0 || *(uint32_u *)(v233 + 8) != 0) {
                                v246 = v245;
                                v247 = 0;
                            } else {
                                sub_144fc9930(local_160, 0);
                                sub_144fd9d80(*(uint64_u *)local_160);
                                v248 = v242 + 32;
                                *(uint64_u *)v248 = 0;
                                *(uint32_u *)v243 = 0;
                                sub_144fc9930(local_160, 0);
                                v247 = sub_144d9c140(8, ((uint64_t)v245 << 3) + ((uint64_t)v245 << 5));
                                sub_144fd9d80(*(uint64_u *)local_160);
                                *(uint64_u *)v248 = v247;
                                if (v247 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v243 = v245;
                                v249 = *(uint32_u *)v244;
                                if (v249 == 0) {
                                    v246 = 0;
                                } else {
                                    v250 = *(uint64_u *)(v233 + 16);
                                    *(uint64_u *)&local_158[64] = ((uint64_t)v249 << 3) + ((uint64_t)v249 << 5);
                                    *(uint64_u *)&local_158[128] = v247 + 24;
                                    local_168 = v250;
                                    *(uint64_u *)&local_158[120] = v247 + 4;
                                    *(uint64_u *)&local_158[96] = v250 + (uint64_t)v249 * 40;
                                    *(uint64_u *)&local_158[88] = v250 + 24;
                                    *(uint64_u *)&local_158[136] = v250 + 4;
                                    v251 = 0;
                                    do {
                                        if (v247 + v251 != 0) {
                                            v252 = *(uint64_u *)&local_158[88] + v251;
                                            v253 = (void *)(*(uint64_u *)&local_158[120] + v251);
                                            v254 = (void *)(*(uint64_u *)&local_158[136] + v251);
                                            v255 = *(uint64_u *)&local_158[128] + v251;
                                            *(uint32_u *)(v255 - 24) = *(uint32_u *)(v252 - 24);
                                            sub_1454b5ec0(v253, v254);
                                            *(uint64_u *)(v255 - 16) = *(uint64_u *)(v252 - 16);
                                            *(uint64_u *)(v255 - 8) = *(uint64_u *)(v252 - 8);
                                            *(uint8_t *)(v255 + 8) = *(uint8_t *)(v252 + 8);
                                            *(uint64_u *)v255 = *(uint64_u *)v252;
                                        }
                                        v251 = v251 + 40;
                                    } while (*(uint64_u *)&local_158[64] != v251);
                                    do {
                                        v256 = (struct s_14011a080_0 *)local_168;
                                        sub_14011a080(v256);
                                        sub_144fefc30((void *)v256 + 4);
                                        v257 = (void *)v256 + 40;
                                        local_168 = (uint64_t)v257;
                                    } while ((uint64_t)v257 != *(uint64_u *)&local_158[96]);
                                    v246 = *(uint32_u *)v244;
                                    v247 = *(uint64_u *)v248;
                                }
                            }
                            v258 = (void *)(v233 + 8);
                            *(uint32_u *)v243 = *(uint32_u *)v258;
                            *(uint32_u *)v258 = 0;
                            *(uint32_u *)(v242 + 28) = v246;
                            *(uint32_u *)v244 = 0;
                            sub_144fc9930(local_160, 0);
                            if (v247 != 0) {
                                sub_144d9c130(v247);
                            }
                            sub_144fd9d80(*(uint64_u *)local_160);
                            v259 = v242 + 32;
                            *(uint64_u *)v259 = 0;
                            v260 = (void *)(v233 + 16);
                            *(uint64_u *)v259 = *(uint64_u *)v260;
                            v231 = *(uint64_u *)&local_158[40];
                            v261 = *(uint64_u *)&local_158[32];
                            *(uint64_u *)v260 = 0;
                            *(uint32_u *)v258 = 0;
                            *(uint8_t *)(v231 + v261) = 128;
                            v262 = *(uint32_u *)v244;
                            if (v262 != 0) {
                                v263 = NULL;
                                do {
                                    sub_14011a080(v263);
                                    sub_144fefc30((void *)v263 + 4);
                                    v263 = (void *)v263 + 40;
                                } while ((uint64_t)v263 != ((uint64_t)v262 << 3) + ((uint64_t)v262 << 5));
                                v264 = *(uint64_u *)v260;
                                *(uint32_u *)v244 = 0;
                                sub_144fc9930(local_160, 0);
                                if (v264 != 0) {
                                    sub_144d9c130(v264);
                                }
                            } else {
                                sub_144fc9930(local_160, 0);
                            }
                            sub_144fd9d80(*(uint64_u *)local_160);
                            *(uint64_u *)v260 = 0;
                            *(uint32_u *)v258 = 0;
                            sub_144fc9930(local_160, 0);
                            sub_144fd9d80(*(uint64_u *)local_160);
                            v195 = *(ptr_u *)&local_158[48];
                            *(uint64_u *)v260 = 0;
                            v237 = v195->f0x7c0_32;
                        continue_b181:
                            v236 = (v236 + 1) & (uint32_t)(v237 - 1);
                        } while ((uint16_t)v240 == 0);
                    continue_b170:
                        v265 = *(uint64_u *)&local_158[32];
                        v232 = v265 + 1;
                    } while (v265 != 15);
                    v231 = v231 + 400;
                } while (v231 != *(uint64_u *)&local_158[104]);
            }
            sub_144fc9930(local_160, 0);
            v266 = *(uint64_u *)&local_158[72];
            if (v266 != 0) {
                sub_144d9c130(v266);
            }
            sub_144fd9d80(*(uint64_u *)local_160);
            v196 = *(uint64_u *)&local_158[24];
        }
    break_b192:
        sub_14011a710(local_158);
        sub_14011a030(local_c8);
        if (*(uint16_u *)&local_c8[50] != 0) {
            v267 = *(uint64_u *)&local_c8[40];
            if (v267 != 0) {
                sub_144d9c130(v267);
            }
        }
        sub_14011a500(local_c8);
        v268 = *(uint64_u *)&local_c8[8];
        sub_144fc9930(local_158, 0);
        if (v268 != 0) {
            sub_144d9c130(v268);
        }
        sub_144fd9d80(*(uint64_u *)local_158);
    } else {
        v269 = a2->f0x38_32;
        *(uint32_u *)local_c8 = v269;
        if (*(uint32_u *)(v31 + 80) != v269) {
            v270 = *(uint32_u *)(v16 + 28);
            if (v270 != 0) {
                v271 = *(ptr_u *)(v16 + 32);
                v272 = 0;
                v273 = 0;
                do {
                    v274 = v272 + 40;
                    v275 = v273 | (*(uint32_u *)(v271 + v272 + 28) == v269);
                    v272 = v274;
                    v273 = v275;
                } while (((uint64_t)v270 << 3) + ((uint64_t)v270 << 5) != v272);
                a2 = (struct s_144fc81d0_1 *)local_168;
                if ((v275 & 1) != 0) goto L_b18;
            }
            v276 = (struct s_140864100_0 *)sub_14011b010(v18, local_c8);
            sub_140864100(v276, v30);
            v277 = a2->f0x18_64;
            v278 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((v277 % *(uint32_u *)&g_14a92e798) << 2));
            if (v278 != -1) {
                v279 = *(ptr_u *)&g_14a92e780;
                a2 = (struct s_144fc81d0_1 *)local_168;
                v280 = v278;
                for (;;) {
                    v281 = v279 + ((uint64_t)v280 << 4);
                    if (*(uint64_u *)v281 == v277) break;
                    v282 = *(uint32_u *)(v281 + 12);
                    if (v282 == -1) goto L_b18;
                    v280 = v282;
                }
                v283 = *(uint32_u *)(v281 + 8);
                a2 = (struct s_144fc81d0_1 *)local_168;
                if (v283 != -1) {
                    v284 = v283 & 0x3fffff;
                    if (v284 != 0x3fffff) {
                        v285 = *(uint32_u *)&g_14a92e70c;
                        if ((uint8_t)sub_14011a130(v276) == 0) {
                            sub_14011a6c0(v276, ((v285 & 0x3f) << 22) | v284);
                        }
                    }
                }
            }
        }
    L_b18:
        if ((uint8_t)sub_14011a0f0(v33, a2) != 0) {
            sub_14011a7b0(v33, a2);
        }
        v286 = *(uint32_u *)(v18 + 4);
        if (v286 == 0) {
            return;
        }
        v287 = *(ptr_u *)(v18 + 8);
        v288 = v287;
        do {
            if ((uint8_t)sub_14011a100(v288) == 0) {
                if ((uint8_t)sub_14011a130(v288) != 0) goto continue_b24;
                v289 = *(uint64_u *)(local_168 + 24);
                v290 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((v289 % *(uint32_u *)&g_14a92e798) << 2));
                if (v290 == -1) goto continue_b24;
                v291 = *(ptr_u *)&g_14a92e780;
                v292 = v290;
                for (;;) {
                    v293 = v291 + ((uint64_t)v292 << 4);
                    if (*(uint64_u *)v293 == v289) break;
                    v294 = *(uint32_u *)(v293 + 12);
                    if (v294 == -1) goto continue_b24;
                    v292 = v294;
                }
                v295 = *(uint32_u *)(v293 + 8);
                if (v295 == -1) goto continue_b24;
                v296 = v295 & 0x3fffff;
                if (v296 != 0x3fffff) {
                    sub_14011a6c0(v288, ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | v296);
                }
            } else {
                if (v288->f0x20_8 == 0) {
                    sub_14011ab90(v288);
                }
                sub_140864100(v288, v30);
            }
        continue_b24:
            v288 = (void *)v288 + 40;
        } while ((uint64_t)v288 != (uint64_t)v287 + (uint64_t)v286 * 40);
    }
    return;
}
