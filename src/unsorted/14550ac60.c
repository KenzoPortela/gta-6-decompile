#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14550ac60.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140154640.h"
#include "unsorted/140323580.h"
#include "unsorted/1403aa170.h"
#include "unsorted/140465670.h"
#include "unsorted/140d475f0.h"
#include "unsorted/1412dadc0.h"
#include "unsorted/1412dafa0.h"
#include "unsorted/1412db1b0.h"
#include "unsorted/1412db420.h"
#include "unsorted/1412db6a0.h"
#include "unsorted/1412db920.h"
#include "unsorted/1412dbda0.h"
#include "unsorted/1412dc480.h"
#include "unsorted/14168dbe0.h"
#include "unsorted/141de0d80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454c85d0.h"

void sub_14550ac60(void)
{
    uint32_t v1, v2, v4, v5, v7, v9, v10, v11, v16, v19, v24, v26, v27, v30, v31, v32, v33, v34, v35,
        v36, v37, v39, v40, v41, v79, v80, v81, v82, v84, v85, v87, v89, v90, v91, v96, v99, v100, v105,
        v107, v108, v111, v112, v113, v114, v115, v116, v117, v119, v120, v121, v133, v139, v140, v141,
        v142, v143, v145, v146, v148, v150, v151, v152, v157, v160, v165, v167, v168, v171, v172, v173,
        v174, v175, v176, v177, v178, v180, v181, v182, v211, v215, v216, v218, v220, v222, v230, v232,
        v234, v242, v244, v246, v254, v256, v258, v266, v268, v270, v278, v280, v282;
    bool v3, v6, v83, v86, v144, v147, v219, v224, v228, v231, v236, v240, v243, v248, v252, v255, v260,
        v264, v267, v272, v276, v279, v284, v288;
    void *v8, *v21, *v28, *v38, *v43, *v44, *v49, *v59, *v61, *v63, *v66, *v72, *v76, *v77, *v88, *v102,
        *v109, *v118, *v123, *v124, *v129, *v134, *v149, *v162, *v169, *v179, *v184, *v185, *v190, *v192,
        *v194, *v196, *v197, *v198, *v203, *v205, *v207, *v209, *v210, *v212, *v214;
    uint64_t v12, v13, v14, v20, v22, v23, v42, v46, v48, v57, v58, v60, v64, v65, v67, v68, v69, v70,
        v71, v92, v93, v94, v101, v103, v104, v122, v126, v128, v135, v136, v137, v153, v154, v155, v161,
        v163, v164, v183, v187, v188, v189, v193, v200, v201, v202, v206, v213, v217, v229, v241, v253,
        v265, v277;
    struct s_14550ac60_32 *v15;
    struct s_14550ac60_33 *v17, *v18;
    uint8_t v25, v106, v166;
    uint128_t v29, v110, v170;
    uint16_t v45, v50, v53, v54, v55, v56, v62, v125, v130, v186, v191, v199, v204;
    struct s_14550ac60_34 *v47;
    struct s_14550ac60_35 *v51, *v52, *v78;
    v256_t v73, v74, v75, v195, v208;
    struct s_14550ac60_36 *v95;
    struct s_14550ac60_37 *v97, *v98;
    struct s_14550ac60_38 *v127;
    struct s_14550ac60_39 *v131, *v132, *v138;
    struct s_14550ac60_40 *v156;
    struct s_14550ac60_41 *v158, *v159;
    int64_t v221, v223, v225, v226, v227, v233, v235, v237, v238, v239, v245, v247, v249, v250, v251,
        v257, v259, v261, v262, v263, v269, v271, v273, v274, v275, v281, v283, v285, v286, v287;
    uint8_t local_80[40];

    v1 = *(uint32_u *)&g_147129220;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147129220;
            v3 = v1 == v2;
            *(uint32_u *)&g_147129220 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147129208;
            for (;;) {
                if ((v4 & 0x10000ff) == 0) {
                    v5 = *(uint32_u *)&g_147129208;
                    v6 = v4 == v5;
                    *(uint32_u *)&g_147129208 = v6 ? v4 | 0x1000000 : v5;
                    if (v4 != v5) {
                        v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        continue;
                    }
                    v7 = *(uint32_u *)&g_147129248;
                    v8 = *(ptr_u *)&g_147129250;
                    v9 = v7 << 4;
                    if (v9 == 0) {
                        v10 = 0;
                    } else {
                        v10 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                            v11 = v10 + 1;
                            if (v9 == v11) {
                                v10 = v9;
                                break;
                            }
                            v10 = v11;
                        }
                    }
                    v12 = (uint64_t)(v7 & 0xfffffff) * 272;
                    *(uint64_u *)&local_80[16] = v12;
                    v13 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4);
                    if (v13 != v12) {
                        *(uint64_u *)&local_80[16] = *(uint64_u *)&local_80[16] + 16;
                        *(ptr_u *)&local_80[24] = v8;
                        v14 = v13 + 16;
                        do {
                            v15 = *(ptr_u *)(v8 + v14 + 8);
                            *(uint32_u *)&local_80[12] = v10;
                            v16 = v15->f0x4_32;
                            if (v16 != 0) {
                                v17 = (struct s_14550ac60_33 *)v15->f0x8_64;
                                v18 = v17;
                                for (;;) {
                                    v19 = *(uint32_u *)&g_147129238;
                                    if (v19 != 0) {
                                        v20 = v18->f0x0_64;
                                        v21 = *(ptr_u *)&g_147129240;
                                        v22 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
                                        v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
                                        v24 = (v23 >> 33) ^ v23;
                                        v25 = (uint8_t)v24 & 0x7f;
                                        v26 = v24 >> 7;
                                        for (;;) {
                                            v27 = v26 & (v19 - 1);
                                            v28 = v21 + (uint64_t)v27 * 400;
                                            v29 = *(uint128_t *)v28;
                                            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v30 != 0) {
                                                v31 = (uint16_t)v30;
                                                for (;;) {
                                                    if (*(uint64_u *)(v28 + 16 + (uint64_t)ctz32(v31) * 24) == v20) goto break_b75;
                                                    v32 = (v31 - 1) & v31;
                                                    if (v32 == 0) break;
                                                    v31 = v32;
                                                }
                                            }
                                            v33 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                                            if (v33 == 0) goto continue_14550b54f;
                                            v34 = *(uint32_u *)&g_14712923c;
                                            if (v34 == v19 * 1392 / 100) {
                                                v35 = v34;
                                                goto L_b121;
                                            }
                                            v36 = ctz32(v33);
                                            *(uint8_t *)(v28 + v36) = v25;
                                            *(uint32_u *)&g_14712923c = *(uint32_u *)&g_14712923c + 1;
                                            v37 = (v27 << 4) | v36;
                                            v38 = *(ptr_u *)&g_147129240;
                                            v39 = *(uint32_u *)&g_147129238 << 4;
                                            if (v37 == v39) {
                                                v40 = v37;
                                            } else {
                                                v40 = v37;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v40 >> 4) * 400 + (v40 & 0xf)))) break;
                                                    v41 = v40 + 1;
                                                    if (v39 == v41) {
                                                        v40 = v39;
                                                        break;
                                                    }
                                                    v40 = v41;
                                                }
                                            }
                                            v42 = (uint64_t)v38 + (uint64_t)(v40 >> 4) * 400 + (uint64_t)(v40 & 0xf) * 24;
                                            *(uint64_u *)(v42 + 16) = v18->f0x0_64;
                                            v43 = (void *)(v42 + 24);
                                            *(uint64_u *)v43 = 0;
                                            v44 = (void *)(v42 + 32);
                                            *(uint32_u *)v44 = 0;
                                            v45 = v18->f0x10_16;
                                            if (v45 == 0) break;
                                            *(uint16_u *)v44 = v45;
                                            *(uint16_u *)(v42 + 34) = v45;
                                            v46 = ((uint32_t)v45 << 9) + ((uint64_t)v45 << 3);
                                            v47 = (struct s_14550ac60_34 *)sub_144d9c140(8, v46);
                                            v48 = 0;
                                            do {
                                                v49 = (void *)v47 + v48;
                                                if (v49 != NULL) {
                                                    *(v256_u *)(v49 + 460) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v49 + 448) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v49 + 416) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v49 + 384) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v49 + 352) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v49 + 320) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v49 + 288) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v49 + 256) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v49 + 224) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v49 + 192) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v49 + 160) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v49 + 128) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v49 + 96) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v49 + 64) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v49 + 32) = v256(0, 0, 0, 0);
                                                    *(v256_u *)v49 = v256(0, 0, 0, 0);
                                                    *(uint128_u *)(v49 + 496) = 0;
                                                    *(uint32_u *)(v49 + 512) = 0;
                                                }
                                                v48 = v48 + 520;
                                            } while (v46 != v48);
                                            *(ptr_u *)v43 = v47;
                                            v50 = *(uint16_u *)v44;
                                            if (v50 == 0) break;
                                            v51 = (struct s_14550ac60_35 *)v18->f0x8_64;
                                            v52 = v51;
                                            for (;;) {
                                                memcpy(v47, v52, 480);
                                                if ((void *)v47 == v52) goto continue_b91;
                                                v53 = v47->f0x1e8_16;
                                                v54 = v52->f0x1e8_16;
                                                if (v53 == v54 || v47->f0x1ea_16 == 0) {
                                                    v55 = v53;
                                                    v56 = v54;
                                                } else {
                                                    v57 = v47->f0x1e0_64;
                                                    if (v57 == 0) {
                                                        v55 = v53;
                                                        v56 = v54;
                                                    } else {
                                                        sub_144d9c130(v57);
                                                        v55 = v47->f0x1e8_16;
                                                        v56 = v52->f0x1e8_16;
                                                    }
                                                }
                                                if (v55 != v56) {
                                                    v47->f0x1e8_16 = v56;
                                                    v47->f0x1ea_16 = v56;
                                                    if (v56 == 0) {
                                                        v47->f0x1e0_64 = 0;
                                                        goto continue_b91;
                                                    }
                                                    v58 = (uint32_t)v56 << 3;
                                                    v59 = (void *)sub_144d9c140(8, v58);
                                                    v60 = 0;
                                                    do {
                                                        v61 = v59 + v60;
                                                        if (v61 != NULL) {
                                                            *(uint64_u *)v61 = 0;
                                                        }
                                                        v60 = v60 + 8;
                                                    } while (v58 != v60);
                                                    v47->f0x1e0_64 = (uint64_t)v59;
                                                    v62 = v47->f0x1e8_16;
                                                    if (v62 == 0) goto continue_b91;
                                                    v56 = v62;
                                                } else {
                                                    if (v56 == 0) goto continue_b91;
                                                    v59 = (void *)v47->f0x1e0_64;
                                                }
                                                v63 = (void *)v52->f0x1e0_64;
                                                v64 = v56;
                                                v65 = (v64 + 0x1fffffffffffffff) & 0x1fffffffffffffff;
                                                if (v65 < 15 || (uint64_t)v59 - (uint64_t)v63 < 128) {
                                                    v66 = v63;
                                                } else {
                                                    v67 = v65 + 1;
                                                    v68 = v67 & 0xfffffffffffffff0;
                                                    v69 = v68 << 3;
                                                    v70 = 0;
                                                    do {
                                                        v71 = v70 << 3;
                                                        v72 = v63 + v71;
                                                        v73 = *(v256_u *)(v72 + 32);
                                                        v74 = *(v256_u *)(v72 + 64);
                                                        v75 = *(v256_u *)(v72 + 96);
                                                        v76 = v59 + v71;
                                                        *(v256_u *)v76 = *(v256_u *)v72;
                                                        *(v256_u *)(v76 + 32) = v73;
                                                        *(v256_u *)(v76 + 64) = v74;
                                                        *(v256_u *)(v76 + 96) = v75;
                                                        v70 = v70 + 16;
                                                    } while (v68 != v70);
                                                    if (v67 == v68) goto continue_b91;
                                                    v66 = v63 + v69;
                                                    v59 = v59 + v69;
                                                }
                                                do {
                                                    v77 = v66 + 8;
                                                    *(uint64_u *)v59 = *(uint64_u *)v66;
                                                    v66 = v77;
                                                    v59 = v59 + 8;
                                                } while ((uint64_t)v66 != (uint64_t)v63 + (v64 << 3));
                                            continue_b91:
                                                v47->f0x200_32 = v52->f0x200_32;
                                                v78 = (void *)v52 + 520;
                                                *(uint128_u *)((void *)v47 + 496) = *(uint128_u *)((void *)v52 + 496);
                                                if ((uint64_t)v78 == ((uint32_t)v50 << 9) + ((uint64_t)v50 << 3) + (uint64_t)v51) goto break_b75;
                                                v47 = (void *)v47 + 520;
                                                v52 = v78;
                                            }
                                        continue_14550b54f:
                                            v26 = v27 + 1;
                                        }
                                    break_b75:
                                        v18 = (void *)v18 + 24;
                                        if ((uint64_t)v18 == (uint64_t)v17 + (uint64_t)v16 * 24) break;
                                        continue;
                                    }
                                    v35 = 0;
                                L_b121:
                                    sub_1412dadc0(v35 << 1);
                                }
                            }
                            v79 = *(uint32_u *)&local_80[12];
                            v8 = *(ptr_u *)&local_80[24];
                            if (v79 == v9) {
                                v80 = v9;
                                goto continue_b124;
                            }
                            v80 = v79 + 1;
                            for (;;) {
                                if (v80 >= v9) {
                                    if (v80 == v9) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v80 >> 4) * 272 + (v80 & 0xf)))) goto continue_b124;
                                v80 = v80 + 1;
                            }
                            v80 = v9;
                        continue_b124:
                            v14 = (uint64_t)(v80 >> 4) * 272 + (uint8_t)(v80 << 4) + 16;
                            v10 = v80;
                        } while (v14 != *(uint64_u *)&local_80[16]);
                    }
                    sub_140465670(&g_147129208);
                    sub_140323580(&g_147129220);
                    sub_1412db420();
                    sub_1412dbda0();
                    v81 = *(uint32_u *)&g_147129180;
                    for (;;) {
                        if ((v81 & 0x1ff0000) == 0) {
                            v82 = *(uint32_u *)&g_147129180;
                            v83 = v81 == v82;
                            *(uint32_u *)&g_147129180 = v83 ? v81 + 1 : v82;
                            if (v81 != v82) {
                                v81 = v83 ? (uint64_t)v81 : (uint64_t)v82;
                                continue;
                            }
                            v84 = *(uint32_u *)&g_147129168;
                            for (;;) {
                                if ((v84 & 0x10000ff) == 0) {
                                    v85 = *(uint32_u *)&g_147129168;
                                    v86 = v84 == v85;
                                    *(uint32_u *)&g_147129168 = v86 ? v84 | 0x1000000 : v85;
                                    if (v84 != v85) {
                                        v84 = v86 ? (uint64_t)v84 : (uint64_t)v85;
                                        continue;
                                    }
                                    v87 = *(uint32_u *)&g_1471291a8;
                                    v88 = *(ptr_u *)&g_1471291b0;
                                    v89 = v87 << 4;
                                    if (v89 == 0) {
                                        v90 = 0;
                                    } else {
                                        v90 = 0;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v88 + (uint64_t)(v90 >> 4) * 272 + (v90 & 0xf)))) break;
                                            v91 = v90 + 1;
                                            if (v89 == v91) {
                                                v90 = v89;
                                                break;
                                            }
                                            v90 = v91;
                                        }
                                    }
                                    v92 = (uint64_t)(v87 & 0xfffffff) * 272;
                                    *(uint64_u *)&local_80[16] = v92;
                                    v93 = (uint64_t)(v90 >> 4) * 272 + (uint8_t)(v90 << 4);
                                    if (v93 != v92) {
                                        *(uint64_u *)&local_80[16] = *(uint64_u *)&local_80[16] + 16;
                                        *(uint32_u *)&local_80[24] = v89;
                                        *(ptr_u *)&local_80[32] = v88;
                                        v94 = v93 + 16;
                                        do {
                                            v95 = *(ptr_u *)(v88 + v94 + 8);
                                            *(uint32_u *)&local_80[12] = v90;
                                            v96 = v95->f0x4_32;
                                            if (v96 != 0) {
                                                v97 = (struct s_14550ac60_37 *)v95->f0x8_64;
                                                v98 = v97;
                                                do {
                                                    for (;;) {
                                                        v99 = *(uint32_u *)&g_147129198;
                                                        if (v99 == 0) {
                                                            v100 = 0;
                                                        } else {
                                                            v101 = v98->f0x0_64;
                                                            v102 = *(ptr_u *)&g_1471291a0;
                                                            v103 = ((v101 >> 33) ^ v101) * 0xff51afd7ed558ccd;
                                                            v104 = ((v103 >> 33) ^ v103) * 0xc4ceb9fe1a85ec53;
                                                            v105 = (v104 >> 33) ^ v104;
                                                            v106 = (uint8_t)v105 & 0x7f;
                                                            v107 = v105 >> 7;
                                                            for (;;) {
                                                                v108 = v107 & (v99 - 1);
                                                                v109 = v102 + (uint64_t)v108 * 8848;
                                                                v110 = *(uint128_t *)v109;
                                                                v111 = movemask8x16(v_eq8x16(v110, v_shuffle8x16((uint128_t)v106, (uint128_t)v106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                if (v111 != 0) {
                                                                    v112 = (uint16_t)v111;
                                                                    for (;;) {
                                                                        if (*(uint64_u *)(v109 + 16 + (uint64_t)ctz32(v112) * 552) == v101) goto break_b197;
                                                                        v113 = (v112 - 1) & v112;
                                                                        if (v113 == 0) break;
                                                                        v112 = v113;
                                                                    }
                                                                }
                                                                v114 = movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0));
                                                                if (v114 != 0) break;
                                                                v107 = v108 + 1;
                                                            }
                                                            v115 = *(uint32_u *)&g_14712919c;
                                                            if (v115 == v99 * 1392 / 100) {
                                                                v100 = v115;
                                                                goto continue_b215;
                                                            }
                                                            v116 = ctz32(v114);
                                                            *(uint8_t *)(v109 + v116) = v106;
                                                            *(uint32_u *)&g_14712919c = *(uint32_u *)&g_14712919c + 1;
                                                            v117 = (v108 << 4) | v116;
                                                            v118 = *(ptr_u *)&g_1471291a0;
                                                            v119 = *(uint32_u *)&g_147129198 << 4;
                                                            if (v117 == v119) {
                                                                v120 = v117;
                                                            } else {
                                                                v120 = v117;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v118 + (uint64_t)(v120 >> 4) * 8848 + (v120 & 0xf)))) break;
                                                                    v121 = v120 + 1;
                                                                    if (v119 == v121) {
                                                                        v120 = v119;
                                                                        break;
                                                                    }
                                                                    v120 = v121;
                                                                }
                                                            }
                                                            v122 = (uint64_t)(v120 & 0xf) * 552 + ((uint64_t)v118 + (uint64_t)(v120 >> 4) * 8848);
                                                            *(uint64_u *)(v122 + 16) = v98->f0x0_64;
                                                            memcpy(v122 + 24, (void *)v98 + 8, 528);
                                                            v123 = (void *)(v122 + 552);
                                                            *(uint64_u *)v123 = 0;
                                                            v124 = (void *)(v122 + 560);
                                                            *(uint32_u *)v124 = 0;
                                                            v125 = v98->f0x220_16;
                                                            if (v125 == 0) break;
                                                            *(uint16_u *)v124 = v125;
                                                            *(uint16_u *)(v122 + 562) = v125;
                                                            v126 = (uint32_t)v125 << 5;
                                                            v127 = (struct s_14550ac60_38 *)sub_144d9c140(8, v126);
                                                            v128 = 0;
                                                            do {
                                                                v129 = (void *)v127 + v128;
                                                                if (v129 != NULL) {
                                                                    *(v256_u *)v129 = v256(0, 0, 0, 0);
                                                                }
                                                                v128 = v128 + 32;
                                                            } while (v126 != v128);
                                                            *(ptr_u *)v123 = v127;
                                                            v130 = *(uint16_u *)v124;
                                                            if (v130 == 0) break;
                                                            v131 = (struct s_14550ac60_39 *)v98->f0x218_64;
                                                            v132 = v131;
                                                            for (;;) {
                                                                if ((void *)v132 == v127) goto continue_14550ba89;
                                                                v127->f0x4_32 = 0;
                                                                v133 = v132->f0x4_32;
                                                                if (v133 == 0) goto continue_14550ba89;
                                                                v134 = (void *)v132->f0x8_64;
                                                                v135 = (uint64_t)v133 << 3;
                                                                if (v127->f0x0_32 < v133) {
                                                                    v136 = v127->f0x8_64;
                                                                    if (v136 != 0) {
                                                                        sub_144d9c130(v136);
                                                                    }
                                                                    v127->f0x8_64 = 0;
                                                                    v127->f0x0_32 = 0;
                                                                    v137 = sub_144d9c140(8, v135);
                                                                    v127->f0x8_64 = v137;
                                                                    if (v137 == 0) {
                                                                        __trap("bp");
                                                                    }
                                                                    v127->f0x0_32 = v133;
                                                                }
                                                                memcpy(v127->f0x8_64, v134, v135);
                                                                v127->f0x4_32 = v133;
                                                            continue_14550ba89:
                                                                v138 = (void *)v132 + 32;
                                                                *(uint128_u *)((void *)v127 + 16) = *(uint128_u *)((void *)v132 + 16);
                                                                if ((uint64_t)v138 == ((uint32_t)v130 << 5) + (uint64_t)v131) goto break_b197;
                                                                v132 = v138;
                                                                v127 = (void *)v127 + 32;
                                                            }
                                                        }
                                                    continue_b215:
                                                        sub_1412dafa0(v100 << 1);
                                                    }
                                                break_b197:
                                                    v98 = (void *)v98 + 552;
                                                } while ((uint64_t)v98 != (uint64_t)v96 * 552 + (uint64_t)v97);
                                            }
                                            v139 = *(uint32_u *)&local_80[24];
                                            v140 = *(uint32_u *)&local_80[12];
                                            v88 = *(ptr_u *)&local_80[32];
                                            if (v140 == v139) {
                                                v141 = v139;
                                                goto continue_b204;
                                            }
                                            v141 = v140 + 1;
                                            for (;;) {
                                                if (v141 >= v139) {
                                                    if (v141 == v139) break;
                                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v88 + (uint64_t)(v141 >> 4) * 272 + (v141 & 0xf)))) goto continue_b204;
                                                v141 = v141 + 1;
                                            }
                                            v141 = v139;
                                        continue_b204:
                                            v94 = (uint64_t)(v141 >> 4) * 272 + (uint8_t)(v141 << 4) + 16;
                                            v90 = v141;
                                        } while (v94 != *(uint64_u *)&local_80[16]);
                                    }
                                    sub_140465670(&g_147129168);
                                    sub_140323580(&g_147129180);
                                    sub_1412db6a0();
                                    v142 = *(uint32_u *)&g_147129270;
                                    for (;;) {
                                        if ((v142 & 0x1ff0000) == 0) {
                                            v143 = *(uint32_u *)&g_147129270;
                                            v144 = v142 == v143;
                                            *(uint32_u *)&g_147129270 = v144 ? v142 + 1 : v143;
                                            if (v142 != v143) {
                                                v142 = v144 ? (uint64_t)v142 : (uint64_t)v143;
                                                continue;
                                            }
                                            v145 = *(uint32_u *)&g_147129258;
                                            for (;;) {
                                                if ((v145 & 0x10000ff) == 0) {
                                                    v146 = *(uint32_u *)&g_147129258;
                                                    v147 = v145 == v146;
                                                    *(uint32_u *)&g_147129258 = v147 ? v145 | 0x1000000 : v146;
                                                    if (v145 != v146) {
                                                        v145 = v147 ? (uint64_t)v145 : (uint64_t)v146;
                                                        continue;
                                                    }
                                                    v148 = *(uint32_u *)&g_147129298;
                                                    v149 = *(ptr_u *)&g_1471292a0;
                                                    v150 = v148 << 4;
                                                    if (v150 == 0) {
                                                        v151 = 0;
                                                    } else {
                                                        v151 = 0;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v149 + (uint64_t)(v151 >> 4) * 272 + (v151 & 0xf)))) break;
                                                            v152 = v151 + 1;
                                                            if (v150 == v152) {
                                                                v151 = v150;
                                                                break;
                                                            }
                                                            v151 = v152;
                                                        }
                                                    }
                                                    v153 = (uint64_t)(v148 & 0xfffffff) * 272;
                                                    *(uint64_u *)&local_80[16] = v153;
                                                    v154 = (uint64_t)(v151 >> 4) * 272 + (uint8_t)(v151 << 4);
                                                    if (v154 != v153) {
                                                        *(uint64_u *)&local_80[16] = *(uint64_u *)&local_80[16] + 16;
                                                        *(ptr_u *)&local_80[24] = v149;
                                                        v155 = v154 + 16;
                                                        do {
                                                            v156 = *(ptr_u *)(v149 + v155 + 8);
                                                            *(uint32_u *)&local_80[12] = v151;
                                                            v157 = v156->f0x4_32;
                                                            if (v157 != 0) {
                                                                v158 = (struct s_14550ac60_41 *)v156->f0x8_64;
                                                                v159 = v158;
                                                                for (;;) {
                                                                    v160 = *(uint32_u *)&g_147129288;
                                                                    if (v160 != 0) {
                                                                        v161 = v159->f0x0_64;
                                                                        v162 = *(ptr_u *)&g_147129290;
                                                                        v163 = ((v161 >> 33) ^ v161) * 0xff51afd7ed558ccd;
                                                                        v164 = ((v163 >> 33) ^ v163) * 0xc4ceb9fe1a85ec53;
                                                                        v165 = (v164 >> 33) ^ v164;
                                                                        v166 = (uint8_t)v165 & 0x7f;
                                                                        v167 = v165 >> 7;
                                                                        for (;;) {
                                                                            v168 = v167 & (v160 - 1);
                                                                            v169 = v162 + (uint64_t)v168 * 1040;
                                                                            v170 = *(uint128_t *)v169;
                                                                            v171 = movemask8x16(v_eq8x16(v170, v_shuffle8x16((uint128_t)v166, (uint128_t)v166, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                            if (v171 != 0) {
                                                                                v172 = (uint16_t)v171;
                                                                                for (;;) {
                                                                                    if (*(uint64_u *)(v169 + 16 + (ctz32(v172) << 6)) == v161) goto break_b236;
                                                                                    v173 = (v172 - 1) & v172;
                                                                                    if (v173 == 0) break;
                                                                                    v172 = v173;
                                                                                }
                                                                            }
                                                                            v174 = movemask8x16(v_select8x16(v170, v_neg8x16(v170), v170) & v_ne8x16(v170, 0));
                                                                            if (v174 == 0) goto continue_14550be2b;
                                                                            v175 = *(uint32_u *)&g_14712928c;
                                                                            if (v175 == v160 * 1392 / 100) {
                                                                                v176 = v175;
                                                                                goto L_b253;
                                                                            }
                                                                            v177 = ctz32(v174);
                                                                            *(uint8_t *)(v169 + v177) = v166;
                                                                            *(uint32_u *)&g_14712928c = *(uint32_u *)&g_14712928c + 1;
                                                                            v178 = (v168 << 4) | v177;
                                                                            v179 = *(ptr_u *)&g_147129290;
                                                                            v180 = *(uint32_u *)&g_147129288 << 4;
                                                                            if (v178 == v180) {
                                                                                v181 = v178;
                                                                            } else {
                                                                                v181 = v178;
                                                                                for (;;) {
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v179 + (uint64_t)(v181 >> 4) * 1040 + (v181 & 0xf)))) break;
                                                                                    v182 = v181 + 1;
                                                                                    if (v180 == v182) {
                                                                                        v181 = v180;
                                                                                        break;
                                                                                    }
                                                                                    v181 = v182;
                                                                                }
                                                                            }
                                                                            v183 = ((v181 & 0xf) << 6) + ((uint64_t)v179 + (uint64_t)(v181 >> 4) * 1040);
                                                                            v184 = (void *)(v183 + 24);
                                                                            *(uint64_u *)(v183 + 16) = v159->f0x0_64;
                                                                            *(uint64_u *)v184 = 0;
                                                                            v185 = (void *)(v183 + 32);
                                                                            *(uint32_u *)v185 = 0;
                                                                            v186 = v159->f0x10_16;
                                                                            if (v186 != 0) {
                                                                                v187 = (uint64_t)v186 * 56;
                                                                                *(uint16_u *)v185 = v186;
                                                                                *(uint16_u *)(v183 + 34) = v186;
                                                                                v188 = sub_144d9c140(8, v187);
                                                                                v189 = 0;
                                                                                do {
                                                                                    v190 = (void *)(v188 + v189);
                                                                                    if (v190 != NULL) {
                                                                                        *(v256_u *)v190 = v256(0, 0, 0, 0);
                                                                                        *(uint64_u *)(v190 + 32) = 0x3f8000003f800000;
                                                                                        *(uint32_u *)(v190 + 40) = 0xbf800000;
                                                                                        *(uint64_u *)(v190 + 44) = 0;
                                                                                        *(uint8_t *)(v190 + 52) = 0;
                                                                                    }
                                                                                    v189 = v189 + 56;
                                                                                } while (v187 != v189);
                                                                                *(uint64_u *)v184 = v188;
                                                                                v191 = *(uint16_u *)v185;
                                                                                if (v191 != 0) {
                                                                                    v192 = (void *)v159->f0x8_64;
                                                                                    v193 = 0;
                                                                                    for (;;) {
                                                                                        v194 = v192 + v193;
                                                                                        v195 = *(v256_u *)v194;
                                                                                        v196 = (void *)(v188 + v193);
                                                                                        *(v256_u *)(v196 + 24) = *(v256_u *)(v194 + 24);
                                                                                        *(v256_u *)v196 = v195;
                                                                                        v193 = v193 + 56;
                                                                                        if ((uint64_t)v191 * 56 == v193) break;
                                                                                    }
                                                                                }
                                                                            }
                                                                            v197 = (void *)(v183 + 40);
                                                                            *(uint64_u *)v197 = 0;
                                                                            v198 = (void *)(v183 + 48);
                                                                            *(uint32_u *)v198 = 0;
                                                                            v199 = v159->f0x20_16;
                                                                            if (v199 != 0) {
                                                                                v200 = (uint64_t)v199 * 56;
                                                                                *(uint16_u *)v198 = v199;
                                                                                *(uint16_u *)(v183 + 50) = v199;
                                                                                v201 = sub_144d9c140(8, v200);
                                                                                v202 = 0;
                                                                                do {
                                                                                    v203 = (void *)(v201 + v202);
                                                                                    if (v203 != NULL) {
                                                                                        *(v256_u *)v203 = v256(0, 0, 0, 0);
                                                                                        *(uint64_u *)(v203 + 32) = 0x3f8000003f800000;
                                                                                        *(uint32_u *)(v203 + 40) = 0xbf800000;
                                                                                        *(uint64_u *)(v203 + 44) = 0;
                                                                                        *(uint8_t *)(v203 + 52) = 0;
                                                                                    }
                                                                                    v202 = v202 + 56;
                                                                                } while (v200 != v202);
                                                                                *(uint64_u *)v197 = v201;
                                                                                v204 = *(uint16_u *)v198;
                                                                                if (v204 != 0) {
                                                                                    v205 = (void *)v159->f0x18_64;
                                                                                    v206 = 0;
                                                                                    for (;;) {
                                                                                        v207 = v205 + v206;
                                                                                        v208 = *(v256_u *)v207;
                                                                                        v209 = (void *)(v201 + v206);
                                                                                        *(v256_u *)(v209 + 24) = *(v256_u *)(v207 + 24);
                                                                                        *(v256_u *)v209 = v208;
                                                                                        v206 = v206 + 56;
                                                                                        if ((uint64_t)v204 * 56 == v206) break;
                                                                                    }
                                                                                }
                                                                            }
                                                                            v210 = (void *)(v183 + 56);
                                                                            *(uint128_u *)v210 = 0;
                                                                            v211 = v159->f0x2c_32;
                                                                            if (v211 != 0) {
                                                                                v212 = (void *)v159->f0x30_64;
                                                                                v213 = (uint64_t)v211 << 3;
                                                                                v214 = (void *)sub_144d9c140(8, v213);
                                                                                *(ptr_u *)(v183 + 64) = v214;
                                                                                if (v214 == NULL) {
                                                                                    __trap("bp");
                                                                                }
                                                                                *(uint32_u *)v210 = v211;
                                                                                memcpy(v214, v212, v213);
                                                                                *(uint32_u *)(v183 + 60) = v211;
                                                                            }
                                                                            *(uint64_u *)(v183 + 72) = v159->f0x38_64;
                                                                            break;
                                                                        continue_14550be2b:
                                                                            v167 = v168 + 1;
                                                                        }
                                                                    break_b236:
                                                                        v159 = (void *)v159 + 64;
                                                                        if ((uint64_t)v159 != ((uint64_t)v157 << 6) + (uint64_t)v158) continue;
                                                                        break;
                                                                    }
                                                                    v176 = 0;
                                                                L_b253:
                                                                    sub_1412dc480(v176 << 1);
                                                                }
                                                            }
                                                            v215 = *(uint32_u *)&local_80[12];
                                                            v149 = *(ptr_u *)&local_80[24];
                                                            if (v215 == v150) {
                                                                v216 = v150;
                                                                goto continue_b244;
                                                            }
                                                            v216 = v215 + 1;
                                                            for (;;) {
                                                                if (v216 >= v150) {
                                                                    if (v216 == v150) break;
                                                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v149 + (uint64_t)(v216 >> 4) * 272 + (v216 & 0xf)))) goto continue_b244;
                                                                v216 = v216 + 1;
                                                            }
                                                            v216 = v150;
                                                        continue_b244:
                                                            v155 = (uint64_t)(v216 >> 4) * 272 + (uint8_t)(v216 << 4) + 16;
                                                            v151 = v216;
                                                        } while (v155 != *(uint64_u *)&local_80[16]);
                                                    }
                                                    sub_140465670(&g_147129258);
                                                    sub_140323580(&g_147129270);
                                                    sub_1412db1b0();
                                                    sub_1412db920(); return;
                                                }
                                                v217 = v145;
                                                v218 = *(uint32_u *)&g_147129258;
                                                v219 = v145 == v218;
                                                *(uint32_u *)&g_147129258 = v219 ? v145 + 0x10000 : v218;
                                                if (v145 != v218) {
                                                    v145 = v219 ? v217 : (uint64_t)v218;
                                                    continue;
                                                }
                                                v220 = ((uint32_t)*(uint64_u *)&g_147129268 >> 7) & 0xffffff;
                                                v221 = *(uint64_u *)&g_147129268;
                                                v222 = v220;
                                                while (v222 != 0) {
                                                    if (v221 < 4294967296) {
                                                        pause();
                                                        v221 = *(uint64_u *)&g_147129268;
                                                    } else {
                                                        v223 = *(uint64_u *)&g_147129268;
                                                        v224 = v221 == v223;
                                                        *(uint64_u *)&g_147129268 = v224 ? v221 + -4294967296 : v223;
                                                        v225 = v224 ? v221 : v223;
                                                        if (v221 == v225) goto L_b163;
                                                        v221 = v225;
                                                    }
                                                    v222 = v222 - 1;
                                                }
                                                v226 = *(uint64_u *)&g_147129268;
                                                do {
                                                    *(uint64_u *)local_80 = v226;
                                                    for (; v226 <= 4294967295; v226 = *(uint64_u *)local_80) {
                                                        if ((uint8_t)sub_140006180(&g_147129268, 1, local_80) != 0) goto L_b163;
                                                    }
                                                    v227 = *(uint64_u *)&g_147129268;
                                                    v228 = v226 == v227;
                                                    *(uint64_u *)&g_147129268 = v228 ? v226 + -4294967296 : v227;
                                                    v226 = v228 ? v226 : v227;
                                                } while (*(uint64_u *)local_80 != (uint64_t)v226);
                                            L_b163:
                                                v145 = v217;
                                            }
                                        } else {
                                            v229 = v142;
                                            v230 = *(uint32_u *)&g_147129270;
                                            v231 = v142 == v230;
                                            *(uint32_u *)&g_147129270 = v231 ? v142 + 256 : v230;
                                            if (v142 != v230) {
                                                v142 = v231 ? v229 : (uint64_t)v230;
                                                continue;
                                            }
                                            v232 = ((uint32_t)*(uint64_u *)&g_147129278 >> 7) & 0xffffff;
                                            v233 = *(uint64_u *)&g_147129278;
                                            v234 = v232;
                                            while (v234 != 0) {
                                                if (v233 < 4294967296) {
                                                    pause();
                                                    v233 = *(uint64_u *)&g_147129278;
                                                } else {
                                                    v235 = *(uint64_u *)&g_147129278;
                                                    v236 = v233 == v235;
                                                    *(uint64_u *)&g_147129278 = v236 ? v233 + -4294967296 : v235;
                                                    v237 = v236 ? v233 : v235;
                                                    if (v233 == v237) goto L_b148;
                                                    v233 = v237;
                                                }
                                                v234 = v234 - 1;
                                            }
                                            v238 = *(uint64_u *)&g_147129278;
                                            do {
                                                *(uint64_u *)local_80 = v238;
                                                for (; v238 <= 4294967295; v238 = *(uint64_u *)local_80) {
                                                    if ((uint8_t)sub_140006180(&g_147129278, 1, local_80) != 0) goto L_b148;
                                                }
                                                v239 = *(uint64_u *)&g_147129278;
                                                v240 = v238 == v239;
                                                *(uint64_u *)&g_147129278 = v240 ? v238 + -4294967296 : v239;
                                                v238 = v240 ? v238 : v239;
                                            } while (*(uint64_u *)local_80 != (uint64_t)v238);
                                        L_b148:
                                            v142 = v229;
                                        }
                                    }
                                } else {
                                    v241 = v84;
                                    v242 = *(uint32_u *)&g_147129168;
                                    v243 = v84 == v242;
                                    *(uint32_u *)&g_147129168 = v243 ? v84 + 0x10000 : v242;
                                    if (v84 != v242) {
                                        v84 = v243 ? v241 : (uint64_t)v242;
                                        continue;
                                    }
                                    v244 = ((uint32_t)*(uint64_u *)&g_147129178 >> 7) & 0xffffff;
                                    v245 = *(uint64_u *)&g_147129178;
                                    v246 = v244;
                                    while (v246 != 0) {
                                        if (v245 < 4294967296) {
                                            pause();
                                            v245 = *(uint64_u *)&g_147129178;
                                        } else {
                                            v247 = *(uint64_u *)&g_147129178;
                                            v248 = v245 == v247;
                                            *(uint64_u *)&g_147129178 = v248 ? v245 + -4294967296 : v247;
                                            v249 = v248 ? v245 : v247;
                                            if (v245 == v249) goto L_b65;
                                            v245 = v249;
                                        }
                                        v246 = v246 - 1;
                                    }
                                    v250 = *(uint64_u *)&g_147129178;
                                    do {
                                        *(uint64_u *)local_80 = v250;
                                        for (; v250 <= 4294967295; v250 = *(uint64_u *)local_80) {
                                            if ((uint8_t)sub_140006180(&g_147129178, 1, local_80) != 0) goto L_b65;
                                        }
                                        v251 = *(uint64_u *)&g_147129178;
                                        v252 = v250 == v251;
                                        *(uint64_u *)&g_147129178 = v252 ? v250 + -4294967296 : v251;
                                        v250 = v252 ? v250 : v251;
                                    } while (*(uint64_u *)local_80 != (uint64_t)v250);
                                L_b65:
                                    v84 = v241;
                                }
                            }
                        } else {
                            v253 = v81;
                            v254 = *(uint32_u *)&g_147129180;
                            v255 = v81 == v254;
                            *(uint32_u *)&g_147129180 = v255 ? v81 + 256 : v254;
                            if (v81 != v254) {
                                v81 = v255 ? v253 : (uint64_t)v254;
                                continue;
                            }
                            v256 = ((uint32_t)*(uint64_u *)&g_147129188 >> 7) & 0xffffff;
                            v257 = *(uint64_u *)&g_147129188;
                            v258 = v256;
                            while (v258 != 0) {
                                if (v257 < 4294967296) {
                                    pause();
                                    v257 = *(uint64_u *)&g_147129188;
                                } else {
                                    v259 = *(uint64_u *)&g_147129188;
                                    v260 = v257 == v259;
                                    *(uint64_u *)&g_147129188 = v260 ? v257 + -4294967296 : v259;
                                    v261 = v260 ? v257 : v259;
                                    if (v257 == v261) goto L_b50;
                                    v257 = v261;
                                }
                                v258 = v258 - 1;
                            }
                            v262 = *(uint64_u *)&g_147129188;
                            do {
                                *(uint64_u *)local_80 = v262;
                                for (; v262 <= 4294967295; v262 = *(uint64_u *)local_80) {
                                    if ((uint8_t)sub_140006180(&g_147129188, 1, local_80) != 0) goto L_b50;
                                }
                                v263 = *(uint64_u *)&g_147129188;
                                v264 = v262 == v263;
                                *(uint64_u *)&g_147129188 = v264 ? v262 + -4294967296 : v263;
                                v262 = v264 ? v262 : v263;
                            } while (*(uint64_u *)local_80 != (uint64_t)v262);
                        L_b50:
                            v81 = v253;
                        }
                    }
                } else {
                    v265 = v4;
                    v266 = *(uint32_u *)&g_147129208;
                    v267 = v4 == v266;
                    *(uint32_u *)&g_147129208 = v267 ? v4 + 0x10000 : v266;
                    if (v4 != v266) {
                        v4 = v267 ? v265 : (uint64_t)v266;
                        continue;
                    }
                    v268 = ((uint32_t)*(uint64_u *)&g_147129218 >> 7) & 0xffffff;
                    v269 = *(uint64_u *)&g_147129218;
                    v270 = v268;
                    while (v270 != 0) {
                        if (v269 < 4294967296) {
                            pause();
                            v269 = *(uint64_u *)&g_147129218;
                        } else {
                            v271 = *(uint64_u *)&g_147129218;
                            v272 = v269 == v271;
                            *(uint64_u *)&g_147129218 = v272 ? v269 + -4294967296 : v271;
                            v273 = v272 ? v269 : v271;
                            if (v269 == v273) goto L_b28;
                            v269 = v273;
                        }
                        v270 = v270 - 1;
                    }
                    v274 = *(uint64_u *)&g_147129218;
                    do {
                        *(uint64_u *)local_80 = v274;
                        for (; v274 <= 4294967295; v274 = *(uint64_u *)local_80) {
                            if ((uint8_t)sub_140006180(&g_147129218, 1, local_80) != 0) goto L_b28;
                        }
                        v275 = *(uint64_u *)&g_147129218;
                        v276 = v274 == v275;
                        *(uint64_u *)&g_147129218 = v276 ? v274 + -4294967296 : v275;
                        v274 = v276 ? v274 : v275;
                    } while (*(uint64_u *)local_80 != (uint64_t)v274);
                L_b28:
                    v4 = v265;
                }
            }
        } else {
            v277 = v1;
            v278 = *(uint32_u *)&g_147129220;
            v279 = v1 == v278;
            *(uint32_u *)&g_147129220 = v279 ? v1 + 256 : v278;
            if (v1 != v278) {
                v1 = v279 ? v277 : (uint64_t)v278;
                continue;
            }
            v280 = ((uint32_t)*(uint64_u *)&g_147129228 >> 7) & 0xffffff;
            v281 = *(uint64_u *)&g_147129228;
            v282 = v280;
            while (v282 != 0) {
                if (v281 < 4294967296) {
                    pause();
                    v281 = *(uint64_u *)&g_147129228;
                } else {
                    v283 = *(uint64_u *)&g_147129228;
                    v284 = v281 == v283;
                    *(uint64_u *)&g_147129228 = v284 ? v281 + -4294967296 : v283;
                    v285 = v284 ? v281 : v283;
                    if (v281 == v285) goto L_b13;
                    v281 = v285;
                }
                v282 = v282 - 1;
            }
            v286 = *(uint64_u *)&g_147129228;
            do {
                *(uint64_u *)local_80 = v286;
                for (; v286 <= 4294967295; v286 = *(uint64_u *)local_80) {
                    if ((uint8_t)sub_140006180(&g_147129228, 1, local_80) != 0) goto L_b13;
                }
                v287 = *(uint64_u *)&g_147129228;
                v288 = v286 == v287;
                *(uint64_u *)&g_147129228 = v288 ? v286 + -4294967296 : v287;
                v286 = v288 ? v286 : v287;
            } while (*(uint64_u *)local_80 != (uint64_t)v286);
        L_b13:
            v1 = v277;
        }
    }
}
