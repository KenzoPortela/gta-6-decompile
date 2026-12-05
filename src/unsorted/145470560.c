#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145470560.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400fe7d0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401f4640.h"
#include "unsorted/140283720.h"
#include "unsorted/1402ab5e0.h"
#include "unsorted/1404cf920.h"
#include "unsorted/140b0bec0.h"
#include "unsorted/140b12cc0.h"
#include "unsorted/140cba630.h"
#include "unsorted/141354aa0.h"
#include "unsorted/1414fb130.h"
#include "unsorted/14235c630.h"
#include "unsorted/142374db0.h"
#include "unsorted/142374f00.h"
#include "unsorted/142376830.h"
#include "unsorted/142376940.h"
#include "unsorted/142376a50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ee1290.h"
#include "unsorted/1452d0140.h"
#include "unsorted/145321940.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145928cd0.h"
#include "unsorted/145eab7c0.h"

uint64_t sub_145470560(void)
{
    int32_t v1, v154, v176;
    uint8_t v2, v3;
    uint32_t v4, v23, v42, v61, v79, v97, v116, v117, v118, v119, v123, v128, v130, v131, v134, v135,
        v136, v137, v138, v139, v140, v142, v144, v145, v146, v151, v152, v153, v155, v156, v157, v158,
        v159, v160, v165, v168, v170, v171, v172, v174, v180, v182, v183, v186, v187, v188, v189, v193,
        v195, v196, v197, v200, v201, v202, v203, v204, v205, v206, v207, v213, v214, v220, v226, v227,
        v231, v232;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v120, v121, v122, v125, v126,
        v127, v132, v147, v148, v149, v161, v162, v164, v167, v175, v177, v178, v179, v184, v190, v191,
        v192, v198, v208, v209, v211, v215, v216, v217, v218, v219, v221, v222, v223, v228, v233;
    struct s_145470560_35 *v41;
    void *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59,
        *v60, *v124, *v143, *v150, *v166, *v169, *v173, *v229, *v230;
    struct s_145472d40_0 *v115;
    uint128_t v129, v133, v181, v185, v194, v199, v212, v225;
    struct s_145470560_36 *v141;
    int64_t v163;
    struct s_145470560_38 *v210, *v224;
    struct s_145471ea0_0 *v234;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[72];

    if (*(int32_u *)&g_147525970 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147525970);
        if (*(uint32_u *)&g_147525970 == -1) {
            *(uint64_u *)&g_147525060 = 16;
            *(uint64_u *)g_147525070 = 0x8080808080808080;
            *(uint64_u *)(g_147525070 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525100 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525100 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525190 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525190 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525220 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525220 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_1475252b0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_1475252b0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525340 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525340 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_1475253d0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_1475253d0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525460 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525460 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_1475254f0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_1475254f0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525580 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525580 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525610 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525610 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_1475256a0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_1475256a0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525730 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525730 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_1475257c0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_1475257c0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525850 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525850 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_1475258e0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_1475258e0 + 8) = 0x8080808080808080;
            atexit(sub_142376830);
            sub_1455db934(&g_147525970);
        }
    }
    v1 = *(uint32_u *)&g_147526290;
    if (v1 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147526290);
        if (*(uint32_u *)&g_147526290 != -1) {
        } else {
            *(uint64_u *)&g_147525980 = 16;
            *(uint64_u *)g_147525990 = 0x8080808080808080;
            *(uint64_u *)(g_147525990 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525a20 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525a20 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525ab0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525ab0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525b40 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525b40 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525bd0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525bd0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525c60 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525c60 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525cf0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525cf0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525d80 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525d80 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525e10 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525e10 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525ea0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525ea0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525f30 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525f30 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147525fc0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147525fc0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147526050 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147526050 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_1475260e0 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_1475260e0 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147526170 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147526170 + 8) = 0x8080808080808080;
            *(uint64_u *)&g_147526200 = 0x8080808080808080;
            *(uint64_u *)((void *)&g_147526200 + 8) = 0x8080808080808080;
            atexit(sub_142376940);
            sub_1455db934(&g_147526290);
        }
    }
    v2 = *(uint8_t *)&g_149feffb2;
    v3 = v2;
    if (v2 == 1) {
        v4 = *(uint32_u *)&g_149ff8320;
        if (v4 != 0) {
            v5 = (uint64_t)v4 * 8592;
            v6 = 0;
            do {
                v7 = v6 + (uint64_t)g_149ff8330;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = v6 + (uint64_t)g_149ff8331;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = v6 + (uint64_t)g_149ff8332;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = v6 + (uint64_t)g_149ff8333;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v6 + (uint64_t)g_149ff8334;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v6 + (uint64_t)g_149ff8335;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v6 + (uint64_t)g_149ff8336;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v6 + (uint64_t)g_149ff8337;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v6 + (uint64_t)g_149ff8338;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v6 + (uint64_t)g_149ff8339;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v6 + (uint64_t)g_149ff833a;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v6 + (uint64_t)g_149ff833b;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v6 + (uint64_t)g_149ff833c;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v6 + (uint64_t)g_149ff833d;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v6 + (uint64_t)g_149ff833e;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v6 + (uint64_t)g_149ff833f;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v6 = v6 + 8592;
            } while (v5 != v6);
            v3 = *(uint8_t *)&g_149feffb2;
        }
        *(uint32_u *)&g_149ff8324 = 0;
    }
    if ((v3 & 1) != 0 || *(uint8_t *)&g_149ff00f4 != 0 || *(uint8_t *)&g_149ff826f == 0) {
        v23 = *(uint32_u *)&g_149ff5840;
        if (v23 != 0) {
            v24 = 0;
            do {
                v25 = v24 + (uint64_t)g_149ff5850;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v24 + (uint64_t)g_149ff5851;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v24 + (uint64_t)g_149ff5852;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v24 + (uint64_t)g_149ff5853;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v24 + (uint64_t)g_149ff5854;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v24 + (uint64_t)g_149ff5855;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v24 + (uint64_t)g_149ff5856;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = v24 + (uint64_t)g_149ff5857;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = v24 + (uint64_t)g_149ff5858;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = v24 + (uint64_t)g_149ff5859;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = v24 + (uint64_t)g_149ff585a;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = v24 + (uint64_t)g_149ff585b;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = v24 + (uint64_t)g_149ff585c;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = v24 + (uint64_t)g_149ff585d;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = v24 + (uint64_t)g_149ff585e;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = v24 + (uint64_t)g_149ff585f;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v24 = v24 + 400;
            } while ((uint64_t)v23 * 400 != v24);
        }
        *(uint32_u *)&g_149ff5844 = 0;
    }
    v41 = *(ptr_u *)&g_149ff82c0;
    if (v41 != NULL && (*(uint8_t *)&g_149feffb2 != 0 || v41->f0x4_8 != 0 || v41->f0x817f_8 == 0)) {
        v42 = v41->f0x5750_32;
        if (v42 != 0) {
            v43 = 0;
            do {
                v44 = (void *)v41 + v43;
                v45 = v44 + 0x5760;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = v44 + 0x5761;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = v44 + 0x5762;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = v44 + 0x5763;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v44 + 0x5764;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v44 + 0x5765;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v44 + 0x5766;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = v44 + 0x5767;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = v44 + 0x5768;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = v44 + 0x5769;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = v44 + 0x576a;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = v44 + 0x576b;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = v44 + 0x576c;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = v44 + 0x576d;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v59 = v44 + 0x576e;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = v44 + 0x576f;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v43 = v43 + 400;
            } while ((uint64_t)v42 * 400 != v43);
        }
        v41->f0x5754_32 = 0;
    }
    v61 = *(uint32_u *)&g_14a019c30;
    if (v61 != 0) {
        v62 = 0;
        do {
            v63 = v62 + (uint64_t)g_14a019c40;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v62 + (uint64_t)g_14a019c41;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v62 + (uint64_t)g_14a019c42;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v62 + (uint64_t)g_14a019c43;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v62 + (uint64_t)g_14a019c44;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v62 + (uint64_t)g_14a019c45;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v62 + (uint64_t)g_14a019c46;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v62 + (uint64_t)g_14a019c47;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v62 + (uint64_t)g_14a019c48;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v62 + (uint64_t)g_14a019c49;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v62 + (uint64_t)g_14a019c4a;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v62 + (uint64_t)g_14a019c4b;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v62 + (uint64_t)g_14a019c4c;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v62 + (uint64_t)g_14a019c4d;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v62 + (uint64_t)g_14a019c4e;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v62 + (uint64_t)g_14a019c4f;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v62 = v62 + 272;
        } while ((uint64_t)v61 * 272 != v62);
    }
    v79 = *(uint32_u *)&g_147525060;
    *(uint32_u *)&g_14a019c34 = 0;
    if (v79 != 0) {
        v80 = 0;
        do {
            v81 = v80 + (uint64_t)g_147525070;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v80 + (uint64_t)g_147525071;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v80 + (uint64_t)g_147525072;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v80 + (uint64_t)g_147525073;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v80 + (uint64_t)g_147525074;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v80 + (uint64_t)g_147525075;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v80 + (uint64_t)g_147525076;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v80 + (uint64_t)g_147525077;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = v80 + (uint64_t)g_147525078;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = v80 + (uint64_t)g_147525079;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = v80 + (uint64_t)g_14752507a;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = v80 + (uint64_t)g_14752507b;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = v80 + (uint64_t)g_14752507c;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = v80 + (uint64_t)g_14752507d;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = v80 + (uint64_t)g_14752507e;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = v80 + (uint64_t)g_14752507f;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v80 = v80 + 144;
        } while (((uint64_t)v79 << 4) + ((uint64_t)v79 << 7) != v80);
    }
    v97 = *(uint32_u *)&g_147525980;
    *(uint32_u *)&g_147525064 = 0;
    if (v97 != 0) {
        v98 = 0;
        do {
            v99 = v98 + (uint64_t)g_147525990;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = v98 + (uint64_t)g_147525991;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = v98 + (uint64_t)g_147525992;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = v98 + (uint64_t)g_147525993;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = v98 + (uint64_t)g_147525994;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = v98 + (uint64_t)g_147525995;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = v98 + (uint64_t)g_147525996;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = v98 + (uint64_t)g_147525997;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = v98 + (uint64_t)g_147525998;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = v98 + (uint64_t)g_147525999;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = v98 + (uint64_t)g_14752599a;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = v98 + (uint64_t)g_14752599b;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = v98 + (uint64_t)g_14752599c;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = v98 + (uint64_t)g_14752599d;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = v98 + (uint64_t)g_14752599e;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = v98 + (uint64_t)g_14752599f;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v98 = v98 + 144;
        } while (((uint64_t)v97 << 4) + ((uint64_t)v97 << 7) != v98);
    }
    *(uint32_u *)&g_147525984 = 0;
    if ((uint8_t)sub_140b108e0() != 0) {
        sub_145472d40(&g_149ff00f0);
    }
    v115 = *(ptr_u *)&g_149ff82c0;
    if (v115 != NULL) {
        if ((uint8_t)sub_140b108c0() != 0) {
            sub_145472d40(v115);
        }
    }
    if ((uint8_t)sub_140b108e0() != 0) {
        v116 = *(uint32_u *)&g_149ff3730;
        v117 = v116 << 4;
        if (v117 == 0) {
            v118 = 0;
        } else {
            v118 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v118 >> 4) * 528 + (v118 & 0xf) + 0x3790))) break;
                v119 = v118 + 1;
                if (v117 == v119) {
                    v118 = v117;
                    break;
                }
                v118 = v119;
            }
        }
        v120 = (uint64_t)(v116 & 0xfffffff) * 528;
        v121 = (uint64_t)(v118 >> 4) * 528 + ((v118 & 0xf) << 5);
        if (v121 != v120) {
            v122 = v121 + 16;
            do {
                v123 = *(uint32_u *)&g_149ff8320;
                v124 = (void *)g_149ff3740 + v122;
                if (v123 != 0) {
                    v125 = *(uint64_u *)v124;
                    v126 = ((v125 >> 33) ^ v125) * 0xff51afd7ed558ccd;
                    v127 = ((v126 >> 33) ^ v126) * 0xc4ceb9fe1a85ec53;
                    v128 = (v127 >> 33) ^ v127;
                    v129 = (uint8_t)v128 & 0x7f;
                    v130 = v128 >> 7;
                    for (;;) {
                        v131 = v130 & (v123 - 1);
                        v132 = (uint64_t)v131 * 8592;
                        v133 = *(uint128_t *)(g_149ff8330 + v132);
                        v134 = movemask8x16(v_eq8x16(v133, v_shuffle8x16(v129, v129, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v134 != 0) {
                            v135 = (uint16_t)v134;
                            do {
                                v136 = ctz32(v135);
                                if (*(uint64_u *)((void *)&g_149ff8340 + v132 + (uint64_t)v136 * 536) == v125) {
                                    if ((v136 | (v131 << 4)) == -1) goto break_145470f68;
                                    goto L_145470d5d;
                                }
                                v137 = (v135 - 1) & v135;
                                v135 = v137;
                            } while (v135 != 0);
                        }
                        if (movemask8x16(v_select8x16(v133, v_neg8x16(v133), v133) & v_ne8x16(v133, 0)) != 0) break;
                        v130 = v131 + 1;
                    }
                }
            break_145470f68:
                sub_140b10910(&g_147525980, local_88, v124);
                if (*(uint8_t *)&local_88[16] == 1) {
                    v138 = *(uint32_u *)&local_88[12];
                    *(uint64_u *)((uint64_t)(v138 >> 4) * 144 + *(uint64_u *)local_88 + ((uint64_t)(v138 & 0xf) << 3) + 16) = *(uint64_u *)v124;
                }
            L_145470d5d:
                sub_140b10910(&g_147525060, local_88, v124);
                if (*(uint8_t *)&local_88[16] == 1) {
                    v139 = *(uint32_u *)&local_88[12];
                    *(uint64_u *)((uint64_t)(v139 >> 4) * 144 + *(uint64_u *)local_88 + ((uint64_t)(v139 & 0xf) << 3) + 16) = *(uint64_u *)v124;
                }
                if (v118 == v117) {
                    v140 = v117;
                    goto continue_b145;
                }
                v140 = v118 + 1;
                for (;;) {
                    if (v140 >= v117) {
                        if (v140 == v117) {
                            v140 = v117;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v140 >> 4) * 528 + (v140 & 0xf) + 0x3790))) break;
                    v140 = v140 + 1;
                }
            continue_b145:
                v122 = (uint64_t)(v140 >> 4) * 528 + ((v140 & 0xf) << 5) + 16;
                v118 = v140;
            } while (v122 != v120 + 16);
        }
    }
    v141 = *(ptr_u *)&g_149ff82c0;
    if (v141 != NULL) {
        if ((uint8_t)sub_140b108c0() != 0) {
            v142 = v141->f0x3640_32;
            v143 = (void *)v141 + 0x3650;
            v144 = v142 << 4;
            if (v144 == 0) {
                v145 = 0;
            } else {
                v145 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v143 + (uint64_t)(v145 >> 4) * 528 + (v145 & 0xf)))) break;
                    v146 = v145 + 1;
                    if (v144 == v146) {
                        v145 = v144;
                        break;
                    }
                    v145 = v146;
                }
            }
            v147 = (uint64_t)(v142 & 0xfffffff) * 528;
            v148 = (uint64_t)(v145 >> 4) * 528 + ((v145 & 0xf) << 5);
            if (v148 != v147) {
                v149 = v148 + 16;
                for (;;) {
                    v150 = v143 + v149;
                    if ((uint32_t)sub_145eab7c0(*(uint64_u *)v150) == -1) {
                        sub_140b10910(&g_147525980, local_88, v150);
                        if (*(uint8_t *)&local_88[16] == 1) {
                            v151 = *(uint32_u *)&local_88[12];
                            *(uint64_u *)((uint64_t)(v151 >> 4) * 144 + *(uint64_u *)local_88 + ((uint64_t)(v151 & 0xf) << 3) + 16) = *(uint64_u *)v150;
                        }
                    }
                    sub_140b10910(&g_147525060, local_88, v150);
                    if (*(uint8_t *)&local_88[16] == 1) {
                        v152 = *(uint32_u *)&local_88[12];
                        *(uint64_u *)((uint64_t)(v152 >> 4) * 144 + *(uint64_u *)local_88 + ((uint64_t)(v152 & 0xf) << 3) + 16) = *(uint64_u *)v150;
                    }
                    if (v145 != v144) {
                        v153 = v145 + 1;
                        for (;;) {
                            if (v153 >= v144) {
                                if (v153 == v144) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v143 + (uint64_t)(v153 >> 4) * 528 + (v153 & 0xf)))) goto L_b329;
                            v153 = v153 + 1;
                        }
                        v153 = v144;
                    } else {
                        v153 = v144;
                    }
                L_b329:
                    v149 = (uint64_t)(v153 >> 4) * 528 + ((v153 & 0xf) << 5) + 16;
                    if (v149 == v147 + 16) break;
                    v145 = v153;
                }
            }
        }
    }
    v154 = *(uint32_u *)&g_149ff8324 - *(uint32_u *)&g_149ff8320 * 1392 / 100 + *(uint32_u *)&g_147525984;
    if (*(int32_u *)&g_1475262a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475262a8);
        if (*(uint32_u *)&g_1475262a8 == -1) {
            *(uint128_u *)&g_147526298 = 0;
            atexit(sub_142376a50);
            sub_1455db934(&g_1475262a8);
        }
    }
    if (v154 > 0) {
        v155 = *(uint32_u *)&g_149ff8320;
        v156 = v155 * 1392 / 100;
        if (*(uint32_u *)&g_147526298 < v156) {
            sub_145928cd0(&g_147526298, v156);
            v157 = *(uint32_u *)&g_149ff8320;
        } else {
            v157 = v155;
        }
        *(uint32_u *)&g_14752629c = 0;
        v158 = v157 << 4;
        if (v158 == 0) {
            v159 = 0;
        } else {
            v159 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v159 >> 4) * 8592 + (v159 & 0xf) + 0x8380))) break;
                v160 = v159 + 1;
                if (v158 == v160) {
                    v159 = v158;
                    break;
                }
                v159 = v160;
            }
        }
        v161 = (uint64_t)(v157 & 0xfffffff) * 8592;
        v162 = (uint64_t)(v159 >> 4) * 8592 + (v159 & 0xf) * 536;
        if (v162 == v161) {
            v163 = 0;
        } else {
            v164 = v162 + 16;
            do {
                v165 = *(uint32_u *)&g_14752629c;
                v166 = *(ptr_u *)&g_1475262a0;
                v167 = *(uint64_u *)(g_149ff8330 + v164);
                *(uint32_u *)&g_14752629c = v165 + 1;
                *(uint64_u *)(v166 + ((uint64_t)v165 << 3)) = v167;
                if (v159 == v158) {
                    v168 = v158;
                    goto continue_b180;
                }
                v168 = v159 + 1;
                for (;;) {
                    if (v168 >= v158) {
                        if (v168 == v158) {
                            v168 = v158;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v168 >> 4) * 8592 + (v168 & 0xf) + 0x8380))) break;
                    v168 = v168 + 1;
                }
            continue_b180:
                v164 = (uint64_t)(v168 >> 4) * 8592 + (v168 & 0xf) * 536 + 16;
                v159 = v168;
            } while (v164 != v161 + 16);
            v163 = *(uint32_u *)&g_14752629c;
        }
        v169 = *(ptr_u *)&g_1475262a0;
        sub_140b12cc0(v169, v169 + (v163 << 3), v163);
        v170 = *(uint32_u *)&g_14752629c;
        *(uint64_u *)&local_88[56] = v170;
        if (v170 != 0) {
            v171 = *(uint32_u *)&g_149ff8320;
            v172 = *(uint32_u *)&g_147525060;
            v173 = *(ptr_u *)&g_1475262a0;
            v174 = *(uint32_u *)&g_149ff8324;
            local_8c = v171 - 1;
            *(uint64_u *)&local_88[48] = v172;
            *(uint32_u *)&local_88[40] = v172 - 1;
            *(ptr_u *)&local_88[24] = v173;
            v175 = 0;
            v176 = 0;
            for (;;) {
                if (*(uint32_u *)&local_88[48] != 0) {
                    v177 = *(uint64_u *)(v173 + (v175 << 3));
                    v178 = ((v177 >> 33) ^ v177) * 0xff51afd7ed558ccd;
                    v179 = ((v178 >> 33) ^ v178) * 0xc4ceb9fe1a85ec53;
                    v180 = (v179 >> 33) ^ v179;
                    v181 = (uint8_t)v180 & 0x7f;
                    v182 = v180 >> 7;
                    for (;;) {
                        v183 = v182 & *(uint32_u *)&local_88[40];
                        v184 = (uint64_t)v183 * 144 + (uint64_t)g_147525070;
                        v185 = *(uint128_t *)v184;
                        v186 = movemask8x16(v_eq8x16(v185, v_shuffle8x16(v181, v181, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v186 != 0) {
                            v187 = (uint16_t)v186;
                            for (;;) {
                                v188 = ctz32(v187);
                                if (*(uint64_u *)(v184 + ((uint64_t)v188 << 3) + 16) == v177) {
                                    if ((v188 | (v183 << 4)) == -1) goto break_b190;
                                    goto L_b212;
                                }
                                v189 = (v187 - 1) & v187;
                                if (v189 == 0) break;
                                v187 = v189;
                            }
                        }
                        if (movemask8x16(v_select8x16(v185, v_neg8x16(v185), v185) & v_ne8x16(v185, 0)) != 0) break;
                        v182 = v183 + 1;
                    }
                }
            break_b190:
                *(uint32_u *)&local_88[44] = v176;
                if (v171 == 0) {
                    v176 = *(uint32_u *)&local_88[44] + 1;
                } else {
                    v190 = *(uint64_u *)(v173 + (v175 << 3));
                    local_90 = v174;
                    *(uint64_u *)&local_88[32] = v175;
                    v191 = ((v190 >> 33) ^ v190) * 0xff51afd7ed558ccd;
                    v192 = ((v191 >> 33) ^ v191) * 0xc4ceb9fe1a85ec53;
                    v193 = (v192 >> 33) ^ v192;
                    v194 = (uint8_t)v193 & 0x7f;
                    v195 = v193 >> 7;
                    for (;;) {
                        v196 = local_8c;
                        v197 = v195 & v196;
                        v198 = (uint64_t)v197 * 8592;
                        v199 = *(uint128_t *)(g_149ff8330 + v198);
                        v200 = movemask8x16(v_eq8x16(v199, v_shuffle8x16(v194, v194, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v200 != 0) {
                            v201 = (uint16_t)v200;
                            do {
                                v202 = ctz32(v201);
                                if (*(uint64_u *)((void *)&g_149ff8340 + v198 + (uint64_t)v202 * 536) != v190) goto continue_1454716e7;
                                v203 = (v197 << 4) | v202;
                                if (v203 == -1) {
                                    v173 = *(ptr_u *)&local_88[24];
                                    v174 = local_90;
                                } else {
                                    v204 = v203 >> 4;
                                    v205 = v204;
                                    v206 = v196;
                                    v207 = v202 & 0xf;
                                    for (;;) {
                                        v208 = v204;
                                        v209 = v208 * 8592;
                                        v210 = (void *)&g_149ff8340 + v209;
                                        v211 = v209 + (uint64_t)g_149ff8330;
                                        v212 = *(uint128_t *)v211;
                                        v213 = movemask8x16(v_select8x16(v212, v_neg8x16(v212), v212) & v_ne8x16(v212, 0));
                                        v214 = v213 == 0 ? 16 : ctz32(v213);
                                        if (v204 == v205) {
                                            v215 = v214;
                                            v216 = v207;
                                        } else {
                                            if (v214 == 0) break;
                                            *(ptr_u *)&local_88[64] = v210;
                                            v216 = 0;
                                            while ((v217 = v210->f0x0_64, v218 = ((v217 >> 33) ^ v217) * 0xff51afd7ed558ccd, v219 = ((v218 >> 33) ^ v218) * 0xc4ceb9fe1a85ec53, v220 = (((uint32_t)(v219 >> 33) ^ (uint32_t)v219) >> 7) & v206, v205 - v220 + (v205 < v220 ? v171 : 0) > (v204 < v220 ? v171 : 0) + (v204 - v220))) {
                                                v216 = v216 + 1;
                                                if (v214 == v216) {
                                                    v215 = v214;
                                                    goto L_b206;
                                                }
                                                v210 = (void *)v210 + 536;
                                            }
                                            v221 = v207;
                                            v222 = (uint64_t)v205 * 8592 + (uint64_t)g_149feffb0;
                                            *(uint8_t *)(v221 + v222 + 0x8380) = *(uint8_t *)(v211 + v216);
                                            v223 = v221 * 536 + v222;
                                            *(uint64_u *)(v223 + 0x8390) = v210->f0x0_64;
                                            memcpy(v223 + 0x8398, (void *)v210 + 8, 512);
                                            *(uint64_u *)(v223 + 0x8598) = v210->f0x208_64;
                                            *(uint8_t *)(v223 + 0x85a0) = v210->f0x210_8;
                                            v224 = *(ptr_u *)&local_88[64];
                                            *(uint32_u *)(v223 + 0x85a4) = v210->f0x214_32;
                                            v225 = *(uint128_t *)v211;
                                            v226 = movemask8x16(v_select8x16(v225, v_neg8x16(v225), v225) & v_ne8x16(v225, 0));
                                            v215 = v226 == 0 ? 16 : ctz32(v226);
                                            v210 = v224;
                                            v206 = local_8c;
                                        }
                                        v227 = v215 - 1;
                                        if (v227 == (uint32_t)v216) {
                                            v205 = v208;
                                            v207 = v216;
                                        } else {
                                            v228 = (uint32_t)v216;
                                            *(uint8_t *)(v211 + v228) = *(uint8_t *)(v211 + v227);
                                            v229 = (void *)v210 + (uint64_t)v227 * 536;
                                            v230 = (void *)v210 + v228 * 536;
                                            *(uint64_u *)v230 = *(uint64_u *)v229;
                                            memcpy(v230 + 8, v229 + 8, 512);
                                            *(uint64_u *)(v230 + 520) = *(uint64_u *)(v229 + 520);
                                            *(uint8_t *)(v230 + 528) = *(uint8_t *)(v229 + 528);
                                            v206 = local_8c;
                                            *(uint32_u *)(v230 + 532) = *(uint32_u *)(v229 + 532);
                                            v205 = v208;
                                            v207 = v227;
                                        }
                                    L_b206:
                                        if ((uint32_t)v215 != 16) break;
                                        v204 = (v204 + 1) & v206;
                                    }
                                    v173 = *(ptr_u *)&local_88[24];
                                    v231 = local_90 - 1;
                                    *(uint8_t *)(g_149feffb0 + (uint64_t)v205 * 8592 + v207 + 0x8380) = 128;
                                    *(uint32_u *)&g_149ff8324 = v231;
                                    v174 = v231;
                                }
                                v175 = *(uint64_u *)&local_88[32];
                                v176 = *(uint32_u *)&local_88[44] + 1;
                                goto L_b212;
                            continue_1454716e7:
                                v232 = (v201 - 1) & v201;
                                v201 = v232;
                            } while (v201 != 0);
                        }
                        if (movemask8x16(v_select8x16(v199, v_neg8x16(v199), v199) & v_ne8x16(v199, 0)) != 0) break;
                        v195 = v197 + 1;
                    }
                    v175 = *(uint64_u *)&local_88[32];
                    v173 = *(ptr_u *)&local_88[24];
                    v174 = local_90;
                    v176 = *(uint32_u *)&local_88[44] + 1;
                }
            L_b212:
                v175 = v175 + 1;
                if (v175 >= *(uint64_u *)&local_88[56] || v176 >= v154) break;
            }
        }
    }
    v233 = sub_140b108e0();
    if ((uint8_t)v233 != 0) {
        v233 = sub_145471ea0(&g_149ff00f0);
    }
    v234 = *(ptr_u *)&g_149ff82c0;
    if (v234 != NULL) {
        v233 = sub_140b108c0();
        if ((uint8_t)v233 != 0) {
            return sub_145471ea0(v234);
        }
    }
    return v233;
}

int8_t sub_145471e90(uint8_t a1)
{
    return (a1 & 0xfe) == 2;
}

uint64_t sub_145471ea0(struct s_145471ea0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v16, v17, v20, v21, v22, v26, v27, v28, v29, v30, v31, v32, v34,
        v36, v37, v38, v45, v48, v50, v51, v54, v55, v56, v57, v58, v60, v62, v63, v66, v69, v71, v72,
        v75, v76, v77, v78, v79, v80, v82;
    void *v2, *v35, *v43, *v59, *v81;
    uint64_t v6, v7, v8, v11, v12, v13, v14, v18, v23, v24, v25, v33, v39, v40, v41, v42, v44, v46, v47,
        v52, v61, v64, v65, v67, v68, v73, v83;
    uint128_t v15, v19, v49, v53, v70, v74;
    struct s_145471ea0_32 *v84;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[32];
    uint64_t local_48;

    v1 = a1->f0x5750_32;
    v2 = (void *)a1 + 0x5760;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = v6 + 16;
        v8 = v1;
        v9 = v3;
        do {
            v10 = a1->f0x7060_32;
            if (v10 != 0) {
                v11 = *(uint64_u *)(v2 + v7);
                v12 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
                v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
                v14 = (v13 >> 33) ^ v13;
                v15 = (uint8_t)v14 & 0x7f;
                v16 = (uint32_t)v14 >> 7;
                for (;;) {
                    v17 = v16 & (v10 - 1);
                    v18 = (uint64_t)a1 + 0x7070 + (uint64_t)v17 * 272;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        local_70 = v8;
                        v21 = (uint16_t)v20;
                        for (;;) {
                            *(uint32_u *)local_78 = v21;
                            v22 = ctz32(v21);
                            v23 = *(uint64_u *)(v18 + 16 + (v22 << 4));
                            v24 = ((v23 >> 33) ^ v23) * 0xff51afd7ed558ccd;
                            v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                            if (((v25 >> 33) ^ v25) == v14) {
                                v8 = local_70;
                                if ((v22 | (v17 << 4)) == -1) goto break_1454720a7;
                                if (v4 == v9) {
                                    v9 = v4;
                                    goto continue_b27;
                                }
                                for (;;) {
                                    v26 = v4 + 1;
                                    if (v26 >= v9) {
                                        if (v26 == v9) break;
                                        v4 = v26;
                                    } else {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) {
                                            v4 = v26;
                                            goto continue_b27;
                                        }
                                        v4 = v26;
                                    }
                                }
                                v4 = v9;
                                goto continue_b27;
                            }
                            v27 = *(uint32_u *)local_78;
                            v28 = (v27 - 1) & v27;
                            if (v28 == 0) {
                                v8 = local_70;
                                break;
                            }
                            v21 = v28;
                        }
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                    v16 = v17 + 1;
                }
            }
        break_1454720a7:
            if (v4 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v29 = v4 + 1;
                    if (v9 == v29) {
                        v4 = v9;
                        break;
                    }
                    v4 = v29;
                }
            }
            sub_140b11000((void *)a1 + 0x5750, v4);
            v30 = a1->f0x5750_32;
            v31 = v30 << 4;
            if (v4 == v31) {
                v8 = v30;
                v9 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v8 = v30;
                        v9 = v31;
                        break;
                    }
                    v32 = v4 + 1;
                    if (v31 == v32) {
                        v9 = v31;
                        v8 = v30;
                        v4 = v9;
                        break;
                    }
                    v4 = v32;
                }
            }
        continue_b27:
            v33 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
            v7 = v33 + 16;
        } while (v33 != (uint64_t)((uint32_t)v8 & 0xfffffff) * 400);
    }
    v34 = a1->f0x3640_32;
    v35 = (void *)a1 + 0x3650;
    v36 = v34 << 4;
    if (v36 == 0) {
        v37 = 0;
    } else {
        v37 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v37 >> 4) * 528 + (v37 & 0xf)))) break;
            v38 = v37 + 1;
            if (v36 == v38) {
                v37 = v36;
                break;
            }
            v37 = v38;
        }
    }
    v39 = (uint64_t)(v34 & 0xfffffff) * 528;
    v40 = (uint64_t)(v37 >> 4) * 528;
    *(uint64_u *)local_78 = v39;
    v41 = v40 + ((v37 & 0xf) << 5);
    if (v41 == v39) {
        return v40;
    }
    *(uint64_u *)local_78 = *(uint64_u *)local_78 + 16;
    v42 = v41 + 16;
    do {
        v43 = v35 + v42;
        v44 = *(uint64_u *)v43;
        local_48 = v44;
        *(uint64_u *)&local_68[24] = *(uint64_u *)(v43 + 8);
        v45 = *(uint32_u *)&g_149ff8320;
        if (v45 != 0) {
            v46 = ((v44 >> 33) ^ v44) * 0xff51afd7ed558ccd;
            v47 = ((v46 >> 33) ^ v46) * 0xc4ceb9fe1a85ec53;
            v48 = (v47 >> 33) ^ v47;
            v49 = (uint8_t)v48 & 0x7f;
            v50 = v48 >> 7;
            for (;;) {
                v51 = v50 & (v45 - 1);
                v52 = (uint64_t)v51 * 8592;
                v53 = *(uint128_t *)(g_149ff8330 + v52);
                v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v54 != 0) {
                    v55 = (uint16_t)v54;
                    do {
                        v56 = ctz32(v55);
                        if (*(uint64_u *)((void *)&g_149ff8340 + v52 + (uint64_t)v56 * 536) != v44) goto continue_1454724f5;
                        if ((v56 | (v51 << 4)) == -1) goto break_b45;
                        sub_145472600(local_68, &local_48);
                        v57 = *(uint32_u *)&local_68[12];
                        if ((*(uint8_t *)((uint64_t)(v57 & 0xf) * 536 + ((uint64_t)(v57 >> 4) * 8592 + *(uint64_u *)local_68) + 544) & 1) == 0) goto break_b45;
                        sub_140b10dd0(local_68, &local_48);
                        v58 = *(uint32_u *)&local_68[12];
                        v59 = *(ptr_u *)local_68;
                        v60 = v58 & 0xf;
                        v61 = v58 >> 4;
                        if (*(uint8_t *)&local_68[16] == 1) {
                            *(uint64_u *)(v59 + v61 * 272 + (v60 << 4) + 16) = v44;
                        }
                        *(uint64_u *)(v59 + v61 * 272 + (v60 << 4) + 24) = 0;
                        goto break_b45;
                    continue_1454724f5:
                        v62 = (v55 - 1) & v55;
                        v55 = v62;
                    } while (v55 != 0);
                }
                if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                v50 = v51 + 1;
            }
        }
    break_b45:
        sub_145472600(local_68, &local_48);
        v63 = *(uint32_u *)&local_68[12];
        local_70 = v44;
        v64 = (uint64_t)(v63 >> 4) * 8592 + *(uint64_u *)local_68;
        *(uint32_u *)((uint64_t)(v63 & 0xf) * 536 + v64 + 548) = (uint32_t)sub_144ee1290();
        v65 = local_70;
        v66 = *(uint32_u *)&g_14a019c30;
        if (v66 != 0) {
            v67 = ((v65 >> 33) ^ v65) * 0xff51afd7ed558ccd;
            v68 = ((v67 >> 33) ^ v67) * 0xc4ceb9fe1a85ec53;
            v69 = (v68 >> 33) ^ v68;
            v70 = (uint8_t)v69 & 0x7f;
            v71 = v69 >> 7;
            for (;;) {
                v72 = v71 & (v66 - 1);
                v73 = (uint64_t)v72 * 272;
                v74 = *(uint128_t *)(g_14a019c40 + v73);
                v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v75 != 0) {
                    v76 = (uint16_t)v75;
                    do {
                        v77 = ctz32(v76);
                        if (*(uint64_u *)((void *)&g_14a019c50 + v73 + (v77 << 4)) == v65) {
                            if ((v77 | (v72 << 4)) == -1) goto break_145472498;
                            goto L_b51;
                        }
                        v78 = (v76 - 1) & v76;
                        v76 = v78;
                    } while (v76 != 0);
                }
                if (movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0)) != 0) break;
                v71 = v72 + 1;
            }
        }
    break_145472498:
        sub_145472600(local_68, &local_48);
        v79 = *(uint32_u *)&local_68[12];
        if ((uint8_t)sub_1454728c0(v65, (uint64_t)(v79 & 0xf) * 536 + ((uint64_t)(v79 >> 4) * 8592 + *(uint64_u *)local_68) + 24, 1) != 0) {
            sub_140b10dd0(local_68, &local_48);
            v80 = *(uint32_u *)&local_68[12];
            v81 = *(ptr_u *)local_68;
            v82 = v80 & 0xf;
            v83 = v80 >> 4;
            if (*(uint8_t *)&local_68[16] != 1) {
                *(uint64_u *)(v81 + v83 * 272 + (v82 << 4) + 24) = 0;
            } else {
                *(uint64_u *)(v81 + v83 * 272 + (v82 << 4) + 16) = v65;
                *(uint64_u *)(v81 + v83 * 272 + (v82 << 4) + 24) = 0;
            }
        } else {
            v84 = *(ptr_u *)&local_68[24];
            sub_140b10b00(v84->f0x20_64, v84->f0x28_64, v65);
        }
    L_b51:
        if (v37 == v36) {
            v40 = v36;
            goto continue_b56;
        }
        v40 = v37 + 1;
        for (;;) {
            if ((uint32_t)v40 >= v36) {
                if ((uint32_t)v40 == v36) {
                    v40 = v36;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)((uint32_t)v40 >> 4) * 528 + ((uint32_t)v40 & 0xf)))) break;
            v40 = (uint32_t)v40 + 1;
        }
    continue_b56:
        v42 = (uint64_t)((uint32_t)v40 >> 4) * 528 + (((uint32_t)v40 & 0xf) << 5) + 16;
        v37 = v40;
    } while (v42 != *(uint64_u *)local_78);
    return v40;
}

void sub_145472600(struct s_145472600_0 *a1, void *a2)
{
    uint32_t v1, v5, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    uint64_t v2, v3, v4, v9, v10, v29;
    uint8_t v6;
    uint128_t v11;
    void *v30;

    v1 = *(uint32_u *)&g_149ff8320;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a2;
    v3 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = (uint64_t)v8 * 8592;
        v10 = v9 + (uint64_t)g_149ff8330;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)((void *)&g_149ff8340 + v9 + (uint64_t)v14 * 536) != v2) goto continue_14547271d;
                v15 = v1 << 4;
                v16 = v14 | (v8 << 4);
                if (v16 == v15) {
                    v17 = v15;
                } else {
                    v18 = v16;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v18 >> 4) * 8592 + (v18 & 0xf) + 0x8380))) {
                            v17 = v18;
                            goto L_b9;
                        }
                        v19 = v18 + 1;
                        v18 = v19;
                    } while (v15 != v18);
                    v17 = v15;
                }
            L_b9:
                a1->f0x8_32 = v15;
                a1->f0xc_32 = v17;
                a1->f0x10_8 = 0;
                a1->f0x0_64 = (uint64_t)g_149ff8330;
                return;
            continue_14547271d:
                v20 = (v13 - 1) & v13;
                v13 = v20;
            } while (v13 != 0);
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_145472732;
        v22 = *(uint32_u *)&g_149ff8324;
        if (v22 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v21);
        v24 = v1 << 4;
        *(uint8_t *)(v10 + v23) = v6;
        v25 = (v8 << 4) | v23;
        *(uint32_u *)&g_149ff8324 = v22 + 1;
        if (v25 == v24) {
            v26 = v24;
        } else {
            v27 = v25;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v27 >> 4) * 8592 + (v27 & 0xf) + 0x8380))) {
                    v26 = v27;
                    goto L_b19;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v24 != v27);
            v26 = v24;
        }
    L_b19:
        a1->f0x0_64 = (uint64_t)g_149ff8330;
        a1->f0x8_32 = v24;
        a1->f0xc_32 = v26;
        a1->f0x10_8 = 1;
        v29 = (uint64_t)(v26 & 0xf) * 536 + ((uint64_t)(v26 >> 4) * 8592 + (uint64_t)g_149ff8330);
        *(uint64_u *)(v29 + 16) = *(uint64_u *)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            memset(v29 + 24, 0, 512);
        }
        *(uint64_u *)(v29 + 536) = 0x7f7fffff;
        v30 = (void *)(v29 + 544);
        *(uint8_t *)v30 = *(uint8_t *)v30 & 0xfe;
        *(uint32_u *)(v29 + 548) = 0;
        break;
    continue_145472732:
        v7 = v8 + 1;
    }
    return;
}

int8_t sub_1454728c0(uint64_t a1, struct s_1454728c0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v27, v29, v31, v37, v43;
    uint32_t v3, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v32, v33, v39, v40, v42;
    uint8_t v4;
    void *v6, *v9, *v28, *v30, *v38;
    uint128_t v10;
    bool v34, v41;
    float v35, v36;

    if ((uint8_t)sub_145472c60(a1) == 0) {
        return 0;
    }
    v1 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (v2 >> 33) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = *(uint32_u *)&g_1485624b0;
    if (v5 == 0) {
        __trap("bp");
    }
    v6 = *(ptr_u *)&g_1485624b8;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & (v5 - 1);
        v9 = v6 + (uint64_t)v8 * 8720;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v9 + 16 + (uint64_t)v13 * 544) != a1) goto continue_145472acb;
                v14 = v5 << 4;
                v15 = v13 | (v8 << 4);
                if (v15 == v14) {
                    v16 = v14;
                    goto break_b12;
                }
                v17 = v15;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v17 >> 4) * 8720 + (v17 & 0xf)))) {
                        v16 = v17;
                        goto break_b12;
                    }
                    v18 = v17 + 1;
                    v17 = v18;
                } while (v14 != v17);
                v16 = v14;
                goto break_b12;
            continue_145472acb:
                v19 = (v12 - 1) & v12;
                v12 = v19;
            } while (v12 != 0);
        }
        v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
        if (v20 == 0) goto continue_145472ae4;
        v21 = *(uint32_u *)&g_1485624b4;
        if (v21 == v5 * 1392 / 100) {
            __trap("bp");
        }
        v22 = ctz32(v20);
        v23 = v5 << 4;
        v24 = (v8 << 4) | v22;
        *(uint8_t *)(v9 + v22) = v4;
        *(uint32_u *)&g_1485624b4 = v21 + 1;
        if (v24 == v23) {
            v16 = v23;
        } else {
            v25 = v24;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v25 >> 4) * 8720 + (v25 & 0xf)))) {
                    v16 = v25;
                    goto L_b35;
                }
                v26 = v25 + 1;
                v25 = v26;
            } while (v23 != v25);
            v16 = v23;
        }
    L_b35:
        v27 = (uint64_t)(v16 & 0xf) * 544 + ((uint64_t)(v16 >> 4) * 8720 + (uint64_t)v6);
        *(uint64_u *)(v27 + 16) = a1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            memset(v27 + 24, 0, 512);
        }
        *(uint64_u *)(v27 + 536) = 0x7f7fffff;
        v28 = (void *)(v27 + 544);
        *(uint8_t *)v28 = *(uint8_t *)v28 & 0xfe;
        *(uint64_u *)(v27 + 548) = 0;
        *(uint32_u *)(v27 + 552) = 0;
        break;
    continue_145472ae4:
        v7 = v8 + 1;
    }
break_b12:
    v29 = (uint64_t)(v16 & 0xf) * 544 + ((uint64_t)v6 + (uint64_t)(v16 >> 4) * 8720);
    v30 = (void *)(v29 + 544);
    if ((*(uint8_t *)v30 & 1) == 0) {
        return 0;
    }
    v31 = sub_144ee1290();
    v32 = *(uint32_u *)(v29 + 540);
    if (!(*(float_u *)&g_14abbef54 * 3.0f > (float)(int64_t)(uint64_t)((uint32_t)v31 - v32))) {
        return 0;
    }
    if ((a2->f0x208_8 & 1) != 0) {
        if (a3 == 0) {
            v33 = a2->f0x204_32;
            if (v33 != v32) {
                v34 = v33 <= v32;
            } else {
                v34 = !(*(float_u *)(v29 + 536) > a2->f0x200_f32);
            }
        } else {
            v35 = a2->f0x200_f32;
            v36 = *(float_u *)(v29 + 536);
            if (v35 != v36) {
                v34 = !(v36 > v35);
            } else {
                v34 = a2->f0x204_32 <= v32;
            }
        }
        if (!v34) {
            return 0;
        }
    }
    v37 = sub_144ee1290();
    v38 = (void *)(v29 + 552);
    v39 = *(uint32_u *)v38;
    for (;;) {
        if (v39 >= (uint32_t)v37) break;
        v40 = *(uint32_u *)v38;
        v41 = v39 == v40;
        *(uint32_u *)v38 = v41 ? (uint32_t)v37 : v40;
        v42 = v41 ? (uint64_t)v39 : (uint64_t)v40;
        if (v39 != v42) {
            v39 = v42;
        } else {
            break;
        }
    }
    memcpy(a2, v29 + 24, 512);
    v43 = *(uint64_u *)(v29 + 536);
    a2->f0x200_64 = v43;
    a2->f0x208_8 = *(uint8_t *)v30;
    return 1;
}

int8_t sub_145472c60(uint64_t a1)
{
    uint32_t v1, v2, v6, v8, v9, v12, v13, v14, v15;
    uint64_t v3, v5;
    void *v4, *v10;
    uint128_t v7, v11;

    if (a1 == -1) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1485624b0;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = *(ptr_u *)&g_1485624b8;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v4 + (uint64_t)v9 * 8720;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v10 + 16 + (uint64_t)v14 * 544) == a1) {
                    return (v14 | (v9 << 4)) != -1;
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

void sub_145472d40(struct s_145472d40_0 *a1)
{
    uint32_t v1, v20, v45, v47, v55, v56, v57, v58, v68, v69, v70, v77, v79;
    uint64_t v2, v21, v44, v46, v59, v60, v61, v63, v76, v78;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v64, *v83;
    uint128_t v39, v40, v41, v42, v43, v50, v52, v53, v65, v66, v67, v71, v72, v73, v74, v75, v84, v85;
    struct s_145472d40_32 *v48;
    struct s_145472d40_33 *v49;
    v256_t v51, v82;
    struct s_145472d40_34 *v54;
    struct s_145472d40_38 *v62;
    struct s_145472d40_35 *v80;
    struct s_145472d40_36 *v81;
    struct s_145472d40_37 *v86;
    uint8_t local_378[32];
    uint8_t local_358[64];
    uint8_t local_318[96];
    uint8_t local_2b8[584];

    v1 = a1->f0x3640_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (void *)a1 + v2;
            v4 = v3 + 0x3650;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v3 + 0x3651;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v3 + 0x3652;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v3 + 0x3653;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v3 + 0x3654;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v3 + 0x3655;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v3 + 0x3656;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v3 + 0x3657;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v3 + 0x3658;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v3 + 0x3659;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v3 + 0x365a;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v3 + 0x365b;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v3 + 0x365c;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v3 + 0x365d;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v3 + 0x365e;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v3 + 0x365f;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v2 = v2 + 528;
        } while ((uint64_t)v1 * 528 != v2);
    }
    a1->f0x3644_32 = 0;
    v20 = a1->f0x7060_32;
    if (v20 != 0) {
        v21 = 0;
        do {
            v22 = (void *)a1 + v21;
            v23 = v22 + 0x7070;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v22 + 0x7071;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v22 + 0x7072;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v22 + 0x7073;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v22 + 0x7074;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v22 + 0x7075;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v22 + 0x7076;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v22 + 0x7077;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v22 + 0x7078;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v22 + 0x7079;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v22 + 0x707a;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v22 + 0x707b;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v22 + 0x707c;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v22 + 0x707d;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v22 + 0x707e;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v22 + 0x707f;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v21 = v21 + 272;
        } while ((uint64_t)v20 * 272 != v21);
    }
    a1->f0x7064_32 = 0;
    a1->f0x434_32 = 0;
    a1->f0x1d3c_32 = 0;
    if ((uint8_t)sub_1401f4e60(a1->f0x0_32) == 0) {
        return;
    }
    if (a1->f0x8179_8 == 1) {
        v39 = *(uint128_u *)((void *)a1 + 12);
        v40 = *(uint128_t *)((void *)a1 + 48);
        v41 = v_shuffle32x4(v_shuffle32x4(v39, v39, 0, 0, 1, 1), *(uint128_u *)((void *)a1 + 8), 4, 1, 2, 3);
        *(uint128_t *)local_318 = v40;
        v42 = v_shuffle16x8(v41, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
        v43 = v_shuffle16x8(v_lshr32x4(v41, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
        *(uint128_t *)&local_318[16] = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v43, v43, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080))), v40);
        *(uint128_t *)&local_318[32] = 0;
        *(uint64_u *)&local_318[80] = 0;
        *(uint64_u *)&local_318[88] = 0x600000000;
        sub_145321940(local_2b8);
        if (*(uint64_u *)&local_2b8[184] == 0) {
            *(ptr_u *)&local_2b8[184] = (void *)&g_147520060;
        }
        v44 = *(uint64_u *)&g_149e52030;
        *(uint32_u *)&local_2b8[176] = 1280;
        sub_1404cfaa0(local_2b8, v44, local_318, 2, &g_14aad4060, 1, 1, 14, 2, 2);
        sub_1452d0140((uint8_t)*(uint32_u *)&local_2b8[108], *(uint64_u *)&local_2b8[576]);
        v45 = *(uint32_u *)&local_2b8[180];
        if (v45 != 0) {
            v46 = 0;
            v47 = v45;
            do {
                v48 = *(ptr_u *)(*(uint64_u *)&local_2b8[184] + (v46 << 3));
                v49 = (struct s_145472d40_33 *)v48->f0x20_64;
                if ((v49->f0x50_8 & 1) != 0 || (v48->f0x96_16 & 0xf) == 5 || (v48->f0x30_8 & 0xfe) == 12) goto continue_b80;
                *(uint128_t *)local_378 = *(uint128_t *)((void *)v49 + 48);
                *(uint128_t *)&local_378[16] = *(uint128_t *)((void *)v49 + 64);
                v50 = a1->f0x14_32;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_378[16], *(uint128_u *)local_378), u128(0x3f0000003f000000, 0x3f0000003f000000)))) & 7) == 0) {
                    v51 = *(v256_u *)((void *)v48 + 64);
                    *(v256_u *)&local_358[16] = *(v256_u *)((void *)v48 + 80);
                    *(v256_u *)local_358 = v51;
                    v52 = *(uint128_t *)((void *)v48 + 112);
                    v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_358[48] = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52);
                    sub_140b111d0(a1, v48, local_358, local_378);
                    v47 = *(uint32_u *)&local_2b8[180];
                }
            continue_b80:
                v46 = v46 + 1;
            } while (v46 < v47);
        }
        v54 = *(ptr_u *)&local_2b8[576];
        if (v54 != NULL) {
            CloseHandle(v54->f0x8_64);
            sub_144d9c130(v54);
        }
    }
    if (a1->f0x817a_8 == 1) {
        v55 = *(uint32_u *)&g_14751e4a0;
        v56 = v55 << 4;
        if (v56 == 0) {
            v57 = 0;
        } else {
            v57 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_14751b180 + (uint64_t)(v57 >> 4) * 272 + (v57 & 0xf) + 0x3330))) break;
                v58 = v57 + 1;
                if (v56 == v58) {
                    v57 = v56;
                    break;
                }
                v57 = v58;
            }
        }
        v59 = (uint64_t)(v55 & 0xfffffff) * 272;
        v60 = (uint64_t)(v57 >> 4) * 272 + (uint8_t)(v57 << 4);
        if (v60 != v59) {
            v61 = v60 + 16;
            for (;;) {
                v62 = (struct s_145472d40_38 *)sub_142374db0(*(uint64_u *)(g_14751e4b0 + v61));
                if (v62 != NULL && v62->f0x70_32 == 0) {
                    v63 = v62->f0x10_64;
                    if (v63 != 0) {
                        v64 = (void *)v62 + 32;
                        v65 = v62->f0x3c_32;
                        v66 = a1->f0x14_32;
                        v67 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)v64, *(uint128_u *)((void *)v62 + 64), 3, 0, 7, 4), v_shuffle32x4(v65, v65, 0, 0, 0, 0), 0, 5, 2, 7);
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v67)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v62 + 96))) & 7) == 0) {
                            v68 = v62->f0x74_32;
                            v69 = v62->f0x84_32;
                            *(uint128_t *)local_2b8 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
                            *(uint128_t *)&local_2b8[16] = v67;
                            sub_142374f00(a1, v63, v64, local_2b8, v68, v69);
                        }
                    }
                }
                if (v57 != v56) {
                    v70 = v57 + 1;
                    for (;;) {
                        if (v70 >= v56) {
                            if (v70 == v56) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(g_14751b180 + (uint64_t)(v70 >> 4) * 272 + (v70 & 0xf) + 0x3330))) goto L_b108;
                        v70 = v70 + 1;
                    }
                    v70 = v56;
                } else {
                    v70 = v56;
                }
            L_b108:
                v61 = (uint64_t)(v70 >> 4) * 272 + (uint8_t)(v70 << 4) + 16;
                if (v61 == v59 + 16) break;
                v57 = v70;
            }
        }
    }
    if (a1->f0x817b_8 != 1) {
        return;
    }
    v71 = *(uint128_u *)((void *)a1 + 12);
    v72 = *(uint128_t *)((void *)a1 + 48);
    v73 = v_shuffle32x4(v_shuffle32x4(v71, v71, 0, 0, 1, 1), *(uint128_u *)((void *)a1 + 8), 4, 1, 2, 3);
    *(uint128_t *)local_318 = v72;
    v74 = v_shuffle16x8(v73, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v75 = v_shuffle16x8(v_lshr32x4(v73, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
    *(uint128_t *)&local_318[16] = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v74, v74, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v75, v75, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080))), v72);
    *(uint128_t *)&local_318[32] = 0;
    *(uint64_u *)&local_318[80] = 0;
    *(uint64_u *)&local_318[88] = 0x600000000;
    sub_145321940(local_2b8);
    if (*(uint64_u *)&local_2b8[184] == 0) {
        *(ptr_u *)&local_2b8[184] = (void *)&g_147522860;
    }
    v76 = *(uint64_u *)&g_149e52030;
    *(uint32_u *)&local_2b8[176] = 1280;
    sub_1404cfaa0(local_2b8, v76, local_318, 16, &g_14aad4060, 1, 1, 14, 2, 2);
    sub_1452d0140((uint8_t)*(uint32_u *)&local_2b8[108], *(uint64_u *)&local_2b8[576]);
    v77 = *(uint32_u *)&local_2b8[180];
    if (v77 != 0) {
        v78 = 0;
        v79 = v77;
        do {
            v80 = *(ptr_u *)(*(uint64_u *)&local_2b8[184] + (v78 << 3));
            v81 = (struct s_145472d40_36 *)v80->f0x28_64;
            if (v81 != NULL && (v81->f0x124_8 & 0x20) != 0) {
                v82 = *(v256_u *)((void *)v80 + 64);
                v83 = (void *)(v80->f0x20_64 + 48);
                *(v256_u *)&local_358[16] = *(v256_u *)((void *)v80 + 80);
                *(v256_u *)local_358 = v82;
                v84 = *(uint128_t *)((void *)v80 + 112);
                v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v84, v84, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_358[48] = v_fmuladd32x4(v_shuffle64x2(v85, v85, 1, 3), 0x4200000042000000, v84);
                sub_140b123e0(a1, v80, local_358, v83);
                v79 = *(uint32_u *)&local_2b8[180];
            }
            v78 = v78 + 1;
        } while (v78 < v79);
    }
    v86 = *(ptr_u *)&local_2b8[576];
    if (v86 != NULL) {
        CloseHandle(v86->f0x8_64);
        sub_144d9c130(v86);
    }
    return;
}
