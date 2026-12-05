#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453d6200.h"
#include "unsorted/14012d480.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1407d82e0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe3410.h"
#include "unsorted/1453afd60.h"
#include "unsorted/1453ede80.h"

float sub_1453d6200(struct s_1453d6200_0 *a1, float a2, uint8_t a3)
{
    float v1, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v45, v67, v68, v70, v71, v73,
        v75, v83, v86, v87, v88, v89, v91, v93, v94, v96, v97, v98, v100, v101, v102, v104, v105, v107,
        v108, v110, v112, v113, v115, v117, v120, v121, v122, v123, v124, v125, v126, v127, v128, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v178, v179, v180, v181, v182, v183, v185, v186, v187, v188, v189, v190, v191, v192,
        v193, v194, v195, v196, v197, v198, v207, v227, v232, v234, v235, v236, v237, v238, v239, v240,
        v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v267, v268;
    uint32_t v2, v4, v60, v77, v79, v80, v81, v92, v162, v184, v199, v201, v212, v218, v224;
    bool v3, v62, v69, v95, v200, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263,
        v265;
    uint128_t v5, v46, v54, v72, v74, v90, v99, v109, v111, v114, v116, v118, v131, v138, v269;
    uint64_t v6, v7, v8, v9, v10, v42, v43, v64, v65, v66, v84, v85, v129, v132, v134, v140, v141, v203,
        v204, v205, v209, v210, v211, v214, v216, v219, v221, v222, v226, v230, v233;
    void *v44, *v135, *v139, *v206, *v208;
    uint8_t v47, v61, v63, v76, v78, v106, v202, v213, v215, v217, v220, v223, v225, v229, v231;
    v256_t v48, v49, v50, v51, v52, v53, v55, v56, v57, v58;
    struct s_1453d6200_32 *v59;
    struct s_1453d6200_34 *v82;
    int32_t v103, v264, v266;
    struct s_1453d6200_35 *v119;
    int64_t v130, v133, v136, v137;
    struct s_1453d6200_36 *v228;
    uint8_t local_218[272];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x1370_f32;
    sub_1407d82e0(a1);
    v2 = a1->f0x31d8_32;
    v3 = v2 < 2;
    if (v3) {
        v4 = a1->f0x31b0_32;
    } else {
        v4 = 0;
    }
    v5 = *(uint128_t *)((void *)a1 + 0x31a0);
    *(uint32_u *)&local_218[72] = v4;
    if (v2 > 5 || !(((uint32_t)44 >> (v2 & 0x1f)) & 1)) {
        if (!v3) {
            v5 = 0;
        }
        v6 = a1->f0x31d0_64;
        if (!v3) {
            if (v6 == 0) {
                v7 = v3;
                v8 = 0;
                v9 = __clobbered_r9;
                v10 = __clobbered_r10;
                v11 = a2;
                goto L_b17;
            }
            if (v6 != a1->f0x3210_64) {
                v11 = a2;
            } else {
                v11 = a1->f0x31f8_f32;
                if (!(v11 > a2)) {
                    v11 = a2;
                }
            }
            if (v6 == a1->f0x3250_64) {
                v12 = a1->f0x3238_f32;
                if (v12 > v11) {
                    v11 = v12;
                }
            }
            if (v6 == a1->f0x3290_64) {
                v13 = a1->f0x3278_f32;
                if (v13 > v11) {
                    v11 = v13;
                }
            }
            if (v6 == a1->f0x32d0_64) {
                v14 = a1->f0x32b8_f32;
                if (v14 > v11) {
                    v11 = v14;
                }
            }
            if (v6 == a1->f0x3310_64) {
                v15 = a1->f0x32f8_f32;
                if (v15 > v11) {
                    v11 = v15;
                }
            }
            if (v6 == a1->f0x3350_64) {
                v16 = a1->f0x3338_f32;
                if (v16 > v11) {
                    v11 = v16;
                }
            }
            if (v6 == a1->f0x3390_64) {
                v17 = a1->f0x3378_f32;
                if (v17 > v11) {
                    v11 = v17;
                }
            }
            if (v6 == a1->f0x33d0_64) {
                v18 = a1->f0x33b8_f32;
                if (v18 > v11) {
                    v11 = v18;
                }
            }
            if (v6 == a1->f0x3410_64) {
                v19 = a1->f0x33f8_f32;
                if (v19 > v11) {
                    v11 = v19;
                }
            }
            if (v6 == a1->f0x3450_64) {
                v20 = a1->f0x3438_f32;
                if (v20 > v11) {
                    v11 = v20;
                }
            }
            if (v6 == a1->f0x3490_64) {
                v21 = a1->f0x3478_f32;
                if (v21 > v11) {
                    v11 = v21;
                }
            }
            if (v6 == a1->f0x34d0_64) {
                v22 = a1->f0x34b8_f32;
                if (v22 > v11) {
                    v11 = v22;
                }
            }
            if (v6 == a1->f0x3510_64) {
                v23 = a1->f0x34f8_f32;
                if (v23 > v11) {
                    v11 = v23;
                }
            }
            if (v6 == a1->f0x3550_64) {
                v24 = a1->f0x3538_f32;
                if (v24 > v11) {
                    v11 = v24;
                }
            }
            if (v6 == a1->f0x3590_64) {
                v25 = a1->f0x3578_f32;
                if (v25 > v11) {
                    v11 = v25;
                }
            }
            if (v6 == a1->f0x35d0_64) {
                v26 = a1->f0x35b8_f32;
                if (v26 > v11) {
                    v11 = v26;
                }
            }
            if (v6 == a1->f0x3610_64) {
                v27 = a1->f0x35f8_f32;
                if (v27 > v11) {
                    v11 = v27;
                }
            }
            if (v6 == a1->f0x3650_64) {
                v28 = a1->f0x3638_f32;
                if (v28 > v11) {
                    v11 = v28;
                }
            }
            if (v6 == a1->f0x3690_64) {
                v29 = a1->f0x3678_f32;
                if (v29 > v11) {
                    v11 = v29;
                }
            }
            if (v6 == a1->f0x36d0_64) {
                v30 = a1->f0x36b8_f32;
                if (v30 > v11) {
                    v11 = v30;
                }
            }
            if (v6 == a1->f0x3710_64) {
                v31 = a1->f0x36f8_f32;
                if (v31 > v11) {
                    v11 = v31;
                }
            }
            if (v6 == a1->f0x3750_64) {
                v32 = a1->f0x3738_f32;
                if (v32 > v11) {
                    v11 = v32;
                }
            }
            if (v6 == a1->f0x3790_64) {
                v33 = a1->f0x3778_f32;
                if (v33 > v11) {
                    v11 = v33;
                }
            }
            if (v6 == a1->f0x37d0_64) {
                v34 = a1->f0x37b8_f32;
                if (v34 > v11) {
                    v11 = v34;
                }
            }
            if (v6 == a1->f0x3810_64) {
                v35 = a1->f0x37f8_f32;
                if (v35 > v11) {
                    v11 = v35;
                }
            }
            if (v6 == a1->f0x3850_64) {
                v36 = a1->f0x3838_f32;
                if (v36 > v11) {
                    v11 = v36;
                }
            }
            if (v6 == a1->f0x3890_64) {
                v37 = a1->f0x3878_f32;
                if (v37 > v11) {
                    v11 = v37;
                }
            }
            if (v6 == a1->f0x38d0_64) {
                v38 = a1->f0x38b8_f32;
                if (v38 > v11) {
                    v11 = v38;
                }
            }
            if (v6 == a1->f0x3910_64) {
                v39 = a1->f0x38f8_f32;
                if (v39 > v11) {
                    v11 = v39;
                }
            }
            if (v6 == a1->f0x3950_64) {
                v40 = a1->f0x3938_f32;
                if (v40 > v11) {
                    v11 = v40;
                }
            }
            if (v6 != a1->f0x3990_64) {
                v7 = v3;
                v8 = 0;
                v9 = __clobbered_r9;
                v10 = __clobbered_r10;
                goto L_b17;
            }
            v41 = a1->f0x3978_f32;
            if (!(v41 > v11)) {
                v7 = v3;
                v8 = 0;
                v9 = __clobbered_r9;
                v10 = __clobbered_r10;
                goto L_b17;
            }
            v7 = v3;
            v8 = 0;
            v9 = __clobbered_r9;
            v10 = __clobbered_r10;
            v11 = v41;
            goto L_b17;
        }
        v42 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v6 == 0);
        v9 = 0;
        v8 = 0;
    } else {
        v6 = a1->f0x31d0_64;
        v42 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v6 == 0);
        v9 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        v8 = 1;
    }
    v43 = 0;
    v11 = a2;
    v7 = v3;
    for (;;) {
        if ((uint8_t)v42 != 0) goto continue_b8;
        v44 = (void *)a1 + v43;
        if (v6 != *(uint64_u *)(v44 + 0x3210)) goto continue_b8;
        v45 = *(float_u *)(v44 + 0x31f8);
        if (v45 > v11) {
            v11 = v45;
        }
    continue_b8:
        v46 = *(uint128_t *)((void *)a1 + v43 + 0x31e0);
        v47 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb4000000b4000000, 0xb4000000b4000000)), v46) & v_fcmp_ole32x4(v46, v_fadd32x4(v5, u128(0x3400000034000000, 0x3400000034000000)))) & 7) == 0;
        v10 = v43 + 64;
        v8 = (uint32_t)v8 + (v47 & (uint8_t)v9);
        v7 = (uint32_t)v7 + (v3 & v47);
        if (v43 != 1920) {
            v43 = v10;
        } else {
            break;
        }
    }
L_b17:
    if ((int32_t)v7 > 31 || (int32_t)v8 > 31) {
        a1->f0x1564_8 = a1->f0x1564_8 | 0x10;
    }
    v48 = zext256_32(a1->f0x32b8_32);
    v49 = zext256_32(a1->f0x32f8_32);
    v50 = zext256_32(a1->f0x3338_32);
    v51 = zext256_32(a1->f0x3378_32);
    v52 = concat256_128(v_truncsats32to16x8(v_fcmp_ugt32x8(v256(0, 0, 0, 0), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x38b8_32, (uint128_t)a1->f0x38f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3938_32, 0, 1, 4, 3), (uint128_t)a1->f0x3978_32, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x37b8_32, (uint128_t)a1->f0x37f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3838_32, 0, 1, 4, 3), (uint128_t)a1->f0x3878_32, 0, 1, 2, 4)))), v_truncsats32to16x8(v_fcmp_ugt32x8(v256(0, 0, 0, 0), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x36b8_32, (uint128_t)a1->f0x36f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3738_32, 0, 1, 4, 3), (uint128_t)a1->f0x3778_32, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x35b8_32, (uint128_t)a1->f0x35f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3638_32, 0, 1, 4, 3), (uint128_t)a1->f0x3678_32, 0, 1, 2, 4)))));
    v53 = v_shuffle64x4(v52, v52, 0, 2, 1, 3);
    v54 = v_truncsats32to16x8(v_fcmp_ugt32x8(v256(0, 0, 0, 0), v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)a1 + 0x31b8), (uint128_t)a1->f0x31f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3238_32, 0, 1, 4, 3), (uint128_t)a1->f0x3278_32, 0, 1, 2, 4)), v_shuffle32x8(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15)));
    v55 = concat256_128(v_truncsats32to16x8(v_fcmp_ugt32x8(v256(0, 0, 0, 0), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x34b8_32, (uint128_t)a1->f0x34f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3538_32, 0, 1, 4, 3), (uint128_t)a1->f0x3578_32, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x33b8_32, (uint128_t)a1->f0x33f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3438_32, 0, 1, 4, 3), (uint128_t)a1->f0x3478_32, 0, 1, 2, 4)))), v54);
    v56 = v_shuffle64x4(v55, v55, 0, 2, 1, 3);
    v57 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v53, v53, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v56, v56, 0, 2, 1, 3)));
    v58 = v_shuffle64x4(v57, v57, 0, 2, 1, 3);
    v59 = (struct s_1453d6200_32 *)a1->f0x3cf0_64;
    *(uint8_t *)&local_218[49] = movemask8x32(v58) != 0;
    *(ptr_u *)&local_218[40] = a1;
    *(float_u *)&local_218[52] = v1;
    *(uint8_t *)&local_218[50] = a3;
    if (v59 != NULL) {
        v60 = v59->f0xd8_32;
        v61 = a1->f0x1564_8;
        v62 = v60 == 3;
        v63 = v60 == 2;
        if (((v62 ^ v63 ^ 1) | ((v61 & 0x10) == 0)) == 0) {
            if ((v60 & 0xfffffffe) == 2) {
                v64 = *(uint64_u *)&local_218[40] + ((uint32_t)v62 << 6);
                *(uint32_u *)(v64 + 0x3938) = 0xbf800000;
                *(uint32_u *)(v64 + 0x3940) = 0;
            }
            *(uint8_t *)&local_218[49] = ((v61 & 8) == 0) | (movemask8x32(v_shuffle64x4(v58, v58, 0, 2, 1, 3)) != 0);
        }
        a1 = *(ptr_u *)&local_218[40];
        v1 = *(float_u *)&local_218[52];
        v65 = (uint32_t)((v10 & 0xffffffffffffff00) | v63);
        v66 = (uint32_t)((v9 & 0xffffffffffffff00) | (uint8_t)v62);
    } else {
        v65 = 0;
        v66 = 0;
    }
    v67 = a1->f0x14a0_f32;
    v68 = a1->f0x147c_f32;
    v69 = (int32_t)v7 > 7;
    v70 = v68 + as_f32((uint32_t)sub_144fe3410(sub_144ec2d10(*(uint32_u *)(a1->f0x0_64 + 156))));
    v71 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v70), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v72 = fmodf(v71 + v70, 6.2831855f);
    v73 = as_f32((uint32_t)v72) - v71;
    v74 = v_select32x4(insert128(v72, (uint32_t)-(int32_t)(v73 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v72, as_u32(v73), 0, 32));
    *(uint128_t *)&local_218[256] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v70 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v70 + 3.1415927f), (uint128_t)as_u32(v70), v74), v74);
    *(uint128_t *)&local_218[240] = insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f <= v1), 0, 32) & 0x3f000000;
    if (v1 >= 0.5f) {
        v75 = 50.0f;
    } else {
        v75 = 100.0f;
    }
    v76 = v69 | ((int32_t)v8 > 7);
    *(ptr_u *)&local_218[56] = (void *)a1 + 0x31a0;
    v77 = a1->f0x1370_32;
    v78 = (a1->f0x3dcc_8 >> 5) & v76;
    *(float_u *)&local_218[68] = v11 + 3.0f;
    *(float_u *)&local_218[224] = v67 * 1.41f;
    v79 = a1->f0x1480_32;
    *(uint32_u *)&local_218[216] = v65;
    *(uint32_u *)&local_218[212] = v66;
    v80 = a1->f0x1484_32;
    *(uint32_u *)&local_218[236] = v79;
    *(float_u *)&local_218[76] = v75;
    v81 = a1->f0x147c_32;
    *(float_u *)&local_218[232] = v75 * 9.869605f;
    *(uint8_t *)&local_218[51] = v78;
    *(uint32_u *)&local_218[220] = v77;
    *(uint32_u *)&local_218[228] = v81;
    v82 = (void *)a1 + 0x31b4;
    v83 = 3.4028235e38f;
    v84 = 0;
    v85 = 0;
    do {
        v86 = v82->f0x0_f32;
        v87 = v82->f0x4_f32;
        v88 = as_f32((uint32_t)*(uint128_t *)&local_218[256]) - v86;
        v89 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v88), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v90 = fmodf(v89 + v88, 6.2831855f);
        v91 = as_f32((uint32_t)v90) - v89;
        v92 = v82->f0x24_32;
        v93 = as_f32((uint32_t)v_select32x4(insert128(v90, (uint32_t)-(int32_t)(v91 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v90, as_u32(v91), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * *(float_u *)&local_218[240];
        if (((v92 == 4) & ((uint8_t)v65 ^ (uint8_t)v66)) == 1 && *(float_u *)&local_218[68] > v87) {
            v94 = v93 + 50.0f;
            v95 = v82->f0x19_8 != 0;
            if (v95) {
                v96 = v94;
            } else {
                v96 = v93;
            }
            if (*(uint8_t *)&local_218[212] == 0) {
                v96 = v93;
            }
            if (v95) {
                v94 = v96;
            }
            if (*(uint8_t *)&local_218[216] != 0) {
                v93 = v94;
            } else {
                v93 = v96;
            }
        }
        v97 = *(float_u *)&local_218[236] - v86;
        v98 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v97), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v99 = fmodf(v98 + v97, 6.2831855f);
        v100 = as_f32((uint32_t)v99) - v98;
        v101 = as_f32((uint32_t)v_select32x4(insert128(v99, (uint32_t)-(int32_t)(v100 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v99, as_u32(v100), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v102 = v101 * v101;
        v103 = v83 > v101 ? (uint32_t)v85 : (uint32_t)v84;
        if (!(v87 >= 0.0f)) {
            v104 = *(float_u *)&local_218[52];
            v105 = f32_fma(v102, *(float_u *)&local_218[76], v93);
        } else {
            if (v92 != 4 || !(v87 > *(float_u *)&local_218[68])) {
                v105 = v93 + (v102 + *(float_u *)&local_218[232]);
            } else {
                v105 = f32_fma(v102, *(float_u *)&local_218[76], v93);
            }
            v104 = *(float_u *)&local_218[52];
            if (*(uint8_t *)&local_218[49] != 0 && v80 != 4 && v80 != 2 && *(float_u *)&local_218[68] > v87) {
                v105 = v105 + 15.0f;
            }
        }
        if (!(5.0f >= v104)) {
            v106 = *(uint8_t *)&local_218[51];
        } else {
            v106 = v76;
        }
        if (v106 != 0) {
            if (v69) {
                v107 = v86 - *(float_u *)&local_218[72];
                v108 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v107), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v109 = fmodf(v108 + v107, 6.2831855f);
                v110 = as_f32((uint32_t)v109) - v108;
                v111 = insert128(v109, as_u32(v110), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v105 = v105 + as_f32((uint32_t)v_select32x4(insert128(v109, (uint32_t)-(int32_t)(v110 <= -3.1415927f), 0, 32), u128(0xc23c7eddc23c7edd, 0xc23c7eddc23c7edd), insert128(v111, as_u32(as_f32((uint32_t)v111) * -15.0f), 0, 32)));
            } else {
                v112 = *(float_u *)&local_218[228] - v86;
                v113 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v112), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v114 = fmodf(v113 + v112, 6.2831855f);
                v115 = as_f32((uint32_t)v114) - v113;
                v116 = insert128(v114, as_u32(v115), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v105 = v105 + as_f32((uint32_t)v_select32x4(insert128(v114, (uint32_t)-(int32_t)(v115 <= -3.1415927f), 0, 32), u128(0xc2940b48c2940b48, 0xc2940b48c2940b48), insert128(v116, as_u32(as_f32((uint32_t)v116) * -23.561945f), 0, 32)));
            }
        }
        v117 = v105 + v82->f0x8_f32;
        if (!(v87 >= 0.0f)) {
            local_108 = 0;
            local_f8 = 0;
            ((float (*)(FD_ANYARGS))sub_1453b0680)(4, *(uint32_u *)&local_218[224], &local_f8, &local_108, *(uint32_u *)&local_218[220],   &v118);
            v117 = v117 + as_f32((uint32_t)v118);
        }
        v82->f0xc_f32 = f32_max_x86(v117, v105);
        v82 = (void *)v82 + 64;
        v83 = f32_min_x86(v101, v83);
        v84 = (uint32_t)v103;
        v85 = v85 + 1;
    } while (v85 != 32);
    if (*(uint8_t *)&local_218[50] == 0) {
        v119 = *(ptr_u *)&local_218[40];
        *(uint32_u *)&local_218[80] = v119->f0x31c0_32;
        *(uint32_u *)&local_218[84] = v119->f0x3200_32;
        *(uint32_u *)&local_218[88] = v119->f0x3240_32;
        *(uint32_u *)&local_218[92] = v119->f0x3280_32;
        *(uint32_u *)&local_218[96] = v119->f0x32c0_32;
        *(uint32_u *)&local_218[100] = v119->f0x3300_32;
        *(uint32_u *)&local_218[104] = v119->f0x3340_32;
        v120 = v119->f0x3380_f32;
        *(float_u *)&local_218[108] = v120;
        v121 = v119->f0x33c0_f32;
        *(float_u *)&local_218[112] = v121;
        v122 = v119->f0x3400_f32;
        *(float_u *)&local_218[116] = v122;
        v123 = v119->f0x3440_f32;
        *(float_u *)&local_218[120] = v123;
        v124 = v119->f0x3480_f32;
        *(float_u *)&local_218[124] = v124;
        v125 = v119->f0x34c0_f32;
        *(float_u *)&local_218[128] = v125;
        v126 = v119->f0x3500_f32;
        *(float_u *)&local_218[132] = v126;
        v127 = v119->f0x3540_f32;
        *(float_u *)&local_218[136] = v127;
        v128 = v119->f0x3580_f32;
        *(float_u *)&local_218[140] = v128;
        *(uint32_u *)&local_218[144] = v119->f0x35c0_32;
        *(uint32_u *)&local_218[148] = v119->f0x3600_32;
        *(uint32_u *)&local_218[152] = v119->f0x3640_32;
        *(uint32_u *)&local_218[156] = v119->f0x3680_32;
        *(uint32_u *)&local_218[160] = v119->f0x36c0_32;
        *(uint32_u *)&local_218[164] = v119->f0x3700_32;
        *(uint32_u *)&local_218[168] = v119->f0x3740_32;
        *(uint32_u *)&local_218[172] = v119->f0x3780_32;
        *(uint32_u *)&local_218[176] = v119->f0x37c0_32;
        *(uint32_u *)&local_218[180] = v119->f0x3800_32;
        *(uint32_u *)&local_218[184] = v119->f0x3840_32;
        *(uint32_u *)&local_218[188] = v119->f0x3880_32;
        *(uint32_u *)&local_218[192] = v119->f0x38c0_32;
        *(uint32_u *)&local_218[196] = v119->f0x3900_32;
        *(uint32_u *)&local_218[200] = v119->f0x3940_32;
        *(uint32_u *)&local_218[204] = v119->f0x3980_32;
        v129 = v92;
        v130 = v80;
    } else {
        v119 = *(ptr_u *)&local_218[40];
        v131 = *(uint32_u *)(*(uint64_u *)&local_218[56] + ((int64_t)v103 << 6) + 24);
        v132 = 0;
        v133 = 1;
        v134 = 2;
        v135 = (void *)v119 + 0x3240;
        v136 = 0xfffffffffffffffe;
        do {
            v137 = v136;
            v130 = v133;
            v138 = *(uint32_u *)(*(uint64_u *)&local_218[56] + (v132 << 6) + 32);
            v129 = v134;
            v139 = v135;
            v140 = 1;
            v141 = 1;
            for (;;) {
                v142 = as_f32((uint32_t)v138) + *(float_u *)(*(uint64_u *)&local_218[56] + ((v137 < 0 ? v130 : v137) << 6) + 32);
                if (v129 > 31) {
                    v138 = insert128(v138, as_u32(v142), 0, 32);
                    v140 = (uint32_t)v140 + 1;
                } else {
                    v138 = insert128(v138, as_u32(v142 + *(float_u *)v139), 0, 32);
                    v140 = (uint32_t)v140 + 2;
                }
                v129 = v129 + 2;
                v130 = v130 + 2;
                if (((uint8_t)((uint32_t)v_fcmp_ole32x4(0, v131) & (uint32_t)v_fcmp_olt32x4(v131, 0x41a00000)) & (v141 < 2)) != 0) {
                    v137 = v137 - 2;
                    v139 = v139 + 128;
                    v141 = v141 + 1;
                } else {
                    break;
                }
            }
            *(float_u *)(local_218 + (v132 << 2) + 80) = as_f32((uint32_t)v138) / (float)(int32_t)v140;
            v132 = v132 + 1;
            v133 = v133 - 1;
            v134 = v134 + 1;
            v135 = v135 + 64;
            v136 = v136 + 1;
        } while (v132 != 32);
        v120 = *(float_u *)&local_218[108];
        v121 = *(float_u *)&local_218[112];
        v122 = *(float_u *)&local_218[116];
        v123 = *(float_u *)&local_218[120];
        v124 = *(float_u *)&local_218[124];
        v125 = *(float_u *)&local_218[128];
        v126 = *(float_u *)&local_218[132];
        v127 = *(float_u *)&local_218[136];
        v128 = *(float_u *)&local_218[140];
    }
    v143 = *(float_u *)&local_218[80];
    v119->f0x31c0_f32 = v143;
    v144 = f32_min_x86(v143, 3.4028235e38f);
    v145 = *(float_u *)&local_218[84];
    v119->f0x3200_f32 = v145;
    v146 = f32_min_x86(v145, v144);
    v147 = *(float_u *)&local_218[88];
    v119->f0x3240_f32 = v147;
    v148 = f32_min_x86(v147, v146);
    v149 = *(float_u *)&local_218[92];
    v119->f0x3280_f32 = v149;
    v150 = f32_min_x86(v149, v148);
    v151 = *(float_u *)&local_218[96];
    v119->f0x32c0_f32 = v151;
    v152 = f32_min_x86(v151, v150);
    v153 = *(float_u *)&local_218[100];
    v119->f0x3300_f32 = v153;
    v154 = f32_min_x86(v153, v152);
    v155 = *(float_u *)&local_218[104];
    v156 = f32_min_x86(v155, v154);
    v119->f0x3340_f32 = v155;
    v119->f0x3380_f32 = v120;
    v119->f0x33c0_f32 = v121;
    v119->f0x3400_f32 = v122;
    v119->f0x3440_f32 = v123;
    v119->f0x3480_f32 = v124;
    v119->f0x34c0_f32 = v125;
    v119->f0x3500_f32 = v126;
    v119->f0x3540_f32 = v127;
    v119->f0x3580_f32 = v128;
    v157 = f32_min_x86(v120, v156);
    v158 = f32_min_x86(v121, v157);
    v159 = f32_min_x86(v122, v158);
    v160 = f32_min_x86(v123, v159);
    v161 = f32_min_x86(v124, v160);
    v162 = !(v160 > v124) ? (!(v159 > v123) ? (!(v158 > v122) ? (!(v157 > v121) ? (!(v156 > v120) ? (!(v154 > v155) ? (!(v152 > v153) ? (!(v150 > v151) ? (v148 > v149 ? 3 : (v146 > v147 ? 2 : (v144 > v145 ? 1 : (int32_t)-(int32_t)!(3.4028235e38f > v143)))) : 4) : 5) : 6) : 7) : 8) : 9) : 10) : 11;
    v163 = f32_min_x86(v125, v161);
    v164 = f32_min_x86(v126, v163);
    v165 = f32_min_x86(v127, v164);
    v166 = f32_min_x86(v128, v165);
    v167 = *(float_u *)&local_218[144];
    v119->f0x35c0_f32 = v167;
    v168 = f32_min_x86(v167, v166);
    v169 = *(float_u *)&local_218[148];
    v119->f0x3600_f32 = v169;
    v170 = f32_min_x86(v169, v168);
    v171 = *(float_u *)&local_218[152];
    v119->f0x3640_f32 = v171;
    v172 = f32_min_x86(v171, v170);
    v173 = *(float_u *)&local_218[156];
    v119->f0x3680_f32 = v173;
    v174 = f32_min_x86(v173, v172);
    v175 = *(float_u *)&local_218[160];
    v119->f0x36c0_f32 = v175;
    v176 = f32_min_x86(v175, v174);
    v177 = *(float_u *)&local_218[164];
    v119->f0x3700_f32 = v177;
    v178 = f32_min_x86(v177, v176);
    v179 = *(float_u *)&local_218[168];
    v119->f0x3740_f32 = v179;
    v180 = f32_min_x86(v179, v178);
    v181 = *(float_u *)&local_218[172];
    v119->f0x3780_f32 = v181;
    v182 = f32_min_x86(v181, v180);
    v183 = *(float_u *)&local_218[176];
    v184 = !(v180 > v181) ? (!(v178 > v179) ? (!(v176 > v177) ? (!(v174 > v175) ? (!(v172 > v173) ? (!(v170 > v171) ? (!(v168 > v169) ? (!(v166 > v167) ? (!(v165 > v128) ? (!(v164 > v127) ? (!(v163 > v126) ? (!(v161 > v125) ? v162 : 12) : 13) : 14) : 15) : 16) : 17) : 18) : 19) : 20) : 21) : 22) : 23;
    v119->f0x37c0_f32 = v183;
    v185 = f32_min_x86(v183, v182);
    v186 = *(float_u *)&local_218[180];
    v119->f0x3800_f32 = v186;
    v187 = f32_min_x86(v186, v185);
    v188 = *(float_u *)&local_218[184];
    v119->f0x3840_f32 = v188;
    v189 = f32_min_x86(v188, v187);
    v190 = *(float_u *)&local_218[188];
    v119->f0x3880_f32 = v190;
    v191 = f32_min_x86(v190, v189);
    v192 = *(float_u *)&local_218[192];
    v119->f0x38c0_f32 = v192;
    v193 = f32_min_x86(v192, v191);
    v194 = *(float_u *)&local_218[196];
    v119->f0x3900_f32 = v194;
    v195 = f32_min_x86(v194, v193);
    v196 = *(float_u *)&local_218[200];
    v119->f0x3940_f32 = v196;
    v197 = f32_min_x86(v196, v195);
    v198 = *(float_u *)&local_218[204];
    v119->f0x3980_f32 = v198;
    v199 = !(v197 > v198) ? (!(v195 > v196) ? (!(v193 > v194) ? (!(v191 > v192) ? (!(v189 > v190) ? (!(v187 > v188) ? (!(v185 > v186) ? (!(v182 > v183) ? v184 : 24) : 25) : 26) : 27) : 28) : 29) : 30) : 31;
    v200 = v199 == 0;
    v201 = v199 & 1;
    v202 = (uint8_t)v199 | v200;
    v119->f0x3dcc_32 = (uint32_t)((v119->f0x3dcc_32 & 0xfffffffc) + ((uint64_t)((uint32_t)(uint8_t)~v202 & 1) << 1)) | v201;
    if (v200) {
        v203 = 2;
        v204 = 0;
        v205 = (v129 & 0xffffffffffffff00) | v119->f0x1564_8;
        v206 = (void *)v119 + 5476;
        v207 = v119->f0x1560_f32;
        v208 = (void *)v119 + 5472;
        v209 = 1;
    } else if (v199 == 1) {
        v203 = 3;
        v204 = 0;
        v205 = (v129 & 0xffffffffffffff00) | v119->f0x1564_8;
        v206 = (void *)v119 + 5476;
        v207 = v119->f0x1560_f32;
        v208 = (void *)v119 + 5472;
        v209 = 1;
    } else {
        v207 = v119->f0x1560_f32;
        v205 = (v129 & 0xffffffffffffff00) | v119->f0x1564_8;
        if (v199 > 31) {
            v203 = 1;
            v209 = 1;
            v206 = (void *)v119 + 5476;
            v208 = (void *)v119 + 5472;
            goto L_b66;
        }
        v204 = v199;
        v206 = (void *)v119 + 5476;
        v208 = (void *)v119 + 5472;
        v209 = v199 - 2;
        v203 = v199 + 2;
    }
    v210 = (uint64_t)(uint32_t)v204 << 6;
    v211 = *(uint64_u *)&local_218[56] + v210;
    v212 = *(uint32_u *)(v211 + 56);
    v213 = *(uint8_t *)(v211 + 44);
    if ((v213 & (v212 == 2)) != 0) {
        v214 = ((uint64_t)v130 & 0xffffffffffffff00) | 2;
    } else {
        if ((v213 & (v212 < 2)) != 1) goto L_b62;
        v214 = ((uint64_t)v130 & 0xffffffffffffff00) | 4;
    }
    v210 = v210 + *(uint64_u *)&local_218[56];
    v215 = (uint8_t)v205 | (uint8_t)v214;
    *(uint8_t *)v206 = v215;
    v207 = f32_min_x86(v207, *(float_u *)(v210 + 24));
    *(float_u *)v208 = v207;
    v205 = (v205 & 0xffffffffffffff00) | v215;
L_b62:
    if ((uint32_t)v209 <= 31) {
        v209 = (uint64_t)(uint32_t)v209 << 6;
        v216 = *(uint64_u *)&local_218[56] + v209;
        v217 = *(uint8_t *)(v216 + 44);
        v218 = *(uint32_u *)(v216 + 56);
        if ((v217 & (v218 == 2)) != 0) {
            v219 = (v210 & 0xffffffffffffff00) | 2;
        } else {
            if ((v217 & (v218 < 2)) != 1) goto L_b65;
            v219 = (v210 & 0xffffffffffffff00) | 4;
        }
        v209 = v209 + *(uint64_u *)&local_218[56];
        v220 = (uint8_t)v205 | (uint8_t)v219;
        *(uint8_t *)v206 = v220;
        v207 = f32_min_x86(v207, *(float_u *)(v209 + 24));
        *(float_u *)v208 = v207;
        v205 = (v205 & 0xffffffffffffff00) | v220;
    }
L_b65:
    if ((uint32_t)v203 <= 31) {
    L_b66:
        v221 = (uint64_t)(uint32_t)v203 << 6;
        v222 = *(uint64_u *)&local_218[56] + v221;
        v223 = *(uint8_t *)(v222 + 44);
        v224 = *(uint32_u *)(v222 + 56);
        if ((v223 & (v224 == 2)) != 0) {
            v209 = (v209 & 0xffffffffffffff00) | 2;
        } else {
            v225 = v223 & (v224 < 2);
            if (v225 != 1) {
                v209 = (v209 & 0xffffffffffffff00) | v225;
                goto L_b68;
            }
            v209 = (v209 & 0xffffffffffffff00) | 4;
        }
        v226 = v221 + *(uint64_u *)&local_218[56];
        *(uint8_t *)v206 = (uint8_t)v205 | (uint8_t)v209;
        *(float_u *)v208 = f32_min_x86(v207, *(float_u *)(v226 + 24));
    }
L_b68:
    v227 = v119->f0x3df0_f32;
    v228 = (struct s_1453d6200_36 *)(((int64_t)(int32_t)v199 << 6) + *(uint64_u *)&local_218[56]);
    if (v227 != 3.4028235e38f) {
        if ((v202 & 1) != 0) {
            if (v201 == 0) goto L_b72;
            v229 = *(uint8_t *)((void *)v228 + 46);
            if (v229 != 1) goto L_b72;
            v230 = (v209 & 0xffffffffffffff00) | v229;
        } else {
            v231 = *(uint8_t *)((void *)v228 + 46);
            if (v231 != 0) goto L_b72;
            v230 = (v209 & 0xffffffffffffff00) | v231;
        }
        if ((uint8_t)v230 == v119->f0x31ce_8) {
            v232 = 3.4028235e38f;
            v233 = 0xffffffff;
        } else {
            v232 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x31c0);
            if (!(3.4028235e38f > v232)) {
                v232 = 3.4028235e38f;
                v233 = 0xffffffff;
            } else {
                v233 = 0;
            }
        }
        if ((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x320e)) {
            v234 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3200);
            if (v232 > v234) {
                v232 = v234;
                v233 = 1;
            }
        }
        if ((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x324e)) {
            v235 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3240);
            if (v232 > v235) {
                v232 = v235;
                v233 = 2;
            }
        }
        if ((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x328e)) {
            v236 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3280);
            if (v232 > v236) {
                v232 = v236;
                v233 = 3;
            }
        }
        if ((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x32ce)) {
            v237 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x32c0);
            if (v232 > v237) {
                v232 = v237;
                v233 = 4;
            }
        }
        if ((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x330e)) {
            v238 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3300);
            if (v232 > v238) {
                v232 = v238;
                v233 = 5;
            }
        }
        if ((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x334e)) {
            v239 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3340);
            if (v232 > v239) {
                v232 = v239;
                v233 = 6;
            }
        }
        if ((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x338e)) {
            v240 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3380);
            if (v232 > v240) {
                v232 = v240;
                v233 = 7;
            }
        }
        if ((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x33ce)) {
            v241 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x33c0);
            if (v232 > v241) {
                v232 = v241;
                v233 = 8;
            }
        }
        if ((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x340e)) {
            v242 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3400);
            if (v232 > v242) {
                v232 = v242;
                v233 = 9;
            }
        }
        if ((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x344e)) {
            v243 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3440);
            if (v232 > v243) {
                v232 = v243;
                v233 = 10;
            }
        }
        if ((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x348e)) {
            v244 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3480);
            if (v232 > v244) {
                v232 = v244;
                v233 = 11;
            }
        }
        if ((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x34ce)) {
            v245 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x34c0);
            if (v232 > v245) {
                v232 = v245;
                v233 = 12;
            }
        }
        if ((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x350e)) {
            v246 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3500);
            if (v232 > v246) {
                v232 = v246;
                v233 = 13;
            }
        }
        if ((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x354e)) {
            v247 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3540);
            if (v232 > v247) {
                v232 = v247;
                v233 = 14;
            }
        }
        if ((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x358e)) {
            v248 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3580);
            if (v232 > v248) {
                v232 = v248;
                v233 = 15;
            }
        }
        if ((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x35ce)) {
            v249 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x35c0);
            if (v232 > v249) {
                v232 = v249;
                v233 = 16;
            }
        }
        if ((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x360e)) {
            v250 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3600);
            if (v232 > v250) {
                v232 = v250;
                v233 = 17;
            }
        }
        if ((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x364e)) {
            v251 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3640);
            if (v232 > v251) {
                v232 = v251;
                v233 = 18;
            }
        }
        v252 = (((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x368e)) & (v232 > v173)) != 0;
        if (!v252) {
            v173 = v232;
        }
        v253 = (((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x36ce)) & (v173 > v175)) != 0;
        if (!v253) {
            v175 = v173;
        }
        v254 = (((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x370e)) & (v175 > v177)) != 0;
        if (!v254) {
            v177 = v175;
        }
        v255 = (((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x374e)) & (v177 > v179)) != 0;
        if (!v255) {
            v179 = v177;
        }
        v256 = (((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x378e)) & (v179 > v181)) != 0;
        if (!v256) {
            v181 = v179;
        }
        v257 = (((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x37ce)) & (v181 > v183)) != 0;
        if (!v257) {
            v183 = v181;
        }
        v258 = (((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x380e)) & (v183 > v186)) != 0;
        if (!v258) {
            v186 = v183;
        }
        v259 = (((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x384e)) & (v186 > v188)) != 0;
        if (!v259) {
            v188 = v186;
        }
        v260 = (((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x388e)) & (v188 > v190)) != 0;
        if (!v260) {
            v190 = v188;
        }
        v261 = (((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x38ce)) & (v190 > v192)) != 0;
        if (!v261) {
            v192 = v190;
        }
        v262 = (((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x390e)) & (v192 > v194)) != 0;
        if (!v262) {
            v194 = v192;
        }
        v263 = (((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x394e)) & (v194 > v196)) != 0;
        if (!v263) {
            v196 = v194;
        }
        v264 = v263 ? 30 : (v262 ? 29 : (v261 ? 28 : (v260 ? 27 : (v259 ? 26 : (v258 ? 25 : (v257 ? 24 : (v256 ? 23 : (v255 ? 22 : (v254 ? 21 : (v253 ? 20 : (v252 ? 19 : (uint32_t)v233)))))))))));
        v265 = (((uint8_t)v230 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x398e)) & (v196 > v198)) != 0;
        if (v265) {
            v196 = v198;
        }
        v266 = v265 ? 31 : v264;
        if (v266 < 0) {
            v119 = *(ptr_u *)&local_218[40];
        } else {
            v119 = *(ptr_u *)&local_218[40];
            if (10.0f > v196 - f32_min_x86(v198, v197)) {
                v228 = (struct s_1453d6200_36 *)(*(uint64_u *)&local_218[56] + ((uint64_t)(uint32_t)v266 << 6));
            }
        }
    }
L_b72:
    v267 = *(float_u *)&local_218[52];
    v119->f0x38_32 = v228->f0x24_32;
    v119->f0xbe8_32 = v228->f0x28_32;
    v119->f0x3bc0_32 = v199;
    if (v267 > 10.0f) {
        v268 = 2.0f - f32_min_x86(v119->f0x31b8_f32, v228->f0x18_f32) / v267;
        v269 = v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(v268 < 0.05f), 0, 32), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v268)), 0, 32));
    } else {
        v269 = 0x3f800000;
    }
    return sub_1453ede80(v119->f0x147c_32, v228->f0x14_32, v269);
}
