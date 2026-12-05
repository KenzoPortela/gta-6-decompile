#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b54a70.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140057650.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401da720.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/141052a30.h"
#include "unsorted/141d40020.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ef8e40.h"

void sub_143b54a70(void)
{
    struct s_143b56930_0 *v1;

    v1 = (struct s_143b56930_0 *)sub_144d9c160(456);
    if (v1 != NULL) {
        sub_143b56930(v1);
    }
    return;
}

void sub_143b54aa0(uint64_t a1, struct s_143b56930_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143b56930(a2); return;
}

void sub_143b54ab0(uint64_t a1, struct s_143b54ac0_0 *a2)
{
    sub_143b54ac0(a2); return;
}

void sub_143b54ac0(struct s_143b54ac0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v43, *v46, *v47, *v49, *v51, *v54, *v55, *v57, *v58, *v60, *v61, *v63, *v64, *v66, *v67,
        *v69, *v70, *v72, *v73, *v75, *v76, *v78, *v79, *v81, *v82, *v84, *v85, *v87, *v88, *v90, *v91,
        *v93, *v94, *v96, *v97, *v99, *v100, *v102, *v105, *v106, *v108, *v109, *v111, *v112, *v114, *v115,
        *v117, *v118, *v120, *v121, *v123, *v124, *v126, *v127, *v129, *v130, *v132, *v133, *v135, *v136,
        *v138, *v139, *v141, *v142, *v144, *v145, *v147, *v148, *v150, *v151, *v153, *v156, *v157, *v159,
        *v160, *v162, *v163, *v165, *v166, *v168, *v169, *v171, *v172, *v174, *v175, *v177, *v178, *v180,
        *v181, *v183, *v184, *v186, *v187, *v189, *v190, *v192, *v193, *v195, *v196, *v198, *v199, *v201,
        *v202, *v204, *v207, *v208, *v209, *v210, *v211, *v212, *v213, *v214, *v215, *v216, *v217, *v218,
        *v219, *v220, *v221, *v222, *v223, *v228, *v231, *v232, *v234, *v235, *v237, *v238, *v240, *v241,
        *v243, *v244, *v246, *v247, *v249, *v250, *v252, *v253, *v255, *v256, *v258, *v259, *v261, *v262,
        *v264, *v265, *v267, *v268, *v270, *v271, *v273, *v274, *v276, *v277, *v280, *v283, *v284, *v285,
        *v286, *v287, *v288, *v289, *v290, *v291, *v292, *v293, *v294, *v295, *v296, *v297, *v298, *v299,
        *v302, *v303, *v304, *v305, *v306, *v307, *v308, *v309, *v310, *v311, *v312, *v313, *v314, *v315,
        *v316, *v317, *v318, *v321, *v322, *v323, *v324, *v325, *v326, *v327, *v328, *v329, *v330, *v331,
        *v332, *v333, *v334, *v335, *v336, *v337, *v340, *v341, *v342, *v343, *v344, *v345, *v346, *v347,
        *v348, *v349, *v350, *v351, *v352, *v353, *v354, *v355;
    uint32_t v2, v21, v40, v44, v52, v103, v154, v205, v224, v229, v281, v300, v319, v338;
    uint64_t v3, v22, v42, v45, v48, v50, v53, v56, v59, v62, v65, v68, v71, v74, v77, v80, v83, v86,
        v89, v92, v95, v98, v101, v104, v107, v110, v113, v116, v119, v122, v125, v128, v131, v134, v137,
        v140, v143, v146, v149, v152, v155, v158, v161, v164, v167, v170, v173, v176, v179, v182, v185,
        v188, v191, v194, v197, v200, v203, v206, v226, v227, v230, v233, v236, v239, v242, v245, v248,
        v251, v254, v257, v260, v263, v266, v269, v272, v275, v278, v279, v282, v301, v320, v339, v356;
    struct s_143b54ac0_32 *v39, *v41;
    struct s_143b54ac0_33 *v225;

    v1 = (void *)a1->f0x1c0_64;
    v2 = a1->f0x1b8_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
        v1 = (void *)a1->f0x1c0_64;
    }
    a1->f0x1bc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x1b8_32 = 0;
    a1->f0x1c0_64 = 0;
    v20 = (void *)a1->f0x1b0_64;
    v21 = a1->f0x1a8_32;
    if (v21 != 0) {
        v22 = 0;
        do {
            v23 = v20 + v22;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v23 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v23 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v23 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v23 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v23 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v23 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v23 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v23 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v23 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v23 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v23 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v23 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v23 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v23 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v23 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v22 = v22 + 272;
        } while ((uint64_t)v21 * 272 != v22);
        v20 = (void *)a1->f0x1b0_64;
    }
    a1->f0x1ac_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(v20);
    }
    a1->f0x1a8_32 = 0;
    a1->f0x1b0_64 = 0;
    v39 = (struct s_143b54ac0_32 *)a1->f0x1a0_64;
    v40 = a1->f0x19c_32;
    if (v40 != 0) {
        v41 = v39;
        do {
            sub_141052a30(v41);
            v42 = v41->f0x8_64;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            v41->f0x8_64 = 0;
            v41 = (void *)v41 + 16;
        } while ((uint64_t)v41 != ((uint64_t)v40 << 4) + (uint64_t)v39);
        v39 = (struct s_143b54ac0_32 *)a1->f0x1a0_64;
    }
    a1->f0x19c_32 = 0;
    if (v39 != NULL) {
        sub_144d9c130(v39);
    }
    a1->f0x198_32 = 0;
    a1->f0x1a0_64 = 0;
    v43 = (void *)a1->f0x190_64;
    v44 = a1->f0x18c_32;
    if (v44 != 0) {
        v45 = 0;
        do {
            v46 = v43 + v45;
            *(uint32_u *)(v46 + 20) = 0;
            v47 = v46 + 24;
            v48 = *(uint64_u *)v47;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            *(uint32_u *)(v46 + 16) = 0;
            *(uint64_u *)v47 = 0;
            *(uint32_u *)(v46 + 4) = 0;
            v49 = v46 + 8;
            v50 = *(uint64_u *)v49;
            if (v50 != 0) {
                sub_144d9c130(v50);
            }
            *(uint32_u *)v46 = 0;
            *(uint64_u *)v49 = 0;
            v45 = v45 + 32;
        } while ((uint64_t)v44 << 5 != v45);
        v43 = (void *)a1->f0x190_64;
    }
    a1->f0x18c_32 = 0;
    if (v43 != NULL) {
        sub_144d9c130(v43);
    }
    a1->f0x188_32 = 0;
    a1->f0x190_64 = 0;
    v51 = (void *)a1->f0x180_64;
    v52 = a1->f0x178_32;
    if (v52 != 0) {
        v53 = 0;
        do {
            v54 = v51 + v53;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                *(uint32_u *)(v54 + 28) = 0;
                v55 = v54 + 32;
                v56 = *(uint64_u *)v55;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(uint32_u *)(v54 + 24) = 0;
                *(uint64_u *)v55 = 0;
            }
            v57 = v54 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                *(uint32_u *)(v54 + 60) = 0;
                v58 = v54 + 64;
                v59 = *(uint64_u *)v58;
                if (v59 != 0) {
                    sub_144d9c130(v59);
                }
                *(uint32_u *)(v54 + 56) = 0;
                *(uint64_u *)v58 = 0;
            }
            v60 = v54 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                *(uint32_u *)(v54 + 92) = 0;
                v61 = v54 + 96;
                v62 = *(uint64_u *)v61;
                if (v62 != 0) {
                    sub_144d9c130(v62);
                }
                *(uint32_u *)(v54 + 88) = 0;
                *(uint64_u *)v61 = 0;
            }
            v63 = v54 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                *(uint32_u *)(v54 + 124) = 0;
                v64 = v54 + 128;
                v65 = *(uint64_u *)v64;
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                *(uint32_u *)(v54 + 120) = 0;
                *(uint64_u *)v64 = 0;
            }
            v66 = v54 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                *(uint32_u *)(v54 + 156) = 0;
                v67 = v54 + 160;
                v68 = *(uint64_u *)v67;
                if (v68 != 0) {
                    sub_144d9c130(v68);
                }
                *(uint32_u *)(v54 + 152) = 0;
                *(uint64_u *)v67 = 0;
            }
            v69 = v54 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
                *(uint32_u *)(v54 + 188) = 0;
                v70 = v54 + 192;
                v71 = *(uint64_u *)v70;
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
                *(uint32_u *)(v54 + 184) = 0;
                *(uint64_u *)v70 = 0;
            }
            v72 = v54 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
                *(uint32_u *)(v54 + 220) = 0;
                v73 = v54 + 224;
                v74 = *(uint64_u *)v73;
                if (v74 != 0) {
                    sub_144d9c130(v74);
                }
                *(uint32_u *)(v54 + 216) = 0;
                *(uint64_u *)v73 = 0;
            }
            v75 = v54 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
                *(uint32_u *)(v54 + 252) = 0;
                v76 = v54 + 256;
                v77 = *(uint64_u *)v76;
                if (v77 != 0) {
                    sub_144d9c130(v77);
                }
                *(uint32_u *)(v54 + 248) = 0;
                *(uint64_u *)v76 = 0;
            }
            v78 = v54 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
                *(uint32_u *)(v54 + 284) = 0;
                v79 = v54 + 288;
                v80 = *(uint64_u *)v79;
                if (v80 != 0) {
                    sub_144d9c130(v80);
                }
                *(uint32_u *)(v54 + 280) = 0;
                *(uint64_u *)v79 = 0;
            }
            v81 = v54 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
                *(uint32_u *)(v54 + 316) = 0;
                v82 = v54 + 320;
                v83 = *(uint64_u *)v82;
                if (v83 != 0) {
                    sub_144d9c130(v83);
                }
                *(uint32_u *)(v54 + 312) = 0;
                *(uint64_u *)v82 = 0;
            }
            v84 = v54 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
                *(uint32_u *)(v54 + 348) = 0;
                v85 = v54 + 352;
                v86 = *(uint64_u *)v85;
                if (v86 != 0) {
                    sub_144d9c130(v86);
                }
                *(uint32_u *)(v54 + 344) = 0;
                *(uint64_u *)v85 = 0;
            }
            v87 = v54 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
                *(uint32_u *)(v54 + 380) = 0;
                v88 = v54 + 384;
                v89 = *(uint64_u *)v88;
                if (v89 != 0) {
                    sub_144d9c130(v89);
                }
                *(uint32_u *)(v54 + 376) = 0;
                *(uint64_u *)v88 = 0;
            }
            v90 = v54 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
                *(uint32_u *)(v54 + 412) = 0;
                v91 = v54 + 416;
                v92 = *(uint64_u *)v91;
                if (v92 != 0) {
                    sub_144d9c130(v92);
                }
                *(uint32_u *)(v54 + 408) = 0;
                *(uint64_u *)v91 = 0;
            }
            v93 = v54 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
                *(uint32_u *)(v54 + 444) = 0;
                v94 = v54 + 448;
                v95 = *(uint64_u *)v94;
                if (v95 != 0) {
                    sub_144d9c130(v95);
                }
                *(uint32_u *)(v54 + 440) = 0;
                *(uint64_u *)v94 = 0;
            }
            v96 = v54 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
                *(uint32_u *)(v54 + 476) = 0;
                v97 = v54 + 480;
                v98 = *(uint64_u *)v97;
                if (v98 != 0) {
                    sub_144d9c130(v98);
                }
                *(uint32_u *)(v54 + 472) = 0;
                *(uint64_u *)v97 = 0;
            }
            v99 = v54 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v99)) goto continue_b160;
            *(uint8_t *)v99 = 128;
            *(uint32_u *)(v54 + 508) = 0;
            v100 = v54 + 512;
            v101 = *(uint64_u *)v100;
            if (v101 != 0) {
                sub_144d9c130(v101);
            }
            *(uint32_u *)(v54 + 504) = 0;
            *(uint64_u *)v100 = 0;
        continue_b160:
            v53 = v53 + 528;
        } while ((uint64_t)v52 * 528 != v53);
        v51 = (void *)a1->f0x180_64;
    }
    a1->f0x17c_32 = 0;
    if (v51 != NULL) {
        sub_144d9c130(v51);
    }
    a1->f0x178_32 = 0;
    a1->f0x180_64 = 0;
    v102 = (void *)a1->f0x170_64;
    v103 = a1->f0x168_32;
    if (v103 != 0) {
        v104 = 0;
        do {
            v105 = v102 + v104;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
                *(uint32_u *)(v105 + 28) = 0;
                v106 = v105 + 32;
                v107 = *(uint64_u *)v106;
                if (v107 != 0) {
                    sub_144d9c130(v107);
                }
                *(uint32_u *)(v105 + 24) = 0;
                *(uint64_u *)v106 = 0;
            }
            v108 = v105 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
                *(uint32_u *)(v105 + 60) = 0;
                v109 = v105 + 64;
                v110 = *(uint64_u *)v109;
                if (v110 != 0) {
                    sub_144d9c130(v110);
                }
                *(uint32_u *)(v105 + 56) = 0;
                *(uint64_u *)v109 = 0;
            }
            v111 = v105 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
                *(uint32_u *)(v105 + 92) = 0;
                v112 = v105 + 96;
                v113 = *(uint64_u *)v112;
                if (v113 != 0) {
                    sub_144d9c130(v113);
                }
                *(uint32_u *)(v105 + 88) = 0;
                *(uint64_u *)v112 = 0;
            }
            v114 = v105 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
                *(uint32_u *)(v105 + 124) = 0;
                v115 = v105 + 128;
                v116 = *(uint64_u *)v115;
                if (v116 != 0) {
                    sub_144d9c130(v116);
                }
                *(uint32_u *)(v105 + 120) = 0;
                *(uint64_u *)v115 = 0;
            }
            v117 = v105 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
                *(uint32_u *)(v105 + 156) = 0;
                v118 = v105 + 160;
                v119 = *(uint64_u *)v118;
                if (v119 != 0) {
                    sub_144d9c130(v119);
                }
                *(uint32_u *)(v105 + 152) = 0;
                *(uint64_u *)v118 = 0;
            }
            v120 = v105 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
                *(uint32_u *)(v105 + 188) = 0;
                v121 = v105 + 192;
                v122 = *(uint64_u *)v121;
                if (v122 != 0) {
                    sub_144d9c130(v122);
                }
                *(uint32_u *)(v105 + 184) = 0;
                *(uint64_u *)v121 = 0;
            }
            v123 = v105 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
                *(uint32_u *)(v105 + 220) = 0;
                v124 = v105 + 224;
                v125 = *(uint64_u *)v124;
                if (v125 != 0) {
                    sub_144d9c130(v125);
                }
                *(uint32_u *)(v105 + 216) = 0;
                *(uint64_u *)v124 = 0;
            }
            v126 = v105 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
                *(uint32_u *)(v105 + 252) = 0;
                v127 = v105 + 256;
                v128 = *(uint64_u *)v127;
                if (v128 != 0) {
                    sub_144d9c130(v128);
                }
                *(uint32_u *)(v105 + 248) = 0;
                *(uint64_u *)v127 = 0;
            }
            v129 = v105 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
                *(uint32_u *)(v105 + 284) = 0;
                v130 = v105 + 288;
                v131 = *(uint64_u *)v130;
                if (v131 != 0) {
                    sub_144d9c130(v131);
                }
                *(uint32_u *)(v105 + 280) = 0;
                *(uint64_u *)v130 = 0;
            }
            v132 = v105 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
                *(uint32_u *)(v105 + 316) = 0;
                v133 = v105 + 320;
                v134 = *(uint64_u *)v133;
                if (v134 != 0) {
                    sub_144d9c130(v134);
                }
                *(uint32_u *)(v105 + 312) = 0;
                *(uint64_u *)v133 = 0;
            }
            v135 = v105 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
                *(uint32_u *)(v105 + 348) = 0;
                v136 = v105 + 352;
                v137 = *(uint64_u *)v136;
                if (v137 != 0) {
                    sub_144d9c130(v137);
                }
                *(uint32_u *)(v105 + 344) = 0;
                *(uint64_u *)v136 = 0;
            }
            v138 = v105 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
                *(uint32_u *)(v105 + 380) = 0;
                v139 = v105 + 384;
                v140 = *(uint64_u *)v139;
                if (v140 != 0) {
                    sub_144d9c130(v140);
                }
                *(uint32_u *)(v105 + 376) = 0;
                *(uint64_u *)v139 = 0;
            }
            v141 = v105 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
                *(uint32_u *)(v105 + 412) = 0;
                v142 = v105 + 416;
                v143 = *(uint64_u *)v142;
                if (v143 != 0) {
                    sub_144d9c130(v143);
                }
                *(uint32_u *)(v105 + 408) = 0;
                *(uint64_u *)v142 = 0;
            }
            v144 = v105 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
                *(uint32_u *)(v105 + 444) = 0;
                v145 = v105 + 448;
                v146 = *(uint64_u *)v145;
                if (v146 != 0) {
                    sub_144d9c130(v146);
                }
                *(uint32_u *)(v105 + 440) = 0;
                *(uint64_u *)v145 = 0;
            }
            v147 = v105 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
                *(uint32_u *)(v105 + 476) = 0;
                v148 = v105 + 480;
                v149 = *(uint64_u *)v148;
                if (v149 != 0) {
                    sub_144d9c130(v149);
                }
                *(uint32_u *)(v105 + 472) = 0;
                *(uint64_u *)v148 = 0;
            }
            v150 = v105 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v150)) goto continue_b230;
            *(uint8_t *)v150 = 128;
            *(uint32_u *)(v105 + 508) = 0;
            v151 = v105 + 512;
            v152 = *(uint64_u *)v151;
            if (v152 != 0) {
                sub_144d9c130(v152);
            }
            *(uint32_u *)(v105 + 504) = 0;
            *(uint64_u *)v151 = 0;
        continue_b230:
            v104 = v104 + 528;
        } while ((uint64_t)v103 * 528 != v104);
        v102 = (void *)a1->f0x170_64;
    }
    a1->f0x16c_32 = 0;
    if (v102 != NULL) {
        sub_144d9c130(v102);
    }
    a1->f0x168_32 = 0;
    a1->f0x170_64 = 0;
    v153 = (void *)a1->f0x160_64;
    v154 = a1->f0x158_32;
    if (v154 != 0) {
        v155 = 0;
        do {
            v156 = v153 + v155;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
                *(uint32_u *)(v156 + 28) = 0;
                v157 = v156 + 32;
                v158 = *(uint64_u *)v157;
                if (v158 != 0) {
                    sub_144d9c130(v158);
                }
                *(uint32_u *)(v156 + 24) = 0;
                *(uint64_u *)v157 = 0;
            }
            v159 = v156 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
                *(uint32_u *)(v156 + 68) = 0;
                v160 = v156 + 72;
                v161 = *(uint64_u *)v160;
                if (v161 != 0) {
                    sub_144d9c130(v161);
                }
                *(uint32_u *)(v156 + 64) = 0;
                *(uint64_u *)v160 = 0;
            }
            v162 = v156 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
                *(uint32_u *)(v156 + 108) = 0;
                v163 = v156 + 112;
                v164 = *(uint64_u *)v163;
                if (v164 != 0) {
                    sub_144d9c130(v164);
                }
                *(uint32_u *)(v156 + 104) = 0;
                *(uint64_u *)v163 = 0;
            }
            v165 = v156 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
                *(uint32_u *)(v156 + 148) = 0;
                v166 = v156 + 152;
                v167 = *(uint64_u *)v166;
                if (v167 != 0) {
                    sub_144d9c130(v167);
                }
                *(uint32_u *)(v156 + 144) = 0;
                *(uint64_u *)v166 = 0;
            }
            v168 = v156 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
                *(uint32_u *)(v156 + 188) = 0;
                v169 = v156 + 192;
                v170 = *(uint64_u *)v169;
                if (v170 != 0) {
                    sub_144d9c130(v170);
                }
                *(uint32_u *)(v156 + 184) = 0;
                *(uint64_u *)v169 = 0;
            }
            v171 = v156 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
                *(uint32_u *)(v156 + 228) = 0;
                v172 = v156 + 232;
                v173 = *(uint64_u *)v172;
                if (v173 != 0) {
                    sub_144d9c130(v173);
                }
                *(uint32_u *)(v156 + 224) = 0;
                *(uint64_u *)v172 = 0;
            }
            v174 = v156 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
                *(uint32_u *)(v156 + 268) = 0;
                v175 = v156 + 272;
                v176 = *(uint64_u *)v175;
                if (v176 != 0) {
                    sub_144d9c130(v176);
                }
                *(uint32_u *)(v156 + 264) = 0;
                *(uint64_u *)v175 = 0;
            }
            v177 = v156 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
                *(uint32_u *)(v156 + 308) = 0;
                v178 = v156 + 312;
                v179 = *(uint64_u *)v178;
                if (v179 != 0) {
                    sub_144d9c130(v179);
                }
                *(uint32_u *)(v156 + 304) = 0;
                *(uint64_u *)v178 = 0;
            }
            v180 = v156 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
                *(uint32_u *)(v156 + 348) = 0;
                v181 = v156 + 352;
                v182 = *(uint64_u *)v181;
                if (v182 != 0) {
                    sub_144d9c130(v182);
                }
                *(uint32_u *)(v156 + 344) = 0;
                *(uint64_u *)v181 = 0;
            }
            v183 = v156 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
                *(uint32_u *)(v156 + 388) = 0;
                v184 = v156 + 392;
                v185 = *(uint64_u *)v184;
                if (v185 != 0) {
                    sub_144d9c130(v185);
                }
                *(uint32_u *)(v156 + 384) = 0;
                *(uint64_u *)v184 = 0;
            }
            v186 = v156 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
                *(uint32_u *)(v156 + 428) = 0;
                v187 = v156 + 432;
                v188 = *(uint64_u *)v187;
                if (v188 != 0) {
                    sub_144d9c130(v188);
                }
                *(uint32_u *)(v156 + 424) = 0;
                *(uint64_u *)v187 = 0;
            }
            v189 = v156 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
                *(uint32_u *)(v156 + 468) = 0;
                v190 = v156 + 472;
                v191 = *(uint64_u *)v190;
                if (v191 != 0) {
                    sub_144d9c130(v191);
                }
                *(uint32_u *)(v156 + 464) = 0;
                *(uint64_u *)v190 = 0;
            }
            v192 = v156 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
                *(uint32_u *)(v156 + 508) = 0;
                v193 = v156 + 512;
                v194 = *(uint64_u *)v193;
                if (v194 != 0) {
                    sub_144d9c130(v194);
                }
                *(uint32_u *)(v156 + 504) = 0;
                *(uint64_u *)v193 = 0;
            }
            v195 = v156 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
                *(uint32_u *)(v156 + 548) = 0;
                v196 = v156 + 552;
                v197 = *(uint64_u *)v196;
                if (v197 != 0) {
                    sub_144d9c130(v197);
                }
                *(uint32_u *)(v156 + 544) = 0;
                *(uint64_u *)v196 = 0;
            }
            v198 = v156 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
                *(uint32_u *)(v156 + 588) = 0;
                v199 = v156 + 592;
                v200 = *(uint64_u *)v199;
                if (v200 != 0) {
                    sub_144d9c130(v200);
                }
                *(uint32_u *)(v156 + 584) = 0;
                *(uint64_u *)v199 = 0;
            }
            v201 = v156 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v201)) goto continue_b300;
            *(uint8_t *)v201 = 128;
            *(uint32_u *)(v156 + 628) = 0;
            v202 = v156 + 632;
            v203 = *(uint64_u *)v202;
            if (v203 != 0) {
                sub_144d9c130(v203);
            }
            *(uint32_u *)(v156 + 624) = 0;
            *(uint64_u *)v202 = 0;
        continue_b300:
            v155 = v155 + 656;
        } while ((uint64_t)v154 * 656 != v155);
        v153 = (void *)a1->f0x160_64;
    }
    a1->f0x15c_32 = 0;
    if (v153 != NULL) {
        sub_144d9c130(v153);
    }
    a1->f0x158_32 = 0;
    a1->f0x160_64 = 0;
    v204 = (void *)a1->f0x150_64;
    v205 = a1->f0x148_32;
    if (v205 != 0) {
        v206 = 0;
        do {
            v207 = v204 + v206;
            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                *(uint8_t *)v207 = 128;
            }
            v208 = v207 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                *(uint8_t *)v208 = 128;
            }
            v209 = v207 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
            }
            v210 = v207 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
            }
            v211 = v207 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
            }
            v212 = v207 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
            }
            v213 = v207 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
            }
            v214 = v207 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
            }
            v215 = v207 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
            }
            v216 = v207 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
            }
            v217 = v207 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                *(uint8_t *)v217 = 128;
            }
            v218 = v207 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
            }
            v219 = v207 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                *(uint8_t *)v219 = 128;
            }
            v220 = v207 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
            }
            v221 = v207 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
            }
            v222 = v207 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
            }
            v206 = v206 + 272;
        } while ((uint64_t)v205 * 272 != v206);
        v204 = (void *)a1->f0x150_64;
    }
    a1->f0x14c_32 = 0;
    if (v204 != NULL) {
        sub_144d9c130(v204);
    }
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    v223 = (void *)a1->f0x140_64;
    v224 = a1->f0x13c_32;
    if (v224 != 0) {
        v225 = v223 + 32;
        v226 = (uint64_t)v224 * 56;
        do {
            sub_143b56630(v225);
            v227 = v225->f0x8_64;
            if (v227 != 0) {
                sub_144d9c130(v227);
            }
            v225->f0x8_64 = 0;
            v225 = (void *)v225 + 56;
            v226 = v226 - 56;
        } while (v226 != 0);
        v223 = (void *)a1->f0x140_64;
    }
    a1->f0x13c_32 = 0;
    if (v223 != NULL) {
        sub_144d9c130(v223);
    }
    a1->f0x138_32 = 0;
    a1->f0x140_64 = 0;
    v228 = (void *)a1->f0x130_64;
    v229 = a1->f0x128_32;
    if (v229 != 0) {
        v230 = 0;
        do {
            v231 = v228 + v230;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
                sub_143b56630(v231 + 56);
                v232 = v231 + 64;
                v233 = *(uint64_u *)v232;
                if (v233 != 0) {
                    sub_144d9c130(v233);
                }
                *(uint64_u *)v232 = 0;
            }
            v234 = v231 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
                sub_143b56630(v231 + 120);
                v235 = v231 + 128;
                v236 = *(uint64_u *)v235;
                if (v236 != 0) {
                    sub_144d9c130(v236);
                }
                *(uint64_u *)v235 = 0;
            }
            v237 = v231 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                *(uint8_t *)v237 = 128;
                sub_143b56630(v231 + 184);
                v238 = v231 + 192;
                v239 = *(uint64_u *)v238;
                if (v239 != 0) {
                    sub_144d9c130(v239);
                }
                *(uint64_u *)v238 = 0;
            }
            v240 = v231 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                *(uint8_t *)v240 = 128;
                sub_143b56630(v231 + 248);
                v241 = v231 + 256;
                v242 = *(uint64_u *)v241;
                if (v242 != 0) {
                    sub_144d9c130(v242);
                }
                *(uint64_u *)v241 = 0;
            }
            v243 = v231 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                *(uint8_t *)v243 = 128;
                sub_143b56630(v231 + 312);
                v244 = v231 + 320;
                v245 = *(uint64_u *)v244;
                if (v245 != 0) {
                    sub_144d9c130(v245);
                }
                *(uint64_u *)v244 = 0;
            }
            v246 = v231 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
                *(uint8_t *)v246 = 128;
                sub_143b56630(v231 + 376);
                v247 = v231 + 384;
                v248 = *(uint64_u *)v247;
                if (v248 != 0) {
                    sub_144d9c130(v248);
                }
                *(uint64_u *)v247 = 0;
            }
            v249 = v231 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
                *(uint8_t *)v249 = 128;
                sub_143b56630(v231 + 440);
                v250 = v231 + 448;
                v251 = *(uint64_u *)v250;
                if (v251 != 0) {
                    sub_144d9c130(v251);
                }
                *(uint64_u *)v250 = 0;
            }
            v252 = v231 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
                *(uint8_t *)v252 = 128;
                sub_143b56630(v231 + 504);
                v253 = v231 + 512;
                v254 = *(uint64_u *)v253;
                if (v254 != 0) {
                    sub_144d9c130(v254);
                }
                *(uint64_u *)v253 = 0;
            }
            v255 = v231 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v255)) {
                *(uint8_t *)v255 = 128;
                sub_143b56630(v231 + 568);
                v256 = v231 + 576;
                v257 = *(uint64_u *)v256;
                if (v257 != 0) {
                    sub_144d9c130(v257);
                }
                *(uint64_u *)v256 = 0;
            }
            v258 = v231 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v258)) {
                *(uint8_t *)v258 = 128;
                sub_143b56630(v231 + 632);
                v259 = v231 + 640;
                v260 = *(uint64_u *)v259;
                if (v260 != 0) {
                    sub_144d9c130(v260);
                }
                *(uint64_u *)v259 = 0;
            }
            v261 = v231 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v261)) {
                *(uint8_t *)v261 = 128;
                sub_143b56630(v231 + 696);
                v262 = v231 + 704;
                v263 = *(uint64_u *)v262;
                if (v263 != 0) {
                    sub_144d9c130(v263);
                }
                *(uint64_u *)v262 = 0;
            }
            v264 = v231 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v264)) {
                *(uint8_t *)v264 = 128;
                sub_143b56630(v231 + 760);
                v265 = v231 + 768;
                v266 = *(uint64_u *)v265;
                if (v266 != 0) {
                    sub_144d9c130(v266);
                }
                *(uint64_u *)v265 = 0;
            }
            v267 = v231 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v267)) {
                *(uint8_t *)v267 = 128;
                sub_143b56630(v231 + 824);
                v268 = v231 + 832;
                v269 = *(uint64_u *)v268;
                if (v269 != 0) {
                    sub_144d9c130(v269);
                }
                *(uint64_u *)v268 = 0;
            }
            v270 = v231 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v270)) {
                *(uint8_t *)v270 = 128;
                sub_143b56630(v231 + 888);
                v271 = v231 + 896;
                v272 = *(uint64_u *)v271;
                if (v272 != 0) {
                    sub_144d9c130(v272);
                }
                *(uint64_u *)v271 = 0;
            }
            v273 = v231 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v273)) {
                *(uint8_t *)v273 = 128;
                sub_143b56630(v231 + 952);
                v274 = v231 + 960;
                v275 = *(uint64_u *)v274;
                if (v275 != 0) {
                    sub_144d9c130(v275);
                }
                *(uint64_u *)v274 = 0;
            }
            v276 = v231 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v276)) goto continue_b416;
            *(uint8_t *)v276 = 128;
            sub_143b56630(v231 + 1016);
            v277 = v231 + 1024;
            v278 = *(uint64_u *)v277;
            if (v278 != 0) {
                sub_144d9c130(v278);
            }
            *(uint64_u *)v277 = 0;
        continue_b416:
            v230 = v230 + 1040;
        } while ((uint64_t)v229 * 1040 != v230);
        v228 = (void *)a1->f0x130_64;
    }
    a1->f0x12c_32 = 0;
    if (v228 != NULL) {
        sub_144d9c130(v228);
    }
    a1->f0x128_32 = 0;
    a1->f0x130_64 = 0;
    sub_141052a30((void *)a1 + 280);
    v279 = a1->f0x120_64;
    if (v279 != 0) {
        sub_144d9c130(v279);
    }
    a1->f0x120_64 = 0;
    v280 = (void *)a1->f0x110_64;
    v281 = a1->f0x108_32;
    if (v281 != 0) {
        v282 = 0;
        do {
            v283 = v280 + v282;
            if (!sub_overflow_s8(0, *(uint8_t *)v283)) {
                *(uint8_t *)v283 = 128;
            }
            v284 = v283 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v284)) {
                *(uint8_t *)v284 = 128;
            }
            v285 = v283 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v285)) {
                *(uint8_t *)v285 = 128;
            }
            v286 = v283 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v286)) {
                *(uint8_t *)v286 = 128;
            }
            v287 = v283 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v287)) {
                *(uint8_t *)v287 = 128;
            }
            v288 = v283 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v288)) {
                *(uint8_t *)v288 = 128;
            }
            v289 = v283 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v289)) {
                *(uint8_t *)v289 = 128;
            }
            v290 = v283 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v290)) {
                *(uint8_t *)v290 = 128;
            }
            v291 = v283 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v291)) {
                *(uint8_t *)v291 = 128;
            }
            v292 = v283 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v292)) {
                *(uint8_t *)v292 = 128;
            }
            v293 = v283 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v293)) {
                *(uint8_t *)v293 = 128;
            }
            v294 = v283 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v294)) {
                *(uint8_t *)v294 = 128;
            }
            v295 = v283 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v295)) {
                *(uint8_t *)v295 = 128;
            }
            v296 = v283 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v296)) {
                *(uint8_t *)v296 = 128;
            }
            v297 = v283 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v297)) {
                *(uint8_t *)v297 = 128;
            }
            v298 = v283 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v298)) {
                *(uint8_t *)v298 = 128;
            }
            v282 = v282 + 272;
        } while ((uint64_t)v281 * 272 != v282);
        v280 = (void *)a1->f0x110_64;
    }
    a1->f0x10c_32 = 0;
    if (v280 != NULL) {
        sub_144d9c130(v280);
    }
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    v299 = (void *)a1->f0x100_64;
    v300 = a1->f0xf8_32;
    if (v300 != 0) {
        v301 = 0;
        do {
            v302 = v299 + v301;
            if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
                *(uint8_t *)v302 = 128;
            }
            v303 = v302 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
                *(uint8_t *)v303 = 128;
            }
            v304 = v302 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v304)) {
                *(uint8_t *)v304 = 128;
            }
            v305 = v302 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v305)) {
                *(uint8_t *)v305 = 128;
            }
            v306 = v302 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v306)) {
                *(uint8_t *)v306 = 128;
            }
            v307 = v302 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v307)) {
                *(uint8_t *)v307 = 128;
            }
            v308 = v302 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v308)) {
                *(uint8_t *)v308 = 128;
            }
            v309 = v302 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v309)) {
                *(uint8_t *)v309 = 128;
            }
            v310 = v302 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v310)) {
                *(uint8_t *)v310 = 128;
            }
            v311 = v302 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v311)) {
                *(uint8_t *)v311 = 128;
            }
            v312 = v302 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v312)) {
                *(uint8_t *)v312 = 128;
            }
            v313 = v302 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v313)) {
                *(uint8_t *)v313 = 128;
            }
            v314 = v302 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v314)) {
                *(uint8_t *)v314 = 128;
            }
            v315 = v302 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v315)) {
                *(uint8_t *)v315 = 128;
            }
            v316 = v302 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v316)) {
                *(uint8_t *)v316 = 128;
            }
            v317 = v302 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v317)) {
                *(uint8_t *)v317 = 128;
            }
            v301 = v301 + 272;
        } while ((uint64_t)v300 * 272 != v301);
        v299 = (void *)a1->f0x100_64;
    }
    a1->f0xfc_32 = 0;
    if (v299 != NULL) {
        sub_144d9c130(v299);
    }
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    v318 = (void *)a1->f0xf0_64;
    v319 = a1->f0xe8_32;
    if (v319 != 0) {
        v320 = 0;
        do {
            v321 = v318 + v320;
            if (!sub_overflow_s8(0, *(uint8_t *)v321)) {
                *(uint8_t *)v321 = 128;
            }
            v322 = v321 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v322)) {
                *(uint8_t *)v322 = 128;
            }
            v323 = v321 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v323)) {
                *(uint8_t *)v323 = 128;
            }
            v324 = v321 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v324)) {
                *(uint8_t *)v324 = 128;
            }
            v325 = v321 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v325)) {
                *(uint8_t *)v325 = 128;
            }
            v326 = v321 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v326)) {
                *(uint8_t *)v326 = 128;
            }
            v327 = v321 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v327)) {
                *(uint8_t *)v327 = 128;
            }
            v328 = v321 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v328)) {
                *(uint8_t *)v328 = 128;
            }
            v329 = v321 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v329)) {
                *(uint8_t *)v329 = 128;
            }
            v330 = v321 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v330)) {
                *(uint8_t *)v330 = 128;
            }
            v331 = v321 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v331)) {
                *(uint8_t *)v331 = 128;
            }
            v332 = v321 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v332)) {
                *(uint8_t *)v332 = 128;
            }
            v333 = v321 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v333)) {
                *(uint8_t *)v333 = 128;
            }
            v334 = v321 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v334)) {
                *(uint8_t *)v334 = 128;
            }
            v335 = v321 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v335)) {
                *(uint8_t *)v335 = 128;
            }
            v336 = v321 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v336)) {
                *(uint8_t *)v336 = 128;
            }
            v320 = v320 + 272;
        } while ((uint64_t)v319 * 272 != v320);
        v318 = (void *)a1->f0xf0_64;
    }
    a1->f0xec_32 = 0;
    if (v318 != NULL) {
        sub_144d9c130(v318);
    }
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    v337 = (void *)a1->f0xe0_64;
    v338 = a1->f0xd8_32;
    if (v338 != 0) {
        v339 = 0;
        do {
            v340 = v337 + v339;
            if (!sub_overflow_s8(0, *(uint8_t *)v340)) {
                *(uint8_t *)v340 = 128;
            }
            v341 = v340 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v341)) {
                *(uint8_t *)v341 = 128;
            }
            v342 = v340 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v342)) {
                *(uint8_t *)v342 = 128;
            }
            v343 = v340 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v343)) {
                *(uint8_t *)v343 = 128;
            }
            v344 = v340 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v344)) {
                *(uint8_t *)v344 = 128;
            }
            v345 = v340 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v345)) {
                *(uint8_t *)v345 = 128;
            }
            v346 = v340 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v346)) {
                *(uint8_t *)v346 = 128;
            }
            v347 = v340 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v347)) {
                *(uint8_t *)v347 = 128;
            }
            v348 = v340 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v348)) {
                *(uint8_t *)v348 = 128;
            }
            v349 = v340 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v349)) {
                *(uint8_t *)v349 = 128;
            }
            v350 = v340 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v350)) {
                *(uint8_t *)v350 = 128;
            }
            v351 = v340 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v351)) {
                *(uint8_t *)v351 = 128;
            }
            v352 = v340 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v352)) {
                *(uint8_t *)v352 = 128;
            }
            v353 = v340 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v353)) {
                *(uint8_t *)v353 = 128;
            }
            v354 = v340 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v354)) {
                *(uint8_t *)v354 = 128;
            }
            v355 = v340 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v355)) {
                *(uint8_t *)v355 = 128;
            }
            v339 = v339 + 1680;
        } while ((uint64_t)v338 * 1680 != v339);
        v337 = (void *)a1->f0xe0_64;
    }
    a1->f0xdc_32 = 0;
    if (v337 != NULL) {
        sub_144d9c130(v337);
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xcc_32 = 0;
    v356 = a1->f0xd0_64;
    if (v356 != 0) {
        sub_144d9c130(v356);
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    return;
}

void sub_143b56630(struct s_143b56630_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_143b56830(v4 + 24);
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_143b56830(v4 + 48);
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_143b56830(v4 + 72);
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_143b56830(v4 + 96);
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_143b56830(v4 + 120);
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_143b56830(v4 + 144);
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_143b56830(v4 + 168);
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_143b56830(v4 + 192);
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_143b56830(v4 + 216);
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_143b56830(v4 + 240);
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_143b56830(v4 + 264);
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_143b56830(v4 + 288);
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_143b56830(v4 + 312);
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_143b56830(v4 + 336);
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_143b56830(v4 + 360);
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_143b56830(v4 + 384);
            }
            v3 = v3 + 400;
        } while ((uint64_t)v2 * 400 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_143b56830(struct s_143b56830_0 *a1)
{
    void *v1, *v4, *v5, *v7, *v9, *v11;
    uint32_t v2;
    uint64_t v3, v6, v8, v10, v12;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 60) = 0;
            v5 = v4 + 64;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 56) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 44) = 0;
            v7 = v4 + 48;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v4 + 40) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v4 + 28) = 0;
            v9 = v4 + 32;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v4 + 24) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v4 + 12) = 0;
            v11 = v4 + 16;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v4 + 8) = 0;
            *(uint64_u *)v11 = 0;
            v3 = v3 + 72;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 6) != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_143b56930_0 *sub_143b56930(struct s_143b56930_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146177900;
    a1->f0x0_8 = 1;
    *(v256_u *)((void *)a1 + 4) = v1;
    *(v256_u *)((void *)a1 + 36) = *(v256_t *)&g_146177920;
    *(v256_u *)((void *)a1 + 68) = *(v256_t *)&g_146177940;
    *(v256_u *)((void *)a1 + 100) = *(v256_t *)&g_146177960;
    *(v256_u *)((void *)a1 + 132) = *(v256_t *)&g_146177980;
    a1->f0xa4_64 = 0x30000000a;
    *(uint64_u *)((void *)a1 + 172) = 0x3f0000003f4ccccd;
    *(uint64_u *)((void *)a1 + 180) = 0x3f0000003e4ccccd;
    a1->f0xbc_64 = 0x3f4ccccd3e99999a;
    a1->f0xc4_32 = 0x41200000;
    *(v256_u *)((void *)a1 + 200) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 232) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 264) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 296) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 328) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 360) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 392) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 424) = v256(0, 0, 0, 0);
    return a1;
}

struct class_14659e650 *sub_143b56a00(void)
{
    return *(ptr_u *)&g_146c128c0;
}

struct class_14659e650 *sub_143b56a10(void)
{
    return *(ptr_u *)&g_146c127c8;
}

struct class_14659e650 *sub_143b56a20(void)
{
    return *(ptr_u *)&g_146c12700;
}

struct class_14659e650 *sub_143b56a30(void)
{
    return *(ptr_u *)&g_146c12620;
}

void sub_143b56a40(void)
{
    struct s_145ef8e40_0 *v1;

    v1 = (struct s_145ef8e40_0 *)sub_144d9c160(100);
    if (v1 != NULL) {
        sub_145ef8e40(v1);
    }
    return;
}

void sub_143b56a70(uint64_t a1, struct s_145ef8e40_0 *a2)
{
    if (a2 != NULL) {
        sub_145ef8e40(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143b56a80(void)
{
    return *(ptr_u *)&g_146c12128;
}

void sub_143b56a90(void)
{
    struct s_143b56a90_32 *v1;

    v1 = (struct s_143b56a90_32 *)sub_144d9c160(32);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        v1->f0x10_64 = 0x3f0000003f800000;
        v1->f0x18_32 = 0;
    }
    return;
}

uint128_t sub_143b56ad0(uint128_t a1, struct s_143b56ad0_1 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)a2 = 0;
        a2->f0x10_64 = 0x3f0000003f800000;
        a2->f0x18_32 = 0;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_143b56af0(void)
{
    return *(ptr_u *)&g_146c12000;
}

void sub_143b56b00(void)
{
    struct s_143b56b00_32 *v1;

    v1 = (struct s_143b56b00_32 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        v1->f0x0_64 = 0;
        v1->f0x8_8 = 0;
    }
    return;
}

void sub_143b56b30(uint64_t a1, struct s_143b56b30_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_64 = 0;
        a2->f0x0_64 = 0;
        a2->f0x8_8 = 0;
    }
    return;
}

struct class_14659e650 *sub_143b56b50(void)
{
    return *(ptr_u *)&g_146c11f58;
}

struct class_14659e650 *sub_143b56b60(void)
{
    return *(ptr_u *)&g_146c11e58;
}

void sub_143b56b70(void)
{
    struct s_143b56b70_32 *v1;

    v1 = (struct s_143b56b70_32 *)sub_144d9c160(12);
    if (v1 != NULL) {
        v1->f0x4_64 = 0x6400000000;
    }
    return;
}

void sub_143b56ba0(uint64_t a1, struct s_143b56ba0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x4_64 = 0x6400000000;
    }
    return;
}

struct class_14659e650 *sub_143b56bc0(void)
{
    return *(ptr_u *)&g_146c11d90;
}

struct class_14659e650 *sub_143b56bd0(void)
{
    return *(ptr_u *)&g_146c11c98;
}

void sub_143b56be0(void)
{
    struct s_143b56c50_0 *v1;

    v1 = (struct s_143b56c50_0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        sub_143b56c50(v1);
    }
    return;
}

void sub_143b56c10(uint64_t a1, struct s_143b56c50_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143b56c50(a2); return;
}

void sub_143b56c20(uint64_t a1, struct s_143b56c20_1 *a2)
{
    uint64_t v1;

    sub_143b56630((void *)a2 + 32);
    v1 = a2->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x28_64 = 0;
    return;
}

struct s_143b56c50_0 *sub_143b56c50(struct s_143b56c50_0 *a1)
{
    a1->f0x14_32 = 0;
    a1->f0x18_16 = 0;
    a1->f0x10_8 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x30_32 = 0xffffffff;
    return a1;
}

struct class_14659e650 *sub_143b56c80(void)
{
    return *(ptr_u *)&g_146c11aa0;
}

void sub_143b56c90(uint64_t a1, struct s_143b56830_0 *a2)
{
    sub_143b56830(a2); return;
}
