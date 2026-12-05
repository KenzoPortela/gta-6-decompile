#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d63d70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f0220.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140289570.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1405426d0.h"
#include "unsorted/14086c4f0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1410e9ef0.h"
#include "unsorted/1410f3750.h"
#include "unsorted/141323bf0.h"
#include "unsorted/1415aa3f0.h"
#include "unsorted/1415aa410.h"
#include "unsorted/141805410.h"
#include "unsorted/1418056d0.h"
#include "unsorted/1418853f0.h"
#include "unsorted/1419ff780.h"
#include "unsorted/141d46430.h"
#include "unsorted/142012ca0.h"
#include "unsorted/142012d10.h"
#include "unsorted/142012d30.h"
#include "unsorted/1432eaf30.h"
#include "unsorted/1432eafa0.h"
#include "unsorted/1432eafc0.h"
#include "unsorted/1432eafe0.h"
#include "unsorted/1432eb270.h"
#include "unsorted/1432eb400.h"
#include "unsorted/1432eb420.h"
#include "unsorted/143e2f7e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e681a0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fda820.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14550db10.h"
#include "unsorted/1457b69e0.h"
#include "unsorted/145d50480.h"
#include "unsorted/145d504a0.h"
#include "unsorted/145d504c0.h"
#include "unsorted/145d504e0.h"
#include "unsorted/145d50500.h"
#include "unsorted/145d50520.h"
#include "unsorted/145d50540.h"
#include "unsorted/145d50560.h"
#include "unsorted/145d50580.h"
#include "unsorted/145d505a0.h"

void sub_143d63d70(struct s_143d63d70_0 *a1, struct s_143d63d70_1 *a2)
{
    struct class_146546490 *v1, *v71;
    uint16_t v2, v3, v4, v5, v10, v11, v12, v13, v33, v34, v35, v36, v44, v45, v46, v47, v56, v57, v58,
        v59, v70;
    uint64_t v6, v7, v9, v14, v18, v19, v21, v22, v32, v37, v38, v39, v40, v43, v48, v49, v50, v51, v54,
        v60, v61, v62, v63, v66, v74, v77, v81;
    void *v8, *v15, *v23, *v31, *v41, *v42, *v52, *v53, *v64, *v65, *v67, *v69, *v72, *v78;
    v256_t v16, v17, v20, v24, v25, v26, v27, v28, v30, v55, v68;
    uint128_t v29;
    float v73, v75;
    uint32_t v76, v79, v80;
    uint64_t local_a0;

    a1->f0x121_8 = a1->f0x121_8 | 1;
    v1 = (struct class_146546490 *)a1->f0x88_64;
    if (v1 == NULL) {
        v1 = (struct class_146546490 *)sub_144f97130(512);
        if (v1 != NULL) {
            v1->f0x28_32 = 0;
            *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
            v1->vt = ((struct class_146546490_vtbl *)((void *)&g_146546490));
            ((struct class_146559680 *)((struct class_146559680 *)((uint64_t)v1 + 48)))->ctor();
            v1->f0xe8_32 = 0;
            *(v256_u *)(((char *)((void *)v1)) + 200) = v256(0, 0, 0, 0);
            v1->f0xc0_64 = (uint64_t)&g_1465c10d8;
            v1->f0x118_32 = 0;
            *(uint128_t *)(((char *)((void *)v1)) + 240) = 0;
            v1->f0x100_32 = 0;
            v1->f0x108_64 = 0;
            v1->f0x10d_64 = 0;
            *(v256_u *)(((char *)((void *)v1)) + 288) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v1)) + 304) = v256(0, 0, 0, 0);
            *(uint128_u *)(((char *)((void *)v1)) + 360) = 0;
            v1->f0x180_32 = 0xffffffff;
            v1->f0x184_64 = 0x7f7fffff00000000;
            v1->f0x18c_32 = 0;
            v1->f0x190_8 = 0;
            v1->f0x1a8_64 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 408) = 0;
            v1->f0x1b0_32 = 0x1ffff;
            *(uint128_u *)(((char *)((void *)v1)) + 436) = 0;
            v1->f0x1c4_64 = 0xffffffff00000000;
            v1->f0x1d0_32 = 0xbf800000;
            *(v256_u *)(((char *)((void *)v1)) + 468) = v256(0, 0, 0, 0);
            a1->f0x88_64 = (uint64_t)v1;
            a1->f0x90_8 = 0;
        }
    }
    v1->f0x38_32 = a2->f0x8_32;
    if ((void *)&v1->f0x40_64 != &a2->f0x10_64) {
        v2 = v1->f0x48_16;
        v3 = a2->f0x18_16;
        if (v2 == v3 || v1->f0x4a_16 == 0) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = v1->f0x40_64;
            if (v6 == 0) {
                v4 = v2;
                v5 = v3;
            } else {
                sub_144d9c130(v6);
                v4 = v1->f0x48_16;
                v5 = a2->f0x18_16;
            }
        }
        if (v4 == v5) {
            v7 = v1->f0x40_64;
        } else {
            v1->f0x48_16 = v5;
            v1->f0x4a_16 = v5;
            if (v5 == 0) {
                v1->f0x40_64 = 0;
                goto L_b12;
            }
            v7 = sub_144d9c140(4, (uint32_t)v5 << 2);
            v1->f0x40_64 = v7;
            v5 = v1->f0x48_16;
        }
        if (v5 != 0) {
            v8 = (void *)a2->f0x10_64;
            v9 = 0;
            do {
                *(uint32_u *)(v7 + v9) = *(uint32_u *)(((char *)(v8)) + v9);
                v9 = v9 + 4;
            } while ((uint32_t)v5 << 2 != v9);
        }
    }
L_b12:
    if ((void *)&v1->f0x50_64 != &a2->f0x20_64) {
        v10 = v1->f0x58_16;
        v11 = a2->f0x28_16;
        if (v10 == v11 || v1->f0x5a_16 == 0) {
            v12 = v10;
            v13 = v11;
        } else {
            v14 = v1->f0x50_64;
            if (v14 == 0) {
                v12 = v10;
                v13 = v11;
            } else {
                sub_144d9c130(v14);
                v12 = v1->f0x58_16;
                v13 = a2->f0x28_16;
            }
        }
        if (v12 != v13) {
            v1->f0x58_16 = v13;
            v1->f0x5a_16 = v13;
            if (v13 == 0) {
                v1->f0x50_64 = 0;
                goto L_b28;
            }
            local_a0 = (uint64_t)&a2->f0x20_64;
            v15 = (void *)sub_144d9c140(4, (uint32_t)v13 << 2);
            v16 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v17 = v_eq32x8(v16, v16);
            v18 = (uint64_t)v13 + 0x3fffffffffffffff;
            v19 = v18 & 0x3fffffffffffffff;
            v20 = or256(v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v21 = 0;
            v22 = 0;
            do {
                v23 = ((char *)(v15)) + v21;
                v24 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
                v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 24), (uint128_t)((uint64_t)v23 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v23 + 16), (uint128_t)((uint64_t)v23 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 8), (uint128_t)((uint64_t)v23 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)((uint64_t)v23 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v17);
                v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
                v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v17);
                v29 = (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26)));
                v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v15,   v22,   0,   trunc128_256(v30),   0,   extract128_256(v30, 128));
                v22 = v22 + 8;
                v21 = v21 + 32;
            } while (v19 - ((uint32_t)v18 & 7) + 8 != v22);
            v1->f0x50_64 = (uint64_t)v15;
            v13 = v1->f0x58_16;
        } else {
            v15 = (void *)v1->f0x50_64;
        }
        if (v13 != 0) {
            v31 = (void *)a2->f0x20_64;
            v32 = 0;
            do {
                *(uint32_u *)(((char *)(v15)) + v32) = *(uint32_u *)(((char *)(v31)) + v32);
                v32 = v32 + 4;
            } while ((uint32_t)v13 << 2 != v32);
        }
    }
L_b28:
    if ((void *)&v1->f0x60_64 != &a2->f0x30_64) {
        v33 = v1->f0x68_16;
        v34 = a2->f0x38_16;
        if (v33 == v34 || v1->f0x6a_16 == 0) {
            v35 = v33;
            v36 = v34;
        } else {
            v37 = v1->f0x60_64;
            if (v37 == 0) {
                v35 = v33;
                v36 = v34;
            } else {
                sub_144d9c130(v37);
                v35 = v1->f0x68_16;
                v36 = a2->f0x38_16;
            }
        }
        if (v35 != v36) {
            v1->f0x68_16 = v36;
            v1->f0x6a_16 = v36;
            if (v36 == 0) {
                v1->f0x60_64 = 0;
                goto L_b46;
            }
            v38 = (uint32_t)v36 << 3;
            v39 = sub_144d9c140(8, v38);
            v40 = 0;
            do {
                v41 = (void *)(v39 + v40);
                if (v41 != NULL) {
                    *(uint64_u *)v41 = 0;
                }
                v40 = v40 + 8;
            } while (v38 != v40);
            v1->f0x60_64 = v39;
            v36 = v1->f0x68_16;
        } else {
            v39 = v1->f0x60_64;
        }
        if (v36 != 0) {
            v42 = (void *)a2->f0x30_64;
            v43 = 0;
            do {
                *(uint64_u *)(v39 + v43) = *(uint64_u *)(((char *)(v42)) + v43);
                v43 = v43 + 8;
            } while ((uint32_t)v36 << 3 != v43);
        }
    }
L_b46:
    if ((void *)&v1->f0x70_64 != &a2->f0x40_64) {
        v44 = v1->f0x78_16;
        v45 = a2->f0x48_16;
        if (v44 == v45 || v1->f0x7a_16 == 0) {
            v46 = v44;
            v47 = v45;
        } else {
            v48 = v1->f0x70_64;
            if (v48 == 0) {
                v46 = v44;
                v47 = v45;
            } else {
                sub_144d9c130(v48);
                v46 = v1->f0x78_16;
                v47 = a2->f0x48_16;
            }
        }
        if (v46 != v47) {
            v1->f0x78_16 = v47;
            v1->f0x7a_16 = v47;
            if (v47 == 0) {
                v1->f0x70_64 = 0;
                goto L_b64;
            }
            v49 = (uint32_t)v47 << 3;
            v50 = sub_144d9c140(8, v49);
            v51 = 0;
            do {
                v52 = (void *)(v50 + v51);
                if (v52 != NULL) {
                    *(uint64_u *)v52 = 0;
                }
                v51 = v51 + 8;
            } while (v49 != v51);
            v1->f0x70_64 = v50;
            v47 = v1->f0x78_16;
        } else {
            v50 = v1->f0x70_64;
        }
        if (v47 != 0) {
            v53 = (void *)a2->f0x40_64;
            v54 = 0;
            do {
                *(uint64_u *)(v50 + v54) = *(uint64_u *)(((char *)(v53)) + v54);
                v54 = v54 + 8;
            } while ((uint32_t)v47 << 3 != v54);
        }
    }
L_b64:
    v55 = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)(((char *)((void *)v1)) + 140) = *(v256_u *)(((char *)((void *)a2)) + 92);
    *(v256_u *)(((char *)((void *)v1)) + 128) = v55;
    if ((void *)&v1->f0xb0_64 != &a2->f0x80_64) {
        v56 = v1->f0xb8_16;
        v57 = a2->f0x88_16;
        if (v56 == v57 || v1->f0xba_16 == 0) {
            v58 = v56;
            v59 = v57;
        } else {
            v60 = v1->f0xb0_64;
            if (v60 == 0) {
                v58 = v56;
                v59 = v57;
            } else {
                sub_144d9c130(v60);
                v58 = v1->f0xb8_16;
                v59 = a2->f0x88_16;
            }
        }
        if (v58 == v59) {
            v61 = v1->f0xb0_64;
        } else {
            v1->f0xb8_16 = v59;
            v1->f0xba_16 = v59;
            if (v59 == 0) {
                v1->f0xb0_64 = 0;
                goto L_b77;
            }
            v62 = (uint32_t)v59 << 6;
            v61 = sub_144d9c140(4, v62);
            v63 = 0;
            do {
                v64 = (void *)(v61 + v63);
                if (v64 != NULL) {
                    sub_143e2f7e0(((struct s_140694d10_34 *)(v64)));
                }
                v63 = v63 + 64;
            } while (v62 != v63);
            v1->f0xb0_64 = v61;
            v59 = v1->f0xb8_16;
        }
        if (v59 != 0) {
            v65 = (void *)a2->f0x80_64;
            v66 = 0;
            do {
                v67 = ((char *)(v65)) + v66;
                v68 = *(v256_u *)v67;
                v69 = (void *)(v61 + v66);
                *(v256_u *)(((char *)(v69)) + 32) = *(v256_u *)(((char *)(v67)) + 32);
                *(v256_u *)v69 = v68;
                v66 = v66 + 64;
            } while ((uint32_t)v59 << 6 != v66);
        }
    }
L_b77:
    v70 = a2->f0x88_16;
    v71 = (struct class_146546490 *)a1->f0x88_64;
    if (v70 != 0) {
        v72 = (void *)a2->f0x80_64;
        v73 = v71->f0x184_f32;
        v74 = 0;
        do {
            v75 = f32_max_x86(v73, *(float_u *)(((char *)(v72)) + v74 + 48));
            v74 = v74 + 64;
            v71->f0x184_f32 = v75;
            v73 = v75;
        } while ((uint32_t)v70 << 6 != v74);
    }
    v76 = a1->f0x114_32;
    if (v76 != a1->f0x110_32) {
        v77 = v76;
        v78 = (void *)a1->f0x118_64;
    } else {
        v79 = (v76 > 1 ? v76 >> 1 : 1) + v76;
        v78 = (void *)sub_144d9c140(8, (uint64_t)v79 << 3);
        v80 = a1->f0x114_32;
        if (v80 != 0) {
            memcpy(v78, ((void *)(a1->f0x118_64)), (uint64_t)v80 << 3);
        }
        v81 = a1->f0x118_64;
        if (v81 != 0) {
            sub_144d9c130(v81);
        }
        a1->f0x118_64 = (uint64_t)v78;
        a1->f0x110_32 = v79;
        v77 = a1->f0x114_32;
    }
    a1->f0x114_32 = v77 + 1;
    *(ptr_u *)(((char *)(v78)) + ((uint64_t)(uint32_t)v77 << 3)) = ((char *)((void *)v71)) + 192;
    return;
}

uint64_t sub_143d64560(struct s_143d64560_0 *a1, struct s_143d64560_1 *a2)
{
    uint128_t xmm7;
    uint8_t v1, v16, v197;
    int32_t v2, v8, v174, v233, v341;
    uint64_t v3, v10, v13, v14, v18, v19, v23, v38, v40, v45, v46, v47, v54, v55, v66, v67, v71, v75,
        v77, v80, v88, v89, v94, v108, v112, v126, v128, v133, v135, v159, v160, v161, v170, v176, v196,
        v198, v205, v213, v219, v225, v226, v227, v228, v229, v238, v242, v243, v261, v262, v278, v280,
        v282, v288, v289, v304, v310, v312, v314, v321, v323, v326, v329, v330, v331, v333, v334, v336,
        v338, v346, v347, v348, v349, v351, v352, v356, v359, v360, v363, v380, v381, v386, v387, v388,
        v390, v395;
    int64_t v4, v9, v93;
    void *v5, *v20, *v22, *v24, *v25, *v26, *v29, *v39, *v41, *v44, *v48, *v56, *v68, *v72, *v86, *v90,
        *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v106, *v111, *v113, *v114, *v117, *v131,
        *v136, *v137, *v138, *v141, *v150, *v154, *v168, *v175, *v177, *v185, *v189, *v201, *v202, *v203,
        *v207, *v210, *v211, *v216, *v236, *v241, *v244, *v245, *v246, *v249, *v260, *v263, *v264, *v265,
        *v268, *v277, *v279, *v286, *v287, *v290, *v291, *v292, *v295, *v308, *v309, *v311, *v313, *v319,
        *v320, *v322, *v324, *v332, *v335, *v337, *v339, *v344, *v357, *v358, *v365, *v366, *v369, *v371,
        *v373, *v382, *v385, *v391, *v394;
    uint32_t v6, v17, v21, v73, v74, v87, v91, v96, v107, v110, v132, v134, v155, v157, v169, v178, v180,
        v181, v182, v183, v184, v187, v188, v191, v192, v193, v194, v199, v204, v217, v237, v345, v354,
        v355, v364, v367, v378, v379, v389, v392, v393, v396;
    struct s_143d64560_32 *v7, *v92, *v173;
    uint128_t v11, v12, v32, v36, v62, v84, v95, v120, v124, v144, v148, v166, v171, v172, v186, v190,
        v230, v252, v256, v271, v275, v298, v302, v350;
    uint16_t v15, v42, v43, v65, v105, v130, v153, v158, v209, v214, v215, v240, v259, v285, v307, v318;
    v256_t v27, v28, v30, v31, v33, v34, v35, v37, v49, v50, v51, v52, v53, v57, v58, v59, v60, v61, v63,
        v69, v70, v76, v78, v79, v81, v82, v83, v85, v115, v116, v118, v119, v121, v122, v123, v125, v139,
        v140, v142, v143, v145, v146, v147, v149, v151, v152, v156, v162, v163, v164, v165, v167, v234,
        v235, v247, v248, v250, v251, v253, v254, v255, v257, v266, v267, v269, v270, v272, v273, v274,
        v276, v293, v294, v296, v297, v299, v300, v301, v303, v342, v343, v383, v384;
    struct s_143d64560_41 *v64;
    struct s_143d64560_33 *v109;
    struct s_143d64560_34 *v127;
    struct s_143d64560_35 *v129;
    struct s_143d64560_37 *v179;
    struct s_143d64560_39 *v195;
    struct s_143d64560_40 *v200, *v206, *v208, *v212;
    struct s_143d64560_42 *v218, *v239, *v258, *v281, *v283, *v305, *v316, *v340, *v353, *v361, *v377;
    struct s_143d64560_43 *v220;
    struct s_143d64560_44 *v221;
    struct s_143d64560_45 *v222;
    struct s_143d64560_46 *v223;
    struct s_143d64560_47 *v224;
    struct s_143d64560_48 *v231;
    struct s_143d64560_49 *v232;
    struct s_143d64560_51 *v284;
    struct s_143d64560_53 *v306;
    struct s_143d64560_54 *v315;
    struct s_143d64560_55 *v317;
    struct s_143d64560_56 *v325;
    struct s_143d64560_57 *v327;
    struct s_143d64560_58 *v328;
    struct s_143d64560_59 *v362;
    struct s_1450caf90_0 *v368;
    struct s_1450caf90_0 *v370;
    struct s_1450caf90_0 *v372;
    struct s_1450cb0e0_0 *v374;
    struct s_1450cb0e0_0 *v375;
    struct s_1450cb0e0_0 *v376;
    uint8_t local_2b8[72];
    uint8_t local_270[40];
    uint8_t local_238[96];
    uint8_t local_1d8[48];
    uint8_t local_1a0[264];

    sub_1401e5130(a1, a2);
    v1 = a1->f0x121_8 & 4;
    *(ptr_u *)&local_2b8[48] = a1;
    *(ptr_u *)&local_2b8[40] = a2;
    if (v1 != 0) {
        if (a1->f0xd8_64 != 0) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_238))->ctor_92();
            if ((uint8_t)sub_144e681a0(a2->f0x9c_32, ((struct s_144e68240_1 *)(local_238))) != 0) {
                *(uint8_t *)(a1->f0xd8_64 + 672) = 1;
                sub_1432eaf30(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                v2 = *(uint32_u *)&local_270[4];
                v3 = *(uint64_u *)&local_270[8];
                if (v3 != 0) {
                    sub_144d9c130(v3);
                }
                if ((uint8_t)sub_1419ffce0(((void *)(*(uint64_u *)&local_238[32]))) == 0) {
                    if ((uint8_t)sub_142012d30(((void *)(*(uint64_u *)&local_238[32]))) == 0) {
                        if ((uint8_t)sub_1432eafa0(((void *)(*(uint64_u *)&local_238[32]))) == 0) {
                            if ((uint8_t)sub_1432eafe0(((void *)(*(uint64_u *)&local_238[32]))) == 0) {
                                if (((v2 == 4) & (uint8_t)sub_1432eafc0(((void *)(*(uint64_u *)&local_238[32])))) != 1) goto L_b35;
                                if (*(int32_u *)(a1->f0xd8_64 + 452) < 1) goto L_b35;
                                v4 = 0;
                                for (;;) {
                                    sub_1432eaf30(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                                    v5 = *(ptr_u *)&local_270[8];
                                    v6 = *(uint32_u *)(((char *)(v5)) + (v4 << 2));
                                    sub_144d9c130(((uint64_t)(v5)));
                                    if (v6 == 0) goto L_b35;
                                    v7 = (struct s_143d64560_32 *)a1->f0xd8_64;
                                    v4 = v4 + 1;
                                    v8 = v7->f0x1c4_32;
                                    if (v4 >= v8) {
                                        if (v8 < 1) goto L_b35;
                                        *(v256_u *)&local_1a0[56] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                                        *(v256_u *)&local_1a0[232] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
                                        v9 = 0;
                                        v10 = 72;
                                        v11 = u128(0x8000000000000000, 0x8000000000000000);
                                        v12 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
                                        do {
                                            v13 = v7->f0x1c8_64;
                                            *(uint64_u *)&local_1a0[88] = v9;
                                            *(uint64_u *)&local_1a0[120] = v10;
                                            *(uint64_u *)&local_2b8[32] = 0;
                                            *(uint64_u *)&local_2b8[64] = v13;
                                            v14 = 0;
                                            v15 = 0;
                                            v16 = 7;
                                            v17 = 0;
                                            for (;;) {
                                                sub_1432eaf30(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                                                v18 = *(uint32_u *)&local_270[4];
                                                v19 = *(uint64_u *)&local_270[8];
                                                if (v19 != 0) {
                                                    sub_144d9c130(v19);
                                                }
                                                if (v14 >= v18) break;
                                                sub_1432eaf30(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                                                v20 = *(ptr_u *)&local_270[8];
                                                v21 = *(uint32_u *)(((char *)(v20)) + (v14 << 2));
                                                sub_144d9c130(((uint64_t)(v20)));
                                                if ((uint16_t)v14 != v15) {
                                                    v22 = *(ptr_u *)&local_2b8[32];
                                                } else {
                                                    *(uint8_t *)&local_2b8[56] = v16;
                                                    v23 = (uint64_t)v15 << 2;
                                                    v22 = (void *)sub_144d9c140(4, v23 + 64);
                                                    v24 = *(ptr_u *)&local_2b8[32];
                                                    memcpy(v22, v24, v23);
                                                    v25 = ((char *)(v22)) + v23;
                                                    v26 = ((char *)(v25)) + 28;
                                                    v27 = concat256_128(__clobbered_ymm6h, v11);
                                                    v28 = v_eq32x8(v27, v27);
                                                    v29 = ((char *)(v25)) + 60;
                                                    v30 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 24), (uint128_t)(uint64_t)v26, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v25 + 16), (uint128_t)((uint64_t)v25 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 8), (uint128_t)((uint64_t)v25 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)((uint64_t)v25 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                                    v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v28);
                                                    v32 = ((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31));
                                                    v33 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v32, v32, 0, 2, 1, 3)), 31);
                                                    __unknown("unlifted vpmaskmovd mem=rw",   v26,   trunc128_256(v33),   0,   extract128_256(v33, 128),   0);
                                                    v34 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 56), (uint128_t)(uint64_t)v29, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v25 + 48), (uint128_t)((uint64_t)v25 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 40), (uint128_t)((uint64_t)v25 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v25 + 32), (uint128_t)((uint64_t)v25 + 36), 0, 2)), v256(0, 0, 0, 0))));
                                                    v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v28);
                                                    v36 = ((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35));
                                                    v37 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v36, v36, 0, 2, 1, 3)), 31);
                                                    __unknown("unlifted vpmaskmovd mem=rw",   v29,   trunc128_256(v37),   0,   extract128_256(v37, 128),   0);
                                                    if (v24 != NULL) {
                                                        sub_144d9c130(((uint64_t)(v24)));
                                                    }
                                                    v16 = *(uint8_t *)&local_2b8[56];
                                                    v15 = (uint32_t)v15 + 16;
                                                    v11 = trunc128_256(v28);
                                                }
                                                *(ptr_u *)&local_2b8[32] = v22;
                                                *(uint32_u *)(((char *)(v22)) + ((uint64_t)(uint16_t)v14 << 2)) = v21;
                                                v14 = v14 + 1;
                                                v16 = v16 + 1;
                                                v17 = v17 + 1;
                                                a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
                                            }
                                            v38 = *(uint64_u *)&local_1a0[88] * 656;
                                            v39 = *(ptr_u *)&local_2b8[64];
                                            v40 = *(uint64_u *)(a1->f0xd8_64 + 120) + ((uint64_t)*(uint32_u *)(((char *)(v39)) + v38 + 48) << 5);
                                            v41 = (void *)(v40 + 8);
                                            v42 = *(uint16_u *)v41;
                                            if (v42 == (uint16_t)v14) {
                                                v43 = v42;
                                                v44 = *(ptr_u *)&local_2b8[32];
                                            } else {
                                                v44 = *(ptr_u *)&local_2b8[32];
                                                if (*(uint16_u *)(v40 + 10) == 0) {
                                                    v43 = v42;
                                                } else {
                                                    v45 = *(uint64_u *)v40;
                                                    if (v45 == 0) {
                                                        v43 = v42;
                                                    } else {
                                                        sub_144d9c130(v45);
                                                        v43 = *(uint16_u *)v41;
                                                        v39 = *(ptr_u *)&local_2b8[64];
                                                        v44 = *(ptr_u *)&local_2b8[32];
                                                    }
                                                }
                                            }
                                            if (v43 != (uint16_t)v14) {
                                                *(uint16_u *)v41 = v14;
                                                *(uint16_u *)(v40 + 10) = v14;
                                                if ((uint16_t)v14 == 0) {
                                                    *(uint64_u *)v40 = 0;
                                                    v46 = *(uint64_u *)&local_1a0[88];
                                                    v47 = *(uint64_u *)&local_1a0[120];
                                                    goto L_b100;
                                                }
                                                *(uint64_u *)&local_1a0[160] = v40;
                                                *(uint64_u *)&local_2b8[56] = v38;
                                                v48 = (void *)sub_144d9c140(4, (uint32_t)(uint16_t)v14 << 2);
                                                v49 = *(v256_u *)&local_1a0[56];
                                                v50 = concat256_128(__clobbered_ymm7h, v12);
                                                v51 = v_eq32x8(v50, v50);
                                                v52 = zext256_64(((uint64_t)(uint16_t)v14 + 0x3fffffffffffffff) & 0x3fffffffffffffff);
                                                v53 = or256(v49, v_shuffle64x4(v52, v52, 0, 0, 0, 0));
                                                v54 = 0;
                                                v55 = 0;
                                                do {
                                                    v56 = ((char *)(v48)) + v54;
                                                    v57 = v_shuffle64x4(zext256_64(v55), zext256_64(v55), 0, 0, 0, 0);
                                                    v58 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v56 + 24), (uint128_t)((uint64_t)v56 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v56 + 16), (uint128_t)((uint64_t)v56 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v56 + 8), (uint128_t)((uint64_t)v56 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v56, (uint128_t)((uint64_t)v56 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                                    v59 = xor256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), v51);
                                                    v60 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v49, or256(v57, v256(0x7, 0x6, 0x5, 0x4))), v53)), v_truncsats32to16x8(v_sgt64x4(xor256(v49, or256(v57, v256(0x3, 0x2, 0x1, 0x0))), v53)));
                                                    v61 = xor256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), v51);
                                                    v62 = (((uint128_t)v_truncsats32to16x4(extract128_256(v61, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v61))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v59, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v59)));
                                                    v63 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v62, v62, 0, 2, 1, 3)), 31);
                                                    __unknown("unlifted vpmaskmovd mem=rw",   v48,   v55,   trunc128_256(v63),   0,   extract128_256(v63, 128),   0);
                                                    v55 = v55 + 8;
                                                    v54 = v54 + 32;
                                                } while ((((uint64_t)(uint16_t)v17 - 1) & 0x3fffffffffffffff) - ((uint32_t)v16 & 7) + 8 != v55);
                                                v64 = ((struct s_140040120_33 *)(*(ptr_u *)&local_1a0[160]));
                                                a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
                                                v47 = *(uint64_u *)&local_1a0[120];
                                                v46 = *(uint64_u *)&local_1a0[88];
                                                v39 = *(ptr_u *)&local_2b8[64];
                                                v44 = *(ptr_u *)&local_2b8[32];
                                                v38 = *(uint64_u *)&local_2b8[56];
                                                v64->f0x0_64 = (uint64_t)v48;
                                                v65 = v64->f0x8_16;
                                            } else {
                                                v65 = v14;
                                                v48 = *(ptr_u *)v40;
                                                v46 = *(uint64_u *)&local_1a0[88];
                                                v47 = *(uint64_u *)&local_1a0[120];
                                            }
                                            if (v65 != 0) {
                                                v66 = 0;
                                                do {
                                                    *(uint32_u *)(((char *)(v48)) + v66) = *(uint32_u *)(((char *)(v44)) + v66);
                                                    v66 = v66 + 4;
                                                } while ((uint32_t)v65 << 2 != v66);
                                            }
                                        L_b100:
                                            v67 = v38 + (uint64_t)v39;
                                            sub_142012ca0(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                                            v68 = *(ptr_u *)&local_270[8];
                                            *(uint128_t *)(*(uint64_u *)(a1->f0xd8_64 + 120) + ((uint64_t)*(uint32_u *)(v67 + 48) << 5) + 16) = *(uint128_t *)(((char *)(v68)) + (v46 << 4));
                                            sub_144d9c130(((uint64_t)(v68)));
                                            v69 = *(v256_u *)&local_1a0[56];
                                            v70 = *(v256_u *)&local_1a0[232];
                                            v71 = *(uint64_u *)&local_2b8[64];
                                            v72 = (void *)(v67 + 68);
                                            v73 = *(uint32_u *)v72;
                                            v74 = (uint16_t)v14;
                                            v75 = (uint16_t)v14;
                                            v76 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                                            if (v73 >= v74) {
                                                v77 = __clobbered_rdx;
                                            } else {
                                                v77 = (uint64_t)v73 << 2;
                                                v78 = zext256_64(((v75 << 2) - v77 - 4) >> 2);
                                                v79 = or256(v_shuffle64x4(v78, v78, 0, 0, 0, 0), v69);
                                                v80 = 0;
                                                do {
                                                    v81 = v_shuffle64x4(zext256_64(v80), zext256_64(v80), 0, 0, 0, 0);
                                                    v82 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v81, v256(0x7, 0x6, 0x5, 0x4)), v69), v79)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v81, v256(0x3, 0x2, 0x1, 0x0)), v69), v79)));
                                                    v83 = xor256(v_shuffle64x4(v82, v82, 0, 2, 1, 3), v_eq32x8(v76, v76));
                                                    v84 = ((uint128_t)v_truncsats32to16x4(extract128_256(v83, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v83));
                                                    v85 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v84, v84, 0, 2, 1, 3)), 31);
                                                    __unknown("unlifted vpmaskmovd mem=rw",   v80,   v71 + (v47 + v77),   trunc128_256(v85),   trunc128_256(v70),   extract128_256(v85, 128),   extract128_256(v70, 128));
                                                    v80 = v80 + 8;
                                                } while (((((((uint64_t)(uint16_t)v17 << 2) - v77 - 4) >> 2) + 8) & 0xfffffffffffffff8) != v80);
                                            }
                                            *(uint32_u *)v72 = v74;
                                            v86 = (void *)(v67 + 92);
                                            v87 = *(uint32_u *)v86;
                                            if (v87 < v74) {
                                                v88 = (uint64_t)v87 << 1;
                                                memset(((void *)(v67 + v88 + 96)), (v77 & 0xffffffffffffff00) | 255, (v75 << 1) - v88);
                                            }
                                            v89 = *(uint64_u *)&local_2b8[32];
                                            *(uint32_u *)v86 = v74;
                                            if (v15 != 0 && v89 != 0) {
                                                sub_144d9c130(v89);
                                            }
                                            v7 = (struct s_143d64560_32 *)a1->f0xd8_64;
                                            a2 = ((struct s_140001440_32 *)(*(ptr_u *)&local_2b8[40]));
                                            v9 = v46 + 1;
                                            v10 = v47 + 656;
                                            v11 = trunc128_256(v69);
                                            v12 = trunc128_256(v70);
                                        } while (v9 < (int32_t)v7->f0x1c4_32);
                                        xmm7 = trunc128_256(v70);
                                        goto L_b35;
                                    }
                                }
                            }
                        }
                    }
                }
                if (v2 >= 1) {
                    sub_1432eaf30(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                    v90 = *(ptr_u *)&local_270[8];
                    v91 = *(uint32_u *)v90;
                    sub_144d9c130(((uint64_t)(v90)));
                    if (v91 != 0) {
                        v92 = (struct s_143d64560_32 *)a1->f0xd8_64;
                        if ((int32_t)v92->f0x1c4_32 >= 1) {
                            *(uint32_u *)&local_1a0[232] = v2;
                            *(v256_u *)&local_1a0[88] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                            *(v256_u *)&local_1a0[120] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
                            v93 = 0;
                            v94 = 72;
                            v95 = u128(0x8000000000000000, 0x8000000000000000);
                            v96 = v2;
                            do {
                                v97 = (void *)v92->f0x1c8_64;
                                *(uint64_u *)&local_2b8[56] = v94;
                                v98 = (void *)v92->f0x78_64;
                                *(uint64_u *)&local_2b8[64] = v93;
                                v99 = ((char *)(v97)) + v93 * 656;
                                v100 = ((char *)(v99)) + 48;
                                v101 = ((char *)(v98)) + ((uint64_t)*(uint32_u *)v100 << 5);
                                v102 = ((char *)(v101)) + 8;
                                *(uint16_u *)v102 = 0;
                                v103 = *(ptr_u *)&local_238[32];
                                *(ptr_u *)&local_2b8[32] = v101;
                                sub_1432eaf30(v103, ((struct class_1463e2020 *)(local_270)));
                                v104 = *(ptr_u *)&local_270[8];
                                v105 = *(uint16_u *)v102;
                                v106 = *(ptr_u *)v101;
                                v107 = *(uint32_u *)v104;
                                if (v105 != *(uint16_u *)(((char *)(v101)) + 10)) {
                                    v108 = v105;
                                    v109 = ((struct s_140123730_33 *)(*(ptr_u *)&local_2b8[32]));
                                    v110 = v107;
                                    v111 = v106;
                                } else {
                                    *(uint32_u *)&local_1a0[56] = v107;
                                    v112 = (uint64_t)v105 << 2;
                                    v111 = (void *)sub_144d9c140(4, v112 + 64);
                                    memcpy(v111, v106, v112);
                                    v113 = ((char *)(v111)) + v112;
                                    v114 = ((char *)(v113)) + 28;
                                    v115 = concat256_128(__clobbered_ymm6h, v95);
                                    v116 = v_eq32x8(v115, v115);
                                    v117 = ((char *)(v113)) + 60;
                                    v118 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v113 + 24), (uint128_t)(uint64_t)v114, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v113 + 16), (uint128_t)((uint64_t)v113 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v113 + 8), (uint128_t)((uint64_t)v113 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v113, (uint128_t)((uint64_t)v113 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                    v119 = xor256(v_shuffle64x4(v118, v118, 0, 2, 1, 3), v116);
                                    v120 = ((uint128_t)v_truncsats32to16x4(extract128_256(v119, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v119));
                                    v121 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v120, v120, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v114,   trunc128_256(v121),   0,   extract128_256(v121, 128),   0);
                                    v122 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v113 + 56), (uint128_t)(uint64_t)v117, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v113 + 48), (uint128_t)((uint64_t)v113 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v113 + 40), (uint128_t)((uint64_t)v113 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v113 + 32), (uint128_t)((uint64_t)v113 + 36), 0, 2)), v256(0, 0, 0, 0))));
                                    v123 = xor256(v_shuffle64x4(v122, v122, 0, 2, 1, 3), v116);
                                    v124 = ((uint128_t)v_truncsats32to16x4(extract128_256(v123, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v123));
                                    v125 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v124, v124, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v117,   trunc128_256(v125),   0,   extract128_256(v125, 128),   0);
                                    if (v106 != NULL) {
                                        sub_144d9c130(((uint64_t)(v106)));
                                    }
                                    v109 = ((struct s_140123730_33 *)(*(ptr_u *)&local_2b8[32]));
                                    v96 = *(uint32_u *)&local_1a0[232];
                                    v110 = *(uint32_u *)&local_1a0[56];
                                    v109->f0xa_16 = v105 + 16;
                                    v109->f0x0_64 = (uint64_t)v111;
                                    v108 = v109->f0x8_16;
                                    v95 = trunc128_256(v116);
                                    a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
                                }
                                v109->f0x8_16 = v108 + 1;
                                *(uint32_u *)(((char *)(v111)) + ((uint64_t)(uint16_t)v108 << 2)) = v110;
                                sub_144d9c130(((uint64_t)(v104)));
                                v126 = *(uint64_u *)&local_2b8[56];
                                if (v96 == 2) {
                                    sub_1432eaf30(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                                    v127 = ((struct s_140001550_33 *)(*(ptr_u *)&local_270[8]));
                                    if (v127->f0x4_32 == 0) {
                                        sub_144d9c130(((uint64_t)(v127)));
                                    } else {
                                        v128 = sub_1419ffce0(((void *)(*(uint64_u *)&local_238[32])));
                                        sub_144d9c130(((uint64_t)(v127)));
                                        a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
                                        if ((uint8_t)v128 == 0) {
                                            sub_1432eaf30(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                                            v129 = ((struct s_140001550_33 *)(*(ptr_u *)&local_270[8]));
                                            v130 = v109->f0x8_16;
                                            v131 = (void *)v109->f0x0_64;
                                            v132 = v129->f0x4_32;
                                            if (v130 != v109->f0xa_16) {
                                                v133 = v130;
                                                v134 = v132;
                                            } else {
                                                *(uint32_u *)&local_1a0[56] = v132;
                                                v135 = (uint64_t)v130 << 2;
                                                v136 = (void *)sub_144d9c140(4, v135 + 64);
                                                memcpy(v136, v131, v135);
                                                v137 = ((char *)(v136)) + v135;
                                                v138 = ((char *)(v137)) + 28;
                                                v139 = concat256_128(__clobbered_ymm6h, v95);
                                                v140 = v_eq32x8(v139, v139);
                                                v141 = ((char *)(v137)) + 60;
                                                v142 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v137 + 24), (uint128_t)(uint64_t)v138, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v137 + 16), (uint128_t)((uint64_t)v137 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v137 + 8), (uint128_t)((uint64_t)v137 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v137, (uint128_t)((uint64_t)v137 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                                v143 = xor256(v_shuffle64x4(v142, v142, 0, 2, 1, 3), v140);
                                                v144 = ((uint128_t)v_truncsats32to16x4(extract128_256(v143, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v143));
                                                v145 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v144, v144, 0, 2, 1, 3)), 31);
                                                __unknown("unlifted vpmaskmovd mem=rw",   v138,   trunc128_256(v145),   0,   extract128_256(v145, 128),   0);
                                                v146 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v137 + 56), (uint128_t)(uint64_t)v141, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v137 + 48), (uint128_t)((uint64_t)v137 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v137 + 40), (uint128_t)((uint64_t)v137 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v137 + 32), (uint128_t)((uint64_t)v137 + 36), 0, 2)), v256(0, 0, 0, 0))));
                                                v147 = xor256(v_shuffle64x4(v146, v146, 0, 2, 1, 3), v140);
                                                v148 = ((uint128_t)v_truncsats32to16x4(extract128_256(v147, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v147));
                                                v149 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v148, v148, 0, 2, 1, 3)), 31);
                                                __unknown("unlifted vpmaskmovd mem=rw",   v141,   trunc128_256(v149),   0,   extract128_256(v149, 128),   0);
                                                if (v131 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v131)));
                                                }
                                                v109 = ((struct s_140123730_33 *)(*(ptr_u *)&local_2b8[32]));
                                                v96 = *(uint32_u *)&local_1a0[232];
                                                v134 = *(uint32_u *)&local_1a0[56];
                                                v109->f0xa_16 = v130 + 16;
                                                v109->f0x0_64 = (uint64_t)v136;
                                                v133 = v109->f0x8_16;
                                                v131 = v136;
                                                a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
                                                v126 = *(uint64_u *)&local_2b8[56];
                                            }
                                            v109->f0x8_16 = v133 + 1;
                                            *(uint32_u *)(((char *)(v131)) + ((uint64_t)(uint16_t)v133 << 2)) = v134;
                                            sub_144d9c130(((uint64_t)(v129)));
                                        }
                                    }
                                }
                                sub_142012ca0(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                                v150 = *(ptr_u *)&local_270[8];
                                *(uint128_t *)(*(uint64_u *)(a1->f0xd8_64 + 120) + ((uint64_t)*(uint32_u *)v100 << 5) + 16) = *(uint128_t *)v150;
                                sub_144d9c130(((uint64_t)(v150)));
                                v151 = *(v256_u *)&local_1a0[88];
                                v152 = *(v256_u *)&local_1a0[120];
                                v153 = v109->f0x8_16;
                                v154 = ((char *)(v99)) + 68;
                                v155 = *(uint32_u *)v154;
                                a2 = ((struct s_140001440_32 *)(*(ptr_u *)&local_2b8[40]));
                                v156 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                                if (v155 >= v153) {
                                    v157 = v153;
                                    v158 = v153;
                                    v159 = v155;
                                } else {
                                    v160 = (uint64_t)v155 << 2;
                                    v161 = ((uint64_t)v153 << 2) - v160 - 4;
                                    v162 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v161), zext256_64(v161), 0, 0, 0, 0), 2), v151);
                                    v159 = 0;
                                    do {
                                        v163 = v_shuffle64x4(zext256_64(v159), zext256_64(v159), 0, 0, 0, 0);
                                        v164 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v163, v256(0x7, 0x6, 0x5, 0x4)), v151), v162)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v163, v256(0x3, 0x2, 0x1, 0x0)), v151), v162)));
                                        v165 = xor256(v_shuffle64x4(v164, v164, 0, 2, 1, 3), v_eq32x8(v156, v156));
                                        v166 = ((uint128_t)v_truncsats32to16x4(extract128_256(v165, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v165));
                                        v167 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v166, v166, 0, 2, 1, 3)), 31);
                                        __unknown("unlifted vpmaskmovd mem=rw",   v159,   ((char *)(v97)) + (v126 + v160),   trunc128_256(v167),   trunc128_256(v152),   extract128_256(v167, 128),   extract128_256(v152, 128));
                                        v159 = v159 + 8;
                                    } while ((((v161 >> 2) + 8) & 0xfffffffffffffff8) != v159);
                                    v157 = *(uint16_u *)(*(uint64_u *)&local_2b8[32] + 8);
                                    v158 = v157;
                                }
                                *(uint32_u *)v154 = v153;
                                v168 = ((char *)(v99)) + 92;
                                v169 = *(uint32_u *)v168;
                                if (v169 >= v157) goto continue_b34;
                                if (v169 != v158) {
                                    v170 = (uint64_t)v169 << 1;
                                    memset(((char *)(v99)) + v170 + 96, (v159 & 0xffffffffffffff00) | 255, ((uint64_t)v158 << 1) - v170);
                                }
                            continue_b34:
                                *(uint32_u *)v168 = v157;
                                v92 = (struct s_143d64560_32 *)a1->f0xd8_64;
                                v93 = *(uint64_u *)&local_2b8[64] + 1;
                                v94 = v126 + 656;
                                v95 = trunc128_256(v151);
                            } while (v93 < (int32_t)v92->f0x1c4_32);
                            xmm7 = trunc128_256(v152);
                        }
                    }
                }
            L_b35:
                ((void (*)(FD_ANYARGS))sub_142012d10)(*(uint64_u *)&local_238[32],   &v171);
                if (as_f32((uint32_t)v171) > 0.0f) {
                    ((void (*)(FD_ANYARGS))sub_142012d10)(*(uint64_u *)&local_238[32],   &v172);
                    v173 = (struct s_143d64560_32 *)a1->f0xd8_64;
                    v173->f0xa8_32 = v172;
                    if (v173->f0xa0_f32 > as_f32((uint32_t)v172)) {
                        v173->f0xa0_32 = v172;
                    }
                    v174 = v173->f0x1c4_32;
                    if (v174 >= 1) {
                        v175 = (void *)v173->f0x1c8_64;
                        v176 = 0;
                        do {
                            v177 = ((char *)(v175)) + v176;
                            *(uint32_u *)(((char *)(v177)) + 332) = v172;
                            *(uint32_u *)(((char *)(v177)) + 308) = v172;
                            v176 = v176 + 656;
                        } while ((uint64_t)((int64_t)v174 * 656) != v176);
                    }
                }
            }
        }
    }
    v178 = a2->f0x9c_32;
    v179 = (struct s_143d64560_37 *)sub_144fe37f0(v178);
    v180 = v179->f0x30_32;
    if (v180 != 0) {
        v181 = *(uint32_u *)(*(uint64_u *)&g_146c42960 + 104);
        v182 = ((v181 >> 16) ^ v181) * 0x85ebca6b;
        v183 = ((v182 >> 13) ^ v182) * 0xc2b2ae35;
        v184 = (v183 >> 16) ^ v183;
        v185 = (void *)v179->f0x38_64;
        v186 = (uint8_t)v184 & 0x7f;
        v187 = v184 >> 7;
        for (;;) {
            v188 = v187 & (v180 - 1);
            v189 = ((char *)(v185)) + (uint64_t)v188 * 144;
            v190 = *(uint128_t *)v189;
            v191 = movemask8x16(v_eq8x16(v190, v_shuffle8x16(v186, v186, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v191 != 0) {
                v192 = (uint16_t)v191;
                do {
                    v193 = ctz32(v192);
                    if (*(uint32_u *)(((char *)(v189)) + ((uint64_t)v193 << 3) + 16) != v181) goto continue_143d64e11;
                    v194 = (v188 << 4) | v193;
                    if (v194 == -1) goto break_b124;
                    v195 = ((struct s_140082520_32 *)(*(ptr_u *)(v179->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v185)) + (uint64_t)(v194 >> 4) * 144 + ((uint64_t)(v193 & 0xf) << 3) + 20) << 3))));
                    if (v195 == NULL) goto break_b124;
                    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_238))->ctor_111();
                    v196 = sub_144e681a0(v178, ((struct s_144e68240_1 *)(local_238)));
                    if ((uint8_t)v196 == 0) goto break_b124;
                    v197 = a1->f0x121_8;
                    v198 = (v196 & 0xffffffffffffff00) | v197;
                    if ((v197 & 1) == 0) {
                        v199 = v195->f0x50_32;
                        if (v199 != 0) {
                            v198 = sub_140289570(((void *)(*(uint64_u *)&local_2b8[40])), v199, local_270);
                            if ((uint8_t)v198 != 0) {
                                ((void (*)(FD_ANYARGS))sub_143d63d70)(a1, v195,   &v198);
                            }
                        }
                        v198 = (v198 & 0xffffffffffffff00) | a1->f0x121_8;
                    }
                    if (((uint8_t)v198 & 1) == 0) goto break_b124;
                    if (a1->f0x88_64 == 0) goto break_b124;
                    sub_1432eb270(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                    if (*(uint32_u *)local_270 != 0) {
                        sub_1432eb270(((void *)(*(uint64_u *)&local_238[32])), ((struct class_1463e2020 *)(local_270)));
                        *(uint32_u *)(a1->f0x88_64 + 128) = *(uint32_u *)local_270;
                    }
                    if ((uint8_t)sub_141324300(((void *)(*(uint64_u *)&local_238[32]))) == 0) {
                        if ((uint8_t)sub_141324350(((void *)(*(uint64_u *)&local_238[32]))) == 0) {
                            if ((uint8_t)sub_141324370(((void *)(*(uint64_u *)&local_238[32]))) == 0) goto break_b124;
                            v200 = (struct s_143d64560_40 *)a1->f0x88_64;
                            v200->f0x48_16 = 0;
                            v201 = (void *)v200->f0x40_64;
                            if (v200->f0x4a_16 == 0) {
                                v202 = (void *)sub_144d9c140(4, 64);
                                if (v201 != NULL) {
                                    sub_144d9c130(((uint64_t)(v201)));
                                }
                                v200->f0x4a_16 = 16;
                                v200->f0x40_64 = (uint64_t)v202;
                                v203 = ((char *)((void *)v200)) + 72;
                                v204 = 6;
                                v205 = *(uint16_u *)v203;
                                v201 = v202;
                            } else {
                                v205 = 0;
                                v203 = ((char *)((void *)v200)) + 72;
                                v204 = 6;
                            }
                        } else {
                            v206 = (struct s_143d64560_40 *)a1->f0x88_64;
                            v206->f0x38_32 = 1;
                            v206->f0x48_16 = 0;
                            v201 = (void *)v206->f0x40_64;
                            if (v206->f0x4a_16 == 0) {
                                v207 = (void *)sub_144d9c140(4, 64);
                                if (v201 != NULL) {
                                    sub_144d9c130(((uint64_t)(v201)));
                                }
                                v206->f0x4a_16 = 16;
                                v206->f0x40_64 = (uint64_t)v207;
                                v203 = ((char *)((void *)v206)) + 72;
                                v204 = 2;
                                v205 = *(uint16_u *)v203;
                                v201 = v207;
                            } else {
                                v205 = 0;
                                v203 = ((char *)((void *)v206)) + 72;
                                v204 = 2;
                            }
                        }
                    } else {
                        v208 = (struct s_143d64560_40 *)a1->f0x88_64;
                        v208->f0x48_16 = 0;
                        v209 = v208->f0x4a_16;
                        v210 = (void *)v208->f0x40_64;
                        if (v209 == 0) {
                            v211 = (void *)sub_144d9c140(4, 64);
                            if (v210 != NULL) {
                                sub_144d9c130(((uint64_t)(v210)));
                            }
                            v208->f0x4a_16 = 16;
                            v208->f0x40_64 = (uint64_t)v211;
                            v212 = (struct s_143d64560_40 *)a1->f0x88_64;
                            v213 = v208->f0x48_16;
                            v210 = v211;
                            v214 = v212->f0x4a_16;
                            v201 = (void *)v212->f0x40_64;
                        } else {
                            v213 = 0;
                            v212 = v208;
                            v214 = v209;
                            v201 = v210;
                        }
                        v208->f0x48_16 = v213 + 1;
                        *(uint32_u *)(((char *)(v210)) + ((uint64_t)(uint16_t)v213 << 2)) = 1;
                        v215 = v212->f0x48_16;
                        if (v215 != v214) {
                            v205 = v215;
                            v203 = ((char *)((void *)v212)) + 72;
                            v204 = 5;
                        } else {
                            v216 = (void *)sub_144d9c140(4, ((uint64_t)v214 << 2) + 64);
                            memcpy(v216, v201, (uint32_t)v214 << 2);
                            if (v201 != NULL) {
                                sub_144d9c130(((uint64_t)(v201)));
                            }
                            v212->f0x4a_16 = v214 + 16;
                            v212->f0x40_64 = (uint64_t)v216;
                            v203 = ((char *)((void *)v212)) + 72;
                            v204 = 5;
                            v205 = *(uint16_u *)v203;
                            v201 = v216;
                        }
                    }
                    *(uint16_u *)v203 = v205 + 1;
                    *(uint32_u *)(((char *)(v201)) + ((uint64_t)(uint16_t)v205 << 2)) = v204;
                    goto break_b124;
                continue_143d64e11:
                    v217 = (v192 - 1) & v192;
                    v192 = v217;
                } while (v192 != 0);
            }
            if (movemask8x16(v_select8x16(v190, v_neg8x16(v190), v190) & v_ne8x16(v190, 0)) != 0) break;
            v187 = v188 + 1;
        }
    }
break_b124:
    v218 = (struct s_143d64560_42 *)a1->f0xb0_64;
    if (((v218 != NULL) & (a1->f0x121_8 >> 4)) != 1) {
        return (uint64_t)v218;
    }
    v219 = (int32_t)v218->f0xd00_32;
    *(uint64_u *)&local_2b8[32] = 0;
    *(uint128_t *)&local_1a0[200] = 0;
    *(uint64_u *)&local_2b8[56] = v219;
    *(uint64_u *)&local_1a0[216] = 0;
    *(uint64_u *)&local_1a0[184] = 0;
    *(uint64_u *)&local_1a0[168] = 0xffffffff;
    *(uint64_u *)&local_1a0[176] = 0;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_270))->ctor_91();
    v220 = ((struct s_140001440_32 *)(*(ptr_u *)&local_2b8[40]));
    for (;;) {
        if ((uint8_t)sub_144e681a0(v220->f0x9c_32, ((struct s_144e68240_1 *)(local_270))) == 0) break;
        v221 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_270[24]));
        v222 = (struct s_143d64560_45 *)sub_1415aa410(((void *)(*(uint64_u *)&local_270[32])));
        v223 = (struct s_143d64560_46 *)sub_1432eb400(((void *)(*(uint64_u *)&local_270[32])));
        v224 = (struct s_143d64560_47 *)sub_1432eb420(((void *)(*(uint64_u *)&local_270[32])));
        if (*(int32_u *)(a1->f0xb0_64 + 3312) <= 5) {
            if (v222->f0x4_32 != 0) {
                v225 = *(int32_u *)&local_2b8[32];
                v226 = (uint64_t)local_2b8 + (v225 << 2);
                *(uint64_u *)&local_2b8[32] = v225;
                v227 = 0;
                v228 = 0;
                for (;;) {
                    sub_1418853f0(((struct s_1418853f0_0 *)(local_238)));
                    v229 = v227 << 2;
                    *(uint32_u *)local_238 = *(uint32_u *)(v222->f0x8_64 + v229);
                    *(uint128_t *)&local_238[16] = *(uint128_t *)(v223->f0x8_64 + v228);
                    if (*(uint8_t *)(v224->f0x8_64 + v227) != 0) {
                        v230 = u128(0x40490fdb, 0x0);
                    } else {
                        v230 = 0;
                    }
                    v231 = ((struct s_143d64560_48 *)(*(ptr_u *)&local_2b8[48]));
                    *(uint128_t *)&local_238[32] = v230;
                    v232 = (struct s_143d64560_49 *)v231->f0xb0_64;
                    v233 = v232->f0xcf0_32;
                    v232->f0xcf0_32 = v233 + 1;
                    v234 = *(v256_u *)local_238;
                    v235 = *(v256_u *)&local_238[32];
                    v236 = ((char *)((void *)v232)) + (int64_t)v233 * 96;
                    *(v256_u *)(((char *)(v236)) + 2800) = *(v256_u *)&local_238[64];
                    *(v256_u *)(((char *)(v236)) + 2768) = v235;
                    *(v256_u *)(((char *)(v236)) + 2736) = v234;
                    v237 = v221->f0x20_32;
                    *(uint32_u *)(v226 + 448 + v229) = v227;
                    *(uint32_u *)(v226 + 480 + v229) = v237;
                    v238 = v227 + 1;
                    if (v238 < v222->f0x4_32) {
                        v227 = v238;
                        v228 = v228 + 16;
                    } else {
                        break;
                    }
                }
                a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
                v220 = ((struct s_140001440_32 *)(*(ptr_u *)&local_2b8[40]));
                *(uint64_u *)&local_2b8[32] = *(uint64_u *)&local_2b8[32] + v227 + 1;
            }
        }
        if ((uint8_t)sub_1410ea240(((void *)(*(uint64_u *)&local_270[32]))) != 0) {
            v239 = (struct s_143d64560_42 *)a1->f0xb0_64;
            v240 = v239->f0xa58_16;
            v241 = (void *)v239->f0xa50_64;
            if (v240 != v239->f0xa5a_16) {
                v242 = v240;
            } else {
                v243 = (uint64_t)v240 << 2;
                v244 = (void *)sub_144d9c140(4, v243 + 64);
                memcpy(v244, v241, v243);
                v245 = ((char *)(v244)) + v243;
                v246 = ((char *)(v245)) + 28;
                v247 = concat256_128(__clobbered_ymm7h, xmm7);
                v248 = v_eq32x8(v247, v247);
                v249 = ((char *)(v245)) + 60;
                v250 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v245 + 24), (uint128_t)(uint64_t)v246, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v245 + 16), (uint128_t)((uint64_t)v245 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v245 + 8), (uint128_t)((uint64_t)v245 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v245, (uint128_t)((uint64_t)v245 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v251 = xor256(v_shuffle64x4(v250, v250, 0, 2, 1, 3), v248);
                v252 = ((uint128_t)v_truncsats32to16x4(extract128_256(v251, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v251));
                v253 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v252, v252, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v246,   trunc128_256(v253),   0,   extract128_256(v253, 128),   0);
                v254 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v245 + 56), (uint128_t)(uint64_t)v249, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v245 + 48), (uint128_t)((uint64_t)v245 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v245 + 40), (uint128_t)((uint64_t)v245 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v245 + 32), (uint128_t)((uint64_t)v245 + 36), 0, 2)), v256(0, 0, 0, 0))));
                v255 = xor256(v_shuffle64x4(v254, v254, 0, 2, 1, 3), v248);
                v256 = ((uint128_t)v_truncsats32to16x4(extract128_256(v255, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v255));
                v257 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v256, v256, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v249,   trunc128_256(v257),   0,   extract128_256(v257, 128),   0);
                if (v241 != NULL) {
                    sub_144d9c130(((uint64_t)(v241)));
                }
                v239->f0xa5a_16 = v240 + 16;
                v239->f0xa50_64 = (uint64_t)v244;
                v242 = v239->f0xa58_16;
                v241 = v244;
                xmm7 = trunc128_256(v248);
            }
            v239->f0xa58_16 = v242 + 1;
            a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
            *(uint32_u *)(((char *)(v241)) + ((uint64_t)(uint16_t)v242 << 2)) = 0xb3e9614;
        }
        if ((uint8_t)sub_1410ea260(((void *)(*(uint64_u *)&local_270[32]))) == 0) continue;
        v258 = (struct s_143d64560_42 *)a1->f0xb0_64;
        v259 = v258->f0xa58_16;
        v260 = (void *)v258->f0xa50_64;
        if (v259 != v258->f0xa5a_16) {
            v261 = v259;
        } else {
            v262 = (uint64_t)v259 << 2;
            v263 = (void *)sub_144d9c140(4, v262 + 64);
            memcpy(v263, v260, v262);
            v264 = ((char *)(v263)) + v262;
            v265 = ((char *)(v264)) + 28;
            v266 = concat256_128(__clobbered_ymm7h, xmm7);
            v267 = v_eq32x8(v266, v266);
            v268 = ((char *)(v264)) + 60;
            v269 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v264 + 24), (uint128_t)(uint64_t)v265, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v264 + 16), (uint128_t)((uint64_t)v264 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v264 + 8), (uint128_t)((uint64_t)v264 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v264, (uint128_t)((uint64_t)v264 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v270 = xor256(v_shuffle64x4(v269, v269, 0, 2, 1, 3), v267);
            v271 = ((uint128_t)v_truncsats32to16x4(extract128_256(v270, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v270));
            v272 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v271, v271, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v265,   trunc128_256(v272),   0,   extract128_256(v272, 128),   0);
            v273 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v264 + 56), (uint128_t)(uint64_t)v268, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v264 + 48), (uint128_t)((uint64_t)v264 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v264 + 40), (uint128_t)((uint64_t)v264 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v264 + 32), (uint128_t)((uint64_t)v264 + 36), 0, 2)), v256(0, 0, 0, 0))));
            v274 = xor256(v_shuffle64x4(v273, v273, 0, 2, 1, 3), v267);
            v275 = ((uint128_t)v_truncsats32to16x4(extract128_256(v274, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v274));
            v276 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v275, v275, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v268,   trunc128_256(v276),   0,   extract128_256(v276, 128),   0);
            if (v260 != NULL) {
                sub_144d9c130(((uint64_t)(v260)));
            }
            v258->f0xa5a_16 = v259 + 16;
            v258->f0xa50_64 = (uint64_t)v263;
            v261 = v258->f0xa58_16;
            v260 = v263;
            xmm7 = trunc128_256(v267);
        }
        v258->f0xa58_16 = v261 + 1;
        a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
        *(uint32_u *)(((char *)(v260)) + ((uint64_t)(uint16_t)v261 << 2)) = 0xef74fb74;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1a0))->ctor_90();
    for (;;) {
        if ((uint8_t)sub_144e681a0(v220->f0x9c_32, ((struct s_144e68240_1 *)(local_1a0))) == 0) break;
        v277 = *(ptr_u *)&local_1a0[32];
        *(uint64_u *)&local_1a0[88] = *(uint64_u *)&local_1a0[24];
        v278 = ((uint64_t)(sub_1415aa3f0(v277)));
        v279 = *(ptr_u *)&local_1a0[32];
        *(uint64_u *)&local_2b8[64] = v278;
        v280 = sub_145d50540(v279);
        v281 = (struct s_143d64560_42 *)a1->f0xb0_64;
        *(uint64_u *)&local_1a0[120] = v280;
        v281->f0xa38_32 = 7;
        v282 = 0;
        for (;;) {
            if (v282 >= *(uint32_u *)(((char *)(sub_14086c900(((void *)(*(uint64_u *)&local_1a0[32]))))) + 4)) break;
            v283 = (struct s_143d64560_42 *)a1->f0xb0_64;
            v284 = (struct s_143d64560_51 *)sub_14086c900(((void *)(*(uint64_u *)&local_1a0[32])));
            v285 = v283->f0xa58_16;
            v286 = (void *)v284->f0x8_64;
            v287 = (void *)v283->f0xa50_64;
            if (v285 != v283->f0xa5a_16) {
                v288 = v285;
                goto continue_b154;
            }
            v289 = (uint64_t)v285 << 2;
            v290 = (void *)sub_144d9c140(4, v289 + 64);
            memcpy(v290, v287, v289);
            v291 = ((char *)(v290)) + v289;
            v292 = ((char *)(v291)) + 28;
            v293 = concat256_128(__clobbered_ymm7h, xmm7);
            v294 = v_eq32x8(v293, v293);
            v295 = ((char *)(v291)) + 60;
            v296 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v291 + 24), (uint128_t)(uint64_t)v292, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v291 + 16), (uint128_t)((uint64_t)v291 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v291 + 8), (uint128_t)((uint64_t)v291 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v291, (uint128_t)((uint64_t)v291 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v297 = xor256(v_shuffle64x4(v296, v296, 0, 2, 1, 3), v294);
            v298 = ((uint128_t)v_truncsats32to16x4(extract128_256(v297, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v297));
            v299 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v298, v298, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v292,   trunc128_256(v299),   0,   extract128_256(v299, 128),   0);
            v300 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v291 + 56), (uint128_t)(uint64_t)v295, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v291 + 48), (uint128_t)((uint64_t)v291 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v291 + 40), (uint128_t)((uint64_t)v291 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v291 + 32), (uint128_t)((uint64_t)v291 + 36), 0, 2)), v256(0, 0, 0, 0))));
            v301 = xor256(v_shuffle64x4(v300, v300, 0, 2, 1, 3), v294);
            v302 = ((uint128_t)v_truncsats32to16x4(extract128_256(v301, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v301));
            v303 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v302, v302, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v295,   trunc128_256(v303),   0,   extract128_256(v303, 128),   0);
            if (v287 != NULL) {
                sub_144d9c130(((uint64_t)(v287)));
            }
            v283->f0xa5a_16 = v285 + 16;
            v283->f0xa50_64 = (uint64_t)v290;
            v288 = v283->f0xa58_16;
            v287 = v290;
            a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
            xmm7 = trunc128_256(v294);
        continue_b154:
            v283->f0xa58_16 = v288 + 1;
            *(uint32_u *)(((char *)(v287)) + ((uint64_t)(uint16_t)v288 << 2)) = *(uint32_u *)(((char *)(v286)) + (v282 << 2));
            v282 = v282 + 1;
        }
        v304 = 0;
        for (;;) {
            if (v304 >= *(uint32_u *)(((char *)(sub_14086c920(((void *)(*(uint64_u *)&local_1a0[32]))))) + 4)) break;
            v305 = (struct s_143d64560_42 *)a1->f0xb0_64;
            v306 = (struct s_143d64560_53 *)sub_14086c920(((void *)(*(uint64_u *)&local_1a0[32])));
            v307 = v305->f0xa68_16;
            v308 = (void *)v306->f0x8_64;
            v309 = (void *)v305->f0xa60_64;
            if (v307 != v305->f0xa6a_16) {
                v310 = v307;
                v311 = v309;
            } else {
                v312 = (uint64_t)v307 << 3;
                v311 = (void *)sub_144d9c140(8, v312 + 128);
                memcpy(v311, v309, v312);
                if (v311 != NULL) {
                    *(uint64_u *)(((char *)(v311)) + v312) = 0;
                }
                v313 = ((char *)(v311)) + v312;
                *(v256_u *)(((char *)(v313)) + 8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v313)) + 40) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v313)) + 72) = v256(0, 0, 0, 0);
                *(uint128_u *)(((char *)(v313)) + 104) = 0;
                *(uint64_u *)(((char *)(v313)) + 120) = 0;
                if (v309 != NULL) {
                    sub_144d9c130(((uint64_t)(v309)));
                }
                v305->f0xa6a_16 = v307 + 16;
                v305->f0xa60_64 = (uint64_t)v311;
                v310 = v305->f0xa68_16;
            }
            v305->f0xa68_16 = v310 + 1;
            *(uint64_u *)(((char *)(v311)) + ((uint64_t)(uint16_t)v310 << 3)) = *(uint64_u *)(((char *)(v308)) + (v304 << 3));
            v304 = v304 + 1;
        }
        v314 = 0;
        for (;;) {
            v315 = (struct s_143d64560_54 *)sub_14086c940(((void *)(*(uint64_u *)&local_1a0[32])));
            v316 = (struct s_143d64560_42 *)a1->f0xb0_64;
            if (v314 >= v315->f0x4_32) break;
            v317 = (struct s_143d64560_55 *)sub_14086c940(((void *)(*(uint64_u *)&local_1a0[32])));
            v318 = v316->f0xa78_16;
            v319 = (void *)v317->f0x8_64;
            v320 = (void *)v316->f0xa70_64;
            if (v318 != v316->f0xa7a_16) {
                v321 = v318;
                v322 = v320;
            } else {
                v323 = (uint64_t)v318 << 3;
                v322 = (void *)sub_144d9c140(8, v323 + 128);
                memcpy(v322, v320, v323);
                if (v322 != NULL) {
                    *(uint64_u *)(((char *)(v322)) + v323) = 0;
                }
                v324 = ((char *)(v322)) + v323;
                *(v256_u *)(((char *)(v324)) + 8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v324)) + 40) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v324)) + 72) = v256(0, 0, 0, 0);
                *(uint128_u *)(((char *)(v324)) + 104) = 0;
                *(uint64_u *)(((char *)(v324)) + 120) = 0;
                if (v320 != NULL) {
                    sub_144d9c130(((uint64_t)(v320)));
                }
                v316->f0xa7a_16 = v318 + 16;
                v316->f0xa70_64 = (uint64_t)v322;
                v321 = v316->f0xa78_16;
            }
            v316->f0xa78_16 = v321 + 1;
            *(uint64_u *)(((char *)(v322)) + ((uint64_t)(uint16_t)v321 << 3)) = *(uint64_u *)(((char *)(v319)) + (v314 << 3));
            v314 = v314 + 1;
        }
        if ((int32_t)v316->f0xcf0_32 > 5) goto continue_b180;
        v325 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_2b8[64]));
        if (v325->f0x4_32 == 0) goto continue_b180;
        v326 = *(int32_u *)&local_2b8[32];
        v327 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_1a0[88]));
        v328 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_1a0[120]));
        v329 = (uint64_t)local_2b8 + (v326 << 2);
        *(uint64_u *)&local_1a0[56] = v326;
        *(uint64_u *)&local_2b8[32] = v329 + 448;
        v330 = 0;
        v331 = 0;
        for (;;) {
            sub_1418853f0(((struct s_1418853f0_0 *)(local_238)));
            v332 = *(ptr_u *)&local_1a0[32];
            v333 = v330 << 2;
            *(uint32_u *)local_238 = *(uint32_u *)(v325->f0x8_64 + v333);
            *(uint128_t *)&local_238[16] = *(uint128_t *)(v328->f0x8_64 + v331);
            v334 = sub_1457b69e0(v332);
            v335 = *(ptr_u *)&local_1a0[32];
            *(uint8_t *)&local_238[56] = v334;
            v336 = sub_145d50560(v335);
            v337 = *(ptr_u *)&local_1a0[32];
            *(uint8_t *)&local_238[57] = v336;
            v338 = sub_145d50580(v337);
            v339 = *(ptr_u *)&local_1a0[32];
            *(uint8_t *)&local_238[68] = v338;
            *(uint8_t *)&local_238[76] = (uint8_t)sub_145d505a0(v339);
            v340 = (struct s_143d64560_42 *)a1->f0xb0_64;
            v341 = v340->f0xcf0_32;
            v340->f0xcf0_32 = v341 + 1;
            v342 = *(v256_u *)local_238;
            v343 = *(v256_u *)&local_238[32];
            v344 = ((char *)((void *)v340)) + (int64_t)v341 * 96;
            *(v256_u *)(((char *)(v344)) + 2800) = *(v256_u *)&local_238[64];
            *(v256_u *)(((char *)(v344)) + 2768) = v343;
            *(v256_u *)(((char *)(v344)) + 2736) = v342;
            v345 = v327->f0x20_32;
            *(uint32_u *)(*(uint64_u *)&local_2b8[32] + v333) = v330;
            *(uint32_u *)(v329 + 480 + v333) = v345;
            v346 = v330 + 1;
            if (v346 < v325->f0x4_32) {
                v330 = v346;
                v331 = v331 + 16;
            } else {
                break;
            }
        }
        *(uint64_u *)&local_2b8[32] = *(uint64_u *)&local_1a0[56] + v330 + 1;
    continue_b180:
        v220 = ((struct s_140001440_32 *)(*(ptr_u *)&local_2b8[40]));
        v347 = sub_145d50480(((void *)(*(uint64_u *)&local_1a0[32])));
        *(uint8_t *)(a1->f0xb0_64 + 2712) = v347;
        v348 = sub_145d504a0(((void *)(*(uint64_u *)&local_1a0[32])));
        *(uint8_t *)(a1->f0xb0_64 + 2713) = v348;
        v349 = sub_145d504c0(((void *)(*(uint64_u *)&local_1a0[32])));
        *(uint8_t *)(a1->f0xb0_64 + 2715) = v349;
        ((void (*)(FD_ANYARGS))sub_145d504e0)(*(uint64_u *)&local_1a0[32],   &v350);
        *(uint32_u *)(a1->f0xb0_64 + 2716) = v350;
        v351 = sub_145d50500(((void *)(*(uint64_u *)&local_1a0[32])));
        *(uint8_t *)(a1->f0xb0_64 + 2721) = v351;
        v352 = sub_145d50520(((void *)(*(uint64_u *)&local_1a0[32])));
        *(uint8_t *)(a1->f0xb0_64 + 2722) = v352;
    }
    v353 = (struct s_143d64560_42 *)a1->f0xb0_64;
    v354 = v353->f0xcf0_32;
    v353->f0xd00_32 = v354;
    v355 = v353->f0x664_32;
    if (v355 >= v354) {
        if (v355 > v354) {
            a1 = ((struct class_146545c10 *)(*(ptr_u *)&local_2b8[48]));
            v356 = ((uint64_t)v354 << 4) + ((uint64_t)v354 << 5);
            do {
                v357 = ((char *)((void *)v353)) + v356;
                *(uint32_u *)(((char *)(v357)) + 1676) = 0;
                v358 = ((char *)(v357)) + 1680;
                v359 = *(uint64_u *)v358;
                if (v359 != 0) {
                    sub_144d9c130(v359);
                }
                *(uint32_u *)(((char *)(v357)) + 1672) = 0;
                *(uint64_u *)v358 = 0;
                v356 = v356 + 48;
            } while (((uint64_t)v355 << 4) + ((uint64_t)v355 << 5) != v356);
        }
    } else {
        v360 = ((uint64_t)v355 << 4) + ((uint64_t)v355 << 5);
        for (;;) {
            *(uint128_u *)(((char *)((void *)v353)) + 1672 + v360) = 0;
            v360 = v360 + 48;
            if (((uint64_t)v354 << 4) + ((uint64_t)v354 << 5) == v360) break;
        }
    }
    v353->f0x664_32 = v354;
    v218 = ((struct class_146545c08 *)(*(ptr_u *)&local_2b8[56]));
    v361 = (struct s_143d64560_42 *)a1->f0xb0_64;
    if ((uint32_t)(uint64_t)v218 >= v361->f0xd00_32) {
        return (uint64_t)v218;
    }
    v362 = ((struct s_143d64560_59 *)(*(ptr_u *)&local_2b8[48]));
    *(uint64_u *)&local_2b8[32] = *(uint32_u *)&local_2b8[56];
    v363 = 0;
    do {
        *(uint32_u *)&local_238[40] = 0;
        *(v256_u *)&local_238[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_238 = (void *)&g_1465c10d8;
        *(uint32_u *)&local_238[88] = 0;
        *(uint32_u *)&local_238[64] = 0;
        *(uint128_t *)&local_238[48] = 0;
        *(uint64_u *)&local_238[77] = 0;
        *(uint64_u *)&local_238[72] = 0;
        *(uint128_t *)local_1d8 = 0;
        *(uint32_u *)&local_1d8[16] = 2;
        *(uint128_u *)&local_1d8[32] = 0;
        *(uint128_u *)&local_1d8[20] = 0;
        v364 = v361->f0x34_32;
        v361->f0x34_32 = v364 + 1;
        v365 = ((char *)((void *)v361)) + (uint64_t)v364 * 144;
        v366 = ((char *)(v365)) + 64;
        ((struct class_1465c1168 *)((struct class_1465c1168 *)v366))->ctor();
        *(ptr_u *)v366 = (void *)&g_1465c10d8;
        v367 = *(uint32_u *)&local_238[64];
        *(uint128_t *)(((char *)(v365)) + 112) = 0;
        *(uint32_u *)(((char *)(v365)) + 128) = v367;
        v368 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_238[72]));
        v369 = ((char *)(v365)) + 136;
        *(ptr_u *)v369 = v368;
        if (v368 != NULL) {
            sub_1450caf90(v368, v369);
        }
        *(uint32_u *)(((char *)(v365)) + 152) = *(uint32_u *)&local_238[88];
        *(uint64_u *)(((char *)(v365)) + 144) = *(uint64_u *)&local_238[80];
        v370 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d8));
        v371 = ((char *)(v365)) + 160;
        *(ptr_u *)v371 = v370;
        if (v370 != NULL) {
            sub_1450caf90(v370, v371);
        }
        *(uint128_u *)(((char *)(v365)) + 168) = *(uint128_u *)&local_1d8[8];
        v372 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d8[24]));
        v373 = ((char *)(v365)) + 184;
        *(ptr_u *)v373 = v372;
        if (v372 != NULL) {
            sub_1450caf90(v372, v373);
        }
        *(uint128_t *)(((char *)(v365)) + 192) = *(uint128_t *)&local_1d8[32];
        *(ptr_u *)local_238 = (void *)&g_1465c10d8;
        v374 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d8[24]));
        if (v374 != NULL) {
            sub_1450cb0e0(v374, &local_1d8[24]);
        }
        *(uint64_u *)&local_1d8[24] = 0;
        v375 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d8));
        if (v375 != NULL) {
            sub_1450cb0e0(v375, local_1d8);
        }
        *(uint64_u *)local_1d8 = 0;
        v376 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_238[72]));
        if (v376 != NULL) {
            sub_1450cb0e0(v376, &local_238[72]);
        }
        v377 = (struct s_143d64560_42 *)v362->f0xb0_64;
        v378 = v377->f0x3a4_32;
        v379 = (uint32_t)*(uint64_u *)&local_2b8[32] + (uint32_t)v363;
        v380 = (uint32_t)(*(uint64_u *)&local_2b8[56] + v363);
        v381 = (v380 << 4) + (v380 << 7);
        v377->f0x3a4_32 = v378 + 1;
        v382 = ((char *)((void *)v377)) + v380 * 96;
        v383 = *(v256_u *)(((char *)(v382)) + 2736);
        v384 = *(v256_u *)(((char *)(v382)) + 2768);
        v385 = ((char *)((void *)v377)) + (uint64_t)v378 * 96;
        *(v256_u *)(((char *)(v385)) + 1008) = *(v256_u *)(((char *)(v382)) + 2800);
        *(v256_u *)(((char *)(v385)) + 976) = v384;
        *(v256_u *)(((char *)(v385)) + 944) = v383;
        v386 = v362->f0xb0_64 + v381;
        *(uint8_t *)(v386 + 147) = 1;
        *(uint32_u *)(v386 + 180) = v379;
        v387 = (uint64_t)local_2b8 + (v363 << 2);
        *(uint32_u *)(v386 + 172) = *(uint32_u *)(v387 + 480);
        v388 = v362->f0xb0_64 + v381;
        *(uint32_u *)(v388 + 168) = *(uint32_u *)(v387 + 448);
        v389 = v362->f0x114_32;
        if (v389 != v362->f0x110_32) {
            v390 = v389;
            v391 = (void *)v362->f0x118_64;
        } else {
            v392 = (v389 < 2 ? 1 : v389 >> 1) + v389;
            v391 = (void *)sub_144d9c140(8, (uint64_t)v392 << 3);
            v393 = v362->f0x114_32;
            if (v393 != 0) {
                v394 = (void *)v362->f0x118_64;
                *(ptr_u *)&local_2b8[40] = v391;
                memcpy(v391, v394, (uint64_t)v393 << 3);
                v391 = *(ptr_u *)&local_2b8[40];
            }
            v395 = v362->f0x118_64;
            if (v395 != 0) {
                *(ptr_u *)&local_2b8[40] = v391;
                sub_144d9c130(v395);
                v391 = *(ptr_u *)&local_2b8[40];
            }
            v362->f0x118_64 = (uint64_t)v391;
            v362->f0x110_32 = v392;
            v390 = v362->f0x114_32;
        }
        v363 = v363 + 1;
        v362->f0x114_32 = v390 + 1;
        *(uint64_u *)(((char *)(v391)) + ((uint64_t)(uint32_t)v390 << 3)) = v388 + 64;
        v361 = (struct s_143d64560_42 *)v362->f0xb0_64;
        v396 = (uint32_t)*(uint64_u *)&local_2b8[32] + (uint32_t)v363;
    } while (v361->f0xd00_32 > v396);
    return v396;
}
