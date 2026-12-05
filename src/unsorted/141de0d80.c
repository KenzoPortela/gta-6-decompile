#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141de0d80.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/140070be0.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/140b1e4c0.h"
#include "unsorted/140c31d00.h"
#include "unsorted/1412db1b0.h"
#include "unsorted/1412db420.h"
#include "unsorted/1412db6a0.h"
#include "unsorted/14168dbe0.h"
#include "unsorted/141cbef70.h"
#include "unsorted/141f65390.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de8620.h"
#include "unsorted/144f97130.h"
#include "unsorted/145be8fe0.h"
#include "unsorted/145be9180.h"
#include "unsorted/145be9320.h"
#include "unsorted/145be94c0.h"
#include "unsorted/145be9660.h"
#include "unsorted/145ea6320.h"

void sub_141de0d80(void)
{
    uint64_t v1, v6, v7, v19, v25, v37, v38, v53, v63, v64, v69, v70, v82, v88, v100, v101, v116, v126,
        v127, v132, v133, v145, v151, v163, v164, v179, v189, v190, v195, v196, v208, v214, v226, v227,
        v242, v252, v253, v258, v260, v271, v277, v278, v292, v303, v304, v316, v328, v340, v352, v364;
    uint32_t v2, v3, v5, v8, v11, v12, v15, v16, v17, v18, v20, v22, v23, v26, v28, v30, v39, v41, v42,
        v44, v45, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v60, v61, v62, v65, v66, v68, v71,
        v74, v75, v78, v79, v80, v81, v83, v85, v86, v89, v91, v93, v102, v104, v105, v107, v108, v111,
        v112, v113, v114, v115, v117, v118, v119, v120, v121, v123, v124, v125, v128, v129, v131, v134,
        v137, v138, v141, v142, v143, v144, v146, v148, v149, v152, v154, v156, v165, v167, v168, v170,
        v171, v174, v175, v176, v177, v178, v180, v181, v182, v183, v184, v186, v187, v188, v191, v192,
        v194, v197, v200, v201, v204, v205, v206, v207, v209, v211, v212, v215, v217, v219, v228, v230,
        v231, v233, v234, v237, v238, v239, v240, v241, v243, v244, v245, v246, v247, v249, v250, v251,
        v254, v255, v257, v261, v263, v264, v267, v268, v269, v270, v272, v274, v275, v279, v281, v283,
        v284, v287, v288, v289, v290, v291, v293, v294, v295, v296, v297, v298, v300, v301, v302, v305,
        v307, v309, v317, v319, v321, v329, v331, v333, v341, v343, v345, v353, v355, v357, v365, v367,
        v369;
    bool v4, v24, v27, v32, v36, v67, v87, v90, v95, v99, v130, v150, v153, v158, v162, v193, v213, v216,
        v221, v225, v256, v276, v306, v311, v315, v318, v323, v327, v330, v335, v339, v342, v347, v351,
        v354, v359, v363, v366, v371, v375;
    void *v9, *v13, *v43, *v46, *v59, *v72, *v76, *v106, *v109, *v122, *v135, *v139, *v169, *v172, *v185,
        *v198, *v202, *v232, *v235, *v248, *v259, *v265, *v282, *v285, *v299;
    uint128_t v10, v14, v47, v73, v77, v110, v136, v140, v173, v199, v203, v236, v262, v266, v286;
    struct s_141de0d80_32 *v21;
    int64_t v29, v31, v33, v34, v35, v92, v94, v96, v97, v98, v155, v157, v159, v160, v161, v218, v220,
        v222, v223, v224, v308, v310, v312, v313, v314, v320, v322, v324, v325, v326, v332, v334, v336,
        v337, v338, v344, v346, v348, v349, v350, v356, v358, v360, v361, v362, v368, v370, v372, v373,
        v374;
    uint8_t v40, v103, v166, v229, v280;
    struct s_141de2780_0 *v84;
    struct s_141de0d80_33 *v147;
    struct s_141de2670_0 *v210;
    struct s_141de0d80_34 *v273;
    uint8_t local_70[24];

    v1 = sub_144de8620();
    v2 = *(uint32_u *)&g_147129220;
    for (;;) {
    continue_b1:
        if ((v2 & 0x1ff0000) == 0) {
            v3 = *(uint32_u *)&g_147129220;
            v4 = v2 == v3;
            *(uint32_u *)&g_147129220 = v4 ? v2 + 1 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_147129248;
            if (v5 == 0) {
                sub_140323580(&g_147129220);
            } else {
                v6 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
                v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
                v8 = (v7 >> 33) ^ v7;
                v9 = *(ptr_u *)&g_147129250;
                v10 = (uint8_t)v8 & 0x7f;
                v11 = v8 >> 7;
                for (;;) {
                    v12 = v11 & (v5 - 1);
                    v13 = v9 + (uint64_t)v12 * 272;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint64_u *)(v13 + 16 + (v17 << 4)) != v1) goto continue_141de0f67;
                            v18 = (v12 << 4) | v17;
                            if (v18 == -1) {
                                sub_140323580(&g_147129220);
                                goto L_b27;
                            }
                            v19 = *(uint64_u *)(v9 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                            sub_140323580(&g_147129220);
                            if (v19 != 0) goto L_141de11ce;
                            goto L_b27;
                        continue_141de0f67:
                            v20 = (v16 - 1) & v16;
                            v16 = v20;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
                sub_140323580(&g_147129220);
            }
        L_b27:
            v21 = (struct s_141de0d80_32 *)sub_144f97130(16);
            if (v21 != NULL) {
                v21->f0x4_32 = 0;
                v21->f0x8_64 = sub_144d9c140(8, 768);
                v21->f0x0_32 = 32;
                v22 = *(uint32_u *)&g_147129220;
                for (;;) {
                continue_b29:
                    if ((v22 & 0x10000ff) == 0) {
                        v23 = *(uint32_u *)&g_147129220;
                        v24 = v22 == v23;
                        *(uint32_u *)&g_147129220 = v24 ? v22 | 0x1000000 : v23;
                        if (v22 == v23) break;
                        v22 = v24 ? (uint64_t)v22 : (uint64_t)v23;
                    } else {
                        v25 = v22;
                        v26 = *(uint32_u *)&g_147129220;
                        v27 = v22 == v26;
                        *(uint32_u *)&g_147129220 = v27 ? v22 + 0x10000 : v26;
                        if (v22 != v26) {
                            v22 = v27 ? v25 : (uint64_t)v26;
                            continue;
                        }
                        v28 = ((uint32_t)*(uint64_u *)&g_147129230 >> 7) & 0xffffff;
                        v29 = *(uint64_u *)&g_147129230;
                        v30 = v28;
                        while (v30 != 0) {
                            if (v29 < 4294967296) {
                                pause();
                                v29 = *(uint64_u *)&g_147129230;
                            } else {
                                v31 = *(uint64_u *)&g_147129230;
                                v32 = v29 == v31;
                                *(uint64_u *)&g_147129230 = v32 ? v29 + -4294967296 : v31;
                                v33 = v32 ? v29 : v31;
                                if (v29 == v33) {
                                    v22 = v25;
                                    goto continue_b29;
                                }
                                v29 = v33;
                            }
                            v30 = v30 - 1;
                        }
                        v34 = *(uint64_u *)&g_147129230;
                        do {
                            *(uint64_u *)local_70 = v34;
                            for (; v34 <= 4294967295; v34 = *(uint64_u *)local_70) {
                                if ((uint8_t)sub_140006180(&g_147129230, 1, local_70) != 0) {
                                    v22 = v25;
                                    goto continue_b29;
                                }
                            }
                            v35 = *(uint64_u *)&g_147129230;
                            v36 = v34 == v35;
                            *(uint64_u *)&g_147129230 = v36 ? v34 + -4294967296 : v35;
                            v34 = v36 ? v34 : v35;
                        } while (*(uint64_u *)local_70 != (uint64_t)v34);
                        v22 = v25;
                    }
                }
                v37 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
                v38 = ((v37 >> 33) ^ v37) * 0xc4ceb9fe1a85ec53;
                v39 = (v38 >> 33) ^ v38;
                v40 = (uint8_t)v39 & 0x7f;
                for (;;) {
                    v41 = *(uint32_u *)&g_147129248;
                    if (v41 == 0) {
                        v42 = 0;
                    } else {
                        v43 = *(ptr_u *)&g_147129250;
                        v44 = v41 - 1;
                        v45 = (v39 >> 7) & v44;
                        for (;;) {
                            v46 = v43 + (uint64_t)v45 * 272;
                            v47 = *(uint128_t *)v46;
                            v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v48 != 0) {
                                *(ptr_u *)&local_70[8] = v46 + 16;
                                v49 = (uint16_t)v48;
                                for (;;) {
                                    v50 = ctz32(v49);
                                    if (*(uint64_u *)(*(uint64_u *)&local_70[8] + (v50 << 4)) == v1) {
                                        v51 = v41 << 4;
                                        v52 = v50 | (v45 << 4);
                                        if (v52 == v51) {
                                            sub_140465670(&g_147129220);
                                            goto L_141de11ce;
                                        }
                                        v53 = v52;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v43 + (uint64_t)((uint32_t)v53 >> 4) * 272 + ((uint32_t)v53 & 0xf)))) {
                                                sub_140465670(&g_147129220);
                                                goto L_141de11ce;
                                            }
                                            if (v51 - 1 != (uint32_t)v53) {
                                                v53 = (uint32_t)(v53 + 1);
                                            } else {
                                                break;
                                            }
                                        }
                                        sub_140465670(&g_147129220);
                                        goto L_141de11ce;
                                    }
                                    v54 = (v49 - 1) & v49;
                                    if (v54 == 0) break;
                                    v49 = v54;
                                }
                            }
                            v55 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                            if (v55 != 0) break;
                            v45 = (v45 + 1) & v44;
                        }
                        v56 = *(uint32_u *)&g_14712924c;
                        if (v56 != v41 * 1392 / 100) break;
                        v42 = v56;
                    }
                    sub_145be8fe0(v42 << 1);
                }
                v57 = ctz32(v55);
                *(uint8_t *)(v46 + v57) = v40;
                *(uint32_u *)&g_14712924c = *(uint32_u *)&g_14712924c + 1;
                v58 = (v45 << 4) | v57;
                v59 = *(ptr_u *)&g_147129250;
                v60 = *(uint32_u *)&g_147129248 << 4;
                if (v58 == v60) {
                    v61 = v58;
                } else {
                    v61 = v58;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v59 + (uint64_t)(v61 >> 4) * 272 + (v61 & 0xf)))) break;
                        v62 = v61 + 1;
                        if (v60 == v62) {
                            v61 = v60;
                            break;
                        }
                        v61 = v62;
                    }
                }
                v63 = ((v61 & 0xf) << 4) + ((uint64_t)v59 + (uint64_t)(v61 >> 4) * 272);
                *(uint64_u *)(v63 + 16) = v1;
                *(ptr_u *)(v63 + 24) = v21;
                sub_140465670(&g_147129220);
            }
        L_141de11ce:
            v64 = sub_144de8620();
            v65 = *(uint32_u *)&g_1471291d0;
            for (;;) {
            continue_b55:
                if ((v65 & 0x1ff0000) == 0) {
                    v66 = *(uint32_u *)&g_1471291d0;
                    v67 = v65 == v66;
                    *(uint32_u *)&g_1471291d0 = v67 ? v65 + 1 : v66;
                    if (v65 != v66) {
                        v65 = v67 ? (uint64_t)v65 : (uint64_t)v66;
                        continue;
                    }
                    v68 = *(uint32_u *)&g_1471291f8;
                    if (v68 == 0) {
                        sub_140323580(&g_1471291d0);
                    } else {
                        v69 = ((v64 >> 33) ^ v64) * 0xff51afd7ed558ccd;
                        v70 = ((v69 >> 33) ^ v69) * 0xc4ceb9fe1a85ec53;
                        v71 = (v70 >> 33) ^ v70;
                        v72 = *(ptr_u *)&g_147129200;
                        v73 = (uint8_t)v71 & 0x7f;
                        v74 = v71 >> 7;
                        for (;;) {
                            v75 = v74 & (v68 - 1);
                            v76 = v72 + (uint64_t)v75 * 272;
                            v77 = *(uint128_t *)v76;
                            v78 = movemask8x16(v_eq8x16(v77, v_shuffle8x16(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v78 != 0) {
                                v79 = (uint16_t)v78;
                                do {
                                    v80 = ctz32(v79);
                                    if (*(uint64_u *)(v76 + 16 + (v80 << 4)) != v64) goto continue_141de1377;
                                    v81 = (v75 << 4) | v80;
                                    if (v81 == -1) {
                                        sub_140323580(&g_1471291d0);
                                        goto L_b81;
                                    }
                                    v82 = *(uint64_u *)(v72 + (uint64_t)(v81 >> 4) * 272 + ((v80 & 0xf) << 4) + 24);
                                    sub_140323580(&g_1471291d0);
                                    if (v82 != 0) goto L_141de15d3;
                                    goto L_b81;
                                continue_141de1377:
                                    v83 = (v79 - 1) & v79;
                                    v79 = v83;
                                } while (v79 != 0);
                            }
                            if (movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0) break;
                            v74 = v75 + 1;
                        }
                        sub_140323580(&g_1471291d0);
                    }
                L_b81:
                    v84 = (struct s_141de2780_0 *)sub_144f97130(16);
                    if (v84 != NULL) {
                        *(uint128_u *)v84 = 0;
                        sub_141de2780(v84, 32);
                        v85 = *(uint32_u *)&g_1471291d0;
                        for (;;) {
                        continue_b83:
                            if ((v85 & 0x10000ff) == 0) {
                                v86 = *(uint32_u *)&g_1471291d0;
                                v87 = v85 == v86;
                                *(uint32_u *)&g_1471291d0 = v87 ? v85 | 0x1000000 : v86;
                                if (v85 == v86) break;
                                v85 = v87 ? (uint64_t)v85 : (uint64_t)v86;
                            } else {
                                v88 = v85;
                                v89 = *(uint32_u *)&g_1471291d0;
                                v90 = v85 == v89;
                                *(uint32_u *)&g_1471291d0 = v90 ? v85 + 0x10000 : v89;
                                if (v85 != v89) {
                                    v85 = v90 ? v88 : (uint64_t)v89;
                                    continue;
                                }
                                v91 = ((uint32_t)*(uint64_u *)&g_1471291e0 >> 7) & 0xffffff;
                                v92 = *(uint64_u *)&g_1471291e0;
                                v93 = v91;
                                while (v93 != 0) {
                                    if (v92 < 4294967296) {
                                        pause();
                                        v92 = *(uint64_u *)&g_1471291e0;
                                    } else {
                                        v94 = *(uint64_u *)&g_1471291e0;
                                        v95 = v92 == v94;
                                        *(uint64_u *)&g_1471291e0 = v95 ? v92 + -4294967296 : v94;
                                        v96 = v95 ? v92 : v94;
                                        if (v92 == v96) {
                                            v85 = v88;
                                            goto continue_b83;
                                        }
                                        v92 = v96;
                                    }
                                    v93 = v93 - 1;
                                }
                                v97 = *(uint64_u *)&g_1471291e0;
                                do {
                                    *(uint64_u *)local_70 = v97;
                                    for (; v97 <= 4294967295; v97 = *(uint64_u *)local_70) {
                                        if ((uint8_t)sub_140006180(&g_1471291e0, 1, local_70) != 0) {
                                            v85 = v88;
                                            goto continue_b83;
                                        }
                                    }
                                    v98 = *(uint64_u *)&g_1471291e0;
                                    v99 = v97 == v98;
                                    *(uint64_u *)&g_1471291e0 = v99 ? v97 + -4294967296 : v98;
                                    v97 = v99 ? v97 : v98;
                                } while (*(uint64_u *)local_70 != (uint64_t)v97);
                                v85 = v88;
                            }
                        }
                        v100 = ((v64 >> 33) ^ v64) * 0xff51afd7ed558ccd;
                        v101 = ((v100 >> 33) ^ v100) * 0xc4ceb9fe1a85ec53;
                        v102 = (v101 >> 33) ^ v101;
                        v103 = (uint8_t)v102 & 0x7f;
                        for (;;) {
                            v104 = *(uint32_u *)&g_1471291f8;
                            if (v104 == 0) {
                                v105 = 0;
                            } else {
                                v106 = *(ptr_u *)&g_147129200;
                                v107 = v104 - 1;
                                v108 = (v102 >> 7) & v107;
                                for (;;) {
                                    v109 = v106 + (uint64_t)v108 * 272;
                                    v110 = *(uint128_t *)v109;
                                    v111 = movemask8x16(v_eq8x16(v110, v_shuffle8x16((uint128_t)v103, (uint128_t)v103, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v111 != 0) {
                                        *(ptr_u *)&local_70[8] = v109 + 16;
                                        v112 = (uint16_t)v111;
                                        for (;;) {
                                            v113 = ctz32(v112);
                                            *(uint64_u *)&local_70[16] = v113;
                                            if (*(uint64_u *)(*(uint64_u *)&local_70[8] + (v113 << 4)) == v64) {
                                                v114 = v104 << 4;
                                                v115 = (uint32_t)*(uint64_u *)&local_70[16] | (v108 << 4);
                                                if (v115 == v114) {
                                                    sub_140465670(&g_1471291d0);
                                                    goto L_141de15d3;
                                                }
                                                v116 = v115;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v106 + (uint64_t)((uint32_t)v116 >> 4) * 272 + ((uint32_t)v116 & 0xf)))) {
                                                        sub_140465670(&g_1471291d0);
                                                        goto L_141de15d3;
                                                    }
                                                    if (v114 - 1 != (uint32_t)v116) {
                                                        v116 = (uint32_t)(v116 + 1);
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                sub_140465670(&g_1471291d0);
                                                goto L_141de15d3;
                                            }
                                            v117 = (v112 - 1) & v112;
                                            if (v117 == 0) break;
                                            v112 = v117;
                                        }
                                    }
                                    v118 = movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0));
                                    if (v118 != 0) break;
                                    v108 = (v108 + 1) & v107;
                                }
                                v119 = *(uint32_u *)&g_1471291fc;
                                if (v119 != v104 * 1392 / 100) break;
                                v105 = v119;
                            }
                            sub_145be9180(v105 << 1);
                        }
                        v120 = ctz32(v118);
                        *(uint8_t *)(v109 + v120) = v103;
                        *(uint32_u *)&g_1471291fc = *(uint32_u *)&g_1471291fc + 1;
                        v121 = (v108 << 4) | v120;
                        v122 = *(ptr_u *)&g_147129200;
                        v123 = *(uint32_u *)&g_1471291f8 << 4;
                        if (v121 == v123) {
                            v124 = v121;
                        } else {
                            v124 = v121;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v122 + (uint64_t)(v124 >> 4) * 272 + (v124 & 0xf)))) break;
                                v125 = v124 + 1;
                                if (v123 == v125) {
                                    v124 = v123;
                                    break;
                                }
                                v124 = v125;
                            }
                        }
                        v126 = ((v124 & 0xf) << 4) + ((uint64_t)v122 + (uint64_t)(v124 >> 4) * 272);
                        *(uint64_u *)(v126 + 16) = v64;
                        *(ptr_u *)(v126 + 24) = v84;
                        sub_140465670(&g_1471291d0);
                    }
                L_141de15d3:
                    v127 = sub_144de8620();
                    v128 = *(uint32_u *)&g_147129180;
                    for (;;) {
                    continue_b109:
                        if ((v128 & 0x1ff0000) == 0) {
                            v129 = *(uint32_u *)&g_147129180;
                            v130 = v128 == v129;
                            *(uint32_u *)&g_147129180 = v130 ? v128 + 1 : v129;
                            if (v128 != v129) {
                                v128 = v130 ? (uint64_t)v128 : (uint64_t)v129;
                                continue;
                            }
                            v131 = *(uint32_u *)&g_1471291a8;
                            if (v131 == 0) {
                                sub_140323580(&g_147129180);
                            } else {
                                v132 = ((v127 >> 33) ^ v127) * 0xff51afd7ed558ccd;
                                v133 = ((v132 >> 33) ^ v132) * 0xc4ceb9fe1a85ec53;
                                v134 = (v133 >> 33) ^ v133;
                                v135 = *(ptr_u *)&g_1471291b0;
                                v136 = (uint8_t)v134 & 0x7f;
                                v137 = v134 >> 7;
                                for (;;) {
                                    v138 = v137 & (v131 - 1);
                                    v139 = v135 + (uint64_t)v138 * 272;
                                    v140 = *(uint128_t *)v139;
                                    v141 = movemask8x16(v_eq8x16(v140, v_shuffle8x16(v136, v136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v141 != 0) {
                                        v142 = (uint16_t)v141;
                                        do {
                                            v143 = ctz32(v142);
                                            if (*(uint64_u *)(v139 + 16 + (v143 << 4)) != v127) goto continue_141de177c;
                                            v144 = (v138 << 4) | v143;
                                            if (v144 == -1) {
                                                sub_140323580(&g_147129180);
                                                goto L_b135;
                                            }
                                            v145 = *(uint64_u *)(v135 + (uint64_t)(v144 >> 4) * 272 + ((v143 & 0xf) << 4) + 24);
                                            sub_140323580(&g_147129180);
                                            if (v145 != 0) goto L_141de19e3;
                                            goto L_b135;
                                        continue_141de177c:
                                            v146 = (v142 - 1) & v142;
                                            v142 = v146;
                                        } while (v142 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v140, v_neg8x16(v140), v140) & v_ne8x16(v140, 0)) != 0) break;
                                    v137 = v138 + 1;
                                }
                                sub_140323580(&g_147129180);
                            }
                        L_b135:
                            v147 = (struct s_141de0d80_33 *)sub_144f97130(16);
                            if (v147 != NULL) {
                                v147->f0x4_32 = 0;
                                v147->f0x8_64 = sub_144d9c140(8, 0x4500);
                                v147->f0x0_32 = 32;
                                v148 = *(uint32_u *)&g_147129180;
                                for (;;) {
                                continue_b137:
                                    if ((v148 & 0x10000ff) == 0) {
                                        v149 = *(uint32_u *)&g_147129180;
                                        v150 = v148 == v149;
                                        *(uint32_u *)&g_147129180 = v150 ? v148 | 0x1000000 : v149;
                                        if (v148 == v149) break;
                                        v148 = v150 ? (uint64_t)v148 : (uint64_t)v149;
                                    } else {
                                        v151 = v148;
                                        v152 = *(uint32_u *)&g_147129180;
                                        v153 = v148 == v152;
                                        *(uint32_u *)&g_147129180 = v153 ? v148 + 0x10000 : v152;
                                        if (v148 != v152) {
                                            v148 = v153 ? v151 : (uint64_t)v152;
                                            continue;
                                        }
                                        v154 = ((uint32_t)*(uint64_u *)&g_147129190 >> 7) & 0xffffff;
                                        v155 = *(uint64_u *)&g_147129190;
                                        v156 = v154;
                                        while (v156 != 0) {
                                            if (v155 < 4294967296) {
                                                pause();
                                                v155 = *(uint64_u *)&g_147129190;
                                            } else {
                                                v157 = *(uint64_u *)&g_147129190;
                                                v158 = v155 == v157;
                                                *(uint64_u *)&g_147129190 = v158 ? v155 + -4294967296 : v157;
                                                v159 = v158 ? v155 : v157;
                                                if (v155 == v159) {
                                                    v148 = v151;
                                                    goto continue_b137;
                                                }
                                                v155 = v159;
                                            }
                                            v156 = v156 - 1;
                                        }
                                        v160 = *(uint64_u *)&g_147129190;
                                        do {
                                            *(uint64_u *)local_70 = v160;
                                            for (; v160 <= 4294967295; v160 = *(uint64_u *)local_70) {
                                                if ((uint8_t)sub_140006180(&g_147129190, 1, local_70) != 0) {
                                                    v148 = v151;
                                                    goto continue_b137;
                                                }
                                            }
                                            v161 = *(uint64_u *)&g_147129190;
                                            v162 = v160 == v161;
                                            *(uint64_u *)&g_147129190 = v162 ? v160 + -4294967296 : v161;
                                            v160 = v162 ? v160 : v161;
                                        } while (*(uint64_u *)local_70 != (uint64_t)v160);
                                        v148 = v151;
                                    }
                                }
                                v163 = ((v127 >> 33) ^ v127) * 0xff51afd7ed558ccd;
                                v164 = ((v163 >> 33) ^ v163) * 0xc4ceb9fe1a85ec53;
                                v165 = (v164 >> 33) ^ v164;
                                v166 = (uint8_t)v165 & 0x7f;
                                for (;;) {
                                    v167 = *(uint32_u *)&g_1471291a8;
                                    if (v167 == 0) {
                                        v168 = 0;
                                    } else {
                                        v169 = *(ptr_u *)&g_1471291b0;
                                        v170 = v167 - 1;
                                        v171 = (v165 >> 7) & v170;
                                        for (;;) {
                                            v172 = v169 + (uint64_t)v171 * 272;
                                            v173 = *(uint128_t *)v172;
                                            v174 = movemask8x16(v_eq8x16(v173, v_shuffle8x16((uint128_t)v166, (uint128_t)v166, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v174 != 0) {
                                                *(ptr_u *)&local_70[8] = v172 + 16;
                                                v175 = (uint16_t)v174;
                                                for (;;) {
                                                    v176 = ctz32(v175);
                                                    *(uint64_u *)&local_70[16] = v176;
                                                    if (*(uint64_u *)(*(uint64_u *)&local_70[8] + (v176 << 4)) == v127) {
                                                        v177 = v167 << 4;
                                                        v178 = (uint32_t)*(uint64_u *)&local_70[16] | (v171 << 4);
                                                        if (v178 == v177) {
                                                            sub_140465670(&g_147129180);
                                                            goto L_141de19e3;
                                                        }
                                                        v179 = v178;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v169 + (uint64_t)((uint32_t)v179 >> 4) * 272 + ((uint32_t)v179 & 0xf)))) {
                                                                sub_140465670(&g_147129180);
                                                                goto L_141de19e3;
                                                            }
                                                            if (v177 - 1 != (uint32_t)v179) {
                                                                v179 = (uint32_t)(v179 + 1);
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        sub_140465670(&g_147129180);
                                                        goto L_141de19e3;
                                                    }
                                                    v180 = (v175 - 1) & v175;
                                                    if (v180 == 0) break;
                                                    v175 = v180;
                                                }
                                            }
                                            v181 = movemask8x16(v_select8x16(v173, v_neg8x16(v173), v173) & v_ne8x16(v173, 0));
                                            if (v181 != 0) break;
                                            v171 = (v171 + 1) & v170;
                                        }
                                        v182 = *(uint32_u *)&g_1471291ac;
                                        if (v182 != v167 * 1392 / 100) break;
                                        v168 = v182;
                                    }
                                    sub_145be9320(v168 << 1);
                                }
                                v183 = ctz32(v181);
                                *(uint8_t *)(v172 + v183) = v166;
                                *(uint32_u *)&g_1471291ac = *(uint32_u *)&g_1471291ac + 1;
                                v184 = (v171 << 4) | v183;
                                v185 = *(ptr_u *)&g_1471291b0;
                                v186 = *(uint32_u *)&g_1471291a8 << 4;
                                if (v184 == v186) {
                                    v187 = v184;
                                } else {
                                    v187 = v184;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v185 + (uint64_t)(v187 >> 4) * 272 + (v187 & 0xf)))) break;
                                        v188 = v187 + 1;
                                        if (v186 == v188) {
                                            v187 = v186;
                                            break;
                                        }
                                        v187 = v188;
                                    }
                                }
                                v189 = ((v187 & 0xf) << 4) + ((uint64_t)v185 + (uint64_t)(v187 >> 4) * 272);
                                *(uint64_u *)(v189 + 16) = v127;
                                *(ptr_u *)(v189 + 24) = v147;
                                sub_140465670(&g_147129180);
                            }
                        L_141de19e3:
                            v190 = sub_144de8620();
                            v191 = *(uint32_u *)&g_147129270;
                            for (;;) {
                            continue_b163:
                                if ((v191 & 0x1ff0000) == 0) {
                                    v192 = *(uint32_u *)&g_147129270;
                                    v193 = v191 == v192;
                                    *(uint32_u *)&g_147129270 = v193 ? v191 + 1 : v192;
                                    if (v191 != v192) {
                                        v191 = v193 ? (uint64_t)v191 : (uint64_t)v192;
                                        continue;
                                    }
                                    v194 = *(uint32_u *)&g_147129298;
                                    if (v194 == 0) {
                                        sub_140323580(&g_147129270);
                                    } else {
                                        v195 = ((v190 >> 33) ^ v190) * 0xff51afd7ed558ccd;
                                        v196 = ((v195 >> 33) ^ v195) * 0xc4ceb9fe1a85ec53;
                                        v197 = (v196 >> 33) ^ v196;
                                        v198 = *(ptr_u *)&g_1471292a0;
                                        v199 = (uint8_t)v197 & 0x7f;
                                        v200 = v197 >> 7;
                                        for (;;) {
                                            v201 = v200 & (v194 - 1);
                                            v202 = v198 + (uint64_t)v201 * 272;
                                            v203 = *(uint128_t *)v202;
                                            v204 = movemask8x16(v_eq8x16(v203, v_shuffle8x16(v199, v199, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v204 != 0) {
                                                v205 = (uint16_t)v204;
                                                do {
                                                    v206 = ctz32(v205);
                                                    if (*(uint64_u *)(v202 + 16 + (v206 << 4)) != v190) goto continue_141de1b8c;
                                                    v207 = (v201 << 4) | v206;
                                                    if (v207 == -1) {
                                                        sub_140323580(&g_147129270);
                                                        goto L_b189;
                                                    }
                                                    v208 = *(uint64_u *)(v198 + (uint64_t)(v207 >> 4) * 272 + ((v206 & 0xf) << 4) + 24);
                                                    sub_140323580(&g_147129270);
                                                    if (v208 != 0) goto L_141de1de8;
                                                    goto L_b189;
                                                continue_141de1b8c:
                                                    v209 = (v205 - 1) & v205;
                                                    v205 = v209;
                                                } while (v205 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v203, v_neg8x16(v203), v203) & v_ne8x16(v203, 0)) != 0) break;
                                            v200 = v201 + 1;
                                        }
                                        sub_140323580(&g_147129270);
                                    }
                                L_b189:
                                    v210 = (struct s_141de2670_0 *)sub_144f97130(16);
                                    if (v210 != NULL) {
                                        *(uint128_u *)v210 = 0;
                                        sub_141de2670(v210, 32);
                                        v211 = *(uint32_u *)&g_147129270;
                                        for (;;) {
                                        continue_b191:
                                            if ((v211 & 0x10000ff) == 0) {
                                                v212 = *(uint32_u *)&g_147129270;
                                                v213 = v211 == v212;
                                                *(uint32_u *)&g_147129270 = v213 ? v211 | 0x1000000 : v212;
                                                if (v211 == v212) break;
                                                v211 = v213 ? (uint64_t)v211 : (uint64_t)v212;
                                            } else {
                                                v214 = v211;
                                                v215 = *(uint32_u *)&g_147129270;
                                                v216 = v211 == v215;
                                                *(uint32_u *)&g_147129270 = v216 ? v211 + 0x10000 : v215;
                                                if (v211 != v215) {
                                                    v211 = v216 ? v214 : (uint64_t)v215;
                                                    continue;
                                                }
                                                v217 = ((uint32_t)*(uint64_u *)&g_147129280 >> 7) & 0xffffff;
                                                v218 = *(uint64_u *)&g_147129280;
                                                v219 = v217;
                                                while (v219 != 0) {
                                                    if (v218 < 4294967296) {
                                                        pause();
                                                        v218 = *(uint64_u *)&g_147129280;
                                                    } else {
                                                        v220 = *(uint64_u *)&g_147129280;
                                                        v221 = v218 == v220;
                                                        *(uint64_u *)&g_147129280 = v221 ? v218 + -4294967296 : v220;
                                                        v222 = v221 ? v218 : v220;
                                                        if (v218 == v222) {
                                                            v211 = v214;
                                                            goto continue_b191;
                                                        }
                                                        v218 = v222;
                                                    }
                                                    v219 = v219 - 1;
                                                }
                                                v223 = *(uint64_u *)&g_147129280;
                                                do {
                                                    *(uint64_u *)local_70 = v223;
                                                    for (; v223 <= 4294967295; v223 = *(uint64_u *)local_70) {
                                                        if ((uint8_t)sub_140006180(&g_147129280, 1, local_70) != 0) {
                                                            v211 = v214;
                                                            goto continue_b191;
                                                        }
                                                    }
                                                    v224 = *(uint64_u *)&g_147129280;
                                                    v225 = v223 == v224;
                                                    *(uint64_u *)&g_147129280 = v225 ? v223 + -4294967296 : v224;
                                                    v223 = v225 ? v223 : v224;
                                                } while (*(uint64_u *)local_70 != (uint64_t)v223);
                                                v211 = v214;
                                            }
                                        }
                                        v226 = ((v190 >> 33) ^ v190) * 0xff51afd7ed558ccd;
                                        v227 = ((v226 >> 33) ^ v226) * 0xc4ceb9fe1a85ec53;
                                        v228 = (v227 >> 33) ^ v227;
                                        v229 = (uint8_t)v228 & 0x7f;
                                        for (;;) {
                                            v230 = *(uint32_u *)&g_147129298;
                                            if (v230 == 0) {
                                                v231 = 0;
                                            } else {
                                                v232 = *(ptr_u *)&g_1471292a0;
                                                v233 = v230 - 1;
                                                v234 = (v228 >> 7) & v233;
                                                for (;;) {
                                                    v235 = v232 + (uint64_t)v234 * 272;
                                                    v236 = *(uint128_t *)v235;
                                                    v237 = movemask8x16(v_eq8x16(v236, v_shuffle8x16((uint128_t)v229, (uint128_t)v229, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v237 != 0) {
                                                        *(ptr_u *)&local_70[8] = v235 + 16;
                                                        v238 = (uint16_t)v237;
                                                        for (;;) {
                                                            v239 = ctz32(v238);
                                                            *(uint64_u *)&local_70[16] = v239;
                                                            if (*(uint64_u *)(*(uint64_u *)&local_70[8] + (v239 << 4)) == v190) {
                                                                v240 = v230 << 4;
                                                                v241 = (uint32_t)*(uint64_u *)&local_70[16] | (v234 << 4);
                                                                if (v241 == v240) {
                                                                    sub_140465670(&g_147129270);
                                                                    goto L_141de1de8;
                                                                }
                                                                v242 = v241;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v232 + (uint64_t)((uint32_t)v242 >> 4) * 272 + ((uint32_t)v242 & 0xf)))) {
                                                                        sub_140465670(&g_147129270);
                                                                        goto L_141de1de8;
                                                                    }
                                                                    if (v240 - 1 != (uint32_t)v242) {
                                                                        v242 = (uint32_t)(v242 + 1);
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                sub_140465670(&g_147129270);
                                                                goto L_141de1de8;
                                                            }
                                                            v243 = (v238 - 1) & v238;
                                                            if (v243 == 0) break;
                                                            v238 = v243;
                                                        }
                                                    }
                                                    v244 = movemask8x16(v_select8x16(v236, v_neg8x16(v236), v236) & v_ne8x16(v236, 0));
                                                    if (v244 != 0) break;
                                                    v234 = (v234 + 1) & v233;
                                                }
                                                v245 = *(uint32_u *)&g_14712929c;
                                                if (v245 != v230 * 1392 / 100) break;
                                                v231 = v245;
                                            }
                                            sub_145be94c0(v231 << 1);
                                        }
                                        v246 = ctz32(v244);
                                        *(uint8_t *)(v235 + v246) = v229;
                                        *(uint32_u *)&g_14712929c = *(uint32_u *)&g_14712929c + 1;
                                        v247 = (v234 << 4) | v246;
                                        v248 = *(ptr_u *)&g_1471292a0;
                                        v249 = *(uint32_u *)&g_147129298 << 4;
                                        if (v247 == v249) {
                                            v250 = v247;
                                        } else {
                                            v250 = v247;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v248 + (uint64_t)(v250 >> 4) * 272 + (v250 & 0xf)))) break;
                                                v251 = v250 + 1;
                                                if (v249 == v251) {
                                                    v250 = v249;
                                                    break;
                                                }
                                                v250 = v251;
                                            }
                                        }
                                        v252 = ((v250 & 0xf) << 4) + ((uint64_t)v248 + (uint64_t)(v250 >> 4) * 272);
                                        *(uint64_u *)(v252 + 16) = v190;
                                        *(ptr_u *)(v252 + 24) = v210;
                                        sub_140465670(&g_147129270);
                                    }
                                L_141de1de8:
                                    v253 = sub_144de8620();
                                    v254 = *(uint32_u *)&g_1471292c0;
                                    for (;;) {
                                    continue_b217:
                                        if ((v254 & 0x1ff0000) == 0) {
                                            v255 = *(uint32_u *)&g_1471292c0;
                                            v256 = v254 == v255;
                                            *(uint32_u *)&g_1471292c0 = v256 ? v254 + 1 : v255;
                                            if (v254 != v255) {
                                                v254 = v256 ? (uint64_t)v254 : (uint64_t)v255;
                                                continue;
                                            }
                                            v257 = *(uint32_u *)&g_1471292e8;
                                            if (v257 == 0) {
                                                sub_140323580(&g_1471292c0);
                                            } else {
                                                v258 = ((v253 >> 33) ^ v253) * 0xff51afd7ed558ccd;
                                                v259 = *(ptr_u *)&g_1471292f0;
                                                v260 = ((v258 >> 33) ^ v258) * 0xc4ceb9fe1a85ec53;
                                                v261 = (v260 >> 33) ^ v260;
                                                v262 = (uint8_t)v261 & 0x7f;
                                                v263 = v261 >> 7;
                                                for (;;) {
                                                    v264 = v263 & (v257 - 1);
                                                    v265 = v259 + (uint64_t)v264 * 272;
                                                    v266 = *(uint128_t *)v265;
                                                    v267 = movemask8x16(v_eq8x16(v266, v_shuffle8x16(v262, v262, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v267 != 0) {
                                                        v268 = (uint16_t)v267;
                                                        do {
                                                            v269 = ctz32(v268);
                                                            if (*(uint64_u *)(v265 + 16 + (v269 << 4)) != v253) goto continue_141de214e;
                                                            v270 = (v264 << 4) | v269;
                                                            if (v270 == -1) {
                                                                sub_140323580(&g_1471292c0);
                                                                goto L_b271;
                                                            }
                                                            v271 = *(uint64_u *)(v259 + (uint64_t)(v270 >> 4) * 272 + ((v269 & 0xf) << 4) + 24);
                                                            sub_140323580(&g_1471292c0);
                                                            if (v271 != 0) {
                                                                return;
                                                            }
                                                            goto L_b271;
                                                        continue_141de214e:
                                                            v272 = (v268 - 1) & v268;
                                                            v268 = v272;
                                                        } while (v268 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v266, v_neg8x16(v266), v266) & v_ne8x16(v266, 0)) != 0) break;
                                                    v263 = v264 + 1;
                                                }
                                                sub_140323580(&g_1471292c0);
                                            }
                                        L_b271:
                                            v273 = (struct s_141de0d80_34 *)sub_144f97130(16);
                                            if (v273 == NULL) {
                                                return;
                                            }
                                            v273->f0x4_32 = 0;
                                            v273->f0x8_64 = sub_144d9c140(8, 4864);
                                            v273->f0x0_32 = 32;
                                            v274 = *(uint32_u *)&g_1471292c0;
                                            for (;;) {
                                            continue_b273:
                                                if ((v274 & 0x10000ff) == 0) {
                                                    v275 = *(uint32_u *)&g_1471292c0;
                                                    v276 = v274 == v275;
                                                    *(uint32_u *)&g_1471292c0 = v276 ? v274 | 0x1000000 : v275;
                                                    if (v274 != v275) {
                                                        v274 = v276 ? (uint64_t)v274 : (uint64_t)v275;
                                                        continue;
                                                    }
                                                    v277 = ((v253 >> 33) ^ v253) * 0xff51afd7ed558ccd;
                                                    v278 = ((v277 >> 33) ^ v277) * 0xc4ceb9fe1a85ec53;
                                                    v279 = (v278 >> 33) ^ v278;
                                                    v280 = (uint8_t)v279 & 0x7f;
                                                    for (;;) {
                                                        v281 = *(uint32_u *)&g_1471292e8;
                                                        if (v281 != 0) {
                                                            v282 = *(ptr_u *)&g_1471292f0;
                                                            v283 = v281 - 1;
                                                            v284 = (v279 >> 7) & v283;
                                                            for (;;) {
                                                                v285 = v282 + (uint64_t)v284 * 272;
                                                                v286 = *(uint128_t *)v285;
                                                                v287 = movemask8x16(v_eq8x16(v286, v_shuffle8x16((uint128_t)v280, (uint128_t)v280, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                if (v287 != 0) {
                                                                    v288 = (uint16_t)v287;
                                                                    for (;;) {
                                                                        v289 = ctz32(v288);
                                                                        if (*(uint64_u *)(v285 + 16 + (v289 << 4)) == v253) {
                                                                            v290 = v281 << 4;
                                                                            v291 = v289 | (v284 << 4);
                                                                            if (v291 == v290) {
                                                                                sub_140465670(&g_1471292c0); return;
                                                                            }
                                                                            v292 = v291;
                                                                            for (;;) {
                                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v282 + (uint64_t)((uint32_t)v292 >> 4) * 272 + ((uint32_t)v292 & 0xf)))) {
                                                                                    sub_140465670(&g_1471292c0); return;
                                                                                }
                                                                                if (v290 - 1 != (uint32_t)v292) {
                                                                                    v292 = (uint32_t)(v292 + 1);
                                                                                } else {
                                                                                    break;
                                                                                }
                                                                            }
                                                                            sub_140465670(&g_1471292c0); return;
                                                                        }
                                                                        v293 = (v288 - 1) & v288;
                                                                        if (v293 == 0) break;
                                                                        v288 = v293;
                                                                    }
                                                                }
                                                                v294 = movemask8x16(v_select8x16(v286, v_neg8x16(v286), v286) & v_ne8x16(v286, 0));
                                                                if (v294 != 0) break;
                                                                v284 = (v284 + 1) & v283;
                                                            }
                                                            v295 = *(uint32_u *)&g_1471292ec;
                                                            if (v295 == v281 * 1392 / 100) {
                                                                v296 = v295;
                                                                goto continue_b301;
                                                            }
                                                            v297 = ctz32(v294);
                                                            *(uint8_t *)(v285 + v297) = v280;
                                                            *(uint32_u *)&g_1471292ec = *(uint32_u *)&g_1471292ec + 1;
                                                            v298 = (v284 << 4) | v297;
                                                            v299 = *(ptr_u *)&g_1471292f0;
                                                            v300 = *(uint32_u *)&g_1471292e8 << 4;
                                                            if (v298 == v300) {
                                                                v301 = v298;
                                                            } else {
                                                                v301 = v298;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v299 + (uint64_t)(v301 >> 4) * 272 + (v301 & 0xf)))) break;
                                                                    v302 = v301 + 1;
                                                                    if (v300 == v302) {
                                                                        v301 = v300;
                                                                        break;
                                                                    }
                                                                    v301 = v302;
                                                                }
                                                            }
                                                            v303 = ((v301 & 0xf) << 4) + ((uint64_t)v299 + (uint64_t)(v301 >> 4) * 272);
                                                            *(uint64_u *)(v303 + 16) = v253;
                                                            *(ptr_u *)(v303 + 24) = v273;
                                                            break;
                                                        }
                                                        v296 = 0;
                                                    continue_b301:
                                                        sub_145be9660(v296 << 1);
                                                    }
                                                    sub_140465670(&g_1471292c0); return;
                                                }
                                                v304 = v274;
                                                v305 = *(uint32_u *)&g_1471292c0;
                                                v306 = v274 == v305;
                                                *(uint32_u *)&g_1471292c0 = v306 ? v274 + 0x10000 : v305;
                                                if (v274 != v305) {
                                                    v274 = v306 ? v304 : (uint64_t)v305;
                                                    continue;
                                                }
                                                v307 = ((uint32_t)*(uint64_u *)&g_1471292d0 >> 7) & 0xffffff;
                                                v308 = *(uint64_u *)&g_1471292d0;
                                                v309 = v307;
                                                while (v309 != 0) {
                                                    if (v308 < 4294967296) {
                                                        pause();
                                                        v308 = *(uint64_u *)&g_1471292d0;
                                                    } else {
                                                        v310 = *(uint64_u *)&g_1471292d0;
                                                        v311 = v308 == v310;
                                                        *(uint64_u *)&g_1471292d0 = v311 ? v308 + -4294967296 : v310;
                                                        v312 = v311 ? v308 : v310;
                                                        if (v308 == v312) {
                                                            v274 = v304;
                                                            goto continue_b273;
                                                        }
                                                        v308 = v312;
                                                    }
                                                    v309 = v309 - 1;
                                                }
                                                v313 = *(uint64_u *)&g_1471292d0;
                                                do {
                                                    *(uint64_u *)local_70 = v313;
                                                    for (; v313 <= 4294967295; v313 = *(uint64_u *)local_70) {
                                                        if ((uint8_t)sub_140006180(&g_1471292d0, 1, local_70) != 0) {
                                                            v274 = v304;
                                                            goto continue_b273;
                                                        }
                                                    }
                                                    v314 = *(uint64_u *)&g_1471292d0;
                                                    v315 = v313 == v314;
                                                    *(uint64_u *)&g_1471292d0 = v315 ? v313 + -4294967296 : v314;
                                                    v313 = v315 ? v313 : v314;
                                                } while (*(uint64_u *)local_70 != (uint64_t)v313);
                                                v274 = v304;
                                            }
                                        } else {
                                            v316 = v254;
                                            v317 = *(uint32_u *)&g_1471292c0;
                                            v318 = v254 == v317;
                                            *(uint32_u *)&g_1471292c0 = v318 ? v254 + 256 : v317;
                                            if (v254 != v317) {
                                                v254 = v318 ? v316 : (uint64_t)v317;
                                                continue;
                                            }
                                            v319 = ((uint32_t)*(uint64_u *)&g_1471292c8 >> 7) & 0xffffff;
                                            v320 = *(uint64_u *)&g_1471292c8;
                                            v321 = v319;
                                            while (v321 != 0) {
                                                if (v320 < 4294967296) {
                                                    pause();
                                                    v320 = *(uint64_u *)&g_1471292c8;
                                                } else {
                                                    v322 = *(uint64_u *)&g_1471292c8;
                                                    v323 = v320 == v322;
                                                    *(uint64_u *)&g_1471292c8 = v323 ? v320 + -4294967296 : v322;
                                                    v324 = v323 ? v320 : v322;
                                                    if (v320 == v324) {
                                                        v254 = v316;
                                                        goto continue_b217;
                                                    }
                                                    v320 = v324;
                                                }
                                                v321 = v321 - 1;
                                            }
                                            v325 = *(uint64_u *)&g_1471292c8;
                                            do {
                                                *(uint64_u *)local_70 = v325;
                                                for (; v325 <= 4294967295; v325 = *(uint64_u *)local_70) {
                                                    if ((uint8_t)sub_140006180(&g_1471292c8, 1, local_70) != 0) {
                                                        v254 = v316;
                                                        goto continue_b217;
                                                    }
                                                }
                                                v326 = *(uint64_u *)&g_1471292c8;
                                                v327 = v325 == v326;
                                                *(uint64_u *)&g_1471292c8 = v327 ? v325 + -4294967296 : v326;
                                                v325 = v327 ? v325 : v326;
                                            } while (*(uint64_u *)local_70 != (uint64_t)v325);
                                            v254 = v316;
                                        }
                                    }
                                } else {
                                    v328 = v191;
                                    v329 = *(uint32_u *)&g_147129270;
                                    v330 = v191 == v329;
                                    *(uint32_u *)&g_147129270 = v330 ? v191 + 256 : v329;
                                    if (v191 != v329) {
                                        v191 = v330 ? v328 : (uint64_t)v329;
                                        continue;
                                    }
                                    v331 = ((uint32_t)*(uint64_u *)&g_147129278 >> 7) & 0xffffff;
                                    v332 = *(uint64_u *)&g_147129278;
                                    v333 = v331;
                                    while (v333 != 0) {
                                        if (v332 < 4294967296) {
                                            pause();
                                            v332 = *(uint64_u *)&g_147129278;
                                        } else {
                                            v334 = *(uint64_u *)&g_147129278;
                                            v335 = v332 == v334;
                                            *(uint64_u *)&g_147129278 = v335 ? v332 + -4294967296 : v334;
                                            v336 = v335 ? v332 : v334;
                                            if (v332 == v336) {
                                                v191 = v328;
                                                goto continue_b163;
                                            }
                                            v332 = v336;
                                        }
                                        v333 = v333 - 1;
                                    }
                                    v337 = *(uint64_u *)&g_147129278;
                                    do {
                                        *(uint64_u *)local_70 = v337;
                                        for (; v337 <= 4294967295; v337 = *(uint64_u *)local_70) {
                                            if ((uint8_t)sub_140006180(&g_147129278, 1, local_70) != 0) {
                                                v191 = v328;
                                                goto continue_b163;
                                            }
                                        }
                                        v338 = *(uint64_u *)&g_147129278;
                                        v339 = v337 == v338;
                                        *(uint64_u *)&g_147129278 = v339 ? v337 + -4294967296 : v338;
                                        v337 = v339 ? v337 : v338;
                                    } while (*(uint64_u *)local_70 != (uint64_t)v337);
                                    v191 = v328;
                                }
                            }
                        } else {
                            v340 = v128;
                            v341 = *(uint32_u *)&g_147129180;
                            v342 = v128 == v341;
                            *(uint32_u *)&g_147129180 = v342 ? v128 + 256 : v341;
                            if (v128 != v341) {
                                v128 = v342 ? v340 : (uint64_t)v341;
                                continue;
                            }
                            v343 = ((uint32_t)*(uint64_u *)&g_147129188 >> 7) & 0xffffff;
                            v344 = *(uint64_u *)&g_147129188;
                            v345 = v343;
                            while (v345 != 0) {
                                if (v344 < 4294967296) {
                                    pause();
                                    v344 = *(uint64_u *)&g_147129188;
                                } else {
                                    v346 = *(uint64_u *)&g_147129188;
                                    v347 = v344 == v346;
                                    *(uint64_u *)&g_147129188 = v347 ? v344 + -4294967296 : v346;
                                    v348 = v347 ? v344 : v346;
                                    if (v344 == v348) {
                                        v128 = v340;
                                        goto continue_b109;
                                    }
                                    v344 = v348;
                                }
                                v345 = v345 - 1;
                            }
                            v349 = *(uint64_u *)&g_147129188;
                            do {
                                *(uint64_u *)local_70 = v349;
                                for (; v349 <= 4294967295; v349 = *(uint64_u *)local_70) {
                                    if ((uint8_t)sub_140006180(&g_147129188, 1, local_70) != 0) {
                                        v128 = v340;
                                        goto continue_b109;
                                    }
                                }
                                v350 = *(uint64_u *)&g_147129188;
                                v351 = v349 == v350;
                                *(uint64_u *)&g_147129188 = v351 ? v349 + -4294967296 : v350;
                                v349 = v351 ? v349 : v350;
                            } while (*(uint64_u *)local_70 != (uint64_t)v349);
                            v128 = v340;
                        }
                    }
                } else {
                    v352 = v65;
                    v353 = *(uint32_u *)&g_1471291d0;
                    v354 = v65 == v353;
                    *(uint32_u *)&g_1471291d0 = v354 ? v65 + 256 : v353;
                    if (v65 != v353) {
                        v65 = v354 ? v352 : (uint64_t)v353;
                        continue;
                    }
                    v355 = ((uint32_t)*(uint64_u *)&g_1471291d8 >> 7) & 0xffffff;
                    v356 = *(uint64_u *)&g_1471291d8;
                    v357 = v355;
                    while (v357 != 0) {
                        if (v356 < 4294967296) {
                            pause();
                            v356 = *(uint64_u *)&g_1471291d8;
                        } else {
                            v358 = *(uint64_u *)&g_1471291d8;
                            v359 = v356 == v358;
                            *(uint64_u *)&g_1471291d8 = v359 ? v356 + -4294967296 : v358;
                            v360 = v359 ? v356 : v358;
                            if (v356 == v360) {
                                v65 = v352;
                                goto continue_b55;
                            }
                            v356 = v360;
                        }
                        v357 = v357 - 1;
                    }
                    v361 = *(uint64_u *)&g_1471291d8;
                    do {
                        *(uint64_u *)local_70 = v361;
                        for (; v361 <= 4294967295; v361 = *(uint64_u *)local_70) {
                            if ((uint8_t)sub_140006180(&g_1471291d8, 1, local_70) != 0) {
                                v65 = v352;
                                goto continue_b55;
                            }
                        }
                        v362 = *(uint64_u *)&g_1471291d8;
                        v363 = v361 == v362;
                        *(uint64_u *)&g_1471291d8 = v363 ? v361 + -4294967296 : v362;
                        v361 = v363 ? v361 : v362;
                    } while (*(uint64_u *)local_70 != (uint64_t)v361);
                    v65 = v352;
                }
            }
        } else {
            v364 = v2;
            v365 = *(uint32_u *)&g_147129220;
            v366 = v2 == v365;
            *(uint32_u *)&g_147129220 = v366 ? v2 + 256 : v365;
            if (v2 != v365) {
                v2 = v366 ? v364 : (uint64_t)v365;
                continue;
            }
            v367 = ((uint32_t)*(uint64_u *)&g_147129228 >> 7) & 0xffffff;
            v368 = *(uint64_u *)&g_147129228;
            v369 = v367;
            while (v369 != 0) {
                if (v368 < 4294967296) {
                    pause();
                    v368 = *(uint64_u *)&g_147129228;
                } else {
                    v370 = *(uint64_u *)&g_147129228;
                    v371 = v368 == v370;
                    *(uint64_u *)&g_147129228 = v371 ? v368 + -4294967296 : v370;
                    v372 = v371 ? v368 : v370;
                    if (v368 == v372) {
                        v2 = v364;
                        goto continue_b1;
                    }
                    v368 = v372;
                }
                v369 = v369 - 1;
            }
            v373 = *(uint64_u *)&g_147129228;
            do {
                *(uint64_u *)local_70 = v373;
                for (; v373 <= 4294967295; v373 = *(uint64_u *)local_70) {
                    if ((uint8_t)sub_140006180(&g_147129228, 1, local_70) != 0) {
                        v2 = v364;
                        goto continue_b1;
                    }
                }
                v374 = *(uint64_u *)&g_147129228;
                v375 = v373 == v374;
                *(uint64_u *)&g_147129228 = v375 ? v373 + -4294967296 : v374;
                v373 = v375 ? v373 : v374;
            } while (*(uint64_u *)local_70 != (uint64_t)v373);
            v2 = v364;
        }
    }
}

void sub_141de2670(struct s_141de2670_0 *a1, uint32_t a2)
{
    struct s_145ea6320_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8, v11, v12, v13, v14;
    void *v9, *v10;

    v1 = (struct s_145ea6320_0 *)sub_144d9c140(8, (uint64_t)a2 << 6);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_145ea6320_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 6;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_145ea6320(v5, v6);
            }
            v5 = (void *)v5 + 64;
            v6 = (void *)v6 + 64;
            v7 = v7 - 64;
        } while (v7 != 0);
        v8 = 0;
        do {
            v9 = (void *)v3 + v8;
            *(uint32_u *)(v9 + 44) = 0;
            v10 = v9 + 48;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v9 + 40) = 0;
            *(uint64_u *)v10 = 0;
            if (*(uint16_u *)(v9 + 34) != 0) {
                v12 = *(uint64_u *)(v9 + 24);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
            if (*(uint16_u *)(v9 + 18) == 0) goto continue_b16;
            v13 = *(uint64_u *)(v9 + 8);
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        continue_b16:
            v8 = v8 + 64;
        } while (v4 != v8);
    }
    v14 = a1->f0x8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_141de2780(struct s_141de2780_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v8, v14, v16, v18, v19;
    uint32_t v3;
    void *v4, *v7, *v9, *v10, *v11, *v12, *v13, *v15;
    uint16_t v17;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = (uint64_t)v4 + 56 + v6;
                *(uint128_u *)v7 = *(uint128_u *)(v8 - 56);
                v9 = (void *)(v8 - 40);
                *(uint32_u *)(v7 + 16) = *(uint32_u *)v9;
                *(uint64_u *)(v8 - 48) = 0;
                *(uint32_u *)v9 = 0;
                v10 = (void *)(v8 - 32);
                *(uint64_u *)(v7 + 24) = *(uint64_u *)v10;
                v11 = (void *)(v8 - 24);
                *(uint32_u *)(v7 + 32) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
                v12 = (void *)(v8 - 16);
                *(uint64_u *)(v7 + 40) = *(uint64_u *)v12;
                v13 = (void *)(v8 - 8);
                *(uint32_u *)(v7 + 48) = *(uint32_u *)v13;
                *(uint64_u *)v12 = 0;
                *(uint32_u *)v13 = 0;
                *(uint128_u *)(v7 + 56) = *(uint128_u *)v8;
            }
            v6 = v6 + 72;
        } while (v5 != v6);
        v14 = 0;
        do {
            v15 = v4 + v14;
            if (*(uint16_u *)(v15 + 50) != 0) {
                v16 = *(uint64_u *)(v15 + 40);
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
            v17 = *(uint16_u *)(v15 + 34);
            if (v17 != 0) {
                sub_141f65390(*(uint64_u *)(v15 + 24), v17);
            }
            if (*(uint16_u *)(v15 + 18) == 0) goto continue_b16;
            v18 = *(uint64_u *)(v15 + 8);
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
        continue_b16:
            v14 = v14 + 72;
        } while (v5 != v14);
    }
    v19 = a1->f0x8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
