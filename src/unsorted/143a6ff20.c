#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a6ff20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140060340.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14016d020.h"
#include "unsorted/1404184a0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/141026440.h"
#include "unsorted/1425794a0.h"
#include "unsorted/1425c5d00.h"
#include "unsorted/145052960.h"
#include "unsorted/145647140.h"

int32_t sub_143a6ff20(struct s_143a6ff20_0 *a1, uint64_t a2)
{
    struct s_14257cf90_0 *v1;
    uint32_t v2, v3, v4, v5, v6, v11, v13, v15, v24, v29, v34, v38, v49, v51, v61, v74, v76, v77, v81,
        v83, v86, v87, v93, v94, v95, v105, v107, v108, v134, v140, v146, v149, v162, v163, v164, v166,
        v168, v172, v183, v185, v195, v211, v217, v231, v232, v235, v250, v252, v261, v267, v268, v269,
        v282, v285, v292, v295, v313, v316, v323, v331, v341;
    struct s_143a6ff20_32 *v7;
    struct s_143a6ff20_33 *v8;
    uint128_t v9, v17, v19, v25, v26, v117, v118, v119, v144, v145, v148, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v243, v247, v258, v271, v284, v304, v315;
    float v10, v27, v28, v57, v62, v75, v89, v92, v116, v120, v131, v133, v137, v159, v160, v191, v196,
        v213, v219;
    struct s_14257cf90_0 *v12;
    struct s_143a6ff20_34 *v14;
    void *v16, *v36, *v42, *v45, *v56, *v59, *v66, *v68, *v71, *v73, *v79, *v84, *v85, *v91, *v100, *v101,
        *v103, *v106, *v114, *v170, *v176, *v179, *v188, *v190, *v193, *v200, *v202, *v205, *v207, *v208,
        *v212, *v215, *v218, *v223, *v225, *v237, *v302;
    struct s_14257cf90_0 *v18;
    struct s_143a6ff20_35 *v20;
    struct s_143a6ff20_36 *v21;
    uint64_t v22, v23, v30, v31, v33, v35, v37, v39, v44, v46, v50, v52, v53, v55, v58, v60, v63, v64,
        v65, v67, v69, v70, v72, v80, v82, v90, v96, v97, v98, v99, v102, v104, v109, v110, v111, v121,
        v124, v126, v128, v129, v130, v132, v139, v147, v165, v169, v171, v173, v178, v180, v184, v186,
        v187, v189, v192, v194, v197, v198, v199, v201, v203, v204, v206, v210, v214, v216, v220, v221,
        v222, v224, v226, v227, v228, v229, v230, v248, v251, v253, v259, v266, v278, v280, v281, v290,
        v293, v294, v303, v307, v312, v321, v324, v325, v326, v330, v337, v346, v347, v350, v351, v352,
        v353;
    uint8_t v32, v167, v181;
    struct s_143a6ff20_37 *v40, *v41;
    struct s_143a6ff20_38 *v43;
    struct s_143a6ff20_39 *v47;
    struct s_143a6ff20_40 *v48;
    struct s_143a6ff20_41 *v54, *v78, *v88;
    struct s_143a6ff20_42 *v112;
    struct s_143a6ff20_43 *v113;
    struct s_143a6ff20_44 *v115;
    struct s_14257d810_1 *v122;
    struct s_14257cf90_0 *v123;
    struct s_14257d810_3 *v125;
    int32_t v127, v135, v260, v300, v311, v336, v344, v348;
    struct s_143a6ff20_45 *v136;
    struct s_143a6ff20_47 *v138;
    bool v141;
    struct s_143a6ff20_49 *v142;
    struct s_143a6ff20_48 *v143;
    struct s_143a6ff20_51 *v161;
    struct s_143a6ff20_52 *v174, *v175;
    struct s_143a6ff20_53 *v177;
    struct s_143a6ff20_54 *v182;
    struct s_143a6ff20_50 *v209;
    struct s_143a6ff20_55 *v233;
    struct s_143a6ff20_56 *v234;
    struct s_143a6ff20_57 *v236;
    v256_t v238, v239, v240, v241, v242, v244, v245, v246, v254, v255, v256, v257, v262, v263, v264, v265,
        v272, v273, v274, v275, v276, v277, v286, v287, v288, v291, v296, v297, v298, v299, v305, v306,
        v308, v309, v310, v317, v318, v319, v322, v327, v328, v329, v332, v333, v334, v335, v338, v339,
        v340, v342, v343, v349;
    struct s_143a6ff20_59 *v249;
    struct s_143a6ff20_60 *v270, *v279, *v301;
    struct s_1425799f0_0 *v283;
    struct s_143a6ff20_61 *v289;
    struct s_143a6ff20_62 *v314;
    struct s_143a6ff20_63 *v320;
    struct s_143a6ff20_64 *v345;
    uint8_t local_105d8[120];
    uint8_t local_1055c[44];
    uint8_t local_1052c[4];
    uint8_t local_10528[128];
    uint8_t local_104a8[48];
    uint8_t local_10478[156];
    uint128_t local_103d8;
    uint128_t local_103c8;
    uint128_t local_103b8;
    uint128_t local_103a8;
    uint8_t local_10398[64];
    uint8_t local_10358[16];
    uint8_t local_10348[16];
    uint8_t local_10338[48];
    uint8_t local_10308[48];
    uint32_t local_102d8;
    uint8_t local_102d0[40];
    uint8_t local_101f8[32];
    uint8_t local_101d8[40];
    uint8_t local_101a8[48];
    uint128_t local_10178;
    uint128_t local_10168;
    uint128_t local_10158;
    uint128_t local_10148;
    uint128_t local_10138;
    uint128_t local_10128;
    uint128_t local_10118;
    uint8_t local_10108[32772];
    uint8_t local_80f8[32772];

    __chkstk();
    v1 = *(ptr_u *)&g_1491f9190;
    *(ptr_u *)&local_10308[16] = v1;
    *(uint32_u *)&local_10308[24] = 0;
    *(uint64_u *)&local_10308[32] = a2 + 0x1ca078;
    *(uint64_u *)&local_10308[40] = a2 + 0x1ca090;
    *(ptr_u *)local_10308 = a1;
    *(uint64_u *)&local_10308[8] = a2;
    v2 = a1->f0xd4_32;
    v3 = -(v2 & 1) & 0x26;
    v4 = ((uint8_t)v2 & 2) == 0 ? v3 : v3 | 0x15;
    if (((uint8_t)v2 & 3) != 0) {
        *(uint32_u *)&local_10308[24] = v4;
    }
    local_10138 = a1->f0xf0_64;
    sub_14257e190(local_1055c, &local_10138);
    local_10148 = a1->f0x100_64;
    sub_14257e190(local_10108, &local_10148);
    v5 = *(uint32_u *)local_1055c;
    v6 = *(uint32_u *)local_10108;
    local_102d8 = v6;
    if (((v6 != 0) & (v5 != 0)) != 1) {
        return 0;
    }
    v7 = (struct s_143a6ff20_32 *)sub_14257cf90(v1, v5);
    v8 = (struct s_143a6ff20_33 *)sub_14257cf90(*(uint64_u *)&g_1491f9190, v6);
    if (v7 == NULL) {
        a1->f0x18_32 = 6;
        return 0;
    }
    if (v8 == NULL) {
        if ((a1->f0xd4_8 & 4) == 0) {
            a1->f0x18_32 = 7;
            return 0;
        }
        v8 = (struct s_143a6ff20_33 *)sub_14257d430(*(uint64_u *)&g_1491f9190, (void *)a1 + 256, local_10108);
        if (v8 == NULL) {
            a1->f0x18_32 = 1;
            return 0;
        }
        v9 = *(uint128_t *)local_10108;
        local_102d8 = v8->f0x38_32;
        *(uint128_t *)&a1->f0x100_64 = v9;
        v10 = as_f32(rsqrtss(0x47000000));
        a1->f0xe0_f32 = f32_fma(f32_fma(v10 * v10 * 32768.0f, -0.5f, 0.5f), v10, v10) * 32768.0f;
        v11 = 0x43000000;
    } else {
        v11 = 0x41000000;
    }
    local_10158 = *(uint128_t *)&a1->f0x100_64;
    if ((uint8_t)sub_1425799c0(v8, &local_10158, v4, local_102d0) == 0) {
        v12 = *(ptr_u *)&g_1491f9190;
        v13 = *(uint32_u *)&local_10308[24];
        local_10118 = *(uint128_t *)(*(uint64_u *)local_10308 + 256);
        if ((uint8_t)sub_14257d9b0(v12, &local_10118, &local_102d8, v13, local_102d0, v11) == 0) {
            return 0;
        }
        sub_14257cf90(*(uint64_u *)&g_1491f9190, local_102d8);
    }
    v14 = *(ptr_u *)local_10308;
    v15 = *(uint32_u *)&local_10308[24];
    v16 = (void *)v14 + 240;
    v17 = *(uint128_t *)v16;
    local_10168 = v17;
    if ((uint8_t)sub_1425799c0(v7, &local_10168, v15, local_101d8) == 0) {
        v18 = *(ptr_u *)&g_1491f9190;
        local_10128 = *(uint128_t *)v16;
        if ((uint8_t)sub_14257d9b0(v18, &local_10128, local_1055c, v15, local_101d8, 0x41000000) == 0) {
            return 0;
        }
        v7 = (struct s_143a6ff20_32 *)sub_14257cf90(*(uint64_u *)&g_1491f9190, *(uint32_u *)local_1055c);
        v17 = *(uint128_t *)v16;
    }
    v19 = v_fsub32x4(v17, *(uint128_u *)((void *)v14 + 256));
    v20 = *(ptr_u *)&local_10308[40];
    v21 = (struct s_143a6ff20_36 *)v20->f0x10010_64;
    v22 = *(uint64_u *)&local_101d8[32] << 18;
    v23 = v7->f0x38_32 & 0x3ffff;
    *(ptr_u *)&local_105d8[96] = v20;
    v24 = v21->f0x8_32;
    v25 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    v28 = as_f32(rsqrtss(as_u32(v27)));
    if (v24 == 0) {
        v29 = (uint32_t)sub_1400f6200(10);
        v21->f0x8_32 = v29;
        v21->f0x0_64 = v21->f0x18_64;
        if (v29 != 0) {
            v30 = 0;
            do {
                *(uint64_u *)(v21->f0x0_64 + (v30 << 3)) = 0;
                v30 = v30 + 1;
            } while (v29 != v30);
        }
        v21->f0x38_8 = 1;
        v31 = v29;
        v32 = 0;
    } else {
        v31 = v24;
        v32 = v21->f0x38_8 == 0;
    }
    v33 = v22 | v23;
    v34 = v21->f0x10_32 + 1;
    v21->f0x10_32 = v34;
    if (v34 != (uint32_t)v31 || v32 != 0) {
        v35 = (uint32_t)v31;
        v36 = (void *)v21->f0x0_64;
    } else {
        v37 = sub_1400f6200(v31);
        v36 = (void *)v21->f0x18_64;
        v35 = (uint32_t)v37;
        memset(v36, 0, v35 << 3);
        v38 = v21->f0x8_32;
        if (v38 != 0) {
            v39 = 0;
            do {
                v40 = *(ptr_u *)(v21->f0x0_64 + (v39 << 3));
                while (v40 != NULL) {
                    v41 = (struct s_143a6ff20_37 *)v40->f0x38_64;
                    v42 = v36 + ((v40->f0x0_64 % v35) << 3);
                    v40->f0x38_64 = *(uint64_u *)v42;
                    *(ptr_u *)v42 = v40;
                    v40 = v41;
                }
                v39 = v39 + 1;
            } while (v39 != v38);
        }
        v21->f0x8_32 = v37;
        v21->f0x0_64 = (uint64_t)v36;
    }
    v43 = (struct s_143a6ff20_38 *)v21->f0x28_64;
    v44 = (v33 % v35) << 3;
    v45 = v36 + v44;
    v46 = *(uint64_u *)v45;
    v21->f0x28_64 = v43->f0x0_64;
    v43->f0x0_64 = v33;
    v43->f0x38_64 = v46;
    *(ptr_u *)v45 = v43;
    v47 = *(ptr_u *)(v21->f0x0_64 + v44);
    *(uint128_u *)((void *)v47 + 8) = 0;
    *(uint128_u *)((void *)v47 + 24) = *(uint128_u *)&local_101d8[8];
    v47->f0x28_64 = *(uint64_u *)&local_101d8[24];
    v47->f0x30_8 = 12;
    v48 = *(ptr_u *)&local_10308[32];
    v49 = v48->f0x4_32 + 1;
    v48->f0x4_32 = v49;
    v50 = v48->f0x8_64 + (uint64_t)v49 * 24;
    *(uint32_u *)v50 = (uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * v27, 0.5f), v28, v28) * v27);
    *(uint64_u *)(v50 + 8) = v33;
    v51 = v48->f0x4_32;
    v52 = ((uint64_t)v51 << 3) + ((uint64_t)v51 << 4);
    v53 = v48->f0x8_64 + v52;
    *(ptr_u *)(v53 + 16) = (void *)v47 + 16;
    v47->f0x10_64 = v53;
    v54 = (struct s_143a6ff20_41 *)v48->f0x8_64;
    if (v51 < 2) {
        v55 = v51;
    } else {
        v56 = (void *)v54 + v52;
        v57 = *(float_u *)v56;
        v58 = *(uint64_u *)(v56 + 8);
        v59 = *(ptr_u *)(v56 + 16);
        v60 = v51;
        v61 = v51;
        for (;;) {
            v54 = (struct s_143a6ff20_41 *)v48->f0x8_64;
            v60 = (uint32_t)v60 >> 1;
            v62 = *(float_u *)((void *)v54 + v60 * 24);
            if (!(v62 > v57)) {
                v60 = v61;
                break;
            }
            v63 = v61;
            v64 = (v60 << 3) + (v60 << 4);
            v65 = (v63 << 3) + (v63 << 4);
            v66 = (void *)v54 + v65;
            *(float_u *)v66 = v62;
            *(uint64_u *)(v66 + 8) = *(uint64_u *)((void *)v54 + v64 + 8);
            v67 = v48->f0x8_64;
            v68 = *(ptr_u *)(v67 + v64 + 16);
            v69 = v67 + v65;
            *(ptr_u *)(v69 + 16) = v68;
            *(uint64_u *)v68 = v69;
            if (v61 <= 3) {
                v54 = (struct s_143a6ff20_41 *)v48->f0x8_64;
                break;
            }
            v61 = v60;
        }
        if ((uint32_t)v60 == v51) {
            v55 = v51;
        } else {
            v55 = (uint32_t)v60;
            v70 = (v55 << 3) + (v55 << 4);
            v71 = (void *)v54 + v70;
            *(float_u *)v71 = v57;
            *(uint64_u *)(v71 + 8) = v58;
            v72 = v48->f0x8_64 + v70;
            *(ptr_u *)(v72 + 16) = v59;
            *(uint64_u *)v59 = v72;
            v54 = (struct s_143a6ff20_41 *)v48->f0x8_64;
        }
    }
    *(ptr_u *)&local_105d8[104] = v14;
    v73 = (void *)v54 + v55 * 24;
    *(ptr_u *)*(uint64_u *)(v73 + 16) = v73;
    v74 = v48->f0x4_32;
    if (v74 == 0) {
        v75 = 3.4028235e38f;
        v76 = v15;
    } else {
        *(uint32_u *)&local_105d8[92] = v15;
        v77 = v74;
        v75 = 3.4028235e38f;
        v76 = v15;
        for (;;) {
            v78 = (struct s_143a6ff20_41 *)v48->f0x8_64;
            v79 = (void *)v78 + (uint64_t)v77 * 24;
            v80 = v78->f0x20_64;
            v81 = v78->f0x18_32;
            v82 = v78->f0x28_64;
            v83 = *(uint32_u *)v79;
            *(uint64_u *)&local_1055c[4] = v80;
            v78->f0x18_32 = v83;
            v84 = v79 + 8;
            v78->f0x20_64 = *(uint64_u *)v84;
            v85 = v79 + 16;
            v78->f0x28_64 = *(uint64_u *)v85;
            *(uint32_u *)v79 = v81;
            *(uint64_u *)v84 = v80;
            *(uint64_u *)v85 = v82;
            *(ptr_u *)v78->f0x28_64 = (void *)v78 + 24;
            *(ptr_u *)*(uint64_u *)v85 = v79;
            v86 = v48->f0x4_32;
            v87 = v86 - 1;
            v48->f0x4_32 = v87;
            if (v87 >= 2) {
                v88 = (struct s_143a6ff20_41 *)v48->f0x8_64;
                v89 = v88->f0x18_f32;
                v90 = v88->f0x20_64;
                v91 = (void *)v88->f0x28_64;
                v92 = v88->f0x30_f32;
                v93 = (uint32_t)(v89 > v92) + 1;
                if (v86 != 3) {
                    if (*(float_u *)((void *)v88 + (uint64_t)v93 * 24) > v88->f0x48_f32) {
                        v94 = 3;
                        goto L_b46;
                    }
                }
                if (!(v89 > v92)) goto L_b56;
                v94 = v93;
            L_b46:
                v95 = 1;
                for (;;) {
                    v96 = v94;
                    v97 = v95;
                    v98 = (v96 << 3) + (v96 << 4);
                    v99 = (v97 << 3) + (v97 << 4);
                    v100 = (void *)v88 + v98;
                    v101 = (void *)v88 + v99;
                    *(uint32_u *)v101 = *(uint32_u *)v100;
                    *(uint64_u *)(v101 + 8) = *(uint64_u *)(v100 + 8);
                    v102 = v48->f0x8_64;
                    v103 = *(ptr_u *)(v102 + v98 + 16);
                    v104 = v102 + v99;
                    *(ptr_u *)(v104 + 16) = v103;
                    *(uint64_u *)v103 = v104;
                    v105 = v94 << 1;
                    v88 = (struct s_143a6ff20_41 *)v48->f0x8_64;
                    v106 = (void *)v88 + v98;
                    *(float_u *)v106 = v89;
                    v107 = v48->f0x4_32;
                    if (v105 > v107 || !(v89 > *(float_u *)((void *)v88 + (uint64_t)v105 * 24))) {
                        v108 = v96;
                    } else {
                        v108 = v105;
                    }
                    if (v105 >= v107) goto continue_b53;
                    v109 = (uint32_t)((v96 << 1) + 1);
                    v80 = *(uint64_u *)&local_1055c[4];
                    if (*(float_u *)((void *)v88 + (uint64_t)v108 * 24) > *(float_u *)((void *)v88 + v109 * 24)) {
                        v108 = v109;
                    }
                continue_b53:
                    if (v108 != v94) {
                        v94 = v108;
                        v95 = v96;
                    } else {
                        break;
                    }
                }
                if (v94 != 1) {
                    *(uint64_u *)(v106 + 8) = v90;
                    v110 = v48->f0x8_64 + v98;
                    *(ptr_u *)(v110 + 16) = v91;
                    *(uint64_u *)v91 = v110;
                }
            }
        L_b56:
            v111 = sub_14257d2b0(*(uint64_u *)&local_10308[16], (uint32_t)v80 & 0x1ff, ((uint32_t)v80 >> 9) & 0x1ff);
            v112 = *(ptr_u *)&local_105d8[96];
            *(uint64_u *)&local_1055c[20] = v111;
            v113 = (struct s_143a6ff20_43 *)v112->f0x10010_64;
            v114 = (void *)(((v80 % v113->f0x8_32) << 3) + v113->f0x0_64);
            do {
                v115 = *(ptr_u *)v114;
                v114 = (void *)v115 + 56;
            } while (v80 != v115->f0x0_64);
            v115->f0x30_8 = v115->f0x30_8 | 1;
            v115->f0x10_64 = 0;
            if (((local_102d8 ^ (uint32_t)v80) & 0x3ffff) == 0 && v80 >> 18 == *(uint64_u *)&local_102d0[32]) goto L_b123;
            v116 = v14->f0xe0_f32;
            *(ptr_u *)&local_1055c[28] = v115;
            if (v116 > 0.0f) {
                sub_142579660(*(uint64_u *)&local_1055c[20], (void *)v115 + 24, local_10108, local_80f8);
                v117 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)local_10108, *(uint128_u *)local_80f8), *(uint128_u *)((void *)v14 + 256));
                v118 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                v120 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)));
                *(uint64_u *)&local_1055c[12] = v75 > v120 ? v80 : *(uint64_u *)&local_1055c[12];
                v75 = f32_min_x86(v120, v75);
            }
            if ((uint8_t)sub_145053980(v14) != 0) goto L_b124;
            *(uint64_u *)&local_1055c[28] = *(uint64_u *)&local_1055c[28] + 24;
            *(uint64_u *)&local_1055c[36] = v80 >> 18;
            v121 = 0;
            do {
                v122 = *(ptr_u *)&local_1055c[20];
                v123 = *(ptr_u *)&local_10308[16];
                v124 = *(uint64_u *)&local_1055c[36];
                v125 = *(ptr_u *)&local_1055c[28];
                *(uint32_u *)local_10108 = 0;
                *(ptr_u *)local_10528 = v122;
                v126 = sub_14257d810(v123, v122, v124, v125, (uint32_t)v121, v76, local_10108, local_10528);
                v127 = *(uint32_u *)local_10108;
                *(uint64_u *)&local_105d8[112] = v121;
                if (((v127 > 0) & (uint8_t)v126) != 1) goto continue_b119;
                *(uint32_u *)&local_105d8[72] = v121 << 1;
                *(uint64_u *)&local_105d8[80] = (uint32_t)v127;
                v128 = 0;
                v129 = (uint32_t)v127;
                do {
                    v130 = (uint64_t)&local_10108[8] + v128 * 48;
                    v131 = *(float_u *)(v130 + 20);
                    v132 = v130 + 8;
                    v133 = *(float_u *)v132;
                    v134 = *(uint32_u *)*(uint64_u *)v130;
                    v135 = (v134 >> 17) & 3;
                    v136 = *(ptr_u *)local_10528;
                    v137 = v14->f0xdc_f32;
                    if (((v136 != NULL) & (v131 - v133 + (float)(int32_t)(v135 == 0 ? (uint32_t)v135 : shl32(2, (uint8_t)v135)) >= v137 + v137)) != 1) goto continue_b88;
                    v138 = *(ptr_u *)(*(uint64_u *)&local_105d8[96] + 0x10010);
                    v139 = (v136->f0x38_32 & 0x3ffff) | (*(uint64_u *)(v130 + 32) << 18);
                    v140 = v138->f0x8_32;
                    v141 = v140 == 0;
                    if (v141) {
                        v142 = NULL;
                    } else {
                        v143 = *(ptr_u *)(v138->f0x0_64 + ((v139 % v140) << 3));
                        if (v143 == NULL) {
                            v142 = NULL;
                        } else {
                            while (v139 != v143->f0x0_64) {
                                v143 = (struct s_143a6ff20_48 *)v143->f0x38_64;
                                if (v143 == NULL) {
                                    v142 = NULL;
                                    goto L_b73;
                                }
                            }
                            v142 = (void *)v143 + 8;
                        }
                    }
                L_b73:
                    v144 = *(uint128_t *)((void *)v136 + 64);
                    v145 = *(uint32_u *)(v130 + 12);
                    v146 = *(uint32_u *)(v130 + 16);
                    *(uint128_t *)local_10398 = v144;
                    sub_14257ab70(local_10398, local_80f8, v133, v145, v146);
                    v147 = v130 + 24;
                    v148 = *(uint32_u *)v147;
                    v149 = *(uint32_u *)(v130 + 28);
                    local_103a8 = v144;
                    sub_14257ab70(&local_103a8, local_10478, v131, v148, v149);
                    v150 = *(uint128_t *)local_10478;
                    v151 = *(uint128_t *)local_80f8;
                    v152 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v151, v150));
                    if (((uint8_t)v134 & 2) != 0) {
                        v153 = v_fsub32x4(v150, v151);
                        v154 = v_shuffle64x2(v152, v152, 1, 2);
                        v152 = v_shuffle32x4(v152, insert128(v154, as_u32(f32_max_x86(as_f32((uint32_t)v154), f32_fma((float)(int32_t)((v134 >> 11) & 0xf), 0.0625f * as_f32((uint32_t)v_shuffle64x2(v153, v153, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v151, v151, 1, 2))))), 0, 32), 0, 1, 4, 3);
                    }
                    v14 = *(ptr_u *)&local_105d8[104];
                    v155 = v_fsub32x4(v152, *(uint128_u *)((void *)v14 + 256));
                    v156 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
                    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                    v159 = as_f32(rsqrtss((uint32_t)v158));
                    v160 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v158)), 0, 32) & insert128(v158, as_u32(f32_fma(f32_fma(-0.5f, v159 * v159 * as_f32((uint32_t)v158), 0.5f), v159, v159) * as_f32((uint32_t)v158)), 0, 32)));
                    if (v142 == NULL) {
                        v161 = *(ptr_u *)&local_10308[32];
                        v162 = v161->f0x4_32;
                        if (v162 < v161->f0x0_32) {
                            v163 = v138->f0x10_32;
                            if (v163 < 1024) {
                                if (v141) {
                                    v164 = (uint32_t)sub_1400f6200(10);
                                    v138->f0x8_32 = v164;
                                    v138->f0x0_64 = v138->f0x18_64;
                                    if (v164 != 0) {
                                        v165 = 0;
                                        do {
                                            *(uint64_u *)(v138->f0x0_64 + (v165 << 3)) = 0;
                                            v165 = v165 + 1;
                                        } while (v164 != v165);
                                    }
                                    v138->f0x38_8 = 1;
                                    v166 = v164;
                                    v167 = 0;
                                } else {
                                    v166 = v140;
                                    v167 = v138->f0x38_8 == 0;
                                }
                                v168 = v163 + 1;
                                v138->f0x10_32 = v168;
                                if (v168 != v166 || v167 != 0) {
                                    v169 = v166;
                                    v170 = (void *)v138->f0x0_64;
                                } else {
                                    v171 = sub_1400f6200(v166);
                                    v170 = (void *)v138->f0x18_64;
                                    v169 = (uint32_t)v171;
                                    memset(v170, 0, v169 << 3);
                                    v172 = v138->f0x8_32;
                                    if (v172 != 0) {
                                        v173 = 0;
                                        do {
                                            v174 = *(ptr_u *)(v138->f0x0_64 + (v173 << 3));
                                            while (v174 != NULL) {
                                                v175 = (struct s_143a6ff20_52 *)v174->f0x38_64;
                                                v176 = v170 + ((v174->f0x0_64 % v169) << 3);
                                                v174->f0x38_64 = *(uint64_u *)v176;
                                                *(ptr_u *)v176 = v174;
                                                v174 = v175;
                                            }
                                            v173 = v173 + 1;
                                        } while (v173 != v172);
                                    }
                                    v138->f0x8_32 = v171;
                                    v138->f0x0_64 = (uint64_t)v170;
                                }
                                v177 = (struct s_143a6ff20_53 *)v138->f0x28_64;
                                v178 = (v139 % v169) << 3;
                                v179 = v170 + v178;
                                v180 = *(uint64_u *)v179;
                                v138->f0x28_64 = v177->f0x0_64;
                                v177->f0x0_64 = v139;
                                v177->f0x38_64 = v180;
                                *(ptr_u *)v179 = v177;
                                v181 = (*(uint8_t *)&local_105d8[79] & 0xf0) + *(uint8_t *)&local_105d8[72];
                                v182 = *(ptr_u *)(v138->f0x0_64 + v178);
                                v182->f0x8_64 = *(uint64_u *)&local_1055c[4];
                                v182->f0x10_64 = 0;
                                *(uint8_t *)&local_105d8[79] = v181;
                                *(uint128_u *)((void *)v182 + 24) = *(uint128_u *)v132;
                                v182->f0x28_64 = *(uint64_u *)v147;
                                v182->f0x30_8 = v181;
                                v183 = v161->f0x4_32 + 1;
                                v161->f0x4_32 = v183;
                                v184 = v161->f0x8_64 + (uint64_t)v183 * 24;
                                *(float_u *)v184 = v160;
                                *(uint64_u *)(v184 + 8) = v139;
                                v185 = v161->f0x4_32;
                                v186 = ((uint64_t)v185 << 3) + ((uint64_t)v185 << 4);
                                v187 = v161->f0x8_64 + v186;
                                *(ptr_u *)(v187 + 16) = (void *)v182 + 16;
                                v182->f0x10_64 = v187;
                                v188 = (void *)v161->f0x8_64;
                                if (v185 < 2) {
                                    v189 = v185;
                                    v129 = *(uint64_u *)&local_105d8[80];
                                    v14 = *(ptr_u *)&local_105d8[104];
                                } else {
                                    v190 = v188 + v186;
                                    v191 = *(float_u *)v190;
                                    v192 = *(uint64_u *)(v190 + 8);
                                    v193 = *(ptr_u *)(v190 + 16);
                                    v14 = *(ptr_u *)&local_105d8[104];
                                    v129 = *(uint64_u *)&local_105d8[80];
                                    v194 = v185;
                                    v195 = v185;
                                    for (;;) {
                                        v188 = (void *)v161->f0x8_64;
                                        v194 = (uint32_t)v194 >> 1;
                                        v196 = *(float_u *)(v188 + v194 * 24);
                                        if (!(v196 > v191)) {
                                            v194 = v195;
                                            break;
                                        }
                                        v197 = v195;
                                        v198 = (v194 << 3) + (v194 << 4);
                                        v199 = (v197 << 3) + (v197 << 4);
                                        v200 = v188 + v199;
                                        *(float_u *)v200 = v196;
                                        *(uint64_u *)(v200 + 8) = *(uint64_u *)(v188 + v198 + 8);
                                        v201 = v161->f0x8_64;
                                        v202 = *(ptr_u *)(v201 + v198 + 16);
                                        v203 = v201 + v199;
                                        *(ptr_u *)(v203 + 16) = v202;
                                        *(uint64_u *)v202 = v203;
                                        if (v195 <= 3) {
                                            v188 = (void *)v161->f0x8_64;
                                            break;
                                        }
                                        v195 = v194;
                                    }
                                    if ((uint32_t)v194 == v185) {
                                        v189 = v185;
                                    } else {
                                        v189 = (uint32_t)v194;
                                        v204 = (v189 << 3) + (v189 << 4);
                                        v205 = v188 + v204;
                                        *(float_u *)v205 = v191;
                                        *(uint64_u *)(v205 + 8) = v192;
                                        v206 = v161->f0x8_64 + v204;
                                        *(ptr_u *)(v206 + 16) = v193;
                                        *(uint64_u *)v193 = v206;
                                        v188 = (void *)v161->f0x8_64;
                                    }
                                }
                                v207 = v188 + v189 * 24;
                                *(ptr_u *)*(uint64_u *)(v207 + 16) = v207;
                                goto continue_b88;
                            }
                        }
                    } else {
                        if ((v142->f0x28_8 & 1) != 0) {
                            v129 = *(uint64_u *)&local_105d8[80];
                            goto continue_b88;
                        }
                        v208 = (void *)v142->f0x8_64;
                        if (v208 != NULL) {
                            if (!(*(float_u *)v208 > v160)) {
                                v129 = *(uint64_u *)&local_105d8[80];
                                goto continue_b88;
                            }
                            v209 = *(ptr_u *)&local_10308[32];
                            *(float_u *)v208 = v160;
                            v210 = v209->f0x8_64;
                            v211 = ((int64_t)((uint64_t)v208 - v210) >> 3) * -6148914691236517205;
                            if (v211 >= 2) {
                                v212 = (void *)(v210 + (uint64_t)v211 * 24);
                                v213 = *(float_u *)v212;
                                v214 = *(uint64_u *)(v212 + 8);
                                v215 = *(ptr_u *)(v212 + 16);
                                v216 = v211;
                                v217 = v211;
                                for (;;) {
                                    v218 = (void *)v209->f0x8_64;
                                    v216 = (uint32_t)v216 >> 1;
                                    v219 = *(float_u *)(v218 + v216 * 24);
                                    if (!(v219 > v213)) {
                                        v216 = v217;
                                        break;
                                    }
                                    v220 = v217;
                                    v221 = (v216 << 3) + (v216 << 4);
                                    v222 = (v220 << 3) + (v220 << 4);
                                    v223 = v218 + v222;
                                    *(float_u *)v223 = v219;
                                    *(uint64_u *)(v223 + 8) = *(uint64_u *)(v218 + v221 + 8);
                                    v224 = v209->f0x8_64;
                                    v225 = *(ptr_u *)(v224 + v221 + 16);
                                    v226 = v224 + v222;
                                    *(ptr_u *)(v226 + 16) = v225;
                                    *(uint64_u *)v225 = v226;
                                    if (v217 <= 3) break;
                                    v217 = v216;
                                }
                                if ((uint32_t)v216 != v211) {
                                    v227 = (uint32_t)v216;
                                    v228 = (v227 << 3) + (v227 << 4);
                                    v229 = v209->f0x8_64 + v228;
                                    *(float_u *)v229 = v213;
                                    *(uint64_u *)(v229 + 8) = v214;
                                    v230 = v209->f0x8_64 + v228;
                                    *(ptr_u *)(v230 + 16) = v215;
                                    *(uint64_u *)v215 = v230;
                                }
                            }
                            v142->f0x0_64 = *(uint64_u *)&local_1055c[4];
                            v142->f0x28_8 = (v142->f0x28_8 & 0xf1) + *(uint8_t *)&local_105d8[72];
                            v129 = *(uint64_u *)&local_105d8[80];
                            goto continue_b88;
                        }
                    }
                    v129 = *(uint64_u *)&local_105d8[80];
                continue_b88:
                    v128 = v128 + 1;
                } while (v128 != v129);
            continue_b119:
                v76 = *(uint32_u *)&local_105d8[92];
                v231 = *(uint64_u *)&local_105d8[112];
                v121 = v231 + 1;
            } while (v231 != 5);
            v48 = *(ptr_u *)&local_10308[32];
            v232 = v48->f0x4_32;
            if (v232 == 0) break;
            v77 = v232;
        }
    }
    if (!(v14->f0xe0_f32 > v75)) {
        return 0;
    }
    v80 = *(uint64_u *)&local_1055c[12];
L_b123:
    if (v80 == 0) {
        return 0;
    }
L_b124:
    v233 = *(ptr_u *)&local_105d8[96];
    *(uint32_u *)&local_10108[32768] = 0;
    *(uint32_u *)&local_80f8[32768] = 0;
    v234 = (struct s_143a6ff20_56 *)v233->f0x10010_64;
    v235 = v234->f0x8_32;
    if (v235 == 0) {
        return 0;
    }
    v236 = *(ptr_u *)(v234->f0x0_64 + ((v80 % v235) << 3));
    for (;;) {
        if (v236 == NULL) {
            return 0;
        }
        if (v236->f0x0_64 != v80) goto continue_143a70eff;
        v237 = (void *)v236 + 8;
        sub_143a71db0(local_10308, v80, v237, local_10478);
        v238 = *(v256_u *)local_10478;
        v239 = *(v256_u *)&local_10478[32];
        v240 = *(v256_u *)&local_10478[64];
        v241 = *(v256_u *)&local_10478[96];
        v242 = *(v256_u *)local_10478;
        *(v256_u *)&local_10528[96] = v241;
        *(v256_u *)&local_10528[64] = v240;
        *(v256_u *)&local_10528[32] = v239;
        *(v256_u *)local_10528 = v238;
        v243 = *(uint128_t *)((void *)v14 + 256);
        *(v256_u *)&local_10108[96] = v241;
        *(v256_u *)&local_10108[64] = v240;
        *(v256_u *)&local_10108[32] = v239;
        v244 = *(v256_u *)&local_10478[32];
        v245 = *(v256_u *)&local_10478[64];
        v246 = *(v256_u *)&local_10478[96];
        *(uint128_t *)&local_10528[16] = v243;
        v247 = *(uint128_u *)&local_10528[16];
        *(uint128_u *)local_10108 = *(uint128_u *)local_10528;
        *(uint128_u *)&local_10108[16] = v247;
        *(uint32_u *)&local_10108[32768] = 2;
        *(v256_u *)&local_10108[224] = v246;
        *(v256_u *)&local_10108[192] = v245;
        *(v256_u *)&local_10108[160] = v244;
        *(v256_u *)&local_10108[128] = v242;
        v248 = 2;
        for (;;) {
            v249 = *(ptr_u *)(*(uint64_u *)&local_105d8[96] + 0x10010);
            v250 = v249->f0x8_32;
            if (v250 != 0) {
                v251 = *(uint64_u *)v237;
                v237 = *(ptr_u *)(v249->f0x0_64 + ((v251 % v250) << 3));
                if (v237 != NULL) {
                    for (;;) {
                        if (v251 == *(uint64_u *)v237) goto continue_143a710c3;
                        v237 = *(ptr_u *)(v237 + 56);
                        if (v237 == NULL) {
                            if ((uint32_t)v248 != 256) break;
                            v252 = 256;
                            goto L_b141;
                        }
                    }
                }
            }
            v253 = (uint64_t)local_105d8 + ((uint64_t)(uint32_t)(v248 - 1) << 7);
            v254 = *(v256_u *)(v253 + 1232);
            v255 = *(v256_u *)(v253 + 1264);
            v256 = *(v256_u *)(v253 + 1296);
            v257 = *(v256_u *)(v253 + 1328);
            *(v256_u *)&local_10528[96] = v257;
            *(v256_u *)&local_10528[64] = v256;
            *(v256_u *)&local_10528[32] = v255;
            *(v256_u *)local_10528 = v254;
            v258 = *(uint128_t *)((void *)v14 + 240);
            *(uint32_u *)&local_10108[32768] = v248 + 1;
            v259 = (uint64_t)local_105d8 + ((int64_t)(int32_t)v248 << 7);
            *(v256_u *)(v259 + 1328) = v257;
            *(v256_u *)(v259 + 1296) = v256;
            *(v256_u *)(v259 + 1264) = v255;
            *(uint128_t *)&local_10528[16] = v258;
            *(v256_u *)(v259 + 1232) = *(v256_u *)local_10528;
            v260 = *(uint32_u *)&local_10108[32768];
            if (v260 < 1) {
                v261 = v260;
                break;
            }
            v252 = v260;
            goto L_b141;
        continue_143a710c3:
            v237 = v237 + 8;
            sub_143a71db0(local_10308, v251, v237, local_10478);
            v262 = *(v256_u *)local_10478;
            v263 = *(v256_u *)&local_10478[32];
            v264 = *(v256_u *)&local_10478[64];
            v265 = *(v256_u *)&local_10478[96];
            *(uint32_u *)&local_10108[32768] = v248 + 1;
            v266 = (uint64_t)local_105d8 + ((int64_t)(int32_t)v248 << 7);
            *(v256_u *)(v266 + 1328) = v265;
            *(v256_u *)(v266 + 1296) = v264;
            *(v256_u *)(v266 + 1264) = v263;
            *(v256_u *)(v266 + 1232) = v262;
            v267 = *(uint32_u *)&local_10108[32768];
            if (v267 == 256) {
                v252 = 256;
                goto L_b141;
            }
            v248 = v267;
        }
    L_b144:
        v268 = ((uint64_t)v237 & 0xffffffffffffff00) | (uint8_t)(v261 != 0);
        if (v261 == 0) {
            return v268;
        }
        v269 = *(uint32_u *)local_10108;
        v270 = (struct s_143a6ff20_60 *)sub_14257d2b0(*(uint64_u *)&g_1491f9190, v269 & 0x1ff, (v269 >> 9) & 0x1ff);
        v271 = *(uint128_t *)&local_10108[16];
        local_10178 = v271;
        *(uint32_u *)&local_105d8[92] = v76;
        if ((uint8_t)sub_1425799c0(v270, &local_10178, v76, local_104a8) == 0) {
            *(uint32_u *)(*(uint64_u *)&local_105d8[104] + 0x3120) = 0;
            return v268;
        }
        v272 = *(v256_u *)local_10108;
        v273 = *(v256_u *)&local_10108[64];
        *(uint32_u *)&local_80f8[32768] = 1;
        v274 = *(v256_u *)&local_10108[32];
        v275 = *(v256_u *)&local_10108[96];
        *(v256_u *)local_80f8 = v272;
        *(v256_u *)local_10528 = v272;
        *(v256_u *)&local_80f8[64] = v273;
        *(v256_u *)&local_10528[64] = v273;
        v276 = *(v256_u *)&local_104a8[16];
        v277 = *(v256_u *)local_104a8;
        *(v256_u *)&local_80f8[32] = v274;
        *(v256_u *)&local_80f8[96] = v275;
        *(v256_u *)&local_10528[32] = v274;
        *(v256_u *)&local_10528[96] = v275;
        *(v256_u *)&local_10398[32] = v276;
        *(v256_u *)&local_10398[16] = v277;
        if (v261 != 1) {
            *(uint32_u *)&local_105d8[112] = 0;
            *(uint32_u *)&local_105d8[72] = v261;
            v278 = 1;
            v279 = v270;
            for (;;) {
                v280 = (uint64_t)local_105d8 + ((uint64_t)(uint32_t)v278 << 7);
                v281 = v280 + 1232;
                v282 = *(uint32_u *)v281;
                v283 = (struct s_1425799f0_0 *)sub_14257d2b0(*(uint64_u *)&g_1491f9190, v282 & 0x1ff, (v282 >> 9) & 0x1ff);
                v284 = *(uint128_t *)(v280 + 1248);
                local_103b8 = v284;
                v285 = *(uint32_u *)&local_105d8[92];
                if ((uint8_t)sub_1425799c0(v283, &local_103b8, v285, local_10338) == 0) break;
                v286 = *(v256_u *)local_104a8;
                v287 = *(v256_u *)&local_104a8[16];
                *(uint128_t *)local_10478 = v271;
                *(ptr_u *)&local_10478[32] = v279;
                v288 = *(v256_u *)&local_10338[16];
                v289 = *(ptr_u *)&local_105d8[104];
                v290 = *(uint64_u *)&g_1491f9190;
                *(ptr_u *)&local_105d8[96] = v283;
                *(uint64_u *)&local_105d8[80] = v281;
                *(v256_u *)&local_10478[64] = v287;
                *(v256_u *)&local_10478[48] = v286;
                v291 = *(v256_u *)local_10338;
                *(uint128_t *)&local_10478[16] = v284;
                *(ptr_u *)&local_10478[40] = v283;
                *(v256_u *)&local_10478[112] = v288;
                *(v256_u *)&local_10478[96] = v291;
                v292 = v289->f0xdc_32;
                *(uint64_u *)&local_10478[144] = v290;
                *(uint32_u *)&local_10478[152] = v285;
                v293 = *(uint64_u *)&local_10478[80];
                v294 = (v279->f0x38_32 & 0x3ffff) | (v293 << 18);
                sub_142579510(v279, v293 & 0x3fffffffffff, local_101a8, local_10358);
                sub_142579660(v279, local_101a8, local_101f8, local_10348);
                if ((uint8_t)sub_143a71a10(local_10478, v294, local_10478, local_101a8, local_101f8, local_10348, v292) == 0) {
                    v295 = *(uint32_u *)&local_105d8[72];
                    if (*(uint32_u *)&local_105d8[112] + 1 != (uint32_t)v278) {
                        v296 = *(v256_u *)&local_10528[32];
                        v297 = *(v256_u *)&local_10528[64];
                        v298 = *(v256_u *)local_10528;
                        v299 = *(v256_u *)&local_10528[96];
                        v300 = *(uint32_u *)&local_80f8[32768];
                        v301 = *(ptr_u *)&local_105d8[96];
                        v302 = *(ptr_u *)&local_105d8[80];
                        v303 = (uint64_t)local_105d8 + ((uint64_t)((uint32_t)v278 - 2) << 7);
                        v304 = v_fadd32x4(*(uint128_t *)(v303 + 1296), *(uint128_u *)(v303 + 1328));
                        *(uint32_u *)&local_80f8[32768] = v300 + 1;
                        *(v256_u *)&local_10108[64] = v297;
                        *(v256_u *)&local_10108[32] = v296;
                        v305 = *(v256_u *)&local_10398[16];
                        v306 = *(v256_u *)&local_10398[32];
                        *(v256_u *)local_10108 = v298;
                        *(v256_u *)&local_10108[96] = v299;
                        v271 = v_fmul32x4(v304, u128(0x3f0000003f000000, 0x3f0000003f000000));
                        *(v256_u *)local_104a8 = v305;
                        *(uint128_t *)&local_10108[16] = v271;
                        *(v256_u *)&local_104a8[16] = v306;
                        v307 = v300;
                        v278 = (uint32_t)(v278 - 1);
                    } else {
                        v302 = *(ptr_u *)&local_105d8[80];
                        v308 = *(v256_u *)(v302 + 32);
                        v309 = *(v256_u *)(v302 + 64);
                        v310 = *(v256_u *)(v302 + 96);
                        v271 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_10108[64], *(uint128_u *)&local_10108[96]), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        *(v256_u *)local_10108 = *(v256_u *)v302;
                        *(v256_u *)&local_10108[96] = v310;
                        *(v256_u *)&local_10108[64] = v309;
                        *(v256_u *)&local_10108[32] = v308;
                        *(uint128_t *)&local_10108[16] = v271;
                        local_103c8 = v271;
                        v270 = *(ptr_u *)&local_105d8[96];
                        if ((uint8_t)sub_1425799c0(v270, &local_103c8, *(uint32_u *)&local_105d8[92], local_104a8) == 0) {
                            v279 = v270;
                            *(uint32_u *)&local_105d8[112] = v278;
                            goto continue_b164;
                        }
                        v311 = *(uint32_u *)&local_80f8[32768];
                        if (v311 < 2) {
                            *(uint32_u *)&local_80f8[32768] = v311 + 1;
                            v307 = v311;
                            v301 = v270;
                        } else {
                            v312 = (uint64_t)local_105d8 + ((uint64_t)(uint32_t)(v311 - 2) << 7);
                            v313 = *(uint32_u *)(v312 + 0x84e0);
                            v314 = (struct s_143a6ff20_62 *)sub_14257d2b0(*(uint64_u *)&g_1491f9190, v313 & 0x1ff, (v313 >> 9) & 0x1ff);
                            v315 = *(uint128_t *)(v312 + 0x84f0);
                            local_103d8 = v315;
                            v316 = *(uint32_u *)&local_105d8[92];
                            if ((uint8_t)sub_1425799c0(v314, &local_103d8, v316, local_101a8) == 0) {
                                v302 = *(ptr_u *)&local_105d8[80];
                                v295 = *(uint32_u *)&local_105d8[72];
                                *(uint32_u *)&local_80f8[32768] = v311 + 1;
                                v307 = v311;
                                v301 = v270;
                            } else {
                                v317 = *(v256_u *)local_101a8;
                                v318 = *(v256_u *)&local_101a8[16];
                                *(uint128_t *)local_10478 = v315;
                                *(ptr_u *)&local_10478[32] = v314;
                                v319 = *(v256_u *)&local_104a8[16];
                                v320 = *(ptr_u *)&local_105d8[104];
                                v321 = *(uint64_u *)&g_1491f9190;
                                *(v256_u *)&local_10478[64] = v318;
                                *(v256_u *)&local_10478[48] = v317;
                                v322 = *(v256_u *)local_104a8;
                                *(uint128_t *)&local_10478[16] = v271;
                                *(ptr_u *)&local_10478[40] = v270;
                                *(v256_u *)&local_10478[112] = v319;
                                *(v256_u *)&local_10478[96] = v322;
                                v323 = v320->f0xdc_32;
                                *(uint64_u *)&local_10478[144] = v321;
                                *(uint32_u *)&local_10478[152] = v316;
                                v324 = *(uint64_u *)&local_10478[80];
                                v325 = (v314->f0x38_32 & 0x3ffff) | (v324 << 18);
                                sub_142579510(v314, v324 & 0x3fffffffffff, local_101f8, local_1052c);
                                sub_142579660(v314, local_101f8, local_10348, local_10358);
                                v270 = *(ptr_u *)&local_105d8[96];
                                v326 = sub_143a71a10(local_10478, v325, local_10478, local_101f8, local_10348, local_10358, v323);
                                v295 = *(uint32_u *)&local_105d8[72];
                                v302 = *(ptr_u *)&local_105d8[80];
                                if ((uint8_t)v326 == 0) {
                                    *(uint32_u *)&local_80f8[32768] = v311 + 1;
                                    v307 = v311;
                                    v301 = v270;
                                } else {
                                    v307 = (uint32_t)(v311 - 1);
                                    v301 = v270;
                                }
                            }
                        }
                    }
                    v327 = *(v256_u *)local_10108;
                    v328 = *(v256_u *)&local_10108[32];
                    v329 = *(v256_u *)&local_10108[64];
                    v330 = (uint64_t)local_105d8 + (v307 << 7);
                    *(v256_u *)(v330 + 0x8540) = *(v256_u *)&local_10108[96];
                    *(v256_u *)(v330 + 0x8520) = v329;
                    *(v256_u *)(v330 + 0x8500) = v328;
                    *(v256_u *)(v330 + 0x84e0) = v327;
                    *(uint32_u *)&local_105d8[112] = v278;
                    v279 = v270;
                    v270 = v301;
                } else {
                    v331 = *(uint32_u *)&local_105d8[72];
                    v302 = *(ptr_u *)&local_105d8[80];
                    if ((uint32_t)(v278 + 1) == v331) {
                        v332 = *(v256_u *)v302;
                        v333 = *(v256_u *)(v302 + 32);
                        v334 = *(v256_u *)(v302 + 64);
                        v335 = *(v256_u *)(v302 + 96);
                        v336 = *(uint32_u *)&local_80f8[32768];
                        *(uint32_u *)&local_80f8[32768] = v336 + 1;
                        v337 = (uint64_t)local_105d8 + ((int64_t)v336 << 7);
                        *(v256_u *)(v337 + 0x8540) = v335;
                        *(v256_u *)(v337 + 0x8520) = v334;
                        *(v256_u *)(v337 + 0x8500) = v333;
                        *(v256_u *)(v337 + 0x84e0) = v332;
                        break;
                    }
                    v295 = v331;
                    v270 = *(ptr_u *)&local_105d8[96];
                }
            continue_b164:
                v338 = *(v256_u *)(v302 + 32);
                v339 = *(v256_u *)v302;
                v340 = *(v256_u *)(v302 + 96);
                v341 = (uint32_t)v278 + 1;
                *(v256_u *)&local_10528[64] = *(v256_u *)(v302 + 64);
                *(v256_u *)&local_10528[32] = v338;
                v342 = *(v256_u *)local_10338;
                v343 = *(v256_u *)&local_10338[16];
                *(v256_u *)&local_10528[96] = v340;
                *(v256_u *)local_10528 = v339;
                *(v256_u *)&local_10398[16] = v342;
                *(v256_u *)&local_10398[32] = v343;
                if (v341 >= v295) break;
                v278 = v341;
            }
        }
        v344 = *(uint32_u *)&local_80f8[32768];
        v345 = *(ptr_u *)&local_105d8[104];
        v345->f0x3120_32 = 0;
        if (v344 < 1) {
            return v268;
        }
        v346 = 0;
        do {
            v347 = (uint64_t)&local_80f8[48] + v346;
            *(uint128_t *)&local_10478[16] = *(uint128_t *)(v347 - 16);
            *(uint128_t *)&local_10478[32] = *(uint128_t *)v347;
            v346 = v346 + 128;
            *(uint128_t *)local_10478 = *(uint128_t *)(v347 - 32);
            v348 = v345->f0x3120_32;
            v345->f0x3120_32 = v348 + 1;
            v349 = *(v256_u *)local_10478;
            v350 = (uint64_t)v345 + 288 + (int64_t)v348 * 48;
            *(v256_u *)(v350 + 16) = *(v256_u *)&local_10478[16];
            *(v256_u *)v350 = v349;
        } while ((uint64_t)((int64_t)v344 << 7) != v346);
        return v268;
    L_b141:
        v351 = v252;
        v352 = (uint64_t)local_10108;
        for (;;) {
            v353 = v351 - 1;
            sub_143a72010(v352, local_105d8 + ((uint64_t)(uint32_t)v353 << 7) + 1232);
            if (v351 != 1) {
                v351 = v353;
                v352 = v352 + 128;
            } else {
                break;
            }
        }
        v261 = *(uint32_u *)&local_10108[32768];
        goto L_b144;
    continue_143a70eff:
        v236 = (struct s_143a6ff20_57 *)v236->f0x38_64;
    }
}

int8_t sub_143a71a10(struct s_143a71a10_0 *a1, uint64_t a2, void *a3, struct s_143a71a10_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v2, *v4;
    float v3;
    uint64_t v5, v6, v8, v12, v15, v17, v19, v20, v21, v26, v27, v28;
    struct s_14257cf90_0 *v7;
    v256_t v9, v10, v11;
    struct s_14257d810_1 *v13;
    uint8_t v14;
    uint32_t v16;
    int32_t v18, v22;
    uint128_t v23, v24, v25;
    uint8_t local_3068[72];
    uint8_t local_3020[24];
    uint8_t local_3008[32];
    uint8_t local_2fe8[80];
    uint128_t local_2f98;
    uint8_t local_2f88[116];
    uint32_t local_c70;
    uint8_t local_c48[3040];

    __chkstk();
    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = as_f32(a7);
    *(uint128_t *)&local_2f88[64] = 0;
    *(uint64_u *)&local_2f88[80] = a2;
    v4 = (void *)a1 + 16;
    *(ptr_u *)&local_3020[16] = a1;
    v5 = a4->f0x10_64;
    *(ptr_u *)&local_3020[8] = v4;
    *(uint64_u *)&local_2f88[104] = v5;
    *(uint128_u *)&local_2f88[88] = *(uint128_u *)a4;
    *(uint128_t *)&local_2f88[16] = *(uint128_t *)v1;
    *(uint128_t *)&local_2f88[32] = *(uint128_t *)v2;
    *(uint32_u *)&local_2f88[112] = 6;
    *(uint128_t *)&local_2f88[48] = *(uint128_t *)a3;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)&g_1491f9190;
        v8 = (uint64_t)local_3068 + (uint64_t)(uint32_t)v6 * 112;
        v9 = *(v256_u *)(v8 + 240);
        v10 = *(v256_u *)(v8 + 272);
        v11 = *(v256_u *)(v8 + 320);
        *(v256_u *)&local_2fe8[32] = *(v256_u *)(v8 + 304);
        *(v256_u *)&local_2fe8[48] = v11;
        *(v256_u *)local_2fe8 = v10;
        *(v256_u *)local_3008 = v9;
        v12 = *(uint64_u *)&local_2fe8[32];
        v13 = (struct s_14257d810_1 *)sub_14257d2b0(v7, (uint32_t)v12 & 0x1ff, ((uint32_t)v12 >> 9) & 0x1ff);
        if ((uint64_t)v13 == a1->f0x28_64 && v12 >> 18 == a1->f0x80_64) {
            v14 = 1;
            break;
        }
        v15 = sub_14257aed0(local_2fe8, v4, local_3008, &local_3008[16], *(uint32_u *)&local_2fe8[64], &local_2fe8[16]);
        if ((uint32_t)v15 == 6) goto continue_b12;
        *(ptr_u *)local_3020 = v13;
        local_c70 = 0;
        v16 = ((uint8_t)v15 & 1) == 0 ? (uint32_t)v15 | 1 : (uint32_t)v15 - 1;
        v17 = sub_14257d810(a1->f0x90_64, v13, *(uint64_u *)&local_2fe8[32] >> 18, &local_2fe8[40], (uint32_t)v15, a1->f0x98_32, &local_c70, local_3020);
        v18 = local_c70;
        if (((v18 > 0) & (uint8_t)v17) == 1) {
            *(uint64_u *)&local_3068[64] = *(uint64_u *)local_3020;
            v19 = (uint64_t)local_c48;
            v20 = 0;
            do {
                v21 = v19 - 24;
                v22 = (*(uint32_u *)*(uint64_u *)(v19 - 32) >> 17) & 3;
                if (!(*(float_u *)(v19 - 12) - *(float_u *)v21 + (float)(int32_t)(v22 == 0 ? (uint32_t)v22 : shl32(2, (uint8_t)v22)) >= v3 + v3)) goto continue_b10;
                sub_142579660(*(uint64_u *)&local_3068[64], v21, local_2f88, &local_2f98);
                if ((uint8_t)sub_14257b2a0(&local_2fe8[16], local_2f88, &local_2f98, v16) == 0) goto continue_b10;
                if ((int32_t)v6 > 79) {
                    return 0;
                }
                v23 = *(uint128_u *)v21;
                v24 = *(uint128_t *)local_2f88;
                v25 = local_2f98;
                v26 = (*(uint32_u *)(*(uint64_u *)&local_3068[64] + 56) & 0x3ffff) | (*(uint64_u *)v19 << 18);
                v27 = (uint64_t)local_3068 + (int64_t)(int32_t)v6 * 112;
                *(uint128_t *)(v27 + 288) = 0;
                *(uint64_u *)(v27 + 304) = v26;
                v28 = *(uint64_u *)(v19 - 8);
                *(uint128_u *)(v27 + 312) = v23;
                *(uint64_u *)(v27 + 328) = v28;
                *(uint128_t *)(v27 + 240) = v24;
                *(uint128_t *)(v27 + 256) = v25;
                *(uint32_u *)(v27 + 336) = v16;
                *(uint128_t *)(v27 + 272) = *(uint128_t *)&local_2fe8[16];
                v6 = (uint32_t)v6 + 1;
            continue_b10:
                v20 = v20 + 1;
                v19 = v19 + 48;
            } while (v20 < (uint32_t)v18);
        }
        a1 = *(ptr_u *)&local_3020[16];
        v4 = *(ptr_u *)&local_3020[8];
    continue_b12:
        if ((int32_t)v6 <= 0) {
            return 0;
        }
        v6 = (uint32_t)(v6 - 1);
    }
    return v14;
}

void sub_143a71db0(struct s_143a71db0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    struct s_14257cf90_0 *v1;
    struct s_142579510_0 *v2;
    uint64_t v3, v15, v17;
    uint32_t v4, v9, v18, v22;
    uint128_t v5, v6, v10, v11, v12, v19, v20, v21, v23, v24;
    void *v7, *v8, *v13;
    struct s_143a71db0_32 *v14;
    struct s_142579510_0 *v16;
    uint8_t local_10c[20];
    uint8_t local_f8[24];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[24];
    uint8_t local_70[24];

    v1 = *(ptr_u *)&g_1491f9190;
    *(ptr_u *)&local_10c[12] = a3;
    v2 = (struct s_142579510_0 *)sub_14257d2b0(v1, (uint32_t)a2 & 0x1ff, ((uint32_t)a2 >> 9) & 0x1ff);
    v3 = a2 >> 18;
    sub_142579510(v2, v3, local_70, local_10c);
    v4 = *(uint32_u *)&local_70[8];
    v5 = *(uint32_u *)local_70;
    v6 = *(uint32_u *)&local_70[4];
    v7 = (void *)v2 + 64;
    local_a8 = *(uint128_t *)v7;
    sub_14257ab70(&local_a8, local_f8, v5, v6, v4);
    v8 = a4 + 32;
    *(uint128_t *)v8 = *(uint128_t *)local_f8;
    v9 = *(uint32_u *)&local_70[20];
    v10 = *(uint32_u *)&local_70[12];
    v11 = *(uint32_u *)&local_70[16];
    local_b8 = *(uint128_t *)v7;
    sub_14257ab70(&local_b8, local_f8, v10, v11, v9);
    v12 = *(uint128_t *)local_f8;
    *(ptr_u *)&local_10c[4] = a1;
    v13 = a4 + 48;
    *(uint128_t *)v13 = v12;
    v14 = *(ptr_u *)&local_10c[12];
    sub_143a720a0((uint8_t)a1->f0x18_32, v2, v3, v8, v13);
    *(uint128_t *)(a4 + 16) = v_fmul32x4(v_fadd32x4(*(uint128_t *)v8, *(uint128_u *)v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint64_u *)a4 = a2;
    if (v14 != NULL) {
        v15 = v14->f0x0_64;
        if (v15 != 0) {
            v16 = (struct s_142579510_0 *)sub_14257d2b0(*(uint64_u *)&g_1491f9190, (uint32_t)v15 & 0x1ff, ((uint32_t)v15 >> 9) & 0x1ff);
            if (v16 != NULL) {
                v17 = v14->f0x0_64 >> 18;
                sub_142579510(v16, v17, local_f8, local_10c);
                v18 = *(uint32_u *)&local_f8[8];
                v19 = *(uint32_u *)local_f8;
                v20 = *(uint32_u *)&local_f8[4];
                v21 = *(uint128_t *)((void *)v16 + 64);
                local_c8 = v21;
                sub_14257ab70(&local_c8, local_88, v19, v20, v18);
                v22 = *(uint32_u *)&local_f8[20];
                v23 = *(uint32_u *)&local_f8[12];
                v24 = *(uint32_u *)&local_f8[16];
                local_d8 = v21;
                sub_14257ab70(&local_d8, local_98, v23, v24, v22);
                sub_143a720a0((uint8_t)*(uint32_u *)(*(uint64_u *)&local_10c[4] + 24), v16, v17, local_88, local_98);
                sub_14257ab90(local_88, local_98, v8, v13, (v14->f0x28_32 >> 1) & 7, a4 + 64);
            }
        }
    }
    return;
}

uint128_t sub_143a72010(void *a1, void *a2)
{
    v256_t v1, v3, v5, v7, v8, v10, v12;
    void *v2, *v4, *v6, *v9, *v11, *v13;

    v1 = *(v256_u *)a1;
    v2 = a1 + 32;
    v3 = *(v256_u *)v2;
    v4 = a1 + 64;
    v5 = *(v256_u *)v4;
    v6 = a1 + 96;
    v7 = *(v256_u *)v6;
    v8 = *(v256_u *)a2;
    v9 = a2 + 32;
    v10 = *(v256_u *)v9;
    v11 = a2 + 64;
    v12 = *(v256_u *)v11;
    v13 = a2 + 96;
    *(v256_u *)v6 = *(v256_u *)v13;
    *(v256_u *)v4 = v12;
    *(v256_u *)v2 = v10;
    *(v256_u *)a1 = v8;
    *(v256_u *)v13 = v7;
    *(v256_u *)v11 = v5;
    *(v256_u *)v9 = v3;
    *(v256_u *)a2 = v1;
    return trunc128_256(v1);
}

void sub_143a720a0(uint8_t a1, struct s_143a720a0_1 *a2, uint64_t a3, struct s_143a720a0_3 *a4, uint64_t a5)
{
    struct s_143a720a0_32 *v1;
    uint32_t v2, v6, v8, v9, v12, v13, v14, v15, v16, v22;
    uint64_t v3, v5;
    void *v4, *v10;
    uint128_t v7, v11;
    float v17, v18, v19, v20, v21;

    v1 = (struct s_143a720a0_32 *)a5;
    v2 = a2->f0x10_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v4 = (void *)a2->f0x18_64;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v4 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != a3) goto continue_143a72143;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                v16 = *(uint32_u *)(a2->f0x20_64 + ((int64_t)*(int32_u *)(v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24) << 2));
                if (((uint8_t)v16 & 1) == 0) {
                    return;
                }
                if (((uint8_t)v16 & 2) != 0) {
                    v17 = a4->f0x8_f32;
                    a4->f0x8_f32 = f32_fma((float)(int32_t)((v16 >> 11) & 0xf) * 0.0625f, v1->f0x8_f32 - v17, v17);
                    return;
                }
                if (!((v16 >> 8) & 1)) {
                    return;
                }
                if ((a1 & 4) == 0) {
                    return;
                }
                v18 = a4->f0x8_f32;
                v19 = (float)(int32_t)((v16 >> 11) & 0xf) * 0.0625f * (v1->f0x8_f32 - v18);
                if ((a1 & 1) == 0) {
                    v20 = v18;
                } else {
                    v21 = v19 + v18;
                    a4->f0x8_f32 = v21;
                    v20 = v21;
                }
                if ((a1 & 2) == 0) {
                    return;
                }
                v1->f0x8_f32 = v20 + v19;
                return;
            continue_143a72143:
                v22 = (v13 - 1) & v13;
                v13 = v22;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
