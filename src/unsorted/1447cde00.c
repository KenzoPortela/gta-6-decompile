#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447cde00.h"
#include "unsorted/14005c700.h"
#include "unsorted/14010e720.h"
#include "unsorted/140301860.h"
#include "unsorted/14063af30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_1447cde00(struct class_14667b160 *a1)
{
    uint128_t xmm14;
    int32_t v1, v15, v43, v58, v60, v61, v64, v99, v124, v192, v199, v251, v255, v287, v289, v291, v293;
    void *v2, *v6, *v8, *v9, *v18, *v19, *v46, *v49, *v57, *v59, *v63, *v97, *v100, *v101, *v102, *v110,
        *v112, *v113, *v114, *v115, *v117, *v118, *v119, *v120, *v125, *v162, *v180, *v193, *v195, *v200,
        *v203, *v208, *v210, *v211, *v229, *v231, *v232, *v292, *v297, *v298, *v300, *v302;
    struct class_14667b160 *v3;
    uint128_t v4, v5, v10, v27, v28, v29, v30, v32, v33, v40, v54, v55, v56, v95, v96, v103, v105, v107,
        v108, v133, v134, v135, v136, v138, v139, v146, v155, v156, v171, v172, v173, v174, v178, v179,
        v182, v184, v209, v213, v215, v216, v218, v220, v221, v222, v223, v224, v225, v226, v227, v230,
        v234, v236, v237, v239, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v261, v262,
        v263, v264, v265, v266, v273, v275, v276, v285, v286;
    uint64_t v7, v11, v14, v16, v17, v31, v45, v47, v48, v51, v52, v53, v62, v68, v69, v71, v72, v73,
        v74, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v89, v90, v92, v98, v104, v106, v109,
        v137, v151, v158, v161, v168, v189, v190, v191, v194, v196, v197, v198, v202, v214, v219, v228,
        v235, v240, v267, v294, v295, v296;
    struct s_1447cde00_32 *v12, *v67, *v76, *v290;
    uint32_t v13, v44, v70, v91, v93, v111, v166, v167;
    v256_t v20, v21, v22, v23, v24, v25, v26, v34, v35, v36, v37, v38, v39, v41, v42, v126, v127, v129,
        v130, v131, v132, v140, v141, v142, v143, v144, v145, v147, v148, v169, v170, v175, v176, v185,
        v186, v187, v188, v252, v253, v256, v257, v258, v259, v260, v268, v269, v270, v271, v272, v274,
        v277, v278, v279, v280, v281, v282, v283, v284;
    float v50;
    bool v65, v128;
    uint8_t v66, v87, v149, v159;
    struct class_14667b160 *v88;
    struct class_14667b160 *v94;
    uint16_t v116, v121, v122, v123, v152, v153, v154, v163, v164, v165, v201, v204, v205, v206, v299,
        v301, v303;
    struct s_1447cde00_33 *v150;
    struct s_1447cf650_0 *v157;
    struct s_1447cde00_34 *v160;
    struct class_14667b160 *v177;
    double v181, v183, v212, v217, v233, v238;
    struct s_1447cde00_37 *v207;
    struct class_14667b160 *v254;
    int64_t v288;
    uint64_t local_1b8;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0xd0_32;
    local_1b8 = (uint64_t)a1;
    v2 = (void *)sub_144f97130(v1 > -1 ? (int64_t)v1 << 4 : -1);
    if (v1 >= 1) {
        v3 = (struct class_14667b160 *)local_1b8;
        v4 = *(uint128_u *)((void *)v3 + 144);
        v5 = *(uint128_u *)((void *)v3 + 160);
        v6 = (void *)v3->f0xb0_64;
        v7 = 0;
        v8 = v2;
        do {
            v9 = v6 + v7;
            v10 = insert128((uint128_t)*(uint32_u *)v9, *(uint16_u *)(v9 + 4), 32, 16);
            v7 = v7 + 6;
            *(uint128_t *)v8 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v4, v4, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v10, v10, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v5, v5, 0, 1, 2, 0))));
            v8 = v8 + 16;
        } while ((uint64_t)(((int64_t)v1 << 1) + ((int64_t)v1 << 2)) != v7);
    }
    if (v1 == 0) {
        return;
    }
    v11 = local_1b8;
    v12 = *(ptr_u *)(v11 + 136);
    *(v256_u *)local_138 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    *(v256_u *)local_158 = v256(0x8, 0x8, 0x8, 0x8);
    *(v256_u *)local_178 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
    v13 = 0;
    do {
        if (v13 == 1000) break;
        v14 = v11 + 208;
        v15 = *(uint32_u *)v14;
        local_1ac = v13;
        v16 = (int64_t)v15 << 2;
        v17 = v15 < 0 ? 0xffffffffffffffff : v16;
        v18 = (void *)sub_144f97130(v17);
        v19 = (void *)sub_144f97130(v17);
        v20 = *(v256_u *)local_138;
        v21 = *(v256_u *)local_158;
        v22 = *(v256_u *)local_178;
        v23 = concat256_128(__clobbered_ymm14h, xmm14);
        v24 = v_eq32x8(v23, v23);
        if (v15 >= 1) {
            v25 = zext256_64((uint64_t)((int64_t)v15 - 1));
            v26 = xor256(v20, v_shuffle64x4(v25, v25, 0, 0, 0, 0));
            v27 = u128(0x1, 0x0);
            v28 = u128(0x3, 0x2);
            v29 = u128(0x5, 0x4);
            v30 = u128(0x7, 0x6);
            v31 = 0;
            v32 = u128(0x300000002, 0x100000000);
            v33 = u128(0x700000006, 0x500000004);
            do {
                v34 = concat256_128(v28, v27);
                v35 = concat256_128(v30, v29);
                v36 = v_add64x4(v21, v34);
                v37 = v_add64x4(v21, v35);
                v38 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v20, v35), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(v20, v34), v26)));
                v39 = xor256(v24, v_shuffle64x4(v38, v38, 0, 2, 1, 3));
                v40 = ((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39));
                v41 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v40, v40, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v31,   v18,   v32,   trunc128_256(v41),   v33,   extract128_256(v41, 128));
                __unknown("unlifted vpmaskmovd mem=rw",   v31,   v19,   v32,   trunc128_256(v41),   v33,   extract128_256(v41, 128));
                v42 = v_add32x8(v22, concat256_128(v33, v32));
                v31 = v31 + 32;
                v27 = trunc128_256(v36);
                v28 = extract128_256(v36, 128);
                v29 = trunc128_256(v37);
                v30 = extract128_256(v37, 128);
                v32 = trunc128_256(v42);
                v33 = extract128_256(v42, 128);
            } while ((uint64_t)((uint32_t)(v15 + 7) >> 3) << 5 != v31);
        }
        sub_1447cee10(v19, v19 + v16, (int64_t)v15, v2);
        v43 = *(uint32_u *)v14;
        if (v43 < 2) {
            if (v19 == NULL) {
                v44 = v43;
            } else {
                sub_144d9c130(v19);
                v44 = *(uint32_u *)(local_1b8 + 208);
            }
        } else {
            v45 = 0;
            v46 = v19;
            v47 = v43;
            do {
                v48 = *(int32_u *)(v19 + (v45 << 2));
                v45 = v45 + 1;
                v49 = v2 + (v48 << 4);
                v50 = 0.001f + *(float_u *)v49;
                v51 = 1;
                for (;;) {
                    v52 = *(int32_u *)(v46 + (v51 << 2));
                    v11 = v52 << 4;
                    v53 = (uint64_t)v2 + v11;
                    if (!(v50 >= *(float_u *)v53)) break;
                    v54 = v_fsub32x4(*(uint128_t *)v49, *(uint128_u *)v53);
                    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    if (1.0000001e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)))) {
                        v57 = v18 + (v48 << 2);
                        v58 = *(uint32_u *)v57;
                        v59 = v18 + (v52 << 2);
                        v60 = *(uint32_u *)v59;
                        v61 = v58 < v60 ? v58 : v60;
                        *(uint32_u *)v57 = v61;
                        *(uint32_u *)v59 = v61;
                        v53 = (uint32_t)v58;
                    }
                    v51 = v51 + 1;
                    if (v47 == v51) {
                        v11 = v53;
                        break;
                    }
                }
                v46 = v46 + 4;
                v47 = v47 - 1;
            } while (v45 != (uint32_t)(v43 - 1));
            sub_144d9c130(v19);
            v44 = *(uint32_u *)(local_1b8 + 208);
        }
        v62 = (int32_t)v44;
        v63 = (void *)sub_144f97130(v62);
        memset(v63, 0, v62);
        v64 = *(uint32_u *)(local_1b8 + 212);
        v65 = v64 < 1;
        if (!v65) {
            v66 = *(uint8_t *)(local_1b8 + 16);
            v67 = v12;
            v68 = 0;
            v69 = v64;
            do {
                v11 = (v68 << 4) + (uint64_t)v12;
                v70 = (uint32_t)v67->f0x3_8 & 7;
                if (v70 == 0) {
                    v71 = 4;
                    v72 = 6;
                    v73 = 8;
                    *(uint8_t *)(v63 + *(int32_u *)(v18 + ((uint64_t)*(uint16_u *)((void *)v67 + v71) << 2))) = 1;
                    v74 = v72 + (uint64_t)v67;
                    v75 = *(int32_u *)(v18 + ((uint64_t)*(uint16_u *)v74 << 2));
                    *(uint8_t *)(v63 + v75) = 1;
                    v76 = (struct s_1447cde00_32 *)(v11 + v73);
                    v11 = v75;
                } else {
                    if (v66 != 5) {
                        v77 = 4;
                        v78 = 6;
                        v79 = 8;
                        *(uint8_t *)(v63 + *(int32_u *)(v18 + ((uint64_t)*(uint16_u *)((void *)v67 + v77) << 2))) = 1;
                        v80 = v78 + (uint64_t)v67;
                    } else if (v70 == 4) {
                        v80 = v11;
                        v79 = 8;
                    } else {
                        if (v70 == 2) {
                            v81 = v11;
                            v82 = 8;
                            v83 = *(int32_u *)(v18 + ((uint64_t)*(uint16_u *)v81 << 2));
                            *(uint8_t *)(v63 + v83) = 1;
                            v76 = (struct s_1447cde00_32 *)(v11 + v82);
                            v11 = v83;
                            goto continue_b30;
                        }
                        if (v70 == 1) {
                            v76 = v67;
                            goto continue_b30;
                        }
                        *(uint8_t *)(v63 + *(int32_u *)(v18 + ((uint64_t)v67->f0x4_16 << 2))) = 1;
                        v84 = 6;
                        v85 = 8;
                        v79 = 10;
                        *(uint8_t *)(v63 + *(int32_u *)(v18 + ((uint64_t)*(uint16_u *)((void *)v67 + v84) << 2))) = 1;
                        v80 = v85 + (uint64_t)v67;
                    }
                    v86 = *(int32_u *)(v18 + ((uint64_t)*(uint16_u *)v80 << 2));
                    *(uint8_t *)(v63 + v86) = 1;
                    v76 = (struct s_1447cde00_32 *)(v11 + v79);
                    v11 = v86;
                }
            continue_b30:
                *(uint8_t *)(v63 + *(int32_u *)(v18 + ((uint64_t)v76->f0x0_16 << 2))) = 1;
                v67 = (void *)v67 + 16;
                v68 = v68 + 1;
                v69 = v69 - 1;
            } while (v69 != 0);
        }
        if ((int32_t)v44 < 1) {
            if (v44 == 0) {
                v87 = 1;
                goto L_b60;
            }
            v88 = (struct class_14667b160 *)local_1b8;
            v88->f0xd0_32 = 0;
        } else {
            v89 = v44;
            v90 = 0;
            v91 = 0;
            do {
                v92 = v90 + 1;
                v93 = v91 + *(uint8_t *)(v63 + v90);
                v90 = v92;
                v91 = v93;
            } while (v89 != v90);
            if (v44 == v93) {
                v87 = 1;
                sub_144d9c130(v63);
                goto L_b62;
            }
            v94 = (struct class_14667b160 *)local_1b8;
            v95 = *(uint128_u *)((void *)v94 + 144);
            v96 = *(uint128_u *)((void *)v94 + 160);
            v97 = (void *)(v94->f0xb0_64 + 4);
            v98 = 0;
            v99 = 0;
            v100 = v2;
            v101 = v97;
            do {
                if (*(uint8_t *)(v63 + v98) != 1) {
                    v102 = v18 + (v98 << 2);
                    *(uint32_u *)v102 = *(uint32_u *)(v18 + ((int64_t)*(int32_u *)v102 << 2));
                    v99 = v99 + 1;
                } else {
                    *(uint32_u *)(v18 + (v98 << 2)) = (uint32_t)v98 - v99;
                    v103 = insert128((uint128_t)*(uint32_u *)(v101 - 4), *(uint16_u *)v101, 32, 16);
                    *(uint128_t *)(v100 - ((int64_t)v99 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v95, v95, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v103, v103, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v96, v96, 0, 1, 2, 0))));
                }
                v98 = v98 + 1;
                v100 = v100 + 16;
                v101 = v101 + 6;
            } while (v89 != v98);
            v88 = (struct class_14667b160 *)local_1b8;
            v88->f0xd0_32 = v93;
            if (v93 != 0) {
                v104 = 0;
                do {
                    v105 = *(uint128_t *)((void *)v88 + 144);
                    v106 = v104 + 16;
                    v107 = rcpps(v105);
                    v108 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v107, v105, u128(0xbf800000bf800000, 0xbf800000bf800000)), v107, v_fneg32x4(v107)), v_fsub32x4(*(uint128_t *)((void *)v88 + 160), *(uint128_u *)(v2 + v104)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    *(uint32_u *)(v97 - 4) = v_shuffle16x8(v108, v108, 0, 2, 2, 3, 4, 5, 6, 7);
                    *(uint16_u *)v97 = (uint16_t)(v108 >> 64);
                    v104 = v106;
                    v97 = v97 + 6;
                } while ((uint64_t)v93 << 4 != v104);
            }
        }
        if (v65) {
            v87 = 0;
        } else {
            v109 = 0;
            do {
                v110 = (void *)v12 + v109;
                v111 = (uint32_t)*(uint8_t *)(v110 + 3) & 7;
                if (v111 == 0 || v88->f0x10_8 != 5) {
                    v112 = v110 + 4;
                    *(uint16_u *)v112 = *(uint16_u *)(v18 + ((uint64_t)*(uint16_u *)v112 << 2));
                    v113 = v110 + 6;
                    *(uint16_u *)v113 = *(uint16_u *)(v18 + ((uint64_t)*(uint16_u *)v113 << 2));
                    v114 = v110 + 8;
                    *(uint16_u *)v114 = *(uint16_u *)(v18 + ((uint64_t)*(uint16_u *)v114 << 2));
                } else if (v111 == 4 || v111 == 2) {
                    v115 = v110 + 8;
                    v116 = *(uint16_u *)(v18 + ((uint64_t)*(uint16_u *)v115 << 2));
                    *(uint16_u *)v110 = *(uint16_u *)(v18 + ((uint64_t)*(uint16_u *)v110 << 2));
                    *(uint16_u *)v115 = v116;
                } else if (v111 != 1) {
                    v117 = v110 + 4;
                    v118 = v110 + 6;
                    v119 = v110 + 8;
                    v120 = v110 + 10;
                    v121 = *(uint16_u *)(v18 + ((uint64_t)*(uint16_u *)v118 << 2));
                    v122 = *(uint16_u *)(v18 + ((uint64_t)*(uint16_u *)v119 << 2));
                    v123 = *(uint16_u *)(v18 + ((uint64_t)*(uint16_u *)v120 << 2));
                    *(uint16_u *)v117 = *(uint16_u *)(v18 + ((uint64_t)*(uint16_u *)v117 << 2));
                    *(uint16_u *)v118 = v121;
                    *(uint16_u *)v119 = v122;
                    *(uint16_u *)v120 = v123;
                } else {
                    *(uint16_u *)v110 = *(uint16_u *)(v18 + ((uint64_t)*(uint16_u *)v110 << 2));
                }
                v109 = v109 + 16;
            } while ((uint64_t)((int64_t)v64 << 4) != v109);
            v87 = 0;
        }
    L_b60:
        if (v63 != NULL) {
            sub_144d9c130(v63);
        }
    L_b62:
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
        v11 = local_1b8;
        v13 = local_1ac + 1;
        xmm14 = trunc128_256(v24);
    } while (v87 == 0);
    v124 = *(uint32_u *)(v11 + 212);
    v125 = (void *)sub_144f97130(v124 < 0 ? -1 : (int64_t)v124 << 2);
    v126 = *(v256_u *)local_138;
    v127 = *(v256_u *)local_158;
    v128 = v124 < 1;
    if (!v128) {
        v129 = *(v256_u *)local_178;
        v130 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v131 = zext256_64((uint64_t)((int64_t)v124 - 1));
        v132 = xor256(v126, v_shuffle64x4(v131, v131, 0, 0, 0, 0));
        v133 = u128(0x1, 0x0);
        v134 = u128(0x3, 0x2);
        v135 = u128(0x5, 0x4);
        v136 = u128(0x7, 0x6);
        v137 = 0;
        v138 = u128(0x300000002, 0x100000000);
        v139 = u128(0x700000006, 0x500000004);
        do {
            v140 = concat256_128(v134, v133);
            v141 = concat256_128(v136, v135);
            v142 = v_add64x4(v127, v140);
            v143 = v_add64x4(v127, v141);
            v144 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v126, v141), v132)), v_truncsats32to16x8(v_sgt64x4(xor256(v126, v140), v132)));
            v145 = xor256(v_shuffle64x4(v144, v144, 0, 2, 1, 3), v_eq32x8(v130, v130));
            v146 = ((uint128_t)v_truncsats32to16x4(extract128_256(v145, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v145));
            v147 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v146, v146, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v137,   v125,   v138,   trunc128_256(v147),   v139,   extract128_256(v147, 128));
            v148 = v_add32x8(v129, concat256_128(v139, v138));
            v137 = v137 + 32;
            v133 = trunc128_256(v142);
            v134 = extract128_256(v142, 128);
            v135 = trunc128_256(v143);
            v136 = extract128_256(v143, 128);
            v138 = trunc128_256(v148);
            v139 = extract128_256(v148, 128);
        } while ((uint64_t)((uint32_t)(v124 + 7) >> 3) << 5 != v137);
        v149 = *(uint8_t *)(local_1b8 + 16);
        v150 = (void *)v12 + 3;
        v151 = 0;
        do {
            if ((v150->f0x0_8 & 7) != 0 && v149 == 5) goto continue_b75;
            v152 = v150->f0x1_16;
            v153 = v150->f0x3_16;
            if (v152 != v153) {
                v154 = v150->f0x5_16;
                if (((v153 == v154) | (v152 == v154)) == 0) {
                    v155 = *(uint128_t *)(v2 + ((uint32_t)v154 << 4));
                    v156 = *(uint128_t *)(v2 + ((uint32_t)v152 << 4));
                    local_108 = *(uint128_t *)(v2 + ((uint32_t)v153 << 4));
                    local_f8 = v156;
                    local_118 = v155;
                    if ((uint8_t)sub_1447cf570(&local_f8, &local_108, &local_118) == 0) goto continue_b75;
                }
            }
            *(uint32_u *)(v125 + (v151 << 2)) = 0xffffffff;
        continue_b75:
            v151 = v151 + 1;
            v150 = (void *)v150 + 16;
        } while ((uint64_t)v124 != v151);
    }
    v157 = (struct s_1447cf650_0 *)sub_144f97130(mulhi_u64((uint64_t)v124, 12) == 0 ? (int64_t)v124 * 12 : -1);
    if (v128) {
        v158 = 0;
    } else {
        v159 = *(uint8_t *)(local_1b8 + 16);
        v160 = (void *)v12 + 3;
        v158 = 0;
        v161 = 0;
        do {
            if ((v160->f0x0_8 & 7) == 0 || v159 != 5) {
                v162 = (void *)v157 + (int64_t)(int32_t)v158 * 12;
                *(uint32_u *)v162 = v161;
                v163 = v160->f0x3_16;
                v164 = v160->f0x1_16;
                v165 = v160->f0x5_16;
                v166 = v164 < v163 ? (uint32_t)v164 : (uint32_t)v163;
                v167 = v164 > v163 ? (uint32_t)v164 : (uint32_t)v163;
                *(uint32_u *)(v162 + 4) = (uint16_t)v166 >= v165 ? (uint32_t)v165 : v166;
                *(uint32_u *)(v162 + 8) = (uint16_t)v167 <= v165 ? (uint32_t)v165 : v167;
                v158 = (uint32_t)v158 + 1;
            }
            v161 = v161 + 1;
            v160 = (void *)v160 + 16;
        } while ((uint64_t)v124 != v161);
    }
    v168 = (int32_t)v158;
    sub_1447cf650(v157, (void *)v157 + v168 * 12, v168);
    if ((int32_t)v158 < 2) {
        v169 = *(v256_u *)local_138;
        v170 = *(v256_u *)local_158;
        if (v157 == NULL) {
            v171 = trunc128_256(v169);
            v172 = extract128_256(v169, 128);
            v173 = trunc128_256(v170);
            v174 = extract128_256(v170, 128);
        } else {
            sub_144d9c130(v157);
            v175 = *(v256_u *)local_158;
            v176 = *(v256_u *)local_138;
            v171 = trunc128_256(v176);
            v172 = extract128_256(v176, 128);
            v173 = trunc128_256(v175);
            v174 = extract128_256(v175, 128);
        }
    } else {
        v177 = (struct class_14667b160 *)local_1b8;
        local_1a0 = (uint64_t)v157;
        local_188 = (uint32_t)(v158 - 1);
        local_190 = (uint32_t)v158;
        local_1a8 = (uint64_t)v157 + 20;
        v178 = *(uint128_t *)((void *)v177 + 144);
        v179 = *(uint128_t *)((void *)v177 + 160);
        v180 = (void *)v177->f0xb0_64;
        local_198 = v177->f0x88_64;
        v181 = (double)as_f32((uint32_t)v178);
        v182 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v178, v178, 1, 2, 6, 7));
        v183 = (double)as_f32((uint32_t)v179);
        v184 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v179, v179, 1, 2, 6, 7));
        v185 = v_shuffle32x8(v_shuffle64x4(zext256_128(v182), zext256_128(v182), 0, 0, 1, 3), zext256_128(insert128(v178, as_u64(v181), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
        v186 = v_shuffle64x4(v185, v185, 0, 1, 2, 0);
        v187 = v_shuffle32x8(v_shuffle64x4(zext256_128(v184), zext256_128(v184), 0, 0, 1, 3), zext256_128(insert128(v179, as_u64(v183), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
        v188 = v_shuffle64x4(v187, v187, 0, 1, 2, 0);
        v189 = 0;
        v190 = 1;
        do {
            v191 = v189 * 12;
            v192 = *(uint32_u *)((void *)v157 + v191);
            v193 = v125 + ((int64_t)v192 << 2);
            if (*(uint32_u *)v193 != (uint32_t)v192) goto continue_b108;
            v194 = local_198;
            v195 = (void *)local_1a8;
            v196 = local_1a0 + v191;
            local_1ac = *(uint32_u *)(v196 + 4);
            v197 = (int64_t)v192 << 4;
            v198 = local_190;
            *(ptr_u *)local_178 = (void *)v12 + v197 + 4;
            local_180 = v194 + v197 + 4;
            while (local_1ac == *(uint32_u *)(v195 - 4)) {
                if (*(uint32_u *)(v196 + 8) != *(uint32_u *)v195) break;
                if (*(uint32_u *)v193 == -1) goto continue_1447ceb2b;
                v199 = *(uint32_u *)(v195 - 8);
                v200 = v125 + ((int64_t)v199 << 2);
                if (*(uint32_u *)v200 == -1) goto continue_1447ceb2b;
                v201 = *(uint16_u *)*(uint64_u *)local_178;
                v202 = (int64_t)v199 << 4;
                v203 = (void *)v12 + v202;
                v204 = *(uint16_u *)(v203 + 4);
                if (v201 != v204 && v201 != *(uint16_u *)(v203 + 6) && v201 != *(uint16_u *)(v203 + 8)) goto continue_1447ceb2b;
                v205 = *(uint16_u *)(*(uint64_u *)local_178 + 2);
                if (v205 != v204 && v205 != *(uint16_u *)(v203 + 6) && v205 != *(uint16_u *)(v203 + 8)) goto continue_1447ceb2b;
                v206 = *(uint16_u *)(*(uint64_u *)local_178 + 4);
                if (v206 != v204 && v206 != *(uint16_u *)(v203 + 6) && v206 != *(uint16_u *)(v203 + 8)) goto continue_1447ceb2b;
                v207 = (struct s_1447cde00_37 *)local_180;
                v208 = v180 + (uint64_t)v207->f0x4_16 * 6;
                v209 = insert128((uint128_t)*(uint32_u *)v208, *(uint16_u *)(v208 + 4), 32, 16);
                v210 = v180 + (uint64_t)v207->f0x2_16 * 6;
                v211 = v180 + (uint64_t)v207->f0x0_16 * 6;
                v212 = f64_fma(v181, (double)(int32_t)*(int16_u *)v210, v183);
                v213 = insert128(insert128(u128(0x3f8000003f800000, 0x3f8000003f800000), as_u64(v212), 0, 64), as_u32((float)v212), 0, 32);
                v214 = v_fconvert64to32x2(v_fmuladd64x2(v182, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v210 + 2))), v184));
                v215 = v_shuffle32x4(v_shuffle32x4(insert128(v213, v214, 64, 64), (uint128_t)v214, 0, 2, 5, 7), v213, 0, 1, 2, 4);
                v216 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v186, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v209, v209, 0, 1, 2, 0, 4, 5, 6, 7))), v188)), v215);
                v217 = f64_fma(v181, (double)(int32_t)*(int16_u *)v211, v183);
                v218 = insert128(insert128(u128(0x3f8000003f800000, 0x3f8000003f800000), as_u64(v217), 0, 64), as_u32((float)v217), 0, 32);
                v219 = v_fconvert64to32x2(v_fmuladd64x2(v182, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v211 + 2))), v184));
                v220 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v218, v219, 64, 64), (uint128_t)v219, 0, 2, 5, 7), v218, 0, 1, 2, 4), v215);
                v221 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v216, v216, 2, 0, 5, 7)), v_shuffle32x4(v220, v220, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v220, v220, 2, 0, 5, 7), v_shuffle32x4(v216, v216, 1, 2, 4, 7)));
                v222 = v_shuffle32x4(v_fmul32x4(v221, v221), 0, 0, 1, 2, 7);
                v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
                if ((v_fcmp_une32x4(v224, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v225 = rsqrtps(v224);
                    v226 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v224) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v225, v225), v224), u128(0x3f0000003f000000, 0x3f0000003f000000)), v225, v225), v224);
                    v227 = rcpps(v226);
                    v221 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v227, v226, u128(0xbf800000bf800000, 0xbf800000bf800000))), v227, v227), v221);
                }
                v228 = local_198 + v202;
                v229 = v180 + (uint64_t)*(uint16_u *)(v228 + 8) * 6;
                v230 = insert128((uint128_t)*(uint32_u *)v229, *(uint16_u *)(v229 + 4), 32, 16);
                v231 = v180 + (uint64_t)*(uint16_u *)(v228 + 6) * 6;
                v232 = v180 + (uint64_t)*(uint16_u *)(v228 + 4) * 6;
                v233 = f64_fma(v181, (double)(int32_t)*(int16_u *)v231, v183);
                v234 = insert128(insert128(u128(0x3f8000003f800000, 0x3f8000003f800000), as_u64(v233), 0, 64), as_u32((float)v233), 0, 32);
                v235 = v_fconvert64to32x2(v_fmuladd64x2(v182, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v231 + 2))), v184));
                v236 = v_shuffle32x4(v_shuffle32x4(insert128(v234, v235, 64, 64), (uint128_t)v235, 0, 2, 5, 7), v234, 0, 1, 2, 4);
                v237 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v186, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v230, v230, 0, 1, 2, 0, 4, 5, 6, 7))), v188)), v236);
                v238 = f64_fma(v181, (double)(int32_t)*(int16_u *)v232, v183);
                v239 = insert128(insert128(v178, as_u64(v238), 0, 64), as_u32((float)v238), 0, 32);
                v240 = v_fconvert64to32x2(v_fmuladd64x2(v182, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v232 + 2))), v184));
                v241 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v239, v240, 64, 64), (uint128_t)v240, 0, 2, 5, 7), v239, 0, 1, 2, 4), v236);
                v242 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v237, v237, 2, 0, 5, 7)), v_shuffle32x4(v241, v241, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v241, v241, 2, 0, 5, 7), v_shuffle32x4(v237, v237, 1, 2, 4, 7)));
                v243 = v_shuffle32x4(v_fmul32x4(v242, v242), 0, 0, 1, 2, 7);
                v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
                v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
                if ((v_fcmp_une32x4(v245, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v246 = rsqrtps(v245);
                    v247 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v245) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v246, v246), v245), u128(0x3f0000003f000000, 0x3f0000003f000000)), v246, v246), v245);
                    v248 = rcpps(v247);
                    v242 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v248, v247, u128(0xbf800000bf800000, 0xbf800000bf800000))), v248, v248), v242);
                }
                v249 = v_shuffle32x4(v_fmul32x4(v242, v221), 0, 0, 1, 2, 7);
                v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7))) > 0.0f) {
                    v251 = v192 < v199 ? v192 : v199;
                    *(uint32_u *)v193 = v251;
                    *(uint32_u *)v200 = v251;
                }
            continue_1447ceb2b:
                v198 = v198 - 1;
                if (v190 == v198) break;
                v195 = v195 + 12;
            }
        continue_b108:
            local_1a8 = local_1a8 + 12;
            v157 = (struct s_1447cf650_0 *)local_1a0;
            v189 = v189 + 1;
            v190 = v190 + 1;
        } while (v189 != local_188);
        sub_144d9c130(v157);
        v252 = *(v256_u *)local_158;
        v253 = *(v256_u *)local_138;
        v171 = trunc128_256(v253);
        v172 = extract128_256(v253, 128);
        v173 = trunc128_256(v252);
        v174 = extract128_256(v252, 128);
    }
    v254 = (struct class_14667b160 *)local_1b8;
    v255 = v254->f0xd4_32;
    if (v255 >= 1) {
        v256 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v257 = v_eq32x8(v256, v256);
        v258 = zext256_64((uint64_t)((int64_t)v255 - 1));
        v259 = concat256_128(v172, v171);
        v260 = xor256(v259, v_shuffle64x4(v258, v258, 0, 0, 0, 0));
        v261 = u128(0x5, 0x4);
        v262 = u128(0x7, 0x6);
        v263 = (uint32_t)v255;
        v264 = 0;
        v265 = u128(0x1, 0x0);
        v266 = u128(0x3, 0x2);
        v267 = 0;
        do {
            v268 = concat256_128(v262, v261);
            v269 = concat256_128(v266, v265);
            v270 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v259, v268), v260)), v_truncsats32to16x8(v_sgt64x4(xor256(v259, v269), v260)));
            v271 = v_shuffle64x4(v270, v270, 0, 2, 1, 3);
            v272 = xor256(v271, v257);
            v273 = ((uint128_t)v_truncsats32to16x4(extract128_256(v272, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v272));
            v274 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v273, v273, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v267,   v125,   trunc128_256(v274),   extract128_256(v274, 128),   &v275,   &v276);
            v267 = v267 + 32;
            v277 = concat256_128(v174, v173);
            v278 = v_add64x4(v277, v269);
            v279 = v_add64x4(v277, v268);
            v280 = concat256_128(v_truncsats32to16x8(v_eq64x4(v268, v_zext32to64x4(v275))), v_truncsats32to16x8(v_eq64x4(v269, v_zext32to64x4(v276))));
            v281 = v_shuffle64x4(v280, v280, 0, 2, 1, 3);
            v282 = concat256_128(v264, v263);
            v283 = v_add32x8(v282, xor256(v_shuffle64x4(v281, v281, 0, 2, 1, 3), v257));
            v261 = trunc128_256(v279);
            v262 = extract128_256(v279, 128);
            v263 = trunc128_256(v283);
            v264 = extract128_256(v283, 128);
            v265 = trunc128_256(v278);
            v266 = extract128_256(v278, 128);
        } while ((uint64_t)((uint32_t)(v255 + 7) >> 3) << 5 != v267);
        v284 = v_select32x8(v_shuffle64x4(v271, v271, 0, 2, 1, 3), v282, v283);
        v285 = v_add32x4(v_shuffle32x4(extract128_256(v284, 128), trunc128_256(v284), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v284, 128), trunc128_256(v284), 1, 3, 5, 7));
        v286 = v_add32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
        v287 = v_add32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7));
        if (v255 != v287) {
            v288 = 0;
            v289 = 0;
            v290 = v12;
            v291 = v255;
            do {
                v292 = v125 + (v288 << 2);
                v293 = *(uint32_u *)v292;
                if ((uint64_t)v288 != (uint32_t)v293) {
                    if (v293 != -1) {
                        *(uint32_u *)v292 = *(uint32_u *)(v125 + ((int64_t)v293 << 2));
                    }
                    v289 = v289 + 1;
                } else {
                    *(uint32_u *)v292 = (uint32_t)v288 - v289;
                    v294 = v289;
                    *(uint128_u *)((void *)v290 - (v294 << 4)) = *(uint128_u *)v290;
                    v295 = v254->f0x118_64 + v288;
                    *(uint8_t *)(v295 - v294) = *(uint8_t *)v295;
                    v291 = v254->f0xd4_32;
                }
                v288 = v288 + 1;
                v290 = (void *)v290 + 16;
            } while (v288 < v291);
            v254->f0xd4_32 = v287;
            if (v287 < 1) {
                sub_144d9c130(v125);
                goto L_b136;
            }
            v296 = 0;
            do {
                v297 = (void *)v12 + v296;
                if ((*(uint8_t *)(v297 + 3) & 7) != 0 && v254->f0x10_8 == 5) goto continue_1447ced61;
                v298 = v297 + 10;
                v299 = *(uint16_u *)v298;
                if (v299 != 0xffff) {
                    *(uint16_u *)v298 = *(uint16_u *)(v125 + ((uint64_t)v299 << 2));
                }
                v300 = v297 + 12;
                v301 = *(uint16_u *)v300;
                if (v301 != 0xffff) {
                    *(uint16_u *)v300 = *(uint16_u *)(v125 + ((uint64_t)v301 << 2));
                }
                v302 = v297 + 14;
                v303 = *(uint16_u *)v302;
                if (v303 != 0xffff) {
                    *(uint16_u *)v302 = *(uint16_u *)(v125 + ((uint64_t)v303 << 2));
                }
            continue_1447ced61:
                v296 = v296 + 16;
            } while ((uint64_t)(uint32_t)v287 << 4 != v296);
        }
    }
    if (v125 != NULL) {
        sub_144d9c130(v125);
    }
L_b136:
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v254->f0x84_16 = v254->f0xd0_16;
    return;
}

void sub_1447cee10(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v10, v15, v16, v17, v22, v23, v29, v32, v40, v43, v52, v77, v80, v90, v97, v104;
    void *v2, *v3, *v4, *v13, *v18, *v24, *v33, *v36, *v38, *v46, *v56, *v57, *v58, *v59, *v64, *v68,
        *v72, *v84, *v95, *v100, *v101, *v105, *v106;
    int64_t v5, v78, v79, v82, v83, v86, v89, v91, v92, v93, v94, v98;
    int32_t v6, v8, v11, v14, v19, v21, v25, v27, v28, v30, v34, v37, v39, v41, v44, v47, v48, v50, v53,
        v55, v61, v65, v81, v87, v88, v99, v102;
    float v7, v9, v12, v20, v26, v31, v35, v42, v45, v49, v51, v54, v60, v62, v66, v67, v85, v96, v103;
    uint32_t v63, v69, v70, v71, v73, v74, v75, v76;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 4;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (v5 < 41) {
                    v6 = *(uint32_u *)v4;
                    v7 = *(float_u *)(a4 + ((int64_t)v6 << 4));
                    v8 = *(uint32_u *)a1;
                    if (!(*(float_u *)(a4 + ((int64_t)v8 << 4)) > v7)) {
                        v9 = v7;
                        v10 = v6;
                    } else {
                        *(uint32_u *)v4 = v8;
                        *(uint32_u *)a1 = v6;
                        v10 = *(int32_u *)v4;
                        v9 = *(float_u *)(a4 + (v10 << 4));
                    }
                    v11 = *(uint32_u *)v3;
                    v12 = *(float_u *)(a4 + ((int64_t)v11 << 4));
                    if (!(v9 > v12)) {
                        v13 = v4;
                    } else {
                        *(uint32_u *)v3 = v10;
                        *(uint32_u *)v4 = v11;
                        v14 = *(uint32_u *)a1;
                        if (!(*(float_u *)(a4 + ((int64_t)v14 << 4)) > v12)) {
                            v13 = v4;
                        } else {
                            *(uint32_u *)v4 = v14;
                            *(uint32_u *)a1 = v11;
                            v13 = v4;
                        }
                    }
                } else {
                    v15 = v5 + 1;
                    v16 = v15 >> 3;
                    v17 = v16 << 2;
                    v18 = a1 + v17;
                    v19 = *(uint32_u *)v18;
                    v20 = *(float_u *)(a4 + ((int64_t)v19 << 4));
                    v21 = *(uint32_u *)a1;
                    if (!(*(float_u *)(a4 + ((int64_t)v21 << 4)) > v20)) {
                        v22 = v19;
                    } else {
                        *(uint32_u *)v18 = v21;
                        *(uint32_u *)a1 = v19;
                        v22 = *(int32_u *)v18;
                        v20 = *(float_u *)(a4 + (v22 << 4));
                    }
                    v23 = v15 & 0xfffffffffffffff8;
                    v24 = a1 + v23;
                    v25 = *(uint32_u *)v24;
                    v26 = *(float_u *)(a4 + ((int64_t)v25 << 4));
                    if (v20 > v26) {
                        *(uint32_u *)v24 = v22;
                        *(uint32_u *)v18 = v25;
                        v27 = *(uint32_u *)a1;
                        if (*(float_u *)(a4 + ((int64_t)v27 << 4)) > v26) {
                            *(uint32_u *)v18 = v27;
                            *(uint32_u *)a1 = v25;
                        }
                    }
                    v28 = *(uint32_u *)v4;
                    v29 = -v16;
                    v30 = *(uint32_u *)(v4 - v17);
                    v31 = *(float_u *)(a4 + ((int64_t)v28 << 4));
                    if (!(*(float_u *)(a4 + ((int64_t)v30 << 4)) > v31)) {
                        v32 = v28;
                    } else {
                        *(uint32_u *)v4 = v30;
                        *(uint32_u *)(v4 + (v29 << 2)) = v28;
                        v32 = *(int32_u *)v4;
                        v31 = *(float_u *)(a4 + (v32 << 4));
                    }
                    v33 = v4 + v17;
                    v34 = *(uint32_u *)v33;
                    v35 = *(float_u *)(a4 + ((int64_t)v34 << 4));
                    if (v31 > v35) {
                        *(uint32_u *)v33 = v32;
                        *(uint32_u *)v4 = v34;
                        v36 = v4 + (v29 << 2);
                        v37 = *(uint32_u *)v36;
                        if (*(float_u *)(a4 + ((int64_t)v37 << 4)) > v35) {
                            *(uint32_u *)v4 = v37;
                            *(uint32_u *)v36 = v34;
                        }
                    }
                    v38 = v3 + (v29 << 2);
                    v39 = *(uint32_u *)v38;
                    v40 = -(v16 << 1);
                    v41 = *(uint32_u *)(v3 - v23);
                    v42 = *(float_u *)(a4 + ((int64_t)v39 << 4));
                    if (!(*(float_u *)(a4 + ((int64_t)v41 << 4)) > v42)) {
                        v43 = v39;
                    } else {
                        *(uint32_u *)v38 = v41;
                        *(uint32_u *)(v3 + (v40 << 2)) = v39;
                        v43 = *(int32_u *)v38;
                        v42 = *(float_u *)(a4 + (v43 << 4));
                    }
                    v44 = *(uint32_u *)v3;
                    v45 = *(float_u *)(a4 + ((int64_t)v44 << 4));
                    if (v42 > v45) {
                        *(uint32_u *)v3 = v43;
                        *(uint32_u *)v38 = v44;
                        v46 = v3 + (v40 << 2);
                        v47 = *(uint32_u *)v46;
                        if (*(float_u *)(a4 + ((int64_t)v47 << 4)) > v45) {
                            *(uint32_u *)v38 = v47;
                            *(uint32_u *)v46 = v44;
                        }
                    }
                    v48 = *(uint32_u *)v4;
                    v49 = *(float_u *)(a4 + ((int64_t)v48 << 4));
                    v50 = *(uint32_u *)v18;
                    if (!(*(float_u *)(a4 + ((int64_t)v50 << 4)) > v49)) {
                        v51 = v49;
                        v52 = v48;
                    } else {
                        *(uint32_u *)v4 = v50;
                        *(uint32_u *)v18 = v48;
                        v52 = *(int32_u *)v4;
                        v51 = *(float_u *)(a4 + (v52 << 4));
                    }
                    v53 = *(uint32_u *)v38;
                    v54 = *(float_u *)(a4 + ((int64_t)v53 << 4));
                    if (!(v51 > v54)) {
                        v13 = v4;
                    } else {
                        *(uint32_u *)v38 = v52;
                        *(uint32_u *)v4 = v53;
                        v55 = *(uint32_u *)v18;
                        if (!(*(float_u *)(a4 + ((int64_t)v55 << 4)) > v54)) {
                            v13 = v4;
                        } else {
                            *(uint32_u *)v4 = v55;
                            *(uint32_u *)v18 = v53;
                            v13 = v4;
                        }
                    }
                }
                while ((uint64_t)v13 > (uint64_t)a1) {
                    v56 = v13 - 4;
                    if (f32_lessgreater(*(float_u *)(a4 + ((int64_t)*(int32_u *)v56 << 4)), *(float_u *)(a4 + ((int64_t)*(int32_u *)v13 << 4)))) break;
                    v13 = v56;
                }
                v57 = v4 + 4;
                while ((uint64_t)v57 < (uint64_t)a2) {
                    if (f32_lessgreater(*(float_u *)(a4 + ((int64_t)*(int32_u *)v57 << 4)), *(float_u *)(a4 + ((int64_t)*(int32_u *)v13 << 4)))) break;
                    v57 = v57 + 4;
                }
                v58 = v57;
                v59 = v13;
                for (;;) {
                    if ((uint64_t)v57 < (uint64_t)a2) {
                        v60 = *(float_u *)(a4 + ((int64_t)*(int32_u *)v13 << 4));
                        v61 = *(uint32_u *)v57;
                        v62 = *(float_u *)(a4 + ((int64_t)v61 << 4));
                        if (!(v62 > v60)) {
                            if (v60 > v62) goto L_b51;
                            if (v57 != v58) {
                                v63 = *(uint32_u *)v58;
                                *(uint32_u *)v58 = v61;
                                *(uint32_u *)v57 = v63;
                            }
                            v58 = v58 + 4;
                        }
                        v57 = v57 + 4;
                        continue;
                    }
                L_b51:
                    if ((uint64_t)v59 <= (uint64_t)a1) {
                        v64 = v59;
                    } else {
                        do {
                            v64 = v59 - 4;
                            v65 = *(uint32_u *)v64;
                            v66 = *(float_u *)(a4 + ((int64_t)v65 << 4));
                            v67 = *(float_u *)(a4 + ((int64_t)*(int32_u *)v13 << 4));
                            if (!(v67 > v66)) {
                                if (v66 > v67) {
                                    v64 = v59;
                                    goto L_b62;
                                }
                                v68 = v13 - 4;
                                if (v59 == v13) {
                                    v13 = v68;
                                } else {
                                    v69 = *(uint32_u *)v68;
                                    *(uint32_u *)v68 = v65;
                                    *(uint32_u *)v64 = v69;
                                    v13 = v68;
                                }
                            }
                            v59 = v64;
                        } while ((uint64_t)v59 > (uint64_t)a1);
                    }
                L_b62:
                    if (v57 == a2 && v64 == a1) break;
                    if (v64 == a1) {
                        v70 = *(uint32_u *)v13;
                        if (v58 == v57) {
                            v71 = v70;
                        } else {
                            *(uint32_u *)v13 = *(uint32_u *)v58;
                            *(uint32_u *)v58 = v70;
                            v71 = *(uint32_u *)v13;
                        }
                        *(uint32_u *)v13 = *(uint32_u *)v57;
                        *(uint32_u *)v57 = v71;
                        v57 = v57 + 4;
                        v13 = v13 + 4;
                        v58 = v58 + 4;
                        v59 = a1;
                    } else {
                        v59 = v64 - 4;
                        if (v57 == a2) {
                            v72 = v13 - 4;
                            v73 = *(uint32_u *)v72;
                            if (v64 == v13) {
                                v74 = v73;
                            } else {
                                v75 = *(uint32_u *)v59;
                                *(uint32_u *)v59 = v73;
                                *(uint32_u *)v72 = v75;
                                v74 = v75;
                            }
                            v58 = v58 - 4;
                            *(uint32_u *)v72 = *(uint32_u *)v58;
                            *(uint32_u *)v58 = v74;
                            v13 = v72;
                        } else {
                            v76 = *(uint32_u *)v57;
                            *(uint32_u *)v57 = *(uint32_u *)v59;
                            *(uint32_u *)v59 = v76;
                            v57 = v57 + 4;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v13 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v58)) {
                    sub_1447cee10(v58, a2, a3, a4);
                    v2 = v13;
                    a2 = v13;
                } else {
                    sub_1447cee10(a1, v13, a3, a4);
                    v2 = a2;
                    a1 = v58;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) goto L_b1;
            } while (a3 != 0);
        }
        v77 = (v1 >> 2) - 1;
        v78 = v77 >> 1;
        v79 = v1 >> 3;
        for (;;) {
            v80 = v79 - 1;
            v81 = *(uint32_u *)(a1 + (v79 << 2) - 4);
            if (v79 > v78) {
                v82 = v80;
            } else {
                v83 = v80;
                do {
                    v84 = a1 + (v83 << 3);
                    if (*(float_u *)(a4 + ((int64_t)*(int32_u *)(v84 + 4) << 4)) > *(float_u *)(a4 + ((int64_t)*(int32_u *)(v84 + 8) << 4))) {
                        v82 = (v83 << 1) + 1;
                    } else {
                        v82 = (v83 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v83 << 2)) = *(uint32_u *)(a1 + (v82 << 2));
                    v83 = v82;
                } while (v83 < v78);
            }
            if (((uint8_t)v1 & 4) == 0 && v82 == v78) {
                *(uint32_u *)(a1 + (v78 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                v82 = v77;
            }
            if (v82 >= v79) {
                v85 = *(float_u *)(a4 + ((int64_t)v81 << 4));
                for (;;) {
                    v86 = (v82 - 1) >> 1;
                    v87 = *(uint32_u *)(a1 + (v86 << 2));
                    if (!(v85 > *(float_u *)(a4 + ((int64_t)v87 << 4)))) break;
                    *(uint32_u *)(a1 + (v82 << 2)) = v87;
                    if (v86 < v79) {
                        v82 = v86;
                        break;
                    }
                    v82 = v86;
                }
            }
            *(uint32_u *)(a1 + (v82 << 2)) = v81;
            if (v79 > 1) {
                v79 = v80;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        for (;;) {
            a2 = a2 - 4;
            v88 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v89 = (uint64_t)a2 - (uint64_t)a1;
            v90 = v89 >> 2;
            v91 = v90 - 1;
            v92 = v91 >> 1;
            if (v92 < 1) {
                v93 = 0;
            } else {
                v94 = 0;
                do {
                    v95 = a1 + (v94 << 3);
                    if (*(float_u *)(a4 + ((int64_t)*(int32_u *)(v95 + 4) << 4)) > *(float_u *)(a4 + ((int64_t)*(int32_u *)(v95 + 8) << 4))) {
                        v93 = (v94 << 1) + 1;
                    } else {
                        v93 = (v94 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v94 << 2)) = *(uint32_u *)(a1 + (v93 << 2));
                    v94 = v93;
                } while (v94 < v92);
            }
            if (((uint8_t)v89 & 4) == 0 && v93 == v92) {
                *(uint32_u *)(a1 + (v92 << 2)) = *(uint32_u *)(a1 + (v90 << 2) - 4);
                v93 = v91;
            }
            if (v93 < 1) goto continue_b111;
            v96 = *(float_u *)(a4 + ((int64_t)v88 << 4));
            for (;;) {
                v97 = v93 - 1;
                v98 = v97 >> 1;
                v99 = *(uint32_u *)(a1 + (v98 << 2));
                if (!(v96 > *(float_u *)(a4 + ((int64_t)v99 << 4)))) break;
                *(uint32_u *)(a1 + (v93 << 2)) = v99;
                if (v97 <= 1) {
                    v93 = 0;
                    break;
                }
                v93 = v98;
            }
        continue_b111:
            *(uint32_u *)(a1 + (v93 << 2)) = v88;
            if (v89 <= 4) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v100 = a1 + 4;
    if (v100 == a2) {
        return;
    }
    v101 = a1;
    do {
        v102 = *(uint32_u *)(v101 + 4);
        v103 = *(float_u *)(a4 + ((int64_t)v102 << 4));
        if (!(*(float_u *)(a4 + ((int64_t)*(int32_u *)a1 << 4)) > v103)) {
            v104 = *(int32_u *)(v100 - 4);
            v105 = v100;
            while (*(float_u *)(a4 + (v104 << 4)) > v103) {
                *(uint32_u *)v105 = v104;
                v104 = *(int32_u *)(v105 - 8);
                v105 = v105 - 4;
            }
        } else {
            sub_140301860(a1, v100, v101 + 8);
            v105 = a1;
        }
        v106 = v100 + 4;
        *(uint32_u *)v105 = v102;
        v101 = v100;
        v100 = v106;
    } while (v100 != a2);
    return;
}

int8_t sub_1447cf570(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    bool v14;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(v1, *(uint128_u *)a1);
    v3 = v_fsub32x4(*(uint128_t *)a3, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v3), v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = 1e-6f > as_f32((uint32_t)as_u128(acosf(f32_min_x86(1.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)) & 0x7fffffff)))));
    return v14;
}

void sub_1447cf650(struct s_1447cf650_0 *a1, struct s_1447cf650_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v13, v19, v25, v26, v27, v37, v44, v51, v53, v61, v69, v75, v78, v89, v96, v103,
        v111, v118, v124, v149, v161, v164, v166, v170, v174, v177, v179, v180, v185, v192, v193, v202,
        v214, v219, v231;
    struct s_1447cf650_1 *v2, *v6, *v126, *v127, *v140, *v150, *v158, *v167, *v208;
    void *v3, *v17, *v28, *v29, *v35, *v38, *v42, *v45, *v54, *v55, *v62, *v63, *v67, *v76, *v77, *v79,
        *v81, *v82, *v87, *v90, *v94, *v97, *v104, *v112, *v116, *v125, *v159, *v162, *v168, *v171, *v172,
        *v175, *v178, *v182, *v183, *v186, *v194, *v196, *v200, *v201, *v203, *v206, *v207, *v211, *v221,
        *v223, *v227, *v228, *v229, *v230, *v233, *v236, *v237, *v249;
    int64_t v5, v181, v184, v190, v191, v213, v215, v216, v217, v218, v220, v232;
    int32_t v7, v8, v9, v10, v11, v14, v15, v16, v20, v21, v22, v23, v30, v31, v32, v33, v34, v39, v40,
        v41, v46, v47, v48, v49, v52, v56, v57, v58, v59, v64, v65, v66, v70, v71, v72, v73, v80, v83,
        v84, v85, v86, v91, v92, v93, v98, v99, v100, v101, v105, v106, v107, v108, v109, v113, v114,
        v115, v119, v120, v121, v122, v128, v129, v131, v132, v134, v135, v137, v138, v141, v142, v144,
        v145, v146, v147, v151, v152, v154, v155, v156, v157, v187, v188, v189, v195, v197, v198, v199,
        v204, v205, v209, v210, v212, v222, v224, v225, v226, v234, v235, v240, v241, v242, v243, v245,
        v247, v248;
    uint32_t v12, v18, v24, v36, v43, v50, v60, v68, v74, v88, v95, v102, v110, v117, v123, v148, v160,
        v163, v165, v169, v173, v176;
    bool v130, v136, v143, v153;
    struct s_1447cf650_0 *v133, *v139, *v238, *v239, *v244, *v246;
    uint64_t local_68;
    uint32_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 395) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 12;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 2) * -6148914691236517205) >> 1;
                v6 = (void *)a1 + v5 * 12;
                if ((int64_t)v4 < 481) {
                    v7 = v6->f0x4_32;
                    v8 = a1->f0x4_32;
                    if (v7 >= v8) {
                        if (v7 != v8) {
                            v9 = v7;
                            goto L_b37;
                        }
                        v10 = a1->f0x8_32;
                        v11 = v6->f0x8_32;
                        if (v11 >= v10) {
                            if (v11 != v10) {
                                v9 = v7;
                                goto L_b37;
                            }
                            if ((int32_t)v6->f0x0_32 >= (int32_t)a1->f0x0_32) {
                                v9 = v7;
                                goto L_b37;
                            }
                        }
                    }
                    v12 = v6->f0x8_32;
                    local_60 = v12;
                    v13 = v6->f0x0_64;
                    local_68 = v13;
                    v6->f0x8_32 = a1->f0x8_32;
                    v6->f0x0_64 = a1->f0x0_64;
                    a1->f0x8_32 = v12;
                    a1->f0x0_64 = v13;
                    v9 = v6->f0x4_32;
                L_b37:
                    v14 = *(uint32_u *)((void *)a2 - 8);
                    if (v14 >= v9) {
                        if (v14 != v9) goto L_b110;
                        v15 = v6->f0x8_32;
                        v16 = *(uint32_u *)((void *)a2 - 4);
                        if (v16 >= v15) {
                            if (v16 != v15) goto L_b110;
                            if (*(int32_u *)v3 >= (int32_t)v6->f0x0_32) goto L_b110;
                        }
                    }
                    v17 = (void *)a2 - 4;
                    v18 = *(uint32_u *)v17;
                    local_60 = v18;
                    v19 = *(uint64_u *)v3;
                    local_68 = v19;
                    *(uint32_u *)v17 = v6->f0x8_32;
                    *(uint64_u *)v3 = v6->f0x0_64;
                    v6->f0x8_32 = v18;
                    v6->f0x0_64 = v19;
                    v20 = a1->f0x4_32;
                    v21 = v6->f0x4_32;
                    if (v21 >= v20) {
                        if (v21 != v20) goto L_b110;
                        v22 = a1->f0x8_32;
                        v23 = v6->f0x8_32;
                        if (v23 >= v22) {
                            if (v23 != v22) goto L_b110;
                            if ((int32_t)v6->f0x0_32 >= (int32_t)a1->f0x0_32) goto L_b110;
                        }
                    }
                    v24 = v6->f0x8_32;
                    local_60 = v24;
                    v25 = v6->f0x0_64;
                    local_68 = v25;
                    v6->f0x8_32 = a1->f0x8_32;
                    v6->f0x0_64 = a1->f0x0_64;
                    a1->f0x8_32 = v24;
                    a1->f0x0_64 = v25;
                } else {
                    v26 = ((v4 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v27 = v26 * 12;
                    v28 = (void *)a1 + v27;
                    v29 = v28 + 4;
                    v30 = *(uint32_u *)v29;
                    v31 = a1->f0x4_32;
                    if (v30 >= v31) {
                        if (v30 != v31) {
                            v32 = v30;
                            goto L_b30;
                        }
                        v33 = a1->f0x8_32;
                        v34 = *(uint32_u *)(v28 + 8);
                        if (v34 >= v33 && (v34 != v33 || *(int32_u *)v28 >= (int32_t)a1->f0x0_32)) {
                            v32 = v30;
                            goto L_b30;
                        }
                    }
                    v35 = v28 + 8;
                    v36 = *(uint32_u *)v35;
                    local_60 = v36;
                    v37 = *(uint64_u *)v28;
                    local_68 = v37;
                    *(uint32_u *)v35 = a1->f0x8_32;
                    *(uint64_u *)v28 = a1->f0x0_64;
                    a1->f0x8_32 = v36;
                    a1->f0x0_64 = v37;
                    v32 = *(uint32_u *)v29;
                L_b30:
                    v38 = (void *)a1 + v26 * 24;
                    v39 = *(uint32_u *)(v38 + 4);
                    if (v39 >= v32) {
                        if (v39 != v32) goto L_b53;
                        v40 = *(uint32_u *)(v28 + 8);
                        v41 = *(uint32_u *)(v38 + 8);
                        if (v41 >= v40 && (v41 != v40 || *(int32_u *)v38 >= *(int32_u *)v28)) goto L_b53;
                    }
                    v42 = v38 + 8;
                    v43 = *(uint32_u *)v42;
                    local_60 = v43;
                    v44 = *(uint64_u *)v38;
                    local_68 = v44;
                    v45 = v28 + 8;
                    *(uint32_u *)v42 = *(uint32_u *)v45;
                    *(uint64_u *)v38 = *(uint64_u *)v28;
                    *(uint32_u *)v45 = v43;
                    *(uint64_u *)v28 = v44;
                    v46 = a1->f0x4_32;
                    v47 = *(uint32_u *)v29;
                    if (v47 >= v46) {
                        if (v47 != v46) goto L_b53;
                        v48 = a1->f0x8_32;
                        v49 = *(uint32_u *)v45;
                        if (v49 >= v48 && (v49 != v48 || *(int32_u *)v28 >= (int32_t)a1->f0x0_32)) goto L_b53;
                    }
                    v50 = *(uint32_u *)v45;
                    local_60 = v50;
                    v51 = *(uint64_u *)v28;
                    local_68 = v51;
                    *(uint32_u *)v45 = a1->f0x8_32;
                    *(uint64_u *)v28 = a1->f0x0_64;
                    a1->f0x8_32 = v50;
                    a1->f0x0_64 = v51;
                L_b53:
                    v52 = v6->f0x4_32;
                    v53 = ((-v26 << 1) - v26) << 2;
                    v54 = (void *)v6 + v53;
                    v55 = v54 + 4;
                    v56 = *(uint32_u *)v55;
                    if (v52 >= v56) {
                        if (v52 != v56) {
                            v57 = v52;
                            goto L_b59;
                        }
                        v58 = *(uint32_u *)(v54 + 8);
                        v59 = v6->f0x8_32;
                        if (v59 >= v58 && (v59 != v58 || (int32_t)v6->f0x0_32 >= *(int32_u *)v54)) {
                            v57 = v52;
                            goto L_b59;
                        }
                    }
                    v60 = v6->f0x8_32;
                    local_60 = v60;
                    v61 = v6->f0x0_64;
                    local_68 = v61;
                    v62 = v54 + 8;
                    v6->f0x8_32 = *(uint32_u *)v62;
                    v6->f0x0_64 = *(uint64_u *)v54;
                    *(uint32_u *)v62 = v60;
                    *(uint64_u *)v54 = v61;
                    v57 = v6->f0x4_32;
                L_b59:
                    v63 = (void *)v6 + v27;
                    v64 = *(uint32_u *)(v63 + 4);
                    if (v64 >= v57) {
                        if (v64 != v57) goto L_b75;
                        v65 = v6->f0x8_32;
                        v66 = *(uint32_u *)(v63 + 8);
                        if (v66 >= v65 && (v66 != v65 || *(int32_u *)v63 >= (int32_t)v6->f0x0_32)) goto L_b75;
                    }
                    v67 = v63 + 8;
                    v68 = *(uint32_u *)v67;
                    local_60 = v68;
                    v69 = *(uint64_u *)v63;
                    local_68 = v69;
                    *(uint32_u *)v67 = v6->f0x8_32;
                    *(uint64_u *)v63 = v6->f0x0_64;
                    v6->f0x8_32 = v68;
                    v6->f0x0_64 = v69;
                    v70 = *(uint32_u *)v55;
                    v71 = v6->f0x4_32;
                    if (v71 >= v70) {
                        if (v71 != v70) goto L_b75;
                        v72 = *(uint32_u *)(v54 + 8);
                        v73 = v6->f0x8_32;
                        if (v73 >= v72 && (v73 != v72 || (int32_t)v6->f0x0_32 >= *(int32_u *)v54)) goto L_b75;
                    }
                    v74 = v6->f0x8_32;
                    local_60 = v74;
                    v75 = v6->f0x0_64;
                    local_68 = v75;
                    v76 = v54 + 8;
                    v6->f0x8_32 = *(uint32_u *)v76;
                    v6->f0x0_64 = *(uint64_u *)v54;
                    *(uint32_u *)v76 = v74;
                    *(uint64_u *)v54 = v75;
                L_b75:
                    v77 = v3 + v53;
                    v78 = v26 << 1;
                    v79 = v77 + 4;
                    v80 = *(uint32_u *)v79;
                    v81 = v3 + (((-v78 << 1) - v78) << 2);
                    v82 = v81 + 4;
                    v83 = *(uint32_u *)v82;
                    if (v80 >= v83) {
                        if (v80 != v83) {
                            v84 = v80;
                            goto L_b81;
                        }
                        v85 = *(uint32_u *)(v81 + 8);
                        v86 = *(uint32_u *)(v77 + 8);
                        if (v86 >= v85 && (v86 != v85 || *(int32_u *)v77 >= *(int32_u *)v81)) {
                            v84 = v80;
                            goto L_b81;
                        }
                    }
                    v87 = v77 + 8;
                    v88 = *(uint32_u *)v87;
                    local_60 = v88;
                    v89 = *(uint64_u *)v77;
                    local_68 = v89;
                    v90 = v81 + 8;
                    *(uint32_u *)v87 = *(uint32_u *)v90;
                    *(uint64_u *)v77 = *(uint64_u *)v81;
                    *(uint32_u *)v90 = v88;
                    *(uint64_u *)v81 = v89;
                    v84 = *(uint32_u *)v79;
                L_b81:
                    v91 = *(uint32_u *)((void *)a2 - 8);
                    if (v91 >= v84) {
                        if (v91 != v84) goto L_b92;
                        v92 = *(uint32_u *)(v77 + 8);
                        v93 = *(uint32_u *)((void *)a2 - 4);
                        if (v93 >= v92 && (v93 != v92 || *(int32_u *)v3 >= *(int32_u *)v77)) goto L_b92;
                    }
                    v94 = (void *)a2 - 4;
                    v95 = *(uint32_u *)v94;
                    local_60 = v95;
                    v96 = *(uint64_u *)v3;
                    local_68 = v96;
                    v97 = v77 + 8;
                    *(uint32_u *)v94 = *(uint32_u *)v97;
                    *(uint64_u *)v3 = *(uint64_u *)v77;
                    *(uint32_u *)v97 = v95;
                    *(uint64_u *)v77 = v96;
                    v98 = *(uint32_u *)v82;
                    v99 = *(uint32_u *)v79;
                    if (v99 >= v98) {
                        if (v99 != v98) goto L_b92;
                        v100 = *(uint32_u *)(v81 + 8);
                        v101 = *(uint32_u *)v97;
                        if (v101 >= v100 && (v101 != v100 || *(int32_u *)v77 >= *(int32_u *)v81)) goto L_b92;
                    }
                    v102 = *(uint32_u *)v97;
                    local_60 = v102;
                    v103 = *(uint64_u *)v77;
                    local_68 = v103;
                    v104 = v81 + 8;
                    *(uint32_u *)v97 = *(uint32_u *)v104;
                    *(uint64_u *)v77 = *(uint64_u *)v81;
                    *(uint32_u *)v104 = v102;
                    *(uint64_u *)v81 = v103;
                L_b92:
                    v105 = v6->f0x4_32;
                    v106 = *(uint32_u *)v29;
                    if (v105 >= v106) {
                        if (v105 != v106) {
                            v107 = v105;
                            goto L_b98;
                        }
                        v108 = *(uint32_u *)(v28 + 8);
                        v109 = v6->f0x8_32;
                        if (v109 >= v108) {
                            if (v109 != v108) {
                                v107 = v105;
                                goto L_b98;
                            }
                            if ((int32_t)v6->f0x0_32 >= *(int32_u *)v28) {
                                v107 = v105;
                                goto L_b98;
                            }
                        }
                    }
                    v110 = v6->f0x8_32;
                    local_60 = v110;
                    v111 = v6->f0x0_64;
                    local_68 = v111;
                    v112 = v28 + 8;
                    v6->f0x8_32 = *(uint32_u *)v112;
                    v6->f0x0_64 = *(uint64_u *)v28;
                    *(uint32_u *)v112 = v110;
                    *(uint64_u *)v28 = v111;
                    v107 = v6->f0x4_32;
                L_b98:
                    v113 = *(uint32_u *)v79;
                    if (v113 >= v107) {
                        if (v113 != v107) goto L_b110;
                        v114 = v6->f0x8_32;
                        v115 = *(uint32_u *)(v77 + 8);
                        if (v115 >= v114) {
                            if (v115 != v114) goto L_b110;
                            if (*(int32_u *)v77 >= (int32_t)v6->f0x0_32) goto L_b110;
                        }
                    }
                    v116 = v77 + 8;
                    v117 = *(uint32_u *)v116;
                    local_60 = v117;
                    v118 = *(uint64_u *)v77;
                    local_68 = v118;
                    *(uint32_u *)v116 = v6->f0x8_32;
                    *(uint64_u *)v77 = v6->f0x0_64;
                    v6->f0x8_32 = v117;
                    v6->f0x0_64 = v118;
                    v119 = *(uint32_u *)v29;
                    v120 = v6->f0x4_32;
                    if (v120 >= v119) {
                        if (v120 != v119) goto L_b110;
                        v121 = *(uint32_u *)(v28 + 8);
                        v122 = v6->f0x8_32;
                        if (v122 >= v121 && (v122 != v121 || (int32_t)v6->f0x0_32 >= *(int32_u *)v28)) goto L_b110;
                    }
                    v123 = v6->f0x8_32;
                    local_60 = v123;
                    v124 = v6->f0x0_64;
                    local_68 = v124;
                    v125 = v28 + 8;
                    v6->f0x8_32 = *(uint32_u *)v125;
                    v6->f0x0_64 = *(uint64_u *)v28;
                    *(uint32_u *)v125 = v123;
                    *(uint64_u *)v28 = v124;
                }
            L_b110:
                if (v5 < 1) {
                    v126 = v6;
                } else {
                    v126 = v6;
                    for (;;) {
                        v127 = (void *)v126 - 12;
                        v128 = *(uint32_u *)((void *)v126 - 8);
                        v129 = v126->f0x4_32;
                        if (v128 < v129) break;
                        if (v128 != v129) {
                            v130 = v128 <= v129;
                        } else {
                            v131 = *(uint32_u *)((void *)v126 - 4);
                            v132 = v126->f0x8_32;
                            if (v131 < v132) break;
                            if (v131 == v132) {
                                if (v126->f0x0_32 == v127->f0x0_32) goto continue_b119;
                                break;
                            }
                            v130 = v131 <= v132;
                        }
                        if (!v130) break;
                    continue_b119:
                        if ((uint64_t)v127 <= (uint64_t)a1) {
                            v126 = v127;
                            break;
                        }
                        v126 = v127;
                    }
                }
                v133 = (void *)v6 + 12;
                if ((uint64_t)v133 < (uint64_t)a2) {
                    v134 = v126->f0x4_32;
                    for (;;) {
                        v135 = v133->f0x4_32;
                        if (v135 < v134) break;
                        if (v135 != v134) {
                            v136 = v135 <= v134;
                        } else {
                            v137 = v133->f0x8_32;
                            v138 = v126->f0x8_32;
                            if (v137 < v138) break;
                            if (v137 == v138) {
                                if (v126->f0x0_32 == v133->f0x0_32) goto continue_b129;
                                break;
                            }
                            v136 = v137 <= v138;
                        }
                        if (!v136) break;
                    continue_b129:
                        if ((uint64_t)&v133->f0xc_32 >= (uint64_t)a2) {
                            v133 = (void *)v133 + 12;
                            break;
                        }
                        v133 = (void *)v133 + 12;
                    }
                }
                v139 = v133;
                v140 = v126;
                for (;;) {
                    if ((uint64_t)v133 < (uint64_t)a2) {
                        v141 = v126->f0x4_32;
                        v142 = v133->f0x4_32;
                        if (v141 >= v142) {
                            if (v141 != v142) {
                                v143 = v141 <= v142;
                            } else {
                                v144 = v126->f0x8_32;
                                v145 = v133->f0x8_32;
                                if (v144 < v145) {
                                    v133 = (void *)v133 + 12;
                                    continue;
                                }
                                if (v144 != v145) {
                                    v143 = v144 <= v145;
                                } else {
                                    v146 = v126->f0x0_32;
                                    v147 = v133->f0x0_32;
                                    if (v146 < v147) {
                                        v133 = (void *)v133 + 12;
                                        continue;
                                    }
                                    v143 = v146 <= v147;
                                }
                            }
                            if (!v143) goto L_b142;
                            if (v133 == v139) {
                                v139 = (void *)v139 + 12;
                                v133 = (void *)v133 + 12;
                                continue;
                            }
                            v148 = v139->f0x8_32;
                            local_60 = v148;
                            v149 = v139->f0x0_64;
                            local_68 = v149;
                            v139->f0x8_32 = v133->f0x8_32;
                            v139->f0x0_64 = v133->f0x0_64;
                            v133->f0x8_32 = v148;
                            v133->f0x0_64 = v149;
                            v139 = (void *)v139 + 12;
                        }
                        v133 = (void *)v133 + 12;
                        continue;
                    }
                L_b142:
                    if ((uint64_t)v140 <= (uint64_t)a1) {
                        v150 = v140;
                    } else {
                        do {
                            v151 = v126->f0x4_32;
                            v150 = (void *)v140 - 12;
                            v152 = *(uint32_u *)((void *)v140 - 8);
                            if (v152 >= v151) {
                                if (v152 != v151) {
                                    v153 = v152 <= v151;
                                } else {
                                    v154 = *(uint32_u *)((void *)v140 - 4);
                                    v155 = v126->f0x8_32;
                                    if (v154 < v155) goto continue_b152;
                                    if (v154 != v155) {
                                        v153 = v154 <= v155;
                                    } else {
                                        v156 = v150->f0x0_32;
                                        v157 = v126->f0x0_32;
                                        if (v156 < v157) goto continue_b152;
                                        v153 = v156 <= v157;
                                    }
                                }
                                if (!v153) {
                                    v150 = v140;
                                    goto L_b156;
                                }
                                v158 = (void *)v126 - 12;
                                if (v140 == v126) {
                                    v126 = v158;
                                } else {
                                    v159 = (void *)v126 - 4;
                                    v160 = *(uint32_u *)v159;
                                    local_60 = v160;
                                    v161 = v158->f0x0_64;
                                    local_68 = v161;
                                    v162 = (void *)v140 - 4;
                                    *(uint32_u *)v159 = *(uint32_u *)v162;
                                    v158->f0x0_64 = v150->f0x0_64;
                                    *(uint32_u *)v162 = v160;
                                    v150->f0x0_64 = v161;
                                    v126 = v158;
                                }
                            }
                        continue_b152:
                            v140 = v150;
                        } while ((uint64_t)v140 > (uint64_t)a1);
                    }
                L_b156:
                    if ((void *)v133 == a2 && (void *)v150 == a1) break;
                    if ((void *)v150 == a1) {
                        if (v139 != v133) {
                            v163 = v126->f0x8_32;
                            v164 = v126->f0x0_64;
                            v126->f0x8_32 = v139->f0x8_32;
                            v126->f0x0_64 = v139->f0x0_64;
                            v139->f0x8_32 = v163;
                            v139->f0x0_64 = v164;
                        }
                        v165 = v126->f0x8_32;
                        local_60 = v165;
                        v166 = v126->f0x0_64;
                        local_68 = v166;
                        v126->f0x8_32 = v133->f0x8_32;
                        v126->f0x0_64 = v133->f0x0_64;
                        v133->f0x8_32 = v165;
                        v133->f0x0_64 = v166;
                        v133 = (void *)v133 + 12;
                        v126 = (void *)v126 + 12;
                        v139 = (void *)v139 + 12;
                        v140 = v150;
                    } else {
                        v140 = (void *)v150 - 12;
                        if ((void *)v133 == a2) {
                            v167 = (void *)v126 - 12;
                            if (v150 != v126) {
                                v168 = (void *)v150 - 4;
                                v169 = *(uint32_u *)v168;
                                v170 = v140->f0x0_64;
                                v171 = (void *)v126 - 4;
                                *(uint32_u *)v168 = *(uint32_u *)v171;
                                v140->f0x0_64 = v167->f0x0_64;
                                *(uint32_u *)v171 = v169;
                                v167->f0x0_64 = v170;
                            }
                            v172 = (void *)v126 - 4;
                            v173 = *(uint32_u *)v172;
                            local_60 = v173;
                            v174 = v167->f0x0_64;
                            local_68 = v174;
                            v175 = (void *)v139 - 4;
                            *(uint32_u *)v172 = *(uint32_u *)v175;
                            v139 = (void *)v139 - 12;
                            v167->f0x0_64 = v139->f0x0_64;
                            *(uint32_u *)v175 = v173;
                            v139->f0x0_64 = v174;
                            v126 = v167;
                        } else {
                            v176 = v133->f0x8_32;
                            local_60 = v176;
                            v177 = v133->f0x0_64;
                            local_68 = v177;
                            v178 = (void *)v150 - 4;
                            v133->f0x8_32 = *(uint32_u *)v178;
                            v133->f0x0_64 = v140->f0x0_64;
                            *(uint32_u *)v178 = v176;
                            v140->f0x0_64 = v177;
                            v133 = (void *)v133 + 12;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v126 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v139)) {
                    sub_1447cf650(v139, a2, a3);
                    v2 = v126;
                    a2 = v126;
                } else {
                    sub_1447cf650(a1, v126, a3);
                    v2 = a2;
                    a1 = v139;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 396) goto L_b1;
            } while (a3 != 0);
        }
        v179 = (v1 >> 2) * 0xaaaaaaaaaaaaaaab;
        v180 = v179 - 1;
        v181 = v180 >> 1;
        v182 = (void *)a1 + v180 * 12;
        v183 = (void *)a1 + ((v181 + (v180 & 0xfffffffffffffffe)) << 2);
        v184 = v179 >> 1;
        for (;;) {
            v185 = v184 - 1;
            v186 = (void *)a1 + v185 * 12;
            v187 = *(uint32_u *)v186;
            v188 = *(uint32_u *)(v186 + 4);
            v189 = *(uint32_u *)(v186 + 8);
            if (v184 > v181) {
                v190 = v185;
            } else {
                v191 = v185;
                do {
                    v192 = v191 << 1;
                    v190 = v192 + 1;
                    v193 = v192 + 2;
                    v194 = (void *)a1 + v190 * 12;
                    v195 = *(uint32_u *)(v194 + 4);
                    v196 = (void *)a1 + v193 * 12;
                    v197 = *(uint32_u *)(v196 + 4);
                    if (v197 >= v195) {
                        if (v197 != v195) {
                            v190 = v193;
                            goto continue_b181;
                        }
                        v198 = *(uint32_u *)(v194 + 8);
                        v199 = *(uint32_u *)(v196 + 8);
                        if (v199 >= v198 && (v199 != v198 || *(int32_u *)v196 >= *(int32_u *)v194)) {
                            v190 = v193;
                            goto continue_b181;
                        }
                    }
                continue_b181:
                    v200 = (void *)a1 + v190 * 12;
                    v201 = (void *)a1 + v191 * 12;
                    *(uint32_u *)(v201 + 8) = *(uint32_u *)(v200 + 8);
                    *(uint64_u *)v201 = *(uint64_u *)v200;
                    v191 = v190;
                } while (v191 < v181);
            }
            if (((uint8_t)v179 & 1) == 0 && v190 == v181) {
                *(uint32_u *)(v183 + 8) = *(uint32_u *)(v182 + 8);
                *(uint64_u *)v183 = *(uint64_u *)v182;
                v190 = v180;
            }
            while (v190 >= v184) {
                v202 = (v190 - 1) >> 1;
                v203 = (void *)a1 + v202 * 12;
                v204 = *(uint32_u *)(v203 + 4);
                if (v204 < v188) goto continue_1447d010e;
                if (v204 != v188) break;
                v205 = *(uint32_u *)(v203 + 8);
                if (v205 >= v189 && (v205 != v189 || *(int32_u *)v203 >= v187)) break;
            continue_1447d010e:
                v206 = (void *)a1 + v190 * 12;
                *(uint32_u *)(v206 + 8) = *(uint32_u *)(v203 + 8);
                *(uint64_u *)v206 = *(uint64_u *)v203;
                v190 = v202;
            }
            v207 = (void *)a1 + v190 * 12;
            *(uint32_u *)v207 = v187;
            *(uint32_u *)(v207 + 4) = v188;
            *(uint32_u *)(v207 + 8) = v189;
            if (v184 > 1) {
                v184 = v185;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
            return;
        }
        for (;;) {
            v208 = (void *)a2 - 12;
            v209 = v208->f0x0_32;
            v210 = *(uint32_u *)((void *)a2 - 8);
            v211 = (void *)a2 - 4;
            v212 = *(uint32_u *)v211;
            v208->f0x0_64 = a1->f0x0_64;
            *(uint32_u *)v211 = a1->f0x8_32;
            v213 = (uint64_t)v208 - (uint64_t)a1;
            v214 = (v213 >> 2) * -6148914691236517205;
            v215 = v214 - 1;
            v216 = v215 >> 1;
            if (v216 < 1) {
                v217 = 0;
            } else {
                v218 = 0;
                do {
                    v219 = v218 << 1;
                    v217 = v219 + 1;
                    v220 = v219 + 2;
                    v221 = (void *)a1 + v217 * 12;
                    v222 = *(uint32_u *)(v221 + 4);
                    v223 = (void *)a1 + v220 * 12;
                    v224 = *(uint32_u *)(v223 + 4);
                    if (v224 >= v222) {
                        if (v224 != v222) {
                            v217 = v220;
                            goto continue_b202;
                        }
                        v225 = *(uint32_u *)(v221 + 8);
                        v226 = *(uint32_u *)(v223 + 8);
                        if (v226 >= v225 && (v226 != v225 || *(int32_u *)v223 >= *(int32_u *)v221)) {
                            v217 = v220;
                            goto continue_b202;
                        }
                    }
                continue_b202:
                    v227 = (void *)a1 + v217 * 12;
                    v228 = (void *)a1 + v218 * 12;
                    *(uint32_u *)(v228 + 8) = *(uint32_u *)(v227 + 8);
                    *(uint64_u *)v228 = *(uint64_u *)v227;
                    v218 = v217;
                } while (v218 < v216);
            }
            if (((uint8_t)v214 & 1) == 0 && v217 == v216) {
                v229 = (void *)a1 + v215 * 12;
                v230 = (void *)a1 + v216 * 12;
                *(uint32_u *)(v230 + 8) = *(uint32_u *)(v229 + 8);
                *(uint64_u *)v230 = *(uint64_u *)v229;
                v217 = v215;
            }
            if (v217 < 1) goto continue_b217;
            do {
                v231 = v217 - 1;
                v232 = v231 >> 1;
                v233 = (void *)a1 + ((v232 + (v231 & 0xfffffffffffffffe)) << 2);
                v234 = *(uint32_u *)(v233 + 4);
                if (v234 < v210) goto continue_1447d0263;
                if (v234 == v210) {
                    v235 = *(uint32_u *)(v233 + 8);
                    if (v235 < v212 || (v235 == v212 && *(int32_u *)v233 < v209)) goto continue_1447d0263;
                }
                goto continue_b217;
            continue_1447d0263:
                v236 = (void *)a1 + v217 * 12;
                *(uint32_u *)(v236 + 8) = *(uint32_u *)(v233 + 8);
                *(uint64_u *)v236 = *(uint64_u *)v233;
                v217 = v232;
            } while (v231 > 1);
            v217 = 0;
        continue_b217:
            v237 = (void *)a1 + v217 * 12;
            *(uint32_u *)v237 = v209;
            *(uint32_u *)(v237 + 4) = v210;
            *(uint32_u *)(v237 + 8) = v212;
            if (v213 <= 12) {
                return;
            }
            a2 = v208;
        }
    }
L_b1:
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_32 == a2) {
        return;
    }
    v238 = a1;
    v239 = (void *)a1 + 12;
    for (;;) {
        v240 = v238->f0xc_32;
        v241 = v238->f0x10_32;
        v242 = v238->f0x14_32;
        v243 = a1->f0x4_32;
        if (v241 >= v243) {
            if (v241 != v243) {
                v244 = v239;
            } else {
                v245 = a1->f0x8_32;
                if (v242 < v245 || (v242 == v245 && v240 < (int32_t)a1->f0x0_32)) goto L_1447cf6ab;
                v244 = v239;
            }
            for (;;) {
                v246 = (void *)v244 - 12;
                v247 = *(uint32_u *)((void *)v244 - 8);
                if (v241 < v247) goto continue_1447cf6f5;
                if (v241 != v247) break;
                v248 = *(uint32_u *)((void *)v244 - 4);
                if (v242 >= v248 && (v242 != v248 || v240 >= (int32_t)v246->f0x0_32)) break;
            continue_1447cf6f5:
                v244->f0x8_32 = *(uint32_u *)((void *)v244 - 4);
                v244->f0x0_64 = v246->f0x0_64;
                v244 = v246;
            }
            v244->f0x0_32 = v240;
            v244->f0x4_32 = v241;
            v249 = (void *)v244 + 8;
            goto continue_b17;
        }
    L_1447cf6ab:
        sub_140301860(a1, v239, (void *)v238 + 24);
        a1->f0x0_32 = v240;
        a1->f0x4_32 = v241;
        v249 = (void *)a1 + 8;
    continue_b17:
        *(uint32_u *)v249 = v242;
        if ((void *)&v239->f0xc_32 != a2) {
            v238 = v239;
            v239 = (void *)v239 + 12;
        } else {
            break;
        }
    }
    return;
}
