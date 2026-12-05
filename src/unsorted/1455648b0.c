#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455648b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/140cba630.h"
#include "unsorted/144dbd6c0.h"
#include "unsorted/1455db8cc.h"

void sub_1455648b0(void)
{
    struct s_1455648b0_34 *v1;
    struct s_1455648b0_35 *v2;
    uint16_t v3, v8, v9, v35, v39, v58, v62, v84, v90, v103, v108, v109, v136, v138, v159, v163, v184,
        v188, v193;
    struct s_1455648b0_36 *v4, *v104;
    uint32_t v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v23, v24, v25, v26, v29, v31, v32,
        v34, v36, v37, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v52, v53, v55, v56, v57, v59,
        v60, v63, v64, v65, v66, v67, v68, v69, v71, v72, v74, v76, v77, v78, v79, v80, v82, v83, v85,
        v87, v88, v91, v92, v93, v94, v95, v96, v98, v99, v101, v105, v106, v110, v111, v112, v113, v114,
        v116, v117, v118, v120, v121, v123, v124, v125, v126, v129, v131, v132, v134, v135, v137, v139,
        v140, v141, v142, v143, v147, v149, v150, v151, v153, v154, v157, v158, v160, v161, v164, v165,
        v166, v167, v168, v169, v171, v172, v174, v175, v177, v178, v179, v180, v182, v183, v185, v187,
        v189, v191, v194, v195, v196, v197, v198, v199, v201, v202, v204;
    struct s_1455648b0_37 *v7;
    struct s_1455648b0_46 *v18;
    uint8_t v19, v22, v27, v30, v119, v122, v127, v130;
    bool v28, v51, v54, v73, v86, v100, v128, v152, v155, v173, v186, v203;
    struct s_1455648b0_57 *v33;
    struct s_1455648b0_58 *v38;
    struct s_1455648b0_59 *v47;
    struct s_1455648b0_50 *v61;
    struct s_1455648b0_51 *v70;
    struct s_1455648b0_52 *v75;
    struct s_1455648b0_53 *v81;
    struct s_1455648b0_43 *v89;
    struct s_1455648b0_44 *v97;
    struct s_1455648b0_39 *v102;
    struct s_1455648b0_40 *v107;
    struct s_1455648b0_45 *v115;
    struct s_1455648b0_54 *v133;
    struct s_1455648b0_55 *v144;
    uint64_t v145, v156, v190;
    void *v146, *v176;
    struct s_1455648b0_56 *v148;
    struct s_1455648b0_47 *v162;
    struct s_1455648b0_48 *v170;
    struct s_1455648b0_49 *v181;
    struct s_1455648b0_41 *v192;
    struct s_1455648b0_42 *v200;
    uint16_t local_118;
    uint8_t local_110;
    uint8_t local_fc[12];
    uint8_t local_f0[6];
    uint8_t local_ea[10];
    uint8_t local_e0[6];
    uint8_t local_d8[88];
    uint8_t local_7e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14909ec40;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v1 != NULL) {
        v3 = v1->f0x12_16;
        if ((uint16_t)(v3 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = (struct s_1455648b0_36 *)v2->f0x12a8_64;
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_ea = 0xffffffff;
            *(uint16_u *)&local_ea[4] = 0xffff;
            if (v4->f0x1220c_8 == 1) {
                v5 = v4->f0x12190_32;
                v6 = v4->f0x12194_32;
                v7 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v3 << 3) - 8);
                v8 = v7->f0x80_16;
                if (v8 != 1) {
                    *(ptr_u *)&local_d8[16] = v2;
                    sub_144dbe210(local_ea, local_e0, v1);
                    v9 = *(uint16_u *)&local_e0[2];
                    if (v9 >= 32) {
                        v10 = *(uint16_u *)&local_e0[4];
                        v11 = *(uint16_u *)local_e0;
                        *(ptr_u *)&local_d8[72] = v7;
                        *(uint32_u *)&local_d8[48] = v9;
                        *(uint64_u *)&local_d8[24] = v5;
                        *(ptr_u *)&local_d8[56] = (void *)v7 + 132;
                        *(uint32_u *)&local_fc[8] = v10;
                        v12 = v11 & 0xf;
                        v13 = (uint32_t)v9 & 0xf;
                        v14 = v10 >> 12;
                        v15 = v11 >> 5;
                        v16 = v13 + v12;
                        *(uint64_u *)&local_d8[40] = v14;
                        *(uint32_u *)&local_d8[8] = v15;
                        v17 = v14 - v13;
                        v18 = (void *)v7 + ((uint64_t)(v8 * v5) << 3) + 132 + ((uint64_t)(v14 * v15 + v12) << 3);
                        *(ptr_u *)&local_d8[32] = v18;
                        v19 = 0;
                        v20 = ((uint32_t)v9 >> 5) + v15;
                        v21 = v12;
                        v22 = 0;
                        v23 = v15;
                        for (;;) {
                            v24 = v18->f0x4_32;
                            v25 = v24 == v6 ? 1 : (uint32_t)v19;
                            v26 = v21 + 1;
                            v27 = v22 | (v24 != v6);
                            v28 = v26 == v16;
                            v29 = v23 + v28;
                            if (v29 != v20) {
                                v18 = (void *)v18 + ((uint64_t)(v28 ? v17 : 0) << 3) + 8;
                                v19 = v25;
                                v20 = v20;
                                v21 = v28 ? v12 : v26;
                                v22 = v27;
                                v23 = v29;
                            } else {
                                break;
                            }
                        }
                        *(uint32_u *)&local_ea[6] = v6;
                        if ((v27 & 1) != 0) {
                            v30 = (uint8_t)v25 & 1;
                            if (v30 != 0) {
                                v31 = *(uint32_u *)local_e0;
                                v32 = *(uint32_u *)&local_d8[8];
                                v33 = *(ptr_u *)&local_d8[32];
                                *(uint32_u *)&local_d8[64] = v12;
                                *(uint32_u *)&local_d8[48] = v17;
                                v34 = v12;
                                do {
                                    if (v33->f0x4_32 == *(uint32_u *)&local_ea[6]) goto continue_b75;
                                    *(uint32_u *)&local_d8[8] = v32;
                                    *(ptr_u *)&local_d8[32] = v33;
                                    v35 = *(uint32_u *)&local_fc[8];
                                    v36 = (v31 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v32 << 5) | (v34 & 0xf)), 0, 16);
                                    *(uint32_u *)local_d8 = v36;
                                    *(uint32_u *)local_fc = v36;
                                    *(uint16_u *)&local_d8[4] = v35;
                                    *(uint16_u *)&local_fc[4] = v35;
                                    sub_144dbd700(v4, 0, v1, local_fc, 257);
                                    v37 = v4->f0x12190_32;
                                    v38 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8);
                                    sub_144dbe170(local_d8, local_f0, v1);
                                    v39 = *(uint16_u *)&local_f0[2];
                                    if (v39 >= 32) {
                                        v40 = *(uint16_u *)local_f0;
                                        v41 = (uint32_t)v39 & 0xf;
                                        v42 = (uint32_t)*(uint16_u *)&local_f0[4] >> 12;
                                        v43 = v40 & 0xf;
                                        v44 = v40 >> 5;
                                        v45 = ((uint32_t)v39 >> 5) + v44;
                                        v46 = v43;
                                        v47 = (void *)v38 + ((uint64_t)(v37 * v38->f0x80_16) << 3) + ((uint64_t)(v44 * v42 + v43) << 3) + 132;
                                        v48 = (uint16_t)(v40 >> 5);
                                        for (;;) {
                                            v49 = *(uint32_u *)&local_ea[6];
                                            v50 = v46 + 1;
                                            v47->f0x0_32 = 0x10000001;
                                            v51 = v50 == v41 + v43;
                                            v47->f0x4_32 = v49;
                                            v52 = v48 + v51;
                                            if (v52 != v45) {
                                                v45 = v45;
                                                v46 = v51 ? v43 : v50;
                                                v47 = (void *)v47 + ((uint64_t)(v51 ? v42 - v41 : 0) << 3) + 8;
                                                v48 = v52;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    v32 = *(uint32_u *)&local_d8[8];
                                    v33 = *(ptr_u *)&local_d8[32];
                                continue_b75:
                                    v53 = v34 + 1;
                                    v54 = v53 == v16;
                                    v55 = v32 + v54;
                                    v33 = (void *)v33 + ((uint64_t)(v54 ? *(uint32_u *)&local_d8[48] : 0) << 3) + 8;
                                    v34 = v54 ? *(uint32_u *)&local_d8[64] : v53;
                                    v32 = v55;
                                } while (v32 != v20);
                                v56 = (uint16_t)(v31 >> 16);
                                v57 = *(uint64_u *)&local_d8[24];
                            } else {
                                v58 = *(uint16_u *)&local_ea[4];
                                v59 = *(uint32_u *)local_ea;
                                *(uint32_u *)local_d8 = v59;
                                *(uint32_u *)local_fc = v59;
                                *(uint16_u *)&local_d8[4] = v58;
                                *(uint16_u *)&local_fc[4] = v58;
                                sub_144dbd700(v4, 0, v1, local_fc, 257);
                                v60 = v4->f0x12190_32;
                                v61 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8);
                                sub_144dbe170(local_d8, local_f0, v1);
                                v62 = *(uint16_u *)&local_f0[2];
                                v63 = *(uint32_u *)&local_ea[6];
                                v57 = *(uint64_u *)&local_d8[24];
                                if (v62 >= 32) {
                                    v64 = *(uint16_u *)local_f0;
                                    v65 = (uint32_t)v62 & 0xf;
                                    v66 = (uint32_t)*(uint16_u *)&local_f0[4] >> 12;
                                    v67 = v64 & 0xf;
                                    v68 = v64 >> 5;
                                    v69 = v67;
                                    v70 = (void *)v61 + ((uint64_t)(v60 * v61->f0x80_16) << 3) + ((uint64_t)(v68 * v66 + v67) << 3) + 132;
                                    v71 = (uint16_t)(v64 >> 5);
                                    do {
                                        v72 = v69 + 1;
                                        v70->f0x0_32 = 0x10000001;
                                        v70->f0x4_32 = v63;
                                        v73 = v72 == v65 + v67;
                                        v74 = v71 + v73;
                                        v69 = v73 ? v67 : v72;
                                        v70 = (void *)v70 + ((uint64_t)(v73 ? v66 - v65 : 0) << 3) + 8;
                                        v71 = v74;
                                    } while (v71 != ((uint32_t)v62 >> 5) + v68);
                                }
                                v56 = *(uint32_u *)&local_d8[48];
                            }
                            v75 = *(ptr_u *)&local_d8[72];
                            if (v30 != 0) {
                                if ((uint16_t)v56 >= 32) {
                                    v76 = *(uint16_u *)local_e0;
                                    v77 = *(uint64_u *)&local_d8[40];
                                    *(uint32_u *)&local_fc[8] = *(uint32_u *)&local_fc[8] & 0xf000;
                                    v78 = v56 & 0xf;
                                    v79 = v76 & 0xf;
                                    v80 = v76 >> 5;
                                    *(uint32_u *)&local_d8[24] = ((uint32_t)(uint16_t)v56 >> 5) + v80;
                                    v81 = (struct s_1455648b0_53 *)(*(uint64_u *)&local_d8[56] + ((uint64_t)(v75->f0x80_16 * v57) << 3) + ((uint64_t)(v79 + v77 * v80) << 3));
                                    v82 = v79;
                                    v83 = (uint16_t)(v76 >> 5);
                                    do {
                                        if (v81->f0x4_32 == *(uint32_u *)&local_ea[6]) {
                                            v84 = *(uint32_u *)&local_fc[8];
                                            *(uint16_u *)local_fc = (v83 << 5) | (v82 & 0xf);
                                            *(uint16_u *)&local_fc[2] = 33;
                                            *(uint16_u *)&local_fc[4] = v84;
                                            sub_144dbd6c0(v4, 0, v1, local_fc, 257, 0);
                                        }
                                        v85 = v82 + 1;
                                        v86 = v85 == v78 + v79;
                                        v87 = v83 + v86;
                                        v81 = (void *)v81 + ((uint64_t)(v86 ? v77 - v78 : 0) << 3) + 8;
                                        v82 = v86 ? v79 : v85;
                                        v83 = v87;
                                    } while (v83 != *(uint32_u *)&local_d8[24]);
                                }
                            }
                        } else if (((uint8_t)v25 & 1) != 0) {
                            *(uint16_u *)&local_fc[4] = *(uint16_u *)&local_ea[4];
                            *(uint32_u *)local_fc = *(uint32_u *)local_ea;
                            sub_144dbd6c0(v4, 0, v1, local_fc, 257, 0);
                        }
                    }
                    v2 = *(ptr_u *)&local_d8[16];
                } else if (*(uint32_u *)((void *)v7 + ((uint64_t)v5 << 3) + 136) != v6) {
                    *(uint32_u *)local_e0 = 0xffffffff;
                    *(uint16_u *)&local_e0[4] = 0xffff;
                    *(uint16_u *)&local_fc[4] = 0xffff;
                    *(uint32_u *)local_fc = 0xffffffff;
                    sub_144dbd700(v4, 0, v1, local_fc, 257);
                    v88 = v4->f0x12190_32;
                    v89 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_e0, local_f0, v1);
                    v90 = *(uint16_u *)&local_f0[2];
                    if (v90 >= 32) {
                        v91 = *(uint16_u *)local_f0;
                        v92 = (uint32_t)v90 & 0xf;
                        v93 = (uint32_t)*(uint16_u *)&local_f0[4] >> 12;
                        v94 = v91 & 0xf;
                        v95 = v91 >> 5;
                        v96 = v94;
                        v97 = (void *)v89 + ((uint64_t)(v88 * v89->f0x80_16) << 3) + ((uint64_t)(v95 * v93 + v94) << 3) + 132;
                        v98 = (uint16_t)(v91 >> 5);
                        do {
                            v99 = v96 + 1;
                            v97->f0x0_32 = 0x10000001;
                            v97->f0x4_32 = v6;
                            v100 = v99 == v92 + v94;
                            v101 = v98 + v100;
                            v96 = v100 ? v94 : v99;
                            v97 = (void *)v97 + ((uint64_t)(v100 ? v93 - v92 : 0) << 3) + 8;
                            v98 = v101;
                        } while (v98 != ((uint32_t)v90 >> 5) + v95);
                    }
                } else {
                    *(uint32_u *)local_fc = 0xffffffff;
                    *(uint16_u *)&local_fc[4] = 0xffff;
                    sub_144dbd6c0(v4, 0, v1, local_fc, 257, 0);
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v102 = *(ptr_u *)&g_14909ec48;
    if (v102 == NULL) {
        return;
    }
    v103 = v102->f0x12_16;
    if ((uint16_t)(v103 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v104 = (struct s_1455648b0_36 *)v2->f0x12a8_64;
    v104->f0x121a4_8 = 1;
    *(uint32_u *)local_ea = 0xffffffff;
    *(uint16_u *)&local_ea[4] = 0xffff;
    if (v104->f0x1220c_8 != 1) {
        return;
    }
    v105 = v104->f0x12190_32;
    v106 = v104->f0x12194_32;
    v107 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v103 << 3) - 8);
    v108 = v107->f0x80_16;
    if (v108 != 1) {
        sub_144dbe210(local_ea, local_e0, v102);
        v109 = *(uint16_u *)&local_e0[2];
        if (v109 < 32) {
            return;
        }
        v110 = *(uint16_u *)&local_e0[4];
        v111 = *(uint16_u *)local_e0;
        *(uint32_u *)&local_fc[8] = v109;
        *(uint64_u *)&local_d8[48] = v105;
        *(ptr_u *)&local_d8[72] = (void *)v107 + 132;
        *(uint32_u *)&local_ea[6] = v110;
        v112 = v111 & 0xf;
        v113 = v110 >> 12;
        v114 = v111 >> 5;
        *(uint64_u *)&local_d8[24] = v113;
        *(uint32_u *)&local_d8[16] = v114;
        v115 = (void *)v107 + ((uint64_t)(v108 * v105) << 3) + 132 + ((uint64_t)(v113 * v114 + v112) << 3);
        v116 = (uint32_t)v109 & 0xf;
        *(ptr_u *)&local_d8[40] = v115;
        v117 = v116 + v112;
        v118 = v113 - v116;
        v119 = 0;
        v120 = v112;
        v121 = ((uint32_t)v109 >> 5) + v114;
        v122 = 0;
        v123 = v114;
        for (;;) {
            v124 = v115->f0x4_32;
            v125 = v124 == v106 ? 1 : (uint32_t)v119;
            v126 = v120 + 1;
            v127 = v122 | (v124 != v106);
            v128 = v126 == v117;
            v129 = v123 + v128;
            if (v129 != v121) {
                v115 = (void *)v115 + ((uint64_t)(v128 ? v118 : 0) << 3) + 8;
                v119 = v125;
                v120 = v128 ? v112 : v126;
                v121 = v121;
                v122 = v127;
                v123 = v129;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_d8[56] = v117;
        if ((v127 & 1) != 0) {
            v130 = (uint8_t)v125 & 1;
            if (v130 != 0) {
                v131 = *(uint32_u *)local_e0;
                v132 = *(uint32_u *)&local_d8[16];
                v133 = *(ptr_u *)&local_d8[40];
                v134 = *(uint32_u *)&local_d8[56];
                *(uint32_u *)&local_fc[8] = v112;
                *(uint32_u *)&local_d8[80] = v118;
                do {
                    if (v133->f0x4_32 == v106) goto continue_b67;
                    v135 = *(uint32_u *)&local_fc[8];
                    *(uint32_u *)&local_d8[16] = v132;
                    *(ptr_u *)&local_d8[40] = v133;
                    v136 = *(uint32_u *)&local_ea[6];
                    v137 = (v131 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v132 << 5) | (v135 & 0xf)), 0, 16);
                    *(uint32_u *)local_d8 = v137;
                    *(uint32_u *)local_fc = v137;
                    *(uint16_u *)&local_d8[4] = v136;
                    *(uint16_u *)&local_fc[4] = v136;
                    sub_144dbd700(v104, 0, v102, local_fc, 257);
                    *(uint64_u *)&local_d8[8] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v102->f0x12_16 << 3) - 8);
                    *(uint64_u *)&local_d8[64] = v104->f0x12190_32;
                    sub_144dbe170(local_d8, local_f0, v102);
                    v138 = *(uint16_u *)&local_f0[2];
                    if (v138 >= 32) {
                        v139 = *(uint16_u *)local_f0;
                        v140 = (uint32_t)v138 & 0xf;
                        v141 = (uint32_t)*(uint16_u *)&local_f0[4] >> 12;
                        v142 = v139 & 0xf;
                        v143 = v139 >> 5;
                        *(uint32_u *)&local_d8[84] = (uint16_t)(v139 >> 5);
                        v144 = *(ptr_u *)&local_d8[8];
                        *(uint32_u *)&local_d8[32] = ((uint32_t)v138 >> 5) + v143;
                        v145 = (uint32_t)*(uint64_u *)&local_d8[64] * v144->f0x80_16;
                        v146 = *(ptr_u *)&local_d8[8];
                        *(uint32_u *)&local_d8[8] = v140 + v142;
                        v147 = v142;
                        v148 = v146 + (v145 << 3) + ((uint64_t)(v143 * v141 + v142) << 3) + 132;
                        v149 = *(uint32_u *)&local_d8[84];
                        do {
                            v150 = v147 + 1;
                            v151 = *(uint32_u *)&local_d8[8];
                            v148->f0x0_32 = 0x10000001;
                            v148->f0x4_32 = v106;
                            v152 = v150 == v151;
                            v153 = v149 + v152;
                            v147 = v152 ? v142 : v150;
                            v148 = (void *)v148 + ((uint64_t)(v152 ? v141 - v140 : 0) << 3) + 8;
                            v149 = v153;
                        } while (v149 != *(uint32_u *)&local_d8[32]);
                    }
                    v134 = *(uint32_u *)&local_d8[56];
                    v132 = *(uint32_u *)&local_d8[16];
                    v133 = *(ptr_u *)&local_d8[40];
                continue_b67:
                    v154 = *(uint32_u *)&local_fc[8] + 1;
                    v155 = v154 == v134;
                    v156 = v155 ? *(uint32_u *)&local_d8[80] : 0;
                    v157 = v132 + v155;
                    *(uint32_u *)&local_fc[8] = v155 ? v112 : v154;
                    v133 = (void *)v133 + (v156 << 3) + 8;
                    v132 = v157;
                } while (v132 != v121);
                v158 = (uint16_t)(v131 >> 16);
            } else {
                v159 = *(uint16_u *)&local_ea[4];
                v160 = *(uint32_u *)local_ea;
                *(uint32_u *)local_d8 = v160;
                *(uint32_u *)local_fc = v160;
                *(uint16_u *)&local_d8[4] = v159;
                *(uint16_u *)&local_fc[4] = v159;
                sub_144dbd700(v104, 0, v102, local_fc, 257);
                v161 = v104->f0x12190_32;
                v162 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v102->f0x12_16 << 3) - 8);
                sub_144dbe170(local_d8, local_f0, v102);
                v163 = *(uint16_u *)&local_f0[2];
                if (v163 >= 32) {
                    v164 = *(uint16_u *)local_f0;
                    v165 = (uint32_t)v163 & 0xf;
                    v166 = (uint32_t)*(uint16_u *)&local_f0[4] >> 12;
                    v167 = v164 & 0xf;
                    v168 = v164 >> 5;
                    v169 = v167;
                    v170 = (void *)v162 + ((uint64_t)(v161 * v162->f0x80_16) << 3) + ((uint64_t)(v168 * v166 + v167) << 3) + 132;
                    v171 = (uint16_t)(v164 >> 5);
                    do {
                        v172 = v169 + 1;
                        v170->f0x0_32 = 0x10000001;
                        v170->f0x4_32 = v106;
                        v173 = v172 == v165 + v167;
                        v174 = v171 + v173;
                        v169 = v173 ? v167 : v172;
                        v170 = (void *)v170 + ((uint64_t)(v173 ? v166 - v165 : 0) << 3) + 8;
                        v171 = v174;
                    } while (v171 != ((uint32_t)v163 >> 5) + v168);
                }
                v158 = *(uint32_u *)&local_fc[8];
            }
            if (v130 == 0) {
                return;
            }
            if ((uint16_t)v158 < 32) {
                return;
            }
            v175 = *(uint16_u *)local_e0;
            v176 = *(ptr_u *)&local_d8[72];
            v177 = *(uint64_u *)&local_d8[24];
            *(uint32_u *)&local_ea[6] = *(uint32_u *)&local_ea[6] & 0xf000;
            v178 = v158 & 0xf;
            v179 = v175 & 0xf;
            v180 = v175 >> 5;
            *(uint32_u *)&local_fc[8] = v178 + v179;
            *(uint32_u *)&local_d8[16] = ((uint32_t)(uint16_t)v158 >> 5) + v180;
            v181 = v176 + ((uint64_t)(v107->f0x80_16 * *(uint32_u *)&local_d8[48]) << 3) + ((uint64_t)(v179 + v177 * v180) << 3);
            v182 = v179;
            v183 = (uint16_t)(v175 >> 5);
            do {
                if (v181->f0x4_32 == v106) {
                    v184 = *(uint32_u *)&local_ea[6];
                    *(uint16_u *)local_fc = (v183 << 5) | (v182 & 0xf);
                    *(uint16_u *)&local_fc[2] = 33;
                    *(uint16_u *)&local_fc[4] = v184;
                    sub_144dbd6c0(v104, 0, v102, local_fc, 257, 0);
                }
                v185 = v182 + 1;
                v186 = v185 == *(uint32_u *)&local_fc[8];
                v187 = v183 + v186;
                v181 = (void *)v181 + ((uint64_t)(v186 ? v177 - v178 : 0) << 3) + 8;
                v182 = v186 ? v179 : v185;
                v183 = v187;
            } while (v183 != *(uint32_u *)&local_d8[16]);
            return;
        }
        if (((uint8_t)v125 & 1) == 0) {
            return;
        }
        v188 = *(uint16_u *)&local_ea[4];
        v189 = *(uint32_u *)local_ea;
        local_110 = 0;
        local_118 = 257;
        *(uint32_u *)local_fc = v189;
        *(uint16_u *)&local_fc[4] = v188;
        v190 = (uint64_t)local_fc;
    } else {
        if (*(uint32_u *)((void *)v107 + ((uint64_t)v105 << 3) + 136) != v106) {
            *(uint32_u *)local_7e = 0xffffffff;
            *(uint16_u *)&local_7e[4] = 0xffff;
            sub_144dbd700(v104, 0, v102, local_7e, 257);
            v191 = v104->f0x12190_32;
            v192 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v102->f0x12_16 << 3) - 8);
            sub_144dbe170(local_7e, local_fc, v102);
            v193 = *(uint16_u *)&local_fc[2];
            if (v193 < 32) {
                return;
            }
            v194 = *(uint16_u *)local_fc;
            v195 = (uint32_t)v193 & 0xf;
            v196 = (uint32_t)*(uint16_u *)&local_fc[4] >> 12;
            v197 = v194 & 0xf;
            v198 = v194 >> 5;
            v199 = v197;
            v200 = (void *)v192 + ((uint64_t)(v191 * v192->f0x80_16) << 3) + ((uint64_t)(v198 * v196 + v197) << 3) + 132;
            v201 = (uint16_t)(v194 >> 5);
            for (;;) {
                v202 = v199 + 1;
                v200->f0x0_32 = 0x10000001;
                v200->f0x4_32 = v106;
                v203 = v202 == v195 + v197;
                v204 = v201 + v203;
                if (v204 == ((uint32_t)v193 >> 5) + v198) {
                    return;
                }
                v199 = v203 ? v197 : v202;
                v200 = (void *)v200 + ((uint64_t)(v203 ? v196 - v195 : 0) << 3) + 8;
                v201 = v204;
            }
        }
        *(uint32_u *)local_fc = 0xffffffff;
        *(uint16_u *)&local_fc[4] = 0xffff;
        local_110 = 0;
        local_118 = 257;
        v190 = (uint64_t)local_fc;
    }
    sub_144dbd6c0(v104, 0, v102, v190, local_118, local_110);
    return;
}
