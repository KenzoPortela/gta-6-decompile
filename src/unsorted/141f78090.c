#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f78090.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/140032520.h"
#include "unsorted/140037f30.h"
#include "unsorted/144dbd6c0.h"

uint64_t sub_141f78090(struct s_141f78090_0 *a1, struct s_141f78090_1 *a2, struct s_141f78090_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v24, v33, v42, v135, v138, v143, v156;
    uint32_t v2, v4, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v25, v26, v27, v29, v30, v31,
        v32, v35, v36, v41, v43, v44, v45, v46, v47, v48, v51, v53, v55, v58, v59, v60, v61, v62, v63,
        v65, v66, v68, v69, v71, v73, v77, v79, v80, v81, v82, v83, v84, v86, v87, v89, v91, v94, v97,
        v98, v99, v102, v103, v104, v105, v106, v107, v108, v110, v111, v113, v115, v118, v119, v120,
        v124, v125, v126, v127, v128, v129, v130, v131, v134, v136, v137, v139, v140, v141, v142, v145,
        v146, v147, v151, v152, v153, v155, v157, v158, v159, v160, v161, v162, v168, v169, v170, v171,
        v174, v175, v176, v177, v179, v180, v181, v183, v184, v186, v188, v190, v192, v193, v195, v196,
        v197, v198, v199, v200, v201, v203, v204, v206, v208, v209, v212, v215, v217, v218, v219, v222,
        v223, v224, v225, v226, v227, v228, v230, v231, v233;
    uint64_t v3, v7, v22, v28, v38, v39, v76, v92, v93, v96, v114, v132, v172, v210, v211, v214;
    uint16_t v5, v6, v12, v13, v37, v52, v57, v72, v75, v101, v116, v117, v122, v123, v148, v154, v163,
        v167, v187, v191, v216, v221;
    struct s_141f78090_33 *v11;
    struct s_141f78090_45 *v23;
    bool v34, v67, v70, v88, v95, v112, v144, v182, v185, v205, v213, v232;
    struct s_141f78090_46 *v40;
    struct s_141f78090_55 *v49;
    struct s_141f78090_56 *v50;
    struct s_141f78090_57 *v54;
    struct s_141f78090_58 *v56;
    struct s_141f78090_59 *v64;
    struct s_141f78090_47 *v74;
    struct s_141f78090_48 *v78;
    struct s_141f78090_49 *v85;
    struct s_141f78090_50 *v90;
    struct s_141f78090_37 *v100;
    struct s_141f78090_38 *v109;
    struct s_141f78090_32 *v121;
    struct s_141f78090_36 *v133;
    struct s_141f78090_40 *v149;
    struct s_141f78090_39 *v150;
    struct s_141f78090_51 *v164;
    struct s_144dbd700_0 *v165;
    struct s_141f78090_52 *v166;
    void *v173;
    struct s_141f78090_54 *v178;
    struct s_141f78090_41 *v189;
    struct s_141f78090_42 *v194;
    struct s_141f78090_43 *v202;
    struct s_141f78090_44 *v207;
    struct s_141f78090_34 *v220;
    struct s_141f78090_35 *v229;
    uint16_t local_108;
    uint8_t local_100;
    uint8_t local_f0[12];
    uint8_t local_e2[18];
    uint8_t local_d0[88];
    uint8_t local_74[6];
    uint8_t local_6e[46];

    v1 = a5;
    v2 = a4 & 0x3f;
    if ((uint16_t)v2 == 5) {
        *(uint16_u *)&local_d0[52] = a3->f0x4_16;
        *(uint32_u *)&local_d0[48] = a3->f0x0_32;
        if (a2 == NULL) {
            return (uint64_t)a2;
        }
        v3 = a2->f0x12_16;
        v4 = v3 - 1;
        if ((uint16_t)v4 >= *(uint16_u *)&g_14a943ab8) {
            return (uint64_t)a2;
        }
        a1->f0x121a4_8 = 1;
        if ((v1 & 1) != 0) {
            v5 = 320;
        } else if ((v1 & 2) == 0) {
            v5 = ((uint32_t)((v1 & 4) == 0) << 7) + 128;
        } else {
            v5 = 64;
        }
        v6 = *(uint16_u *)&local_d0[52];
        *(uint32_u *)local_74 = *(uint32_u *)&local_d0[48];
        *(uint16_u *)&local_74[4] = v6;
        if (a1->f0x1220c_8 != 1) {
            return (uint64_t)a2;
        }
        v7 = *(uint64_u *)&g_14a943ac0;
        v8 = a1->f0x12190_32;
        v9 = a1->f0x12194_32;
        v10 = v5 | a4;
        v11 = *(ptr_u *)(v7 + (v3 << 3) - 8);
        v12 = v11->f0x80_16;
        if (v12 != 1) {
            *(ptr_u *)&local_d0[24] = a1;
            *(uint32_u *)&local_f0[8] = v9;
            *(ptr_u *)&local_d0[16] = a2;
            a2 = (struct s_141f78090_1 *)sub_144dbe210(local_74, local_6e, a2);
            v13 = *(uint16_u *)&local_6e[2];
            if (v13 < 32) {
                return (uint64_t)a2;
            }
            v14 = *(uint16_u *)local_6e;
            v15 = *(uint16_u *)&local_6e[4];
            *(uint64_u *)&local_d0[72] = v8;
            v16 = *(uint32_u *)&local_f0[8];
            *(uint32_u *)&local_e2[10] = v13;
            *(ptr_u *)&local_6e[6] = (void *)v11 + 132;
            v17 = (uint32_t)v13 & 0xf;
            *(uint32_u *)&local_d0[56] = v14;
            v18 = v14 & 0xf;
            *(uint32_u *)&local_e2[6] = v15;
            v19 = v15 >> 12;
            v20 = v14 >> 5;
            *(uint32_u *)&local_d0[12] = v20;
            v21 = v19 - v17;
            v22 = v19 * v20 + v18;
            v23 = (void *)v11 + ((uint64_t)(v12 * v8) << 3) + 132 + (v22 << 3);
            *(uint64_u *)&local_6e[22] = v22;
            *(ptr_u *)&local_d0[80] = v23;
            v24 = 0;
            v25 = ((uint32_t)v13 >> 5) + v20;
            v26 = v17 + v18;
            v27 = v18;
            v28 = 0;
            v29 = v20;
            for (;;) {
                v30 = v23->f0x4_32;
                v31 = v30 == v16 ? 1 : (uint32_t)v24;
                v32 = v27 + 1;
                v33 = (uint8_t)v28 | (v30 != v16);
                v34 = v32 == v26;
                v35 = v29 + v34;
                a2 = (struct s_141f78090_1 *)(uint64_t)v26;
                if (v35 != v25) {
                    v23 = (void *)v23 + ((uint64_t)(v34 ? v21 : 0) << 3) + 8;
                    v24 = v31;
                    v25 = v25;
                    v26 = (uint32_t)(uint64_t)a2;
                    v27 = v34 ? v18 : v32;
                    v28 = (v28 & 0xffffffffffffff00) | v33;
                    v29 = v35;
                } else {
                    break;
                }
            }
            *(uint32_u *)&local_d0[8] = v21;
            *(uint32_u *)&local_e2[14] = v18;
            if ((v33 & 1) == 0) {
                if (((uint8_t)v31 & 1) == 0) {
                    return (uint64_t)a2;
                }
                v36 = *(uint32_u *)&local_d0[48];
                v37 = *(uint16_u *)&local_d0[52];
                local_108 = v10;
                local_100 = 0;
                v38 = (uint64_t)local_f0;
                v39 = (v28 & 0xffffffffffffff00) | 1;
                goto L_b35;
            }
            if (((uint8_t)v10 & 0x40) != 0) {
                v40 = *(ptr_u *)&local_d0[16];
                v41 = ((v10 << 21) & 0x20000000) | 5;
            } else {
                v40 = *(ptr_u *)&local_d0[16];
                if ((v10 >> 8) & 1) {
                    v41 = 0x10000005;
                } else {
                    v41 = (int8_t)v10 > -1 ? (uint32_t)5 : 0x30000005;
                }
            }
            v42 = (uint8_t)v31 & 1;
            if (v42 != 0) {
                v43 = *(uint32_u *)&local_d0[56];
                v44 = *(uint32_u *)&local_e2[10];
                v45 = *(uint32_u *)&local_e2[14];
                *(uint32_u *)&local_d0[36] = v41;
                v46 = *(uint32_u *)&local_d0[12];
                v47 = *(uint32_u *)&local_e2[6];
                v48 = *(uint32_u *)&local_d0[8];
                v49 = *(ptr_u *)&local_d0[80];
                v50 = *(ptr_u *)&local_d0[24];
                v51 = (v44 & 0x10) | 0x21;
                *(uint32_u *)&local_d0[68] = v43 & 0x10;
                *(uint32_u *)&local_e2[10] = v51;
                v52 = v51;
                v53 = v45;
                do {
                    if (v49->f0x4_32 == *(uint32_u *)&local_f0[8]) goto continue_b101;
                    *(uint16_u *)&local_f0[4] = v47;
                    *(uint32_u *)&local_d0[56] = v45;
                    *(uint32_u *)&local_d0[80] = v46;
                    *(uint16_u *)local_d0 = (v46 << 5) | (v45 & 0xf) | *(uint32_u *)&local_d0[68];
                    *(uint16_u *)&local_d0[2] = v52;
                    *(uint16_u *)&local_d0[4] = v47;
                    v54 = *(ptr_u *)&local_d0[16];
                    *(uint32_u *)local_f0 = *(uint32_u *)local_d0;
                    sub_144dbd700(v50, 1, v54, local_f0, (uint16_t)v10);
                    v55 = v50->f0x12190_32;
                    v56 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v54->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_d0, local_e2, v54);
                    v57 = *(uint16_u *)&local_e2[2];
                    if (v57 >= 32) {
                        v58 = *(uint16_u *)local_e2;
                        v59 = (uint32_t)v57 & 0xf;
                        v60 = (uint32_t)*(uint16_u *)&local_e2[4] >> 12;
                        v61 = v58 & 0xf;
                        v62 = v58 >> 5;
                        v63 = v61;
                        v64 = (void *)v56 + ((uint64_t)(v55 * v56->f0x80_16) << 3) + ((uint64_t)(v62 * v60 + v61) << 3) + 132;
                        v65 = (uint16_t)(v58 >> 5);
                        do {
                            v66 = v63 + 1;
                            v64->f0x0_32 = *(uint32_u *)&local_d0[36];
                            v64->f0x4_32 = *(uint32_u *)&local_f0[8];
                            v67 = v66 == v59 + v61;
                            v68 = v65 + v67;
                            v63 = v67 ? v61 : v66;
                            v64 = (void *)v64 + ((uint64_t)(v67 ? v60 - v59 : 0) << 3) + 8;
                            v65 = v68;
                        } while (v65 != ((uint32_t)v57 >> 5) + v62);
                    }
                    v45 = *(uint32_u *)&local_d0[56];
                    v48 = *(uint32_u *)&local_d0[8];
                    v53 = *(uint32_u *)&local_e2[14];
                    v46 = *(uint32_u *)&local_d0[80];
                    v47 = *(uint32_u *)&local_e2[6];
                    v50 = *(ptr_u *)&local_d0[24];
                    v52 = *(uint32_u *)&local_e2[10];
                continue_b101:
                    v69 = v45 + 1;
                    v70 = v69 == v26;
                    v71 = v46 + v70;
                    v49 = (void *)v49 + ((uint64_t)(v70 ? v48 : 0) << 3) + 8;
                    v45 = v70 ? v53 : v69;
                    v46 = v71;
                } while (v46 != v25);
                a2 = (struct s_141f78090_1 *)(uint64_t)v70;
            } else {
                v72 = *(uint16_u *)&local_d0[52];
                v73 = *(uint32_u *)&local_d0[48];
                v74 = *(ptr_u *)&local_d0[24];
                *(uint32_u *)local_d0 = v73;
                *(uint32_u *)local_f0 = v73;
                *(uint16_u *)&local_d0[4] = v72;
                *(uint16_u *)&local_f0[4] = v72;
                sub_144dbd700(v74, 1, v40, local_f0, (uint16_t)v10);
                *(uint64_u *)&local_d0[56] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v40->f0x12_16 << 3) - 8);
                *(uint64_u *)&local_d0[80] = v74->f0x12190_32;
                ((uint64_t (*)(FD_ANYARGS))sub_144dbe170)(local_d0, local_e2, v40,   &a2);
                v75 = *(uint16_u *)&local_e2[2];
                v76 = *(uint32_u *)&local_f0[8];
                if (v75 >= 32) {
                    v77 = *(uint16_u *)local_e2;
                    v78 = *(ptr_u *)&local_d0[56];
                    v79 = (uint32_t)v75 & 0xf;
                    v80 = v78->f0x80_16;
                    v81 = (uint32_t)*(uint16_u *)&local_e2[4] >> 12;
                    v82 = v77 & 0xf;
                    v83 = v77 >> 5;
                    *(uint32_u *)&local_e2[10] = ((uint32_t)v75 >> 5) + v83;
                    v84 = v82;
                    v85 = (void *)v78 + ((uint64_t)((uint32_t)*(uint64_u *)&local_d0[80] * v80) << 3) + ((uint64_t)(v83 * v81 + v82) << 3) + 132;
                    v86 = (uint16_t)(v77 >> 5);
                    do {
                        v87 = v84 + 1;
                        v85->f0x0_32 = v41;
                        v85->f0x4_32 = v76;
                        v76 = (uint32_t)v76;
                        v88 = v87 == v79 + v82;
                        v89 = v86 + v88;
                        v84 = v88 ? v82 : v87;
                        v41 = v41;
                        v85 = (void *)v85 + ((uint64_t)(v88 ? v81 - v79 : 0) << 3) + 8;
                        v86 = v89;
                    } while (v86 != *(uint32_u *)&local_e2[10]);
                    a2 = (struct s_141f78090_1 *)v76;
                }
                v47 = *(uint32_u *)&local_e2[6];
                v53 = *(uint32_u *)&local_e2[14];
            }
            if (v42 == 0) {
                return (uint64_t)a2;
            }
            v90 = (struct s_141f78090_50 *)(*(uint64_u *)&local_6e[6] + ((uint64_t)(v11->f0x80_16 * *(uint32_u *)&local_d0[72]) << 3) + (*(uint64_u *)&local_6e[22] << 3));
            do {
                v91 = *(uint32_u *)&local_d0[12];
                if (v90->f0x4_32 == *(uint32_u *)&local_f0[8]) {
                    v92 = *(uint64_u *)&local_d0[16];
                    *(uint16_u *)local_f0 = (v91 << 5) | (v53 & 0xf);
                    v93 = *(uint64_u *)&local_d0[24];
                    *(uint16_u *)&local_f0[2] = 33;
                    *(uint16_u *)&local_f0[4] = v47 & 0xf000;
                    sub_144dbd6c0(v93, 1, v92, local_f0, (uint16_t)v10, 0);
                }
                v94 = v53 + 1;
                v95 = v94 == v26;
                v96 = v95 ? *(uint32_u *)&local_d0[8] : 0;
                v53 = v95 ? *(uint32_u *)&local_e2[14] : v94;
                v97 = v91 + v95;
                *(uint32_u *)&local_d0[12] = v97;
                v90 = (void *)v90 + (v96 << 3) + 8;
            } while (v97 != v25);
            a2 = (struct s_141f78090_1 *)(uint64_t)v95;
            return (uint64_t)a2;
        }
        if (*(uint32_u *)((void *)v11 + ((uint64_t)v8 << 3) + 136) != v9) {
            if (((uint8_t)v10 & 0x40) != 0) {
                v98 = ((v10 << 21) & 0x20000000) | 5;
            } else if ((v10 >> 8) & 1) {
                v98 = 0x10000005;
            } else {
                v98 = (int8_t)v10 > -1 ? (uint32_t)5 : 0x30000005;
            }
            *(uint32_u *)local_e2 = 0xffffffff;
            *(uint16_u *)&local_e2[4] = 0xffff;
            sub_144dbd700(a1, 1, a2, local_e2, (uint16_t)v10);
            v99 = a1->f0x12190_32;
            v100 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a2->f0x12_16 << 3) - 8);
            sub_144dbe170(local_e2, local_f0, a2);
            v101 = *(uint16_u *)&local_f0[2];
            if (v101 < 32) {
                a2 = (struct s_141f78090_1 *)(uint64_t)v101;
                return (uint64_t)a2;
            }
            v102 = *(uint16_u *)local_f0;
            v103 = (uint32_t)v101 & 0xf;
            v104 = (uint32_t)*(uint16_u *)&local_f0[4] >> 12;
            v105 = v102 & 0xf;
            v106 = v102 >> 5;
            v107 = ((uint32_t)v101 >> 5) + v106;
            v108 = v105;
            v109 = (void *)v100 + ((uint64_t)(v99 * v100->f0x80_16) << 3) + ((uint64_t)(v106 * v104 + v105) << 3) + 132;
            v110 = (uint16_t)(v102 >> 5);
            for (;;) {
                v111 = v108 + 1;
                v109->f0x0_32 = v98;
                v109->f0x4_32 = v9;
                v112 = v111 == v103 + v105;
                v113 = v110 + v112;
                if (v113 == v107) {
                    a2 = (struct s_141f78090_1 *)(uint64_t)v107;
                    return (uint64_t)a2;
                }
                v108 = v112 ? v105 : v111;
                v109 = (void *)v109 + ((uint64_t)(v112 ? v104 - v103 : 0) << 3) + 8;
                v110 = v113;
            }
        }
        local_108 = v10;
        local_100 = 0;
        v38 = (uint64_t)local_f0;
        v39 = (v7 & 0xffffffffffffff00) | 1;
    } else {
        *(uint16_u *)&local_d0[44] = a3->f0x4_16;
        *(uint32_u *)&local_d0[40] = a3->f0x0_32;
        if (a2 == NULL) {
            return (uint64_t)a2;
        }
        v114 = a2->f0x12_16;
        v115 = v114 - 1;
        if ((uint16_t)v115 >= *(uint16_u *)&g_14a943ab8) {
            return (uint64_t)a2;
        }
        a1->f0x121a4_8 = 1;
        if ((v1 & 1) == 0) {
            if ((v1 & 2) != 0) {
                v116 = 64;
            } else {
                v116 = ((uint32_t)((v1 & 4) == 0) << 7) + 128;
            }
        } else {
            v116 = 320;
        }
        v117 = *(uint16_u *)&local_d0[44];
        *(uint32_u *)local_74 = *(uint32_u *)&local_d0[40];
        *(uint16_u *)&local_74[4] = v117;
        if (a1->f0x1220c_8 != 1) {
            return (uint64_t)a2;
        }
        v118 = a1->f0x12190_32;
        v119 = a1->f0x12194_32;
        v120 = v116 | a4;
        v121 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + (v114 << 3) - 8);
        v122 = v121->f0x80_16;
        if (v122 != 1) {
            *(ptr_u *)&local_d0[24] = a1;
            *(uint32_u *)&local_f0[8] = v119;
            *(ptr_u *)&local_d0[16] = a2;
            a2 = (struct s_141f78090_1 *)sub_144dbe210(local_74, local_6e, a2);
            v123 = *(uint16_u *)&local_6e[2];
            if (v123 < 32) {
                return (uint64_t)a2;
            }
            v124 = *(uint16_u *)local_6e;
            v125 = *(uint16_u *)&local_6e[4];
            *(uint32_u *)&local_d0[56] = v123;
            *(uint64_u *)&local_6e[6] = v118;
            *(ptr_u *)&local_6e[22] = (void *)v121 + 132;
            v126 = (uint32_t)v123 & 0xf;
            *(uint32_u *)&local_d0[36] = v124;
            v127 = v124 & 0xf;
            *(uint32_u *)&local_e2[10] = v125;
            v128 = v125 >> 12;
            v129 = v124 >> 5;
            v130 = ((uint32_t)v123 >> 5) + v129;
            *(uint32_u *)&local_d0[12] = v129;
            v131 = v128 - v126;
            v132 = v128 * v129 + v127;
            v133 = (void *)v121 + ((uint64_t)(v122 * v118) << 3) + 132 + (v132 << 3);
            *(uint64_u *)&local_d0[80] = v132;
            v134 = *(uint32_u *)&local_f0[8];
            *(ptr_u *)&local_d0[72] = v133;
            v135 = 0;
            v136 = v127;
            v137 = v126 + v127;
            v138 = 0;
            v139 = v129;
            for (;;) {
                v140 = v133->f0x4_32;
                v141 = v140 == v134 ? 1 : (uint32_t)v135;
                v142 = v136 + 1;
                v143 = v138 | (v140 != v134);
                v144 = v142 == v137;
                v145 = v139 + v144;
                a2 = (struct s_141f78090_1 *)(uint64_t)v137;
                if (v145 != v130) {
                    v133 = (void *)v133 + ((uint64_t)(v144 ? v131 : 0) << 3) + 8;
                    v135 = v141;
                    v136 = v144 ? v127 : v142;
                    v137 = (uint32_t)(uint64_t)a2;
                    v138 = v143;
                    v139 = v145;
                } else {
                    break;
                }
            }
            *(uint32_u *)&local_e2[6] = v130;
            *(uint32_u *)&local_d0[8] = v131;
            *(uint32_u *)&local_e2[14] = v127;
            if ((v143 & 1) == 0) {
                if (((uint8_t)v141 & 1) == 0) {
                    return (uint64_t)a2;
                }
                v36 = *(uint32_u *)&local_d0[40];
                v37 = *(uint16_u *)&local_d0[44];
                local_108 = v120;
                local_100 = 0;
                v38 = (uint64_t)local_f0;
                v39 = 0;
                goto L_b35;
            }
            v146 = v2 - 3;
            if (v146 > 1) {
                v147 = v2 - 12;
                if (v147 >= 2) {
                    v148 = v2;
                    v149 = *(ptr_u *)&local_d0[16];
                    v150 = *(ptr_u *)&local_d0[72];
                    v151 = *(uint32_u *)&local_e2[6];
                    goto L_b46;
                }
            }
            v151 = *(uint32_u *)&local_e2[6];
            v150 = *(ptr_u *)&local_d0[72];
            v149 = *(ptr_u *)&local_d0[16];
            if ((uint16_t)v146 > 1) {
                v148 = (uint32_t)((uint16_t)v2 == 12) ^ 9;
            } else {
                v148 = 1;
            }
        L_b46:
            v152 = *(uint32_u *)&local_e2[10];
            v153 = *(uint32_u *)(g_1461e0760 + ((uint64_t)v148 << 2));
            v154 = (v120 & 0xffffffc0) | v148;
            if (((uint8_t)v120 & 0x40) != 0) {
                v155 = (v120 >> 8) & 1 ? v153 | 0x20000000 : v153;
            } else if ((v120 >> 8) & 1) {
                v155 = v153 | 0x10000000;
            } else {
                v155 = (int8_t)v120 > -1 ? v153 : v153 | 0x30000000;
            }
            *(uint32_u *)&local_d0[68] = v155;
            v156 = (uint8_t)v141 & 1;
            if (v156 != 0) {
                v157 = *(uint32_u *)&local_d0[12];
                v158 = *(uint32_u *)&local_d0[8];
                v159 = *(uint64_u *)&local_6e[6];
                v160 = (*(uint32_u *)&local_d0[56] & 0x10) | 0x21;
                *(uint32_u *)&local_6e[34] = *(uint32_u *)&local_d0[36] & 0x10;
                v161 = *(uint32_u *)&local_e2[14];
                *(uint32_u *)&local_d0[56] = v160;
                v162 = v161;
                do {
                    if (v150->f0x4_32 == *(uint32_u *)&local_f0[8]) goto continue_b92;
                    *(uint16_u *)&local_f0[4] = v152;
                    *(ptr_u *)&local_d0[72] = v150;
                    *(uint32_u *)&local_d0[36] = v161;
                    *(uint32_u *)&local_e2[6] = v157;
                    v163 = *(uint32_u *)&local_d0[56];
                    *(uint16_u *)local_d0 = (v157 << 5) | (v161 & 0xf) | *(uint32_u *)&local_6e[34];
                    *(uint16_u *)&local_d0[2] = v163;
                    *(uint16_u *)&local_d0[4] = v152;
                    v164 = *(ptr_u *)&local_d0[16];
                    v165 = *(ptr_u *)&local_d0[24];
                    *(uint32_u *)local_f0 = *(uint32_u *)local_d0;
                    sub_144dbd700(v165, 0, v164, local_f0, v154);
                    v166 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v164->f0x12_16 << 3) - 8);
                    *(uint64_u *)&local_6e[14] = *(uint32_u *)(*(uint64_u *)&local_d0[24] + 0x12190);
                    sub_144dbe170(local_d0, local_e2, v164);
                    v167 = *(uint16_u *)&local_e2[2];
                    if (v167 >= 32) {
                        v168 = *(uint16_u *)local_e2;
                        v169 = *(uint16_u *)&local_e2[4];
                        v170 = v166->f0x80_16;
                        *(ptr_u *)&local_6e[38] = v166;
                        v171 = (uint32_t)v167 & 0xf;
                        v172 = (uint32_t)*(uint64_u *)&local_6e[14] * v170;
                        v173 = *(ptr_u *)&local_6e[38];
                        v174 = v169 >> 12;
                        v175 = v168 & 0xf;
                        v176 = v168 >> 5;
                        *(uint32_u *)&local_6e[14] = v171 + v175;
                        v177 = v175;
                        v178 = v173 + (v172 << 3) + ((uint64_t)(v176 * v174 + v175) << 3) + 132;
                        v179 = (uint16_t)(v168 >> 5);
                        do {
                            v180 = v177 + 1;
                            v181 = *(uint32_u *)&local_6e[14];
                            v178->f0x0_32 = *(uint32_u *)&local_d0[68];
                            v182 = v180 == v181;
                            v178->f0x4_32 = *(uint32_u *)&local_f0[8];
                            v183 = v179 + v182;
                            v177 = v182 ? v175 : v180;
                            v178 = (void *)v178 + ((uint64_t)(v182 ? v174 - v171 : 0) << 3) + 8;
                            v179 = v183;
                        } while (v179 != ((uint32_t)v167 >> 5) + v176);
                    }
                    v161 = *(uint32_u *)&local_d0[36];
                    v158 = *(uint32_u *)&local_d0[8];
                    v162 = *(uint32_u *)&local_e2[14];
                    v157 = *(uint32_u *)&local_e2[6];
                    v150 = *(ptr_u *)&local_d0[72];
                    v152 = *(uint32_u *)&local_e2[10];
                continue_b92:
                    v184 = v161 + 1;
                    v185 = v184 == v137;
                    v186 = v157 + v185;
                    v150 = (void *)v150 + ((uint64_t)(v185 ? v158 : 0) << 3) + 8;
                    v161 = v185 ? v162 : v184;
                    v157 = v186;
                } while (v157 != v151);
                a2 = (struct s_141f78090_1 *)(uint64_t)v185;
            } else {
                v187 = *(uint16_u *)&local_d0[44];
                v188 = *(uint32_u *)&local_d0[40];
                v189 = *(ptr_u *)&local_d0[24];
                *(uint32_u *)local_d0 = v188;
                *(uint32_u *)local_f0 = v188;
                *(uint16_u *)&local_d0[4] = v187;
                *(uint16_u *)&local_f0[4] = v187;
                sub_144dbd700(v189, 0, v149, local_f0, v154);
                v190 = v189->f0x12190_32;
                *(uint64_u *)&local_d0[72] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v149->f0x12_16 << 3) - 8);
                sub_144dbe170(local_d0, local_e2, v149);
                v191 = *(uint16_u *)&local_e2[2];
                v192 = *(uint32_u *)&local_f0[8];
                v193 = *(uint32_u *)&local_d0[68];
                if (v191 < 32) {
                    a2 = (struct s_141f78090_1 *)(uint64_t)v191;
                } else {
                    v194 = *(ptr_u *)&local_d0[72];
                    v195 = *(uint16_u *)local_e2;
                    v196 = (uint32_t)v191 & 0xf;
                    v197 = (uint32_t)*(uint16_u *)&local_e2[4] >> 12;
                    v198 = v195 & 0xf;
                    v199 = v195 >> 5;
                    v200 = ((uint32_t)v191 >> 5) + v199;
                    v201 = v198;
                    v202 = (void *)v194 + ((uint64_t)(v190 * v194->f0x80_16) << 3) + ((uint64_t)(v199 * v197 + v198) << 3) + 132;
                    v203 = (uint16_t)(v195 >> 5);
                    do {
                        v204 = v201 + 1;
                        v202->f0x0_32 = v193;
                        v202->f0x4_32 = v192;
                        v205 = v204 == v196 + v198;
                        v206 = v203 + v205;
                        v201 = v205 ? v198 : v204;
                        v202 = (void *)v202 + ((uint64_t)(v205 ? v197 - v196 : 0) << 3) + 8;
                        v203 = v206;
                    } while (v203 != v200);
                    a2 = (struct s_141f78090_1 *)(uint64_t)v200;
                }
                v152 = *(uint32_u *)&local_e2[10];
                v162 = *(uint32_u *)&local_e2[14];
                v159 = *(uint64_u *)&local_6e[6];
                v151 = *(uint32_u *)&local_e2[6];
            }
            if (v156 == 0) {
                return (uint64_t)a2;
            }
            v207 = (struct s_141f78090_44 *)(*(uint64_u *)&local_6e[22] + ((uint64_t)(v121->f0x80_16 * v159) << 3) + (*(uint64_u *)&local_d0[80] << 3));
            v208 = v162;
            do {
                v209 = *(uint32_u *)&local_d0[12];
                if (v207->f0x4_32 == *(uint32_u *)&local_f0[8]) {
                    v210 = *(uint64_u *)&local_d0[16];
                    *(uint16_u *)local_f0 = (v209 << 5) | (v208 & 0xf);
                    v211 = *(uint64_u *)&local_d0[24];
                    *(uint16_u *)&local_f0[2] = 33;
                    *(uint16_u *)&local_f0[4] = v152 & 0xf000;
                    sub_144dbd6c0(v211, 0, v210, local_f0, (uint16_t)v120, 0);
                }
                v212 = v208 + 1;
                v213 = v212 == v137;
                v214 = v213 ? *(uint32_u *)&local_d0[8] : 0;
                v208 = v213 ? *(uint32_u *)&local_e2[14] : v212;
                v215 = v209 + v213;
                *(uint32_u *)&local_d0[12] = v215;
                v207 = (void *)v207 + (v214 << 3) + 8;
            } while (v215 != v151);
            a2 = (struct s_141f78090_1 *)(uint64_t)v213;
            return (uint64_t)a2;
        }
        if (*(uint32_u *)((void *)v121 + ((uint64_t)v118 << 3) + 136) != v119) {
            if ((uint16_t)v2 > 13 || !(((uint32_t)0x3018 >> (a4 & 0x1f)) & 1)) {
                v216 = v2;
            } else if ((uint16_t)(v2 - 3) < 2) {
                v216 = 1;
            } else {
                v216 = (uint32_t)((uint16_t)v2 == 12) ^ 9;
            }
            v217 = *(uint32_u *)(g_1461e0760 + ((uint64_t)v216 << 2));
            if (((uint8_t)v120 & 0x40) != 0) {
                v218 = (v120 >> 8) & 1 ? v217 | 0x20000000 : v217;
            } else if ((v120 >> 8) & 1) {
                v218 = v217 | 0x10000000;
            } else {
                v218 = (int8_t)v120 > -1 ? v217 : v217 | 0x30000000;
            }
            *(uint32_u *)local_e2 = 0xffffffff;
            *(uint16_u *)&local_e2[4] = 0xffff;
            sub_144dbd700(a1, 0, a2, local_e2, (uint16_t)((v120 & 0xffffffc0) | v216));
            v219 = a1->f0x12190_32;
            v220 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a2->f0x12_16 << 3) - 8);
            sub_144dbe170(local_e2, local_f0, a2);
            v221 = *(uint16_u *)&local_f0[2];
            if (v221 < 32) {
                a2 = (struct s_141f78090_1 *)(uint64_t)v221;
                return (uint64_t)a2;
            }
            v222 = *(uint16_u *)local_f0;
            v223 = (uint32_t)v221 & 0xf;
            v224 = (uint32_t)*(uint16_u *)&local_f0[4] >> 12;
            v225 = v222 & 0xf;
            v226 = v222 >> 5;
            v227 = ((uint32_t)v221 >> 5) + v226;
            v228 = v225;
            v229 = (void *)v220 + ((uint64_t)(v219 * v220->f0x80_16) << 3) + ((uint64_t)(v226 * v224 + v225) << 3) + 132;
            v230 = (uint16_t)(v222 >> 5);
            for (;;) {
                v231 = v228 + 1;
                v229->f0x0_32 = v218;
                v229->f0x4_32 = v119;
                v232 = v231 == v223 + v225;
                v233 = v230 + v232;
                if (v233 == v227) {
                    a2 = (struct s_141f78090_1 *)(uint64_t)v227;
                    return (uint64_t)a2;
                }
                v228 = v232 ? v225 : v231;
                v229 = (void *)v229 + ((uint64_t)(v232 ? v224 - v223 : 0) << 3) + 8;
                v230 = v233;
            }
        }
        local_108 = v120;
        local_100 = 0;
        v38 = (uint64_t)local_f0;
        v39 = 0;
    }
    *(uint32_u *)v38 = 0xffffffff;
    *(uint16_u *)(v38 + 4) = 0xffff;
    a2 = (struct s_141f78090_1 *)sub_144dbd6c0(a1, v39, a2, v38, local_108, local_100);
    return (uint64_t)a2;
L_b35:
    *(uint32_u *)v38 = v36;
    a1 = *(ptr_u *)&local_d0[24];
    *(uint16_u *)(v38 + 4) = v37;
    a2 = *(ptr_u *)&local_d0[16];
    a2 = (struct s_141f78090_1 *)sub_144dbd6c0(a1, v39, a2, v38, local_108, local_100);
    return (uint64_t)a2;
}
