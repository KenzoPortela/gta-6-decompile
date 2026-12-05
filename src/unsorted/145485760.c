#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145485760.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140423a80.h"
#include "unsorted/1408766e0.h"
#include "unsorted/140b99040.h"
#include "unsorted/141453dc0.h"
#include "unsorted/141b8fa10.h"
#include "unsorted/141e46310.h"
#include "unsorted/141e67ed0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454868d0.h"

void sub_145485760(void)
{
    uint32_t v1, v3, v4, v5, v10, v13, v14, v18, v19, v22, v23, v24, v29, v30, v31, v35, v37, v39, v41,
        v42, v45, v46, v47, v52, v53, v54, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v74, v89, v91, v94, v99, v100, v102, v114, v121, v125, v129, v132, v151, v155,
        v157, v159, v160, v163, v164, v165, v166, v168, v169, v170, v171, v174, v175, v176, v179, v180,
        v181, v182, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v199, v200, v201, v203, v204, v205, v206, v211, v212, v214, v216, v218, v219, v224, v225, v226,
        v227, v231, v234, v235, v238, v239, v240, v243, v244, v246, v247;
    void *v2, *v15, *v16, *v25, *v26, *v36, *v43, *v55, *v83, *v85, *v87, *v90, *v92, *v97, *v98, *v101,
        *v112, *v115, *v116, *v118, *v123, *v127, *v131, *v134, *v135, *v136, *v137, *v138, *v139, *v140,
        *v141, *v142, *v143, *v144, *v145, *v146, *v147, *v148, *v149, *v152, *v161, *v167, *v172, *v178,
        *v183, *v220, *v221, *v232, *v236;
    uint64_t v6, v7, v8, v9, v11, v21, v34, v40, v48, v50, v73, v75, v76, v77, v78, v79, v80, v81, v82,
        v84, v86, v88, v95, v103, v104, v105, v106, v107, v108, v109, v110, v111, v113, v117, v119, v120,
        v122, v124, v126, v130, v133, v150, v153, v154, v177, v202, v207, v215, v228, v229, v230;
    struct s_145485760_32 *v12;
    struct s_145485760_33 *v17;
    struct s_145485760_34 *v20;
    uint8_t v27, v49, v156, v222;
    struct s_145485760_35 *v28;
    struct s_145485760_36 *v32;
    bool v33, v51;
    uint128_t v38, v44, v56, v93, v128, v158, v162, v173, v184, v233, v237;
    struct s_145485760_38 *v96;
    struct s_140b99040_0 *v208, *v210, *v213;
    struct s_145485760_37 *v209;
    struct s_145485760_41 *v217;
    struct s_145485760_42 *v223;
    struct s_140b99040_0 *v241, *v245;
    struct s_145485760_43 *v242;
    uint8_t local_110[8];
    uint64_t local_108;

    v1 = *(uint32_u *)&g_147661268;
    v2 = *(ptr_u *)&g_147661270;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        v9 = (uint64_t)v2 + v8 + 8;
        v10 = *(uint32_u *)v9;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 != 0x1ffff) {
            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
            if (v12 != NULL) {
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                    v14 = v12->f0x30_32;
                    if ((v13 & v14) == v14) {
                        v15 = (void *)v12->f0x0_64;
                        if (v15 != NULL) {
                            v16 = v15 + (uint32_t)v11 * v12->f0x8_32;
                            if (*(uint64_u *)(v16 + 40) != 0) {
                                v17 = (struct s_145485760_33 *)sub_1454868d0(v16, 0);
                                if (v17 == NULL) {
                                    v18 = v4;
                                } else {
                                    if ((v17->f0x6d_8 & 8) == 0) {
                                        v19 = *(uint32_u *)v9;
                                        v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
                                        v21 = (uint64_t)v19 & 0x1ffff;
                                        if (v21 == 0x1ffff) {
                                            v22 = 0x1ffff;
                                        } else {
                                            v23 = *(uint32_u *)(v20->f0x28_64 + (v21 << 2));
                                            if (((v23 >> 17) & 0x3ff) != v19 >> 22 || (v24 = v20->f0x30_32, (v23 & v24) != v24)) {
                                                v22 = 0x1ffff;
                                            } else {
                                                v25 = (void *)v20->f0x0_64;
                                                if (v25 == NULL) {
                                                    v22 = 0x1ffff;
                                                } else {
                                                    v26 = v25 + v20->f0x8_32 * (uint32_t)v21;
                                                    v27 = *(uint8_t *)(v26 + 48);
                                                    v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3));
                                                    v29 = (uint32_t)(((uint64_t)v26 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                                                    v22 = (((uint32_t)v27 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
                                                }
                                            }
                                        }
                                        v30 = *(uint32_u *)(v20->f0x28_64 + (v21 << 2));
                                        v31 = v20->f0x30_32;
                                        v32 = *(ptr_u *)(((((v19 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v31) ^ v31)) != 0 ? 0 : v20->f0x8_32 * (uint32_t)v21 + v20->f0x0_64) + 32);
                                        v33 = v32 == NULL;
                                        if (v33) {
                                            v34 = 0;
                                        } else {
                                            v34 = v32->f0x60_64;
                                        }
                                        v35 = *(uint32_u *)&g_147661258;
                                        if (v35 != 0) {
                                            v36 = *(ptr_u *)&g_147661260;
                                            v37 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                                            v38 = (uint8_t)v34 & 0x7f;
                                            v39 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
                                            v40 = (v39 >> 16) ^ v39;
                                            v41 = (uint32_t)v34 >> 7;
                                            for (;;) {
                                                v42 = v41 & (v35 - 1);
                                                v43 = v36 + (uint64_t)v42 * 400;
                                                v44 = *(uint128_t *)v43;
                                                v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v45 != 0) {
                                                    v46 = (uint16_t)v45;
                                                    do {
                                                        v47 = ctz32(v46);
                                                        if (*(uint64_u *)(v43 + 16 + (uint64_t)v47 * 24) != v34) goto continue_145485a7d;
                                                        if ((v47 | (v42 << 4)) == -1) goto break_b29;
                                                        if (v33) {
                                                            v48 = 0;
                                                        } else {
                                                            v48 = v32->f0x60_64;
                                                        }
                                                        v49 = (uint8_t)v48 & 0x7f;
                                                        v50 = v35;
                                                        for (;;) {
                                                            local_108 = (uint64_t)v36;
                                                            v51 = (uint32_t)v50 == 0;
                                                            if (v51) {
                                                                v52 = 0;
                                                            } else {
                                                                v53 = v50 - 1;
                                                                v54 = v53 & ((uint32_t)v48 >> 7);
                                                                for (;;) {
                                                                    v55 = v36 + (uint64_t)v54 * 400;
                                                                    v56 = *(uint128_t *)v55;
                                                                    v57 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v49, (uint128_t)v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v56));
                                                                    if (v57 != 0) {
                                                                        v58 = (uint16_t)v57;
                                                                        do {
                                                                            v59 = ctz32(v58);
                                                                            if (*(uint64_u *)(v55 + 16 + (uint64_t)v59 * 24) != v48) goto continue_145485c19;
                                                                            v60 = (uint32_t)v50 << 4;
                                                                            v61 = v59 | (v54 << 4);
                                                                            if (v61 == v60) {
                                                                                v62 = v60;
                                                                                goto break_b110;
                                                                            }
                                                                            v63 = v61;
                                                                            do {
                                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v63 >> 4) * 400 + (v63 & 0xf)))) {
                                                                                    v62 = v63;
                                                                                    goto break_b110;
                                                                                }
                                                                                v64 = v63 + 1;
                                                                                v63 = v64;
                                                                            } while (v60 != v63);
                                                                            v62 = v60;
                                                                            goto break_b110;
                                                                        continue_145485c19:
                                                                            v65 = (v58 - 1) & v58;
                                                                            v58 = v65;
                                                                        } while (v58 != 0);
                                                                    }
                                                                    v66 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                                                                    if (v66 != 0) break;
                                                                    v54 = (v54 + 1) & v53;
                                                                }
                                                                v67 = *(uint32_u *)&g_14766125c;
                                                                if (v67 != (uint32_t)v50 * 1392 / 100) {
                                                                    v68 = ctz32(v66);
                                                                    v69 = (uint32_t)v50 << 4;
                                                                    v70 = (v54 << 4) | v68;
                                                                    *(uint8_t *)(v55 + v68) = v49;
                                                                    *(uint32_u *)&g_14766125c = v67 + 1;
                                                                    if (v70 != v69) {
                                                                        v71 = v70;
                                                                        do {
                                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v71 >> 4) * 400 + (v71 & 0xf)))) {
                                                                                v62 = v71;
                                                                                goto L_b145;
                                                                            }
                                                                            v72 = v71 + 1;
                                                                            v71 = v72;
                                                                        } while (v69 != v71);
                                                                        v62 = v69;
                                                                    } else {
                                                                        v62 = v69;
                                                                    }
                                                                L_b145:
                                                                    v73 = (uint64_t)(v62 >> 4) * 400 + (uint64_t)v36 + (uint64_t)(v62 & 0xf) * 24;
                                                                    *(uint64_u *)(v73 + 16) = v48;
                                                                    *(uint128_u *)(v73 + 24) = 0;
                                                                    break;
                                                                }
                                                                v52 = v67;
                                                            }
                                                            v74 = v52 << 1;
                                                            v75 = mulhi_u64((uint64_t)(v74 < 17 ? 16 : v74) * 100 + 86, 0x2f149902f149903) - 1;
                                                            v76 = (v75 >> 1) | v75;
                                                            v77 = (v76 >> 2) | v76;
                                                            v78 = (v77 >> 4) | v77;
                                                            v79 = (v78 >> 8) | v78;
                                                            v80 = ((v79 >> 16) | v79) + 1;
                                                            v81 = v80 >> 4;
                                                            v82 = v81 * 400;
                                                            v83 = (void *)sub_144d9c140(16, v82);
                                                            *(ptr_u *)&g_147661260 = v83;
                                                            *(uint32_u *)&g_147661258 = (uint32_t)(v80 >> 4);
                                                            v84 = 0;
                                                            do {
                                                                *(uint64_u *)(v83 + v84) = 0x8080808080808080;
                                                                *(uint64_u *)(v83 + v84 + 8) = 0x8080808080808080;
                                                                v84 = v84 + 400;
                                                            } while (v82 != v84);
                                                            if (!v51) {
                                                                v85 = v36;
                                                                do {
                                                                    v86 = 0;
                                                                    do {
                                                                        v87 = v85 + v86;
                                                                        if (sub_overflow_s8(0, *(uint8_t *)v87)) goto continue_b59;
                                                                        v88 = (uint64_t)v85 + 16 + v86 * 24;
                                                                        v89 = *(uint64_u *)v88;
                                                                        *(uint64_u *)local_110 = v88;
                                                                        v90 = (void *)(v88 + 12);
                                                                        v91 = (uint32_t)(v81 - 1) & (v89 >> 7);
                                                                        do {
                                                                            v92 = v83 + (uint64_t)v91 * 400;
                                                                            v93 = *(uint128_t *)v92;
                                                                            v94 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                                                                            if (v94 == 0) goto continue_b63;
                                                                            v95 = ctz32(v94);
                                                                            v96 = *(ptr_u *)local_110;
                                                                            v97 = v92 + v95 * 24;
                                                                            *(uint8_t *)(v92 + v95) = (uint8_t)v89 & 0x7f;
                                                                            *(uint64_u *)(v97 + 16) = v96->f0x0_64;
                                                                            v98 = v97 + 24;
                                                                            *(uint128_u *)v98 = 0;
                                                                            v99 = v96->f0xc_32;
                                                                            v100 = v96->f0x8_32;
                                                                            if ((((v100 & 0xfffffff) == 0) & (v99 != 0)) != 1) {
                                                                                *(uint32_u *)v98 = v100;
                                                                                *(uint32_u *)(v97 + 28) = v99;
                                                                                v96->f0xc_32 = 0;
                                                                                *(uint64_u *)(v97 + 32) = v96->f0x10_64;
                                                                                v96->f0x10_64 = 0;
                                                                                v101 = (void *)(v88 + 8);
                                                                            } else {
                                                                                if (v99 < 14) {
                                                                                    v102 = 1;
                                                                                } else {
                                                                                    v103 = mulhi_u64((uint64_t)v99 * 100 + 86, 0x2f149902f149903) - 1;
                                                                                    v104 = (v103 >> 1) | v103;
                                                                                    v105 = (v104 >> 2) | v104;
                                                                                    v106 = (v105 >> 4) | v105;
                                                                                    v107 = (v106 >> 8) | v106;
                                                                                    v108 = (v107 >> 16) | v107;
                                                                                    v102 = (((v108 >> 32) | v108) + 1) >> 4;
                                                                                }
                                                                                v109 = v102;
                                                                                v110 = (v109 << 4) + (v109 << 7);
                                                                                v111 = sub_144d9c140(16, v110);
                                                                                v112 = v97 + 32;
                                                                                *(uint64_u *)v112 = v111;
                                                                                if (v111 == 0) {
                                                                                    __trap("bp");
                                                                                }
                                                                                *(uint32_u *)v98 = v102;
                                                                                v113 = 0;
                                                                                do {
                                                                                    *(uint64_u *)(v111 + v113) = 0x8080808080808080;
                                                                                    *(uint64_u *)((void *)(v111 + v113) + 8) = 0x8080808080808080;
                                                                                    v113 = v113 + 144;
                                                                                } while (v110 != v113);
                                                                                v114 = *(uint32_u *)(*(uint64_u *)local_110 + 8);
                                                                                if (v114 != 0) {
                                                                                    v115 = *(ptr_u *)(*(uint64_u *)local_110 + 16);
                                                                                    v116 = v115;
                                                                                    do {
                                                                                        v117 = 0;
                                                                                        do {
                                                                                            v118 = v116 + v117;
                                                                                            if (sub_overflow_s8(0, *(uint8_t *)v118)) goto continue_b76;
                                                                                            v119 = (uint64_t)v116 + (v117 << 3) + 16;
                                                                                            v120 = *(uint64_u *)v119;
                                                                                            v121 = *(uint32_u *)v98 - 1;
                                                                                            v122 = ((v120 >> 33) ^ v120) * 0xff51afd7ed558ccd;
                                                                                            v123 = *(ptr_u *)v112;
                                                                                            v124 = ((v122 >> 33) ^ v122) * 0xc4ceb9fe1a85ec53;
                                                                                            v125 = (v124 >> 33) ^ v124;
                                                                                            v126 = (v125 >> 7) & v121;
                                                                                            for (;;) {
                                                                                                v127 = v123 + v126 * 144;
                                                                                                v128 = *(uint128_t *)v127;
                                                                                                v129 = movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0));
                                                                                                if (v129 != 0) break;
                                                                                                v126 = ((uint32_t)v126 + 1) & v121;
                                                                                            }
                                                                                            v130 = ctz32(v129);
                                                                                            *(uint8_t *)(v127 + v130) = (uint8_t)v125 & 0x7f;
                                                                                            *(uint64_u *)(v127 + (v130 << 3) + 16) = *(uint64_u *)v119;
                                                                                            *(uint8_t *)v118 = 128;
                                                                                        continue_b76:
                                                                                            v117 = v117 + 1;
                                                                                        } while (v117 != 16);
                                                                                        v116 = v116 + 144;
                                                                                    } while ((uint64_t)v116 != (uint64_t)v114 * 144 + (uint64_t)v115);
                                                                                }
                                                                                v96 = *(ptr_u *)local_110;
                                                                                *(uint32_u *)(v97 + 28) = *(uint32_u *)v90;
                                                                                v101 = v90;
                                                                            }
                                                                            *(uint32_u *)v101 = 0;
                                                                            *(uint8_t *)v87 = 128;
                                                                            v131 = (void *)v96->f0x10_64;
                                                                            v132 = v96->f0x8_32;
                                                                            if (v132 != 0) {
                                                                                v133 = 0;
                                                                                do {
                                                                                    v134 = v131 + v133;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                                                                                        *(uint8_t *)v134 = 128;
                                                                                    }
                                                                                    v135 = v134 + 1;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                                                                                        *(uint8_t *)v135 = 128;
                                                                                    }
                                                                                    v136 = v134 + 2;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                                                                                        *(uint8_t *)v136 = 128;
                                                                                    }
                                                                                    v137 = v134 + 3;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                                                                                        *(uint8_t *)v137 = 128;
                                                                                    }
                                                                                    v138 = v134 + 4;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                                                                                        *(uint8_t *)v138 = 128;
                                                                                    }
                                                                                    v139 = v134 + 5;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                                                                                        *(uint8_t *)v139 = 128;
                                                                                    }
                                                                                    v140 = v134 + 6;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                                                                                        *(uint8_t *)v140 = 128;
                                                                                    }
                                                                                    v141 = v134 + 7;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                                                                                        *(uint8_t *)v141 = 128;
                                                                                    }
                                                                                    v142 = v134 + 8;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                                                                                        *(uint8_t *)v142 = 128;
                                                                                    }
                                                                                    v143 = v134 + 9;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                                                                                        *(uint8_t *)v143 = 128;
                                                                                    }
                                                                                    v144 = v134 + 10;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                                                                                        *(uint8_t *)v144 = 128;
                                                                                    }
                                                                                    v145 = v134 + 11;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                                                                                        *(uint8_t *)v145 = 128;
                                                                                    }
                                                                                    v146 = v134 + 12;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                                                                                        *(uint8_t *)v146 = 128;
                                                                                    }
                                                                                    v147 = v134 + 13;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                                                                                        *(uint8_t *)v147 = 128;
                                                                                    }
                                                                                    v148 = v134 + 14;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                                                                                        *(uint8_t *)v148 = 128;
                                                                                    }
                                                                                    v149 = v134 + 15;
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                                                                                        *(uint8_t *)v149 = 128;
                                                                                    }
                                                                                    v133 = v133 + 144;
                                                                                } while (((uint64_t)v132 << 4) + ((uint64_t)v132 << 7) != v133);
                                                                                v131 = (void *)v96->f0x10_64;
                                                                            }
                                                                            *(uint32_u *)v90 = 0;
                                                                            if (v131 != NULL) {
                                                                                sub_144d9c130(v131);
                                                                            }
                                                                            v96->f0x8_32 = 0;
                                                                            v96->f0x10_64 = 0;
                                                                            v81 = *(uint32_u *)&g_147661258;
                                                                            v83 = *(ptr_u *)&g_147661260;
                                                                        continue_b63:
                                                                            v91 = (v91 + 1) & (uint32_t)(v81 - 1);
                                                                        } while ((uint16_t)v94 == 0);
                                                                    continue_b59:
                                                                        v86 = v86 + 1;
                                                                    } while (v86 != 16);
                                                                    v85 = v85 + 400;
                                                                } while ((uint64_t)v85 != (uint64_t)(uint32_t)v50 * 400 + (uint64_t)v36);
                                                            }
                                                            if (v36 == NULL) {
                                                                v36 = v83;
                                                                v50 = (uint32_t)v81;
                                                            } else {
                                                                sub_144d9c130(v36);
                                                                v36 = *(ptr_u *)&g_147661260;
                                                                v50 = *(uint32_u *)&g_147661258;
                                                            }
                                                        }
                                                    break_b110:
                                                        v150 = (uint64_t)v36 + (uint64_t)(v62 >> 4) * 400 + (uint64_t)(v62 & 0xf) * 24;
                                                        v151 = *(uint32_u *)(v150 + 24);
                                                        if (v151 == 0) goto break_b29;
                                                        v152 = *(ptr_u *)(v150 + 32);
                                                        v153 = v40 * 0xff51afd7ed558ccd;
                                                        v154 = ((v153 >> 33) ^ v153) * 0xc4ceb9fe1a85ec53;
                                                        v155 = (v154 >> 33) ^ v154;
                                                        v156 = (uint8_t)v155 & 0x7f;
                                                        v157 = v155 >> 7;
                                                        v158 = v_shuffle8x16((uint128_t)v156, (uint128_t)v156, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                                        v159 = v157;
                                                        for (;;) {
                                                            v160 = (v151 - 1) & v159;
                                                            v161 = v152 + (uint64_t)v160 * 144;
                                                            v162 = *(uint128_t *)v161;
                                                            v163 = movemask8x16(v_eq8x16(v158, v162));
                                                            if (v163 != 0) {
                                                                v164 = (uint16_t)v163;
                                                                for (;;) {
                                                                    v165 = ctz32(v164);
                                                                    if (*(uint64_u *)(v161 + ((uint64_t)v165 << 3) + 16) == v40) {
                                                                        if ((v165 | (v160 << 4)) == -1) goto break_b29;
                                                                        v166 = *(uint32_u *)&g_1476611f8;
                                                                        if (v166 == 0) goto break_b29;
                                                                        v167 = *(ptr_u *)&g_147661200;
                                                                        v168 = v166 - 1;
                                                                        *(uint32_u *)local_110 = v168;
                                                                        v169 = v157;
                                                                        v170 = v168;
                                                                        for (;;) {
                                                                            v171 = v169 & v170;
                                                                            v172 = v167 + (uint64_t)v171 * 272;
                                                                            v173 = *(uint128_t *)v172;
                                                                            v174 = movemask8x16(v_eq8x16(v158, v173));
                                                                            if (v174 != 0) {
                                                                                v175 = (uint16_t)v174;
                                                                                do {
                                                                                    v176 = ctz32(v175);
                                                                                    if (*(uint64_u *)(v172 + 16 + (v176 << 4)) != v40) goto continue_14548668a;
                                                                                    if ((v176 | (v171 << 4)) == -1) goto break_b29;
                                                                                    v177 = v166;
                                                                                    for (;;) {
                                                                                        if ((uint32_t)v177 != 0) {
                                                                                            v178 = *(ptr_u *)&g_147661200;
                                                                                            v179 = v177 - 1;
                                                                                            *(uint32_u *)local_110 = v179;
                                                                                            v180 = v157;
                                                                                            v181 = v179;
                                                                                            for (;;) {
                                                                                                v182 = v180 & v181;
                                                                                                v183 = v178 + (uint64_t)v182 * 272;
                                                                                                v184 = *(uint128_t *)v183;
                                                                                                v185 = movemask8x16(v_eq8x16(v158, v184));
                                                                                                if (v185 != 0) {
                                                                                                    v186 = (uint16_t)v185;
                                                                                                    do {
                                                                                                        v187 = ctz32(v186);
                                                                                                        if (*(uint64_u *)(v183 + 16 + (v187 << 4)) != v40) goto continue_1454866b2;
                                                                                                        v188 = (uint32_t)v177 << 4;
                                                                                                        v189 = v187 | (v182 << 4);
                                                                                                        if (v189 == v188) {
                                                                                                            v190 = v188;
                                                                                                            goto break_b132;
                                                                                                        }
                                                                                                        v191 = v189;
                                                                                                        do {
                                                                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v178 + (uint64_t)(v191 >> 4) * 272 + (v191 & 0xf)))) {
                                                                                                                v190 = v191;
                                                                                                                goto break_b132;
                                                                                                            }
                                                                                                            v192 = v191 + 1;
                                                                                                            v191 = v192;
                                                                                                        } while (v188 != v191);
                                                                                                        v190 = v188;
                                                                                                        goto break_b132;
                                                                                                    continue_1454866b2:
                                                                                                        v193 = (v186 - 1) & v186;
                                                                                                        v186 = v193;
                                                                                                    } while (v186 != 0);
                                                                                                }
                                                                                                v194 = movemask8x16(v_select8x16(v184, v_neg8x16(v184), v184) & v_ne8x16(v184, 0));
                                                                                                if (v194 != 0) break;
                                                                                                v180 = v182 + 1;
                                                                                                v181 = *(uint32_u *)local_110;
                                                                                            }
                                                                                            v195 = *(uint32_u *)&g_1476611fc;
                                                                                            if (v195 == (uint32_t)v177 * 1392 / 100) {
                                                                                                v196 = v195;
                                                                                                goto continue_b199;
                                                                                            }
                                                                                            v197 = ctz32(v194);
                                                                                            v198 = (uint32_t)v177 << 4;
                                                                                            v199 = (v182 << 4) | v197;
                                                                                            *(uint8_t *)(v183 + v197) = v156;
                                                                                            *(uint32_u *)&g_1476611fc = v195 + 1;
                                                                                            if (v199 == v198) {
                                                                                                v190 = v198;
                                                                                            } else {
                                                                                                v200 = v199;
                                                                                                do {
                                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v178 + (uint64_t)(v200 >> 4) * 272 + (v200 & 0xf)))) {
                                                                                                        v190 = v200;
                                                                                                        goto L_b181;
                                                                                                    }
                                                                                                    v201 = v200 + 1;
                                                                                                    v200 = v201;
                                                                                                } while (v198 != v200);
                                                                                                v190 = v198;
                                                                                            }
                                                                                        L_b181:
                                                                                            v202 = ((v190 & 0xf) << 4) + ((uint64_t)(v190 >> 4) * 272 + (uint64_t)v178);
                                                                                            *(uint64_u *)(v202 + 16) = v40;
                                                                                            *(uint16_u *)(v202 + 24) = 0;
                                                                                            break;
                                                                                        }
                                                                                        v196 = 0;
                                                                                    continue_b199:
                                                                                        sub_141e67ed0(v196 << 1);
                                                                                        v177 = *(uint32_u *)&g_1476611f8;
                                                                                    }
                                                                                break_b132:
                                                                                    if (*(uint8_t *)(v178 + (uint64_t)(v190 >> 4) * 272 + ((v190 & 0xf) << 4) + 25) == 1) goto L_b33;
                                                                                    goto break_b29;
                                                                                continue_14548668a:
                                                                                    v203 = (v175 - 1) & v175;
                                                                                    v175 = v203;
                                                                                } while (v175 != 0);
                                                                            }
                                                                            if (movemask8x16(v_select8x16(v173, v_neg8x16(v173), v173) & v_ne8x16(v173, 0)) != 0) goto break_b29;
                                                                            v169 = v171 + 1;
                                                                            v170 = *(uint32_u *)local_110;
                                                                        }
                                                                    }
                                                                    v204 = (v164 - 1) & v164;
                                                                    if (v204 == 0) break;
                                                                    v164 = v204;
                                                                }
                                                            }
                                                            if (movemask8x16(v_select8x16(v162, v_neg8x16(v162), v162) & v_ne8x16(v162, 0)) != 0) goto break_b29;
                                                            v159 = v160 + 1;
                                                        }
                                                    continue_145485a7d:
                                                        v205 = (v46 - 1) & v46;
                                                        v46 = v205;
                                                    } while (v46 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                                                v41 = v42 + 1;
                                            }
                                        }
                                    break_b29:
                                        v206 = *(uint32_u *)v9;
                                        v207 = (uint64_t)v206 & 0x1ffff;
                                        if (v207 == 0x1ffff) {
                                            v208 = NULL;
                                            sub_140b99040(v208, 1);
                                        } else {
                                            v209 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v206 >> 17) & 0x1f) << 3));
                                            if (v209 == NULL) {
                                                v210 = NULL;
                                                sub_140b99040(v210, 1);
                                            } else {
                                                v211 = *(uint32_u *)(v209->f0x28_64 + (v207 << 2));
                                                v212 = v209->f0x30_32;
                                                v213 = (struct s_140b99040_0 *)((((v206 >> 22) ^ ((v211 >> 17) & 0x3ff)) | ((v211 & v212) ^ v212)) != 0 ? 0 : v209->f0x8_32 * (uint32_t)v207 + v209->f0x0_64);
                                                sub_140b99040(v213, 1);
                                            }
                                        }
                                    }
                                L_b33:
                                    v18 = v4;
                                    if ((v17->f0x6d_8 & 8) == 0) {
                                        v4 = v18;
                                        goto L_b34;
                                    }
                                }
                                v214 = *(uint32_u *)v9;
                                v215 = (uint64_t)v214 & 0x1ffff;
                                if (v215 == 0x1ffff) {
                                    v216 = 0x1ffff;
                                } else {
                                    v217 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v214 >> 17) & 0x1f) << 3));
                                    if (v217 == NULL) {
                                        v216 = 0x1ffff;
                                    } else {
                                        v218 = *(uint32_u *)(v217->f0x28_64 + (v215 << 2));
                                        if (((v218 >> 17) & 0x3ff) != v214 >> 22 || (v219 = v217->f0x30_32, (v218 & v219) != v219)) {
                                            v216 = 0x1ffff;
                                        } else {
                                            v220 = (void *)v217->f0x0_64;
                                            if (v220 == NULL) {
                                                v216 = 0x1ffff;
                                            } else {
                                                v221 = v220 + v217->f0x8_32 * (uint32_t)v215;
                                                v222 = *(uint8_t *)(v221 + 48);
                                                v223 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v222 << 3));
                                                v224 = (uint32_t)(((uint64_t)v221 - v223->f0x0_64) / v223->f0x8_32) & 0x1ffff;
                                                v216 = (((uint32_t)v222 & 0x1f) << 17) | v224 | ((*(uint32_u *)(v223->f0x28_64 + ((uint64_t)v224 << 2)) << 5) & 0xffc00000);
                                            }
                                        }
                                    }
                                }
                                v225 = *(uint32_u *)&g_1476611f8;
                                if (v225 == 0) {
                                    v4 = v18;
                                } else {
                                    v226 = ((v216 >> 16) ^ v216) * 0x85ebca6b;
                                    v227 = ((v226 >> 13) ^ v226) * 0xc2b2ae35;
                                    v228 = (v227 >> 16) ^ v227;
                                    v229 = v228 * 0xff51afd7ed558ccd;
                                    v230 = ((v229 >> 33) ^ v229) * 0xc4ceb9fe1a85ec53;
                                    v231 = (v230 >> 33) ^ v230;
                                    v232 = *(ptr_u *)&g_147661200;
                                    v233 = (uint8_t)v231 & 0x7f;
                                    v234 = v231 >> 7;
                                    for (;;) {
                                        v235 = v234 & (v225 - 1);
                                        v236 = v232 + (uint64_t)v235 * 272;
                                        v237 = *(uint128_t *)v236;
                                        v238 = movemask8x16(v_eq8x16(v237, v_shuffle8x16(v233, v233, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v238 != 0) {
                                            v239 = (uint16_t)v238;
                                            do {
                                                v240 = ctz32(v239);
                                                if (*(uint64_u *)(v236 + 16 + (v240 << 4)) != v228) goto continue_1454866e7;
                                                v4 = v4;
                                                if ((v240 | (v235 << 4)) == -1) goto L_b34;
                                                if ((uint32_t)v215 == 0x1ffff) {
                                                    v241 = NULL;
                                                } else {
                                                    v242 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v214 >> 17) & 0x1f) << 3));
                                                    if (v242 != NULL) {
                                                        v243 = *(uint32_u *)(v242->f0x28_64 + (v215 << 2));
                                                        v244 = v242->f0x30_32;
                                                        v245 = (struct s_140b99040_0 *)((((v214 >> 22) ^ ((v243 >> 17) & 0x3ff)) | ((v243 & v244) ^ v244)) != 0 ? 0 : v242->f0x8_32 * (uint32_t)v215 + v242->f0x0_64);
                                                        sub_140b99040(v245, 0);
                                                        goto L_b34;
                                                    }
                                                    v241 = NULL;
                                                }
                                                sub_140b99040(v241, 0);
                                                goto L_b34;
                                            continue_1454866e7:
                                                v246 = (v239 - 1) & v239;
                                                v239 = v246;
                                            } while (v239 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v237, v_neg8x16(v237), v237) & v_ne8x16(v237, 0)) != 0) {
                                            v4 = v4;
                                            break;
                                        }
                                        v234 = v235 + 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b34:
        if (v4 == v3) {
            v247 = v3;
            goto continue_b39;
        }
        v247 = v4 + 1;
        for (;;) {
            if (v247 >= v3) {
                if (v247 == v3) {
                    v247 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v247 >> 4) * 272 + (v247 & 0xf)))) break;
            v247 = v247 + 1;
        }
    continue_b39:
        v8 = (uint64_t)(v247 >> 4) * 272 + (uint8_t)(v247 << 4) + 16;
        v4 = v247;
    } while (v8 != v6 + 16);
    return;
}
