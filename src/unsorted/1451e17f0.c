#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451e17f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/14011f640.h"
#include "unsorted/140324900.h"
#include "unsorted/140cba630.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144dbd6c0.h"
#include "unsorted/1455db8cc.h"

void sub_1451e17f0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v9, v10, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v28, v29, v30, v31, v34, v36,
        v37, v39, v41, v42, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v57, v58, v60, v61, v62,
        v64, v65, v68, v69, v70, v71, v72, v73, v74, v76, v77, v79, v80, v81, v82, v83, v85, v88, v89,
        v91, v93, v94, v97, v98, v99, v100, v101, v102, v104, v105, v107, v114, v115, v120, v121, v122,
        v123, v124, v125, v126, v127, v130, v131, v133, v134, v135, v136, v139, v141, v142, v144, v146,
        v147, v150, v151, v152, v153, v154, v155, v156, v158, v159, v160, v162, v163, v165, v166, v167,
        v169, v170, v173, v174, v175, v176, v177, v178, v179, v181, v182, v184, v185, v186, v187, v188,
        v190, v193, v194, v196, v198, v200, v203, v204, v205, v206, v207, v208, v210, v211, v213, v221,
        v222, v226, v227, v228, v229, v230, v232, v233, v234, v236, v237, v239, v240, v241, v242, v245,
        v247, v248, v250, v251, v253, v255, v256, v257, v258, v259, v261, v262, v264, v265, v267, v268,
        v271, v272, v274, v275, v278, v279, v280, v281, v282, v283, v285, v286, v288, v289, v290, v291,
        v292, v295, v297, v298, v300, v302, v303, v306, v307, v308, v309, v310, v311, v313, v314, v316;
    struct s_1451e17f0_34 *v2;
    uint16_t v3, v7, v12, v13, v40, v44, v63, v67, v90, v96, v108, v113, v117, v118, v145, v149, v168,
        v172, v195, v202, v215, v220, v224, v225, v252, v254, v273, v277, v299, v305, v317;
    struct s_1451e17f0_35 *v4;
    uint64_t v5, v8, v109, v110, v111, v199, v214, v216, v217, v218, v260, v270, v293, v318, v319, v320;
    struct s_1451e17f0_36 *v6;
    struct s_1451e17f0_37 *v11;
    void *v14, *v86, *v119, *v191, *v294;
    struct s_1451e17f0_49 *v23;
    uint8_t v24, v27, v32, v35, v129, v132, v137, v140, v235, v238, v243, v246;
    bool v33, v56, v59, v78, v92, v106, v138, v161, v164, v183, v197, v212, v244, v266, v269, v287, v301,
        v315;
    struct s_1451e17f0_65 *v38;
    struct s_1451e17f0_66 *v43;
    struct s_1451e17f0_67 *v52;
    struct s_1451e17f0_54 *v66;
    struct s_1451e17f0_55 *v75;
    struct s_1451e17f0_56 *v84;
    struct s_1451e17f0_57 *v87;
    struct s_1451e17f0_44 *v95;
    struct s_1451e17f0_45 *v103;
    struct s_1451e17f0_38 *v112;
    struct s_1451e17f0_39 *v116;
    struct s_1451e17f0_50 *v128;
    struct s_1451e17f0_68 *v143;
    struct s_1451e17f0_69 *v148;
    struct s_1451e17f0_70 *v157;
    struct s_1451e17f0_58 *v171;
    struct s_1451e17f0_59 *v180;
    struct s_1451e17f0_60 *v189;
    struct s_1451e17f0_61 *v192;
    struct s_1451e17f0_46 *v201;
    struct s_1451e17f0_47 *v209;
    struct s_1451e17f0_40 *v219;
    struct s_1451e17f0_41 *v223;
    struct s_1451e17f0_48 *v231;
    struct s_1451e17f0_62 *v249;
    struct s_1451e17f0_64 *v263;
    struct s_1451e17f0_51 *v276;
    struct s_1451e17f0_52 *v284;
    struct s_1451e17f0_53 *v296;
    struct s_1451e17f0_42 *v304;
    struct s_1451e17f0_43 *v312;
    uint8_t local_108[12];
    uint8_t local_fa[10];
    uint8_t local_ee[6];
    uint8_t local_e8[6];
    uint8_t local_e0[96];
    uint8_t local_7e[6];

    if (*(uint8_t *)&g_149003438 != 1) {
        return;
    }
    v1 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if ((uint32_t)a1 == -1) {
        a1 = 0;
    }
    v3 = *(uint16_u *)&g_149003428;
    v4 = (struct s_1451e17f0_35 *)v2->f0x12a8_64;
    if (v3 != 0) {
        v5 = (int32_t)a1;
        v6 = *(ptr_u *)(*(uint64_u *)&g_149003450 + (v5 << 3));
        v7 = v6->f0x12_16;
        if ((uint16_t)(v7 - 1) >= *(uint16_u *)&g_14a943ab8) {
            v8 = v3;
        } else {
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_ee = 0xffffffff;
            *(uint16_u *)&local_ee[4] = 0xffff;
            if (v4->f0x1220c_8 == 1) {
                v9 = v4->f0x12190_32;
                v10 = v4->f0x12194_32;
                v11 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v7 << 3) - 8);
                v12 = v11->f0x80_16;
                if (v12 != 1) {
                    *(ptr_u *)&local_e0[64] = v11;
                    *(uint64_u *)&local_e0[24] = v5;
                    *(uint32_u *)&local_e0[36] = a2;
                    sub_144dbe210(local_ee, local_e8, v6);
                    v13 = *(uint16_u *)&local_e8[2];
                    if (v13 >= 32) {
                        v14 = *(ptr_u *)&local_e0[64];
                        v15 = *(uint16_u *)&local_e8[4];
                        v16 = *(uint16_u *)local_e8;
                        v17 = v16 & 0xf;
                        *(ptr_u *)&local_e0[72] = v14 + 132;
                        *(uint64_u *)&local_e0[16] = v9;
                        v18 = v16 >> 5;
                        *(uint32_u *)&local_fa[6] = v15;
                        *(uint32_u *)&local_e0[48] = v13;
                        v19 = v15 >> 12;
                        v20 = (uint32_t)v13 & 0xf;
                        v21 = v20 + v17;
                        *(uint64_u *)&local_e0[56] = v19;
                        *(uint32_u *)&local_e0[8] = v18;
                        v22 = v19 - v20;
                        v23 = v14 + ((uint64_t)(v12 * v9) << 3) + 132 + ((uint64_t)(v19 * v18 + v17) << 3);
                        *(ptr_u *)&local_e0[40] = v23;
                        v24 = 0;
                        v25 = ((uint32_t)v13 >> 5) + v18;
                        v26 = v17;
                        v27 = 0;
                        v28 = v18;
                        for (;;) {
                            v29 = v23->f0x4_32;
                            v30 = v29 == v10 ? 1 : (uint32_t)v24;
                            v31 = v26 + 1;
                            v32 = v27 | (v29 != v10);
                            v33 = v31 == v21;
                            v34 = v28 + v33;
                            if (v34 != v25) {
                                v23 = (void *)v23 + ((uint64_t)(v33 ? v22 : 0) << 3) + 8;
                                v24 = v30;
                                v25 = v25;
                                v26 = v33 ? v17 : v31;
                                v27 = v32;
                                v28 = v34;
                            } else {
                                break;
                            }
                        }
                        *(uint32_u *)&local_108[8] = v10;
                        if ((v32 & 1) != 0) {
                            v35 = (uint8_t)v30 & 1;
                            if (v35 != 0) {
                                v36 = *(uint32_u *)local_e8;
                                *(uint32_u *)&local_e0[80] = v17;
                                v37 = *(uint32_u *)&local_e0[8];
                                v38 = *(ptr_u *)&local_e0[40];
                                *(uint32_u *)&local_e0[48] = v22;
                                v39 = v17;
                                do {
                                    if (v38->f0x4_32 == *(uint32_u *)&local_108[8]) goto continue_b118;
                                    *(ptr_u *)&local_e0[40] = v38;
                                    *(uint32_u *)&local_e0[8] = v37;
                                    v40 = *(uint32_u *)&local_fa[6];
                                    v41 = (v36 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v37 << 5) | (v39 & 0xf)), 0, 16);
                                    *(uint32_u *)local_e0 = v41;
                                    *(uint32_u *)local_108 = v41;
                                    *(uint16_u *)&local_e0[4] = v40;
                                    *(uint16_u *)&local_108[4] = v40;
                                    sub_144dbd700(v4, 0, v6, local_108, 257);
                                    v42 = v4->f0x12190_32;
                                    v43 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v6->f0x12_16 << 3) - 8);
                                    sub_144dbe170(local_e0, local_fa, v6);
                                    v44 = *(uint16_u *)&local_fa[2];
                                    if (v44 >= 32) {
                                        v45 = *(uint16_u *)local_fa;
                                        v46 = (uint32_t)v44 & 0xf;
                                        v47 = (uint32_t)*(uint16_u *)&local_fa[4] >> 12;
                                        v48 = v45 & 0xf;
                                        v49 = v45 >> 5;
                                        v50 = ((uint32_t)v44 >> 5) + v49;
                                        v51 = v48;
                                        v52 = (void *)v43 + ((uint64_t)(v42 * v43->f0x80_16) << 3) + ((uint64_t)(v49 * v47 + v48) << 3) + 132;
                                        v53 = (uint16_t)(v45 >> 5);
                                        for (;;) {
                                            v54 = *(uint32_u *)&local_108[8];
                                            v55 = v51 + 1;
                                            v52->f0x0_32 = 0x10000001;
                                            v56 = v55 == v46 + v48;
                                            v52->f0x4_32 = v54;
                                            v57 = v53 + v56;
                                            if (v57 != v50) {
                                                v50 = v50;
                                                v51 = v56 ? v48 : v55;
                                                v52 = (void *)v52 + ((uint64_t)(v56 ? v47 - v46 : 0) << 3) + 8;
                                                v53 = v57;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    v37 = *(uint32_u *)&local_e0[8];
                                    v38 = *(ptr_u *)&local_e0[40];
                                continue_b118:
                                    v58 = v39 + 1;
                                    v59 = v58 == v21;
                                    v60 = v37 + v59;
                                    v38 = (void *)v38 + ((uint64_t)(v59 ? *(uint32_u *)&local_e0[48] : 0) << 3) + 8;
                                    v39 = v59 ? *(uint32_u *)&local_e0[80] : v58;
                                    v37 = v60;
                                } while (v37 != v25);
                                v61 = (uint16_t)(v36 >> 16);
                                v62 = *(uint64_u *)&local_e0[16];
                            } else {
                                v63 = *(uint16_u *)&local_ee[4];
                                v64 = *(uint32_u *)local_ee;
                                *(uint32_u *)local_e0 = v64;
                                *(uint32_u *)local_108 = v64;
                                *(uint16_u *)&local_e0[4] = v63;
                                *(uint16_u *)&local_108[4] = v63;
                                sub_144dbd700(v4, 0, v6, local_108, 257);
                                v65 = v4->f0x12190_32;
                                v66 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v6->f0x12_16 << 3) - 8);
                                sub_144dbe170(local_e0, local_fa, v6);
                                v67 = *(uint16_u *)&local_fa[2];
                                v68 = *(uint32_u *)&local_108[8];
                                v62 = *(uint64_u *)&local_e0[16];
                                if (v67 >= 32) {
                                    v69 = *(uint16_u *)local_fa;
                                    v70 = (uint32_t)v67 & 0xf;
                                    v71 = (uint32_t)*(uint16_u *)&local_fa[4] >> 12;
                                    v72 = v69 & 0xf;
                                    v73 = v69 >> 5;
                                    v74 = v72;
                                    v75 = (void *)v66 + ((uint64_t)(v65 * v66->f0x80_16) << 3) + ((uint64_t)(v73 * v71 + v72) << 3) + 132;
                                    v76 = (uint16_t)(v69 >> 5);
                                    do {
                                        v77 = v74 + 1;
                                        v75->f0x0_32 = 0x10000001;
                                        v75->f0x4_32 = v68;
                                        v78 = v77 == v70 + v72;
                                        v79 = v76 + v78;
                                        v74 = v78 ? v72 : v77;
                                        v75 = (void *)v75 + ((uint64_t)(v78 ? v71 - v70 : 0) << 3) + 8;
                                        v76 = v79;
                                    } while (v76 != ((uint32_t)v67 >> 5) + v73);
                                }
                                v61 = *(uint32_u *)&local_e0[48];
                            }
                            if (v35 != 0) {
                                if ((uint16_t)v61 >= 32) {
                                    v80 = *(uint16_u *)local_e8;
                                    v81 = v61 & 0xf;
                                    v82 = v80 & 0xf;
                                    v83 = v80 >> 5;
                                    *(uint32_u *)&local_e0[16] = ((uint32_t)(uint16_t)v61 >> 5) + v83;
                                    v84 = *(ptr_u *)&local_e0[64];
                                    v85 = *(uint64_u *)&local_e0[56];
                                    v86 = *(ptr_u *)&local_e0[72];
                                    *(uint32_u *)&local_fa[6] = *(uint32_u *)&local_fa[6] & 0xf000;
                                    v87 = v86 + ((uint64_t)(v84->f0x80_16 * v62) << 3) + ((uint64_t)(v82 + v85 * v83) << 3);
                                    v88 = v82;
                                    v89 = (uint16_t)(v80 >> 5);
                                    do {
                                        if (v87->f0x4_32 == *(uint32_u *)&local_108[8]) {
                                            v90 = *(uint32_u *)&local_fa[6];
                                            *(uint16_u *)local_108 = (v89 << 5) | (v88 & 0xf);
                                            *(uint16_u *)&local_108[2] = 33;
                                            *(uint16_u *)&local_108[4] = v90;
                                            sub_144dbd6c0(v4, 0, v6, local_108, 257, 0);
                                        }
                                        v91 = v88 + 1;
                                        v92 = v91 == v81 + v82;
                                        v93 = v89 + v92;
                                        v87 = (void *)v87 + ((uint64_t)(v92 ? v85 - v81 : 0) << 3) + 8;
                                        v88 = v92 ? v82 : v91;
                                        v89 = v93;
                                    } while (v89 != *(uint32_u *)&local_e0[16]);
                                }
                            }
                        } else if (((uint8_t)v30 & 1) != 0) {
                            *(uint16_u *)&local_108[4] = *(uint16_u *)&local_ee[4];
                            *(uint32_u *)local_108 = *(uint32_u *)local_ee;
                            sub_144dbd6c0(v4, 0, v6, local_108, 257, 0);
                        }
                    }
                    v1 = *(uint32_u *)&local_e0[36];
                    v5 = *(uint64_u *)&local_e0[24];
                } else if (*(uint32_u *)((void *)v11 + ((uint64_t)v9 << 3) + 136) != v10) {
                    *(uint64_u *)&local_e0[24] = v5;
                    *(uint32_u *)local_e8 = 0xffffffff;
                    *(uint16_u *)&local_e8[4] = 0xffff;
                    *(uint16_u *)&local_108[4] = 0xffff;
                    *(uint32_u *)local_108 = 0xffffffff;
                    sub_144dbd700(v4, 0, v6, local_108, 257);
                    v94 = v4->f0x12190_32;
                    v95 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v6->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_e8, local_fa, v6);
                    v96 = *(uint16_u *)&local_fa[2];
                    if (v96 >= 32) {
                        v97 = *(uint16_u *)local_fa;
                        v98 = (uint32_t)v96 & 0xf;
                        v99 = (uint32_t)*(uint16_u *)&local_fa[4] >> 12;
                        v100 = v97 & 0xf;
                        v101 = v97 >> 5;
                        v102 = v100;
                        v103 = (void *)v95 + ((uint64_t)(v94 * v95->f0x80_16) << 3) + ((uint64_t)(v101 * v99 + v100) << 3) + 132;
                        v104 = (uint16_t)(v97 >> 5);
                        do {
                            v105 = v102 + 1;
                            v103->f0x0_32 = 0x10000001;
                            v103->f0x4_32 = v10;
                            v106 = v105 == v98 + v100;
                            v107 = v104 + v106;
                            v102 = v106 ? v100 : v105;
                            v103 = (void *)v103 + ((uint64_t)(v106 ? v99 - v98 : 0) << 3) + 8;
                            v104 = v107;
                        } while (v104 != ((uint32_t)v96 >> 5) + v101);
                    }
                    v5 = *(uint64_u *)&local_e0[24];
                } else {
                    *(uint32_u *)local_108 = 0xffffffff;
                    *(uint16_u *)&local_108[4] = 0xffff;
                    sub_144dbd6c0(v4, 0, v6, local_108, 257, 0);
                }
            }
            v108 = *(uint16_u *)&g_149003428;
            if (v108 == 0) goto L_b13;
            v6 = *(ptr_u *)(*(uint64_u *)&g_149003450 + (v5 << 3));
            v8 = v108;
        }
        v109 = v6->f0x28_64;
        v110 = (uint32_t)(uint16_t)v8 >> 2;
        v111 = (uint64_t)v4 + (v110 << 3) + 64;
        if (*(uint64_u *)v111 != v109) {
            *(uint64_u *)v111 = v109;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v4, v8, 0);
            *(uint16_u *)((void *)v4 + (v110 << 1) + 0x6200) = 0;
        }
    L_b13:
        v112 = *(ptr_u *)(*(uint64_u *)&g_149003458 + (v5 << 3));
        v113 = v112->f0x12_16;
        if ((uint16_t)(v113 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_ee = 0xffffffff;
            *(uint16_u *)&local_ee[4] = 0xffff;
            if (v4->f0x1220c_8 != 1) {
                v112 = *(ptr_u *)(*(uint64_u *)&g_149003458 + (v5 << 3));
            } else {
                v114 = v4->f0x12190_32;
                v115 = v4->f0x12194_32;
                v116 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v113 << 3) - 8);
                v117 = v116->f0x80_16;
                if (v117 != 1) {
                    *(ptr_u *)&local_e0[64] = v116;
                    *(uint64_u *)&local_e0[24] = v5;
                    *(uint32_u *)&local_e0[36] = v1;
                    sub_144dbe210(local_ee, local_e8, v112);
                    v118 = *(uint16_u *)&local_e8[2];
                    if (v118 >= 32) {
                        v119 = *(ptr_u *)&local_e0[64];
                        v120 = *(uint16_u *)&local_e8[4];
                        v121 = *(uint16_u *)local_e8;
                        v122 = v121 & 0xf;
                        *(ptr_u *)&local_e0[72] = v119 + 132;
                        *(uint64_u *)&local_e0[16] = v114;
                        v123 = v121 >> 5;
                        *(uint32_u *)&local_fa[6] = v120;
                        *(uint32_u *)&local_e0[48] = v118;
                        v124 = v120 >> 12;
                        v125 = (uint32_t)v118 & 0xf;
                        v126 = v125 + v122;
                        *(uint64_u *)&local_e0[56] = v124;
                        *(uint32_u *)&local_e0[8] = v123;
                        v127 = v124 - v125;
                        v128 = v119 + ((uint64_t)(v117 * v114) << 3) + 132 + ((uint64_t)(v124 * v123 + v122) << 3);
                        *(ptr_u *)&local_e0[40] = v128;
                        v129 = 0;
                        v130 = ((uint32_t)v118 >> 5) + v123;
                        v131 = v122;
                        v132 = 0;
                        v133 = v123;
                        for (;;) {
                            v134 = v128->f0x4_32;
                            v135 = v134 == v115 ? 1 : (uint32_t)v129;
                            v136 = v131 + 1;
                            v137 = v132 | (v134 != v115);
                            v138 = v136 == v126;
                            v139 = v133 + v138;
                            if (v139 != v130) {
                                v128 = (void *)v128 + ((uint64_t)(v138 ? v127 : 0) << 3) + 8;
                                v129 = v135;
                                v130 = v130;
                                v131 = v138 ? v122 : v136;
                                v132 = v137;
                                v133 = v139;
                            } else {
                                break;
                            }
                        }
                        *(uint32_u *)&local_108[8] = v115;
                        if ((v137 & 1) != 0) {
                            v140 = (uint8_t)v135 & 1;
                            if (v140 != 0) {
                                v141 = *(uint32_u *)local_e8;
                                *(uint32_u *)&local_e0[80] = v122;
                                v142 = *(uint32_u *)&local_e0[8];
                                v143 = *(ptr_u *)&local_e0[40];
                                *(uint32_u *)&local_e0[48] = v127;
                                v144 = v122;
                                do {
                                    if (v143->f0x4_32 == *(uint32_u *)&local_108[8]) goto continue_b126;
                                    *(ptr_u *)&local_e0[40] = v143;
                                    *(uint32_u *)&local_e0[8] = v142;
                                    v145 = *(uint32_u *)&local_fa[6];
                                    v146 = (v141 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v142 << 5) | (v144 & 0xf)), 0, 16);
                                    *(uint32_u *)local_e0 = v146;
                                    *(uint32_u *)local_108 = v146;
                                    *(uint16_u *)&local_e0[4] = v145;
                                    *(uint16_u *)&local_108[4] = v145;
                                    sub_144dbd700(v4, 0, v112, local_108, 257);
                                    v147 = v4->f0x12190_32;
                                    v148 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v112->f0x12_16 << 3) - 8);
                                    sub_144dbe170(local_e0, local_fa, v112);
                                    v149 = *(uint16_u *)&local_fa[2];
                                    if (v149 >= 32) {
                                        v150 = *(uint16_u *)local_fa;
                                        v151 = (uint32_t)v149 & 0xf;
                                        v152 = (uint32_t)*(uint16_u *)&local_fa[4] >> 12;
                                        v153 = v150 & 0xf;
                                        v154 = v150 >> 5;
                                        v155 = ((uint32_t)v149 >> 5) + v154;
                                        v156 = v153;
                                        v157 = (void *)v148 + ((uint64_t)(v147 * v148->f0x80_16) << 3) + ((uint64_t)(v154 * v152 + v153) << 3) + 132;
                                        v158 = (uint16_t)(v150 >> 5);
                                        for (;;) {
                                            v159 = *(uint32_u *)&local_108[8];
                                            v160 = v156 + 1;
                                            v157->f0x0_32 = 0x10000001;
                                            v161 = v160 == v151 + v153;
                                            v157->f0x4_32 = v159;
                                            v162 = v158 + v161;
                                            if (v162 != v155) {
                                                v155 = v155;
                                                v156 = v161 ? v153 : v160;
                                                v157 = (void *)v157 + ((uint64_t)(v161 ? v152 - v151 : 0) << 3) + 8;
                                                v158 = v162;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    v142 = *(uint32_u *)&local_e0[8];
                                    v143 = *(ptr_u *)&local_e0[40];
                                continue_b126:
                                    v163 = v144 + 1;
                                    v164 = v163 == v126;
                                    v165 = v142 + v164;
                                    v143 = (void *)v143 + ((uint64_t)(v164 ? *(uint32_u *)&local_e0[48] : 0) << 3) + 8;
                                    v144 = v164 ? *(uint32_u *)&local_e0[80] : v163;
                                    v142 = v165;
                                } while (v142 != v130);
                                v166 = (uint16_t)(v141 >> 16);
                                v167 = *(uint64_u *)&local_e0[16];
                            } else {
                                v168 = *(uint16_u *)&local_ee[4];
                                v169 = *(uint32_u *)local_ee;
                                *(uint32_u *)local_e0 = v169;
                                *(uint32_u *)local_108 = v169;
                                *(uint16_u *)&local_e0[4] = v168;
                                *(uint16_u *)&local_108[4] = v168;
                                sub_144dbd700(v4, 0, v112, local_108, 257);
                                v170 = v4->f0x12190_32;
                                v171 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v112->f0x12_16 << 3) - 8);
                                sub_144dbe170(local_e0, local_fa, v112);
                                v172 = *(uint16_u *)&local_fa[2];
                                v173 = *(uint32_u *)&local_108[8];
                                v167 = *(uint64_u *)&local_e0[16];
                                if (v172 >= 32) {
                                    v174 = *(uint16_u *)local_fa;
                                    v175 = (uint32_t)v172 & 0xf;
                                    v176 = (uint32_t)*(uint16_u *)&local_fa[4] >> 12;
                                    v177 = v174 & 0xf;
                                    v178 = v174 >> 5;
                                    v179 = v177;
                                    v180 = (void *)v171 + ((uint64_t)(v170 * v171->f0x80_16) << 3) + ((uint64_t)(v178 * v176 + v177) << 3) + 132;
                                    v181 = (uint16_t)(v174 >> 5);
                                    do {
                                        v182 = v179 + 1;
                                        v180->f0x0_32 = 0x10000001;
                                        v180->f0x4_32 = v173;
                                        v183 = v182 == v175 + v177;
                                        v184 = v181 + v183;
                                        v179 = v183 ? v177 : v182;
                                        v180 = (void *)v180 + ((uint64_t)(v183 ? v176 - v175 : 0) << 3) + 8;
                                        v181 = v184;
                                    } while (v181 != ((uint32_t)v172 >> 5) + v178);
                                }
                                v166 = *(uint32_u *)&local_e0[48];
                            }
                            if (v140 != 0) {
                                if ((uint16_t)v166 >= 32) {
                                    v185 = *(uint16_u *)local_e8;
                                    v186 = v166 & 0xf;
                                    v187 = v185 & 0xf;
                                    v188 = v185 >> 5;
                                    *(uint32_u *)&local_e0[16] = ((uint32_t)(uint16_t)v166 >> 5) + v188;
                                    v189 = *(ptr_u *)&local_e0[64];
                                    v190 = *(uint64_u *)&local_e0[56];
                                    v191 = *(ptr_u *)&local_e0[72];
                                    *(uint32_u *)&local_fa[6] = *(uint32_u *)&local_fa[6] & 0xf000;
                                    v192 = v191 + ((uint64_t)(v189->f0x80_16 * v167) << 3) + ((uint64_t)(v187 + v190 * v188) << 3);
                                    v193 = v187;
                                    v194 = (uint16_t)(v185 >> 5);
                                    do {
                                        if (v192->f0x4_32 == *(uint32_u *)&local_108[8]) {
                                            v195 = *(uint32_u *)&local_fa[6];
                                            *(uint16_u *)local_108 = (v194 << 5) | (v193 & 0xf);
                                            *(uint16_u *)&local_108[2] = 33;
                                            *(uint16_u *)&local_108[4] = v195;
                                            sub_144dbd6c0(v4, 0, v112, local_108, 257, 0);
                                        }
                                        v196 = v193 + 1;
                                        v197 = v196 == v186 + v187;
                                        v198 = v194 + v197;
                                        v192 = (void *)v192 + ((uint64_t)(v197 ? v190 - v186 : 0) << 3) + 8;
                                        v193 = v197 ? v187 : v196;
                                        v194 = v198;
                                    } while (v194 != *(uint32_u *)&local_e0[16]);
                                }
                            }
                        } else if (((uint8_t)v135 & 1) != 0) {
                            *(uint16_u *)&local_108[4] = *(uint16_u *)&local_ee[4];
                            *(uint32_u *)local_108 = *(uint32_u *)local_ee;
                            sub_144dbd6c0(v4, 0, v112, local_108, 257, 0);
                        }
                    }
                    v1 = *(uint32_u *)&local_e0[36];
                    v199 = *(uint64_u *)&local_e0[24];
                    v112 = *(ptr_u *)(*(uint64_u *)&g_149003458 + (v199 << 3));
                } else if (*(uint32_u *)((void *)v116 + ((uint64_t)v114 << 3) + 136) != v115) {
                    *(uint64_u *)&local_e0[24] = v5;
                    *(uint32_u *)local_e8 = 0xffffffff;
                    *(uint16_u *)&local_e8[4] = 0xffff;
                    *(uint16_u *)&local_108[4] = 0xffff;
                    *(uint32_u *)local_108 = 0xffffffff;
                    sub_144dbd700(v4, 0, v112, local_108, 257);
                    v200 = v4->f0x12190_32;
                    v201 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v112->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_e8, local_fa, v112);
                    v202 = *(uint16_u *)&local_fa[2];
                    if (v202 >= 32) {
                        v203 = *(uint16_u *)local_fa;
                        v204 = (uint32_t)v202 & 0xf;
                        v205 = (uint32_t)*(uint16_u *)&local_fa[4] >> 12;
                        v206 = v203 & 0xf;
                        v207 = v203 >> 5;
                        v208 = v206;
                        v209 = (void *)v201 + ((uint64_t)(v200 * v201->f0x80_16) << 3) + ((uint64_t)(v207 * v205 + v206) << 3) + 132;
                        v210 = (uint16_t)(v203 >> 5);
                        do {
                            v211 = v208 + 1;
                            v209->f0x0_32 = 0x10000001;
                            v209->f0x4_32 = v115;
                            v212 = v211 == v204 + v206;
                            v213 = v210 + v212;
                            v208 = v212 ? v206 : v211;
                            v209 = (void *)v209 + ((uint64_t)(v212 ? v205 - v204 : 0) << 3) + 8;
                            v210 = v213;
                        } while (v210 != ((uint32_t)v202 >> 5) + v207);
                    }
                    v1 = v1;
                    v214 = *(uint64_u *)&local_e0[24];
                    v112 = *(ptr_u *)(*(uint64_u *)&g_149003458 + (v214 << 3));
                } else {
                    *(uint32_u *)local_108 = 0xffffffff;
                    *(uint16_u *)&local_108[4] = 0xffff;
                    sub_144dbd6c0(v4, 0, v112, local_108, 257, 0);
                    v112 = *(ptr_u *)(*(uint64_u *)&g_149003458 + (v5 << 3));
                }
            }
        }
        v215 = *(uint16_u *)&g_14900342a;
        if (v215 != 0) {
            v216 = v112->f0x28_64;
            v217 = (uint32_t)v215 >> 2;
            v218 = (uint64_t)v4 + (v217 << 3) + 64;
            if (*(uint64_u *)v218 != v216) {
                *(uint64_u *)v218 = v216;
                v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v215 & 3));
                sub_144d9dcb0(v4, v215, 0);
                *(uint16_u *)((void *)v4 + (v217 << 1) + 0x6200) = 0;
            }
        }
    }
    v219 = *(ptr_u *)&g_149003488;
    v220 = v219->f0x12_16;
    if ((uint16_t)(v220 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4->f0x121a4_8 = 1;
        *(uint32_u *)local_ee = 0xffffffff;
        *(uint16_u *)&local_ee[4] = 0xffff;
        if (v4->f0x1220c_8 == 1) {
            v221 = v4->f0x12190_32;
            v222 = v4->f0x12194_32;
            v223 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v220 << 3) - 8);
            v224 = v223->f0x80_16;
            if (v224 != 1) {
                *(uint32_u *)&local_e0[36] = v1;
                sub_144dbe210(local_ee, local_e8, v219);
                v225 = *(uint16_u *)&local_e8[2];
                if (v225 >= 32) {
                    v226 = *(uint16_u *)&local_e8[4];
                    v227 = *(uint16_u *)local_e8;
                    *(ptr_u *)&local_e0[16] = (void *)v223 + 132;
                    *(uint64_u *)&local_e0[48] = v221;
                    *(uint32_u *)&local_e0[24] = v226;
                    v228 = v227 & 0xf;
                    *(uint32_u *)&local_108[8] = v225;
                    v229 = v226 >> 12;
                    v230 = v227 >> 5;
                    *(uint64_u *)&local_e0[64] = v229;
                    *(uint32_u *)&local_fa[6] = v230;
                    v231 = (void *)v223 + ((uint64_t)(v224 * v221) << 3) + 132 + ((uint64_t)(v229 * v230 + v228) << 3);
                    v232 = (uint32_t)v225 & 0xf;
                    *(ptr_u *)&local_e0[56] = v231;
                    v233 = v232 + v228;
                    v234 = v229 - v232;
                    v235 = 0;
                    v236 = v228;
                    v237 = ((uint32_t)v225 >> 5) + v230;
                    v238 = 0;
                    v239 = v230;
                    for (;;) {
                        v240 = v231->f0x4_32;
                        v241 = v240 == v222 ? 1 : (uint32_t)v235;
                        v242 = v236 + 1;
                        v243 = v238 | (v240 != v222);
                        v244 = v242 == v233;
                        v245 = v239 + v244;
                        if (v245 != v237) {
                            v231 = (void *)v231 + ((uint64_t)(v244 ? v234 : 0) << 3) + 8;
                            v235 = v241;
                            v236 = v244 ? v228 : v242;
                            v237 = v237;
                            v238 = v243;
                            v239 = v245;
                        } else {
                            break;
                        }
                    }
                    *(uint32_u *)&local_e0[72] = v233;
                    if ((v243 & 1) != 0) {
                        v246 = (uint8_t)v241 & 1;
                        if (v246 != 0) {
                            v247 = *(uint32_u *)local_e8;
                            *(uint32_u *)&local_108[8] = v228;
                            v248 = *(uint32_u *)&local_fa[6];
                            v249 = *(ptr_u *)&local_e0[56];
                            *(uint32_u *)&local_e0[88] = v234;
                            v250 = *(uint32_u *)&local_e0[72];
                            do {
                                if (v249->f0x4_32 == v222) goto continue_b110;
                                *(ptr_u *)&local_e0[56] = v249;
                                v251 = *(uint32_u *)&local_108[8];
                                *(uint32_u *)&local_fa[6] = v248;
                                v252 = *(uint32_u *)&local_e0[24];
                                v253 = (v247 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v248 << 5) | (v251 & 0xf)), 0, 16);
                                *(uint32_u *)local_e0 = v253;
                                *(uint32_u *)local_108 = v253;
                                *(uint16_u *)&local_e0[4] = v252;
                                *(uint16_u *)&local_108[4] = v252;
                                sub_144dbd700(v4, 0, v219, local_108, 257);
                                *(uint64_u *)&local_e0[8] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v219->f0x12_16 << 3) - 8);
                                *(uint64_u *)&local_e0[80] = v4->f0x12190_32;
                                sub_144dbe170(local_e0, local_fa, v219);
                                v254 = *(uint16_u *)&local_fa[2];
                                if (v254 >= 32) {
                                    v255 = *(uint16_u *)local_fa;
                                    v256 = (uint32_t)v254 & 0xf;
                                    v257 = (uint32_t)*(uint16_u *)&local_fa[4] >> 12;
                                    v258 = v255 & 0xf;
                                    v259 = v255 >> 5;
                                    *(uint32_u *)&local_e0[92] = (uint16_t)(v255 >> 5);
                                    v260 = *(uint64_u *)&local_e0[8] + ((uint64_t)((uint32_t)*(uint64_u *)&local_e0[80] * *(uint16_u *)(*(uint64_u *)&local_e0[8] + 128)) << 3);
                                    v261 = *(uint32_u *)&local_e0[92];
                                    *(uint32_u *)&local_e0[8] = v256 + v258;
                                    *(uint32_u *)&local_e0[40] = ((uint32_t)v254 >> 5) + v259;
                                    v262 = v258;
                                    v263 = (struct s_1451e17f0_64 *)(v260 + ((uint64_t)(v259 * v257 + v258) << 3) + 132);
                                    do {
                                        v264 = v262 + 1;
                                        v265 = *(uint32_u *)&local_e0[8];
                                        v263->f0x0_32 = 0x10000001;
                                        v263->f0x4_32 = v222;
                                        v266 = v264 == v265;
                                        v267 = v261 + v266;
                                        v262 = v266 ? v258 : v264;
                                        v263 = (void *)v263 + ((uint64_t)(v266 ? v257 - v256 : 0) << 3) + 8;
                                        v261 = v267;
                                    } while (v261 != *(uint32_u *)&local_e0[40]);
                                }
                                v250 = *(uint32_u *)&local_e0[72];
                                v248 = *(uint32_u *)&local_fa[6];
                                v249 = *(ptr_u *)&local_e0[56];
                            continue_b110:
                                v268 = *(uint32_u *)&local_108[8] + 1;
                                v269 = v268 == v250;
                                v270 = v269 ? *(uint32_u *)&local_e0[88] : 0;
                                v271 = v248 + v269;
                                *(uint32_u *)&local_108[8] = v269 ? v228 : v268;
                                v249 = (void *)v249 + (v270 << 3) + 8;
                                v248 = v271;
                            } while (v248 != v237);
                            v272 = (uint16_t)(v247 >> 16);
                        } else {
                            v273 = *(uint16_u *)&local_ee[4];
                            v274 = *(uint32_u *)local_ee;
                            *(uint32_u *)local_e0 = v274;
                            *(uint32_u *)local_108 = v274;
                            *(uint16_u *)&local_e0[4] = v273;
                            *(uint16_u *)&local_108[4] = v273;
                            sub_144dbd700(v4, 0, v219, local_108, 257);
                            v275 = v4->f0x12190_32;
                            v276 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v219->f0x12_16 << 3) - 8);
                            sub_144dbe170(local_e0, local_fa, v219);
                            v277 = *(uint16_u *)&local_fa[2];
                            if (v277 >= 32) {
                                v278 = *(uint16_u *)local_fa;
                                v279 = (uint32_t)v277 & 0xf;
                                v280 = (uint32_t)*(uint16_u *)&local_fa[4] >> 12;
                                v281 = v278 & 0xf;
                                v282 = v278 >> 5;
                                v283 = v281;
                                v284 = (void *)v276 + ((uint64_t)(v275 * v276->f0x80_16) << 3) + ((uint64_t)(v282 * v280 + v281) << 3) + 132;
                                v285 = (uint16_t)(v278 >> 5);
                                do {
                                    v286 = v283 + 1;
                                    v284->f0x0_32 = 0x10000001;
                                    v284->f0x4_32 = v222;
                                    v287 = v286 == v279 + v281;
                                    v288 = v285 + v287;
                                    v283 = v287 ? v281 : v286;
                                    v284 = (void *)v284 + ((uint64_t)(v287 ? v280 - v279 : 0) << 3) + 8;
                                    v285 = v288;
                                } while (v285 != ((uint32_t)v277 >> 5) + v282);
                            }
                            v272 = *(uint32_u *)&local_108[8];
                        }
                        if (v246 != 0) {
                            if ((uint16_t)v272 >= 32) {
                                v289 = *(uint16_u *)local_e8;
                                v290 = v272 & 0xf;
                                v291 = v289 & 0xf;
                                v292 = v289 >> 5;
                                *(uint32_u *)&local_fa[6] = ((uint32_t)(uint16_t)v272 >> 5) + v292;
                                v293 = v223->f0x80_16 * *(uint32_u *)&local_e0[48];
                                v294 = *(ptr_u *)&local_e0[16];
                                v295 = *(uint64_u *)&local_e0[64];
                                *(uint32_u *)&local_e0[24] = *(uint32_u *)&local_e0[24] & 0xf000;
                                *(uint32_u *)&local_108[8] = v290 + v291;
                                v296 = v294 + (v293 << 3) + ((uint64_t)(v291 + v295 * v292) << 3);
                                v297 = v291;
                                v298 = (uint16_t)(v289 >> 5);
                                do {
                                    if (v296->f0x4_32 == v222) {
                                        v299 = *(uint32_u *)&local_e0[24];
                                        *(uint16_u *)local_108 = (v298 << 5) | (v297 & 0xf);
                                        *(uint16_u *)&local_108[2] = 33;
                                        *(uint16_u *)&local_108[4] = v299;
                                        sub_144dbd6c0(v4, 0, v219, local_108, 257, 0);
                                    }
                                    v300 = v297 + 1;
                                    v301 = v300 == *(uint32_u *)&local_108[8];
                                    v302 = v298 + v301;
                                    v296 = (void *)v296 + ((uint64_t)(v301 ? v295 - v290 : 0) << 3) + 8;
                                    v297 = v301 ? v291 : v300;
                                    v298 = v302;
                                } while (v298 != *(uint32_u *)&local_fa[6]);
                            }
                        }
                    } else if (((uint8_t)v241 & 1) != 0) {
                        *(uint16_u *)&local_108[4] = *(uint16_u *)&local_ee[4];
                        *(uint32_u *)local_108 = *(uint32_u *)local_ee;
                        sub_144dbd6c0(v4, 0, v219, local_108, 257, 0);
                    }
                }
                v1 = *(uint32_u *)&local_e0[36];
            } else if (*(uint32_u *)((void *)v223 + ((uint64_t)v221 << 3) + 136) != v222) {
                *(uint32_u *)local_7e = 0xffffffff;
                *(uint16_u *)&local_7e[4] = 0xffff;
                sub_144dbd700(v4, 0, v219, local_7e, 257);
                v303 = v4->f0x12190_32;
                v304 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v219->f0x12_16 << 3) - 8);
                sub_144dbe170(local_7e, local_108, v219);
                v305 = *(uint16_u *)&local_108[2];
                if (v305 >= 32) {
                    v306 = *(uint16_u *)local_108;
                    v307 = (uint32_t)v305 & 0xf;
                    v308 = (uint32_t)*(uint16_u *)&local_108[4] >> 12;
                    v309 = v306 & 0xf;
                    v310 = v306 >> 5;
                    v311 = v309;
                    v312 = (void *)v304 + ((uint64_t)(v303 * v304->f0x80_16) << 3) + ((uint64_t)(v310 * v308 + v309) << 3) + 132;
                    v313 = (uint16_t)(v306 >> 5);
                    do {
                        v314 = v311 + 1;
                        v312->f0x0_32 = 0x10000001;
                        v312->f0x4_32 = v222;
                        v315 = v314 == v307 + v309;
                        v316 = v313 + v315;
                        v311 = v315 ? v309 : v314;
                        v312 = (void *)v312 + ((uint64_t)(v315 ? v308 - v307 : 0) << 3) + 8;
                        v313 = v316;
                    } while (v313 != ((uint32_t)v305 >> 5) + v310);
                }
                v1 = v1;
            } else {
                *(uint32_u *)local_108 = 0xffffffff;
                *(uint16_u *)&local_108[4] = 0xffff;
                sub_144dbd6c0(v4, 0, v219, local_108, 257, 0);
            }
        }
        v219 = *(ptr_u *)&g_149003488;
    }
    v317 = *(uint16_u *)&g_14900342c;
    if (v317 != 0) {
        v318 = v219->f0x28_64;
        v319 = (uint32_t)v317 >> 2;
        v320 = (uint64_t)v4 + (v319 << 3) + 64;
        if (*(uint64_u *)v320 != v318) {
            *(uint64_u *)v320 = v318;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v317 & 3));
            sub_144d9dcb0(v4, v317, 0);
            *(uint16_u *)((void *)v4 + (v319 << 1) + 0x6200) = 0;
        }
    }
    sub_140324900(v1); return;
}
