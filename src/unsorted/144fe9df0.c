#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fe9df0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/140032520.h"
#include "unsorted/140037f30.h"
#include "unsorted/144dbd6c0.h"

uint64_t sub_144fe9df0(struct s_144fe9df0_0 *a1, struct s_144fe9df0_1 *a2, struct s_144fe9df0_2 *a3, uint32_t a4, uint8_t a5)
{
    uint16_t v1, v7, v15, v16, v21, v27, v40, v75, v79, v94, v97, v118, v121, v122, v127, v128, v133,
        v146, v172, v174, v186, v187, v189, v204, v208, v228;
    uint8_t v2, v3, v8, v10, v51, v54, v59, v64, v158, v160, v166, v177;
    bool v4, v6, v38, v60, v89, v92, v108, v115, v144, v167, v199, v202, v221, v230;
    uint32_t v5, v9, v12, v13, v14, v17, v18, v19, v24, v25, v28, v29, v30, v31, v32, v33, v34, v36, v37,
        v39, v41, v42, v43, v44, v45, v46, v47, v48, v52, v53, v55, v56, v57, v58, v61, v63, v65, v66,
        v67, v68, v69, v70, v71, v73, v74, v77, v80, v81, v82, v83, v84, v85, v87, v88, v90, v91, v93,
        v95, v98, v99, v100, v101, v102, v103, v104, v106, v107, v109, v111, v112, v114, v117, v119, v120,
        v123, v124, v125, v129, v130, v131, v134, v135, v136, v137, v138, v139, v140, v142, v143, v145,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v159, v161, v162, v163, v164, v165, v168,
        v169, v170, v171, v175, v176, v178, v179, v182, v183, v184, v185, v190, v191, v192, v193, v194,
        v195, v197, v198, v200, v201, v203, v205, v206, v209, v210, v211, v212, v213, v214, v215, v216,
        v217, v219, v220, v222, v226, v229, v232;
    struct s_144fe9df0_33 *v11;
    struct s_144fe9df0_35 *v20;
    uint64_t v22, v23, v49, v113, v116, v156, v223, v227, v231;
    struct s_144fe9df0_39 *v26;
    struct s_144fe9df0_40 *v35;
    struct s_144fe9df0_45 *v50;
    struct s_144fe9df0_46 *v62;
    struct s_144fe9df0_54 *v72;
    struct s_144fe9df0_55 *v76;
    struct s_144fe9df0_56 *v78;
    struct s_144fe9df0_57 *v86;
    struct s_144fe9df0_47 *v96;
    struct s_144fe9df0_48 *v105;
    struct s_144fe9df0_49 *v110;
    struct s_144fe9df0_34 *v126;
    struct s_144fe9df0_36 *v132;
    struct s_144fe9df0_37 *v141;
    struct s_144fe9df0_38 *v157;
    struct s_144fe9df0_41 *v173;
    struct s_144fe9df0_50 *v180;
    struct s_144fe9df0_51 *v181;
    struct s_144fe9df0_52 *v188;
    struct s_144fe9df0_53 *v196;
    struct s_144fe9df0_42 *v207;
    struct s_144fe9df0_43 *v218;
    void *v224;
    struct s_144fe9df0_44 *v225;
    uint16_t local_e8;
    uint8_t local_e0;
    uint8_t local_cc[6];
    uint8_t local_c6[34];
    uint8_t local_a4[48];
    uint8_t local_74[6];
    uint8_t local_6e[46];

    v1 = a2->f0x12_16;
    if ((uint16_t)(v1 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return (uint64_t)a2;
    }
    v2 = *(uint8_t *)(a1->f0x8_64 + 73);
    v3 = a5 & 1;
    if (v2 != 2) {
        v4 = v2 != 3;
        v5 = v4 ? (uint32_t)v3 : (uint32_t)(uint8_t)(v3 + 4);
        v6 = ((uint8_t)v5 & 1) == 0;
        v7 = v6 ? ((uint32_t)v4 << 7) + 128 : 320;
        v8 = v6;
        v9 = v5;
        v10 = v5;
    } else {
        v9 = (uint64_t)v3 + 2;
        v7 = ((uint32_t)v3 << 8) | 0x40;
        v8 = ((uint8_t)v9 & 1) == 0;
        v10 = v9;
    }
    v11 = (struct s_144fe9df0_33 *)a1->f0x0_64;
    v12 = v7 | a4;
    v13 = a4 & 0x3f;
    if ((uint16_t)v13 == 5) {
        *(uint16_u *)&local_c6[14] = a3->f0x4_16;
        v14 = a3->f0x0_32;
        *(uint32_u *)&local_c6[10] = v14;
        v15 = 64;
        v11->f0x121a4_8 = 1;
        if ((v8 & (uint8_t)((v9 & 2) >> 1)) == 0) {
            if (v8 == 0) {
                v15 = 320;
            } else if (((uint8_t)v9 & 2) == 0) {
                v15 = ((uint32_t)(v10 < 4) << 7) + 128;
            }
        }
        v16 = *(uint16_u *)&local_c6[14];
        *(uint32_u *)local_74 = *(uint32_u *)&local_c6[10];
        *(uint16_u *)&local_74[4] = v16;
        if (v11->f0x1220c_8 != 1) {
            return (uint64_t)a2;
        }
        v17 = v11->f0x12190_32;
        v18 = v11->f0x12194_32;
        v19 = v15 | v12;
        v20 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1 << 3) - 8);
        v21 = v20->f0x80_16;
        if (v21 == 1) {
            if (*(uint32_u *)((void *)v20 + ((uint64_t)v17 << 3) + 136) == v18) {
                local_e8 = v19;
                local_e0 = 0;
                *(uint32_u *)local_cc = 0xffffffff;
                *(uint16_u *)&local_cc[4] = 0xffff;
                v22 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                v23 = (uint64_t)local_cc;
                a2 = (struct s_144fe9df0_1 *)sub_144dbd6c0(v11, v22, a2, v23, local_e8, local_e0);
                return (uint64_t)a2;
            }
            if (((uint8_t)v19 & 0x40) != 0) {
                v24 = ((v19 << 21) & 0x20000000) | 5;
            } else if ((v19 >> 8) & 1) {
                v24 = 0x10000005;
            } else {
                v24 = (int8_t)v19 > -1 ? (uint32_t)5 : 0x30000005;
            }
            *(uint32_u *)local_c6 = 0xffffffff;
            *(uint16_u *)&local_c6[4] = 0xffff;
            sub_144dbd700(v11, 1, a2, local_c6, (uint16_t)v19);
            v25 = v11->f0x12190_32;
            v26 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a2->f0x12_16 << 3) - 8);
            sub_144dbe170(local_c6, local_cc, a2);
            v27 = *(uint16_u *)&local_cc[2];
            if (v27 < 32) {
                a2 = (struct s_144fe9df0_1 *)(uint64_t)v27;
                return (uint64_t)a2;
            }
            v28 = *(uint16_u *)local_cc;
            v29 = (uint32_t)v27 & 0xf;
            v30 = (uint32_t)*(uint16_u *)&local_cc[4] >> 12;
            v31 = v28 & 0xf;
            v32 = v28 >> 5;
            v33 = ((uint32_t)v27 >> 5) + v32;
            v34 = v31;
            v35 = (void *)v26 + ((uint64_t)(v25 * v26->f0x80_16) << 3) + ((uint64_t)(v32 * v30 + v31) << 3) + 132;
            v36 = (uint16_t)(v28 >> 5);
            for (;;) {
                v37 = v34 + 1;
                v35->f0x0_32 = v24;
                v35->f0x4_32 = v18;
                v38 = v37 == v29 + v31;
                v39 = v36 + v38;
                if (v39 == v33) {
                    a2 = (struct s_144fe9df0_1 *)(uint64_t)v33;
                    return (uint64_t)a2;
                }
                v34 = v38 ? v31 : v37;
                v35 = (void *)v35 + ((uint64_t)(v38 ? v30 - v29 : 0) << 3) + 8;
                v36 = v39;
            }
        }
        *(uint32_u *)&local_c6[22] = v18;
        *(ptr_u *)&local_a4[20] = a2;
        a2 = (struct s_144fe9df0_1 *)sub_144dbe210(local_74, local_6e, a2);
        v40 = *(uint16_u *)&local_6e[2];
        if (v40 < 32) {
            return (uint64_t)a2;
        }
        v41 = *(uint16_u *)local_6e;
        v42 = *(uint16_u *)&local_6e[4];
        *(uint64_u *)&local_6e[22] = v17;
        *(uint32_u *)&local_c6[18] = v40;
        *(ptr_u *)&local_6e[14] = (void *)v20 + 132;
        v43 = (uint32_t)v40 & 0xf;
        v44 = *(uint32_u *)&local_c6[22];
        *(uint32_u *)&local_a4[12] = v42;
        v45 = v42 >> 12;
        *(uint32_u *)&local_a4[8] = v41;
        v46 = v41 & 0xf;
        v47 = v41 >> 5;
        *(uint32_u *)&local_a4[16] = v47;
        *(uint32_u *)&local_c6[30] = ((uint32_t)v40 >> 5) + v47;
        v48 = v45 - v43;
        v49 = v45 * v47 + v46;
        v50 = (void *)v20 + ((uint64_t)(v21 * v17) << 3) + 132 + (v49 << 3);
        *(uint64_u *)&local_6e[6] = v49;
        *(ptr_u *)&local_a4[36] = v50;
        v51 = 0;
        v52 = v43 + v46;
        v53 = v46;
        v54 = 0;
        v55 = v47;
        for (;;) {
            v56 = v50->f0x4_32;
            v57 = v56 == v44 ? 1 : (uint32_t)v51;
            v58 = v53 + 1;
            v59 = v54 | (v56 != v44);
            v60 = v58 == v52;
            v61 = v55 + v60;
            if (v61 != *(uint32_u *)&local_c6[30]) {
                v50 = (void *)v50 + ((uint64_t)(v60 ? v48 : 0) << 3) + 8;
                v51 = v57;
                v52 = v52;
                v53 = v60 ? v46 : v58;
                v54 = v59;
                v55 = v61;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_c6[26] = v48;
        *(uint32_u *)&local_c6[6] = v46;
        if ((v59 & 1) != 0) {
            if (((uint8_t)v19 & 0x40) != 0) {
                v62 = *(ptr_u *)&local_a4[20];
                v63 = ((v19 << 21) & 0x20000000) | 5;
            } else {
                v62 = *(ptr_u *)&local_a4[20];
                if ((v19 >> 8) & 1) {
                    v63 = 0x10000005;
                } else {
                    v63 = (int8_t)v19 > -1 ? (uint32_t)5 : 0x30000005;
                }
            }
            v64 = (uint8_t)v57 & 1;
            if (v64 != 0) {
                v65 = *(uint32_u *)&local_a4[8];
                v66 = *(uint32_u *)&local_c6[18];
                v67 = *(uint32_u *)&local_c6[6];
                *(uint32_u *)&local_a4[32] = v63;
                v68 = *(uint32_u *)&local_a4[16];
                v69 = *(uint32_u *)&local_a4[12];
                v70 = *(uint32_u *)&local_c6[26];
                v71 = *(uint32_u *)&local_c6[30];
                v72 = *(ptr_u *)&local_a4[36];
                v73 = (v66 & 0x10) | 0x21;
                *(uint32_u *)&local_a4[44] = v65 & 0x10;
                *(uint32_u *)&local_c6[18] = v73;
                v74 = v67;
                v75 = v73;
                do {
                    if (v72->f0x4_32 == *(uint32_u *)&local_c6[22]) goto continue_b98;
                    *(uint16_u *)&local_cc[4] = v69;
                    *(uint32_u *)&local_a4[8] = v67;
                    *(uint32_u *)&local_a4[36] = v68;
                    *(uint16_u *)local_a4 = (v68 << 5) | (v67 & 0xf) | *(uint32_u *)&local_a4[44];
                    *(uint16_u *)&local_a4[2] = v75;
                    *(uint16_u *)&local_a4[4] = v69;
                    v76 = *(ptr_u *)&local_a4[20];
                    *(uint32_u *)local_cc = *(uint32_u *)local_a4;
                    sub_144dbd700(v11, 1, v76, local_cc, (uint16_t)v19);
                    v77 = v11->f0x12190_32;
                    v78 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v76->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_a4, local_c6, v76);
                    v79 = *(uint16_u *)&local_c6[2];
                    if (v79 >= 32) {
                        v80 = *(uint16_u *)local_c6;
                        v81 = (uint32_t)v79 & 0xf;
                        v82 = (uint32_t)*(uint16_u *)&local_c6[4] >> 12;
                        v83 = v80 & 0xf;
                        v84 = v80 >> 5;
                        v85 = v83;
                        v86 = (void *)v78 + ((uint64_t)(v77 * v78->f0x80_16) << 3) + ((uint64_t)(v84 * v82 + v83) << 3) + 132;
                        v87 = (uint16_t)(v80 >> 5);
                        do {
                            v88 = v85 + 1;
                            v86->f0x0_32 = *(uint32_u *)&local_a4[32];
                            v86->f0x4_32 = *(uint32_u *)&local_c6[22];
                            v89 = v88 == v81 + v83;
                            v90 = v87 + v89;
                            v85 = v89 ? v83 : v88;
                            v86 = (void *)v86 + ((uint64_t)(v89 ? v82 - v81 : 0) << 3) + 8;
                            v87 = v90;
                        } while (v87 != ((uint32_t)v79 >> 5) + v84);
                    }
                    v67 = *(uint32_u *)&local_a4[8];
                    v70 = *(uint32_u *)&local_c6[26];
                    v74 = *(uint32_u *)&local_c6[6];
                    v68 = *(uint32_u *)&local_a4[36];
                    v71 = *(uint32_u *)&local_c6[30];
                    v69 = *(uint32_u *)&local_a4[12];
                    v75 = *(uint32_u *)&local_c6[18];
                continue_b98:
                    v91 = v67 + 1;
                    v92 = v91 == v52;
                    v93 = v68 + v92;
                    v72 = (void *)v72 + ((uint64_t)(v92 ? v70 : 0) << 3) + 8;
                    v67 = v92 ? v74 : v91;
                    v68 = v93;
                } while (v68 != v71);
                a2 = (struct s_144fe9df0_1 *)(uint64_t)v92;
            } else {
                v94 = *(uint16_u *)&local_c6[14];
                v95 = *(uint32_u *)&local_c6[10];
                *(uint32_u *)local_a4 = v95;
                *(uint32_u *)local_cc = v95;
                *(uint16_u *)&local_a4[4] = v94;
                *(uint16_u *)&local_cc[4] = v94;
                sub_144dbd700(v11, 1, v62, local_cc, (uint16_t)v19);
                v96 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v62->f0x12_16 << 3) - 8);
                *(uint64_u *)&local_a4[36] = v11->f0x12190_32;
                sub_144dbe170(local_a4, local_c6, v62);
                a2 = (struct s_144fe9df0_1 *)(uint64_t)*(uint32_u *)&local_c6[22];
                v97 = *(uint16_u *)&local_c6[2];
                if (v97 < 32) {
                    a2 = (struct s_144fe9df0_1 *)local_c6;
                } else {
                    v98 = *(uint16_u *)local_c6;
                    v99 = v96->f0x80_16;
                    v100 = (uint32_t)v97 & 0xf;
                    v101 = (uint32_t)*(uint16_u *)&local_c6[4] >> 12;
                    v102 = v98 & 0xf;
                    v103 = v98 >> 5;
                    *(uint32_u *)&local_c6[18] = ((uint32_t)v97 >> 5) + v103;
                    v104 = v102;
                    v105 = (void *)v96 + ((uint64_t)((uint32_t)*(uint64_u *)&local_a4[36] * v99) << 3) + ((uint64_t)(v103 * v101 + v102) << 3) + 132;
                    v106 = (uint16_t)(v98 >> 5);
                    do {
                        v107 = v104 + 1;
                        v105->f0x0_32 = v63;
                        v105->f0x4_32 = (uint32_t)(uint64_t)a2;
                        a2 = (struct s_144fe9df0_1 *)(uint64_t)(uint32_t)(uint64_t)a2;
                        v108 = v107 == v100 + v102;
                        v109 = v106 + v108;
                        v104 = v108 ? v102 : v107;
                        v63 = v63;
                        v105 = (void *)v105 + ((uint64_t)(v108 ? v101 - v100 : 0) << 3) + 8;
                        v106 = v109;
                    } while (v106 != *(uint32_u *)&local_c6[18]);
                }
                v69 = *(uint32_u *)&local_a4[12];
                v74 = *(uint32_u *)&local_c6[6];
            }
            if (v64 == 0) {
                return (uint64_t)a2;
            }
            v110 = (struct s_144fe9df0_49 *)(*(uint64_u *)&local_6e[14] + ((uint64_t)(v20->f0x80_16 * *(uint32_u *)&local_6e[22]) << 3) + (*(uint64_u *)&local_6e[6] << 3));
            v111 = v74;
            do {
                v112 = *(uint32_u *)&local_a4[16];
                if (v110->f0x4_32 == *(uint32_u *)&local_c6[22]) {
                    v113 = *(uint64_u *)&local_a4[20];
                    *(uint16_u *)local_cc = (v112 << 5) | (v111 & 0xf);
                    *(uint16_u *)&local_cc[2] = 33;
                    *(uint16_u *)&local_cc[4] = v69 & 0xf000;
                    sub_144dbd6c0(v11, 1, v113, local_cc, (uint16_t)v19, 0);
                }
                v114 = v111 + 1;
                v115 = v114 == v52;
                v116 = v115 ? *(uint32_u *)&local_c6[26] : 0;
                v111 = v115 ? *(uint32_u *)&local_c6[6] : v114;
                v117 = v112 + v115;
                *(uint32_u *)&local_a4[16] = v117;
                v110 = (void *)v110 + (v116 << 3) + 8;
            } while (v117 != *(uint32_u *)&local_c6[30]);
            a2 = (struct s_144fe9df0_1 *)(uint64_t)v115;
            return (uint64_t)a2;
        }
        if (((uint8_t)v57 & 1) == 0) {
            a2 = (struct s_144fe9df0_1 *)(uint64_t)v46;
            return (uint64_t)a2;
        }
        v118 = *(uint16_u *)&local_c6[14];
        v119 = *(uint32_u *)&local_c6[10];
        local_e8 = v19;
        local_e0 = 0;
        v23 = (uint64_t)local_cc;
        v22 = 1;
    } else {
        *(uint16_u *)&local_c6[14] = a3->f0x4_16;
        v120 = a3->f0x0_32;
        *(uint32_u *)&local_c6[10] = v120;
        v11->f0x121a4_8 = 1;
        if (v8 != 0) {
            if (((uint8_t)v9 & 2) != 0) {
                v121 = 64;
            } else {
                v121 = ((uint32_t)(v10 < 4) << 7) + 128;
            }
        } else {
            v121 = 320;
        }
        v122 = *(uint16_u *)&local_c6[14];
        *(uint32_u *)local_74 = *(uint32_u *)&local_c6[10];
        *(uint16_u *)&local_74[4] = v122;
        if (v11->f0x1220c_8 != 1) {
            return (uint64_t)a2;
        }
        v123 = v11->f0x12190_32;
        v124 = v11->f0x12194_32;
        v125 = v121 | v12;
        v126 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1 << 3) - 8);
        v127 = v126->f0x80_16;
        if (v127 == 1) {
            if (*(uint32_u *)((void *)v126 + ((uint64_t)v123 << 3) + 136) == v124) {
                *(uint32_u *)local_cc = 0xffffffff;
                *(uint16_u *)&local_cc[4] = 0xffff;
                local_e8 = v125;
                local_e0 = 0;
                v22 = 0;
                v23 = (uint64_t)local_cc;
                a2 = (struct s_144fe9df0_1 *)sub_144dbd6c0(v11, v22, a2, v23, local_e8, local_e0);
                return (uint64_t)a2;
            }
            if ((uint16_t)v13 > 13 || !(((uint32_t)0x3018 >> (a4 & 0x1f)) & 1)) {
                v128 = v13;
            } else if ((uint16_t)(v13 - 3) < 2) {
                v128 = 1;
            } else {
                v128 = (uint32_t)((uint16_t)v13 == 12) ^ 9;
            }
            v129 = *(uint32_u *)(g_1461e0760 + ((uint64_t)v128 << 2));
            if (((uint8_t)v125 & 0x40) != 0) {
                v130 = (v125 >> 8) & 1 ? v129 | 0x20000000 : v129;
            } else if ((v125 >> 8) & 1) {
                v130 = v129 | 0x10000000;
            } else {
                v130 = (int8_t)v125 > -1 ? v129 : v129 | 0x30000000;
            }
            *(uint32_u *)local_c6 = 0xffffffff;
            *(uint16_u *)&local_c6[4] = 0xffff;
            sub_144dbd700(v11, 0, a2, local_c6, (uint16_t)((v125 & 0xffffffc0) | v128));
            v131 = v11->f0x12190_32;
            v132 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a2->f0x12_16 << 3) - 8);
            sub_144dbe170(local_c6, local_cc, a2);
            v133 = *(uint16_u *)&local_cc[2];
            if (v133 < 32) {
                a2 = (struct s_144fe9df0_1 *)(uint64_t)v133;
                return (uint64_t)a2;
            }
            v134 = *(uint16_u *)local_cc;
            v135 = (uint32_t)v133 & 0xf;
            v136 = (uint32_t)*(uint16_u *)&local_cc[4] >> 12;
            v137 = v134 & 0xf;
            v138 = v134 >> 5;
            v139 = ((uint32_t)v133 >> 5) + v138;
            v140 = v137;
            v141 = (void *)v132 + ((uint64_t)(v131 * v132->f0x80_16) << 3) + ((uint64_t)(v138 * v136 + v137) << 3) + 132;
            v142 = (uint16_t)(v134 >> 5);
            for (;;) {
                v143 = v140 + 1;
                v141->f0x0_32 = v130;
                v141->f0x4_32 = v124;
                v144 = v143 == v135 + v137;
                v145 = v142 + v144;
                if (v145 == v139) {
                    a2 = (struct s_144fe9df0_1 *)(uint64_t)v139;
                    return (uint64_t)a2;
                }
                v140 = v144 ? v137 : v143;
                v141 = (void *)v141 + ((uint64_t)(v144 ? v136 - v135 : 0) << 3) + 8;
                v142 = v145;
            }
        }
        *(uint32_u *)&local_c6[6] = v124;
        *(ptr_u *)&local_a4[20] = a2;
        a2 = (struct s_144fe9df0_1 *)sub_144dbe210(local_74, local_6e, a2);
        v146 = *(uint16_u *)&local_6e[2];
        if (v146 < 32) {
            return (uint64_t)a2;
        }
        v147 = *(uint16_u *)local_6e;
        v148 = *(uint16_u *)&local_6e[4];
        *(uint64_u *)&local_6e[22] = v123;
        v149 = *(uint32_u *)&local_c6[6];
        *(uint32_u *)&local_a4[8] = v146;
        *(ptr_u *)&local_6e[14] = (void *)v126 + 132;
        v150 = (uint32_t)v146 & 0xf;
        *(uint32_u *)&local_c6[18] = v148;
        v151 = v148 >> 12;
        *(uint32_u *)&local_a4[32] = v147;
        v152 = v147 & 0xf;
        v153 = v147 >> 5;
        v154 = v150 + v152;
        *(uint32_u *)&local_c6[22] = v153;
        *(uint32_u *)&local_c6[30] = v154;
        *(uint32_u *)&local_a4[16] = ((uint32_t)v146 >> 5) + v153;
        v155 = v151 - v150;
        v156 = v151 * v153 + v152;
        v157 = (void *)v126 + ((uint64_t)(v127 * v123) << 3) + 132 + (v156 << 3);
        *(uint64_u *)&local_6e[6] = v156;
        *(ptr_u *)&local_a4[36] = v157;
        v158 = 0;
        v159 = v152;
        v160 = 0;
        v161 = v154;
        v162 = v153;
        do {
            v163 = v157->f0x4_32;
            v164 = v163 == v149 ? 1 : (uint32_t)v158;
            v165 = v159 + 1;
            v166 = v160 | (v163 != v149);
            v167 = v165 == v161;
            v168 = v162 + v167;
            v169 = *(uint32_u *)&local_a4[16];
            v157 = (void *)v157 + ((uint64_t)(v167 ? v155 : 0) << 3) + 8;
            v158 = v164;
            v159 = v167 ? v152 : v165;
            v160 = v166;
            v161 = *(uint32_u *)&local_c6[30];
            v162 = v168;
        } while (v162 != v169);
        *(uint32_u *)&local_a4[12] = v155;
        *(uint32_u *)&local_c6[26] = v152;
        if ((v166 & 1) != 0) {
            v170 = v13 - 3;
            if (v170 > 1) {
                v171 = v13 - 12;
                if (v171 >= 2) {
                    v172 = v13;
                    v173 = *(ptr_u *)&local_a4[20];
                    goto L_b43;
                }
            }
            v173 = *(ptr_u *)&local_a4[20];
            if ((uint16_t)v170 > 1) {
                v172 = (uint32_t)((uint16_t)v13 == 12) ^ 9;
            } else {
                v172 = 1;
            }
        L_b43:
            v174 = (v125 & 0xffffffc0) | v172;
            v175 = *(uint32_u *)(g_1461e0760 + ((uint64_t)v172 << 2));
            if (((uint8_t)v125 & 0x40) != 0) {
                v176 = (v125 >> 8) & 1 ? v175 | 0x20000000 : v175;
            } else if ((v125 >> 8) & 1) {
                v176 = v175 | 0x10000000;
            } else {
                v176 = (int8_t)v125 > -1 ? v175 : v175 | 0x30000000;
            }
            *(uint32_u *)&local_a4[44] = v176;
            v177 = (uint8_t)v164 & 1;
            if (v177 != 0) {
                v178 = *(uint32_u *)&local_c6[26];
                v179 = *(uint32_u *)&local_c6[22];
                v180 = *(ptr_u *)&local_a4[36];
                v181 = *(ptr_u *)&local_a4[20];
                v182 = (*(uint32_u *)&local_a4[8] & 0x10) | 0x21;
                *(uint32_u *)&local_6e[30] = *(uint32_u *)&local_a4[32] & 0x10;
                v183 = *(uint32_u *)&local_a4[12];
                *(uint32_u *)&local_a4[8] = v182;
                v184 = v178;
                v185 = v169;
                do {
                    if (v180->f0x4_32 == *(uint32_u *)&local_c6[6]) goto continue_b89;
                    *(ptr_u *)&local_a4[36] = v180;
                    *(uint32_u *)&local_a4[32] = v179;
                    *(uint32_u *)&local_6e[34] = v178;
                    v186 = *(uint32_u *)&local_a4[8];
                    *(uint16_u *)local_a4 = (v179 << 5) | (v178 & 0xf) | *(uint32_u *)&local_6e[30];
                    v187 = *(uint32_u *)&local_c6[18];
                    *(uint16_u *)&local_a4[2] = v186;
                    *(uint16_u *)&local_a4[4] = v187;
                    *(uint16_u *)&local_cc[4] = v187;
                    *(uint32_u *)local_cc = *(uint32_u *)local_a4;
                    sub_144dbd700(v11, 0, v181, local_cc, v174);
                    v188 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v181->f0x12_16 << 3) - 8);
                    *(uint64_u *)&local_6e[38] = v11->f0x12190_32;
                    sub_144dbe170(local_a4, local_c6, v181);
                    v189 = *(uint16_u *)&local_c6[2];
                    if (v189 >= 32) {
                        v190 = *(uint16_u *)local_c6;
                        v191 = (uint32_t)v189 & 0xf;
                        v192 = (uint32_t)*(uint16_u *)&local_c6[4] >> 12;
                        v193 = v190 & 0xf;
                        v194 = v190 >> 5;
                        v195 = v193;
                        v196 = (void *)v188 + ((uint64_t)((uint32_t)*(uint64_u *)&local_6e[38] * v188->f0x80_16) << 3) + ((uint64_t)(v194 * v192 + v193) << 3) + 132;
                        v197 = (uint16_t)(v190 >> 5);
                        do {
                            v198 = v195 + 1;
                            v199 = v198 == v191 + v193;
                            v196->f0x0_32 = *(uint32_u *)&local_a4[44];
                            v196->f0x4_32 = *(uint32_u *)&local_c6[6];
                            v200 = v197 + v199;
                            v195 = v199 ? v193 : v198;
                            v196 = (void *)v196 + ((uint64_t)(v199 ? v192 - v191 : 0) << 3) + 8;
                            v197 = v200;
                        } while (v197 != ((uint32_t)v189 >> 5) + v194);
                    }
                    v178 = *(uint32_u *)&local_6e[34];
                    v183 = *(uint32_u *)&local_a4[12];
                    v184 = *(uint32_u *)&local_c6[26];
                    v179 = *(uint32_u *)&local_a4[32];
                    v180 = *(ptr_u *)&local_a4[36];
                    v185 = *(uint32_u *)&local_a4[16];
                continue_b89:
                    v201 = v178 + 1;
                    v202 = v201 == *(uint32_u *)&local_c6[30];
                    v203 = v179 + v202;
                    v180 = (void *)v180 + ((uint64_t)(v202 ? v183 : 0) << 3) + 8;
                    v178 = v202 ? v184 : v201;
                    v179 = v203;
                } while (v179 != v185);
                a2 = (struct s_144fe9df0_1 *)(uint64_t)v202;
            } else {
                v204 = *(uint16_u *)&local_c6[14];
                v205 = *(uint32_u *)&local_c6[10];
                *(uint32_u *)local_a4 = v205;
                *(uint32_u *)local_cc = v205;
                *(uint16_u *)&local_a4[4] = v204;
                *(uint16_u *)&local_cc[4] = v204;
                sub_144dbd700(v11, 0, v173, local_cc, v174);
                v206 = v11->f0x12190_32;
                v207 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v173->f0x12_16 << 3) - 8);
                sub_144dbe170(local_a4, local_c6, v173);
                v208 = *(uint16_u *)&local_c6[2];
                v209 = *(uint32_u *)&local_c6[6];
                v210 = *(uint32_u *)&local_a4[44];
                if (v208 < 32) {
                    a2 = (struct s_144fe9df0_1 *)(uint64_t)v208;
                } else {
                    v211 = *(uint16_u *)local_c6;
                    v212 = (uint32_t)v208 & 0xf;
                    v213 = (uint32_t)*(uint16_u *)&local_c6[4] >> 12;
                    v214 = v211 & 0xf;
                    v215 = v211 >> 5;
                    v216 = ((uint32_t)v208 >> 5) + v215;
                    v217 = v214;
                    v218 = (void *)v207 + ((uint64_t)(v206 * v207->f0x80_16) << 3) + ((uint64_t)(v215 * v213 + v214) << 3) + 132;
                    v219 = (uint16_t)(v211 >> 5);
                    do {
                        v220 = v217 + 1;
                        v218->f0x0_32 = v210;
                        v218->f0x4_32 = v209;
                        v221 = v220 == v212 + v214;
                        v222 = v219 + v221;
                        v217 = v221 ? v214 : v220;
                        v218 = (void *)v218 + ((uint64_t)(v221 ? v213 - v212 : 0) << 3) + 8;
                        v209 = v209;
                        v219 = v222;
                    } while (v219 != v216);
                    a2 = (struct s_144fe9df0_1 *)(uint64_t)v216;
                }
                v184 = *(uint32_u *)&local_c6[26];
            }
            if (v177 == 0) {
                return (uint64_t)a2;
            }
            v223 = v126->f0x80_16 * *(uint32_u *)&local_6e[22];
            v224 = *(ptr_u *)&local_6e[14];
            *(uint32_u *)&local_c6[18] = *(uint32_u *)&local_c6[18] & 0xf000;
            v225 = v224 + (v223 << 3) + (*(uint64_u *)&local_6e[6] << 3);
            do {
                v226 = *(uint32_u *)&local_c6[22];
                if (v225->f0x4_32 == *(uint32_u *)&local_c6[6]) {
                    v227 = *(uint64_u *)&local_a4[20];
                    v228 = *(uint32_u *)&local_c6[18];
                    *(uint16_u *)local_cc = (v226 << 5) | (v184 & 0xf);
                    *(uint16_u *)&local_cc[2] = 33;
                    *(uint16_u *)&local_cc[4] = v228;
                    sub_144dbd6c0(v11, 0, v227, local_cc, (uint16_t)v125, 0);
                }
                v229 = v184 + 1;
                v230 = v229 == *(uint32_u *)&local_c6[30];
                v231 = v230 ? *(uint32_u *)&local_a4[12] : 0;
                v184 = v230 ? *(uint32_u *)&local_c6[26] : v229;
                v232 = v226 + v230;
                *(uint32_u *)&local_c6[22] = v232;
                v225 = (void *)v225 + (v231 << 3) + 8;
            } while (v232 != *(uint32_u *)&local_a4[16]);
            a2 = (struct s_144fe9df0_1 *)(uint64_t)v230;
            return (uint64_t)a2;
        }
        if (((uint8_t)v164 & 1) == 0) {
            a2 = (struct s_144fe9df0_1 *)(uint64_t)v152;
            return (uint64_t)a2;
        }
        v118 = *(uint16_u *)&local_c6[14];
        v119 = *(uint32_u *)&local_c6[10];
        local_e8 = v125;
        local_e0 = 0;
        v23 = (uint64_t)local_cc;
        v22 = 0;
    }
    *(uint32_u *)v23 = v119;
    *(uint16_u *)(v23 + 4) = v118;
    a2 = *(ptr_u *)&local_a4[20];
    a2 = (struct s_144fe9df0_1 *)sub_144dbd6c0(v11, v22, a2, v23, local_e8, local_e0);
    return (uint64_t)a2;
}
