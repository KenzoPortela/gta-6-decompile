#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413bd300.h"
#include "unsorted/140014c60.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140088aa0.h"
#include "unsorted/1402eaeb0.h"
#include "unsorted/140523030.h"
#include "unsorted/1417ac9b0.h"
#include "unsorted/143285830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ff7420.h"
#include "unsorted/145517230.h"

void sub_1413bd300(struct s_1413bd300_0 *a1)
{
    uint32_t v1, v2, v5, v15, v19, v23, v27, v31, v35, v39, v43, v47, v51, v55, v59, v66, v68, v98, v99,
        v100, v101, v104, v106, v107, v110, v111, v112, v113, v114, v115, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v133, v134, v135, v151, v152, v153, v154,
        v158, v160, v161, v164, v166, v170, v172, v173, v176, v177, v178, v179, v180, v184, v186, v187,
        v190, v191, v192, v193, v194, v198, v200, v201, v204, v205, v206, v207, v210, v212, v214;
    uint64_t v3, v7, v8, v10, v11, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v63, v64, v65, v67, v69, v71, v74,
        v77, v83, v85, v87, v89, v90, v93, v94, v95, v96, v97, v132, v136, v137, v138, v139, v140, v141,
        v142, v143, v145, v146, v148, v150, v155, v162, v165, v167, v169, v181, v182, v183, v195, v196,
        v197, v215;
    void *v4, *v6, *v61, *v70, *v72, *v75, *v78, *v79, *v80, *v81, *v82, *v84, *v86, *v88, *v108, *v144,
        *v147, *v149, *v156, *v163, *v168, *v174, *v188, *v202, *v216, *v217, *v218, *v219, *v220, *v221,
        *v222, *v223, *v224, *v225, *v226, *v227, *v228, *v229, *v230, *v231;
    uint8_t v9, v13, v17, v21, v25, v29, v33, v37, v41, v45, v49, v53, v57, v91, v102, v131, v208, v209,
        v211, v213;
    struct s_1413bd300_33 *v73;
    struct s_1413bd300_34 *v76;
    struct s_1413bd300_39 *v92;
    bool v103;
    struct s_1413bd300_40 *v105;
    uint128_t v109, v157, v159, v171, v175, v185, v189, v199, v203;
    struct s_1413bd300_41 *v116;
    uint8_t local_8f8[128];
    uint8_t local_878[12];
    uint8_t local_868[16];

    v1 = a1->f0xd3c_32 & 0x1fffffff;
    *(ptr_u *)&local_8f8[56] = a1;
    if (v1 == 0) {
        v2 = a1->f0xcdc_32;
        if (v2 == 0) {
            v3 = 0;
            v4 = NULL;
        } else {
            v4 = (void *)sub_144d9c140(8, (uint64_t)(v2 * 3) << 3);
            v5 = a1->f0xcdc_32;
            if (v5 == 0) {
                v3 = 0;
            } else if (v4 == NULL) {
                v3 = v5 * 3;
                v4 = NULL;
            } else {
                v6 = (void *)(*(uint64_u *)(*(uint64_u *)&local_8f8[56] + 3312) + 32);
                v7 = 0;
                do {
                    *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v7 << 3)) = *(uint64_u *)(v6 - 16);
                    v3 = v7 + 3;
                    *(uint64_u *)(v4 + ((uint64_t)(uint32_t)(v7 + 1) << 3)) = *(uint64_u *)(v6 - 8);
                    *(uint64_u *)(v4 + ((uint64_t)(uint32_t)(v7 + 2) << 3)) = *(uint64_u *)v6;
                    v6 = v6 + 40;
                    v7 = v3;
                } while ((uint64_t)v5 * 3 != v7);
            }
        }
        *(ptr_u *)local_868 = v4;
        *(uint32_u *)&local_868[8] = v3;
        sub_1402eaeb0((void *)a1 + 3388, local_868, 0, 0, 0);
        a1 = *(ptr_u *)&local_8f8[56];
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
    if ((a1->f0xd40_32 & 0x1fffffff) == 0) {
        *(uint64_u *)local_868 = 255;
        v8 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 0);
        if (a1->f0xa38_32 == 0) {
            v9 = 0;
        } else {
            v10 = sub_145517230(0);
            v9 = (uint32_t)v10 != -1;
        }
        if (v8 == 0 || v9 != 0) {
            v11 = 0;
        } else {
            *(uint32_u *)&local_868[4] = 1;
            *(uint64_u *)&local_868[8] = v8;
            v11 = 1;
        }
        v12 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 1);
        if (a1->f0xa38_32 == 0) {
            v13 = 0;
        } else {
            v14 = sub_145517230(1);
            v13 = (uint32_t)v14 != -1;
        }
        if (v12 != 0 && v13 == 0) {
            v15 = v11 + 1;
            *(uint32_u *)&local_868[4] = v15;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v11 << 3) + 152) = v12;
            v11 = v15;
        }
        v16 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 2);
        if (a1->f0xa38_32 == 0) {
            v17 = 0;
        } else {
            v18 = sub_145517230(2);
            v17 = (uint32_t)v18 != -1;
        }
        if (v16 != 0 && v17 == 0) {
            v19 = v11 + 1;
            *(uint32_u *)&local_868[4] = v19;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v11 << 3) + 152) = v16;
            v11 = v19;
        }
        v20 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 3);
        if (a1->f0xa38_32 == 0) {
            v21 = 0;
        } else {
            v22 = sub_145517230(3);
            v21 = (uint32_t)v22 != -1;
        }
        if (v20 != 0 && v21 == 0) {
            v23 = v11 + 1;
            *(uint32_u *)&local_868[4] = v23;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v11 << 3) + 152) = v20;
            v11 = v23;
        }
        v24 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 4);
        if (a1->f0xa38_32 == 0) {
            v25 = 0;
        } else {
            v26 = sub_145517230(4);
            v25 = (uint32_t)v26 != -1;
        }
        if (v24 != 0 && v25 == 0) {
            v27 = v11 + 1;
            *(uint32_u *)&local_868[4] = v27;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v11 << 3) + 152) = v24;
            v11 = v27;
        }
        v28 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 5);
        if (a1->f0xa38_32 == 0) {
            v29 = 0;
        } else {
            v30 = sub_145517230(5);
            v29 = (uint32_t)v30 != -1;
        }
        if (v28 != 0 && v29 == 0) {
            v31 = v11 + 1;
            *(uint32_u *)&local_868[4] = v31;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v11 << 3) + 152) = v28;
            v11 = v31;
        }
        v32 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 6);
        if (a1->f0xa38_32 == 0) {
            v33 = 0;
        } else {
            v34 = sub_145517230(6);
            v33 = (uint32_t)v34 != -1;
        }
        if (v32 != 0 && v33 == 0) {
            v35 = v11 + 1;
            *(uint32_u *)&local_868[4] = v35;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v11 << 3) + 152) = v32;
            v11 = v35;
        }
        v36 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 7);
        if (a1->f0xa38_32 == 0) {
            v37 = 0;
        } else {
            v38 = sub_145517230(7);
            v37 = (uint32_t)v38 != -1;
        }
        if (v36 != 0 && v37 == 0) {
            v39 = v11 + 1;
            *(uint32_u *)&local_868[4] = v39;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v11 << 3) + 152) = v36;
            v11 = v39;
        }
        v40 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 8);
        if (a1->f0xa38_32 == 0) {
            v41 = 0;
        } else {
            v42 = sub_145517230(8);
            v41 = (uint32_t)v42 != -1;
        }
        if (v40 != 0 && v41 == 0) {
            v43 = v11 + 1;
            *(uint32_u *)&local_868[4] = v43;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v11 << 3) + 152) = v40;
            v11 = v43;
        }
        v44 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 9);
        if (a1->f0xa38_32 == 0) {
            v45 = 0;
        } else {
            v46 = sub_145517230(9);
            v45 = (uint32_t)v46 != -1;
        }
        if (v44 != 0 && v45 == 0) {
            v47 = v11 + 1;
            *(uint32_u *)&local_868[4] = v47;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v11 << 3) + 152) = v44;
            v11 = v47;
        }
        v48 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 10);
        if (a1->f0xa38_32 == 0) {
            v49 = 0;
        } else {
            v50 = sub_145517230(10);
            v49 = (uint32_t)v50 != -1;
        }
        if (v48 != 0 && v49 == 0) {
            v51 = v11 + 1;
            *(uint32_u *)&local_868[4] = v51;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v11 << 3) + 152) = v48;
            v11 = v51;
        }
        v52 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 11);
        if (a1->f0xa38_32 == 0) {
            v53 = 0;
        } else {
            v54 = sub_145517230(11);
            v53 = (uint32_t)v54 != -1;
        }
        if (v52 != 0 && v53 == 0) {
            v55 = v11 + 1;
            *(uint32_u *)&local_868[4] = v55;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v11 << 3) + 152) = v52;
            v11 = v55;
        }
        v56 = sub_143287fb0(a1->f0x8c0_32, a1->f0x8c8_64, 12);
        if (a1->f0xa38_32 == 0) {
            v57 = 0;
        } else {
            v58 = sub_145517230(12);
            v57 = (uint32_t)v58 != -1;
        }
        if (v56 != 0 && v57 == 0) {
            v59 = v11 + 1;
            *(uint32_u *)&local_868[4] = v59;
            *(uint64_u *)(local_8f8 + ((uint64_t)(uint32_t)v11 << 3) + 152) = v56;
            v11 = v59;
        }
        if (a1->f0xa38_32 != 0) {
            v60 = (uint32_t)v11;
            v61 = (void *)a1 + 2632;
            v62 = 0;
            for (;;) {
                v63 = sub_145517230(0);
                v64 = v62 << 3;
                v65 = (uint64_t)local_8f8 + (v60 << 3) + 176 + v64;
                *(uint64_u *)(v65 - 24) = *(uint64_u *)(v61 + ((int64_t)(int32_t)v63 << 3) + v64);
                *(uint64_u *)(v65 - 16) = *(uint64_u *)(v61 + ((int64_t)(int32_t)sub_145517230(1) << 3) + v64);
                *(uint64_u *)(v65 - 8) = *(uint64_u *)(v61 + ((int64_t)(int32_t)sub_145517230(2) << 3) + v64);
                *(uint64_u *)v65 = *(uint64_u *)(v61 + ((int64_t)(int32_t)sub_145517230(11) << 3) + v64);
                if (v62 != 60) {
                    v62 = v62 + 4;
                } else {
                    break;
                }
            }
            v11 = v60 + v62 + 4;
            *(uint32_u *)&local_868[4] = v11;
        }
        *(ptr_u *)local_878 = &local_868[8];
        *(uint32_u *)&local_878[8] = v11;
        sub_1402eaeb0((void *)a1 + 3392, local_878, 0, 0, 0);
        a1 = *(ptr_u *)&local_8f8[56];
        v66 = *(uint32_u *)&local_868[4];
        *(ptr_u *)local_878 = &local_868[8];
        *(uint32_u *)&local_878[8] = v66;
        sub_1402eaeb0((void *)a1 + 3396, local_878, 0, 0, 0);
    }
    sub_143288090(a1);
    *(uint128_t *)local_868 = 0;
    if (a1->f0xcdc_32 == 0) {
        return;
    }
    v67 = a1->f0xd38_32;
    *(uint32_u *)&local_8f8[52] = 0;
    *(uint64_u *)&local_8f8[104] = v67;
    *(uint64_u *)&local_8f8[112] = v67 + 0x651e95c4d06fbfb1;
    v68 = 0;
    v69 = 0;
    v70 = NULL;
    v71 = 0;
    v72 = NULL;
    do {
        v73 = *(ptr_u *)&g_14999e4b0;
        v74 = *(uint64_u *)&g_14a943aa8;
        *(uint32_u *)&local_8f8[48] = v68;
        v75 = (void *)a1->f0xcf0_64;
        v76 = (struct s_1413bd300_34 *)v73->f0x28_64;
        v77 = a1->f0xce0_64 + (v69 << 7);
        v78 = (void *)(v77 + 112);
        v79 = (void *)(v77 + 116);
        v80 = (void *)(v77 + 120);
        *(ptr_u *)&local_8f8[64] = v79;
        *(uint32_u *)v78 = (uint32_t)((v76->f0x18_64 - v74) >> 5);
        *(uint32_u *)v79 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14999e4b8 + 40) + 24) - v74) >> 5);
        *(uint32_u *)v80 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14999e4c0 + 40) + 24) - v74) >> 5);
        v81 = v75 + v69 * 40;
        v82 = v81 + 16;
        v83 = sub_144ff7420(a1, *(uint64_u *)v82, v78);
        v84 = v81 + 24;
        v85 = *(uint64_u *)v84;
        v86 = *(ptr_u *)&local_8f8[64];
        *(uint8_t *)&local_8f8[40] = v83;
        v87 = sub_144ff7420(a1, v85, v86);
        v88 = v81 + 32;
        v89 = *(uint64_u *)v88;
        *(uint8_t *)&local_8f8[64] = v87;
        v90 = sub_144ff7420(a1, v89, v80);
        v91 = *(uint8_t *)&local_8f8[40];
        *(uint64_u *)&local_8f8[80] = v69;
        if (v91 == 0 && *(uint8_t *)&local_8f8[64] == 0 && (uint8_t)v90 == 0) goto continue_b179;
        v92 = *(ptr_u *)&local_8f8[56];
        if (v92->f0xcfc_32 == 0) {
            *(uint64_u *)&local_8f8[64] = 0;
        } else {
            *(uint64_u *)&local_8f8[64] = *(uint64_u *)(v92->f0xd00_64 + (v69 << 3));
        }
        v93 = 0;
        do {
            *(uint64_u *)&local_8f8[40] = v93;
            *(uint64_u *)&local_8f8[120] = v93 << 16;
            v94 = 0;
            do {
                if (!((*(uint64_u *)&local_8f8[64] >> ((uint64_t)(uint8_t)(63 - (uint8_t)(v93 + (v94 << 3))) & 0x3f)) & 1)) goto continue_b169;
                v95 = *(uint64_u *)&local_8f8[120] | v94;
                v96 = (v95 ^ *(uint64_u *)&local_8f8[112]) * 0x9ddfea08eb382d69;
                v97 = ((v96 >> 47) ^ (v95 ^ v96)) * 0x9ddfea08eb382d69;
                v98 = ((uint32_t)(v97 >> 47) ^ (uint32_t)v97) * 0xeb382d69;
                v99 = ((v98 >> 16) ^ v98) * 0x85ebca6b;
                v100 = ((v99 >> 13) ^ v99) * 0xc2b2ae35;
                v101 = (v100 >> 16) ^ v100;
                v102 = (uint8_t)v101 & 0x7f;
                for (;;) {
                    v103 = (uint32_t)v71 == 0;
                    if (v103) {
                        v104 = 0;
                    } else {
                        v105 = *(ptr_u *)&local_8f8[56];
                        v106 = v71 - 1;
                        v107 = v106 & (v101 >> 7);
                        for (;;) {
                            v108 = v70 + (uint64_t)v107 * 336;
                            v109 = *(uint128_t *)v108;
                            v110 = movemask8x16(v_eq8x16(v109, v_shuffle8x16((uint128_t)v102, (uint128_t)v102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v110 != 0) {
                                v111 = (uint16_t)v110;
                                do {
                                    v112 = ctz32(v111);
                                    if (*(uint32_u *)(v108 + 16 + (uint64_t)v112 * 20) != v98) goto continue_1413bdc26;
                                    v113 = (uint32_t)v71 << 4;
                                    v114 = v112 | (v107 << 4);
                                    if (v114 == v113) {
                                        v115 = v113;
                                        v116 = v70 + (uint64_t)(v115 >> 4) * 336 + (uint64_t)(v115 & 0xf) * 20 + 20;
                                        goto break_b139;
                                    }
                                    v117 = v114;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v70 + (uint64_t)(v117 >> 4) * 336 + (v117 & 0xf)))) goto continue_1413bde64;
                                        v118 = v117;
                                        v116 = v70 + (uint64_t)(v118 >> 4) * 336 + (uint64_t)(v118 & 0xf) * 20 + 20;
                                        goto break_b139;
                                    continue_1413bde64:
                                        v119 = v117 + 1;
                                        v117 = v119;
                                    } while (v113 != v117);
                                    v120 = v113;
                                    v116 = v70 + (uint64_t)(v120 >> 4) * 336 + (uint64_t)(v120 & 0xf) * 20 + 20;
                                    goto break_b139;
                                continue_1413bdc26:
                                    v121 = (v111 - 1) & v111;
                                    v111 = v121;
                                } while (v111 != 0);
                            }
                            v122 = movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0));
                            if (v122 != 0) break;
                            v107 = (v107 + 1) & v106;
                        }
                        v123 = *(uint32_u *)&local_8f8[48];
                        *(uint32_u *)&local_8f8[52] = v123;
                        if (v123 != (uint32_t)v71 * 1392 / 100) {
                            v124 = ctz32(v122);
                            v125 = v123 + 1;
                            *(uint32_u *)&local_8f8[48] = v125;
                            *(uint8_t *)(v108 + v124) = v102;
                            v126 = (v107 << 4) | v124;
                            *(uint32_u *)&local_868[4] = v125;
                            v127 = (uint32_t)v71 << 4;
                            if (v126 == v127) {
                                v128 = v127;
                            } else {
                                v129 = v126;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v70 + (uint64_t)(v129 >> 4) * 336 + (v129 & 0xf)))) {
                                        v128 = v129;
                                        goto L_b176;
                                    }
                                    v130 = v129 + 1;
                                    v129 = v130;
                                } while (v127 != v129);
                                v128 = v127;
                            }
                        L_b176:
                            v131 = *(uint64_u *)&local_8f8[40];
                            v132 = (uint64_t)(v128 >> 4) * 336 + (uint64_t)v70 + (uint64_t)(v128 & 0xf) * 20;
                            v116 = (struct s_1413bd300_41 *)(v132 + 20);
                            v133 = *(uint64_u *)&local_8f8[104];
                            *(uint32_u *)(v132 + 16) = v98;
                            *(uint8_t *)(v132 + 32) = 0;
                            *(uint32_u *)v116 = v133;
                            *(uint32_u *)(v132 + 24) = v98;
                            *(uint8_t *)(v132 + 28) = v131;
                            v134 = *(uint32_u *)&local_8f8[48];
                            *(uint8_t *)(v132 + 29) = v94;
                            *(uint32_u *)&local_8f8[52] = v134;
                            break;
                        }
                        v104 = v123;
                    }
                    v135 = v104 << 1;
                    v136 = mulhi_u64((uint64_t)(v135 < 17 ? 16 : v135) * 100 + 86, 0x2f149902f149903) - 1;
                    v137 = (v136 >> 1) | v136;
                    v138 = (v137 >> 2) | v137;
                    v139 = (v138 >> 4) | v138;
                    v140 = (v139 >> 8) | v139;
                    v141 = ((v140 >> 16) | v140) + 1;
                    v142 = v141 >> 4;
                    v143 = v142 * 336;
                    *(uint64_u *)&local_8f8[72] = v143;
                    v144 = (void *)sub_144d9c140(16, v143);
                    v145 = *(uint64_u *)&local_8f8[72];
                    *(ptr_u *)&local_868[8] = v144;
                    *(uint32_u *)local_868 = (uint32_t)(v141 >> 4);
                    v146 = 0;
                    do {
                        *(uint64_u *)(v144 + v146) = 0x8080808080808080;
                        *(uint64_u *)(v144 + v146 + 8) = 0x8080808080808080;
                        v146 = v146 + 336;
                    } while (v145 != v146);
                    if (v103) {
                        v71 = v142;
                    } else {
                        *(uint64_u *)&local_8f8[96] = v142;
                        *(uint32_u *)&local_8f8[72] = v142 - 1;
                        *(ptr_u *)&local_8f8[88] = v70 + (uint64_t)(uint32_t)v71 * 336;
                        v147 = v70;
                        do {
                            v148 = 0;
                            do {
                                v149 = v147 + v148;
                                if (sub_overflow_s8(0, *(uint8_t *)v149)) goto continue_b127;
                                v150 = (uint64_t)v147 + 16 + v148 * 20;
                                v151 = *(uint32_u *)v150;
                                v152 = ((v151 >> 16) ^ v151) * 0x85ebca6b;
                                v153 = ((v152 >> 13) ^ v152) * 0xc2b2ae35;
                                v154 = (v153 >> 16) ^ v153;
                                v155 = (v154 >> 7) & *(uint32_u *)&local_8f8[72];
                                v156 = v144 + v155 * 336;
                                v157 = *(uint128_t *)v156;
                                v158 = movemask8x16(v_select8x16(v157, v_neg8x16(v157), v157) & v_ne8x16(v157, 0));
                                if (v158 == 0) {
                                    for (;;) {
                                        v155 = ((uint32_t)v155 + 1) & *(uint32_u *)&local_8f8[72];
                                        v156 = v144 + v155 * 336;
                                        v159 = *(uint128_t *)v156;
                                        v160 = movemask8x16(v_select8x16(v159, v_neg8x16(v159), v159) & v_ne8x16(v159, 0));
                                        if (v160 != 0) {
                                            v161 = v160;
                                            break;
                                        }
                                    }
                                } else {
                                    v161 = v158;
                                }
                                v162 = ctz32(v161);
                                *(uint8_t *)(v156 + v162) = (uint8_t)v154 & 0x7f;
                                v163 = v156 + v162 * 20;
                                *(uint32_u *)(v163 + 32) = *(uint32_u *)(v150 + 16);
                                *(uint128_u *)(v163 + 16) = *(uint128_u *)v150;
                                *(uint8_t *)v149 = 128;
                            continue_b127:
                                v148 = v148 + 1;
                            } while (v148 != 16);
                            v147 = v147 + 336;
                        } while ((uint64_t)v147 != *(uint64_u *)&local_8f8[88]);
                        v71 = *(uint64_u *)&local_8f8[96];
                    }
                    if (v70 == NULL) {
                        v70 = v144;
                        v71 = (uint32_t)v71;
                    } else {
                        sub_144d9c130(v70);
                        v70 = v144;
                    }
                }
            break_b139:
                v164 = v105->f0x8c0_32;
                if (v164 == 0) {
                    v93 = *(uint64_u *)&local_8f8[40];
                    v72 = v70;
                } else {
                    v165 = *(uint64_u *)v82;
                    v166 = v164 - 1;
                    v167 = ((v165 >> 33) ^ v165) * 0xff51afd7ed558ccd;
                    v168 = (void *)v105->f0x8c8_64;
                    v169 = ((v167 >> 33) ^ v167) * 0xc4ceb9fe1a85ec53;
                    v170 = (v169 >> 33) ^ v169;
                    v171 = (uint8_t)v170 & 0x7f;
                    v172 = v170 >> 7;
                    for (;;) {
                        v173 = v172 & v166;
                        v174 = v168 + (uint64_t)v173 * 528;
                        v175 = *(uint128_t *)v174;
                        v176 = movemask8x16(v_eq8x16(v175, v_shuffle8x16(v171, v171, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v176 != 0) {
                            v177 = (uint16_t)v176;
                            do {
                                v178 = ctz32(v177);
                                if (*(uint64_u *)(v174 + 16 + (v178 << 5)) == v165) {
                                    v179 = v178 | (v173 << 4);
                                    goto break_b148;
                                }
                                v180 = (v177 - 1) & v177;
                                v177 = v180;
                            } while (v177 != 0);
                        }
                        if (movemask8x16(v_select8x16(v175, v_neg8x16(v175), v175) & v_ne8x16(v175, 0)) != 0) {
                            v179 = 0xffffffff;
                            break;
                        }
                        v172 = v173 + 1;
                    }
                break_b148:
                    v181 = *(uint64_u *)v84;
                    v182 = ((v181 >> 33) ^ v181) * 0xff51afd7ed558ccd;
                    v183 = ((v182 >> 33) ^ v182) * 0xc4ceb9fe1a85ec53;
                    v184 = (v183 >> 33) ^ v183;
                    v185 = (uint8_t)v184 & 0x7f;
                    v186 = v184 >> 7;
                    for (;;) {
                        v187 = v186 & v166;
                        v188 = v168 + (uint64_t)v187 * 528;
                        v189 = *(uint128_t *)v188;
                        v190 = movemask8x16(v_eq8x16(v189, v_shuffle8x16(v185, v185, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v190 != 0) {
                            v191 = (uint16_t)v190;
                            do {
                                v192 = ctz32(v191);
                                if (*(uint64_u *)(v188 + 16 + (v192 << 5)) == v181) {
                                    v193 = v192 | (v187 << 4);
                                    goto break_b156;
                                }
                                v194 = (v191 - 1) & v191;
                                v191 = v194;
                            } while (v191 != 0);
                        }
                        if (movemask8x16(v_select8x16(v189, v_neg8x16(v189), v189) & v_ne8x16(v189, 0)) != 0) {
                            v193 = 0xffffffff;
                            break;
                        }
                        v186 = v187 + 1;
                    }
                break_b156:
                    v195 = *(uint64_u *)v88;
                    v196 = ((v195 >> 33) ^ v195) * 0xff51afd7ed558ccd;
                    v197 = ((v196 >> 33) ^ v196) * 0xc4ceb9fe1a85ec53;
                    v198 = (v197 >> 33) ^ v197;
                    v199 = (uint8_t)v198 & 0x7f;
                    v200 = v198 >> 7;
                    for (;;) {
                        v201 = v200 & v166;
                        v202 = v168 + (uint64_t)v201 * 528;
                        v203 = *(uint128_t *)v202;
                        v204 = movemask8x16(v_eq8x16(v203, v_shuffle8x16(v199, v199, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v204 != 0) {
                            v205 = (uint16_t)v204;
                            do {
                                v206 = ctz32(v205);
                                if (*(uint64_u *)(v202 + 16 + (v206 << 5)) != v195) goto continue_1413be08d;
                                if (v179 == -1) {
                                    v93 = *(uint64_u *)&local_8f8[40];
                                    v72 = v70;
                                    goto continue_b169;
                                }
                                v93 = *(uint64_u *)&local_8f8[40];
                                if (v193 == -1) {
                                    v72 = v70;
                                    goto continue_b169;
                                }
                                v207 = (v201 << 4) | v206;
                                if (v207 == -1) {
                                    v72 = v70;
                                    goto continue_b169;
                                }
                                v208 = *(uint8_t *)(v168 + (uint64_t)(v179 >> 4) * 528 + ((v179 & 0xf) << 5) + 41);
                                v209 = v116->f0xc_8;
                                v210 = v209 > v208 ? (uint32_t)v209 : (uint32_t)v208;
                                v211 = *(uint8_t *)(v168 + (uint64_t)(v193 >> 4) * 528 + ((v193 & 0xf) << 5) + 41);
                                v212 = (uint8_t)v210 <= v211 ? (uint32_t)v211 : v210;
                                v213 = *(uint8_t *)(v168 + (uint64_t)(v207 >> 4) * 528 + ((v206 & 0xf) << 5) + 41);
                                v116->f0xc_8 = (uint8_t)v212 <= v213 ? (uint32_t)v213 : v212;
                                v93 = *(uint64_u *)&local_8f8[40];
                                v72 = v70;
                                goto continue_b169;
                            continue_1413be08d:
                                v214 = (v205 - 1) & v205;
                                v205 = v214;
                            } while (v205 != 0);
                        }
                        if (movemask8x16(v_select8x16(v203, v_neg8x16(v203), v203) & v_ne8x16(v203, 0)) != 0) break;
                        v200 = v201 + 1;
                    }
                    v93 = *(uint64_u *)&local_8f8[40];
                    v72 = v70;
                }
            continue_b169:
                v94 = v94 + 1;
            } while (v94 != 8);
            v93 = v93 + 1;
        } while (v93 != 8);
    continue_b179:
        a1 = *(ptr_u *)&local_8f8[56];
        v69 = *(uint64_u *)&local_8f8[80] + 1;
        v68 = *(uint32_u *)&local_8f8[48];
    } while (v69 < a1->f0xcdc_32);
    if (*(uint32_u *)&local_8f8[52] != 0) {
        sub_1417ac9b0(local_868);
    }
    if ((uint32_t)v71 != 0) {
        v215 = 0;
        do {
            v216 = v72 + v215;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
            }
            v217 = v216 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                *(uint8_t *)v217 = 128;
            }
            v218 = v216 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
            }
            v219 = v216 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                *(uint8_t *)v219 = 128;
            }
            v220 = v216 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
            }
            v221 = v216 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
            }
            v222 = v216 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
            }
            v223 = v216 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
            }
            v224 = v216 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
            }
            v225 = v216 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                *(uint8_t *)v225 = 128;
            }
            v226 = v216 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                *(uint8_t *)v226 = 128;
            }
            v227 = v216 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                *(uint8_t *)v227 = 128;
            }
            v228 = v216 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                *(uint8_t *)v228 = 128;
            }
            v229 = v216 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
            }
            v230 = v216 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
            }
            v231 = v216 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
            }
            v215 = v215 + 336;
        } while ((uint64_t)(uint32_t)v71 * 336 != v215);
    }
    *(uint32_u *)&local_868[4] = 0;
    if (v72 != NULL) {
        sub_144d9c130(v72);
    }
    return;
}
