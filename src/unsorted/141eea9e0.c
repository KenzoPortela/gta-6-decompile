#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141eea9e0.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140054df0.h"
#include "unsorted/140057960.h"
#include "unsorted/14006dc20.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140229980.h"
#include "unsorted/140279e60.h"
#include "unsorted/140324f20.h"
#include "unsorted/14047c8a0.h"
#include "unsorted/1404d57c0.h"
#include "unsorted/140688af0.h"
#include "unsorted/1406e9390.h"
#include "unsorted/1407b4d80.h"
#include "unsorted/1407b4dc0.h"
#include "unsorted/140a52d90.h"
#include "unsorted/140b479d0.h"
#include "unsorted/140cba630.h"
#include "unsorted/140f7c7b0.h"
#include "unsorted/141647200.h"
#include "unsorted/141647220.h"
#include "unsorted/141647940.h"
#include "unsorted/141c86e30.h"
#include "unsorted/141d40f90.h"
#include "unsorted/141d47da0.h"
#include "unsorted/144d9efc0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14501f4a0.h"
#include "unsorted/145451e10.h"
#include "unsorted/145579890.h"
#include "unsorted/145647140.h"
#include "unsorted/1456d0070.h"
#include "unsorted/14571fe80.h"
#include "unsorted/145b28110.h"

void sub_141eea9e0(struct s_141eea9e0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v3, v24, v25, v29, v30, v38, v43, v44, v103, v111, v171, v172, v185, v186, v204, v205,
        v222, v233, v235, v240, v269, v270, v280, v281, v304, v305;
    struct s_141eea9e0_33 *v2;
    uint8_t v4, v5, v6, v7, v37, v54, v62, v67, v74, v81, v93, v176, v180, v194, v200, v215, v220, v231,
        v239, v278, v279, v285, v289, v293, v302;
    int32_t v8, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23;
    uint64_t v9, v12, v21, v26, v27, v28, v31, v32, v35, v39, v40, v41, v42, v46, v48, v49, v52, v57,
        v58, v60, v63, v65, v68, v69, v70, v72, v75, v76, v79, v82, v83, v85, v87, v88, v91, v94, v95,
        v97, v99, v100, v101, v102, v104, v107, v109, v110, v113, v118, v119, v127, v128, v132, v133,
        v137, v138, v146, v147, v151, v152, v156, v157, v182, v183, v184, v187, v189, v190, v192, v195,
        v196, v198, v201, v202, v209, v210, v213, v216, v218, v221, v224, v225, v226, v229, v241, v242,
        v244, v257, v260, v262, v265, v267, v271, v272, v273, v276, v299, v301, v306, v307, v308, v310,
        v311;
    struct s_140cc26b0_3 *v33;
    struct s_141eea9e0_34 *v34;
    struct s_141647630_2 *v36;
    struct s_1406eb740_0 *v45;
    struct s_1406eb740_2 *v47;
    struct class_1461e0498 *v50;
    struct s_141eea9e0_35 *v51;
    struct s_141647630_2 *v53;
    bool v55, v208, v246;
    uint16_t v56, v105, v120, v206, v207, v223;
    struct s_141eea9e0_36 *v59;
    struct s_141647630_2 *v61;
    struct s_141eea9e0_37 *v64;
    struct s_141647630_2 *v66;
    struct s_141eea9e0_38 *v71;
    struct s_141647630_2 *v73;
    struct class_1461e0498 *v77;
    struct s_141eea9e0_39 *v78;
    struct s_141647630_2 *v80;
    struct s_1406eb740_0 *v84;
    struct s_1406eb740_2 *v86;
    struct class_1461e0498 *v89;
    struct s_141eea9e0_40 *v90;
    struct s_141647630_2 *v92;
    struct s_1406eb740_0 *v96;
    struct s_1406eb740_2 *v98;
    struct s_1406eb740_0 *v106;
    struct s_1406eb740_2 *v108;
    struct s_1406eb740_0 *v112;
    struct s_1406eb740_2 *v114;
    struct s_1406eb740_0 *v115;
    struct s_1406eb740_2 *v116;
    struct s_1406eb740_2 *v117;
    struct s_1406eb740_0 *v121;
    struct s_1406eb740_2 *v122;
    struct s_1406eb740_0 *v123;
    struct s_1406eb740_2 *v124;
    struct s_1406eb740_0 *v125;
    struct s_1406eb740_2 *v126;
    struct s_1406eb740_0 *v129;
    struct s_1406eb740_2 *v130;
    struct s_1406eb740_2 *v131;
    struct s_1406eb740_0 *v134;
    struct s_1406eb740_2 *v135;
    struct s_1406eb740_2 *v136;
    struct s_1406eb740_0 *v139;
    struct s_1406eb740_2 *v140;
    struct s_1406eb740_0 *v141;
    struct s_1406eb740_2 *v142;
    struct s_1406eb740_0 *v143;
    struct s_1406eb740_2 *v144;
    struct s_1406eb740_2 *v145;
    struct s_1406eb740_0 *v148;
    struct s_1406eb740_2 *v149;
    struct s_1406eb740_2 *v150;
    struct s_1406eb740_0 *v153;
    struct s_1406eb740_2 *v154;
    struct s_1406eb740_2 *v155;
    struct s_1406eb740_0 *v158;
    struct s_1406eb740_2 *v159;
    struct s_1406eb740_0 *v160;
    struct s_1406eb740_2 *v161;
    struct s_1406eb740_0 *v162;
    struct s_1406eb740_2 *v163;
    struct s_1406eb740_0 *v164;
    struct s_1406eb740_2 *v165;
    struct s_1406eb740_0 *v166;
    struct s_1406eb740_2 *v167;
    struct s_1406eb740_0 *v168;
    struct s_1406eb740_2 *v169;
    struct s_1406eb740_2 *v170;
    struct class_1461e0498 *v173;
    struct s_141eea9e0_41 *v174;
    struct s_141647630_2 *v175;
    struct class_1461e0498 *v177;
    struct s_141eea9e0_42 *v178;
    struct s_141647630_2 *v179;
    struct s_141eea9e0_43 *v181;
    struct class_1461e0498 *v188;
    struct s_141eea9e0_44 *v191;
    struct s_141647630_2 *v193;
    struct s_141eea9e0_45 *v197;
    struct s_141647630_2 *v199;
    struct s_140f7d260_2 *v203;
    struct class_1461e0498 *v211;
    struct s_141eea9e0_46 *v212;
    struct s_141647630_2 *v214;
    struct s_141eea9e0_47 *v217;
    struct s_141647630_2 *v219;
    struct class_1461e0498 *v227;
    struct s_141eea9e0_48 *v228;
    struct s_141647630_2 *v230;
    struct s_141eea9e0_49 *v232;
    struct s_141eea9e0_51 *v234;
    struct class_1461e0498 *v236;
    struct s_141eea9e0_53 *v237;
    struct s_141647630_2 *v238;
    struct s_1406eb740_0 *v243;
    struct s_1406eb740_2 *v245;
    struct s_1406eb740_0 *v247;
    struct s_1406eb740_2 *v248;
    struct s_1406eb740_0 *v249;
    struct s_1406eb740_2 *v250;
    struct s_1406eb740_0 *v251;
    struct s_1406eb740_2 *v252;
    struct s_1406eb740_0 *v253;
    struct s_1406eb740_2 *v254;
    struct s_1406eb740_2 *v255;
    void *v256, *v303;
    struct s_1406eb740_0 *v258;
    struct s_1406eb740_2 *v259;
    struct s_1406eb740_0 *v261;
    struct s_1406eb740_0 *v263;
    struct s_1406eb740_2 *v264;
    struct s_1406eb740_0 *v266;
    struct s_1406eb740_2 *v268;
    struct class_1461e0498 *v274;
    struct s_141eea9e0_54 *v275;
    struct s_141647630_2 *v277;
    struct class_1461e0498 *v282;
    struct s_141eea9e0_55 *v283;
    struct s_141647630_2 *v284;
    struct class_1461e0498 *v286;
    struct s_141eea9e0_56 *v287;
    struct s_141647630_2 *v288;
    struct class_1461e0498 *v290;
    struct s_141eea9e0_57 *v291;
    struct s_141647630_2 *v292;
    struct s_1406eb740_0 *v294;
    struct s_1406eb740_2 *v295;
    struct s_1406eb740_0 *v296;
    struct s_1406eb740_2 *v297;
    struct s_141eea9e0_58 *v298;
    struct s_141eea9e0_59 *v300;
    struct s_141d40f90_0 *v309;
    uint8_t local_288[120];
    uint8_t local_208[152];
    uint8_t local_170[120];
    uint8_t local_f8[24];
    uint8_t local_de[38];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[37];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    if (*(uint8_t *)&g_14876e10c != 1) {
        return;
    }
    v1 = a1->f0x58_32;
    *(uint32_u *)&local_170[68] = v1;
    v2 = (struct s_141eea9e0_33 *)sub_145451e10(v1);
    v3 = v2->f0x38_32;
    v4 = v2->f0x20_8;
    v5 = v2->f0x24_8;
    v6 = v2->f0x28_8;
    *(ptr_u *)&local_170[24] = v2;
    v7 = v2->f0x3c_8;
    *(uint32_u *)&local_de[14] = v3;
    *(uint8_t *)&local_b8[14] = v7;
    *(uint32_u *)&local_170[44] = (uint32_t)sub_1407b4dc0(a1);
    *(uint32_u *)&local_170[48] = (uint32_t)sub_1407b4dc0(a1);
    *(uint32_u *)&local_170[52] = (uint32_t)sub_1407b4dc0(a1);
    *(uint32_u *)&local_170[56] = (uint32_t)sub_1407b4d80(a1);
    *(uint32_u *)&local_170[60] = (uint32_t)sub_1407b4d80(a1);
    *(uint32_u *)&local_170[64] = (uint32_t)sub_1407b4d80(a1);
    v8 = (uint32_t)1 << (v4 & 0x1f);
    v9 = sub_1407b4dc0(a1);
    v10 = (uint32_t)1 << (v5 & 0x1f);
    v11 = (int32_t)((uint32_t)v8 + v9 - 1) / v8;
    *(uint32_u *)&local_170[32] = v11;
    v12 = sub_1407b4dc0(a1);
    v13 = (uint32_t)1 << (v6 & 0x1f);
    v14 = (int32_t)((uint32_t)v10 + v12 - 1) / v10;
    *(uint32_u *)&local_170[36] = v14;
    v15 = (int32_t)((uint32_t)v13 + sub_1407b4dc0(a1) - 1) / v13;
    *(uint32_u *)&local_170[40] = v15;
    v16 = (int32_t)((uint32_t)v8 + sub_1407b4d80(a1) - 1) / v8;
    *(uint32_u *)&local_170[12] = v16;
    v17 = (int32_t)((uint32_t)v10 + sub_1407b4d80(a1) - 1) / v10;
    *(uint32_u *)&local_170[16] = v17;
    v18 = (int32_t)((uint32_t)v13 + sub_1407b4d80(a1) - 1) / v13;
    *(uint64_u *)&local_208[128] = 0x4c0046;
    *(uint64_u *)&local_288[32] = 0x470046;
    *(uint64_u *)&local_288[40] = 0x79006c;
    *(uint64_u *)&local_288[96] = 0x4c004a;
    *(uint64_u *)local_208 = 0x6f004b;
    *(uint64_u *)local_288 = 0x4a0046;
    *(uint64_u *)&local_288[8] = 0x6e006c;
    *(uint64_u *)&local_208[136] = 0x6f006c;
    *(uint64_u *)&local_208[32] = 0x490049;
    *(uint64_u *)&local_208[64] = 0x490046;
    v19 = v11 > v14 ? v11 : v14;
    *(uint64_u *)&local_288[16] = 0x670067;
    v20 = v19 <= v15 ? v15 : v19;
    v21 = (uint64_t)((uint32_t)(*(int32_u *)&local_de[14] > 0) << 19) + 0x4c0046;
    v22 = v16 > v17 ? v16 : v17;
    *(uint64_u *)&local_208[96] = v21;
    *(uint64_u *)&local_288[64] = v21;
    *(uint64_u *)&local_208[104] = 0x79006c;
    *(uint64_u *)&local_288[72] = 0x6f006d;
    *(uint64_u *)&local_208[112] = 0x670067;
    *(uint64_u *)&local_288[80] = 0x670067;
    *(uint64_u *)&local_288[104] = 0x6f006f;
    *(uint64_u *)&local_208[8] = 0x6f006f;
    *(uint64_u *)&local_288[48] = 0x7a0062;
    *(uint64_u *)&local_288[112] = 0x670067;
    *(uint64_u *)&local_208[16] = 0x670067;
    *(uint64_u *)&local_208[144] = 0x7a0062;
    *(uint64_u *)&local_208[40] = 0x6d006d;
    *(uint64_u *)&local_208[72] = 0x6d006d;
    *(uint64_u *)&local_208[48] = 0x670067;
    *(uint64_u *)&local_208[80] = 0x670067;
    *(uint32_u *)&local_170[20] = v18;
    v23 = v22 <= v18 ? v18 : v22;
    v24 = *(uint32_u *)&g_148420a54;
    v25 = ((uint32_t)((~(v23 >> 31) & v23) + 127) >> 7) * ((uint32_t)((~(v20 >> 31) & v20) + 127) >> 7);
    *(uint64_u *)&local_170[88] = v25;
    *(uint32_u *)&local_f8[16] = (v24 > 5 ? v24 : 5) + 2;
    *(uint32_u *)&local_de[18] = v25 << 14;
    v26 = 0;
    v27 = 0;
    do {
        v28 = (uint64_t)local_208 + v26;
        v29 = *(uint32_u *)(v28 + 164);
        v30 = *(uint32_u *)(v28 + 184);
        *(uint64_u *)&local_170[112] = v26;
        *(uint32_u *)&local_de[22] = v30;
        sub_14501f4a0(local_de, 26, (uint16_t)v30, (uint16_t)v29, 1, 0, 255, 1, 1);
        *(uint8_t *)&local_de[13] = *(uint8_t *)&local_de[13] | 3;
        local_a8 = 0;
        if (v27 != 8) {
            v31 = *(uint64_u *)(local_208 + v27 + 96);
        } else {
            v31 = (*(uint64_u *)&local_170[80] & 0xffffffff00000000) | 0x6f006d;
        }
        v32 = v27 + (uint64_t)g_14876e210;
        v33 = *(ptr_u *)v32;
        *(uint64_u *)local_b8 = 0;
        *(uint64_u *)&local_170[80] = v31;
        v34 = (struct s_141eea9e0_34 *)sub_140cc2520(v31, local_b8, v33, local_de, &local_a8, 1, 0, 168, 0, 0);
        if (v34 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v35 = v27 + (uint64_t)g_14876e230;
            v36 = *(ptr_u *)v35;
            v37 = v34->f0x13_8;
            if ((v37 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v37 & 0x3f)) & 1) || v37 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v35 = sub_141647200(v34, local_98, v36);
        }
        v38 = *(uint32_u *)&local_de[22];
        *(ptr_u *)v32 = v34;
        v39 = (uint64_t)local_208 + v27;
        v40 = *(uint64_u *)(v39 + 96);
        v41 = v27 + (uint64_t)g_14876e350;
        v42 = *(uint64_u *)v41;
        v43 = v29 * v38;
        *(uint64_u *)&local_170[96] = v43;
        v44 = (uint32_t)sub_144d9f3c0(42) >> 3;
        *(uint64_u *)&local_170[104] = v40;
        *(uint32_u *)&local_de[34] = v44;
        v45 = (struct s_1406eb740_0 *)sub_141d47da0(v40, v43 * 3, (uint16_t)v44, 42, 136, 255, v42);
        *(ptr_u *)v41 = v45;
        v46 = v27 + (uint64_t)g_14876e370;
        v47 = *(ptr_u *)v46;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(uint32_u *)&local_98[8] = 0;
        *(uint64_u *)v46 = sub_1406eb740(v45, local_98, v47);
        local_a8 = 0;
        sub_14501f4a0(local_b8, 34, (uint16_t)v38, (uint16_t)v29, 1, 0, 255, 1, 1);
        v48 = *(uint64_u *)(v39 - 64);
        v49 = v27 + (uint64_t)g_14876e250;
        v50 = *(ptr_u *)v49;
        *(uint64_u *)local_f8 = 0;
        v51 = (struct s_141eea9e0_35 *)sub_141647940(v48, local_f8, v50, local_b8, &local_a8, 0, 136, 0);
        if (v51 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v52 = v27 + (uint64_t)g_14876e270;
            v53 = *(ptr_u *)v52;
            v54 = v51->f0x13_8;
            if ((v54 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v54 & 0x3f)) & 1) || v54 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v52 = sub_141647200(v51, local_98, v53);
        }
        local_a8 = 0;
        v55 = v27 == 0;
        v56 = v55 ? *(uint32_u *)&local_de[22] : 1;
        *(ptr_u *)v49 = v51;
        sub_14501f4a0(local_b8, 42, v56, (uint16_t)(v55 ? v29 : 1), 1, 0, 255, 1, 1);
        v57 = *(uint64_u *)(v39 + 128);
        *(uint64_u *)local_f8 = 0;
        v58 = v27 + (uint64_t)g_14876e290;
        v59 = (struct s_141eea9e0_36 *)sub_141647940(v57, local_f8, *(uint64_u *)v58, local_b8, &local_a8, 0, 136, 0);
        if (v59 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v60 = v27 + (uint64_t)g_14876e2b0;
            v61 = *(ptr_u *)v60;
            v62 = v59->f0x13_8;
            if ((v62 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v62 & 0x3f)) & 1) || v62 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v60 = sub_141647200(v59, local_98, v61);
        }
        local_a8 = 0;
        *(ptr_u *)v58 = v59;
        sub_14501f4a0(local_b8, 41, (uint16_t)*(uint32_u *)&local_de[22], (uint16_t)v29, 1, 0, 255, 1, 1);
        *(uint64_u *)local_f8 = 0;
        v63 = v27 + (uint64_t)g_14876e2d0;
        v64 = (struct s_141eea9e0_37 *)sub_141647940(v48, local_f8, *(uint64_u *)v63, local_b8, &local_a8, 0, 136, 0);
        if (v64 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v65 = v27 + (uint64_t)g_14876e2f0;
            v66 = *(ptr_u *)v65;
            v67 = v64->f0x13_8;
            if ((v67 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v67 & 0x3f)) & 1) || v67 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v65 = sub_141647200(v64, local_98, v66);
        }
        local_a8 = 0;
        *(ptr_u *)v63 = v64;
        v68 = (uint64_t)local_208 + *(uint64_u *)&local_170[112];
        sub_14501f4a0(local_b8, 26, (uint16_t)*(uint32_u *)(v68 + 196), (uint16_t)*(uint32_u *)(v68 + 208), 1, 0, 255, 1, 1);
        v69 = *(uint64_u *)(v39 - 32);
        *(uint64_u *)local_f8 = 0;
        v70 = v27 + (uint64_t)g_14876e310;
        v71 = (struct s_141eea9e0_38 *)sub_140cc2520(v69, local_f8, *(uint64_u *)v70, local_b8, &local_a8, 1, 0, 168, 0, 0);
        if (v71 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v72 = v27 + (uint64_t)g_14876e330;
            v73 = *(ptr_u *)v72;
            v74 = v71->f0x13_8;
            if ((v74 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v74 & 0x3f)) & 1) || v74 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v72 = sub_141647200(v71, local_98, v73);
        }
        *(ptr_u *)v70 = v71;
        sub_14501f4a0(local_b8, 42, (uint16_t)*(uint32_u *)&local_de[22], (uint16_t)v29, 1, 0, 255, 1, 1);
        if (v55) {
            v75 = (*(uint64_u *)&local_170[72] & 0xffffffff00000000) | 0x6f0046;
        } else if (v27 != 16) {
            v75 = *(uint64_u *)&local_170[104];
        } else {
            v75 = (*(uint64_u *)&local_170[72] & 0xffffffff00000000) | 0x670062;
        }
        local_a8 = 0;
        *(uint64_u *)local_f8 = 0;
        v76 = v27 + (uint64_t)g_14876e3a0;
        v77 = *(ptr_u *)v76;
        *(uint64_u *)&local_170[104] = v75;
        v78 = (struct s_141eea9e0_39 *)sub_141647940(v75, local_f8, v77, local_b8, &local_a8, 0, 136, 0);
        if (v78 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v79 = v27 + (uint64_t)g_14876e3c0;
            v80 = *(ptr_u *)v79;
            v81 = v78->f0x13_8;
            if ((v81 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v81 & 0x3f)) & 1) || v81 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v79 = sub_141647200(v78, local_98, v80);
        }
        v82 = *(uint64_u *)(v39 + 64);
        *(ptr_u *)v76 = v78;
        v83 = v27 + (uint64_t)g_14876e3e0;
        v84 = (struct s_1406eb740_0 *)sub_141d47da0(v82, *(uint64_u *)&local_170[96], (uint16_t)*(uint32_u *)&local_de[34], 42, 136, 255, *(uint64_u *)v83);
        *(ptr_u *)v83 = v84;
        v85 = v27 + (uint64_t)g_14876e400;
        v86 = *(ptr_u *)v85;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(uint32_u *)&local_98[8] = 0;
        *(uint64_u *)v85 = sub_1406eb740(v84, local_98, v86);
        local_a8 = 0;
        sub_14501f4a0(local_f8, 57, (uint16_t)*(uint32_u *)&local_de[22], (uint16_t)v29, 1, 0, 255, 1, 1);
        v87 = *(uint64_u *)(v39 - 128);
        v88 = v27 + (uint64_t)g_14876e5e0;
        v89 = *(ptr_u *)v88;
        *(uint64_u *)local_170 = 0;
        v90 = (struct s_141eea9e0_40 *)sub_141647940(v87, local_170, v89, local_f8, &local_a8, 0, 136, 0);
        if (v90 == NULL) goto continue_b45;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v91 = v27 + (uint64_t)g_14876e600;
        v92 = *(ptr_u *)v91;
        v93 = v90->f0x13_8;
        if ((v93 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v93 & 0x3f)) & 1) || v93 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        *(uint64_u *)v91 = sub_141647200(v90, local_98, v92);
    continue_b45:
        v94 = *(uint64_u *)(v39 - 96);
        *(ptr_u *)v88 = v90;
        v95 = v27 + (uint64_t)g_14876e480;
        v96 = (struct s_1406eb740_0 *)sub_141d47da0(v94, *(uint32_u *)&local_de[18], (uint16_t)*(uint32_u *)&local_de[34], 42, 136, 255, *(uint64_u *)v95);
        *(ptr_u *)v95 = v96;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        v97 = v27 + (uint64_t)g_14876e4a0;
        v98 = *(ptr_u *)v97;
        *(uint32_u *)&local_98[8] = 0;
        *(uint64_u *)v97 = sub_1406eb740(v96, local_98, v98);
        v99 = v27 << 1;
        v100 = v99 + (uint64_t)g_14876e570;
        v101 = *(uint64_u *)v100;
        v102 = sub_145579890();
        v103 = *(uint32_u *)&local_f8[16];
        v104 = *(uint64_u *)(v39 + 32);
        v105 = (uint32_t)sub_144d9f3c0(57) >> 3;
        v106 = (struct s_1406eb740_0 *)sub_141d47da0(v104, (uint32_t)v102 * v103, v105, 57, 136, 255, v101);
        *(ptr_u *)v100 = v106;
        v107 = v99 + (uint64_t)g_14876e5a0;
        v108 = *(ptr_u *)v107;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(uint32_u *)&local_98[8] = 0;
        *(uint64_u *)v107 = sub_1406eb740(v106, local_98, v108);
        v109 = v99 + (uint64_t)g_14876e578;
        v110 = *(uint64_u *)v109;
        v111 = (uint32_t)sub_145579890() * v103;
        v112 = (struct s_1406eb740_0 *)sub_141d47da0(v104, v111, v105, 57, 136, 255, v110);
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(uint32_u *)&local_98[8] = 0;
        v113 = v99 + (uint64_t)g_14876e5a8;
        v114 = *(ptr_u *)v113;
        *(ptr_u *)v109 = v112;
        *(uint64_u *)v113 = sub_1406eb740(v112, local_98, v114);
        v26 = *(uint64_u *)&local_170[112] + 4;
        *(uint64_u *)&local_170[72] = *(uint64_u *)&local_170[104];
        v27 = v27 + 8;
    } while (v27 != 24);
    v115 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, 0, 144, 0, 39, 0, *(uint64_u *)&g_14876e388);
    v116 = *(ptr_u *)&g_14876e390;
    *(ptr_u *)&g_14876e388 = v115;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(uint32_u *)&local_98[8] = 0;
    v117 = (struct s_1406eb740_2 *)sub_1406eb740(v115, local_98, v116);
    v118 = *(uint64_u *)&local_170[88];
    *(ptr_u *)&g_14876e390 = v117;
    v119 = v118 << 3;
    v120 = *(uint32_u *)&local_de[34];
    v121 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v119, v120, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14876e458);
    v122 = *(ptr_u *)&g_14876e460;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e458 = v121;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e460 = sub_1406eb740(v121, local_98, v122);
    v123 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)((((uint32_t)v118 << 9) & 0x7fffe00) + v119), v120, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14876e468);
    v124 = *(ptr_u *)&g_14876e470;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e468 = v123;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e470 = sub_1406eb740(v123, local_98, v124);
    v125 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v119, v120, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14876e4b8);
    v126 = *(ptr_u *)&g_14876e4c0;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e4b8 = v125;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e4c0 = sub_1406eb740(v125, local_98, v126);
    v127 = *(uint64_u *)&g_14876e4d0;
    *(uint32_u *)&local_f8[16] = *(uint32_u *)&local_f8[16] << 3;
    v128 = sub_145579890();
    v129 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v128, v120, 1, 0, 136, 0, 255, 42, v127);
    v130 = *(ptr_u *)&g_14876e4e0;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e4d0 = v129;
    *(uint32_u *)&local_98[8] = 0;
    v131 = (struct s_1406eb740_2 *)sub_1406eb740(v129, local_98, v130);
    v132 = *(uint64_u *)&g_14876e4f0;
    *(ptr_u *)&g_14876e4e0 = v131;
    v133 = sub_145579890();
    v134 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v133, v120, 1, 0, 136, 0, 255, 42, v132);
    v135 = *(ptr_u *)&g_14876e500;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e4f0 = v134;
    *(uint32_u *)&local_98[8] = 0;
    v136 = (struct s_1406eb740_2 *)sub_1406eb740(v134, local_98, v135);
    v137 = *(uint64_u *)&g_14876e510;
    *(ptr_u *)&g_14876e500 = v136;
    v138 = sub_145579890();
    v139 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v138, v120, 1, 0, 136, 0, 255, 42, v137);
    v140 = *(ptr_u *)&g_14876e520;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e510 = v139;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e520 = sub_1406eb740(v139, local_98, v140);
    v141 = (struct s_1406eb740_0 *)sub_1406ebaa0(*(uint32_u *)&local_f8[16], 4, 1, 0, 144, 0, 39, 0, *(uint64_u *)&g_14876e530);
    v142 = *(ptr_u *)&g_14876e540;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e530 = v141;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e540 = sub_1406eb740(v141, local_98, v142);
    v143 = (struct s_1406eb740_0 *)sub_1406ebaa0(*(uint32_u *)&local_de[18], v120, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14876e550);
    v144 = *(ptr_u *)&g_14876e560;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e550 = v143;
    *(uint32_u *)&local_98[8] = 0;
    v145 = (struct s_1406eb740_2 *)sub_1406eb740(v143, local_98, v144);
    v146 = *(uint64_u *)&g_14876e4d8;
    *(ptr_u *)&g_14876e560 = v145;
    v147 = sub_145579890();
    v148 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v147, v120, 1, 0, 136, 0, 255, 42, v146);
    v149 = *(ptr_u *)&g_14876e4e8;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e4d8 = v148;
    *(uint32_u *)&local_98[8] = 0;
    v150 = (struct s_1406eb740_2 *)sub_1406eb740(v148, local_98, v149);
    v151 = *(uint64_u *)&g_14876e4f8;
    *(ptr_u *)&g_14876e4e8 = v150;
    v152 = sub_145579890();
    v153 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v152, v120, 1, 0, 136, 0, 255, 42, v151);
    v154 = *(ptr_u *)&g_14876e508;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e4f8 = v153;
    *(uint32_u *)&local_98[8] = 0;
    v155 = (struct s_1406eb740_2 *)sub_1406eb740(v153, local_98, v154);
    v156 = *(uint64_u *)&g_14876e518;
    *(ptr_u *)&g_14876e508 = v155;
    v157 = sub_145579890();
    v158 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v157, v120, 1, 0, 136, 0, 255, 42, v156);
    v159 = *(ptr_u *)&g_14876e528;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e518 = v158;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e528 = sub_1406eb740(v158, local_98, v159);
    v160 = (struct s_1406eb740_0 *)sub_1406ebaa0(*(uint32_u *)&local_f8[16], 4, 1, 0, 144, 0, 39, 0, *(uint64_u *)&g_14876e538);
    v161 = *(ptr_u *)&g_14876e548;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e538 = v160;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e548 = sub_1406eb740(v160, local_98, v161);
    v162 = (struct s_1406eb740_0 *)sub_1406ebaa0(*(uint32_u *)&local_de[18], v120, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14876e558);
    v163 = *(ptr_u *)&g_14876e568;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e558 = v162;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e568 = sub_1406eb740(v162, local_98, v163);
    v164 = (struct s_1406eb740_0 *)sub_1406ebaa0(2, v120, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14876e5d0);
    v165 = *(ptr_u *)&g_14876e5d8;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e5d0 = v164;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e5d8 = sub_1406eb740(v164, local_98, v165);
    v166 = (struct s_1406eb740_0 *)sub_1406ebaa0(*(uint64_u *)&local_170[88], v120, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14876e618);
    v167 = *(ptr_u *)&g_14876e620;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e618 = v166;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&g_14876e620 = sub_1406eb740(v166, local_98, v167);
    v168 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, v120, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14876e628);
    v169 = *(ptr_u *)&g_14876e630;
    *(uint64_u *)local_98 = 0xffffffff00000000;
    *(ptr_u *)&g_14876e628 = v168;
    *(uint32_u *)&local_98[8] = 0;
    v170 = (struct s_1406eb740_2 *)sub_1406eb740(v168, local_98, v169);
    v171 = *(uint32_u *)&local_170[56];
    v172 = *(uint32_u *)&local_170[44];
    *(ptr_u *)&g_14876e630 = v170;
    *(uint8_t *)&g_14876e1b0 = 1;
    local_a8 = 0;
    sub_14501f4a0(local_de, 87, (uint16_t)v172, (uint16_t)v171, 1, 0, 255, 1, 1);
    v173 = *(ptr_u *)&g_14876e980;
    *(uint64_u *)local_b8 = 0;
    v174 = (struct s_141eea9e0_41 *)sub_141647940(0, local_b8, v173, local_de, &local_a8, 0, 136, 0);
    if (v174 != NULL) {
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v175 = *(ptr_u *)&g_14876e990;
        v176 = v174->f0x13_8;
        if ((v176 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v176 & 0x3f)) & 1) || v176 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        *(uint64_u *)&g_14876e990 = sub_141647200(v174, local_98, v175);
    }
    *(ptr_u *)&g_14876e980 = v174;
    local_a8 = 0;
    sub_14501f4a0(local_de, 87, (uint16_t)v172, (uint16_t)v171, 1, 0, 255, 1, 1);
    v177 = *(ptr_u *)&g_14876e988;
    *(uint64_u *)local_b8 = 0;
    v178 = (struct s_141eea9e0_42 *)sub_141647940(0, local_b8, v177, local_de, &local_a8, 0, 136, 0);
    if (v178 != NULL) {
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v179 = *(ptr_u *)&g_14876e998;
        v180 = v178->f0x13_8;
        if ((v180 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v180 & 0x3f)) & 1) || v180 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        *(uint64_u *)&g_14876e998 = sub_141647200(v178, local_98, v179);
    }
    v181 = *(ptr_u *)&local_170[24];
    *(ptr_u *)&g_14876e988 = v178;
    *(uint32_u *)local_f8 = 0x43000000;
    *(uint32_u *)&local_170[88] = v172;
    *(uint32_u *)&local_de[18] = v171;
    *(uint8_t *)&local_b8[15] = v181->f0x34_8;
    v182 = 0;
    v183 = 0;
    do {
        v184 = (uint64_t)local_208 + v182;
        v185 = *(uint32_u *)(v184 + 208);
        v186 = *(uint32_u *)(v184 + 196);
        local_a8 = 0;
        *(uint64_u *)&local_de[22] = v186;
        sub_14501f4a0(local_de, 10, (uint16_t)v186, (uint16_t)v185, 1, 0, 255, 1, 1);
        v187 = v183 + (uint64_t)g_14876e880;
        v188 = *(ptr_u *)v187;
        v189 = (uint64_t)local_208 + v183;
        v190 = *(uint64_u *)v189;
        *(uint64_u *)local_b8 = 0;
        v191 = (struct s_141eea9e0_44 *)sub_141647940(v190, local_b8, v188, local_de, &local_a8, 0, 136, 0);
        if (v191 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v192 = v183 + (uint64_t)g_14876e8a0;
            v193 = *(ptr_u *)v192;
            v194 = v191->f0x13_8;
            if ((v194 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v194 & 0x3f)) & 1) || v194 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v192 = sub_141647200(v191, local_98, v193);
        }
        *(ptr_u *)v187 = v191;
        local_a8 = 0;
        sub_14501f4a0(local_de, 42, *(uint64_u *)&local_de[22], (uint16_t)v185, 1, 0, 255, 1, 1);
        v195 = v183 << 1;
        *(uint64_u *)local_b8 = 0;
        v196 = v195 + (uint64_t)g_14876e8c0;
        v197 = (struct s_141eea9e0_45 *)sub_140cc2520(0, local_b8, *(uint64_u *)v196, local_de, &local_a8, 1, 0, 168, 0, local_f8);
        if (v197 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v198 = v195 + (uint64_t)g_14876e8f0;
            v199 = *(ptr_u *)v198;
            v200 = v197->f0x13_8;
            if ((v200 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v200 & 0x3f)) & 1) || v200 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v198 = sub_141647200(v197, local_98, v199);
        }
        v201 = *(uint64_u *)&local_de[22];
        *(uint64_u *)&local_170[104] = v185;
        *(uint64_u *)&local_170[96] = v182;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        v202 = v195 + (uint64_t)g_14876e920;
        v203 = *(ptr_u *)v202;
        v204 = (uint32_t)(v201 + 15) >> 4;
        v205 = (v185 + 15) >> 4;
        *(uint64_u *)&local_170[80] = v205;
        *(uint64_u *)&local_f8[16] = v204;
        *(uint32_u *)&local_98[23] = 0;
        *(uint32_u *)&local_98[20] = 0;
        *(ptr_u *)v196 = v197;
        *(uint8_t *)&local_98[27] = 1;
        v206 = (v205 + 3) >> 2;
        v207 = (v204 + 7) >> 3;
        *(uint64_u *)v202 = sub_140f7d260(v197->f0x8_64, local_98, v203);
        v208 = v183 == 0;
        if (!v208) {
            local_a8 = 0;
            sub_14501f4a0(local_de, 42, v207, v206, 1, 0, 255, 1, 1);
            v209 = *(uint64_u *)&local_170[112];
            *(uint64_u *)local_b8 = 0;
            v210 = v195 + (uint64_t)g_14876e7e0;
            v211 = *(ptr_u *)v210;
            *(uint64_u *)&local_170[112] = v209 & 0xffffffff00000000;
            v212 = (struct s_141eea9e0_46 *)sub_141647940(0, local_b8, v211, local_de, &local_a8, 0, 136, 0);
            if (v212 != NULL) {
                *(uint64_u *)local_98 = 2;
                *(uint64_u *)&local_98[8] = 15;
                *(uint32_u *)&local_98[16] = 4095;
                *(uint64_u *)&local_98[20] = 0;
                v213 = v195 + (uint64_t)g_14876e810;
                v214 = *(ptr_u *)v213;
                v215 = v212->f0x13_8;
                if ((v215 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v215 & 0x3f)) & 1) || v215 == 118) {
                    *(uint8_t *)&local_98[24] = 1;
                }
                *(uint64_u *)v213 = sub_141647200(v212, local_98, v214);
            }
            *(ptr_u *)v210 = v212;
        }
        local_a8 = 0;
        sub_14501f4a0(local_de, 42, *(uint64_u *)&local_de[22], *(uint64_u *)&local_170[104], 1, 0, 255, 1, 1);
        *(uint64_u *)local_b8 = 0;
        v216 = v195 + (uint64_t)g_14876e8c8;
        v217 = (struct s_141eea9e0_47 *)sub_140cc2520(0, local_b8, *(uint64_u *)v216, local_de, &local_a8, 1, 0, 168, 0, local_f8);
        if (v217 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v218 = v195 + (uint64_t)g_14876e8f8;
            v219 = *(ptr_u *)v218;
            v220 = v217->f0x13_8;
            if ((v220 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v220 & 0x3f)) & 1) || v220 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)v218 = sub_141647200(v217, local_98, v219);
        }
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint32_u *)&local_98[23] = 0;
        *(uint32_u *)&local_98[20] = 0;
        *(ptr_u *)v216 = v217;
        *(uint8_t *)&local_98[27] = 1;
        v221 = v195 + (uint64_t)g_14876e928;
        *(uint64_u *)v221 = sub_140f7d260(v217->f0x8_64, local_98, *(uint64_u *)v221);
        if (v208) {
            v222 = *(uint64_u *)&local_170[80];
            v223 = *(uint32_u *)&local_de[34];
            v224 = *(uint64_u *)&local_170[96];
        } else {
            local_a8 = 0;
            sub_14501f4a0(local_de, 42, v207, v206, 1, 0, 255, 1, 1);
            v225 = *(uint64_u *)&local_170[112];
            *(uint64_u *)local_b8 = 0;
            v226 = v195 + (uint64_t)g_14876e7e8;
            v227 = *(ptr_u *)v226;
            *(uint64_u *)&local_170[112] = v225 & 0xffffffff00000000;
            v228 = (struct s_141eea9e0_48 *)sub_141647940(0, local_b8, v227, local_de, &local_a8, 0, 136, 0);
            v223 = *(uint32_u *)&local_de[34];
            v224 = *(uint64_u *)&local_170[96];
            v222 = *(uint64_u *)&local_170[80];
            if (v228 != NULL) {
                *(uint64_u *)local_98 = 2;
                *(uint64_u *)&local_98[8] = 15;
                *(uint32_u *)&local_98[16] = 4095;
                *(uint64_u *)&local_98[20] = 0;
                v229 = v195 + (uint64_t)g_14876e818;
                v230 = *(ptr_u *)v229;
                v231 = v228->f0x13_8;
                if ((v231 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v231 & 0x3f)) & 1) || v231 == 118) {
                    *(uint8_t *)&local_98[24] = 1;
                }
                *(uint64_u *)v229 = sub_141647200(v228, local_98, v230);
            }
            *(ptr_u *)v226 = v228;
        }
        local_a8 = 0;
        v232 = (struct s_141eea9e0_49 *)sub_144e6b070();
        v233 = (uint32_t)*(uint16_u *)(v232->f0x8_64 + 58) >> ((v232->f0x12_8 >> 1) & 0xf);
        v234 = (struct s_141eea9e0_51 *)sub_144e6b070();
        v235 = (uint32_t)*(uint16_u *)(v234->f0x8_64 + 56) >> ((v234->f0x12_8 >> 1) & 0xf);
        sub_14501f4a0(local_de, 41, (uint16_t)(v235 + (v235 == 0)), (uint16_t)(v233 + (v233 == 0)), 1, 0, 255, 1, 1);
        v236 = *(ptr_u *)&g_14876e9a0;
        *(uint64_u *)local_b8 = 0;
        v237 = (struct s_141eea9e0_53 *)sub_141647940(0x8b006f, local_b8, v236, local_de, &local_a8, 0, 136, 0);
        if (v237 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v238 = *(ptr_u *)&g_14876e9a8;
            v239 = v237->f0x13_8;
            if ((v239 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v239 & 0x3f)) & 1) || v239 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)&g_14876e9a8 = sub_141647200(v237, local_98, v238);
        }
        v240 = v222 * *(uint32_u *)&local_f8[16];
        v241 = *(uint64_u *)(v189 + 128);
        *(ptr_u *)&g_14876e9a0 = v237;
        v242 = v183 + (uint64_t)g_14876e680;
        v243 = (struct s_1406eb740_0 *)sub_141d47da0(v241, v240, v223, 42, 136, 255, *(uint64_u *)v242);
        *(ptr_u *)v242 = v243;
        v244 = v183 + (uint64_t)g_14876e6a0;
        v245 = *(ptr_u *)v244;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(uint32_u *)&local_98[8] = 0;
        *(uint64_u *)v244 = sub_1406eb740(v243, local_98, v245);
        v246 = v183 != 0;
        if (!v246) {
            v247 = (struct s_1406eb740_0 *)sub_141d47da0(v241, v240, v223, 42, 136, 255, *(uint64_u *)&g_14876e710);
            v248 = *(ptr_u *)&g_14876e730;
            *(ptr_u *)&g_14876e710 = v247;
            *(uint64_u *)local_98 = 0xffffffff00000000;
            *(uint32_u *)&local_98[8] = 0;
            *(uint64_u *)&g_14876e730 = sub_1406eb740(v247, local_98, v248);
            v249 = (struct s_1406eb740_0 *)sub_141d47da0(v241, v240, v223, 42, 136, 255, *(uint64_u *)&g_14876e750);
            v250 = *(ptr_u *)&g_14876e760;
            *(uint64_u *)local_98 = 0xffffffff00000000;
            *(ptr_u *)&g_14876e750 = v249;
            *(uint32_u *)&local_98[8] = 0;
            *(uint64_u *)&g_14876e760 = sub_1406eb740(v249, local_98, v250);
            v251 = (struct s_1406eb740_0 *)sub_141d47da0(v241, v240, v223, 42, 136, 255, *(uint64_u *)&g_14876e720);
            v252 = *(ptr_u *)&g_14876e740;
            *(uint64_u *)local_98 = 0xffffffff00000000;
            *(ptr_u *)&g_14876e720 = v251;
            *(uint32_u *)&local_98[8] = 0;
            *(uint64_u *)&g_14876e740 = sub_1406eb740(v251, local_98, v252);
            v224 = *(uint64_u *)&local_170[96];
            v253 = (struct s_1406eb740_0 *)sub_141d47da0(v241, v240, v223, 42, 136, 255, *(uint64_u *)&g_14876e758);
            v254 = *(ptr_u *)&g_14876e770;
            *(uint64_u *)local_98 = 0xffffffff00000000;
            *(ptr_u *)&g_14876e758 = v253;
            *(uint32_u *)&local_98[8] = 0;
            *(uint64_u *)&g_14876e770 = sub_1406eb740(v253, local_98, v254);
        }
        if (*(uint32_u *)(local_208 + v224 + 184) >= (uint32_t)*(uint64_u *)&local_de[22]) {
            *(uint64_u *)(g_14876e640 + v183) = *(uint64_u *)v242;
            v255 = *(ptr_u *)v244;
            v256 = (void *)g_14876e660;
        } else {
            v257 = v183 + (uint64_t)g_14876e640;
            v258 = (struct s_1406eb740_0 *)sub_141d47da0(v241, v240, v223, 42, 136, 255, *(uint64_u *)v257);
            *(ptr_u *)v257 = v258;
            v259 = *(ptr_u *)(g_14876e660 + v183);
            *(uint64_u *)local_98 = 0xffffffff00000000;
            *(uint32_u *)&local_98[8] = 0;
            v255 = (struct s_1406eb740_2 *)sub_1406eb740(v258, local_98, v259);
            v256 = (void *)g_14876e660;
        }
        *(ptr_u *)(v256 + v183) = v255;
        v260 = v183 + (uint64_t)g_14876e6c0;
        v261 = (struct s_1406eb740_0 *)sub_1406ebaa0(32, 4, 1, 0, 152, 0, 39, 0, *(uint64_u *)v260);
        *(ptr_u *)v260 = v261;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(uint32_u *)&local_98[8] = 0;
        v262 = v183 + (uint64_t)g_14876e6e0;
        *(uint64_u *)v262 = sub_1406eb740(v261, local_98, *(uint64_u *)v262);
        if (!v246) {
            v263 = (struct s_1406eb740_0 *)sub_1406ebaa0(32, 4, 1, 0, 152, 0, 39, 0, *(uint64_u *)&g_14876e6f8);
            v264 = *(ptr_u *)&g_14876e700;
            *(uint64_u *)local_98 = 0xffffffff00000000;
            *(ptr_u *)&g_14876e6f8 = v263;
            *(uint32_u *)&local_98[8] = 0;
            *(uint64_u *)&g_14876e700 = sub_1406eb740(v263, local_98, v264);
        }
        v265 = v183 + (uint64_t)g_14876e7a0;
        v266 = (struct s_1406eb740_0 *)sub_1406ebaa0(4, 4, 1, 0, 152, 0, 39, 0, *(uint64_u *)v265);
        *(ptr_u *)v265 = v266;
        *(uint64_u *)local_98 = 0xffffffff00000000;
        *(uint32_u *)&local_98[8] = 0;
        v267 = v183 + (uint64_t)g_14876e7c0;
        v268 = (struct s_1406eb740_2 *)sub_1406eb740(v266, local_98, *(uint64_u *)v267);
        v269 = *(uint64_u *)&local_de[22];
        v270 = *(uint64_u *)&local_170[104];
        v271 = *(uint64_u *)&local_170[72];
        *(ptr_u *)v267 = v268;
        local_a8 = 0;
        v272 = v246 ? v241 : (v271 & 0xffffffff00000000) | 0x460046;
        sub_14501f4a0(local_de, 42, (uint16_t)((((v269 + 127) >> 7) + 7) >> 3), (uint16_t)((((v270 + 127) >> 7) + 3) >> 2), 1, 0, 255, 1, 1);
        *(uint64_u *)local_b8 = 0;
        v273 = v183 + (uint64_t)g_14876e840;
        v274 = *(ptr_u *)v273;
        *(uint64_u *)&local_170[72] = v272;
        v275 = (struct s_141eea9e0_54 *)sub_141647940(v272, local_b8, v274, local_de, &local_a8, 0, 136, 0);
        if (v275 == NULL) goto continue_b111;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v276 = v183 + (uint64_t)g_14876e860;
        v277 = *(ptr_u *)v276;
        v278 = v275->f0x13_8;
        if ((v278 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v278 & 0x3f)) & 1) || v278 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        *(uint64_u *)v276 = sub_141647200(v275, local_98, v277);
    continue_b111:
        *(ptr_u *)v273 = v275;
        v182 = v224 + 4;
        v183 = v183 + 8;
    } while (v183 != 24);
    v279 = *(uint8_t *)&local_b8[14];
    v280 = *(uint32_u *)&local_de[18];
    v281 = *(uint32_u *)&local_170[88];
    if (((*(int32_u *)&local_de[14] > 0) | v279) != 0) {
        local_a8 = 0;
        sub_14501f4a0(local_de, 49, (uint16_t)v281, (uint16_t)v280, 1, 0, 255, 1, 1);
        v282 = *(ptr_u *)&g_14876e950;
        *(uint64_u *)local_b8 = 0;
        v283 = (struct s_141eea9e0_55 *)sub_141647940(0x4c004b, local_b8, v282, local_de, &local_a8, 0, 136, 0);
        if (v283 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v284 = *(ptr_u *)&g_14876e958;
            v285 = v283->f0x13_8;
            if ((v285 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v285 & 0x3f)) & 1) || v285 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)&g_14876e958 = sub_141647200(v283, local_98, v284);
        }
        *(ptr_u *)&g_14876e950 = v283;
        local_a8 = 0;
        sub_14501f4a0(local_de, 57, (uint16_t)v281, (uint16_t)v280, 1, 0, 255, 1, 1);
        v286 = *(ptr_u *)&g_14876e960;
        *(uint64_u *)local_b8 = 0;
        v287 = (struct s_141eea9e0_56 *)sub_141647940(0, local_b8, v286, local_de, &local_a8, 0, 136, 0);
        if (v287 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v288 = *(ptr_u *)&g_14876e970;
            v289 = v287->f0x13_8;
            if ((v289 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v289 & 0x3f)) & 1) || v289 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)&g_14876e970 = sub_141647200(v287, local_98, v288);
        }
        *(ptr_u *)&g_14876e960 = v287;
        local_a8 = 0;
        sub_14501f4a0(local_de, 57, (uint16_t)v281, (uint16_t)v280, 1, 0, 255, 1, 1);
        v290 = *(ptr_u *)&g_14876e968;
        *(uint64_u *)local_b8 = 0;
        v291 = (struct s_141eea9e0_57 *)sub_141647940(0, local_b8, v290, local_de, &local_a8, 0, 136, 0);
        if (v291 != NULL) {
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v292 = *(ptr_u *)&g_14876e978;
            v293 = v291->f0x13_8;
            if ((v293 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v293 & 0x3f)) & 1) || v293 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            *(uint64_u *)&g_14876e978 = sub_141647200(v291, local_98, v292);
        }
        *(ptr_u *)&g_14876e968 = v291;
        if (((*(int32_u *)&local_de[14] < 1) | (v279 == 0)) == 0) {
            v294 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, 0, 144, 0, 39, 0, *(uint64_u *)&g_14876e778);
            v295 = *(ptr_u *)&g_14876e780;
            *(ptr_u *)&g_14876e778 = v294;
            *(uint64_u *)local_98 = 0xffffffff00000000;
            *(uint32_u *)&local_98[8] = 0;
            *(uint64_u *)&g_14876e780 = sub_1406eb740(v294, local_98, v295);
            v296 = (struct s_1406eb740_0 *)sub_141d47da0(0x4b004b, ((v280 + 7) >> 3) * ((v281 + 7) >> 3), (uint16_t)*(uint32_u *)&local_de[34], 42, 136, 255, *(uint64_u *)&g_14876e788);
            v297 = *(ptr_u *)&g_14876e790;
            *(uint64_u *)local_98 = 0xffffffff00000000;
            *(uint32_u *)&local_98[8] = 0;
            *(ptr_u *)&g_14876e788 = v296;
            *(uint64_u *)&g_14876e790 = sub_1406eb740(v296, local_98, v297);
        }
    }
    sub_1456d0070();
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v298 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v298->f0x1440_8 = 1;
        v299 = sub_1400063f0();
        v298->f0x1438_64 = v299;
    } else {
        v299 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v299 == -1) {
        return;
    }
    v300 = *(ptr_u *)&local_170[24];
    v301 = *(uint64_u *)&g_14876e9b0;
    v302 = *(uint8_t *)&local_b8[15];
    *(uint32_u *)&g_146b4def4 = *(uint32_u *)&local_170[68];
    *(uint32_u *)&g_146b4df18 = v300->f0x2c_32;
    *(uint32_u *)&g_146b4df1c = v300->f0x30_32;
    *(uint128_t *)&g_146b4df60 = *(uint128_t *)((void *)v300 + 80);
    v303 = (void *)v300 + 96;
    *(uint128_t *)&g_146b4df80 = *(uint128_t *)v303;
    *(uint128_t *)&g_146b4df70 = *(uint128_t *)v303;
    *(uint128_t *)&g_146b4df90 = *(uint128_t *)((void *)v300 + 112);
    *(uint128_t *)&g_14876e160 = *(uint128_t *)((void *)v300 + 128);
    *(uint128_t *)&g_14876e170 = *(uint128_t *)((void *)v300 + 144);
    *(uint128_t *)&g_14876e180 = *(uint128_t *)((void *)v300 + 160);
    *(uint64_u *)&g_146b4dff8 = v300->f0xb0_64;
    *(uint32_u *)&g_146b4e000 = v300->f0xb8_32;
    v304 = v300->f0x40_32;
    v305 = *(uint32_u *)&local_de[14];
    *(uint8_t *)&g_146b4e020 = v302;
    *(uint8_t *)&g_146b4df28 = v279;
    *(uint32_u *)&g_14876e124 = v304;
    *(uint32_u *)&g_146b4e030 = v305;
    if (v301 == 0) {
        v306 = (uint32_t)((sub_145b286d0() << 3) + 15) & 0xfffffff0;
        __chkstk();
        v307 = (uint64_t)local_288 - v306;
        memset(v307, 0, (uint32_t)(sub_145b286d0() << 3));
        v308 = (uint32_t)sub_145b286d0() << 3;
        *(uint64_u *)local_98 = v307;
        *(uint64_u *)&local_98[8] = v308;
        *(uint128_u *)&local_98[16] = 0;
        *(uint64_u *)&local_98[29] = 0;
        v309 = (struct s_141d40f90_0 *)sub_144f97130(120);
        if (v309 != NULL) {
            sub_141c86e30(v309);
            *(v256_u *)((void *)v309 + 88) = v256(0, 0, 0, 0);
        }
        *(ptr_u *)&g_14876e9b0 = v309;
        v310 = (uint32_t)sub_145b286d0();
        *(ptr_u *)(v307 - 40) = local_98;
        *(uint32_u *)(v307 - 8) = 0;
        *(uint8_t *)(v307 - 16) = 0;
        *(uint8_t *)(v307 - 24) = 45;
        *(uint8_t *)(v307 - 32) = 2;
        *(uint8_t *)(v307 - 48) = 2;
        sub_141d40f90(v309, 2, v310, 8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
    }
    v311 = sub_145b286d0();
    if (*(uint32_u *)&g_14876e9b8 < (uint32_t)v311) {
        sub_14571fe80(&g_14876e9b8, (uint32_t)v311);
    }
    return;
}
