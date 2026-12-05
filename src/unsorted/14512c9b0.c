#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14512c9b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14026b1f0.h"
#include "unsorted/14026b700.h"
#include "unsorted/14026b8c0.h"
#include "unsorted/140b402d0.h"
#include "unsorted/14194fa90.h"
#include "unsorted/1428cd220.h"
#include "unsorted/144d9a260.h"

void sub_14512c9b0(struct s_14512c9b0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v6, *v8, *v10, *v15, *v20, *v30, *v36, *v40, *v42, *v46, *v48, *v54, *v65, *v66, *v80,
        *v81, *v83, *v87, *v89, *v94, *v105, *v106, *v108, *v112, *v114, *v115, *v117, *v121, *v136, *v137,
        *v141, *v153, *v154, *v160, *v174, *v175, *v188, *v191, *v192, *v193, *v194, *v195, *v196, *v197,
        *v198, *v199, *v200, *v201, *v202, *v203, *v204, *v205, *v206, *v213, *v220, *v221;
    uint64_t v2, v5, v9, v25, v28, v32, v33, v34, v43, v44, v49, v50, v51, v55, v56, v57, v60, v61, v62,
        v63, v64, v71, v78, v84, v85, v86, v88, v98, v103, v109, v110, v111, v113, v126, v133, v135, v145,
        v150, v152, v164, v171, v173, v190, v217, v218, v219;
    uint32_t v3, v7, v11, v13, v14, v16, v18, v19, v22, v23, v24, v26, v27, v29, v31, v37, v39, v41, v47,
        v53, v58, v69, v70, v72, v73, v75, v77, v82, v96, v97, v99, v100, v102, v107, v116, v122, v124,
        v125, v127, v128, v130, v132, v143, v144, v146, v147, v149, v156, v162, v163, v165, v166, v168,
        v170, v189, v207, v208, v209, v210, v211, v212, v214, v215, v216, v224;
    uint128_t v4, v17, v21, v90;
    struct s_14512c9b0_32 *v12;
    struct s_14512c9b0_33 *v35, *v38;
    int32_t v45, v91, v93, v118, v120, v138, v140, v157, v159, v176, v178, v179, v181, v182, v184, v185,
        v187;
    struct s_14512c9b0_34 *v52;
    struct s_14512c9b0_35 *v59;
    uint16_t v67, v74, v79, v101, v104, v129, v134, v148, v151, v167, v172, v222;
    struct s_14512c9b0_36 *v68;
    struct s_14512c9b0_37 *v76;
    bool v92, v119, v139, v158, v177, v180, v183, v186;
    struct s_14512c9b0_38 *v95;
    struct s_14512c9b0_39 *v123;
    struct s_14512c9b0_43 *v131;
    struct s_14512c9b0_41 *v142;
    struct s_14512c9b0_42 *v155;
    struct s_14512c9b0_40 *v161;
    struct s_14512c9b0_44 *v169;
    struct s_14194fa90_0 *v223;
    uint8_t local_188[56];
    uint8_t local_150[24];
    uint8_t local_138[32];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[112];

    *(uint32_u *)&local_150[12] = a2;
    if (a2 == 0) {
        *(uint64_u *)&local_188[48] = 0;
    } else {
        v1 = a3;
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)v1;
            *(uint64_u *)&local_188[48] = v2;
            if (v3 != 0) break;
            v2 = *(uint64_u *)&local_188[48] + 1;
            if (a2 == v2) goto L_b156;
            v1 = v1 + 32;
        }
    }
    if ((uint32_t)*(uint64_u *)&local_188[48] != *(uint32_u *)&local_150[12]) {
        *(ptr_u *)&local_d8[56] = a1;
        *(ptr_u *)&local_d8[48] = a3;
        __unknown("unlifted vcvtps2ph",   0,   &v4);
        for (;;) {
            v5 = (uint64_t)*(uint32_u *)&local_188[48] << 5;
            v6 = a3 + v5;
            v7 = *(uint32_u *)(v6 + 16);
            v8 = *(ptr_u *)(v6 + 24);
            *(uint64_u *)&local_d8[16] = v5;
            if (v7 == 0) {
                v9 = 0;
            } else {
                v10 = v8;
                v9 = 0;
                while (*(uint32_u *)v10 == 0) {
                    v9 = v9 + 1;
                    if (v7 == v9) goto L_b150;
                    v10 = v10 + 16;
                }
            }
            if ((uint32_t)v9 != v7) {
                *(ptr_u *)&local_d8[16] = a3 + *(uint64_u *)&local_d8[16];
                *(uint64_u *)&local_d8[72] = v7;
                *(ptr_u *)&local_d8[64] = v8;
                v11 = *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v9 << 4));
                for (;;) {
                    *(uint64_u *)&local_d8[80] = v9;
                    v12 = *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v9 << 4) + 8);
                    v13 = *(uint32_u *)*(uint64_u *)&local_d8[16];
                    *(uint32_u *)local_150 = v13;
                    *(uint32_u *)&local_150[4] = v11;
                    v14 = a1->f0x0_32;
                    if (v14 != 0) {
                        v15 = (void *)a1->f0x8_64;
                        v16 = v11 ^ v13;
                        v17 = (uint8_t)v16 & 0x7f;
                        v18 = v16 >> 7;
                        for (;;) {
                            v19 = v18 & (v14 - 1);
                            v20 = v15 + (uint64_t)v19 * 528;
                            v21 = *(uint128_t *)v20;
                            v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v22 != 0) {
                                v23 = (uint16_t)v22;
                                do {
                                    v24 = ctz32(v23);
                                    v25 = (uint64_t)v20 + 16 + (v24 << 5);
                                    if (*(uint32_u *)v25 == v13 && *(uint32_u *)(v25 + 4) == v11) {
                                        if ((v24 | (v19 << 4)) != -1) goto L_b24;
                                        goto break_b22;
                                    }
                                    v26 = (v23 - 1) & v23;
                                    v23 = v26;
                                } while (v23 != 0);
                            }
                            if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                            v18 = v19 + 1;
                        }
                    }
                break_b22:
                    sub_14026b700(a1, local_188, local_150);
                    if (*(uint8_t *)&local_188[16] == 1) {
                        v27 = *(uint32_u *)&local_188[12];
                        v28 = ((v27 & 0xf) << 5) + ((uint64_t)(v27 >> 4) * 528 + *(uint64_u *)local_188);
                        *(uint64_u *)(v28 + 16) = *(uint64_u *)local_150;
                        *(uint64_u *)(v28 + 32) = 0;
                        *(uint32_u *)(v28 + 40) = 0;
                        *(uint8_t *)(v28 + 24) = 1;
                    }
                L_b24:
                    sub_14026b700(a1, local_188, local_150);
                    v29 = *(uint32_u *)&local_188[12];
                    v30 = *(ptr_u *)local_188;
                    v31 = v29 & 0xf;
                    v32 = v29 >> 4;
                    if (*(uint8_t *)&local_188[16] == 1) {
                        v33 = (v31 << 5) + (v32 * 528 + (uint64_t)v30);
                        *(uint64_u *)(v33 + 16) = *(uint64_u *)local_150;
                        *(uint64_u *)(v33 + 32) = 0;
                        *(uint32_u *)(v33 + 40) = 0;
                        *(uint8_t *)(v33 + 24) = 1;
                    }
                    *(uint128_t *)local_138 = 0;
                    v34 = (v31 << 5) + ((uint64_t)v30 + v32 * 528);
                    v35 = (struct s_14512c9b0_33 *)(v34 + 24);
                    v36 = (void *)(v34 + 40);
                    if (*(uint16_u *)v36 != 0) {
                        v37 = 0;
                        v38 = v35;
                        v39 = 0;
                        for (;;) {
                            v40 = (void *)(((uint64_t)v37 << 5) + v38->f0x8_64);
                            sub_14026b1f0(local_138, local_188, v40);
                            v41 = *(uint32_u *)&local_188[12];
                            v42 = *(ptr_u *)local_188;
                            v43 = v41 & 0xf;
                            v44 = v41 >> 4;
                            if (*(uint8_t *)&local_188[16] == 1) {
                                *(uint128_u *)(v42 + v44 * 336 + v43 * 20 + 16) = *(uint128_u *)v40;
                            }
                            v45 = v37 + 1;
                            *(uint32_u *)(v42 + v44 * 336 + v43 * 20 + 32) = v39;
                            if (v45 < v38->f0x10_16) {
                                v37 = v45;
                            } else {
                                v37 = 0;
                                v38 = NULL;
                            }
                            v39 = v39 + 1;
                            if (v37 != 0) continue;
                            if (v38 == NULL) break;
                        }
                    }
                    if (v12->f0x10_16 != 0 && v12 != NULL) {
                        v46 = (void *)(v34 + 32);
                        *(ptr_u *)&local_188[40] = v46;
                        v47 = 0;
                        do {
                            v48 = (void *)v12->f0x8_64;
                            v49 = v47;
                            *(uint64_u *)&local_d8[88] = v49;
                            v50 = v49 << 5;
                            *(uint64_u *)&local_d8[24] = v50;
                            if (*(uint16_u *)(v48 + v50 + 24) == 0) goto continue_b95;
                            v51 = *(uint64_u *)&local_d8[24];
                            *(ptr_u *)&local_d8[104] = v12;
                            v52 = v48 + v51 + 8;
                            v53 = 0;
                            do {
                                v54 = (void *)v52->f0x8_64;
                                v55 = v53;
                                *(uint64_u *)&local_d8[96] = v55;
                                v56 = v55 << 5;
                                *(uint64_u *)&local_d8[32] = v56;
                                if (*(uint16_u *)(v54 + v56 + 24) == 0) goto continue_b93;
                                v57 = *(uint64_u *)&local_d8[32];
                                *(ptr_u *)&local_150[16] = v52;
                                v58 = 0;
                                v59 = v54 + v57 + 8;
                                do {
                                    v60 = v52->f0x8_64;
                                    v61 = v12->f0x8_64;
                                    v62 = *(uint64_u *)&local_d8[24];
                                    v63 = v58;
                                    *(uint64_u *)&local_d8[40] = v63;
                                    v64 = v63 << 7;
                                    *(uint32_u *)&local_188[36] = *(uint32_u *)(v61 + v62);
                                    *(uint32_u *)&local_188[32] = *(uint32_u *)(v60 + *(uint64_u *)&local_d8[32]);
                                    v65 = (void *)v59->f0x8_64;
                                    v66 = v65 + v64;
                                    v67 = *(uint16_u *)(v66 + 24);
                                    *(uint32_u *)&local_188[28] = *(uint32_u *)v66;
                                    if (v67 != 0) {
                                        *(ptr_u *)&local_138[16] = v59;
                                        v68 = v66 + 8;
                                        v69 = 0;
                                        do {
                                            v70 = *(uint32_u *)&local_188[32];
                                            v71 = (uint64_t)v69 << 3;
                                            v72 = *(uint32_u *)(v68->f0x8_64 + v71);
                                            *(uint32_u *)local_d8 = *(uint32_u *)&local_188[36];
                                            v73 = *(uint32_u *)&local_188[28];
                                            *(uint32_u *)&local_d8[4] = v70;
                                            *(uint32_u *)&local_d8[8] = v73;
                                            *(uint32_u *)&local_d8[12] = v72;
                                            v74 = *(uint16_u *)v36;
                                            sub_14026b1f0(local_138, local_188, local_d8);
                                            if (*(uint8_t *)&local_188[16] != 1) {
                                                v75 = *(uint32_u *)&local_188[12];
                                                v76 = (struct s_14512c9b0_37 *)(*(uint64_u *)*(uint64_u *)&local_188[40] + ((uint64_t)*(uint32_u *)((uint64_t)(v75 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v75 & 0xf) * 20 + 32) << 5) + 16);
                                            } else {
                                                v77 = *(uint32_u *)&local_188[12];
                                                v78 = (uint64_t)(v77 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v77 & 0xf) * 20;
                                                *(uint128_u *)(v78 + 16) = *(uint128_u *)local_d8;
                                                *(uint32_u *)(v78 + 32) = v74;
                                                *(uint8_t *)v35 = 0;
                                                v79 = *(uint16_u *)v36;
                                                v80 = *(ptr_u *)v46;
                                                v81 = (void *)(v34 + 42);
                                                if (v79 == *(uint16_u *)v81) {
                                                    v82 = (uint32_t)v79 + 16;
                                                    v83 = (void *)sub_144d9c140(4, v82 << 5);
                                                    v84 = (uint32_t)v79 << 5;
                                                    memcpy(v83, v80, v84);
                                                    v85 = 0;
                                                    do {
                                                        v86 = (uint64_t)v83 + v84 + v85;
                                                        if (v86 != 0) {
                                                            *(uint128_u *)v86 = 0;
                                                            *(uint64_u *)(v86 + 16) = 0;
                                                            *(uint32_u *)(v86 + 24) = 0x117c7366;
                                                            *(uint16_u *)(v86 + 28) = v4;
                                                            *(uint8_t *)(v86 + 30) = 0;
                                                            v87 = (void *)(v86 + 31);
                                                            *(uint8_t *)v87 = *(uint8_t *)v87 & 0xe0;
                                                        }
                                                        v85 = v85 + 32;
                                                    } while (v85 != 512);
                                                    if (v80 != NULL) {
                                                        sub_144d9c130(v80);
                                                    }
                                                    *(uint16_u *)v81 = v82;
                                                    *(ptr_u *)v46 = v83;
                                                    v88 = *(uint16_u *)v36;
                                                    v80 = v83;
                                                } else {
                                                    v88 = v79;
                                                }
                                                *(uint16_u *)v36 = v88 + 1;
                                                v89 = v80 + ((uint32_t)(uint16_t)v88 << 5);
                                                *(uint128_u *)v89 = *(uint128_u *)local_d8;
                                                v76 = v89 + 16;
                                            }
                                            __unknown("unlifted vcvtps2ph",   *(uint32_u *)(v68->f0x8_64 + v71 + 4),   &v90);
                                            v76->f0xc_16 = v90;
                                            v76->f0xf_8 = v76->f0xf_8 | 8;
                                            v91 = v69 + 1;
                                            v92 = v91 >= v68->f0x10_16;
                                            v68 = v92 ? NULL : v68;
                                            v93 = v92 ? 0 : v91;
                                            v69 = v93;
                                        } while (v69 != 0 || v68 != NULL);
                                        v59 = *(ptr_u *)&local_138[16];
                                        v65 = (void *)v59->f0x8_64;
                                    }
                                    v94 = v65 + v64;
                                    if (*(uint16_u *)(v94 + 48) != 0) {
                                        v95 = v94 + 32;
                                        v96 = 0;
                                        for (;;) {
                                            v97 = *(uint32_u *)&local_188[32];
                                            v98 = (uint64_t)v96 << 3;
                                            v99 = *(uint32_u *)(v95->f0x8_64 + v98);
                                            *(uint32_u *)local_e8 = *(uint32_u *)&local_188[36];
                                            v100 = *(uint32_u *)&local_188[28];
                                            *(uint32_u *)&local_e8[4] = v97;
                                            *(uint32_u *)&local_e8[8] = v100;
                                            *(uint32_u *)&local_e8[12] = v99;
                                            v101 = *(uint16_u *)v36;
                                            sub_14026b1f0(local_138, local_188, local_e8);
                                            if (*(uint8_t *)&local_188[16] == 1) {
                                                v102 = *(uint32_u *)&local_188[12];
                                                v103 = (uint64_t)(v102 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v102 & 0xf) * 20;
                                                *(uint128_u *)(v103 + 16) = *(uint128_u *)local_e8;
                                                *(uint32_u *)(v103 + 32) = v101;
                                                *(uint8_t *)v35 = 0;
                                                v104 = *(uint16_u *)v36;
                                                v105 = *(ptr_u *)v46;
                                                v106 = (void *)(v34 + 42);
                                                if (v104 == *(uint16_u *)v106) {
                                                    v107 = (uint32_t)v104 + 16;
                                                    *(uint32_u *)&local_138[28] = v107;
                                                    v108 = (void *)sub_144d9c140(4, v107 << 5);
                                                    v109 = (uint32_t)v104 << 5;
                                                    memcpy(v108, v105, v109);
                                                    *(ptr_u *)&local_138[16] = v108;
                                                    v110 = 0;
                                                    do {
                                                        v111 = (uint64_t)v108 + v109 + v110;
                                                        if (v111 != 0) {
                                                            *(uint128_u *)v111 = 0;
                                                            *(uint64_u *)(v111 + 16) = 0;
                                                            *(uint32_u *)(v111 + 24) = 0x117c7366;
                                                            *(uint16_u *)(v111 + 28) = v4;
                                                            *(uint8_t *)(v111 + 30) = 0;
                                                            v112 = (void *)(v111 + 31);
                                                            *(uint8_t *)v112 = *(uint8_t *)v112 & 0xe0;
                                                        }
                                                        v110 = v110 + 32;
                                                    } while (v110 != 512);
                                                    if (v105 != NULL) {
                                                        sub_144d9c130(v105);
                                                    }
                                                    v105 = *(ptr_u *)&local_138[16];
                                                    *(uint16_u *)v106 = *(uint32_u *)&local_138[28];
                                                    *(ptr_u *)v46 = v105;
                                                    v113 = *(uint16_u *)v36;
                                                } else {
                                                    v113 = v104;
                                                }
                                                *(uint16_u *)v36 = v113 + 1;
                                                v114 = v105 + ((uint32_t)(uint16_t)v113 << 5);
                                                *(uint128_u *)v114 = *(uint128_u *)local_e8;
                                                v115 = v114 + 16;
                                            } else {
                                                v116 = *(uint32_u *)&local_188[12];
                                                v115 = (void *)(*(uint64_u *)*(uint64_u *)&local_188[40] + ((uint64_t)*(uint32_u *)((uint64_t)(v116 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v116 & 0xf) * 20 + 32) << 5) + 16);
                                            }
                                            *(uint8_t *)(v115 + 14) = *(uint8_t *)(v95->f0x8_64 + v98 + 4);
                                            v117 = v115 + 15;
                                            *(uint8_t *)v117 = *(uint8_t *)v117 | 0x10;
                                            v118 = v96 + 1;
                                            v119 = v118 >= v95->f0x10_16;
                                            v95 = v119 ? NULL : v95;
                                            v120 = v119 ? 0 : v118;
                                            if (v120 != 0) {
                                                v96 = v120;
                                                continue;
                                            }
                                            if (v95 == NULL) break;
                                            v96 = v120;
                                        }
                                        v65 = (void *)v59->f0x8_64;
                                    }
                                    v121 = v65 + v64;
                                    v52 = *(ptr_u *)&local_150[16];
                                    if (*(uint16_u *)(v121 + 72) != 0) {
                                        v122 = *(uint64_u *)&local_d8[40];
                                        v123 = v121 + 56;
                                        v124 = 0;
                                        do {
                                            v125 = *(uint32_u *)&local_188[32];
                                            v126 = (uint64_t)v124 << 3;
                                            v127 = *(uint32_u *)(v123->f0x8_64 + v126);
                                            *(uint32_u *)local_f8 = *(uint32_u *)&local_188[36];
                                            v128 = *(uint32_u *)&local_188[28];
                                            *(uint32_u *)&local_f8[4] = v125;
                                            *(uint32_u *)&local_f8[8] = v128;
                                            *(uint32_u *)&local_f8[12] = v127;
                                            v129 = *(uint16_u *)v36;
                                            sub_14026b1f0(local_138, local_188, local_f8);
                                            if (*(uint8_t *)&local_188[16] != 1) {
                                                v130 = *(uint32_u *)&local_188[12];
                                                v131 = (struct s_14512c9b0_43 *)(*(uint64_u *)*(uint64_u *)&local_188[40] + ((uint64_t)*(uint32_u *)((uint64_t)(v130 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v130 & 0xf) * 20 + 32) << 5) + 16);
                                            } else {
                                                v132 = *(uint32_u *)&local_188[12];
                                                v133 = (uint64_t)(v132 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v132 & 0xf) * 20;
                                                *(uint128_u *)(v133 + 16) = *(uint128_u *)local_f8;
                                                *(uint32_u *)(v133 + 32) = v129;
                                                *(uint8_t *)v35 = 0;
                                                v134 = *(uint16_u *)v36;
                                                if (v134 == *(uint16_u *)(v34 + 42)) {
                                                    sub_14026b8c0(*(uint64_u *)&local_188[40], (uint64_t)v134 + 16, v134);
                                                    v135 = *(uint16_u *)v36;
                                                } else {
                                                    v135 = v134;
                                                }
                                                v136 = *(ptr_u *)v46;
                                                *(uint16_u *)v36 = v135 + 1;
                                                v137 = v136 + ((uint32_t)(uint16_t)v135 << 5);
                                                *(uint128_u *)v137 = *(uint128_u *)local_f8;
                                                v131 = v137 + 16;
                                            }
                                            v131->f0x0_32 = *(uint32_u *)(v123->f0x8_64 + v126 + 4);
                                            v131->f0xf_8 = v131->f0xf_8 | 1;
                                            v138 = v124 + 1;
                                            v139 = v138 >= v123->f0x10_16;
                                            v123 = v139 ? NULL : v123;
                                            v140 = v139 ? 0 : v138;
                                            v124 = v140;
                                        } while (v124 != 0 || v123 != NULL);
                                        v65 = (void *)v59->f0x8_64;
                                        v52 = *(ptr_u *)&local_150[16];
                                    } else {
                                        v122 = *(uint64_u *)&local_d8[40];
                                    }
                                    v141 = v65 + v64;
                                    if (*(uint16_u *)(v141 + 96) != 0) {
                                        v142 = v141 + 80;
                                        v143 = 0;
                                        do {
                                            v144 = *(uint32_u *)&local_188[32];
                                            v145 = (uint64_t)v143 << 3;
                                            v146 = *(uint32_u *)(v142->f0x8_64 + v145);
                                            *(uint32_u *)local_108 = *(uint32_u *)&local_188[36];
                                            v147 = *(uint32_u *)&local_188[28];
                                            *(uint32_u *)&local_108[4] = v144;
                                            *(uint32_u *)&local_108[8] = v147;
                                            *(uint32_u *)&local_108[12] = v146;
                                            v148 = *(uint16_u *)v36;
                                            sub_14026b1f0(local_138, local_188, local_108);
                                            if (*(uint8_t *)&local_188[16] == 1) {
                                                v149 = *(uint32_u *)&local_188[12];
                                                v150 = (uint64_t)(v149 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v149 & 0xf) * 20;
                                                *(uint128_u *)(v150 + 16) = *(uint128_u *)local_108;
                                                *(uint32_u *)(v150 + 32) = v148;
                                                *(uint8_t *)v35 = 0;
                                                v151 = *(uint16_u *)v36;
                                                if (v151 == *(uint16_u *)(v34 + 42)) {
                                                    sub_14026b8c0(*(uint64_u *)&local_188[40], (uint64_t)v151 + 16, v151);
                                                    v152 = *(uint16_u *)v36;
                                                } else {
                                                    v152 = v151;
                                                }
                                                v153 = *(ptr_u *)v46;
                                                *(uint16_u *)v36 = v152 + 1;
                                                v154 = v153 + ((uint32_t)(uint16_t)v152 << 5);
                                                *(uint128_u *)v154 = *(uint128_u *)local_108;
                                                v155 = v154 + 16;
                                            } else {
                                                v156 = *(uint32_u *)&local_188[12];
                                                v155 = (struct s_14512c9b0_42 *)(*(uint64_u *)*(uint64_u *)&local_188[40] + ((uint64_t)*(uint32_u *)((uint64_t)(v156 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v156 & 0xf) * 20 + 32) << 5) + 16);
                                            }
                                            v155->f0x8_32 = *(uint32_u *)(v142->f0x8_64 + v145 + 4);
                                            v155->f0xf_8 = v155->f0xf_8 | 4;
                                            v157 = v143 + 1;
                                            v158 = v157 >= v142->f0x10_16;
                                            v142 = v158 ? NULL : v142;
                                            v159 = v158 ? 0 : v157;
                                            v143 = v159;
                                        } while (v143 != 0 || v142 != NULL);
                                        v65 = (void *)v59->f0x8_64;
                                        v52 = *(ptr_u *)&local_150[16];
                                    }
                                    v160 = v65 + v64;
                                    if (*(uint16_u *)(v160 + 120) == 0) goto continue_b68;
                                    v161 = v160 + 104;
                                    v162 = 0;
                                    for (;;) {
                                        v163 = *(uint32_u *)&local_188[32];
                                        v164 = (uint64_t)v162 << 3;
                                        v165 = *(uint32_u *)(v161->f0x8_64 + v164);
                                        *(uint32_u *)local_118 = *(uint32_u *)&local_188[36];
                                        v166 = *(uint32_u *)&local_188[28];
                                        *(uint32_u *)&local_118[4] = v163;
                                        *(uint32_u *)&local_118[8] = v166;
                                        *(uint32_u *)&local_118[12] = v165;
                                        v167 = *(uint16_u *)v36;
                                        sub_14026b1f0(local_138, local_188, local_118);
                                        if (*(uint8_t *)&local_188[16] != 1) {
                                            v168 = *(uint32_u *)&local_188[12];
                                            v169 = (struct s_14512c9b0_44 *)(*(uint64_u *)*(uint64_u *)&local_188[40] + ((uint64_t)*(uint32_u *)((uint64_t)(v168 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v168 & 0xf) * 20 + 32) << 5) + 16);
                                        } else {
                                            v170 = *(uint32_u *)&local_188[12];
                                            v171 = (uint64_t)(v170 >> 4) * 336 + *(uint64_u *)local_188 + (uint64_t)(v170 & 0xf) * 20;
                                            *(uint128_u *)(v171 + 16) = *(uint128_u *)local_118;
                                            *(uint32_u *)(v171 + 32) = v167;
                                            *(uint8_t *)v35 = 0;
                                            v172 = *(uint16_u *)v36;
                                            if (v172 == *(uint16_u *)(v34 + 42)) {
                                                sub_14026b8c0(*(uint64_u *)&local_188[40], (uint64_t)v172 + 16, v172);
                                                v173 = *(uint16_u *)v36;
                                            } else {
                                                v173 = v172;
                                            }
                                            v174 = *(ptr_u *)v46;
                                            *(uint16_u *)v36 = v173 + 1;
                                            v175 = v174 + ((uint32_t)(uint16_t)v173 << 5);
                                            *(uint128_u *)v175 = *(uint128_u *)local_118;
                                            v169 = v175 + 16;
                                        }
                                        v169->f0x4_32 = *(uint32_u *)(v161->f0x8_64 + v164 + 4);
                                        v169->f0xf_8 = v169->f0xf_8 | 2;
                                        v176 = v162 + 1;
                                        v52 = *(ptr_u *)&local_150[16];
                                        v177 = v176 >= v161->f0x10_16;
                                        v178 = v177 ? 0 : v176;
                                        v161 = v177 ? NULL : v161;
                                        if (v178 != 0) {
                                            v162 = v178;
                                            continue;
                                        }
                                        if (v161 == NULL) break;
                                        v162 = v178;
                                    }
                                continue_b68:
                                    v12 = *(ptr_u *)&local_d8[104];
                                    v179 = v122 + 1;
                                    v180 = v179 >= v59->f0x10_16;
                                    v59 = v180 ? NULL : v59;
                                    v181 = v180 ? 0 : v179;
                                    v58 = v181;
                                } while (v58 != 0 || v59 != NULL);
                            continue_b93:
                                v182 = (uint32_t)*(uint64_u *)&local_d8[96] + 1;
                                v183 = v182 >= v52->f0x10_16;
                                v184 = v183 ? 0 : v182;
                                v52 = v183 ? NULL : v52;
                                v53 = v184;
                            } while (v53 != 0 || v52 != NULL);
                        continue_b95:
                            v185 = (uint32_t)*(uint64_u *)&local_d8[88] + 1;
                            v186 = v185 >= v12->f0x10_16;
                            v187 = v186 ? 0 : v185;
                            v12 = v186 ? NULL : v12;
                            v47 = v187;
                        } while (v47 != 0 || v12 != NULL);
                    }
                    v188 = *(ptr_u *)&local_138[8];
                    v189 = *(uint32_u *)local_138;
                    if (v189 != 0) {
                        v190 = 0;
                        do {
                            v191 = v188 + v190;
                            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                                *(uint8_t *)v191 = 128;
                            }
                            v192 = v191 + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                                *(uint8_t *)v192 = 128;
                            }
                            v193 = v191 + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                                *(uint8_t *)v193 = 128;
                            }
                            v194 = v191 + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                                *(uint8_t *)v194 = 128;
                            }
                            v195 = v191 + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                                *(uint8_t *)v195 = 128;
                            }
                            v196 = v191 + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                                *(uint8_t *)v196 = 128;
                            }
                            v197 = v191 + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                                *(uint8_t *)v197 = 128;
                            }
                            v198 = v191 + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                                *(uint8_t *)v198 = 128;
                            }
                            v199 = v191 + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                                *(uint8_t *)v199 = 128;
                            }
                            v200 = v191 + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                                *(uint8_t *)v200 = 128;
                            }
                            v201 = v191 + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                                *(uint8_t *)v201 = 128;
                            }
                            v202 = v191 + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                                *(uint8_t *)v202 = 128;
                            }
                            v203 = v191 + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                                *(uint8_t *)v203 = 128;
                            }
                            v204 = v191 + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                                *(uint8_t *)v204 = 128;
                            }
                            v205 = v191 + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                                *(uint8_t *)v205 = 128;
                            }
                            v206 = v191 + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                                *(uint8_t *)v206 = 128;
                            }
                            v190 = v190 + 336;
                        } while ((uint64_t)v189 * 336 != v190);
                    }
                    if (v188 != NULL) {
                        sub_144d9c130(v188);
                    }
                    a1 = *(ptr_u *)&local_d8[56];
                    a3 = *(ptr_u *)&local_d8[48];
                    v207 = *(uint64_u *)&local_d8[72];
                    v8 = *(ptr_u *)&local_d8[64];
                    v9 = (uint32_t)*(uint64_u *)&local_d8[80] + 1;
                    for (;;) {
                        if ((uint32_t)v9 >= v207) {
                            if (v207 == (uint32_t)v9) goto L_b150;
                        } else {
                            v208 = *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v9 << 4));
                            if (v208 != 0) {
                                v11 = v208;
                                break;
                            }
                        }
                        v9 = (uint32_t)v9 + 1;
                    }
                }
            }
        L_b150:
            v209 = *(uint64_u *)&local_188[48];
            for (;;) {
                v210 = v209 + 1;
                v211 = *(uint32_u *)&local_150[12];
                if (v210 >= v211) {
                    if (v210 == v211) goto L_b156;
                    v209 = v210;
                } else {
                    if (*(uint32_u *)(a3 + ((uint64_t)v210 << 5)) != 0) break;
                    v209 = v210;
                }
            }
            *(uint64_u *)&local_188[48] = v210;
        }
    }
L_b156:
    v212 = a1->f0x0_32;
    v213 = (void *)a1->f0x8_64;
    v214 = v212 << 4;
    if (v214 == 0) {
        v215 = 0;
    } else {
        v215 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v213 + (uint64_t)(v215 >> 4) * 528 + (v215 & 0xf)))) break;
            v216 = v215 + 1;
            if (v214 == v216) {
                v215 = v214;
                break;
            }
            v215 = v216;
        }
    }
    v217 = (uint64_t)(v212 & 0xfffffff) * 528;
    v218 = (uint64_t)(v215 >> 4) * 528 + ((v215 & 0xf) << 5);
    if (v218 == v217) {
        return;
    }
    v219 = v218 + 16;
    do {
        v220 = v213 + v219;
        v221 = v220 + 8;
        if (*(uint8_t *)v221 == 0) {
            v222 = *(uint16_u *)(v220 + 24);
            if (v222 != 0) {
                v223 = *(ptr_u *)(v220 + 16);
                sub_14194fa90(v223, (void *)v223 + ((uint32_t)v222 << 5), v222);
            }
            *(uint8_t *)v221 = 1;
        }
        if (v215 == v214) {
            v224 = v214;
            goto continue_b170;
        }
        v224 = v215 + 1;
        for (;;) {
            if (v224 >= v214) {
                if (v224 == v214) {
                    v224 = v214;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v213 + (uint64_t)(v224 >> 4) * 528 + (v224 & 0xf)))) break;
            v224 = v224 + 1;
        }
    continue_b170:
        v219 = (uint64_t)(v224 >> 4) * 528 + ((v224 & 0xf) << 5) + 16;
        v215 = v224;
    } while (v219 != v217 + 16);
    return;
}
