#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141edcf70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004380.h"
#include "unsorted/140032130.h"
#include "unsorted/1401174e0.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1406a7a50.h"
#include "unsorted/140b39ea0.h"
#include "unsorted/1415294b0.h"
#include "unsorted/1415294f0.h"
#include "unsorted/141bd51b0.h"
#include "unsorted/1420f38f0.h"
#include "unsorted/1420f3920.h"
#include "unsorted/1420f3ab0.h"
#include "unsorted/1420f3c30.h"
#include "unsorted/144488ca0.h"
#include "unsorted/1444898b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2350.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/144f66800.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fc3bf0.h"
#include "unsorted/145647140.h"

void sub_141edcf70(struct s_141edcf70_0 *a1, struct s_141edcf70_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v3, v6, v12, v17, v18, v21, v30, v34, v39, v71, v74, v76, v77, v79, v80, v81, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v101, v104, v108, v109, v110, v112, v113, v114, v118,
        v120, v122, v123, v125, v128, v129, v210, v215, v216, v221, v222, v224, v225, v226, v227, v255,
        v256, v258, v259, v260, v261, v271, v272, v273, v274, v275, v306, v308, v310, v315, v324, v325,
        v330, v331, v337, v338, v340, v342, v343, v354, v356, v360, v362, v366, v370, v374, v375, v394,
        v413;
    uint16_t v2, v4, v11, v19, v23, v24, v25, v32, v35, v38, v59, v70, v78, v97, v99, v103, v107, v126,
        v131, v132, v257, v267, v268, v269, v312, v313, v318, v321, v323, v328, v329, v334, v335, v355,
        v363, v364, v365, v368;
    void *v5, *v22, *v31, *v46, *v49, *v83, *v96, *v102, *v111, *v117, *v143, *v147, *v152, *v155, *v173,
        *v174, *v195, *v223, *v231, *v234, *v239, *v262, *v270, *v279, *v282, *v287, *v302, *v307, *v309,
        *v311, *v314, *v320, *v327, *v341, *v348, *v359, *v367, *v369, *v376, *v377, *v378, *v379, *v380,
        *v381, *v382, *v383, *v384, *v385, *v386, *v387, *v388, *v389, *v390, *v391, *v392, *v395, *v396,
        *v397, *v398, *v399, *v400, *v401, *v402, *v403, *v404, *v405, *v406, *v407, *v408, *v409, *v410,
        *v411, *v414, *v415, *v416, *v417, *v418, *v419, *v420, *v421, *v422, *v423, *v424, *v425, *v426,
        *v427, *v428, *v429;
    uint32_t v7, v8, v9, v10, v14, v16, v20, v26, v27, v28, v29, v36, v37, v40, v41, v42, v43, v45, v47,
        v48, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v73,
        v75, v98, v100, v115, v116, v119, v121, v124, v130, v133, v134, v135, v136, v137, v138, v139,
        v144, v145, v146, v149, v150, v151, v153, v154, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v197, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v207, v208, v209, v211, v212, v213, v214, v217, v218, v219, v220,
        v228, v230, v232, v233, v236, v237, v238, v240, v241, v242, v243, v244, v245, v246, v247, v248,
        v249, v250, v251, v252, v263, v264, v265, v266, v276, v278, v280, v281, v284, v285, v286, v288,
        v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v303, v304, v305,
        v316, v317, v322, v326, v332, v333, v336, v339, v344, v346, v347, v350, v351, v352, v353, v357,
        v358, v361, v371, v372, v373, v393, v412;
    struct s_141edcf70_32 *v13;
    uint8_t v15, v44, v105, v140, v229, v277;
    int16_t v33;
    uint128_t v50, v142, v148, v156, v175, v196, v235, v283, v345, v349;
    struct s_141edcf70_33 *v69;
    struct s_141edcf70_34 *v72;
    struct s_141edcf70_35 *v82;
    struct s_141edcf70_36 *v84;
    bool v106, v141;
    struct s_141edcf70_39 *v127;
    struct s_141edcf70_40 *v253;
    struct s_141edcf70_41 *v254;
    struct s_141edcf70_43 *v319;
    uint8_t local_13d8[4096];
    uint8_t local_3d8[8];
    uint8_t local_3d0[422];
    uint8_t local_228[96];
    uint8_t local_1c8[32];
    uint8_t local_1a8[48];
    uint8_t local_178[56];
    uint8_t local_140[120];
    uint8_t local_c8[16];
    uint8_t local_b6[14];
    uint8_t local_a8[32];
    uint8_t local_88[48];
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
    __chkstk();
    local_58 = xmm6;
    *(uint32_u *)&local_140[8] = 1024;
    *(uint64_u *)&local_228[64] = a4;
    *(uint64_u *)&local_1a8[32] = a3;
    *(ptr_u *)local_140 = local_13d8;
    v1 = a1->f0x8870_64;
    *(uint64_u *)&local_140[88] = v1;
    sub_14448a010(v1);
    v2 = a2->f0xc_16;
    *(ptr_u *)&local_b6[6] = a2;
    if (v2 != 0) {
        v3 = a2->f0x10_32 + (uint64_t)a2;
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            sub_144fc2180(0, v5);
            sub_144f66800(1, v5);
            v6 = sub_144da2350(strlen(v5) + 1);
            a2 = *(ptr_u *)&local_b6[6];
            v7 = (uint16_t)v6 + (uint32_t)v4;
            v4 = v7;
        } while (a2->f0xc_16 != (uint16_t)v7);
    }
    *(uint128_t *)local_88 = 0;
    v8 = a2->f0x14_32;
    if (v8 != 0) {
        sub_1420f3920(local_88, v8);
        a2 = *(ptr_u *)&local_b6[6];
    }
    *(uint128_t *)local_c8 = 0;
    v9 = a2->f0x18_32;
    if (v9 != 0) {
        sub_1420f3ab0(local_c8, v9);
        a2 = *(ptr_u *)&local_b6[6];
    }
    *(uint128_t *)local_a8 = 0;
    v10 = a2->f0x14_32;
    if (v10 != 0) {
        sub_1420f3c30(local_a8, v10);
        a2 = *(ptr_u *)&local_b6[6];
    }
    v11 = a2->f0x8_16;
    if (v11 != 0) {
        v12 = a2->f0xa_16;
        *(ptr_u *)&local_140[64] = a1;
        v13 = (void *)a2 + v12;
        v14 = v11;
        do {
            v15 = v13->f0x18_8;
            *(uint32_u *)&local_140[16] = v14;
            if (v15 != 2) goto continue_b48;
            v16 = v13->f0x8_32;
            if (v16 == 0) goto continue_b48;
            v17 = v13->f0xc_32;
            *(ptr_u *)&local_88[32] = v13;
            *(ptr_u *)&local_a8[24] = (void *)v13 + 63;
            v18 = v17 + (uint64_t)v13;
            *(uint64_u *)&local_140[56] = v18;
            v19 = 0;
            v20 = v16;
            do {
                v21 = v19;
                v22 = (void *)(v18 + (v21 << 3));
                v23 = *(uint16_u *)(v22 + 2);
                if (v23 == 0) goto continue_b47;
                v24 = *(uint16_u *)v22;
                v25 = v24 / v23;
                if (v23 > v24) goto continue_b47;
                *(uint64_u *)&local_140[96] = v21;
                *(uint32_u *)&local_a8[16] = v25;
                v26 = (uint32_t)(uint16_t)sub_144ed9290(0) << 15;
                *(uint32_u *)&local_88[24] = v26;
                v27 = 0;
                v28 = v26;
                v29 = 0;
                do {
                    v30 = ((v13->f0x14_32 + *(uint64_u *)&local_a8[24]) & 0xffffffffffffffc0) + v27;
                    v31 = (void *)(v30 + 4);
                    v32 = *(uint16_u *)v31;
                    *(uint16_u *)local_3d8 = v28;
                    *(uint32_u *)&local_3d8[2] = 0;
                    *(uint16_u *)&local_3d8[6] = 0;
                    v33 = *(uint16_u *)v30;
                    if (v33 < 0) {
                        v34 = (uint16_t)v33;
                        v35 = 0;
                        v36 = v28;
                        v37 = 0;
                        v38 = 0;
                    } else {
                        v39 = sub_144fc3bf0((uint16_t)v33);
                        sub_14448a030(*(uint64_u *)&local_140[64], v39, local_3d8, v30 + 6, *(uint16_u *)v31, *(uint64_u *)&local_1a8[32]);
                        v34 = *(uint16_u *)v30;
                        v35 = *(uint16_u *)&local_3d8[4];
                        v36 = *(uint16_u *)local_3d8;
                        v37 = *(uint16_u *)&local_3d8[2];
                        v38 = *(uint16_u *)&local_3d8[6];
                    }
                    *(uint32_u *)&local_88[44] = (uint32_t)v32 + 7;
                    v40 = (uint32_t)sub_144488ca0(v34, *(uint16_u *)(v30 + 2));
                    v41 = ((v40 >> 16) ^ v40) * 0x85ebca6b;
                    v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
                    v43 = (v42 >> 16) ^ v42;
                    v44 = (uint8_t)v43 & 0x7f;
                    v45 = *(uint32_u *)local_c8;
                    if (v45 == 0) {
                        __trap("bp");
                    }
                    v46 = *(ptr_u *)&local_c8[8];
                    v47 = v45 - 1;
                    v48 = v47 & (v43 >> 7);
                    for (;;) {
                        v49 = v46 + (uint64_t)v48 * 272;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16((uint128_t)v44, (uint128_t)v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v51 != 0) {
                            *(ptr_u *)&local_140[104] = v49 + 16;
                            v52 = (uint16_t)v51;
                            for (;;) {
                                v53 = ctz32(v52);
                                *(uint32_u *)&local_140[112] = v53;
                                if (*(uint32_u *)(*(uint64_u *)&local_140[104] + (v53 << 4)) == v40) {
                                    v54 = v45 << 4;
                                    v55 = *(uint32_u *)&local_140[112] | (v48 << 4);
                                    if (v55 == v54) {
                                        v56 = v54;
                                    } else {
                                        v57 = v55;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v57 >> 4) * 272 + (v57 & 0xf)))) {
                                                v56 = v57;
                                                goto L_b46;
                                            }
                                            v58 = v57 + 1;
                                            v57 = v58;
                                        } while (v54 != v57);
                                        v56 = v54;
                                    }
                                L_b46:
                                    v59 = *(uint32_u *)&local_88[44];
                                    v13 = *(ptr_u *)&local_88[32];
                                    v28 = *(uint32_u *)&local_88[24];
                                    goto continue_b43;
                                }
                                v60 = (v52 - 1) & v52;
                                if (v60 == 0) break;
                                v52 = v60;
                            }
                        }
                        v61 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v61 == 0) goto continue_141edd2f1;
                        if (*(uint32_u *)&local_c8[4] == v45 * 1392 / 100) break;
                        v62 = ctz32(v61);
                        *(uint8_t *)(v49 + v62) = v44;
                        *(uint32_u *)&local_c8[4] = *(uint32_u *)&local_c8[4] + 1;
                        v63 = (v48 << 4) | v62;
                        v46 = *(ptr_u *)&local_c8[8];
                        v64 = *(uint32_u *)local_c8 << 4;
                        if (v63 == v64) {
                            v56 = v63;
                            v13 = *(ptr_u *)&local_88[32];
                        } else {
                            v13 = *(ptr_u *)&local_88[32];
                            v56 = v63;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v56 >> 4) * 272 + (v56 & 0xf)))) break;
                                v65 = v56 + 1;
                                if (v64 == v65) {
                                    v56 = v64;
                                    break;
                                }
                                v56 = v65;
                            }
                        }
                        v28 = *(uint32_u *)&local_88[24];
                        v59 = *(uint32_u *)&local_88[44];
                        *(uint32_u *)(v46 + (uint64_t)(v56 >> 4) * 272 + ((v56 & 0xf) << 4) + 16) = v40;
                        goto continue_b43;
                    continue_141edd2f1:
                        v48 = (v48 + 1) & v47;
                    }
                    __trap("bp");
                continue_b43:
                    v66 = v29 + 1;
                    *(uint64_u *)(v46 + (uint64_t)(v56 >> 4) * 272 + ((v56 & 0xf) << 4) + 24) = ((uint64_t)v38 << 48) | (((uint64_t)v35 << 32) | ((v37 << 16) | (v36 & 0x7fff)));
                    v27 = v27 + v59;
                    v29 = v66;
                } while (v29 != *(uint32_u *)&local_a8[16]);
                v21 = *(uint64_u *)&local_140[96];
                v20 = v13->f0x8_32;
                v18 = *(uint64_u *)&local_140[56];
                a1 = *(ptr_u *)&local_140[64];
            continue_b47:
                v67 = (uint32_t)v21 + 1;
                v19 = v67;
            } while (v20 > (uint16_t)v67);
        continue_b48:
            v68 = *(uint32_u *)&local_140[16] - 1;
            v13 = (void *)v13 + v13->f0x0_16;
            v14 = v68;
        } while ((uint16_t)v14 != 0);
        v69 = *(ptr_u *)&local_b6[6];
        v70 = v69->f0x8_16;
        if (v70 != 0) {
            v71 = *(uint64_u *)&local_140[88];
            v72 = (void *)v69 + v69->f0xa_16;
            *(uint64_u *)&local_140[40] = v71 + 0x8828;
            *(uint64_u *)&local_228[80] = v71 + 16;
            v73 = v70;
            v74 = (uint64_t)local_13d8;
            for (;;) {
                v75 = v73 - 1;
                if (v72->f0x18_8 != 1) {
                    v73 = v75;
                } else {
                    v76 = v72->f0x3_8;
                    *(uint32_u *)&local_178[48] = v75;
                    *(v256_u *)local_178 = v256(0, 0, 0, 0);
                    v77 = *(uint64_u *)&local_1a8[32];
                    *(v256_u *)local_178 = *(v256_u *)((void *)v72 + v76);
                    *(uint64_u *)&local_178[8] = v77;
                    v78 = v72->f0x4_16;
                    __chkstk();
                    v79 = v74 - ((uint32_t)v78 << 5);
                    __chkstk();
                    v80 = v79 - ((uint32_t)(((uint64_t)v78 << 2) + 15) & 0xfffffff0);
                    v81 = v72->f0xc_32;
                    *(uint64_u *)&local_140[48] = v80;
                    v82 = (void *)v72 + v81;
                    __chkstk();
                    v74 = v80 - ((uint32_t)(((uint64_t)v78 << 3) + 15) & 0xfffffff0);
                    *(uint64_u *)&local_140[32] = v74;
                    *(ptr_u *)&local_140[80] = v72;
                    *(ptr_u *)&local_140[72] = v82;
                    if (v78 != 0) {
                        v83 = (void *)v72 + v72->f0x14_32;
                        v84 = *(ptr_u *)&local_140[88];
                        *(ptr_u *)&local_140[24] = (void *)v72 + v72->f0x6_16;
                        v85 = v84->f0x8820_16;
                        v86 = 0;
                        v87 = 0;
                        do {
                            v88 = *(uint64_u *)&local_140[24] + v86;
                            v89 = *(uint64_u *)v88;
                            v90 = v89 >> 52;
                            v91 = ((v89 >> 8) & 0xffffffff) | ((uint64_t)*(uint32_u *)(v88 + 12) << 32);
                            if (v90 < v85) {
                                v92 = (uint32_t)v90 << 5;
                                if (*(uint64_u *)(*(uint64_u *)&local_140[40] + v92) == v91) goto L_b58;
                            }
                            if ((uint8_t)sub_1415294f0(*(uint64_u *)&local_228[80], v91, local_3d8) == 0) {
                                v82 = *(ptr_u *)&local_140[72];
                                goto continue_b62;
                            }
                            v92 = *(uint64_u *)local_3d8 << 5;
                            v82 = *(ptr_u *)&local_140[72];
                        L_b58:
                            v93 = v92 + *(uint64_u *)&local_140[40];
                            v94 = (uint16_t)v87;
                            v95 = ((uint64_t)v83 + 63) & 0xffffffffffffffc0;
                            *(v256_u *)(v79 + ((uint32_t)(uint16_t)v87 << 5)) = *(v256_u *)v93;
                            *(uint32_u *)(*(uint64_u *)&local_140[48] + (v94 << 2)) = *(uint32_u *)(v93 + 8);
                            v96 = *(ptr_u *)&local_140[32];
                            *(uint64_u *)(v96 + (v94 << 3)) = v95;
                            if ((uint16_t)v87 < v82->f0x4_16) {
                                v97 = 1;
                            } else {
                                v97 = v82->f0x2_16;
                            }
                            v87 = (uint32_t)v87 + 1;
                            v83 = (void *)(v95 + v97 * *(uint32_u *)(*(uint64_u *)&local_140[80] + 16) * ((uint32_t)(*(uint64_u *)(*(uint64_u *)&local_140[24] + v86) >> 40) & 0xfff));
                        continue_b62:
                            v86 = v86 + 400;
                        } while ((uint64_t)v78 * 400 != v86);
                        v72 = *(ptr_u *)&local_140[80];
                        if ((uint16_t)v87 >= 3) {
                            v98 = v72->f0x8_32;
                            if (v98 == 0) goto L_b232;
                            *(uint64_u *)&local_140[48] = *(uint64_u *)&local_140[48] + 8;
                            *(uint32_u *)&local_b6[2] = 0;
                            *(uint64_u *)&local_228[72] = v79;
                            *(uint32_u *)&local_178[52] = v87 - 2;
                            *(uint64_u *)&local_228[56] = (uint16_t)v87;
                            *(uint64_u *)&local_140[16] = (uint64_t)((uint32_t)(uint16_t)v87 << 5) - 64;
                            v99 = 0;
                            v100 = v98;
                            do {
                                v101 = v99;
                                v102 = (void *)v82 + (v101 << 3);
                                v103 = *(uint16_u *)v102;
                                if (v103 == 0) goto continue_b196;
                                if (*(uint16_u *)(v102 + 6) == 0) {
                                    v104 = sub_140117500(0);
                                    __chkstk();
                                    v74 = v74 - ((uint32_t)(((uint64_t)v103 << 3) + 15) & 0xfffffff0);
                                    v105 = *(uint8_t *)&local_178[16];
                                    *(uint64_u *)local_1a8 = 0;
                                    *(uint8_t *)&local_1a8[8] = 0;
                                    *(uint32_u *)&local_140[8] = 1024;
                                    *(uint64_u *)&local_228[88] = v101;
                                    v106 = v105 == 1;
                                    *(uint8_t *)&local_1a8[9] = v106;
                                    *(uint16_u *)(v74 - 16) = *(uint16_u *)(v102 + 2);
                                    v107 = *(uint32_u *)&local_178[52];
                                    *(uint64_u *)(v74 - 40) = v106 ? (uint64_t)local_1a8 : 0;
                                    *(uint64_u *)&local_b6[6] = v74;
                                    *(uint64_u *)&local_1a8[40] = v103;
                                    *(ptr_u *)(v74 - 8) = local_140;
                                    v108 = *(uint64_u *)&local_140[48];
                                    *(ptr_u *)(v74 - 48) = local_178;
                                    *(uint16_u *)(v74 - 24) = v107;
                                    *(uint64_u *)(v74 - 32) = v108;
                                    sub_14448a5d0(a1, v104, v74, v103, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                                    if (*(uint32_u *)&local_140[8] != 0) {
                                        *(uint64_u *)&local_a8[24] = 0;
                                        v109 = 1;
                                        do {
                                            if ((uint32_t)v109 == 0) {
                                                v109 = 0;
                                            } else {
                                                v110 = *(uint64_u *)&local_a8[24];
                                                v111 = *(ptr_u *)&local_140[32];
                                                v112 = v110 * 400 + *(uint64_u *)&local_140[24];
                                                *(uint64_u *)&local_228[32] = (v110 << 5) + v79;
                                                v113 = *(uint64_u *)(v111 + (v110 << 3));
                                                *(uint64_u *)&local_140[56] = v112;
                                                *(uint64_u *)&local_228[40] = v112 + 16;
                                                *(uint64_u *)&local_140[104] = v113;
                                                v114 = 0;
                                                v115 = 0;
                                                do {
                                                    if (v114 == 0) {
                                                        v116 = 0;
                                                    } else {
                                                        v116 = *(uint32_u *)(*(uint64_u *)local_140 + (v114 << 2) - 4);
                                                    }
                                                    v117 = *(ptr_u *)&local_b6[6];
                                                    v118 = v115 + v116;
                                                    *(uint64_u *)&local_88[32] = v114;
                                                    *(uint64_u *)&local_140[96] = v118;
                                                    v119 = *(uint64_u *)(v117 + (v118 << 3));
                                                    v120 = ((v119 << 14) & 0x1fffc000) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v119) + 8);
                                                    v121 = *(uint32_u *)(v120 + 64);
                                                    v122 = sub_144db6ef0((v121 >> 12) & 0xfff);
                                                    v123 = sub_144db6ef0((v121 >> 18) & 0xffffffc0);
                                                    if (((uint32_t)*(uint16_u *)(v120 + 16) & 0x7fff) != 0) {
                                                        v124 = 1;
                                                    } else {
                                                        v124 = *(uint16_u *)(v120 + 14);
                                                    }
                                                    v125 = (uint16_t)v122 * v124 * (*(uint32_u *)(*(uint16_u *)v120 + (v120 + ((uint64_t)(v119 >> 16) << 2))) >> 20) + ((uint16_t)v123 + v120);
                                                    v126 = *(uint16_u *)v125;
                                                    v127 = (struct s_141edcf70_39 *)sub_144fc3bf0(v126);
                                                    v128 = ((uint32_t)v126 & 0x7fff) << 14;
                                                    v129 = v128 + v127->f0x8_64;
                                                    v130 = *(uint32_u *)(*(uint16_u *)v129 + v129 + ((uint64_t)*(uint16_u *)(v125 + 2) << 2));
                                                    if (*(uint64_u *)&local_a8[24] < ((uint32_t)*(uint16_u *)(v129 + 16) & 0x7fff)) {
                                                        v131 = 1;
                                                    } else {
                                                        v131 = *(uint16_u *)(v129 + 14);
                                                    }
                                                    v132 = *(uint16_u *)v125;
                                                    v133 = v130 >> 20;
                                                    v134 = *(uint32_u *)(*(uint64_u *)local_140 + (*(uint64_u *)&local_88[32] << 2));
                                                    v135 = (uint32_t)v132 * 0x85ebca6b;
                                                    v136 = *(uint32_u *)local_a8;
                                                    v137 = ((v135 >> 13) ^ v135) * 0xc2b2ae35;
                                                    v138 = (v137 >> 16) ^ v137;
                                                    v139 = v138 >> 7;
                                                    v140 = (uint8_t)v138 & 0x7f;
                                                    v141 = v136 == 0;
                                                    if (v141) {
                                                        v142 = v_shuffle8x16((uint128_t)v140, (uint128_t)v140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                                    } else {
                                                        v143 = *(ptr_u *)&local_a8[8];
                                                        v144 = v136 - 1;
                                                        v142 = v_shuffle8x16((uint128_t)v140, (uint128_t)v140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                                        v145 = v139;
                                                        for (;;) {
                                                            v146 = v145 & v144;
                                                            v147 = v143 + (uint64_t)v146 * 80;
                                                            v148 = *(uint128_t *)v147;
                                                            v149 = movemask8x16(v_eq8x16(v148, v142));
                                                            if (v149 != 0) {
                                                                v150 = (uint16_t)v149;
                                                                do {
                                                                    v151 = ctz32(v150);
                                                                    if (*(uint16_u *)(v147 + ((uint64_t)v151 << 2) + 16) != v132) goto continue_141edda6a;
                                                                    if ((v151 | (v146 << 4)) == -1) goto break_b130;
                                                                    if (v141) {
                                                                        __trap("bp");
                                                                    }
                                                                    v152 = *(ptr_u *)&local_a8[8];
                                                                    v153 = v144 & v139;
                                                                    v154 = v153;
                                                                    for (;;) {
                                                                        v155 = v152 + (uint64_t)v154 * 80;
                                                                        v156 = *(uint128_t *)v155;
                                                                        v157 = movemask8x16(v_eq8x16(v156, v142));
                                                                        if (v157 != 0) {
                                                                            v158 = (uint16_t)v157;
                                                                            do {
                                                                                v159 = ctz32(v158);
                                                                                if (*(uint16_u *)(v155 + ((uint64_t)v159 << 2) + 16) != v132) goto continue_141eddae2;
                                                                                v160 = v136 << 4;
                                                                                v161 = v159 | (v154 << 4);
                                                                                if (v161 == v160) {
                                                                                    v162 = v160;
                                                                                    goto break_b103;
                                                                                }
                                                                                v163 = v161;
                                                                                do {
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v152 + (uint64_t)(v163 >> 4) * 80 + (v163 & 0xf)))) {
                                                                                        v162 = v163;
                                                                                        goto break_b103;
                                                                                    }
                                                                                    v164 = v163 + 1;
                                                                                    v163 = v164;
                                                                                } while (v160 != v163);
                                                                                v162 = v160;
                                                                                goto break_b103;
                                                                            continue_141eddae2:
                                                                                v165 = (v158 - 1) & v158;
                                                                                v158 = v165;
                                                                            } while (v158 != 0);
                                                                        }
                                                                        v166 = movemask8x16(v_select8x16(v156, v_neg8x16(v156), v156) & v_ne8x16(v156, 0));
                                                                        if (v166 == 0) goto continue_141eddaf7;
                                                                        v167 = *(uint32_u *)&local_a8[4];
                                                                        if (v167 == v136 * 1392 / 100) {
                                                                            __trap("bp");
                                                                        }
                                                                        v168 = ctz32(v166);
                                                                        *(uint8_t *)(v155 + v168) = v140;
                                                                        v169 = (v154 << 4) | v168;
                                                                        *(uint32_u *)&local_a8[4] = v167 + 1;
                                                                        v170 = v136 << 4;
                                                                        if (v169 == v170) {
                                                                            v162 = v170;
                                                                        } else {
                                                                            v171 = v169;
                                                                            do {
                                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v152 + (uint64_t)(v171 >> 4) * 80 + (v171 & 0xf)))) {
                                                                                    v162 = v171;
                                                                                    goto L_b123;
                                                                                }
                                                                                v172 = v171 + 1;
                                                                                v171 = v172;
                                                                            } while (v170 != v171);
                                                                            v162 = v170;
                                                                        }
                                                                    L_b123:
                                                                        *(uint16_u *)(v152 + (uint64_t)(v162 >> 4) * 80 + ((uint64_t)(v162 & 0xf) << 2) + 16) = v132;
                                                                        break;
                                                                    continue_141eddaf7:
                                                                        v154 = (v154 + 1) & v144;
                                                                    }
                                                                break_b103:
                                                                    if (v133 >= *(uint16_u *)(v152 + (uint64_t)(v162 >> 4) * 80 + ((uint64_t)(v162 & 0xf) << 2) + 18)) goto L_b149;
                                                                    if (v141) {
                                                                        __trap("bp");
                                                                    }
                                                                    v173 = *(ptr_u *)&local_a8[8];
                                                                    for (;;) {
                                                                        v174 = v173 + (uint64_t)v153 * 80;
                                                                        v175 = *(uint128_t *)v174;
                                                                        v176 = movemask8x16(v_eq8x16(v175, v142));
                                                                        if (v176 != 0) {
                                                                            v177 = (uint16_t)v176;
                                                                            do {
                                                                                v178 = ctz32(v177);
                                                                                if (*(uint16_u *)(v174 + ((uint64_t)v178 << 2) + 16) != v132) goto continue_141eddbf4;
                                                                                v179 = v136 << 4;
                                                                                v180 = v178 | (v153 << 4);
                                                                                if (v180 == v179) {
                                                                                    v181 = v179;
                                                                                    goto L_b148;
                                                                                }
                                                                                v182 = v180;
                                                                                for (;;) {
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v173 + (uint64_t)(v182 >> 4) * 80 + (v182 & 0xf)))) goto L_b147;
                                                                                    v183 = v182 + 1;
                                                                                    if (v179 == v183) {
                                                                                        v181 = v179;
                                                                                        goto L_b148;
                                                                                    }
                                                                                    v182 = v183;
                                                                                }
                                                                            continue_141eddbf4:
                                                                                v184 = (v177 - 1) & v177;
                                                                                v177 = v184;
                                                                            } while (v177 != 0);
                                                                        }
                                                                        v185 = movemask8x16(v_select8x16(v175, v_neg8x16(v175), v175) & v_ne8x16(v175, 0));
                                                                        if (v185 != 0) break;
                                                                        v153 = (v153 + 1) & v144;
                                                                    }
                                                                    v186 = *(uint32_u *)&local_a8[4];
                                                                    if (v186 == v136 * 1392 / 100) {
                                                                        __trap("bp");
                                                                    }
                                                                    v187 = ctz32(v185);
                                                                    v188 = v136 << 4;
                                                                    v189 = (v153 << 4) | v187;
                                                                    *(uint8_t *)(v174 + v187) = v140;
                                                                    *(uint32_u *)&local_a8[4] = v186 + 1;
                                                                    if (v189 == v188) {
                                                                        v181 = v188;
                                                                        goto L_b186;
                                                                    }
                                                                    v190 = v189;
                                                                    for (;;) {
                                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v173 + (uint64_t)(v190 >> 4) * 80 + (v190 & 0xf)))) goto L_b185;
                                                                        v191 = v190 + 1;
                                                                        if (v188 == v191) {
                                                                            v181 = v188;
                                                                            goto L_b186;
                                                                        }
                                                                        v190 = v191;
                                                                    }
                                                                continue_141edda6a:
                                                                    v192 = (v150 - 1) & v150;
                                                                    v150 = v192;
                                                                } while (v150 != 0);
                                                            }
                                                            if (movemask8x16(v_select8x16(v148, v_neg8x16(v148), v148) & v_ne8x16(v148, 0)) != 0) break;
                                                            v145 = v146 + 1;
                                                        }
                                                    }
                                                break_b130:
                                                    if (v141) {
                                                        __trap("bp");
                                                    }
                                                    v173 = *(ptr_u *)&local_a8[8];
                                                    v193 = v136 - 1;
                                                    v194 = v193 & v139;
                                                    for (;;) {
                                                        v195 = v173 + (uint64_t)v194 * 80;
                                                        v196 = *(uint128_t *)v195;
                                                        v197 = movemask8x16(v_eq8x16(v196, v142));
                                                        if (v197 != 0) {
                                                            v198 = (uint16_t)v197;
                                                            do {
                                                                v199 = ctz32(v198);
                                                                if (*(uint16_u *)(v195 + ((uint64_t)v199 << 2) + 16) != v132) goto continue_141eddde2;
                                                                v200 = v136 << 4;
                                                                v201 = v199 | (v194 << 4);
                                                                if (v201 == v200) {
                                                                    v181 = v200;
                                                                    goto L_b148;
                                                                }
                                                                v182 = v201;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v173 + (uint64_t)(v182 >> 4) * 80 + (v182 & 0xf)))) goto L_b147;
                                                                    v202 = v182 + 1;
                                                                    if (v200 == v202) {
                                                                        v181 = v200;
                                                                        goto L_b148;
                                                                    }
                                                                    v182 = v202;
                                                                }
                                                            continue_141eddde2:
                                                                v203 = (v198 - 1) & v198;
                                                                v198 = v203;
                                                            } while (v198 != 0);
                                                        }
                                                        v204 = movemask8x16(v_select8x16(v196, v_neg8x16(v196), v196) & v_ne8x16(v196, 0));
                                                        if (v204 != 0) break;
                                                        v194 = (v194 + 1) & v193;
                                                    }
                                                    v205 = *(uint32_u *)&local_a8[4];
                                                    if (v205 == v136 * 1392 / 100) {
                                                        __trap("bp");
                                                    }
                                                    v206 = ctz32(v204);
                                                    v207 = v136 << 4;
                                                    v208 = (v194 << 4) | v206;
                                                    *(uint8_t *)(v195 + v206) = v140;
                                                    *(uint32_u *)&local_a8[4] = v205 + 1;
                                                    if (v208 == v207) {
                                                        v181 = v207;
                                                    } else {
                                                        v190 = v208;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v173 + (uint64_t)(v190 >> 4) * 80 + (v190 & 0xf)))) goto L_b185;
                                                            v209 = v190 + 1;
                                                            if (v207 == v209) {
                                                                v181 = v207;
                                                                goto L_b186;
                                                            }
                                                            v190 = v209;
                                                        }
                                                    L_b147:
                                                        v181 = v182;
                                                        goto L_b148;
                                                    L_b185:
                                                        v181 = v190;
                                                    }
                                                L_b186:
                                                    *(uint16_u *)(v173 + (uint64_t)(v181 >> 4) * 80 + ((uint64_t)(v181 & 0xf) << 2) + 16) = v132;
                                                L_b148:
                                                    *(uint16_u *)(v173 + (uint64_t)(v181 >> 4) * 80 + ((uint64_t)(v181 & 0xf) << 2) + 18) = v133;
                                                L_b149:
                                                    v210 = *(uint64_u *)&local_a8[24];
                                                    v211 = v131;
                                                    v212 = v134 * v211;
                                                    v213 = *(uint32_u *)(v129 + (v210 << 2) + 64);
                                                    *(uint32_u *)&local_140[112] = v212;
                                                    v214 = ((v213 >> 12) & 0xfff) * v211;
                                                    v215 = v214 * *(uint32_u *)&local_b6[2] + *(uint64_u *)&local_140[104];
                                                    v216 = v133 * v214 + (((v213 >> 18) & 0xffffffc0) + v129);
                                                    if (v210 == 0) {
                                                        if (v134 == 0) goto continue_b151;
                                                        v217 = (uint16_t)sub_144ed9290(0);
                                                        *(uint32_u *)&local_a8[16] = v134;
                                                        *(uint32_u *)&local_88[24] = v211;
                                                        *(uint32_u *)&local_88[44] = (v217 << 15) | 0x7fff;
                                                        v218 = 0;
                                                        v219 = v131;
                                                        v220 = v134;
                                                        do {
                                                            v221 = (uint64_t)v218 << 3;
                                                            v222 = *(uint64_u *)(v215 + v221);
                                                            if ((v222 & 0xffffffffffff7fff) == 0 || *(uint16_u *)&local_88[44] == (uint16_t)v222) goto continue_b181;
                                                            v223 = (void *)(v216 + v221);
                                                            v224 = (uint32_t)v222 & 0xffff7fff;
                                                            v225 = v224 * 0xff51afd7ed558ccd;
                                                            v226 = ((uint64_t)*(uint16_u *)(v223 + 6) << 48) | (((uint64_t)*(uint16_u *)(v223 + 4) << 32) | (((uint32_t)*(uint16_u *)(v223 + 2) << 16) | (uint64_t)((uint32_t)*(uint16_u *)v223 & 0x7fff)));
                                                            v227 = ((v225 >> 33) ^ v225) * 0xc4ceb9fe1a85ec53;
                                                            v228 = (v227 >> 33) ^ v227;
                                                            v229 = (uint8_t)v228 & 0x7f;
                                                            v230 = *(uint32_u *)local_88;
                                                            if (v230 == 0) {
                                                                __trap("bp");
                                                            }
                                                            v231 = *(ptr_u *)&local_88[8];
                                                            v232 = v230 - 1;
                                                            v233 = v232 & (v228 >> 7);
                                                            for (;;) {
                                                                v234 = v231 + (uint64_t)v233 * 272;
                                                                v235 = *(uint128_t *)v234;
                                                                v236 = movemask8x16(v_eq8x16(v235, v_shuffle8x16((uint128_t)v229, (uint128_t)v229, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                if (v236 != 0) {
                                                                    *(ptr_u *)&local_228[48] = v234 + 16;
                                                                    v237 = (uint16_t)v236;
                                                                    for (;;) {
                                                                        v238 = ctz32(v237);
                                                                        *(uint32_u *)&local_178[40] = v237;
                                                                        v239 = *(ptr_u *)&local_228[48];
                                                                        *(uint32_u *)&local_178[44] = v238;
                                                                        if (*(uint64_u *)(v239 + (v238 << 4)) == v224) {
                                                                            v240 = v230 << 4;
                                                                            v241 = *(uint32_u *)&local_178[44] | (v233 << 4);
                                                                            if (v241 == v240) {
                                                                                v242 = v240;
                                                                            } else {
                                                                                v243 = v241;
                                                                                do {
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v231 + (uint64_t)(v243 >> 4) * 272 + (v243 & 0xf)))) {
                                                                                        v242 = v243;
                                                                                        goto L_b184;
                                                                                    }
                                                                                    v244 = v243 + 1;
                                                                                    v243 = v244;
                                                                                } while (v240 != v243);
                                                                                v242 = v240;
                                                                            }
                                                                        L_b184:
                                                                            v220 = *(uint32_u *)&local_a8[16];
                                                                            goto break_b180;
                                                                        }
                                                                        v245 = *(uint32_u *)&local_178[40];
                                                                        v246 = (v245 - 1) & v245;
                                                                        if (v246 == 0) break;
                                                                        v237 = v246;
                                                                    }
                                                                }
                                                                v247 = movemask8x16(v_select8x16(v235, v_neg8x16(v235), v235) & v_ne8x16(v235, 0));
                                                                if (v247 == 0) goto continue_141ede10f;
                                                                if (*(uint32_u *)&local_88[4] == v230 * 1392 / 100) {
                                                                    __trap("bp");
                                                                }
                                                                v248 = ctz32(v247);
                                                                *(uint8_t *)(v234 + v248) = v229;
                                                                *(uint32_u *)&local_88[4] = *(uint32_u *)&local_88[4] + 1;
                                                                v249 = (v233 << 4) | v248;
                                                                v231 = *(ptr_u *)&local_88[8];
                                                                v250 = *(uint32_u *)local_88 << 4;
                                                                if (v249 == v250) {
                                                                    v242 = v249;
                                                                    v220 = *(uint32_u *)&local_a8[16];
                                                                } else {
                                                                    v220 = *(uint32_u *)&local_a8[16];
                                                                    v242 = v249;
                                                                    for (;;) {
                                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v231 + (uint64_t)(v242 >> 4) * 272 + (v242 & 0xf)))) break;
                                                                        v251 = v242 + 1;
                                                                        if (v250 == v251) {
                                                                            v242 = v250;
                                                                            break;
                                                                        }
                                                                        v242 = v251;
                                                                    }
                                                                }
                                                                *(uint64_u *)(v231 + (uint64_t)(v242 >> 4) * 272 + ((v242 & 0xf) << 4) + 16) = v224;
                                                                break;
                                                            continue_141ede10f:
                                                                v233 = (v233 + 1) & v232;
                                                            }
                                                        break_b180:
                                                            *(uint64_u *)(v231 + (uint64_t)(v242 >> 4) * 272 + ((v242 & 0xf) << 4) + 24) = v226;
                                                            v219 = *(uint32_u *)&local_88[24];
                                                        continue_b181:
                                                            v252 = v218 + v219;
                                                            v218 = v252;
                                                        } while (v218 < v220);
                                                    } else {
                                                        *(uint32_u *)local_3d8 = 3;
                                                        memcpy(local_3d0, *(uint64_u *)&local_228[40], 384);
                                                        v253 = *(ptr_u *)&local_140[56];
                                                        *(uint64_u *)&local_3d0[384] = v215;
                                                        *(uint64_u *)&local_3d0[392] = v216;
                                                        *(uint32_u *)&local_3d0[408] = v212;
                                                        *(uint32_u *)&local_3d0[412] = v212;
                                                        *(uint16_u *)&local_3d0[418] = v253->f0x5_16 & 0xfff;
                                                        *(uint16_u *)&local_3d0[420] = v253->f0x0_8 | (v253->f0x8_32 << 8);
                                                        v254 = *(ptr_u *)&local_228[32];
                                                        ((fn_t)v254->f0x10_64)(v254, local_3d8);
                                                    }
                                                continue_b151:
                                                    v115 = *(uint64_u *)&local_140[96];
                                                    v114 = *(uint64_u *)&local_88[32] + 1;
                                                    *(uint64_u *)&local_140[104] = *(uint64_u *)&local_140[104] + ((uint32_t)(*(uint64_u *)*(uint64_u *)&local_140[56] >> 40) & 0xfff) * *(uint32_u *)&local_140[112];
                                                    v109 = *(uint32_u *)&local_140[8];
                                                } while (v114 < v109);
                                                v79 = *(uint64_u *)&local_228[72];
                                                a1 = *(ptr_u *)&local_140[64];
                                            }
                                            v255 = *(uint64_u *)&local_a8[24] + 1;
                                            *(uint64_u *)&local_a8[24] = v255;
                                        } while (v255 != *(uint64_u *)&local_228[56]);
                                    }
                                    v256 = *(uint32_u *)&local_1a8[40];
                                    v257 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
                                    v258 = 0;
                                    do {
                                        v259 = *(uint64_u *)(*(uint64_u *)&local_b6[6] + (v258 << 3));
                                        if ((v259 & 0xffffffffffff7fff) == 0 || v257 == (uint16_t)v259) goto continue_b194;
                                        v260 = 0;
                                        do {
                                            v261 = v79 + v260 + 72;
                                            v262 = (void *)sub_14448ae30(v259, *(uint32_u *)v261);
                                            sub_14448af70(a1, v259, *(uint32_u *)v261, v262);
                                            v260 = v260 + 32;
                                        } while (*(uint64_u *)&local_140[16] != v260);
                                    continue_b194:
                                        v258 = v258 + 1;
                                    } while (v258 != v256);
                                    v72 = *(ptr_u *)&local_140[80];
                                    v82 = *(ptr_u *)&local_140[72];
                                    v101 = *(uint64_u *)&local_228[88];
                                    *(uint32_u *)&local_b6[2] = *(uint32_u *)&local_b6[2] + (uint32_t)*(uint64_u *)&local_1a8[40];
                                    v100 = v72->f0x8_32;
                                } else {
                                    *(uint32_u *)&local_b6[2] = *(uint32_u *)&local_b6[2] + v103;
                                }
                            continue_b196:
                                v263 = (uint32_t)v101 + 1;
                                v99 = v263;
                            } while (v100 > (uint16_t)v263);
                            goto L_b232;
                        }
                    }
                    v264 = v72->f0x8_32;
                    if (v264 != 0) {
                        v265 = 0;
                        v266 = v264;
                        do {
                            v267 = *(uint16_u *)((void *)v82 + ((uint64_t)(uint16_t)v265 << 3));
                            if (v267 == 0) goto continue_b231;
                            v268 = v82->f0x4_16;
                            *(uint32_u *)&local_a8[16] = v265;
                            if (v268 != 0) {
                                v269 = 1;
                            } else {
                                v269 = v82->f0x2_16;
                            }
                            v270 = *(ptr_u *)*(uint64_u *)&local_140[32];
                            *(uint32_u *)&local_88[44] = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
                            v271 = 0;
                            do {
                                v272 = *(uint64_u *)(v270 + (v271 << 3));
                                if ((v272 & 0xffffffffffff7fff) == 0 || *(uint16_u *)&local_88[44] == (uint16_t)v272) goto continue_b223;
                                v273 = (uint32_t)v272 & 0xffff7fff;
                                v274 = v273 * 0xff51afd7ed558ccd;
                                v275 = ((v274 >> 33) ^ v274) * 0xc4ceb9fe1a85ec53;
                                v276 = (v275 >> 33) ^ v275;
                                v277 = (uint8_t)v276 & 0x7f;
                                v278 = *(uint32_u *)local_88;
                                if (v278 == 0) {
                                    __trap("bp");
                                }
                                v279 = *(ptr_u *)&local_88[8];
                                v280 = v278 - 1;
                                v281 = v280 & (v276 >> 7);
                                for (;;) {
                                    v282 = v279 + (uint64_t)v281 * 272;
                                    v283 = *(uint128_t *)v282;
                                    v284 = movemask8x16(v_eq8x16(v283, v_shuffle8x16((uint128_t)v277, (uint128_t)v277, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v284 != 0) {
                                        *(ptr_u *)&local_88[24] = v282 + 16;
                                        v285 = (uint16_t)v284;
                                        for (;;) {
                                            v286 = ctz32(v285);
                                            *(uint32_u *)&local_88[32] = v285;
                                            v287 = *(ptr_u *)&local_88[24];
                                            *(uint32_u *)&local_a8[24] = v286;
                                            if (*(uint64_u *)(v287 + (v286 << 4)) == v273) {
                                                v288 = v278 << 4;
                                                v289 = *(uint32_u *)&local_a8[24] | (v281 << 4);
                                                if (v289 == v288) {
                                                    v290 = v288;
                                                    goto break_b222;
                                                }
                                                v291 = v289;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v279 + (uint64_t)(v291 >> 4) * 272 + (v291 & 0xf)))) {
                                                        v290 = v291;
                                                        goto break_b222;
                                                    }
                                                    v292 = v291 + 1;
                                                    v291 = v292;
                                                } while (v288 != v291);
                                                v290 = v288;
                                                goto break_b222;
                                            }
                                            v293 = *(uint32_u *)&local_88[32];
                                            v294 = (v293 - 1) & v293;
                                            if (v294 == 0) break;
                                            v285 = v294;
                                        }
                                    }
                                    v295 = movemask8x16(v_select8x16(v283, v_neg8x16(v283), v283) & v_ne8x16(v283, 0));
                                    if (v295 == 0) goto continue_141ede4f2;
                                    if (*(uint32_u *)&local_88[4] == v278 * 1392 / 100) {
                                        __trap("bp");
                                    }
                                    v296 = ctz32(v295);
                                    *(uint8_t *)(v282 + v296) = v277;
                                    *(uint32_u *)&local_88[4] = *(uint32_u *)&local_88[4] + 1;
                                    v297 = (v281 << 4) | v296;
                                    v279 = *(ptr_u *)&local_88[8];
                                    v298 = *(uint32_u *)local_88 << 4;
                                    if (v297 == v298) {
                                        v290 = v297;
                                    } else {
                                        v290 = v297;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v279 + (uint64_t)(v290 >> 4) * 272 + (v290 & 0xf)))) break;
                                            v299 = v290 + 1;
                                            if (v298 == v299) {
                                                v290 = v298;
                                                break;
                                            }
                                            v290 = v299;
                                        }
                                    }
                                    *(uint64_u *)(v279 + (uint64_t)(v290 >> 4) * 272 + ((v290 & 0xf) << 4) + 16) = v273;
                                    break;
                                continue_141ede4f2:
                                    v281 = (v281 + 1) & v280;
                                }
                            break_b222:
                                *(uint64_u *)(v279 + (uint64_t)(v290 >> 4) * 272 + ((v290 & 0xf) << 4) + 24) = 0x7fff;
                            continue_b223:
                                v271 = v271 + v269;
                            } while (v271 < v267);
                            v72 = *(ptr_u *)&local_140[80];
                            v265 = *(uint32_u *)&local_a8[16];
                            v266 = v72->f0x8_32;
                            v82 = *(ptr_u *)&local_140[72];
                            a1 = *(ptr_u *)&local_140[64];
                        continue_b231:
                            v300 = v265 + 1;
                            v265 = v300;
                        } while (v266 > (uint16_t)v265);
                    }
                L_b232:
                    v73 = *(uint32_u *)&local_178[48];
                }
                if ((uint16_t)v73 == 0) break;
                v72 = (void *)v72 + v72->f0x0_16;
            }
        }
    }
    v301 = *(uint32_u *)local_a8;
    v302 = *(ptr_u *)&local_a8[8];
    v303 = v301 << 4;
    if (v303 == 0) {
        v304 = 0;
    } else {
        v304 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v302 + (uint64_t)(v304 >> 4) * 80 + (v304 & 0xf)))) break;
            v305 = v304 + 1;
            if (v303 == v305) {
                v304 = v303;
                break;
            }
            v304 = v305;
        }
    }
    *(uint64_u *)&local_140[112] = v301;
    v306 = (uint64_t)(v304 >> 4) * 80 + ((uint64_t)(v304 & 0xf) << 2);
    if (v306 != (uint64_t)v303 * 5) {
        v307 = *(ptr_u *)&local_140[88];
        v308 = (uint32_t)*(uint64_u *)&local_140[112] & 0xfffffff;
        *(uint32_u *)&local_a8[24] = v303;
        *(ptr_u *)&local_140[96] = v302;
        v309 = v307 + 0x8828;
        *(uint64_u *)&local_140[104] = v308 * 80 + 16;
        *(ptr_u *)&local_a8[16] = v309;
        v310 = v306 + 16;
        do {
            v311 = v302 + v310;
            v312 = *(uint16_u *)v311;
            *(uint32_u *)&local_88[24] = v304;
            sub_1420f38f0(local_b6, v312);
            v313 = *(uint16_u *)local_b6;
            *(uint16_u *)&local_88[44] = *(uint16_u *)(v311 + 2);
            v314 = *(ptr_u *)(sub_144fc3bf0(v313) + 8);
            *(uint8_t *)local_178 = 0;
            *(uint64_u *)&local_178[8] = 0;
            *(uint32_u *)&local_178[16] = 0;
            *(uint64_u *)&local_178[24] = 0;
            *(uint16_u *)&local_178[32] = 0;
            v315 = (((uint32_t)v313 & 0x7fff) << 14) + (uint64_t)v314;
            if (*(uint8_t *)(v315 + 48) == 1) {
                *(uint64_u *)&local_178[24] = v315;
                v316 = *(uint32_u *)(v315 + 68);
                v317 = (v316 >> 12) & 0xfff;
                *(uint32_u *)&local_178[16] = v317;
                if (((uint32_t)*(uint16_u *)(v315 + 16) & 0x7ffe) != 0) {
                    v318 = 1;
                } else {
                    v318 = *(uint16_u *)(v315 + 14);
                }
                *(uint16_u *)&local_178[32] = v318 * *(uint16_u *)(v315 + 6);
                *(uint64_u *)&local_178[8] = ((v316 >> 18) & 0xffffffc0) + v315;
                *(uint8_t *)local_178 = 1;
            }
            v319 = (struct s_141edcf70_43 *)sub_1415294b0(*(uint64_u *)&local_140[88], 0xa1437885c546ba28);
            v320 = (void *)(v315 + 12);
            v321 = *(uint16_u *)v320;
            if (v321 != 0) {
                v322 = *(uint16_u *)&local_88[44];
                v323 = v319->f0x8_16;
                v324 = 0;
                for (;;) {
                    v325 = v315 + (v324 << 2) + 64;
                    v326 = *(uint32_u *)v325 & 0xfff;
                    if (v326 != v323) goto continue_141ede8a5;
                    v327 = (void *)(v315 + 6);
                    v328 = *(uint16_u *)v327;
                    if (*(uint16_u *)&local_88[44] >= v328) {
                        v329 = v321;
                        v330 = v326;
                        break;
                    }
                    v331 = sub_144ed9290(0);
                    v332 = (uint32_t)(uint16_t)v331 << 15;
                    *(uint32_u *)&local_88[32] = v332;
                    v333 = v332 | 0x7fff;
                    v334 = v328;
                    do {
                        if ((*(uint16_u *)(v315 + 16) & 0x7fff) > (uint16_t)v324) {
                            v335 = 1;
                        } else {
                            v335 = *(uint16_u *)(v315 + 14);
                        }
                        v336 = *(uint32_u *)v325;
                        v330 = ((v336 >> 18) & 0xffffffc0) + v315;
                        v337 = v335 * v322 * ((v336 >> 12) & 0xfff) + v330;
                        v338 = *(uint64_u *)v337;
                        if ((((v338 & 0xffffffffffff7fff) == 0) | ((uint16_t)v333 == (uint16_t)v338)) != 0) goto continue_b269;
                        v339 = *(uint32_u *)local_88;
                        if (v339 != 0) {
                            v340 = (uint32_t)v338 & 0xffff7fff;
                            v341 = *(ptr_u *)&local_88[8];
                            v342 = v340 * 0xff51afd7ed558ccd;
                            v343 = ((v342 >> 33) ^ v342) * 0xc4ceb9fe1a85ec53;
                            v344 = (v343 >> 33) ^ v343;
                            v345 = (uint8_t)v344 & 0x7f;
                            v346 = v344 >> 7;
                            for (;;) {
                                v347 = v346 & (v339 - 1);
                                v348 = v341 + (uint64_t)v347 * 272;
                                v349 = *(uint128_t *)v348;
                                v350 = movemask8x16(v_eq8x16(v349, v_shuffle8x16(v345, v345, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v350 != 0) {
                                    v351 = (uint16_t)v350;
                                    do {
                                        v352 = ctz32(v351);
                                        if (*(uint64_u *)(v348 + 16 + (v352 << 4)) != v340) goto continue_141ede9e0;
                                        v353 = (v347 << 4) | v352;
                                        if (v353 == -1) goto break_b267;
                                        v354 = *(uint64_u *)(v341 + (uint64_t)(v353 >> 4) * 272 + ((v352 & 0xf) << 4) + 24);
                                        v355 = ((uint32_t)v354 & 0x7fff) | *(uint32_u *)&local_88[32];
                                        v356 = v354 & 0xffff000000000000;
                                        goto L_b268;
                                    continue_141ede9e0:
                                        v357 = (v351 - 1) & v351;
                                        v351 = v357;
                                    } while (v351 != 0);
                                }
                                if (movemask8x16(v_select8x16(v349, v_neg8x16(v349), v349) & v_ne8x16(v349, 0)) != 0) break;
                                v346 = v347 + 1;
                            }
                        }
                    break_b267:
                        v355 = v333;
                        v354 = 0;
                        v356 = 0;
                    L_b268:
                        v309 = *(ptr_u *)&local_a8[16];
                        *(uint64_u *)v337 = v355 | v356 | (v354 & 0xffffffff0000);
                        v334 = *(uint16_u *)v327;
                    continue_b269:
                        v358 = v322 + 1;
                        v331 = v334;
                        v322 = v358;
                    } while (v322 < v334);
                    v329 = *(uint16_u *)v320;
                    break;
                continue_141ede8a5:
                    v324 = v324 + 1;
                    if (v321 == v324) {
                        v329 = v321;
                        v330 = v326;
                        break;
                    }
                }
                if (v329 >= 3) {
                    v359 = (void *)(v315 + 72);
                    v360 = 2;
                    do {
                        v361 = *(uint32_u *)v359;
                        v362 = sub_144db6ef0((v361 >> 18) & 0xffffffc0);
                        if (v360 < ((uint32_t)*(uint16_u *)(v315 + 16) & 0x7fff)) {
                            v363 = 1;
                        } else {
                            v363 = *(uint16_u *)(v315 + 14);
                        }
                        v364 = v363 * *(uint16_u *)(v315 + 6);
                        v365 = *(uint16_u *)&local_88[44];
                        v366 = (uint16_t)v362 + v315;
                        v367 = v309 + ((v361 & 0xfff) << 5);
                        v368 = *(uint16_u *)(v367 + 10);
                        *(ptr_u *)local_1a8 = local_c8;
                        *(uint64_u *)&local_1a8[8] = v366;
                        *(ptr_u *)local_228 = local_88;
                        *(uint64_u *)&local_228[8] = v366;
                        *(uint32_u *)local_3d8 = 0;
                        *(uint16_u *)&local_1a8[16] = v368;
                        *(uint16_u *)&local_1a8[18] = v365;
                        *(uint16_u *)&local_1a8[20] = v364;
                        *(uint16_u *)&local_1a8[22] = v360;
                        *(uint16_u *)&local_228[16] = v368;
                        *(uint16_u *)&local_228[18] = v365;
                        *(uint16_u *)&local_228[20] = v364;
                        *(uint16_u *)&local_228[22] = v360;
                        *(ptr_u *)&local_1a8[24] = local_178;
                        *(ptr_u *)&local_228[24] = local_178;
                        ((fn_t)*(uint64_u *)(v367 + 16))(v367, local_3d8, v368, local_178);
                        v369 = *(ptr_u *)&local_228[64];
                        v370 = *(uint64_u *)&local_3d0[8];
                        *(ptr_u *)local_1c8 = local_1a8;
                        *(ptr_u *)&local_1c8[8] = (void *)sub_14448b0a0;
                        *(ptr_u *)&local_1c8[16] = (void *)sub_1403a85f0;
                        *(ptr_u *)&local_1c8[24] = (void *)sub_140004380;
                        VCALL(v369, 0)(v369, v370, 3, local_1c8);
                        *(ptr_u *)local_1c8 = local_228;
                        *(ptr_u *)&local_1c8[8] = (void *)sub_14448b260;
                        *(ptr_u *)&local_1c8[16] = (void *)sub_1403a85f0;
                        *(ptr_u *)&local_1c8[24] = (void *)sub_140004380;
                        VCALL(v369, 0)(v369, v370, 2, local_1c8);
                        v360 = v360 + 1;
                        v359 = v359 + 4;
                        v330 = __clobbered_rdx;
                    } while (v360 < *(uint16_u *)v320);
                }
            }
            v371 = *(uint32_u *)&local_a8[24];
            v372 = *(uint32_u *)&local_88[24];
            v302 = *(ptr_u *)&local_140[96];
            if (v372 == v371) {
                v373 = v371;
                goto continue_b284;
            }
            v373 = v372 + 1;
            for (;;) {
                if (v373 >= v371) {
                    if (v373 == v371) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v302 + (uint64_t)(v373 >> 4) * 80 + (v373 & 0xf)))) goto continue_b284;
                v373 = v373 + 1;
            }
            v373 = v371;
        continue_b284:
            v310 = (uint64_t)(v373 >> 4) * 80 + ((uint64_t)(v373 & 0xf) << 2) + 16;
            v304 = v373;
        } while (v310 != *(uint64_u *)&local_140[104]);
    }
    v374 = *(uint64_u *)&local_140[112];
    if (v374 != 0) {
        v375 = 0;
        do {
            v376 = v302 + v375;
            if (!sub_overflow_s8(0, *(uint8_t *)v376)) {
                *(uint8_t *)v376 = 128;
            }
            v377 = v376 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v377)) {
                *(uint8_t *)v377 = 128;
            }
            v378 = v376 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v378)) {
                *(uint8_t *)v378 = 128;
            }
            v379 = v376 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v379)) {
                *(uint8_t *)v379 = 128;
            }
            v380 = v376 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v380)) {
                *(uint8_t *)v380 = 128;
            }
            v381 = v376 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v381)) {
                *(uint8_t *)v381 = 128;
            }
            v382 = v376 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v382)) {
                *(uint8_t *)v382 = 128;
            }
            v383 = v376 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v383)) {
                *(uint8_t *)v383 = 128;
            }
            v384 = v376 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v384)) {
                *(uint8_t *)v384 = 128;
            }
            v385 = v376 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v385)) {
                *(uint8_t *)v385 = 128;
            }
            v386 = v376 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v386)) {
                *(uint8_t *)v386 = 128;
            }
            v387 = v376 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v387)) {
                *(uint8_t *)v387 = 128;
            }
            v388 = v376 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v388)) {
                *(uint8_t *)v388 = 128;
            }
            v389 = v376 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v389)) {
                *(uint8_t *)v389 = 128;
            }
            v390 = v376 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v390)) {
                *(uint8_t *)v390 = 128;
            }
            v391 = v376 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v391)) {
                *(uint8_t *)v391 = 128;
            }
            v375 = v375 + 80;
        } while ((v374 << 4) + (v374 << 6) != v375);
    }
    if (v302 != NULL) {
        sub_144d9c130(v302);
    }
    v392 = *(ptr_u *)&local_c8[8];
    v393 = *(uint32_u *)local_c8;
    if (v393 != 0) {
        v394 = 0;
        do {
            v395 = v392 + v394;
            if (!sub_overflow_s8(0, *(uint8_t *)v395)) {
                *(uint8_t *)v395 = 128;
            }
            v396 = v395 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v396)) {
                *(uint8_t *)v396 = 128;
            }
            v397 = v395 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v397)) {
                *(uint8_t *)v397 = 128;
            }
            v398 = v395 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v398)) {
                *(uint8_t *)v398 = 128;
            }
            v399 = v395 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v399)) {
                *(uint8_t *)v399 = 128;
            }
            v400 = v395 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v400)) {
                *(uint8_t *)v400 = 128;
            }
            v401 = v395 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v401)) {
                *(uint8_t *)v401 = 128;
            }
            v402 = v395 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v402)) {
                *(uint8_t *)v402 = 128;
            }
            v403 = v395 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v403)) {
                *(uint8_t *)v403 = 128;
            }
            v404 = v395 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v404)) {
                *(uint8_t *)v404 = 128;
            }
            v405 = v395 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v405)) {
                *(uint8_t *)v405 = 128;
            }
            v406 = v395 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v406)) {
                *(uint8_t *)v406 = 128;
            }
            v407 = v395 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v407)) {
                *(uint8_t *)v407 = 128;
            }
            v408 = v395 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v408)) {
                *(uint8_t *)v408 = 128;
            }
            v409 = v395 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v409)) {
                *(uint8_t *)v409 = 128;
            }
            v410 = v395 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v410)) {
                *(uint8_t *)v410 = 128;
            }
            v394 = v394 + 272;
        } while ((uint64_t)v393 * 272 != v394);
        v392 = *(ptr_u *)&local_c8[8];
    }
    *(uint32_u *)&local_c8[4] = 0;
    if (v392 != NULL) {
        sub_144d9c130(v392);
    }
    v411 = *(ptr_u *)&local_88[8];
    v412 = *(uint32_u *)local_88;
    if (v412 != 0) {
        v413 = 0;
        do {
            v414 = v411 + v413;
            if (!sub_overflow_s8(0, *(uint8_t *)v414)) {
                *(uint8_t *)v414 = 128;
            }
            v415 = v414 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v415)) {
                *(uint8_t *)v415 = 128;
            }
            v416 = v414 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v416)) {
                *(uint8_t *)v416 = 128;
            }
            v417 = v414 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v417)) {
                *(uint8_t *)v417 = 128;
            }
            v418 = v414 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v418)) {
                *(uint8_t *)v418 = 128;
            }
            v419 = v414 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v419)) {
                *(uint8_t *)v419 = 128;
            }
            v420 = v414 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v420)) {
                *(uint8_t *)v420 = 128;
            }
            v421 = v414 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v421)) {
                *(uint8_t *)v421 = 128;
            }
            v422 = v414 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v422)) {
                *(uint8_t *)v422 = 128;
            }
            v423 = v414 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v423)) {
                *(uint8_t *)v423 = 128;
            }
            v424 = v414 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v424)) {
                *(uint8_t *)v424 = 128;
            }
            v425 = v414 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v425)) {
                *(uint8_t *)v425 = 128;
            }
            v426 = v414 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v426)) {
                *(uint8_t *)v426 = 128;
            }
            v427 = v414 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v427)) {
                *(uint8_t *)v427 = 128;
            }
            v428 = v414 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v428)) {
                *(uint8_t *)v428 = 128;
            }
            v429 = v414 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v429)) {
                *(uint8_t *)v429 = 128;
            }
            v413 = v413 + 272;
        } while ((uint64_t)v412 * 272 != v413);
        v411 = *(ptr_u *)&local_88[8];
    }
    *(uint32_u *)&local_88[4] = 0;
    if (v411 != NULL) {
        sub_144d9c130(v411);
    }
    return;
}
