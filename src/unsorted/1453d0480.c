#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453d0480.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14011d940.h"
#include "unsorted/1407bb7b0.h"
#include "unsorted/1407bb7f0.h"
#include "unsorted/1407bb8b0.h"
#include "unsorted/1407decb0.h"
#include "unsorted/140eec590.h"
#include "unsorted/1415dd550.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d710.h"
#include "unsorted/144e4f7f0.h"
#include "unsorted/1453d1a40.h"

void sub_1453d0480(uint16_t a1, struct s_1453d0480_1 *a2)
{
    uint32_t v1, v5, v7, v9, v18, v22, v24, v87, v94, v109, v215, v237, v248, v254, v255, v257, v267,
        v268, v270, v280, v281, v283;
    uint64_t v2, v6, v10, v11, v12, v16, v17, v30, v41, v47, v49, v53, v57, v61, v72, v74, v78, v84, v95,
        v101, v103, v111, v117, v128, v129, v136, v142, v148, v155, v161, v167, v173, v181, v187, v193,
        v195, v214, v221, v232, v240, v245, v249, v252, v259, v260, v265, v272, v273, v278, v285, v286;
    struct s_1453d0480_32 *v3;
    void *v4, *v13, *v14, *v23, *v25, *v27, *v28, *v29, *v31, *v42, *v44, *v45, *v46, *v48, *v51, *v54,
        *v55, *v59, *v62, *v63, *v66, *v67, *v69, *v71, *v73, *v75, *v77, *v79, *v80, *v82, *v83, *v85,
        *v86, *v88, *v90, *v91, *v92, *v93, *v96, *v98, *v99, *v100, *v102, *v105, *v107, *v108, *v110,
        *v112, *v114, *v115, *v116, *v118, *v130, *v132, *v133, *v134, *v135, *v137, *v139, *v140, *v141,
        *v143, *v150, *v152, *v153, *v154, *v156, *v162, *v164, *v165, *v166, *v168, *v176, *v178, *v179,
        *v180, *v182, *v188, *v190, *v191, *v192, *v194, *v205, *v207, *v208, *v211, *v212, *v216, *v218,
        *v219, *v220, *v222, *v233, *v235, *v236, *v238, *v239, *v241, *v243, *v244, *v246, *v247, *v253,
        *v256, *v258, *v266, *v269, *v271, *v279, *v282, *v284;
    uint128_t v8, v35, v36, v37, v38, v122, v123, v124, v125, v145, v146, v158, v159, v170, v171, v184,
        v185, v197, v198, v201, v202, v204, v213, v226, v227, v228, v229, v250, v251, v261, v262, v263,
        v264, v274, v275, v276, v277, v287, v288;
    struct s_1453d0480_33 *v15;
    struct s_1453d0480_34 *v19;
    uint16_t v20, v26, v43, v52, v56, v60, v64, v68, v76, v81, v89, v97, v106, v113, v131, v138, v149,
        v151, v163, v174, v175, v177, v189, v206, v217, v234, v242;
    struct s_1453d0480_35 *v21;
    v256_t v32, v33, v34, v39, v40, v119, v120, v121, v126, v127, v144, v147, v157, v160, v169, v172,
        v183, v186, v223, v224, v225, v230, v231;
    uint8_t v50, v58, v104, v196;
    float v65, v70, v200, v203, v209, v210;
    struct s_1453d0480_36 *v199;
    uint8_t local_120[8];
    uint32_t local_114;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1;
    v3 = *(ptr_u *)(*(uint64_u *)&g_148982148 + (v2 << 3));
    if (v3->f0x0_32 < v1) {
        v4 = (void *)sub_144d9c140(1, (uint64_t)v1 << 1);
        v5 = v3->f0x4_32;
        if (v5 != 0) {
            memcpy(v4, v3->f0x8_64, (uint64_t)v5 << 1);
        }
        v6 = v3->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v3->f0x8_64 = (uint64_t)v4;
        v3->f0x0_32 = v1;
    }
    v7 = *(uint32_u *)&g_14763b824;
    v8 = v_shuffle32x4(u128(0x3f800000, 0x0), (uint128_t)*(uint32_u *)&g_14763b820, 0, 1, 2, 4);
    v9 = a1;
    v10 = v2 * 312 + *(uint64_u *)&g_148982168;
    v11 = (v9 << 5) + *(uint64_u *)&g_1489821c8;
    v12 = *(uint64_u *)&g_148982158 + ((uint32_t)(v2 * 5) << 5);
    v13 = (void *)(v12 + 64);
    v14 = (void *)(v12 + 80);
    v15 = (void *)a2 + 8;
    v16 = v1;
    do {
        v17 = v15->f0x18_64;
        if (v17 == 0) goto continue_b56;
        v18 = v15->f0x20_32;
        if (v18 == 0) goto continue_b56;
        v19 = (struct s_1453d0480_34 *)sub_1407bb7b0(v17, v18);
        if (v19 == NULL) goto continue_b56;
        v20 = v15->f0x12_16;
        if (v19->f0xc_32 <= v20) goto continue_b56;
        v21 = *(ptr_u *)(v19->f0x10_64 + ((uint64_t)v20 << 3));
        if (v21 == NULL) goto continue_b56;
        v22 = v3->f0x4_32;
        v23 = (void *)v3->f0x8_64;
        v3->f0x4_32 = v22 + 1;
        *(uint16_u *)(v23 + ((uint64_t)v22 << 1)) = 1791;
        v24 = v21->f0xc_32;
        v25 = (void *)(v12 + 24);
        v26 = *(uint16_u *)v25;
        v27 = (void *)(v12 + 16);
        v28 = *(ptr_u *)v27;
        v29 = (void *)(v12 + 26);
        if (v26 == *(uint16_u *)v29) {
            v30 = (uint64_t)v26 << 2;
            v31 = (void *)sub_144d9c140(4, v30 + 64);
            if (v26 != 0) {
                if (v26 != 16) {
                    if (v26 != 32) {
                        memcpy(v31, v28, v30);
                        goto L_b100;
                    }
                    v32 = *(v256_u *)(v28 + 64);
                    v33 = *(v256_u *)v28;
                    v34 = *(v256_u *)(v28 + 32);
                    *(v256_u *)(v31 + 96) = *(v256_u *)(v28 + 96);
                    *(v256_u *)(v31 + 64) = v32;
                    v35 = trunc128_256(v34);
                    v36 = extract128_256(v34, 128);
                    v37 = trunc128_256(v33);
                    v38 = extract128_256(v33, 128);
                } else {
                    v39 = *(v256_u *)v28;
                    v40 = *(v256_u *)(v28 + 32);
                    v35 = trunc128_256(v40);
                    v36 = extract128_256(v40, 128);
                    v37 = trunc128_256(v39);
                    v38 = extract128_256(v39, 128);
                }
                *(v256_u *)(v31 + 32) = concat256_128(v36, v35);
                *(v256_u *)v31 = concat256_128(v38, v37);
                goto L_b170;
            }
        L_b100:
            if (v28 != NULL) {
            L_b170:
                sub_144d9c130(v28);
            }
            *(uint16_u *)v29 = v26 + 16;
            *(ptr_u *)v27 = v31;
            v41 = *(uint16_u *)v25;
            v28 = v31;
        } else {
            v41 = v26;
        }
        *(uint16_u *)v25 = v41 + 1;
        *(uint32_u *)(v28 + ((uint64_t)(uint16_t)v41 << 2)) = v24;
        v42 = (void *)(v12 + 56);
        v43 = *(uint16_u *)v42;
        v44 = (void *)(v12 + 48);
        v45 = *(ptr_u *)v44;
        v46 = (void *)(v12 + 58);
        if (v43 == *(uint16_u *)v46) {
            v47 = (uint64_t)v43 + 16;
            v48 = (void *)sub_144d9c140(1, v47);
            if (v43 != 0) {
                if (v43 == 16) {
                    *(uint128_u *)v48 = *(uint128_u *)v45;
                    goto L_b199;
                }
                if (v43 == 32) {
                    *(v256_u *)v48 = *(v256_u *)v45;
                    goto L_b199;
                }
                memcpy(v48, v45, v43);
            }
            if (v45 != NULL) {
            L_b199:
                sub_144d9c130(v45);
            }
            *(uint16_u *)v46 = v47;
            *(ptr_u *)v44 = v48;
            v49 = *(uint16_u *)v42;
            v45 = v48;
        } else {
            v49 = v43;
        }
        *(uint16_u *)v42 = v49 + 1;
        *(uint8_t *)(v45 + (uint16_t)v49) = 0;
        v50 = v21->f0x11d_8;
        if (v50 != 2) {
            if (v50 != 4) {
                v51 = (void *)(v12 + 72);
                v52 = *(uint16_u *)v51;
                if (v52 != *(uint16_u *)(v12 + 74)) {
                    v53 = v52;
                } else {
                    sub_140eee710(v13, (uint64_t)v52 + 16, v52);
                    v53 = *(uint16_u *)v51;
                }
                v54 = *(ptr_u *)v13;
                *(uint16_u *)v51 = v53 + 1;
                *(uint8_t *)(v54 + (uint16_t)v53) = 0;
                v55 = (void *)(v12 + 88);
                v56 = *(uint16_u *)v55;
                if (v56 != *(uint16_u *)(v12 + 90)) {
                    v57 = v56;
                } else {
                    sub_140eee710(v14, (uint64_t)v56 + 16, v56);
                    v57 = *(uint16_u *)v55;
                }
                v58 = 0;
            } else {
                v59 = (void *)(v12 + 72);
                v60 = *(uint16_u *)v59;
                if (v60 == *(uint16_u *)(v12 + 74)) {
                    sub_140eee710(v13, (uint64_t)v60 + 16, v60);
                    v61 = *(uint16_u *)v59;
                } else {
                    v61 = v60;
                }
                v62 = *(ptr_u *)v13;
                *(uint16_u *)v59 = v61 + 1;
                *(uint8_t *)(v62 + (uint16_t)v61) = 0;
                v63 = (void *)(v12 + 88);
                v64 = *(uint16_u *)v63;
                v65 = 1.8214285f * *(float_u *)v21->f0x50_64;
                if (v64 == *(uint16_u *)(v12 + 90)) {
                    sub_140eee710(v14, (uint64_t)v64 + 16, v64);
                    v57 = *(uint16_u *)v63;
                } else {
                    v57 = v64;
                }
                v58 = f32_to_i32_trunc(v65);
            }
            v66 = *(ptr_u *)v14;
        } else {
            v67 = (void *)(v12 + 72);
            v68 = *(uint16_u *)v67;
            v69 = *(ptr_u *)v13;
            v70 = 1.4166666f * *(float_u *)(v21->f0x50_64 + 4);
            v71 = (void *)(v12 + 74);
            if (v68 == *(uint16_u *)v71) {
                v72 = (uint64_t)v68 + 16;
                v73 = (void *)sub_144d9c140(1, v72);
                if (v68 != 0) {
                    if (v68 == 16) {
                        *(uint128_u *)v73 = *(uint128_u *)v69;
                        goto L_b208;
                    }
                    if (v68 == 32) {
                        *(v256_u *)v73 = *(v256_u *)v69;
                        goto L_b208;
                    }
                    memcpy(v73, v69, v68);
                }
                if (v69 != NULL) {
                L_b208:
                    sub_144d9c130(v69);
                }
                *(uint16_u *)v71 = v72;
                *(ptr_u *)v13 = v73;
                v74 = *(uint16_u *)v67;
                v69 = v73;
            } else {
                v74 = v68;
            }
            *(uint16_u *)v67 = v74 + 1;
            *(uint8_t *)(v69 + (uint16_t)v74) = f32_to_i32_trunc(v70);
            v75 = (void *)(v12 + 88);
            v76 = *(uint16_u *)v75;
            v66 = *(ptr_u *)v14;
            v58 = f32_to_i32_trunc(1.4166666f * *(float_u *)v21->f0x50_64);
            v77 = (void *)(v12 + 90);
            if (v76 == *(uint16_u *)v77) {
                v78 = (uint64_t)v76 + 16;
                *(uint64_u *)local_120 = v78;
                v79 = (void *)sub_144d9c140(1, v78);
                if (v76 != 0) {
                    if (v76 == 16) {
                        *(uint128_u *)v79 = *(uint128_u *)v66;
                        goto L_b211;
                    }
                    if (v76 == 32) {
                        *(v256_u *)v79 = *(v256_u *)v66;
                        goto L_b211;
                    }
                    memcpy(v79, v66, v76);
                }
                if (v66 != NULL) {
                L_b211:
                    sub_144d9c130(v66);
                }
                *(uint16_u *)v77 = *(uint64_u *)local_120;
                *(ptr_u *)v14 = v79;
                v57 = *(uint16_u *)v75;
                v66 = v79;
            } else {
                v57 = v76;
            }
        }
        *(uint16_u *)(v12 + 88) = v57 + 1;
        *(uint8_t *)(v66 + (uint16_t)v57) = v58;
        v80 = (void *)(v12 + 8);
        v81 = *(uint16_u *)v80;
        v82 = (void *)(v12 + 10);
        if (v81 == *(uint16_u *)v82) {
            v83 = *(ptr_u *)v12;
            v84 = (uint64_t)v81 << 2;
            v85 = (void *)sub_144d9c140(4, (v84 + 64) * 3);
            if (v81 != 0) {
                memcpy(v85, v83, v84 + ((uint64_t)v81 << 3));
            }
            *(uint64_u *)local_120 = v81;
            v86 = v85 + (uint64_t)v81 * 12;
            if (v85 != NULL) {
                sub_144d9d710(v86);
            }
            sub_144d9d710(v86 + 12);
            sub_144d9d710(v86 + 24);
            sub_144d9d710(v86 + 36);
            sub_144d9d710(v86 + 48);
            sub_144d9d710(v86 + 60);
            sub_144d9d710(v86 + 72);
            sub_144d9d710(v86 + 84);
            sub_144d9d710(v86 + 96);
            sub_144d9d710(v86 + 108);
            sub_144d9d710(v86 + 120);
            sub_144d9d710(v86 + 132);
            sub_144d9d710(v86 + 144);
            sub_144d9d710(v86 + 156);
            sub_144d9d710(v86 + 168);
            sub_144d9d710(v86 + 180);
            if (v83 != NULL) {
                sub_144d9c130(v83);
            }
            *(uint16_u *)v82 = (uint32_t)*(uint64_u *)local_120 + 16;
            *(ptr_u *)v12 = v85;
            v87 = *(uint16_u *)v80;
        } else {
            v87 = v81;
        }
        *(uint16_u *)v80 = v87 + 1;
        v88 = (void *)(v12 + 104);
        v89 = *(uint16_u *)v88;
        v90 = (void *)(v12 + 106);
        if (v89 == *(uint16_u *)v90) {
            v91 = (void *)(v12 + 96);
            v92 = *(ptr_u *)v91;
            v93 = (void *)sub_144d9c140(4, ((uint64_t)v89 << 2) + 64);
            if (v89 != 0) {
                memcpy(v93, v92, (uint32_t)v89 << 2);
            }
            if (v92 != NULL) {
                sub_144d9c130(v92);
            }
            *(uint16_u *)v90 = v89 + 16;
            *(ptr_u *)v91 = v93;
            v94 = *(uint16_u *)v88;
        } else {
            v94 = v89;
        }
        *(uint16_u *)v88 = v94 + 1;
        v95 = sub_1407bb8b0(v21->f0x58_64, v21->f0x11d_8);
        v96 = (void *)(v12 + 152);
        v97 = *(uint16_u *)v96;
        v98 = (void *)(v12 + 144);
        v99 = *(ptr_u *)v98;
        v100 = (void *)(v12 + 154);
        if (v97 == *(uint16_u *)v100) {
            *(uint8_t *)local_120 = v95;
            v101 = (uint64_t)v97 + 16;
            v102 = (void *)sub_144d9c140(1, v101);
            if (v97 != 0) {
                if (v97 == 16) {
                    *(uint128_u *)v102 = *(uint128_u *)v99;
                    goto L_b202;
                }
                if (v97 == 32) {
                    *(v256_u *)v102 = *(v256_u *)v99;
                    goto L_b202;
                }
                memcpy(v102, v99, v97);
            }
            if (v99 != NULL) {
            L_b202:
                sub_144d9c130(v99);
            }
            *(uint16_u *)v100 = v101;
            *(ptr_u *)v98 = v102;
            v103 = *(uint16_u *)v96;
            v104 = *(uint8_t *)local_120;
            v99 = v102;
        } else {
            v103 = v97;
            v104 = v95;
        }
        *(uint16_u *)v96 = v103 + 1;
        *(uint8_t *)(v99 + (uint16_t)v103) = v104;
        v105 = (void *)(v11 + 8);
        v106 = *(uint16_u *)v105;
        v107 = *(ptr_u *)v11;
        v108 = (void *)(v11 + 10);
        if (v106 == *(uint16_u *)v108) {
            v109 = (uint64_t)v106 + 16;
            *(uint32_u *)local_120 = v109;
            v110 = (void *)sub_144d9c140(16, v109 << 4);
            if (v106 != 0) {
                memcpy(v110, v107, (uint32_t)v106 << 4);
            }
            if (v107 != NULL) {
                sub_144d9c130(v107);
            }
            *(uint16_u *)v108 = *(uint32_u *)local_120;
            *(ptr_u *)v11 = v110;
            v111 = *(uint16_u *)v105;
            v107 = v110;
        } else {
            v111 = v106;
        }
        *(uint16_u *)v105 = v111 + 1;
        *(uint128_t *)(v107 + ((uint32_t)(uint16_t)v111 << 4)) = v8;
        v112 = (void *)(v11 + 24);
        v113 = *(uint16_u *)v112;
        v114 = (void *)(v11 + 16);
        v115 = *(ptr_u *)v114;
        v116 = (void *)(v11 + 26);
        if (v113 == *(uint16_u *)v116) {
            v117 = (uint64_t)v113 << 2;
            v118 = (void *)sub_144d9c140(4, v117 + 64);
            if (v113 != 0) {
                if (v113 != 16) {
                    if (v113 != 32) {
                        *(ptr_u *)local_120 = v118;
                        memcpy(v118, v115, v117);
                        v118 = *(ptr_u *)local_120;
                        goto L_b94;
                    }
                    v119 = *(v256_u *)(v115 + 64);
                    v120 = *(v256_u *)v115;
                    v121 = *(v256_u *)(v115 + 32);
                    *(v256_u *)(v118 + 96) = *(v256_u *)(v115 + 96);
                    *(v256_u *)(v118 + 64) = v119;
                    v122 = trunc128_256(v121);
                    v123 = extract128_256(v121, 128);
                    v124 = trunc128_256(v120);
                    v125 = extract128_256(v120, 128);
                } else {
                    v126 = *(v256_u *)v115;
                    v127 = *(v256_u *)(v115 + 32);
                    v122 = trunc128_256(v127);
                    v123 = extract128_256(v127, 128);
                    v124 = trunc128_256(v126);
                    v125 = extract128_256(v126, 128);
                }
                *(v256_u *)(v118 + 32) = concat256_128(v123, v122);
                *(v256_u *)v118 = concat256_128(v125, v124);
                goto L_b166;
            }
        L_b94:
            if (v115 != NULL) {
            L_b166:
                sub_144d9c130(v115);
            }
            *(uint16_u *)v116 = v113 + 16;
            *(ptr_u *)v114 = v118;
            v128 = *(uint16_u *)v112;
            v115 = v118;
        } else {
            v128 = v113;
        }
        *(uint16_u *)v112 = v128 + 1;
        *(uint32_u *)(v115 + ((uint64_t)(uint16_t)v128 << 2)) = v7;
        v129 = sub_1453d1a40(v106, *(uint16_u *)v105);
        v130 = (void *)(v12 + 136);
        v131 = *(uint16_u *)v130;
        v132 = (void *)(v12 + 128);
        v133 = *(ptr_u *)v132;
        v134 = (void *)(v12 + 138);
        if (v131 == *(uint16_u *)v134) {
            local_114 = v129;
            *(uint64_u *)local_120 = v131;
            v135 = (void *)sub_144d9c140(4, ((uint64_t)v131 << 2) + 64);
            if (v131 != 0) {
                memcpy(v135, v133, (uint32_t)*(uint64_u *)local_120 << 2);
            }
            if (v133 != NULL) {
                sub_144d9c130(v133);
            }
            *(uint16_u *)v134 = (uint32_t)*(uint64_u *)local_120 + 16;
            *(ptr_u *)v132 = v135;
            v136 = *(uint16_u *)v130;
            v129 = (uint32_t)v129;
            v133 = v135;
        } else {
            v136 = v131;
        }
        *(uint16_u *)v130 = v136 + 1;
        *(uint32_u *)(v133 + ((uint64_t)(uint16_t)v136 << 2)) = v129;
        v137 = (void *)(v10 + 104);
        v138 = *(uint16_u *)v137;
        v139 = (void *)(v10 + 96);
        v140 = *(ptr_u *)v139;
        v141 = (void *)(v10 + 106);
        if (v138 == *(uint16_u *)v141) {
            v142 = (uint64_t)v138 << 1;
            v143 = (void *)sub_144d9c140(2, v142 + 32);
            if (v138 != 0) {
                if (v138 != 16) {
                    if (v138 != 32) {
                        memcpy(v143, v140, v142);
                        goto L_b80;
                    }
                    v144 = *(v256_u *)v140;
                    *(v256_u *)(v143 + 32) = *(v256_u *)(v140 + 32);
                    v145 = trunc128_256(v144);
                    v146 = extract128_256(v144, 128);
                } else {
                    v147 = *(v256_u *)v140;
                    v145 = trunc128_256(v147);
                    v146 = extract128_256(v147, 128);
                }
                *(v256_u *)v143 = concat256_128(v146, v145);
                goto L_b149;
            }
        L_b80:
            if (v140 != NULL) {
            L_b149:
                sub_144d9c130(v140);
            }
            *(uint16_u *)v141 = v138 + 16;
            *(ptr_u *)v139 = v143;
            v148 = *(uint16_u *)v137;
            v140 = v143;
        } else {
            v148 = v138;
        }
        *(uint16_u *)v137 = v148 + 1;
        *(uint16_u *)(v140 + ((uint64_t)(uint16_t)v148 << 1)) = 0;
        v149 = v21->f0x6c_16;
        v150 = (void *)(v10 + 120);
        v151 = *(uint16_u *)v150;
        v152 = (void *)(v10 + 112);
        v153 = *(ptr_u *)v152;
        v154 = (void *)(v10 + 122);
        if (v151 == *(uint16_u *)v154) {
            v155 = (uint64_t)v151 << 1;
            v156 = (void *)sub_144d9c140(2, v155 + 32);
            if (v151 != 0) {
                if (v151 != 16) {
                    if (v151 != 32) {
                        *(ptr_u *)local_120 = v156;
                        memcpy(v156, v153, v155);
                        v156 = *(ptr_u *)local_120;
                        goto L_b83;
                    }
                    v157 = *(v256_u *)v153;
                    *(v256_u *)(v156 + 32) = *(v256_u *)(v153 + 32);
                    v158 = trunc128_256(v157);
                    v159 = extract128_256(v157, 128);
                } else {
                    v160 = *(v256_u *)v153;
                    v158 = trunc128_256(v160);
                    v159 = extract128_256(v160, 128);
                }
                *(v256_u *)v156 = concat256_128(v159, v158);
                goto L_b153;
            }
        L_b83:
            if (v153 != NULL) {
            L_b153:
                sub_144d9c130(v153);
            }
            *(uint16_u *)v154 = v151 + 16;
            *(ptr_u *)v152 = v156;
            v161 = *(uint16_u *)v150;
            v153 = v156;
        } else {
            v161 = v151;
        }
        *(uint16_u *)v150 = v161 + 1;
        *(uint16_u *)(v153 + ((uint64_t)(uint16_t)v161 << 1)) = v149;
        v162 = (void *)(v10 + 136);
        v163 = *(uint16_u *)v162;
        v164 = (void *)(v10 + 128);
        v165 = *(ptr_u *)v164;
        v166 = (void *)(v10 + 138);
        if (v163 == *(uint16_u *)v166) {
            v167 = (uint64_t)v163 << 1;
            v168 = (void *)sub_144d9c140(2, v167 + 32);
            if (v163 != 0) {
                if (v163 != 16) {
                    if (v163 != 32) {
                        memcpy(v168, v165, v167);
                        goto L_b86;
                    }
                    v169 = *(v256_u *)v165;
                    *(v256_u *)(v168 + 32) = *(v256_u *)(v165 + 32);
                    v170 = trunc128_256(v169);
                    v171 = extract128_256(v169, 128);
                } else {
                    v172 = *(v256_u *)v165;
                    v170 = trunc128_256(v172);
                    v171 = extract128_256(v172, 128);
                }
                *(v256_u *)v168 = concat256_128(v171, v170);
                goto L_b157;
            }
        L_b86:
            if (v165 != NULL) {
            L_b157:
                sub_144d9c130(v165);
            }
            *(uint16_u *)v166 = v163 + 16;
            *(ptr_u *)v164 = v168;
            v173 = *(uint16_u *)v162;
            v165 = v168;
        } else {
            v173 = v163;
        }
        v174 = v21->f0x6e_16;
        *(uint16_u *)v162 = v173 + 1;
        *(uint16_u *)(v165 + ((uint64_t)(uint16_t)v173 << 1)) = v174;
        v175 = v21->f0x68_16;
        v176 = (void *)(v10 + 88);
        v177 = *(uint16_u *)v176;
        v178 = (void *)(v10 + 80);
        v179 = *(ptr_u *)v178;
        v180 = (void *)(v10 + 90);
        if (v177 == *(uint16_u *)v180) {
            v181 = (uint64_t)v177 << 1;
            v182 = (void *)sub_144d9c140(2, v181 + 32);
            if (v177 != 0) {
                if (v177 != 16) {
                    if (v177 != 32) {
                        *(ptr_u *)local_120 = v182;
                        memcpy(v182, v179, v181);
                        v182 = *(ptr_u *)local_120;
                        goto L_b119;
                    }
                    v183 = *(v256_u *)v179;
                    *(v256_u *)(v182 + 32) = *(v256_u *)(v179 + 32);
                    v184 = trunc128_256(v183);
                    v185 = extract128_256(v183, 128);
                } else {
                    v186 = *(v256_u *)v179;
                    v184 = trunc128_256(v186);
                    v185 = extract128_256(v186, 128);
                }
                *(v256_u *)v182 = concat256_128(v185, v184);
                goto L_b161;
            }
        L_b119:
            if (v179 != NULL) {
            L_b161:
                sub_144d9c130(v179);
            }
            *(uint16_u *)v180 = v177 + 16;
            *(ptr_u *)v178 = v182;
            v187 = *(uint16_u *)v176;
            v179 = v182;
        } else {
            v187 = v177;
        }
        *(uint16_u *)v176 = v187 + 1;
        *(uint16_u *)(v179 + ((uint64_t)(uint16_t)v187 << 1)) = v175;
        v188 = (void *)(v10 + 152);
        v189 = *(uint16_u *)v188;
        v190 = (void *)(v10 + 144);
        v191 = *(ptr_u *)v190;
        v192 = (void *)(v10 + 154);
        if (v189 == *(uint16_u *)v192) {
            v193 = (uint64_t)v189 + 16;
            v194 = (void *)sub_144d9c140(1, v193);
            if (v189 != 0) {
                if (v189 == 16) {
                    *(uint128_u *)v194 = *(uint128_u *)v191;
                    goto L_b205;
                }
                if (v189 == 32) {
                    *(v256_u *)v194 = *(v256_u *)v191;
                    goto L_b205;
                }
                memcpy(v194, v191, v189);
            }
            if (v191 != NULL) {
            L_b205:
                sub_144d9c130(v191);
            }
            *(uint16_u *)v192 = v193;
            *(ptr_u *)v190 = v194;
            v195 = *(uint16_u *)v188;
            v191 = v194;
        } else {
            v195 = v189;
        }
        v196 = v21->f0x11d_8;
        *(uint16_u *)v188 = v195 + 1;
        *(uint8_t *)(v191 + (uint16_t)v195) = v196;
        v197 = *(uint128_t *)((void *)v21 + 48);
        if (v196 != 2) {
            v198 = 0x3f800000;
        } else {
            v199 = (struct s_1453d0480_36 *)v21->f0x50_64;
            v200 = v199->f0x8_f32;
            v201 = cosf(0.017453292f * v199->f0x0_f32);
            v198 = sub_144e506a0(cosf(0.017453292f * v199->f0x4_f32), v201, ~(uint128_t)(uint32_t)-(int32_t)(v200 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v200)), 0, 32));
        }
        v202 = v_fmul32x4(v_sitof32x4(pshufb(v197, u128(0x8080800f8080800e, 0x8080800d8080800c))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        v203 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v202), as_f32((uint32_t)v_shuffle32x4(v202, v202, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v202, v202, 1, 2)));
        v204 = sub_1407bb7f0(v21->f0x58_64);
        v205 = (void *)(v10 + 72);
        v206 = *(uint16_u *)v205;
        v207 = (void *)(v10 + 64);
        v208 = *(ptr_u *)v207;
        v209 = as_f32((uint32_t)v198) * as_f32((uint32_t)v204) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v203), insert128(0x3f800000, as_u32(1.0f / v203), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v210 = v209 * v21->f0x2c_f32;
        v211 = (void *)(v10 + 74);
        if (v206 == *(uint16_u *)v211) {
            *(uint64_u *)local_120 = v206;
            v212 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, ((uint64_t)v206 << 2) + 64,   &v213);
            if (v206 != 0) {
                memcpy(v212, v208, (uint32_t)*(uint64_u *)local_120 << 2);
                v213 = __clobbered_xmm0;
            }
            if (v208 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v208,   &v213);
            }
            *(uint16_u *)v211 = (uint32_t)*(uint64_u *)local_120 + 16;
            *(ptr_u *)v207 = v212;
            v214 = *(uint16_u *)v205;
            v208 = v212;
        } else {
            v214 = v206;
            v213 = insert128(v198, as_u32(v209), 0, 32);
        }
        v215 = v21->f0xa0_32;
        *(uint16_u *)v205 = v214 + 1;
        *(uint32_u *)(v208 + ((uint64_t)(uint16_t)v214 << 2)) = v215;
        v216 = (void *)(v10 + 40);
        v217 = *(uint16_u *)v216;
        v218 = (void *)(v10 + 32);
        v219 = *(ptr_u *)v218;
        v220 = (void *)(v10 + 42);
        if (v217 == *(uint16_u *)v220) {
            v221 = (uint64_t)v217 << 2;
            v222 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, v221 + 64,   &v213);
            if (v217 != 0) {
                if (v217 != 16) {
                    if (v217 != 32) {
                        memcpy(v222, v219, v221);
                        v213 = __clobbered_xmm0;
                        goto L_b128;
                    }
                    v223 = *(v256_u *)(v219 + 64);
                    v224 = *(v256_u *)v219;
                    v225 = *(v256_u *)(v219 + 32);
                    *(v256_u *)(v222 + 96) = *(v256_u *)(v219 + 96);
                    *(v256_u *)(v222 + 64) = v223;
                    v226 = trunc128_256(v225);
                    v227 = extract128_256(v225, 128);
                    v228 = trunc128_256(v224);
                    v229 = extract128_256(v224, 128);
                } else {
                    v230 = *(v256_u *)v219;
                    v231 = *(v256_u *)(v219 + 32);
                    v226 = trunc128_256(v231);
                    v227 = extract128_256(v231, 128);
                    v228 = trunc128_256(v230);
                    v229 = extract128_256(v230, 128);
                }
                *(v256_u *)(v222 + 32) = concat256_128(v227, v226);
                *(v256_u *)v222 = concat256_128(v229, v228);
                goto L_b174;
            }
        L_b128:
            if (v219 != NULL) {
            L_b174:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v219,   &v213);
            }
            *(uint16_u *)v220 = v217 + 16;
            *(ptr_u *)v218 = v222;
            v232 = *(uint16_u *)v216;
            v219 = v222;
        } else {
            v232 = v217;
        }
        *(uint16_u *)v216 = v232 + 1;
        *(float_u *)(v219 + ((uint64_t)(uint16_t)v232 << 2)) = v210;
        v233 = (void *)(v10 + 24);
        v234 = *(uint16_u *)v233;
        v235 = (void *)(v10 + 16);
        v236 = *(ptr_u *)v235;
        v237 = v21->f0x3c_32 | 0xff000000;
        v238 = (void *)(v10 + 26);
        if (v234 == *(uint16_u *)v238) {
            *(uint64_u *)local_120 = v234;
            v239 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, ((uint64_t)v234 << 2) + 64,   &v213);
            if (v234 != 0) {
                memcpy(v239, v236, (uint32_t)*(uint64_u *)local_120 << 2);
                v213 = __clobbered_xmm0;
            }
            if (v236 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v236,   &v213);
            }
            *(uint16_u *)v238 = (uint32_t)*(uint64_u *)local_120 + 16;
            *(ptr_u *)v235 = v239;
            v240 = *(uint16_u *)v233;
            v236 = v239;
        } else {
            v240 = v234;
        }
        *(uint16_u *)v233 = v240 + 1;
        *(uint32_u *)(v236 + ((uint64_t)(uint16_t)v240 << 2)) = v237;
        v241 = (void *)(v10 + 8);
        v242 = *(uint16_u *)v241;
        v243 = (void *)(v10 + 10);
        if (v242 == *(uint16_u *)v243) {
            v244 = *(ptr_u *)v10;
            v245 = (uint64_t)v242 << 2;
            v246 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (v245 + 64) * 3,   &v213);
            if (v242 != 0) {
                memcpy(v246, v244, v245 + ((uint64_t)v242 << 3));
                v213 = __clobbered_xmm0;
            }
            v247 = v246 + (uint64_t)v242 * 12;
            if (v246 != NULL) {
                sub_144d9d710(v247);
            }
            sub_144d9d710(v247 + 12);
            sub_144d9d710(v247 + 24);
            sub_144d9d710(v247 + 36);
            sub_144d9d710(v247 + 48);
            sub_144d9d710(v247 + 60);
            sub_144d9d710(v247 + 72);
            sub_144d9d710(v247 + 84);
            sub_144d9d710(v247 + 96);
            sub_144d9d710(v247 + 108);
            sub_144d9d710(v247 + 120);
            sub_144d9d710(v247 + 132);
            sub_144d9d710(v247 + 144);
            sub_144d9d710(v247 + 156);
            sub_144d9d710(v247 + 168);
            sub_144d9d710(v247 + 180);
            if (v244 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v244,   &v213);
            }
            *(uint16_u *)v243 = v242 + 16;
            *(ptr_u *)v10 = v246;
            v248 = *(uint16_u *)v241;
        } else {
            v248 = v242;
        }
        v249 = v9 << 4;
        *(uint16_u *)v241 = v248 + 1;
        v250 = v15->f0x2_32;
        v251 = insert128(v213, v15->f0x0_16, 0, 16);
        v252 = *(uint64_u *)&g_1489821b8 + v249;
        v253 = (void *)(v252 + 4);
        v254 = *(uint32_u *)v253;
        if (v254 == *(uint32_u *)v252) {
            v255 = (v254 < 2 ? 1 : v254 >> 1) + v254;
            v256 = (void *)sub_144d9c140(16, (uint64_t)v255 << 4);
            v257 = *(uint32_u *)v253;
            if (v257 != 0) {
                memcpy(v256, *(uint64_u *)(v252 + 8), (uint64_t)v257 << 4);
            }
            v258 = (void *)(v252 + 8);
            v259 = *(uint64_u *)v258;
            if (v259 != 0) {
                sub_144d9c130(v259);
            }
            *(ptr_u *)v258 = v256;
            *(uint32_u *)v252 = v255;
            v260 = *(uint32_u *)v253;
        } else {
            v260 = v254;
            v256 = *(ptr_u *)(v252 + 8);
        }
        v261 = v_shuffle16x8(v251, v250, 0, 8, 1, 9, 2, 10, 3, 11);
        *(uint32_u *)v253 = v260 + 1;
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v261, v261, 0, 1, 3, 0, 4, 5, 6, 7),   &v262);
        *(uint128_t *)(v256 + ((uint64_t)(uint32_t)v260 << 4)) = v262;
        v263 = v15->f0x8_64;
        v264 = insert128(v262, v15->f0x6_16, 0, 16);
        v265 = *(uint64_u *)&g_148982198 + v249;
        v266 = (void *)(v265 + 4);
        v267 = *(uint32_u *)v266;
        if (v267 == *(uint32_u *)v265) {
            v268 = (v267 < 2 ? 1 : v267 >> 1) + v267;
            v269 = (void *)sub_144d9c140(16, (uint64_t)v268 << 4);
            v270 = *(uint32_u *)v266;
            if (v270 != 0) {
                memcpy(v269, *(uint64_u *)(v265 + 8), (uint64_t)v270 << 4);
            }
            v271 = (void *)(v265 + 8);
            v272 = *(uint64_u *)v271;
            if (v272 != 0) {
                sub_144d9c130(v272);
            }
            *(ptr_u *)v271 = v269;
            *(uint32_u *)v265 = v268;
            v273 = *(uint32_u *)v266;
        } else {
            v273 = v267;
            v269 = *(ptr_u *)(v265 + 8);
        }
        v274 = v_shuffle16x8(v264, v263, 0, 8, 1, 9, 2, 10, 3, 11);
        *(uint32_u *)v266 = v273 + 1;
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v274, v274, 0, 1, 3, 0, 4, 5, 6, 7),   &v275);
        *(uint128_t *)(v269 + ((uint64_t)(uint32_t)v273 << 4)) = v275;
        v276 = v15->f0xe_32;
        v277 = insert128(v275, v15->f0xc_16, 0, 16);
        v278 = *(uint64_u *)&g_1489821a8 + v249;
        v279 = (void *)(v278 + 4);
        v280 = *(uint32_u *)v279;
        if (v280 == *(uint32_u *)v278) {
            v281 = (v280 < 2 ? 1 : v280 >> 1) + v280;
            v282 = (void *)sub_144d9c140(16, (uint64_t)v281 << 4);
            v283 = *(uint32_u *)v279;
            if (v283 != 0) {
                memcpy(v282, *(uint64_u *)(v278 + 8), (uint64_t)v283 << 4);
            }
            v284 = (void *)(v278 + 8);
            v285 = *(uint64_u *)v284;
            if (v285 != 0) {
                sub_144d9c130(v285);
            }
            *(ptr_u *)v284 = v282;
            *(uint32_u *)v278 = v281;
            v286 = *(uint32_u *)v279;
        } else {
            v286 = v280;
            v282 = *(ptr_u *)(v278 + 8);
        }
        v287 = v_shuffle16x8(v277, v276, 0, 8, 1, 9, 2, 10, 3, 11);
        *(uint32_u *)v279 = v286 + 1;
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v287, v287, 0, 1, 3, 0, 4, 5, 6, 7),   &v288);
        *(uint128_t *)(v282 + ((uint64_t)(uint32_t)v286 << 4)) = v288;
    continue_b56:
        v15 = (void *)v15 + 40;
        v16 = v16 - 1;
    } while (v16 != 0);
    return;
}
