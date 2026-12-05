#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142be8a60.h"
#include "unsorted/140057650.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1406fdaa0.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/140ef43f0.h"
#include "unsorted/14170ed20.h"
#include "unsorted/14170ed80.h"
#include "unsorted/141934090.h"
#include "unsorted/141e0b8c0.h"
#include "unsorted/14277c1f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458ae780.h"

void sub_142be8a60(struct s_142be8a60_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v9, v14, v15, v17, v18, v19, v24, v25, v27, v28, v29, v34, v35, v37,
        v38, v39, v44, v45, v47, v48, v49, v54, v55, v57, v58, v59, v64, v65, v67, v68, v69, v74, v76,
        v95, v115, v136, v156, v207, v228, v247, v266;
    uint64_t v2, v10, v11, v12, v20, v21, v22, v30, v31, v32, v40, v41, v42, v50, v51, v52, v60, v61,
        v62, v70, v71, v72, v77, v96, v113, v116, v133, v134, v137, v154, v157, v160, v163, v166, v169,
        v172, v175, v178, v181, v184, v187, v190, v193, v196, v199, v202, v205, v208, v225, v226, v229,
        v248, v267, v284, v285, v287, v288;
    struct s_142bea2a0_0 *v4;
    void *v6, *v13, *v16, *v23, *v26, *v33, *v36, *v43, *v46, *v53, *v56, *v63, *v66, *v73, *v75, *v78,
        *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94,
        *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110,
        *v111, *v112, *v114, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127,
        *v128, *v129, *v130, *v131, *v132, *v135, *v138, *v139, *v140, *v141, *v142, *v143, *v144, *v145,
        *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v155, *v158, *v159, *v161, *v162, *v164,
        *v165, *v167, *v168, *v170, *v171, *v173, *v174, *v176, *v177, *v179, *v180, *v182, *v183, *v185,
        *v186, *v188, *v189, *v191, *v192, *v194, *v195, *v197, *v198, *v200, *v201, *v203, *v204, *v206,
        *v209, *v210, *v211, *v212, *v213, *v214, *v215, *v216, *v217, *v218, *v219, *v220, *v221, *v222,
        *v223, *v224, *v227, *v230, *v231, *v232, *v233, *v234, *v235, *v236, *v237, *v238, *v239, *v240,
        *v241, *v242, *v243, *v244, *v245, *v246, *v249, *v250, *v251, *v252, *v253, *v254, *v255, *v256,
        *v257, *v258, *v259, *v260, *v261, *v262, *v263, *v264, *v265, *v268, *v269, *v270, *v271, *v272,
        *v273, *v274, *v275, *v276, *v277, *v278, *v279, *v280, *v281, *v282, *v283;
    uint16_t v286;

    v1 = a1->f0x11c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x120_64 + (v2 << 3));
            if (v4 != NULL) {
                sub_142bea2a0(v4);
                sub_144d9c130(v4);
                v3 = a1->f0x11c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x128_32;
    v6 = (void *)a1->f0x130_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 272;
    v11 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
    if (v11 != v10) {
        v12 = v11 + 16;
        do {
            v13 = *(ptr_u *)(v6 + v12 + 8);
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1);
            }
            if (v8 == v7) {
                v14 = v7;
                goto continue_b23;
            }
            v14 = v8 + 1;
            for (;;) {
                if (v14 >= v7) {
                    if (v14 == v7) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) goto continue_b23;
                v14 = v14 + 1;
            }
            v14 = v7;
        continue_b23:
            v12 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
            v8 = v14;
        } while (v12 != v10 + 16);
    }
    v15 = a1->f0x138_32;
    v16 = (void *)a1->f0x140_64;
    v17 = v15 << 4;
    if (v17 == 0) {
        v18 = 0;
    } else {
        v18 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) break;
            v19 = v18 + 1;
            if (v17 == v19) {
                v18 = v17;
                break;
            }
            v18 = v19;
        }
    }
    v20 = (uint64_t)(v15 & 0xfffffff) * 272;
    v21 = (uint64_t)(v18 >> 4) * 272 + (uint8_t)(v18 << 4);
    if (v21 != v20) {
        v22 = v21 + 16;
        do {
            v23 = *(ptr_u *)(v16 + v22 + 8);
            if (v23 != NULL) {
                VCALL(v23, 0)(v23, 1);
            }
            if (v18 == v17) {
                v24 = v17;
                goto continue_b42;
            }
            v24 = v18 + 1;
            for (;;) {
                if (v24 >= v17) {
                    if (v24 == v17) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) goto continue_b42;
                v24 = v24 + 1;
            }
            v24 = v17;
        continue_b42:
            v22 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4) + 16;
            v18 = v24;
        } while (v22 != v20 + 16);
    }
    v25 = a1->f0x148_32;
    v26 = (void *)a1->f0x150_64;
    v27 = v25 << 4;
    if (v27 == 0) {
        v28 = 0;
    } else {
        v28 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
            v29 = v28 + 1;
            if (v27 == v29) {
                v28 = v27;
                break;
            }
            v28 = v29;
        }
    }
    v30 = (uint64_t)(v25 & 0xfffffff) * 272;
    v31 = (uint64_t)(v28 >> 4) * 272 + (uint8_t)(v28 << 4);
    if (v31 != v30) {
        v32 = v31 + 16;
        do {
            v33 = *(ptr_u *)(v26 + v32 + 8);
            if (v33 != NULL) {
                VCALL(v33, 0)(v33, 1);
            }
            if (v28 == v27) {
                v34 = v27;
                goto continue_b61;
            }
            v34 = v28 + 1;
            for (;;) {
                if (v34 >= v27) {
                    if (v34 == v27) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) goto continue_b61;
                v34 = v34 + 1;
            }
            v34 = v27;
        continue_b61:
            v32 = (uint64_t)(v34 >> 4) * 272 + (uint8_t)(v34 << 4) + 16;
            v28 = v34;
        } while (v32 != v30 + 16);
    }
    v35 = a1->f0x158_32;
    v36 = (void *)a1->f0x160_64;
    v37 = v35 << 4;
    if (v37 == 0) {
        v38 = 0;
    } else {
        v38 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v38 >> 4) * 272 + (v38 & 0xf)))) break;
            v39 = v38 + 1;
            if (v37 == v39) {
                v38 = v37;
                break;
            }
            v38 = v39;
        }
    }
    v40 = (uint64_t)(v35 & 0xfffffff) * 272;
    v41 = (uint64_t)(v38 >> 4) * 272 + (uint8_t)(v38 << 4);
    if (v41 != v40) {
        v42 = v41 + 16;
        do {
            v43 = *(ptr_u *)(v36 + v42 + 8);
            if (v43 != NULL) {
                VCALL(v43, 0)(v43, 1);
            }
            if (v38 == v37) {
                v44 = v37;
                goto continue_b80;
            }
            v44 = v38 + 1;
            for (;;) {
                if (v44 >= v37) {
                    if (v44 == v37) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v44 >> 4) * 272 + (v44 & 0xf)))) goto continue_b80;
                v44 = v44 + 1;
            }
            v44 = v37;
        continue_b80:
            v42 = (uint64_t)(v44 >> 4) * 272 + (uint8_t)(v44 << 4) + 16;
            v38 = v44;
        } while (v42 != v40 + 16);
    }
    v45 = a1->f0x168_32;
    v46 = (void *)a1->f0x170_64;
    v47 = v45 << 4;
    if (v47 == 0) {
        v48 = 0;
    } else {
        v48 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v48 >> 4) * 272 + (v48 & 0xf)))) break;
            v49 = v48 + 1;
            if (v47 == v49) {
                v48 = v47;
                break;
            }
            v48 = v49;
        }
    }
    v50 = (uint64_t)(v45 & 0xfffffff) * 272;
    v51 = (uint64_t)(v48 >> 4) * 272 + (uint8_t)(v48 << 4);
    if (v51 != v50) {
        v52 = v51 + 16;
        do {
            v53 = *(ptr_u *)(v46 + v52 + 8);
            if (v53 != NULL) {
                VCALL(v53, 0)(v53, 1);
            }
            if (v48 == v47) {
                v54 = v47;
                goto continue_b99;
            }
            v54 = v48 + 1;
            for (;;) {
                if (v54 >= v47) {
                    if (v54 == v47) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v54 >> 4) * 272 + (v54 & 0xf)))) goto continue_b99;
                v54 = v54 + 1;
            }
            v54 = v47;
        continue_b99:
            v52 = (uint64_t)(v54 >> 4) * 272 + (uint8_t)(v54 << 4) + 16;
            v48 = v54;
        } while (v52 != v50 + 16);
    }
    v55 = a1->f0x178_32;
    v56 = (void *)a1->f0x180_64;
    v57 = v55 << 4;
    if (v57 == 0) {
        v58 = 0;
    } else {
        v58 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v58 >> 4) * 272 + (v58 & 0xf)))) break;
            v59 = v58 + 1;
            if (v57 == v59) {
                v58 = v57;
                break;
            }
            v58 = v59;
        }
    }
    v60 = (uint64_t)(v55 & 0xfffffff) * 272;
    v61 = (uint64_t)(v58 >> 4) * 272 + (uint8_t)(v58 << 4);
    if (v61 != v60) {
        v62 = v61 + 16;
        do {
            v63 = *(ptr_u *)(v56 + v62 + 8);
            if (v63 != NULL) {
                VCALL(v63, 0)(v63, 1);
            }
            if (v58 == v57) {
                v64 = v57;
                goto continue_b118;
            }
            v64 = v58 + 1;
            for (;;) {
                if (v64 >= v57) {
                    if (v64 == v57) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v64 >> 4) * 272 + (v64 & 0xf)))) goto continue_b118;
                v64 = v64 + 1;
            }
            v64 = v57;
        continue_b118:
            v62 = (uint64_t)(v64 >> 4) * 272 + (uint8_t)(v64 << 4) + 16;
            v58 = v64;
        } while (v62 != v60 + 16);
    }
    v65 = a1->f0x1a8_32;
    v66 = (void *)a1->f0x1b0_64;
    v67 = v65 << 4;
    if (v67 == 0) {
        v68 = 0;
    } else {
        v68 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v66 + (uint64_t)(v68 >> 4) * 272 + (v68 & 0xf)))) break;
            v69 = v68 + 1;
            if (v67 == v69) {
                v68 = v67;
                break;
            }
            v68 = v69;
        }
    }
    v70 = (uint64_t)(v65 & 0xfffffff) * 272;
    v71 = (uint64_t)(v68 >> 4) * 272 + (uint8_t)(v68 << 4);
    if (v71 != v70) {
        v72 = v71 + 16;
        do {
            v73 = *(ptr_u *)(v66 + v72 + 8);
            if (v73 != NULL) {
                VCALL(v73, 0)(v73, 1);
            }
            if (v68 == v67) {
                v74 = v67;
                goto continue_b137;
            }
            v74 = v68 + 1;
            for (;;) {
                if (v74 >= v67) {
                    if (v74 == v67) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v66 + (uint64_t)(v74 >> 4) * 272 + (v74 & 0xf)))) goto continue_b137;
                v74 = v74 + 1;
            }
            v74 = v67;
        continue_b137:
            v72 = (uint64_t)(v74 >> 4) * 272 + (uint8_t)(v74 << 4) + 16;
            v68 = v74;
        } while (v72 != v70 + 16);
    }
    v75 = (void *)a1->f0x220_64;
    v76 = a1->f0x218_32;
    if (v76 != 0) {
        v77 = 0;
        do {
            v78 = v75 + v77;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v78 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v78 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v78 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v78 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v78 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v78 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v78 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v78 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v78 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v78 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = v78 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = v78 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = v78 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = v78 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = v78 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v77 = v77 + 272;
        } while ((uint64_t)v76 * 272 != v77);
        v75 = (void *)a1->f0x220_64;
    }
    a1->f0x21c_32 = 0;
    if (v75 != NULL) {
        sub_144d9c130(v75);
    }
    a1->f0x218_32 = 0;
    a1->f0x220_64 = 0;
    v94 = (void *)a1->f0x210_64;
    v95 = a1->f0x208_32;
    if (v95 != 0) {
        v96 = 0;
        do {
            v97 = v94 + v96;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
                sub_142bea430(v97 + 24);
            }
            v98 = v97 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
                sub_142bea430(v97 + 128);
            }
            v99 = v97 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
                sub_142bea430(v97 + 232);
            }
            v100 = v97 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
                sub_142bea430(v97 + 336);
            }
            v101 = v97 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
                sub_142bea430(v97 + 440);
            }
            v102 = v97 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
                sub_142bea430(v97 + 544);
            }
            v103 = v97 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
                sub_142bea430(v97 + 648);
            }
            v104 = v97 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
                sub_142bea430(v97 + 752);
            }
            v105 = v97 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
                sub_142bea430(v97 + 856);
            }
            v106 = v97 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
                sub_142bea430(v97 + 960);
            }
            v107 = v97 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
                sub_142bea430(v97 + 1064);
            }
            v108 = v97 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
                sub_142bea430(v97 + 1168);
            }
            v109 = v97 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
                sub_142bea430(v97 + 1272);
            }
            v110 = v97 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
                sub_142bea430(v97 + 1376);
            }
            v111 = v97 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
                sub_142bea430(v97 + 1480);
            }
            v112 = v97 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
                sub_142bea430(v97 + 1584);
            }
            v96 = v96 + 1680;
        } while ((uint64_t)v95 * 1680 != v96);
        v94 = (void *)a1->f0x210_64;
    }
    a1->f0x20c_32 = 0;
    if (v94 != NULL) {
        sub_144d9c130(v94);
    }
    a1->f0x208_32 = 0;
    a1->f0x210_64 = 0;
    sub_140cb9ac0((void *)a1 + 504);
    v113 = a1->f0x200_64;
    if (v113 != 0) {
        sub_144d9c130(v113);
    }
    a1->f0x200_64 = 0;
    v114 = (void *)a1->f0x1f0_64;
    v115 = a1->f0x1e8_32;
    if (v115 != 0) {
        v116 = 0;
        do {
            v117 = v114 + v116;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = v117 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = v117 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = v117 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = v117 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = v117 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = v117 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = v117 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = v117 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = v117 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v117 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = v117 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = v117 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = v117 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = v117 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = v117 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v116 = v116 + 336;
        } while ((uint64_t)v115 * 336 != v116);
        v114 = (void *)a1->f0x1f0_64;
    }
    a1->f0x1ec_32 = 0;
    if (v114 != NULL) {
        sub_144d9c130(v114);
    }
    a1->f0x1e8_32 = 0;
    a1->f0x1f0_64 = 0;
    sub_140cb9ac0((void *)a1 + 472);
    v133 = a1->f0x1e0_64;
    if (v133 != 0) {
        sub_144d9c130(v133);
    }
    a1->f0x1e0_64 = 0;
    sub_140cb9ac0((void *)a1 + 456);
    v134 = a1->f0x1d0_64;
    if (v134 != 0) {
        sub_144d9c130(v134);
    }
    a1->f0x1d0_64 = 0;
    v135 = (void *)a1->f0x1c0_64;
    v136 = a1->f0x1b8_32;
    if (v136 != 0) {
        v137 = 0;
        do {
            v138 = v135 + v137;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
                sub_14277c1f0(v138 + 24);
            }
            v139 = v138 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
                sub_14277c1f0(v138 + 48);
            }
            v140 = v138 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
                sub_14277c1f0(v138 + 72);
            }
            v141 = v138 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
                sub_14277c1f0(v138 + 96);
            }
            v142 = v138 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
                sub_14277c1f0(v138 + 120);
            }
            v143 = v138 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
                sub_14277c1f0(v138 + 144);
            }
            v144 = v138 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
                sub_14277c1f0(v138 + 168);
            }
            v145 = v138 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
                sub_14277c1f0(v138 + 192);
            }
            v146 = v138 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
                sub_14277c1f0(v138 + 216);
            }
            v147 = v138 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
                sub_14277c1f0(v138 + 240);
            }
            v148 = v138 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
                sub_14277c1f0(v138 + 264);
            }
            v149 = v138 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
                sub_14277c1f0(v138 + 288);
            }
            v150 = v138 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
                sub_14277c1f0(v138 + 312);
            }
            v151 = v138 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
                sub_14277c1f0(v138 + 336);
            }
            v152 = v138 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
                sub_14277c1f0(v138 + 360);
            }
            v153 = v138 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
                sub_14277c1f0(v138 + 384);
            }
            v137 = v137 + 400;
        } while ((uint64_t)v136 * 400 != v137);
        v135 = (void *)a1->f0x1c0_64;
    }
    a1->f0x1bc_32 = 0;
    if (v135 != NULL) {
        sub_144d9c130(v135);
    }
    a1->f0x1b8_32 = 0;
    a1->f0x1c0_64 = 0;
    sub_140cb9ac0((void *)a1 + 424);
    v154 = a1->f0x1b0_64;
    if (v154 != 0) {
        sub_144d9c130(v154);
    }
    a1->f0x1b0_64 = 0;
    v155 = (void *)a1->f0x1a0_64;
    v156 = a1->f0x198_32;
    if (v156 != 0) {
        v157 = 0;
        do {
            v158 = v155 + v157;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
                *(uint32_u *)(v158 + 28) = 0;
                v159 = v158 + 32;
                v160 = *(uint64_u *)v159;
                if (v160 != 0) {
                    sub_144d9c130(v160);
                }
                *(uint32_u *)(v158 + 24) = 0;
                *(uint64_u *)v159 = 0;
            }
            v161 = v158 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
                *(uint32_u *)(v158 + 52) = 0;
                v162 = v158 + 56;
                v163 = *(uint64_u *)v162;
                if (v163 != 0) {
                    sub_144d9c130(v163);
                }
                *(uint32_u *)(v158 + 48) = 0;
                *(uint64_u *)v162 = 0;
            }
            v164 = v158 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
                *(uint32_u *)(v158 + 76) = 0;
                v165 = v158 + 80;
                v166 = *(uint64_u *)v165;
                if (v166 != 0) {
                    sub_144d9c130(v166);
                }
                *(uint32_u *)(v158 + 72) = 0;
                *(uint64_u *)v165 = 0;
            }
            v167 = v158 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
                *(uint32_u *)(v158 + 100) = 0;
                v168 = v158 + 104;
                v169 = *(uint64_u *)v168;
                if (v169 != 0) {
                    sub_144d9c130(v169);
                }
                *(uint32_u *)(v158 + 96) = 0;
                *(uint64_u *)v168 = 0;
            }
            v170 = v158 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
                *(uint32_u *)(v158 + 124) = 0;
                v171 = v158 + 128;
                v172 = *(uint64_u *)v171;
                if (v172 != 0) {
                    sub_144d9c130(v172);
                }
                *(uint32_u *)(v158 + 120) = 0;
                *(uint64_u *)v171 = 0;
            }
            v173 = v158 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
                *(uint32_u *)(v158 + 148) = 0;
                v174 = v158 + 152;
                v175 = *(uint64_u *)v174;
                if (v175 != 0) {
                    sub_144d9c130(v175);
                }
                *(uint32_u *)(v158 + 144) = 0;
                *(uint64_u *)v174 = 0;
            }
            v176 = v158 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
                *(uint32_u *)(v158 + 172) = 0;
                v177 = v158 + 176;
                v178 = *(uint64_u *)v177;
                if (v178 != 0) {
                    sub_144d9c130(v178);
                }
                *(uint32_u *)(v158 + 168) = 0;
                *(uint64_u *)v177 = 0;
            }
            v179 = v158 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
                *(uint32_u *)(v158 + 196) = 0;
                v180 = v158 + 200;
                v181 = *(uint64_u *)v180;
                if (v181 != 0) {
                    sub_144d9c130(v181);
                }
                *(uint32_u *)(v158 + 192) = 0;
                *(uint64_u *)v180 = 0;
            }
            v182 = v158 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
                *(uint32_u *)(v158 + 220) = 0;
                v183 = v158 + 224;
                v184 = *(uint64_u *)v183;
                if (v184 != 0) {
                    sub_144d9c130(v184);
                }
                *(uint32_u *)(v158 + 216) = 0;
                *(uint64_u *)v183 = 0;
            }
            v185 = v158 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
                *(uint32_u *)(v158 + 244) = 0;
                v186 = v158 + 248;
                v187 = *(uint64_u *)v186;
                if (v187 != 0) {
                    sub_144d9c130(v187);
                }
                *(uint32_u *)(v158 + 240) = 0;
                *(uint64_u *)v186 = 0;
            }
            v188 = v158 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
                *(uint32_u *)(v158 + 268) = 0;
                v189 = v158 + 272;
                v190 = *(uint64_u *)v189;
                if (v190 != 0) {
                    sub_144d9c130(v190);
                }
                *(uint32_u *)(v158 + 264) = 0;
                *(uint64_u *)v189 = 0;
            }
            v191 = v158 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
                *(uint32_u *)(v158 + 292) = 0;
                v192 = v158 + 296;
                v193 = *(uint64_u *)v192;
                if (v193 != 0) {
                    sub_144d9c130(v193);
                }
                *(uint32_u *)(v158 + 288) = 0;
                *(uint64_u *)v192 = 0;
            }
            v194 = v158 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
                *(uint32_u *)(v158 + 316) = 0;
                v195 = v158 + 320;
                v196 = *(uint64_u *)v195;
                if (v196 != 0) {
                    sub_144d9c130(v196);
                }
                *(uint32_u *)(v158 + 312) = 0;
                *(uint64_u *)v195 = 0;
            }
            v197 = v158 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                *(uint8_t *)v197 = 128;
                *(uint32_u *)(v158 + 340) = 0;
                v198 = v158 + 344;
                v199 = *(uint64_u *)v198;
                if (v199 != 0) {
                    sub_144d9c130(v199);
                }
                *(uint32_u *)(v158 + 336) = 0;
                *(uint64_u *)v198 = 0;
            }
            v200 = v158 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                *(uint8_t *)v200 = 128;
                *(uint32_u *)(v158 + 364) = 0;
                v201 = v158 + 368;
                v202 = *(uint64_u *)v201;
                if (v202 != 0) {
                    sub_144d9c130(v202);
                }
                *(uint32_u *)(v158 + 360) = 0;
                *(uint64_u *)v201 = 0;
            }
            v203 = v158 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v203)) goto continue_b364;
            *(uint8_t *)v203 = 128;
            *(uint32_u *)(v158 + 388) = 0;
            v204 = v158 + 392;
            v205 = *(uint64_u *)v204;
            if (v205 != 0) {
                sub_144d9c130(v205);
            }
            *(uint32_u *)(v158 + 384) = 0;
            *(uint64_u *)v204 = 0;
        continue_b364:
            v157 = v157 + 400;
        } while ((uint64_t)v156 * 400 != v157);
        v155 = (void *)a1->f0x1a0_64;
    }
    a1->f0x19c_32 = 0;
    if (v155 != NULL) {
        sub_144d9c130(v155);
    }
    a1->f0x198_32 = 0;
    a1->f0x1a0_64 = 0;
    v206 = (void *)a1->f0x190_64;
    v207 = a1->f0x188_32;
    if (v207 != 0) {
        v208 = 0;
        do {
            v209 = v206 + v208;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
                sub_14277c1f0(v209 + 24);
            }
            v210 = v209 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
                sub_14277c1f0(v209 + 48);
            }
            v211 = v209 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
                sub_14277c1f0(v209 + 72);
            }
            v212 = v209 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
                sub_14277c1f0(v209 + 96);
            }
            v213 = v209 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
                sub_14277c1f0(v209 + 120);
            }
            v214 = v209 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
                sub_14277c1f0(v209 + 144);
            }
            v215 = v209 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
                sub_14277c1f0(v209 + 168);
            }
            v216 = v209 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
                sub_14277c1f0(v209 + 192);
            }
            v217 = v209 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                *(uint8_t *)v217 = 128;
                sub_14277c1f0(v209 + 216);
            }
            v218 = v209 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
                sub_14277c1f0(v209 + 240);
            }
            v219 = v209 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                *(uint8_t *)v219 = 128;
                sub_14277c1f0(v209 + 264);
            }
            v220 = v209 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
                sub_14277c1f0(v209 + 288);
            }
            v221 = v209 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
                sub_14277c1f0(v209 + 312);
            }
            v222 = v209 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
                sub_14277c1f0(v209 + 336);
            }
            v223 = v209 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
                sub_14277c1f0(v209 + 360);
            }
            v224 = v209 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
                sub_14277c1f0(v209 + 384);
            }
            v208 = v208 + 400;
        } while ((uint64_t)v207 * 400 != v208);
        v206 = (void *)a1->f0x190_64;
    }
    a1->f0x18c_32 = 0;
    if (v206 != NULL) {
        sub_144d9c130(v206);
    }
    a1->f0x188_32 = 0;
    a1->f0x190_64 = 0;
    sub_140cb9ac0((void *)a1 + 376);
    v225 = a1->f0x180_64;
    if (v225 != 0) {
        sub_144d9c130(v225);
    }
    a1->f0x180_64 = 0;
    sub_140cb9ac0((void *)a1 + 360);
    v226 = a1->f0x170_64;
    if (v226 != 0) {
        sub_144d9c130(v226);
    }
    a1->f0x170_64 = 0;
    v227 = (void *)a1->f0x160_64;
    v228 = a1->f0x158_32;
    if (v228 != 0) {
        v229 = 0;
        do {
            v230 = v227 + v229;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
            }
            v231 = v230 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
            }
            v232 = v230 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
            }
            v233 = v230 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
            }
            v234 = v230 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
            }
            v235 = v230 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
            }
            v236 = v230 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
            }
            v237 = v230 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                *(uint8_t *)v237 = 128;
            }
            v238 = v230 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
            }
            v239 = v230 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
            }
            v240 = v230 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                *(uint8_t *)v240 = 128;
            }
            v241 = v230 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                *(uint8_t *)v241 = 128;
            }
            v242 = v230 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                *(uint8_t *)v242 = 128;
            }
            v243 = v230 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                *(uint8_t *)v243 = 128;
            }
            v244 = v230 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                *(uint8_t *)v244 = 128;
            }
            v245 = v230 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
                *(uint8_t *)v245 = 128;
            }
            v229 = v229 + 272;
        } while ((uint64_t)v228 * 272 != v229);
        v227 = (void *)a1->f0x160_64;
    }
    a1->f0x15c_32 = 0;
    if (v227 != NULL) {
        sub_144d9c130(v227);
    }
    a1->f0x158_32 = 0;
    a1->f0x160_64 = 0;
    v246 = (void *)a1->f0x150_64;
    v247 = a1->f0x148_32;
    if (v247 != 0) {
        v248 = 0;
        do {
            v249 = v246 + v248;
            if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
                *(uint8_t *)v249 = 128;
            }
            v250 = v249 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v250)) {
                *(uint8_t *)v250 = 128;
            }
            v251 = v249 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                *(uint8_t *)v251 = 128;
            }
            v252 = v249 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
                *(uint8_t *)v252 = 128;
            }
            v253 = v249 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v253)) {
                *(uint8_t *)v253 = 128;
            }
            v254 = v249 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v254)) {
                *(uint8_t *)v254 = 128;
            }
            v255 = v249 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v255)) {
                *(uint8_t *)v255 = 128;
            }
            v256 = v249 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v256)) {
                *(uint8_t *)v256 = 128;
            }
            v257 = v249 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v257)) {
                *(uint8_t *)v257 = 128;
            }
            v258 = v249 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v258)) {
                *(uint8_t *)v258 = 128;
            }
            v259 = v249 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v259)) {
                *(uint8_t *)v259 = 128;
            }
            v260 = v249 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v260)) {
                *(uint8_t *)v260 = 128;
            }
            v261 = v249 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v261)) {
                *(uint8_t *)v261 = 128;
            }
            v262 = v249 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v262)) {
                *(uint8_t *)v262 = 128;
            }
            v263 = v249 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v263)) {
                *(uint8_t *)v263 = 128;
            }
            v264 = v249 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v264)) {
                *(uint8_t *)v264 = 128;
            }
            v248 = v248 + 272;
        } while ((uint64_t)v247 * 272 != v248);
        v246 = (void *)a1->f0x150_64;
    }
    a1->f0x14c_32 = 0;
    if (v246 != NULL) {
        sub_144d9c130(v246);
    }
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    v265 = (void *)a1->f0x140_64;
    v266 = a1->f0x138_32;
    if (v266 != 0) {
        v267 = 0;
        do {
            v268 = v265 + v267;
            if (!sub_overflow_s8(0, *(uint8_t *)v268)) {
                *(uint8_t *)v268 = 128;
            }
            v269 = v268 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v269)) {
                *(uint8_t *)v269 = 128;
            }
            v270 = v268 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v270)) {
                *(uint8_t *)v270 = 128;
            }
            v271 = v268 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v271)) {
                *(uint8_t *)v271 = 128;
            }
            v272 = v268 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v272)) {
                *(uint8_t *)v272 = 128;
            }
            v273 = v268 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v273)) {
                *(uint8_t *)v273 = 128;
            }
            v274 = v268 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v274)) {
                *(uint8_t *)v274 = 128;
            }
            v275 = v268 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v275)) {
                *(uint8_t *)v275 = 128;
            }
            v276 = v268 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v276)) {
                *(uint8_t *)v276 = 128;
            }
            v277 = v268 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v277)) {
                *(uint8_t *)v277 = 128;
            }
            v278 = v268 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v278)) {
                *(uint8_t *)v278 = 128;
            }
            v279 = v268 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v279)) {
                *(uint8_t *)v279 = 128;
            }
            v280 = v268 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v280)) {
                *(uint8_t *)v280 = 128;
            }
            v281 = v268 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v281)) {
                *(uint8_t *)v281 = 128;
            }
            v282 = v268 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v282)) {
                *(uint8_t *)v282 = 128;
            }
            v283 = v268 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v283)) {
                *(uint8_t *)v283 = 128;
            }
            v267 = v267 + 272;
        } while ((uint64_t)v266 * 272 != v267);
        v265 = (void *)a1->f0x140_64;
    }
    a1->f0x13c_32 = 0;
    if (v265 != NULL) {
        sub_144d9c130(v265);
    }
    a1->f0x138_32 = 0;
    a1->f0x140_64 = 0;
    sub_140cb9ac0((void *)a1 + 296);
    v284 = a1->f0x130_64;
    if (v284 != 0) {
        sub_144d9c130(v284);
    }
    a1->f0x130_64 = 0;
    a1->f0x11c_32 = 0;
    v285 = a1->f0x120_64;
    if (v285 != 0) {
        sub_144d9c130(v285);
    }
    a1->f0x118_32 = 0;
    a1->f0x120_64 = 0;
    v286 = a1->f0x112_16;
    if (v286 == 0) {
        sub_142bea310(a1); return;
    }
    v287 = a1->f0x108_64;
    v288 = 0;
    do {
        sub_142bea310(v287 + v288);
        v288 = v288 + 264;
    } while (((uint32_t)v286 << 8) + ((uint64_t)v286 << 3) != v288);
    if (v287 != 0) {
        sub_144d9c130(v287);
    }
    sub_142bea310(a1); return;
}

void sub_142bea2a0(struct s_142bea2a0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    struct s_142bea480_0 *v5;

    v1 = a1->f0x48_16;
    if (v1 == 0) {
        if (a1->f0x4a_16 != 0) {
            v2 = a1->f0x40_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(a1->f0x40_64 + (v3 << 3));
        if (v5 != NULL) {
            sub_142bea480(v5);
            sub_144d9c130(v5);
            v4 = a1->f0x48_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (a1->f0x4a_16 != 0) {
        v2 = a1->f0x40_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_142bea310(struct s_142bea310_0 *a1)
{
    uint16_t v1, v3, v5, v7;
    uint64_t v2, v6, v9, v10;
    void *v4, *v8;

    v1 = a1->f0xf0_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0xe8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0xf0_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x100_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(ptr_u *)(a1->f0xf8_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = a1->f0x100_16;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    if (a1->f0x102_16 != 0) {
        v9 = a1->f0xf8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0xf2_16 != 0) {
        v10 = a1->f0xe8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    sub_142bea3e0((void *)a1 + 120);
    sub_142bea3e0((void *)a1 + 16); return;
}

void sub_142bea3e0(struct s_142bea3e0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a1->f0x22_16 != 0) {
        v2 = a1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x12_16 != 0) {
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void sub_142bea430(struct s_142bea430_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a1->f0x4a_16 != 0) {
        v2 = a1->f0x40_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x12_16 != 0) {
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void sub_142bea480(struct s_142bea480_0 *a1)
{
    void *v1, *v2, *v7;
    uint16_t v3, v6;
    uint64_t v4, v5;

    v1 = (void *)a1->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x40_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = a1->f0x50_16;
    if (v3 == 0) {
        if (a1->f0x52_16 != 0) {
            v4 = a1->f0x48_64;
            if (v4 != 0) {
                sub_144d9c130(v4); return;
            }
        }
        return;
    }
    v5 = 0;
    v6 = v3;
    do {
        v7 = *(ptr_u *)(a1->f0x48_64 + (v5 << 3));
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 1);
            v6 = a1->f0x50_16;
        }
        v5 = v5 + 1;
    } while (v5 < v6);
    if (a1->f0x52_16 != 0) {
        v4 = a1->f0x48_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142bea510(void)
{
    return *(ptr_u *)&g_1469cb8b8;
}

void sub_142bea520(void)
{
    struct s_1458ae790_0 *v1;

    v1 = (struct s_1458ae790_0 *)sub_144d9c160(96);
    if (v1 != NULL) {
        sub_1458ae790(v1);
    }
    return;
}

void sub_142bea550(uint64_t a1, struct s_142bea430_0 *a2)
{
    sub_142bea430(a2); return;
}

struct class_14659e650 *sub_142bea560(void)
{
    return *(ptr_u *)&g_1469cb638;
}

struct class_14659e650 *sub_142bea570(void)
{
    return *(ptr_u *)&g_1469cb530;
}

void sub_142bea580(uint64_t a1, struct s_140ef4420_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140ef4420(a2); return;
}

void sub_142bea590(uint64_t a1, struct s_142bea2a0_0 *a2)
{
    sub_142bea2a0(a2); return;
}

struct class_14659e650 *sub_142bea5a0(void)
{
    return *(ptr_u *)&g_1469cb238;
}

void sub_142bea5b0(uint64_t a1, struct s_1406fdad0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1406fdad0(a2); return;
}

void sub_142bea5c0(uint64_t a1, struct s_142bea480_0 *a2)
{
    sub_142bea480(a2); return;
}
