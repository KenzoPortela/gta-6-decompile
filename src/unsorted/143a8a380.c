#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a8a380.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007d30.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140031d50.h"
#include "unsorted/140032130.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/140077680.h"
#include "unsorted/140077e40.h"
#include "unsorted/140092e40.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1401cd480.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/140250850.h"
#include "unsorted/140253860.h"
#include "unsorted/140266500.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140371ae0.h"
#include "unsorted/140372510.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1404246d0.h"
#include "unsorted/140468500.h"
#include "unsorted/140681530.h"
#include "unsorted/1406815b0.h"
#include "unsorted/1407e9c50.h"
#include "unsorted/140873760.h"
#include "unsorted/140c81290.h"
#include "unsorted/140ddcd00.h"
#include "unsorted/140e77600.h"
#include "unsorted/14102f0c0.h"
#include "unsorted/14134ff40.h"
#include "unsorted/1419f0ba0.h"
#include "unsorted/141dd5980.h"
#include "unsorted/141fdca10.h"
#include "unsorted/142073440.h"
#include "unsorted/142076320.h"
#include "unsorted/142571370.h"
#include "unsorted/14271a3f0.h"
#include "unsorted/1437e9ef0.h"
#include "unsorted/143a69fc0.h"
#include "unsorted/14402ad80.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144dacd30.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144dd13d0.h"
#include "unsorted/144dd1490.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e3f9a0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144e9e090.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ee78d0.h"
#include "unsorted/144f01260.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/145026220.h"
#include "unsorted/1450879e0.h"
#include "unsorted/14516b7d0.h"
#include "unsorted/14521dcb0.h"
#include "unsorted/1452f0710.h"
#include "unsorted/1455c43f0.h"
#include "unsorted/1455c44e0.h"
#include "unsorted/1455db8cc.h"

void sub_143a8a380(void *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_143a8c850(a1);
    if ((int32_t)v1 >= 0) {
        v2 = *(uint32_u *)&g_149247f34 - 1;
        if (v2 != (uint32_t)v1) {
            v3 = *(ptr_u *)&g_149247f38;
            *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v1 << 2)) = *(uint32_u *)(v3 + ((uint64_t)v2 << 2));
            v1 = v2;
        }
        *(uint32_u *)&g_149247f34 = v1;
    }
    return;
}

void sub_143a8a3c0(struct s_143a8a3c0_0 *a1, uint16_t a2, struct s_143a8a3c0_2 *a3)
{
    struct s_143a8a3c0_33 *v1, *v3, *v5;
    struct s_143a8a3c0_34 *v2;
    uint64_t v4, v6, v7, v9, v10, v11, v17, v19, v25, v26, v27, v29, v30, v31, v37, v39, v40, v41, v46,
        v59, v65, v66, v67, v68, v80, v87, v95, v101, v102, v103, v104, v105, v107, v113, v115, v121,
        v122, v123, v125, v126, v127, v133, v135, v136, v137, v142, v155, v161, v162, v163, v164, v176,
        v183, v191, v197, v198, v199, v200, v201, v204, v206, v208, v212, v214, v215, v216, v217, v218,
        v219, v220, v222, v224;
    uint8_t v8, v12, v14, v23, v64, v88, v89, v94, v96, v108, v110, v119, v160, v184, v185, v190, v192;
    struct s_143a8a3c0_42 *v13;
    uint32_t v15, v20, v33, v34, v43, v44, v47, v49, v51, v58, v69, v70, v71, v73, v74, v81, v90, v91,
        v111, v116, v129, v130, v139, v140, v143, v145, v147, v154, v165, v166, v167, v169, v170, v177,
        v186, v187;
    uint16_t v16, v18, v21, v24, v35, v38, v92, v97, v99, v100, v112, v114, v117, v120, v131, v134, v188,
        v193, v195, v196;
    bool v22, v28, v32, v36, v45, v48, v53, v57, v72, v78, v82, v83, v86, v93, v98, v106, v118, v124,
        v128, v132, v141, v144, v149, v153, v168, v174, v178, v179, v182, v189, v194, v202, v207, v223;
    void *v42, *v75, *v79, *v138, *v171, *v175, *v205, *v221;
    int64_t v50, v52, v54, v55, v56, v76, v77, v84, v85, v146, v148, v150, v151, v152, v172, v173, v180,
        v181;
    uint128_t v60, v61, v62, v63, v156, v157, v158, v159, v209, v210, v211;
    struct s_143a8a3c0_40 *v109;
    struct s_143a8a3c0_35 *v203;
    struct s_143a8a3c0_43 *v213;
    uint8_t local_90[24];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_1452f1180(a3);
    a3->f0x680_64 = a3->f0x680_64 & 0xfffffffffffb7fff;
    v1 = (struct s_143a8a3c0_33 *)a1->f0x20_64;
    sub_140e778e0(a3, a1);
    v2 = (struct s_143a8a3c0_34 *)VCALL(a1, 53)(a1);
    if (v2 == NULL) {
        return;
    }
    v2->f0x5c_8 = v2->f0x5c_8 & 0xfb;
    if (a2 <= 2047) {
        sub_1437e9ef0(v2, a2);
    }
    v3 = (struct s_143a8a3c0_33 *)a1->f0x20_64;
    v4 = VCALL(v3, 16)(v3, &g_149a9f780);
    a3->f0x680_64 = (a3->f0x680_64 & 0xffffffefffffffff) | ((uint64_t)(uint8_t)v4 << 36);
    v5 = (struct s_143a8a3c0_33 *)a1->f0x20_64;
    v6 = VCALL(v5, 16)(v5, &g_149247eb0);
    v7 = (a3->f0x680_64 & 0xfffffdffffffffff) | ((uint64_t)(uint8_t)v6 << 41);
    a3->f0x680_64 = v7;
    v8 = a1->f0x30_8;
    if (v8 == 2) {
        v9 = v7 | 0x1000;
        a3->f0x680_64 = v9;
        v10 = (v9 & 0xffffffffbf9fffff) + ((uint32_t)(a1->f0xfa_8 == 7) << 21) + 0x40000000;
        a3->f0x680_64 = v10;
        if (sub_144eb3750(a1->f0x9c_32) == 0) {
            v11 = 0;
        } else {
            v11 = (uint32_t)(uint8_t)sub_144ee78d0(a1, 0) << 13;
        }
        a3->f0x680_64 = v11 | 0x100000000 | (v10 & 0xfffffffeffbfdfff);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v13 = (struct s_143a8a3c0_42 *)sub_144db7a10(a1->f0x9c_32);
        v14 = (v13 != NULL) & v12;
        v15 = ((uint64_t)v1 & 0xffffffffffffff00) | v14;
        if (v14 == 1) {
            v16 = v13->f0x214_16;
            v17 = (uint64_t)v16 & 0xff;
            if (v17 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v17 >> 6) << 3) + 5016) >> ((uint64_t)v16 & 0x3f)) & 1) {
                    v15 = 0;
                    goto L_b121;
                }
            }
            v18 = ((uint32_t)v16 & 0xffffff00) + v17 + 256;
            v19 = v16;
            v20 = v16;
            for (;;) {
                v21 = v13->f0x214_16;
                v22 = (uint16_t)v19 == v21;
                v13->f0x214_16 = v22 ? v18 : v21;
                v19 = v22 ? v19 : (v19 & 0xffffffffffff0000) | v21;
                if (v22) break;
                v18 = (uint32_t)v19 + 256;
                v20 = v19;
            }
            *(uint32_u *)&local_90[8] = v15;
            if ((uint16_t)v20 > 255) {
                if ((uint8_t)v20 != 255) {
                    v23 = v20;
                } else {
                    do {
                        v24 = v13->f0x214_16;
                    } while ((uint8_t)v24 == 255);
                    v23 = v24;
                }
            } else {
                for (;;) {
                continue_143a8a930:
                    v25 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v25 >> 32) == 64) continue;
                    v26 = v25 >> 48;
                    v27 = *(uint64_u *)&g_14a9b3da8;
                    v28 = v25 == v27;
                    *(uint64_u *)&g_14a9b3da8 = v28 ? (uint32_t)(v25 + 1) | ((v26 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v26 << 1)) << 48)) : v27;
                    if (v28) {
                        v23 = v25 >> 32;
                    } else {
                        v29 = v28 ? v25 : v27;
                        for (;;) {
                            if ((uint16_t)(v29 >> 32) == 64) goto continue_143a8a930;
                            v30 = v29 >> 48;
                            v31 = *(uint64_u *)&g_14a9b3da8;
                            v32 = v29 == v31;
                            *(uint64_u *)&g_14a9b3da8 = v32 ? (uint32_t)(v29 + 1) | ((v30 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v30 << 1)) << 48)) : v31;
                            if (v29 != v31) {
                                v29 = v32 ? v29 : v31;
                            } else {
                                v23 = v29 >> 32;
                                break;
                            }
                        }
                    }
                    if (v23 <= 63) break;
                }
                v33 = v23;
                v34 = v20 | 0x100;
                v35 = v13->f0x214_16;
                v36 = (uint16_t)v34 == v35;
                v13->f0x214_16 = v36 ? (uint16_t)(v33 | 0x100) : v35;
                v37 = v36 ? (uint64_t)v34 : ((uint64_t)v34 & 0xffffffffffff0000) | v35;
                while (!v36) {
                    v38 = v13->f0x214_16;
                    v36 = (uint16_t)v37 == v38;
                    v13->f0x214_16 = v36 ? (uint16_t)(((uint32_t)v37 & 0xffffff00) | v33) : v38;
                    v37 = v36 ? v37 : (v37 & 0xffffffffffff0000) | v38;
                }
            }
            v39 = v23;
            *(uint64_u *)&local_90[16] = v39;
            v40 = v39 * 24;
            v41 = v40 + (uint64_t)g_14a9b3708;
            v42 = (void *)g_14a9b3710 + v40;
            v43 = *(uint32_u *)v41;
            for (;;) {
            continue_b103:
                if ((v43 & 0x1ff0000) == 0) {
                    v44 = *(uint32_u *)v41;
                    v45 = v43 == v44;
                    *(uint32_u *)v41 = v45 ? v43 + 1 : v44;
                    if (v43 == v44) break;
                    v43 = v45 ? (uint64_t)v43 : (uint64_t)v44;
                } else {
                    v46 = v43;
                    v47 = *(uint32_u *)v41;
                    v48 = v43 == v47;
                    *(uint32_u *)v41 = v48 ? v43 + 256 : v47;
                    if (v43 != v47) {
                        v43 = v48 ? v46 : (uint64_t)v47;
                        continue;
                    }
                    v49 = ((uint32_t)*(uint64_u *)v42 >> 7) & 0xffffff;
                    v50 = *(uint64_u *)v42;
                    v51 = v49;
                    while (v51 != 0) {
                        if (v50 < 4294967296) {
                            pause();
                            v50 = *(uint64_u *)v42;
                        } else {
                            v52 = *(uint64_u *)v42;
                            v53 = v50 == v52;
                            *(uint64_u *)v42 = v53 ? v50 + -4294967296 : v52;
                            v54 = v53 ? v50 : v52;
                            if (v50 == v54) {
                                v43 = v46;
                                goto continue_b103;
                            }
                            v50 = v54;
                        }
                        v51 = v51 - 1;
                    }
                    v55 = *(uint64_u *)v42;
                    do {
                        *(uint64_u *)local_90 = v55;
                        for (; v55 <= 4294967295; v55 = *(uint64_u *)local_90) {
                            if ((uint8_t)sub_140006180(v42, 1, local_90) != 0) {
                                v43 = v46;
                                goto continue_b103;
                            }
                        }
                        v56 = *(uint64_u *)v42;
                        v57 = v55 == v56;
                        *(uint64_u *)v42 = v57 ? v55 + -4294967296 : v56;
                        v55 = v57 ? v55 : v56;
                    } while (*(uint64_u *)local_90 != (uint64_t)v55);
                    v43 = v46;
                }
            }
            v58 = *(uint64_u *)&local_90[16];
            v15 = *(uint32_u *)&local_90[8];
            v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v58 >> 6) << 3) + 5016;
            *(uint64_u *)v59 = *(uint64_u *)v59 | ((uint64_t)1 << ((uint8_t)v58 & 0x3f));
        }
        if (v13 == NULL) {
            a3->f0x680_32 = a3->f0x680_32 & 0xdffff7ff;
            sub_142073440(a1);
            goto L_b132;
        }
    L_b121:
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v13->f0x8_64,   &v60);
        a3->f0x680_64 = (a3->f0x680_64 & 0xfffffffffffff7ff) | ((uint32_t)(500.0f > as_f32((uint32_t)v60)) << 11);
        sub_144e40a00(v13, &local_68);
        v61 = local_68;
        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        a3->f0x680_64 = (a3->f0x680_64 & 0xffffffffdfffffff) | ((uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) > 1.0f) << 29);
        if ((uint8_t)v15 == 0) {
            sub_142073440(a1);
        } else {
            v64 = v13->f0x214_16;
            v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v64 >> 6) << 3) + 5016;
            *(uint64_u *)v65 = *(uint64_u *)v65 & rol64(0xfffffffffffffffe, v64 & 0x3f);
            v66 = (uint8_t)v13->f0x214_16;
            v67 = v66 * 24;
            v68 = v67 + (uint64_t)g_14a9b3708;
            v69 = *(uint32_u *)v68 - 1;
            *(uint32_u *)v68 = v69;
            if ((uint8_t)v69 == 0) {
                if ((v69 & 0xff0000) == 0) {
                    if ((v69 & 0xff00) != 0) {
                        v70 = *(uint32_u *)v68;
                        for (;;) {
                            v71 = *(uint32_u *)v68;
                            v72 = v70 == v71;
                            *(uint32_u *)v68 = v72 ? v70 & 0xffff00ff : v71;
                            v73 = v72 ? (uint64_t)v70 : (uint64_t)v71;
                            if (v70 != v71) {
                                v70 = v73;
                            } else {
                                break;
                            }
                        }
                        v74 = (v73 >> 8) & 0xff;
                        if (v74 != 0) {
                            v75 = (void *)g_14a9b3710 + v67;
                            v76 = *(uint64_u *)v75;
                            *(uint64_u *)local_90 = v76;
                            for (;;) {
                                if (v76 < 0) {
                                    if ((uint8_t)sub_1400062d0(v75, v74, local_90) != 0) break;
                                    v76 = *(uint64_u *)local_90;
                                } else {
                                    v77 = *(uint64_u *)v75;
                                    v78 = v76 == v77;
                                    *(uint64_u *)v75 = v78 ? v76 + ((uint64_t)v74 << 32) : (uint64_t)v77;
                                    v76 = v78 ? v76 : v77;
                                    if (*(uint64_u *)local_90 == (uint64_t)v76) break;
                                    *(uint64_u *)local_90 = v76;
                                }
                            }
                        }
                    }
                } else {
                    v79 = (void *)g_14a9b3718 + v67;
                    *(uint64_u *)&local_90[8] = v66;
                    v80 = v69;
                    for (;;) {
                        if (((uint32_t)v80 & 0xff0000) == 0) break;
                        v81 = *(uint32_u *)v68;
                        v82 = (uint32_t)v80 == v81;
                        *(uint32_u *)v68 = v82 ? (uint32_t)(v80 - 0x10000) : v81;
                        v83 = (uint32_t)v80 != v81;
                        if (v83) {
                            v80 = v82 ? (uint64_t)(uint32_t)v80 : (uint64_t)v81;
                        } else {
                            v84 = *(uint64_u *)v79;
                            for (;;) {
                                *(uint64_u *)local_90 = v84;
                                for (;;) {
                                    if (v84 > -1) {
                                        v85 = *(uint64_u *)v79;
                                        v86 = v84 == v85;
                                        *(uint64_u *)v79 = v86 ? v84 + 4294967296 : v85;
                                        v84 = v86 ? v84 : v85;
                                        if (*(uint64_u *)local_90 == (uint64_t)v84) goto break_b161;
                                        break;
                                    }
                                    v87 = sub_1400062d0(v79, 1, local_90);
                                    v66 = *(uint64_u *)&local_90[8];
                                    if ((uint8_t)v87 != 0) goto break_b161;
                                    v84 = *(uint64_u *)local_90;
                                }
                            }
                        }
                    break_b161:
                        if (!v83) break;
                    }
                }
            }
            v88 = v13->f0x215_8;
            v89 = v13->f0x214_8;
            v90 = (uint64_t)v88 - 1;
            v91 = ((uint32_t)v88 << 8) | v89;
            v92 = v13->f0x214_16;
            v93 = (uint16_t)v91 == v92;
            v13->f0x214_16 = v93 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v90 == 0) | v89) | ((uint32_t)(uint8_t)v90 << 8)) : v92;
            if (v93) {
                v94 = v90;
            } else {
                v95 = v93 ? (uint64_t)v91 : ((uint64_t)v91 & 0xffffffffffff0000) | v92;
                for (;;) {
                    v96 = (uint8_t)(v95 >> 8) - 1;
                    v97 = v13->f0x214_16;
                    v98 = (uint16_t)v95 == v97;
                    v13->f0x214_16 = v98 ? (uint16_t)(((uint8_t)(v95 >> 8) == 1 ? 255 : (uint32_t)v95 & 0xff) | ((uint32_t)v96 << 8)) : v97;
                    if ((uint16_t)v95 != v97) {
                        v95 = v98 ? v95 : (v95 & 0xffffffffffff0000) | v97;
                    } else {
                        v94 = v96;
                        break;
                    }
                }
            }
            if (v94 != 0) {
                sub_142073440(a1);
            } else {
                v99 = *(uint16_u *)&g_14a9b3dac;
                v100 = *(uint16_u *)&g_14a9b3dae;
                v101 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v102 = v99;
                    *(uint16_u *)(g_14a9b3d20 + (v66 << 1)) = v99;
                    v103 = (uint32_t)v101;
                    v104 = (v102 << 32) | ((uint64_t)v100 << 48) | v103;
                    v105 = *(uint64_u *)&g_14a9b3da8;
                    v106 = v104 == v105;
                    *(uint64_u *)&g_14a9b3da8 = v106 ? (v102 << 48) | (v66 << 32) | v103 : v105;
                    v101 = v106 ? v104 : v105;
                    v99 = v101 >> 32;
                    v100 = v101 >> 48;
                } while (v104 != v105);
                sub_142073440(a1);
            }
        }
    } else if (v8 == 3) {
        v107 = sub_144f01260(a1->f0x9c_32);
        sub_14402ad80(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 704), v107);
        a3->f0x680_64 = a3->f0x680_64 | 0x140010000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v108 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v109 = (struct s_143a8a3c0_40 *)sub_144e63d10(a1->f0x9c_32);
        v110 = (v109 != NULL) & v108;
        v111 = ((uint64_t)v1 & 0xffffffffffffff00) | v110;
        if (v110 == 1) {
            v112 = v109->f0x214_16;
            v113 = (uint64_t)v112 & 0xff;
            if (v113 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v113 >> 6) << 3) + 5016) >> ((uint64_t)v112 & 0x3f)) & 1) {
                    v111 = 0;
                    goto L_b90;
                }
            }
            v114 = ((uint32_t)v112 & 0xffffff00) + v113 + 256;
            v115 = v112;
            v116 = v112;
            for (;;) {
                v117 = v109->f0x214_16;
                v118 = (uint16_t)v115 == v117;
                v109->f0x214_16 = v118 ? v114 : v117;
                v115 = v118 ? v115 : (v115 & 0xffffffffffff0000) | v117;
                if (v118) break;
                v114 = (uint32_t)v115 + 256;
                v116 = v115;
            }
            *(uint32_u *)&local_90[8] = v111;
            if ((uint16_t)v116 > 255) {
                if ((uint8_t)v116 != 255) {
                    v119 = v116;
                } else {
                    do {
                        v120 = v109->f0x214_16;
                    } while ((uint8_t)v120 == 255);
                    v119 = v120;
                }
            } else {
                for (;;) {
                continue_143a8a838:
                    v121 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v121 >> 32) == 64) continue;
                    v122 = v121 >> 48;
                    v123 = *(uint64_u *)&g_14a9b3da8;
                    v124 = v121 == v123;
                    *(uint64_u *)&g_14a9b3da8 = v124 ? (uint32_t)(v121 + 1) | ((v122 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v122 << 1)) << 48)) : v123;
                    if (v124) {
                        v119 = v121 >> 32;
                    } else {
                        v125 = v124 ? v121 : v123;
                        for (;;) {
                            if ((uint16_t)(v125 >> 32) == 64) goto continue_143a8a838;
                            v126 = v125 >> 48;
                            v127 = *(uint64_u *)&g_14a9b3da8;
                            v128 = v125 == v127;
                            *(uint64_u *)&g_14a9b3da8 = v128 ? (uint32_t)(v125 + 1) | ((v126 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v126 << 1)) << 48)) : v127;
                            if (v125 != v127) {
                                v125 = v128 ? v125 : v127;
                            } else {
                                v119 = v125 >> 32;
                                break;
                            }
                        }
                    }
                    if (v119 <= 63) break;
                }
                v129 = v119;
                v130 = v116 | 0x100;
                v131 = v109->f0x214_16;
                v132 = (uint16_t)v130 == v131;
                v109->f0x214_16 = v132 ? (uint16_t)(v129 | 0x100) : v131;
                v133 = v132 ? (uint64_t)v130 : ((uint64_t)v130 & 0xffffffffffff0000) | v131;
                while (!v132) {
                    v134 = v109->f0x214_16;
                    v132 = (uint16_t)v133 == v134;
                    v109->f0x214_16 = v132 ? (uint16_t)(((uint32_t)v133 & 0xffffff00) | v129) : v134;
                    v133 = v132 ? v133 : (v133 & 0xffffffffffff0000) | v134;
                }
            }
            v135 = v119;
            *(uint64_u *)&local_90[16] = v135;
            v136 = v135 * 24;
            v137 = v136 + (uint64_t)g_14a9b3708;
            v138 = (void *)g_14a9b3710 + v136;
            v139 = *(uint32_u *)v137;
            for (;;) {
            continue_b72:
                if ((v139 & 0x1ff0000) == 0) {
                    v140 = *(uint32_u *)v137;
                    v141 = v139 == v140;
                    *(uint32_u *)v137 = v141 ? v139 + 1 : v140;
                    if (v139 == v140) break;
                    v139 = v141 ? (uint64_t)v139 : (uint64_t)v140;
                } else {
                    v142 = v139;
                    v143 = *(uint32_u *)v137;
                    v144 = v139 == v143;
                    *(uint32_u *)v137 = v144 ? v139 + 256 : v143;
                    if (v139 != v143) {
                        v139 = v144 ? v142 : (uint64_t)v143;
                        continue;
                    }
                    v145 = ((uint32_t)*(uint64_u *)v138 >> 7) & 0xffffff;
                    v146 = *(uint64_u *)v138;
                    v147 = v145;
                    while (v147 != 0) {
                        if (v146 < 4294967296) {
                            pause();
                            v146 = *(uint64_u *)v138;
                        } else {
                            v148 = *(uint64_u *)v138;
                            v149 = v146 == v148;
                            *(uint64_u *)v138 = v149 ? v146 + -4294967296 : v148;
                            v150 = v149 ? v146 : v148;
                            if (v146 == v150) {
                                v139 = v142;
                                goto continue_b72;
                            }
                            v146 = v150;
                        }
                        v147 = v147 - 1;
                    }
                    v151 = *(uint64_u *)v138;
                    do {
                        *(uint64_u *)local_90 = v151;
                        for (; v151 <= 4294967295; v151 = *(uint64_u *)local_90) {
                            if ((uint8_t)sub_140006180(v138, 1, local_90) != 0) {
                                v139 = v142;
                                goto continue_b72;
                            }
                        }
                        v152 = *(uint64_u *)v138;
                        v153 = v151 == v152;
                        *(uint64_u *)v138 = v153 ? v151 + -4294967296 : v152;
                        v151 = v153 ? v151 : v152;
                    } while (*(uint64_u *)local_90 != (uint64_t)v151);
                    v139 = v142;
                }
            }
            v154 = *(uint64_u *)&local_90[16];
            v111 = *(uint32_u *)&local_90[8];
            v155 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v154 >> 6) << 3) + 5016;
            *(uint64_u *)v155 = *(uint64_u *)v155 | ((uint64_t)1 << ((uint8_t)v154 & 0x3f));
        }
        if (v109 == NULL) {
            a3->f0x680_32 = a3->f0x680_32 & 0xdffff7ff;
            goto L_b132;
        }
    L_b90:
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v109->f0x8_64,   &v156);
        a3->f0x680_64 = (a3->f0x680_64 & 0xfffffffffffff7ff) | ((uint32_t)(500.0f > as_f32((uint32_t)v156)) << 11);
        sub_144e40a00(v109, &local_78);
        v157 = local_78;
        v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
        v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
        a3->f0x680_64 = (a3->f0x680_64 & 0xffffffffdfffffff) | ((uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7))) > 1.0f) << 29);
        if ((uint8_t)v111 != 0) {
            v160 = v109->f0x214_16;
            v161 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v160 >> 6) << 3) + 5016;
            *(uint64_u *)v161 = *(uint64_u *)v161 & rol64(0xfffffffffffffffe, v160 & 0x3f);
            v162 = (uint8_t)v109->f0x214_16;
            v163 = v162 * 24;
            v164 = v163 + (uint64_t)g_14a9b3708;
            v165 = *(uint32_u *)v164 - 1;
            *(uint32_u *)v164 = v165;
            if ((uint8_t)v165 == 0) {
                if ((v165 & 0xff0000) == 0) {
                    if ((v165 & 0xff00) != 0) {
                        v166 = *(uint32_u *)v164;
                        for (;;) {
                            v167 = *(uint32_u *)v164;
                            v168 = v166 == v167;
                            *(uint32_u *)v164 = v168 ? v166 & 0xffff00ff : v167;
                            v169 = v168 ? (uint64_t)v166 : (uint64_t)v167;
                            if (v166 != v167) {
                                v166 = v169;
                            } else {
                                break;
                            }
                        }
                        v170 = (v169 >> 8) & 0xff;
                        if (v170 != 0) {
                            v171 = (void *)g_14a9b3710 + v163;
                            v172 = *(uint64_u *)v171;
                            *(uint64_u *)local_90 = v172;
                            for (;;) {
                                if (v172 < 0) {
                                    if ((uint8_t)sub_1400062d0(v171, v170, local_90) != 0) break;
                                    v172 = *(uint64_u *)local_90;
                                } else {
                                    v173 = *(uint64_u *)v171;
                                    v174 = v172 == v173;
                                    *(uint64_u *)v171 = v174 ? v172 + ((uint64_t)v170 << 32) : (uint64_t)v173;
                                    v172 = v174 ? v172 : v173;
                                    if (*(uint64_u *)local_90 == (uint64_t)v172) break;
                                    *(uint64_u *)local_90 = v172;
                                }
                            }
                        }
                    }
                } else {
                    v175 = (void *)g_14a9b3718 + v163;
                    *(uint64_u *)&local_90[8] = v162;
                    v176 = v165;
                    for (;;) {
                        if (((uint32_t)v176 & 0xff0000) == 0) break;
                        v177 = *(uint32_u *)v164;
                        v178 = (uint32_t)v176 == v177;
                        *(uint32_u *)v164 = v178 ? (uint32_t)(v176 - 0x10000) : v177;
                        v179 = (uint32_t)v176 != v177;
                        if (v179) {
                            v176 = v178 ? (uint64_t)(uint32_t)v176 : (uint64_t)v177;
                        } else {
                            v180 = *(uint64_u *)v175;
                            for (;;) {
                                *(uint64_u *)local_90 = v180;
                                for (;;) {
                                    if (v180 > -1) {
                                        v181 = *(uint64_u *)v175;
                                        v182 = v180 == v181;
                                        *(uint64_u *)v175 = v182 ? v180 + 4294967296 : v181;
                                        v180 = v182 ? v180 : v181;
                                        if (*(uint64_u *)local_90 == (uint64_t)v180) goto break_b147;
                                        break;
                                    }
                                    v183 = sub_1400062d0(v175, 1, local_90);
                                    v162 = *(uint64_u *)&local_90[8];
                                    if ((uint8_t)v183 != 0) goto break_b147;
                                    v180 = *(uint64_u *)local_90;
                                }
                            }
                        }
                    break_b147:
                        if (!v179) break;
                    }
                }
            }
            v184 = v109->f0x215_8;
            v185 = v109->f0x214_8;
            v186 = (uint64_t)v184 - 1;
            v187 = ((uint32_t)v184 << 8) | v185;
            v188 = v109->f0x214_16;
            v189 = (uint16_t)v187 == v188;
            v109->f0x214_16 = v189 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v186 == 0) | v185) | ((uint32_t)(uint8_t)v186 << 8)) : v188;
            if (v189) {
                v190 = v186;
            } else {
                v191 = v189 ? (uint64_t)v187 : ((uint64_t)v187 & 0xffffffffffff0000) | v188;
                for (;;) {
                    v192 = (uint8_t)(v191 >> 8) - 1;
                    v193 = v109->f0x214_16;
                    v194 = (uint16_t)v191 == v193;
                    v109->f0x214_16 = v194 ? (uint16_t)(((uint8_t)(v191 >> 8) == 1 ? 255 : (uint32_t)v191 & 0xff) | ((uint32_t)v192 << 8)) : v193;
                    if ((uint16_t)v191 != v193) {
                        v191 = v194 ? v191 : (v191 & 0xffffffffffff0000) | v193;
                    } else {
                        v190 = v192;
                        break;
                    }
                }
            }
            if (v190 == 0) {
                v195 = *(uint16_u *)&g_14a9b3dac;
                v196 = *(uint16_u *)&g_14a9b3dae;
                v197 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v198 = v195;
                    *(uint16_u *)(g_14a9b3d20 + (v162 << 1)) = v195;
                    v199 = (uint32_t)v197;
                    v200 = (v198 << 32) | ((uint64_t)v196 << 48) | v199;
                    v201 = *(uint64_u *)&g_14a9b3da8;
                    v202 = v200 == v201;
                    *(uint64_u *)&g_14a9b3da8 = v202 ? (v198 << 48) | (v162 << 32) | v199 : v201;
                    v197 = v202 ? v200 : v201;
                    v195 = v197 >> 32;
                    v196 = v197 >> 48;
                } while (v200 != v201);
            }
        }
    } else if (v8 == 4) {
        a3->f0x680_64 = v7 | 0x4000;
        v203 = (struct s_143a8a3c0_35 *)sub_144dd11e0(a1->f0x9c_32);
        if (sub_144dd1490(a1->f0x20_64, a1->f0x38_64) == 0) {
            v204 = 0x100000000;
        } else {
            v205 = (void *)sub_144dd1490(a1->f0x20_64, a1->f0x38_64);
            v204 = !(500.0f > as_f32((uint32_t)VCALL(v205, 6)(v205))) ? (uint64_t)0x100000000 : 0x100000800;
        }
        v206 = (a3->f0x680_64 & 0xfffffffefffff7ff) | v204;
        a3->f0x680_64 = v206;
        v207 = v203 == NULL;
        if (v207) {
            v208 = v206 & 0xffffffffdfffffff;
        } else {
            sub_144e40a00(v203, &local_58);
            v209 = local_58;
            v210 = v_shuffle32x4(v_fmul32x4(v209, v209), 0, 0, 1, 2, 7);
            v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
            v208 = (a3->f0x680_64 & 0xffffffffdfffffff) | ((uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7))) > 1.0f) << 29);
        }
        a3->f0x680_64 = v208;
        if (a1->f0xc0_16 == 12 || a1->f0xc2_16 == 12) {
            sub_143a8b3d0(a3, a1);
            v212 = a3->f0x680_64 | 0x40000004;
        } else {
            v213 = (struct s_143a8a3c0_43 *)sub_144e258f0(a1);
            if (v213 == NULL) {
                v214 = 0;
            } else if (!(*(float_u *)(v213->f0x1a8_64 + 188) > 0.0f)) {
                v214 = 0;
            } else {
                v214 = (uint32_t)((uint8_t)sub_144e3f9a0(a1->f0x9c_32) ^ 1) << 22;
            }
            v215 = (v208 & 0xffffffffffbfffff) | v214;
            a3->f0x680_64 = v215;
            if (v207) {
                v216 = 0;
            } else {
                v216 = (v203->f0x304_32 << 12) & 0x800000;
            }
            v217 = (v215 & 0xffffffffff7fffff) | v216;
            a3->f0x680_64 = v217;
            v218 = (v217 & 0xfffffffffeffffff) | ((v1->f0x90_32 & 0x20) << 19);
            a3->f0x680_64 = v218;
            if ((a1->f0xe8_8 & 0x20) != 0) {
                a3->f0x680_64 = v218 | 0x2400000;
            }
            v219 = sub_140ddcd00(a1);
            v212 = (a3->f0x680_64 & 0xffffffffbfffffff) | ((uint32_t)(uint8_t)v219 << 30);
        }
        a3->f0x680_64 = v212;
        if ((v1->f0x9b_8 & 4) != 0) {
            sub_14033c000(a1->f0x9c_32);
            v212 = a3->f0x680_64;
        }
        v220 = (v212 & 0xfffffeffffffffff) | ((uint64_t)(uint8_t)sub_1401e0ed0(a1->f0x9c_32, (__clobbered_rdx & 0xffffffffffffff00) | 1) << 40);
        a3->f0x680_64 = v220;
        v221 = (void *)sub_1455c43f0(a1->f0x20_64);
        if (v221 != NULL) {
            v222 = v220 | 0x80000000000;
            a3->f0x680_64 = v222;
            v223 = (a1->f0xb4_32 & 0x3e) == 10;
            a3->f0x680_64 = (v223 ? (uint64_t)0x100000000 : 0) | v223 | (v222 & 0xfffffffefffffffe);
            sub_141dd5980(a1, v221);
        }
    }
L_b132:
    if ((uint8_t)sub_1455c44e0(a1->f0x20_64) != 0) {
        v224 = sub_143a8c300(a1);
        a3->f0x680_64 = ((uint8_t)v224 != 0 ? (uint64_t)0 : 0x100000000) | (a3->f0x680_64 & 0xfffffffeffffffff);
    }
    return;
}

void sub_143a8b3d0(struct s_143a8b3d0_0 *a1, struct s_143a8b3d0_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v5, v7, v8, v10, v13, v19, v20, v22, v28, v29, v30, v32, v33, v34, v40, v42, v43, v44,
        v49, v62, v63, v70, v72, v78, v79, v80, v82, v83, v84, v90, v92, v93, v94, v111, v117, v118, v119,
        v120, v132, v139, v148, v154, v155, v156, v157, v158, v165, v166, v167, v179, v186, v194, v200,
        v201, v202, v203, v204, v218, v220, v221, v222, v225, v226;
    struct s_143a8b3d0_33 *v2;
    struct s_143a8b3d0_34 *v3, *v212;
    struct s_143a8b3d0_35 *v4;
    struct s_143a8b3d0_36 *v6;
    bool v9, v25, v31, v35, v39, v48, v51, v56, v60, v67, v75, v81, v85, v89, v98, v100, v105, v109, v124,
        v130, v134, v135, v138, v146, v151, v159, v171, v177, v181, v182, v185, v192, v197, v205, v208;
    uint8_t v11, v16, v17, v26, v65, v68, v76, v113, v115, v141, v142, v147, v149, v160, v162, v164, v187,
        v188, v193, v195, v207, v211;
    uint32_t v12, v14, v23, v36, v37, v46, v47, v50, v52, v54, v61, v73, v86, v87, v96, v97, v99, v101,
        v103, v110, v121, v122, v123, v125, v126, v133, v143, v144, v168, v169, v170, v172, v173, v180,
        v189, v190, v206, v217;
    struct s_143a8b3d0_38 *v15, *v116;
    uint16_t v18, v21, v24, v27, v38, v41, v69, v71, v74, v77, v88, v91, v114, v145, v150, v152, v153,
        v163, v191, v196, v198, v199, v209, v213, v224;
    void *v45, *v95, *v127, *v131, *v174, *v178, *v219, *v223;
    int64_t v53, v55, v57, v58, v59, v102, v104, v106, v107, v108, v128, v129, v136, v137, v175, v176,
        v183, v184;
    struct s_143a8b3d0_40 *v64;
    struct s_143a8b3d0_43 *v66;
    struct s_143a8b3d0_44 *v112;
    struct s_143a8b3d0_45 *v140;
    struct s_143a8b3d0_39 *v161;
    uint128_t v210, v214, v215;
    float v216;
    uint8_t local_a8[48];

    v1 = a1->f0x680_64 | 4;
    a1->f0x680_64 = v1;
    v2 = (struct s_143a8b3d0_33 *)sub_144fbbe70(a2->f0x9c_32);
    v3 = (struct s_143a8b3d0_34 *)v2->f0x40_64;
    v4 = (struct s_143a8b3d0_35 *)v2->f0x50_64;
    if (v3->f0x20_16 != 1) {
        v5 = 0;
    } else if ((uint8_t)sub_1450879e0(v2->f0x7e_8) != 4) {
        v5 = 0;
    } else {
        v5 = (uint32_t)(v4->f0x2_8 != 0) << 5;
    }
    v6 = (struct s_143a8b3d0_36 *)((v1 & 0xffffffffffffffdf) | v5);
    a1->f0x680_64 = (uint64_t)v6;
    v7 = sub_142076320(v2);
    v8 = a1->f0x680_64;
    v9 = ((uint8_t)v8 & 0x20) == 0;
    v10 = (v8 & 0xfffffffffffffffd) + ((uint64_t)(v9 & (uint8_t)v7) << 1);
    a1->f0x680_64 = v10;
    if (!v9) {
        v11 = v4->f0x2_8;
        if (v11 == 2) {
            v12 = 0;
        } else {
            v12 = *(uint32_u *)(g_146176ba0 + ((uint64_t)(v11 == 3) << 2));
        }
        a1->f0x524_32 = v12;
    }
    if ((v3->f0x34_32 & 0x200400) != 1024) {
        v13 = 0;
    } else {
        v13 = (uint32_t)(v3->f0x20_16 == 1) << 3;
    }
    a1->f0x680_64 = (v10 & 0xfffffbfffffffff7) | v13;
    a1->f0x688_16 = 0;
    if ((v3->f0x36_8 & 0x20) == 0 && v3->f0x20_16 != 5) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = a2->f0x9c_32;
        v15 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v16 = v15->f0x138b_8;
        *(ptr_u *)&local_a8[16] = v15;
        v6 = (struct s_143a8b3d0_36 *)sub_1401b01d0(v14);
        v17 = (v6 != NULL) & v16;
        rbp = (rbp & 0xffffffffffffff00) | v17;
        if (v17 == 1) {
            v18 = v6->f0x1e_16;
            v19 = (uint64_t)v18 & 0xff;
            if (v19 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v19 >> 6) << 3) + 5016) >> ((uint64_t)v18 & 0x3f)) & 1) {
                    v20 = 0xfffffbffffffffff;
                    rbp = 0;
                    goto L_b53;
                }
            }
            v21 = ((uint32_t)v18 & 0xffffff00) + v19 + 256;
            v22 = v18;
            v23 = v18;
            for (;;) {
                v24 = v6->f0x1e_16;
                v25 = (uint16_t)v22 == v24;
                v6->f0x1e_16 = v25 ? v21 : v24;
                v22 = v25 ? v22 : (v22 & 0xffffffffffff0000) | v24;
                if (v25) break;
                v21 = (uint32_t)v22 + 256;
                v23 = v22;
            }
            *(ptr_u *)&local_a8[24] = a2;
            *(ptr_u *)&local_a8[32] = v2;
            *(uint32_u *)&local_a8[12] = rbp;
            if ((uint16_t)v23 > 255) {
                if ((uint8_t)v23 != 255) {
                    v26 = v23;
                } else {
                    do {
                        v27 = v6->f0x1e_16;
                    } while ((uint8_t)v27 == 255);
                    v26 = v27;
                }
            } else {
                for (;;) {
                continue_143a8b5f9:
                    v28 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v28 >> 32) == 64) continue;
                    v29 = v28 >> 48;
                    v30 = *(uint64_u *)&g_14a9b3da8;
                    v31 = v28 == v30;
                    *(uint64_u *)&g_14a9b3da8 = v31 ? (uint32_t)(v28 + 1) | ((v29 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v29 << 1)) << 48)) : v30;
                    if (v31) {
                        v26 = v28 >> 32;
                    } else {
                        v32 = v31 ? v28 : v30;
                        for (;;) {
                            if ((uint16_t)(v32 >> 32) == 64) goto continue_143a8b5f9;
                            v33 = v32 >> 48;
                            v34 = *(uint64_u *)&g_14a9b3da8;
                            v35 = v32 == v34;
                            *(uint64_u *)&g_14a9b3da8 = v35 ? (uint32_t)(v32 + 1) | ((v33 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v33 << 1)) << 48)) : v34;
                            if (v32 != v34) {
                                v32 = v35 ? v32 : v34;
                            } else {
                                v26 = v32 >> 32;
                                break;
                            }
                        }
                    }
                    if (v26 <= 63) break;
                }
                v36 = v26;
                v37 = v23 | 0x100;
                v38 = v6->f0x1e_16;
                v39 = (uint16_t)v37 == v38;
                v6->f0x1e_16 = v39 ? (uint16_t)(v36 | 0x100) : v38;
                v40 = v39 ? (uint64_t)v37 : ((uint64_t)v37 & 0xffffffffffff0000) | v38;
                while (!v39) {
                    v41 = v6->f0x1e_16;
                    v39 = (uint16_t)v40 == v41;
                    v6->f0x1e_16 = v39 ? (uint16_t)(((uint32_t)v40 & 0xffffff00) | v36) : v41;
                    v40 = v39 ? v40 : (v40 & 0xffffffffffff0000) | v41;
                }
            }
            v42 = v26;
            *(uint64_u *)&local_a8[40] = v42;
            v43 = v42 * 24;
            v44 = v43 + (uint64_t)g_14a9b3708;
            v45 = (void *)g_14a9b3710 + v43;
            v46 = *(uint32_u *)v44;
            for (;;) {
            continue_b35:
                if ((v46 & 0x1ff0000) == 0) {
                    v47 = *(uint32_u *)v44;
                    v48 = v46 == v47;
                    *(uint32_u *)v44 = v48 ? v46 + 1 : v47;
                    if (v46 == v47) break;
                    v46 = v48 ? (uint64_t)v46 : (uint64_t)v47;
                } else {
                    v49 = v46;
                    v50 = *(uint32_u *)v44;
                    v51 = v46 == v50;
                    *(uint32_u *)v44 = v51 ? v46 + 256 : v50;
                    if (v46 != v50) {
                        v46 = v51 ? v49 : (uint64_t)v50;
                        continue;
                    }
                    v52 = ((uint32_t)*(uint64_u *)v45 >> 7) & 0xffffff;
                    v53 = *(uint64_u *)v45;
                    v54 = v52;
                    while (v54 != 0) {
                        if (v53 < 4294967296) {
                            pause();
                            v53 = *(uint64_u *)v45;
                        } else {
                            v55 = *(uint64_u *)v45;
                            v56 = v53 == v55;
                            *(uint64_u *)v45 = v56 ? v53 + -4294967296 : v55;
                            v57 = v56 ? v53 : v55;
                            if (v53 == v57) {
                                v46 = v49;
                                goto continue_b35;
                            }
                            v53 = v57;
                        }
                        v54 = v54 - 1;
                    }
                    v58 = *(uint64_u *)v45;
                    do {
                        *(uint64_u *)local_a8 = v58;
                        for (; v58 <= 4294967295; v58 = *(uint64_u *)local_a8) {
                            if ((uint8_t)sub_140006180(v45, 1, local_a8) != 0) {
                                v46 = v49;
                                goto continue_b35;
                            }
                        }
                        v59 = *(uint64_u *)v45;
                        v60 = v58 == v59;
                        *(uint64_u *)v45 = v60 ? v58 + -4294967296 : v59;
                        v58 = v60 ? v58 : v59;
                    } while (*(uint64_u *)local_a8 != (uint64_t)v58);
                    v46 = v49;
                }
            }
            v61 = *(uint64_u *)&local_a8[40];
            a2 = *(ptr_u *)&local_a8[24];
            v2 = *(ptr_u *)&local_a8[32];
            rbp = *(uint32_u *)&local_a8[12];
            v62 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v61 >> 6) << 3) + 5016;
            *(uint64_u *)v62 = *(uint64_u *)v62 | ((uint64_t)1 << ((uint8_t)v61 & 0x3f));
        }
        if (v6 == NULL) {
            v63 = v3->f0x18_64;
            if (v63 == 0) goto L_b149;
            v64 = (struct s_143a8b3d0_40 *)sub_140c82270(v63);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v64 == NULL) goto L_b149;
            v65 = *(uint8_t *)(*(uint64_u *)&local_a8[16] + 5003);
            v66 = (struct s_143a8b3d0_43 *)sub_1401b01d0(v64->f0x9c_32);
            v67 = v66 == NULL;
            if (v67 || v65 == 0) {
                if (v67) goto L_b149;
                *(uint32_u *)&local_a8[12] = rbp;
                *(ptr_u *)&local_a8[32] = v2;
                v68 = 0;
            } else {
                v69 = v66->f0x1e_16;
                *(ptr_u *)&local_a8[32] = v2;
                *(uint32_u *)&local_a8[12] = rbp;
                v70 = (uint64_t)v69 & 0xff;
                if (v70 != 255) {
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v70 >> 6) << 3) + 5016) >> ((uint64_t)v69 & 0x3f)) & 1) {
                        v68 = 0;
                        goto L_b135;
                    }
                }
                v71 = ((uint32_t)v69 & 0xffffff00) + v70 + 256;
                v72 = v69;
                v73 = v69;
                for (;;) {
                    v74 = v66->f0x1e_16;
                    v75 = (uint16_t)v72 == v74;
                    v66->f0x1e_16 = v75 ? v71 : v74;
                    v72 = v75 ? v72 : (v72 & 0xffffffffffff0000) | v74;
                    if (v75) break;
                    v71 = (uint32_t)v72 + 256;
                    v73 = v72;
                }
                *(ptr_u *)&local_a8[24] = a2;
                if ((uint16_t)v73 > 255) {
                    if ((uint8_t)v73 != 255) {
                        v76 = v73;
                    } else {
                        do {
                            v77 = v66->f0x1e_16;
                        } while ((uint8_t)v77 == 255);
                        v76 = v77;
                    }
                } else {
                    for (;;) {
                    continue_143a8bbdc:
                        v78 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v78 >> 32) == 64) continue;
                        v79 = v78 >> 48;
                        v80 = *(uint64_u *)&g_14a9b3da8;
                        v81 = v78 == v80;
                        *(uint64_u *)&g_14a9b3da8 = v81 ? (uint32_t)(v78 + 1) | ((v79 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v79 << 1)) << 48)) : v80;
                        if (v81) {
                            v76 = v78 >> 32;
                        } else {
                            v82 = v81 ? v78 : v80;
                            for (;;) {
                                if ((uint16_t)(v82 >> 32) == 64) goto continue_143a8bbdc;
                                v83 = v82 >> 48;
                                v84 = *(uint64_u *)&g_14a9b3da8;
                                v85 = v82 == v84;
                                *(uint64_u *)&g_14a9b3da8 = v85 ? (uint32_t)(v82 + 1) | ((v83 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v83 << 1)) << 48)) : v84;
                                if (v82 != v84) {
                                    v82 = v85 ? v82 : v84;
                                } else {
                                    v76 = v82 >> 32;
                                    break;
                                }
                            }
                        }
                        if (v76 <= 63) break;
                    }
                    v86 = v76;
                    v87 = v73 | 0x100;
                    v88 = v66->f0x1e_16;
                    v89 = (uint16_t)v87 == v88;
                    v66->f0x1e_16 = v89 ? (uint16_t)(v86 | 0x100) : v88;
                    v90 = v89 ? (uint64_t)v87 : ((uint64_t)v87 & 0xffffffffffff0000) | v88;
                    while (!v89) {
                        v91 = v66->f0x1e_16;
                        v89 = (uint16_t)v90 == v91;
                        v66->f0x1e_16 = v89 ? (uint16_t)(((uint32_t)v90 & 0xffffff00) | v86) : v91;
                        v90 = v89 ? v90 : (v90 & 0xffffffffffff0000) | v91;
                    }
                }
                v92 = v76;
                *(ptr_u *)&local_a8[16] = v66;
                *(uint64_u *)&local_a8[40] = v92;
                v93 = v92 * 24;
                v94 = v93 + (uint64_t)g_14a9b3708;
                v95 = (void *)g_14a9b3710 + v93;
                v96 = *(uint32_u *)v94;
                for (;;) {
                continue_b118:
                    rbp = v96;
                    if ((v96 & 0x1ff0000) == 0) {
                        v97 = *(uint32_u *)v94;
                        v98 = v96 == v97;
                        *(uint32_u *)v94 = v98 ? v96 + 1 : v97;
                        if (v96 == v97) break;
                        v96 = v98 ? rbp : (uint64_t)v97;
                    } else {
                        v99 = *(uint32_u *)v94;
                        v100 = v96 == v99;
                        *(uint32_u *)v94 = v100 ? v96 + 256 : v99;
                        if (v96 != v99) {
                            v96 = v100 ? rbp : (uint64_t)v99;
                            continue;
                        }
                        v101 = ((uint32_t)*(uint64_u *)v95 >> 7) & 0xffffff;
                        v102 = *(uint64_u *)v95;
                        v103 = v101;
                        while (v103 != 0) {
                            if (v102 < 4294967296) {
                                pause();
                                v102 = *(uint64_u *)v95;
                            } else {
                                v104 = *(uint64_u *)v95;
                                v105 = v102 == v104;
                                *(uint64_u *)v95 = v105 ? v102 + -4294967296 : v104;
                                v106 = v105 ? v102 : v104;
                                if (v102 == v106) {
                                    v96 = rbp;
                                    goto continue_b118;
                                }
                                v102 = v106;
                            }
                            v103 = v103 - 1;
                        }
                        v107 = *(uint64_u *)v95;
                        do {
                            *(uint64_u *)local_a8 = v107;
                            for (; v107 <= 4294967295; v107 = *(uint64_u *)local_a8) {
                                if ((uint8_t)sub_140006180(v95, 1, local_a8) != 0) {
                                    v96 = rbp;
                                    goto continue_b118;
                                }
                            }
                            v108 = *(uint64_u *)v95;
                            v109 = v107 == v108;
                            *(uint64_u *)v95 = v109 ? v107 + -4294967296 : v108;
                            v107 = v109 ? v107 : v108;
                        } while (*(uint64_u *)local_a8 != (uint64_t)v107);
                        v96 = rbp;
                    }
                }
                v110 = *(uint64_u *)&local_a8[40];
                a2 = *(ptr_u *)&local_a8[24];
                v66 = *(ptr_u *)&local_a8[16];
                v111 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v110 >> 6) << 3) + 5016;
                *(uint64_u *)v111 = *(uint64_u *)v111 | ((uint64_t)1 << ((uint8_t)v110 & 0x3f));
                v68 = 1;
            }
        L_b135:
            v112 = (struct s_143a8b3d0_44 *)v66->f0x10_64;
            if (v112 != NULL) {
                if ((uint8_t)VCALL(v112, 0)(v112, 5)   != 0) {
                    v113 = (uint8_t)sub_141fdca10(v112->f0xa0_64);
                    a1->f0x680_64 = (a1->f0x680_64 & 0xfffffbffffffffff) | ((uint64_t)v113 << 42);
                    if (v113 == 0) {
                        v114 = v112->f0xd4_16;
                        a1->f0x688_16 = v114;
                        if ((v112->f0xce_8 & 2) != 0) {
                            a1->f0x688_16 = v114 | 0x40;
                        }
                    }
                }
            }
            if (v68 != 0) {
                *(ptr_u *)&local_a8[24] = a2;
                v115 = v66->f0x1e_16;
                v116 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_a8[16] = v66;
                v117 = (uint64_t)v116 + ((uint64_t)((uint32_t)v115 >> 6) << 3) + 5016;
                *(uint64_u *)v117 = *(uint64_u *)v117 & rol64(0xfffffffffffffffe, v115 & 0x3f);
                v118 = (uint8_t)v66->f0x1e_16;
                v119 = v118 * 24;
                v120 = v119 + (uint64_t)g_14a9b3708;
                v121 = *(uint32_u *)v120 - 1;
                *(uint32_u *)v120 = v121;
                if ((uint8_t)v121 == 0) {
                    if ((v121 & 0xff0000) == 0) {
                        if ((v121 & 0xff00) != 0) {
                            v122 = *(uint32_u *)v120;
                            for (;;) {
                                v123 = *(uint32_u *)v120;
                                v124 = v122 == v123;
                                *(uint32_u *)v120 = v124 ? v122 & 0xffff00ff : v123;
                                v125 = v124 ? (uint64_t)v122 : (uint64_t)v123;
                                if (v122 != v123) {
                                    v122 = v125;
                                } else {
                                    break;
                                }
                            }
                            v126 = (v125 >> 8) & 0xff;
                            if (v126 != 0) {
                                v127 = (void *)g_14a9b3710 + v119;
                                v128 = *(uint64_u *)v127;
                                *(uint64_u *)local_a8 = v128;
                                for (;;) {
                                    if (v128 < 0) {
                                        if ((uint8_t)sub_1400062d0(v127, v126, local_a8) != 0) {
                                            rbp = (uint64_t)local_a8;
                                            break;
                                        }
                                        v128 = *(uint64_u *)local_a8;
                                    } else {
                                        v129 = *(uint64_u *)v127;
                                        v130 = v128 == v129;
                                        *(uint64_u *)v127 = v130 ? v128 + ((uint64_t)v126 << 32) : (uint64_t)v129;
                                        v128 = v130 ? v128 : v129;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v128) {
                                            rbp = (uint64_t)local_a8;
                                            break;
                                        }
                                        *(uint64_u *)local_a8 = v128;
                                    }
                                }
                            }
                        }
                    } else {
                        v131 = (void *)g_14a9b3718 + v119;
                        *(uint64_u *)&local_a8[40] = v120;
                        v132 = v121;
                        for (;;) {
                            if (((uint32_t)v132 & 0xff0000) == 0) break;
                            v133 = *(uint32_u *)v120;
                            v134 = (uint32_t)v132 == v133;
                            *(uint32_u *)v120 = v134 ? (uint32_t)(v132 - 0x10000) : v133;
                            v135 = (uint32_t)v132 != v133;
                            if (v135) {
                                v132 = v134 ? (uint64_t)(uint32_t)v132 : (uint64_t)v133;
                            } else {
                                v136 = *(uint64_u *)v131;
                                for (;;) {
                                    *(uint64_u *)local_a8 = v136;
                                    for (;;) {
                                        if (v136 > -1) {
                                            v137 = *(uint64_u *)v131;
                                            v138 = v136 == v137;
                                            *(uint64_u *)v131 = v138 ? v136 + 4294967296 : v137;
                                            v136 = v138 ? v136 : v137;
                                            if (*(uint64_u *)local_a8 == (uint64_t)v136) goto break_b183;
                                            break;
                                        }
                                        v139 = sub_1400062d0(v131, 1, local_a8);
                                        v120 = *(uint64_u *)&local_a8[40];
                                        if ((uint8_t)v139 != 0) {
                                            rbp = v118;
                                            goto break_b183;
                                        }
                                        v136 = *(uint64_u *)local_a8;
                                        rbp = v118;
                                    }
                                }
                            }
                        break_b183:
                            if (!v135) break;
                        }
                    }
                }
                v140 = *(ptr_u *)&local_a8[16];
                v141 = v140->f0x1f_8;
                v142 = v140->f0x1e_8;
                v143 = (uint64_t)v141 - 1;
                v144 = ((uint32_t)v141 << 8) | v142;
                v145 = v140->f0x1e_16;
                v146 = (uint16_t)v144 == v145;
                v140->f0x1e_16 = v146 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v143 == 0) | v142) | ((uint32_t)(uint8_t)v143 << 8)) : v145;
                if (v146) {
                    v147 = v143;
                } else {
                    v148 = v146 ? (uint64_t)v144 : ((uint64_t)v144 & 0xffffffffffff0000) | v145;
                    for (;;) {
                        v149 = (uint8_t)(v148 >> 8) - 1;
                        v150 = v140->f0x1e_16;
                        v151 = (uint16_t)v148 == v150;
                        v140->f0x1e_16 = v151 ? (uint16_t)(((uint8_t)(v148 >> 8) == 1 ? 255 : (uint32_t)v148 & 0xff) | ((uint32_t)v149 << 8)) : v150;
                        if ((uint16_t)v148 != v150) {
                            v148 = v151 ? v148 : (v148 & 0xffffffffffff0000) | v150;
                        } else {
                            v147 = v149;
                            break;
                        }
                    }
                }
                a2 = *(ptr_u *)&local_a8[24];
                if (v147 == 0) {
                    v152 = *(uint16_u *)&g_14a9b3dac;
                    v153 = *(uint16_u *)&g_14a9b3dae;
                    v154 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v155 = v152;
                        *(uint16_u *)(g_14a9b3d20 + (v118 << 1)) = v152;
                        v156 = (uint32_t)v154;
                        v157 = (v155 << 32) | ((uint64_t)v153 << 48) | v156;
                        v158 = *(uint64_u *)&g_14a9b3da8;
                        v159 = v157 == v158;
                        *(uint64_u *)&g_14a9b3da8 = v159 ? (v155 << 48) | (v118 << 32) | v156 : v158;
                        v154 = v159 ? v157 : v158;
                        v152 = v154 >> 32;
                        v153 = v154 >> 48;
                    } while (v157 != v158);
                }
            }
            v160 = *(uint8_t *)&local_a8[12];
            v2 = *(ptr_u *)&local_a8[32];
            goto L_b195;
        }
        v20 = 0xfffffbffffffffff;
    L_b53:
        v161 = (struct s_143a8b3d0_39 *)v6->f0x10_64;
        if (v161 == NULL) {
            v160 = rbp;
        } else if ((uint8_t)VCALL(v161, 0)(v161, 5)   == 0) {
            v160 = rbp;
        } else {
            v162 = (uint8_t)sub_141fdca10(v161->f0xa0_64);
            a1->f0x680_64 = (v20 & a1->f0x680_64) | ((uint64_t)v162 << 42);
            if (v162 != 0) {
                v160 = rbp;
            } else {
                v163 = v161->f0xd4_16;
                a1->f0x688_16 = v163;
                if ((v161->f0xce_8 & 2) == 0) {
                    v160 = rbp;
                } else {
                    a1->f0x688_16 = v163 | 0x40;
                    v160 = rbp;
                }
            }
        }
    L_b195:
        if (v160 != 0) {
            *(ptr_u *)&local_a8[32] = v2;
            *(ptr_u *)&local_a8[24] = a2;
            v164 = v6->f0x1e_16;
            v165 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v164 >> 6) << 3) + 5016;
            *(uint64_u *)v165 = *(uint64_u *)v165 & rol64(0xfffffffffffffffe, v164 & 0x3f);
            rbp = (uint8_t)v6->f0x1e_16;
            v166 = rbp * 24;
            v167 = v166 + (uint64_t)g_14a9b3708;
            v168 = *(uint32_u *)v167 - 1;
            *(uint32_u *)v167 = v168;
            if ((uint8_t)v168 == 0) {
                if ((v168 & 0xff0000) == 0) {
                    if ((v168 & 0xff00) != 0) {
                        v169 = *(uint32_u *)v167;
                        for (;;) {
                            v170 = *(uint32_u *)v167;
                            v171 = v169 == v170;
                            *(uint32_u *)v167 = v171 ? v169 & 0xffff00ff : v170;
                            v172 = v171 ? (uint64_t)v169 : (uint64_t)v170;
                            if (v169 != v170) {
                                v169 = v172;
                            } else {
                                break;
                            }
                        }
                        v173 = (v172 >> 8) & 0xff;
                        if (v173 != 0) {
                            v174 = (void *)g_14a9b3710 + v166;
                            v175 = *(uint64_u *)v174;
                            *(uint64_u *)local_a8 = v175;
                            for (;;) {
                                if (v175 < 0) {
                                    if ((uint8_t)sub_1400062d0(v174, v173, local_a8) != 0) break;
                                    v175 = *(uint64_u *)local_a8;
                                } else {
                                    v176 = *(uint64_u *)v174;
                                    v177 = v175 == v176;
                                    *(uint64_u *)v174 = v177 ? v175 + ((uint64_t)v173 << 32) : (uint64_t)v176;
                                    v175 = v177 ? v175 : v176;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v175) break;
                                    *(uint64_u *)local_a8 = v175;
                                }
                            }
                        }
                    }
                } else {
                    v178 = (void *)g_14a9b3718 + v166;
                    *(uint64_u *)&local_a8[16] = rbp;
                    v179 = v168;
                    for (;;) {
                        if (((uint32_t)v179 & 0xff0000) == 0) break;
                        v180 = *(uint32_u *)v167;
                        v181 = (uint32_t)v179 == v180;
                        *(uint32_u *)v167 = v181 ? (uint32_t)(v179 - 0x10000) : v180;
                        v182 = (uint32_t)v179 != v180;
                        if (v182) {
                            v179 = v181 ? (uint64_t)(uint32_t)v179 : (uint64_t)v180;
                        } else {
                            v183 = *(uint64_u *)v178;
                            for (;;) {
                                *(uint64_u *)local_a8 = v183;
                                for (;;) {
                                    if (v183 > -1) {
                                        v184 = *(uint64_u *)v178;
                                        v185 = v183 == v184;
                                        *(uint64_u *)v178 = v185 ? v183 + 4294967296 : v184;
                                        v183 = v185 ? v183 : v184;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v183) goto break_b90;
                                        break;
                                    }
                                    v186 = sub_1400062d0(v178, 1, local_a8);
                                    rbp = *(uint64_u *)&local_a8[16];
                                    if ((uint8_t)v186 != 0) goto break_b90;
                                    v183 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b90:
                        if (!v182) break;
                    }
                }
            }
            v187 = v6->f0x1f_8;
            v188 = v6->f0x1e_8;
            v189 = (uint64_t)v187 - 1;
            v190 = ((uint32_t)v187 << 8) | v188;
            v191 = v6->f0x1e_16;
            v192 = (uint16_t)v190 == v191;
            v6->f0x1e_16 = v192 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v189 == 0) | v188) | ((uint32_t)(uint8_t)v189 << 8)) : v191;
            if (v192) {
                v193 = v189;
            } else {
                v194 = v192 ? (uint64_t)v190 : ((uint64_t)v190 & 0xffffffffffff0000) | v191;
                for (;;) {
                    v195 = (uint8_t)(v194 >> 8) - 1;
                    v196 = v6->f0x1e_16;
                    v197 = (uint16_t)v194 == v196;
                    v6->f0x1e_16 = v197 ? (uint16_t)(((uint8_t)(v194 >> 8) == 1 ? 255 : (uint32_t)v194 & 0xff) | ((uint32_t)v195 << 8)) : v196;
                    if ((uint16_t)v194 != v196) {
                        v194 = v197 ? v194 : (v194 & 0xffffffffffff0000) | v196;
                    } else {
                        v193 = v195;
                        break;
                    }
                }
            }
            a2 = *(ptr_u *)&local_a8[24];
            v2 = *(ptr_u *)&local_a8[32];
            if (v193 == 0) {
                v198 = *(uint16_u *)&g_14a9b3dac;
                v199 = *(uint16_u *)&g_14a9b3dae;
                v200 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v201 = v198;
                    *(uint16_u *)(g_14a9b3d20 + (rbp << 1)) = v198;
                    v202 = (uint32_t)v200;
                    v203 = (v201 << 32) | ((uint64_t)v199 << 48) | v202;
                    v204 = *(uint64_u *)&g_14a9b3da8;
                    v205 = v203 == v204;
                    *(uint64_u *)&g_14a9b3da8 = v205 ? (v201 << 48) | (rbp << 32) | v202 : v204;
                    v200 = v205 ? v203 : v204;
                    v198 = v200 >> 32;
                    v199 = v200 >> 48;
                } while (v203 != v204);
            }
        }
    }
L_b149:
    v206 = v3->f0x34_32;
    v207 = 1;
    v208 = (v206 & 0x280000) != 0x80000;
    if (!((v206 >> 20) & 1) && (v208 & (uint8_t)v206) == 0) {
        v207 = (v206 >> 21) & 1;
    }
    v209 = v3->f0x20_16;
    if (v208) {
        __unknown("unlifted vcvtph2ps",   v3->f0xea_16,   &v210);
        if (0.0f > as_f32((uint32_t)v210)) {
            v210 = v210 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v211 = 0.005f > as_f32((uint32_t)v210);
    } else {
        v211 = 0;
    }
    v212 = (struct s_143a8b3d0_34 *)v2->f0x40_64;
    v213 = v212->f0x20_16;
    if (v213 <= 10) {
        if (((uint32_t)1104 >> ((uint32_t)v213 & 0x1f)) & 1) {
            __unknown("unlifted vcvtph2ps",   v212->f0xe4_16,   &v214);
            if (0.0f > as_f32((uint32_t)v214)) {
                v215 = 0;
            } else {
                v215 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v214))), 0, 32);
            }
            v216 = as_f32((uint32_t)sub_140372510(v2));
            v217 = 0.5f > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v216), v215, insert128(0x40000000, (uint32_t)-(int32_t)(2.0f < v216), 0, 32) & 0x3f800000));
            v218 = (v217 << 7) + ((a1->f0x680_64 & 0xffffffffffbfff6f) | (v217 << 22)) + 16;
            goto L_b163;
        }
    }
    v218 = ((uint32_t)v211 << 7) | (((uint32_t)((v209 > 10) | (uint8_t)((uint32_t)949 >> ((uint8_t)v209 & 0x1f)) | v207) & 1) << 22) | (a1->f0x680_64 & 0xffffffffffbfff6f);
L_b163:
    a1->f0x680_64 = v218;
    v219 = (void *)a2->f0x20_64;
    v220 = VCALL(v219, 16)(v219, &g_149247e60);
    v221 = a1->f0x680_64;
    v222 = (uint8_t)v220 == 0 ? v221 : (v221 & 0xffffff1fffbfff7d) | 0x400080;
    a1->f0x680_64 = v222 & 0xffffff1fffffffff;
    v223 = (void *)a2->f0x20_64;
    if ((uint8_t)VCALL(v223, 16)(v223, &g_149247e80, v222)   == 0 || (a2->f0xb2_8 & 0x10) != 0) {
        return;
    }
    v224 = v3->f0x20_16;
    if (v224 == 3 || ((v211 | v207) & (v224 == 5)) != 0) {
        v225 = 0xffffff5fffffffff;
        v226 = 0xa000000000;
    } else {
        if (v224 != 1) {
            return;
        }
        v225 = 0xffffff9fffffffff;
        v226 = 0x6000000000;
    }
    a1->f0x680_64 = (v207 == 0 ? v226 : 0x2000000000) | (v225 & a1->f0x680_64);
    return;
}

int8_t sub_143a8c300(struct s_143a8c300_0 *a1)
{
    struct s_143a8c300_32 *v1;
    void *v2;
    struct s_143a8c300_33 *v3;

    v1 = (struct s_143a8c300_32 *)a1->f0x20_64;
    if (v1 != NULL && v1->f0x60_64 == 0x438a6b57ee95845e) {
        v2 = (void *)sub_144e3bfa0(a1);
        v3 = (struct s_143a8c300_33 *)sub_144e8f430(v2, *(uint32_u *)&g_14aae388c);
        if (v3 != NULL) {
            if (v3->f0x8_32 == 0x3d7100a) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_143a8c350(void *a1, struct s_143a8c350_1 *a2, struct s_143a8c350_2 *a3)
{
    uint64_t v1, v3, v4, v5;
    struct s_143a8c350_32 *v2;
    uint8_t v6;
    bool v7;
    void *v8, *v9;
    uint8_t local_2c8[626];

    *(uint16_u *)&local_2c8[624] = 0;
    v1 = sub_143a8c470(local_2c8, a1, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14924f9a0;
    if (v2->f0x30_32 == 2048) {
        return v1;
    }
    v3 = 0x4fe96;
    v4 = 192;
    for (;;) {
        v5 = v2->f0x20_64 + v3;
        v6 = *(uint8_t *)v5;
        v7 = v6 == 0;
        *(uint8_t *)v5 = v7 ? 1 : v6;
        if ((uint8_t)-v6 == 0) break;
        if (v4 == 2047) {
            return v7 ? 0 : (uint64_t)v6;
        }
        v3 = v3 + 1696;
        v4 = v4 + 1;
    }
    v2->f0x30_32 = v2->f0x30_32 + 1;
    v8 = (void *)(v2->f0x20_64 + (uint64_t)(uint16_t)v4 * 1696);
    sub_1406815b0(v8);
    sub_1452f1170(v8 + 672, local_2c8);
    sub_1452f1170(v8 + 32, local_2c8);
    sub_1452f1180(v8);
    v9 = v8 + 1664;
    *(uint64_u *)v9 = *(uint64_u *)v9 | 0x140000000;
    a3->f0x4_32 = a2->f0x20_32;
    a3->f0x8_16 = v4;
    return sub_140681530((void *)v2 + 32, v8);
}

int8_t sub_143a8c470(struct s_1407ea160_0 *a1, void *a2, struct s_143a8c470_2 *a3)
{
    uint8_t v1, v5;
    uint128_t v2, v3, v25, v31, v32;
    uint64_t v4, v8, v9, v13, v19, v20, v23, v24, v30;
    struct s_143a8c470_32 *v6;
    struct s_143a8c470_33 *v7;
    uint32_t v10, v14, v21, v22, v27;
    void *v11, *v12, *v17, *v18;
    struct s_143a8c470_34 *v15;
    int32_t v16;
    struct s_143a8c470_35 *v26;
    struct s_143a8c470_36 *v28;
    struct s_145026220_0 *v29;
    float v33;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = a3->f0x70_8;
    if (v1 == 0) {
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v4 = 0;
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v5 = v1;
        do {
            v6 = *(ptr_u *)(a3->f0x30_64 + (v4 << 3));
            if (v6 == NULL) goto continue_b25;
            v7 = *(ptr_u *)&g_149a631e8;
            if (v7 == NULL) goto continue_b25;
            v8 = v6->f0x10_64;
            v9 = *(uint64_u *)sub_1403744e0(v8);
            if (v9 == 0) goto continue_b25;
            if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
                v10 = v7->f0x14_32;
                if (v10 == 0) goto continue_b25;
                v11 = (void *)v7->f0x18_64;
                v12 = *(ptr_u *)&g_14ab83ec0;
                v13 = 0;
                for (;;) {
                    v14 = *(uint32_u *)(v11 + v13);
                    v15 = v12 + v14;
                    if (*(uint64_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) == v9) break;
                    v13 = v13 + 4;
                    if ((uint64_t)v10 << 2 == v13) goto continue_b25;
                }
            } else {
                v16 = v7->f0x14_32 - 1;
                if (v16 < 0) goto continue_b25;
                v17 = (void *)v7->f0x18_64;
                v18 = *(ptr_u *)&g_14ab83ec0;
                v19 = 0;
                v20 = (uint32_t)v16;
                for (;;) {
                    v21 = (uint32_t)(v19 + v20) >> 1;
                    v22 = *(uint32_u *)(v17 + ((uint64_t)v21 << 2));
                    v15 = v18 + v22;
                    v23 = *(uint64_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32);
                    if (v23 == v9) break;
                    if (v23 > v9) {
                        v20 = v21 - 1;
                    } else {
                        v19 = v21 + 1;
                    }
                    if ((int32_t)v19 > (int32_t)v20) goto continue_b25;
                }
            }
            if (v15 == NULL || v15->f0x19_8 != 1) goto continue_b25;
            if ((uint8_t)sub_143a8c760(a2, v8, local_c8) != 0) {
                v24 = sub_144e9e090(v15->f0x10_64);
                v25 = *(uint128_t *)local_c8;
                v2 = v_fmin_x86_32x4(v_fadd32x4(v25, *(uint128_u *)v24), v2);
                v3 = v_fmax_x86_32x4(v_fadd32x4(v25, *(uint128_u *)(v24 + 16)), v3);
            }
            v5 = a3->f0x70_8;
        continue_b25:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, v3)) & 7) != 0) {
        return 0;
    }
    v26 = *(ptr_u *)a3->f0x30_64;
    if (v26 != NULL) {
        v27 = *(uint32_u *)sub_1404248f0(v26->f0x10_64);
        if (v27 != 0) {
            v28 = (struct s_143a8c470_36 *)sub_140266500(VCALL(a2, 21)(a2), v27);
            if (v28 != NULL) {
                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_c8 = 0x3f800000;
                *(uint32_u *)&local_c8[20] = 0x3f800000;
                v29 = (struct s_145026220_0 *)VCALL(a2, 21)(a2);
                sub_145026220(v29, v28->f0x48_16, local_c8);
                v30 = *(uint64_u *)atan2f;
                v31 = ((fn_t)v30)((uint128_t)*(uint32_u *)&local_c8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_c8[20]);
                v32 = ((fn_t)v30)(*(uint32_u *)&local_c8[32], *(uint32_u *)local_c8);
                v33 = *(float_u *)&local_c8[24];
                local_d8 = *(uint128_t *)&local_c8[48];
                local_e8 = v_fsub32x4(v3, v2);
                sub_1407ea160(a1, &local_d8, &local_e8, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v33) ^ 0x80000000), v33) + -1.0f), v32, v31));
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143a8c760(void *a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    struct s_143a8c760_32 *v2;
    struct s_144dacd30_0 *v3;
    uint16_t v4, v8;
    struct s_143a8c760_33 *v5;
    int32_t v6;
    void *v7;
    int16_t v9;
    uint64_t v10, v11;
    v256_t v12;
    uint8_t local_48[48];

    v1 = *(uint32_u *)sub_1404248f0(a2);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143a8c760_32 *)sub_140266500(VCALL(a1, 21)(a1), v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144dacd30_0 *)VCALL(a1, 21)(a1);
    v4 = v2->f0x48_16;
    if ((uint8_t)sub_144dacd30(v3, v4) != 0) {
        return 0;
    }
    v5 = (struct s_143a8c760_33 *)VCALL(a1, 21)(a1, v4);
    v6 = v5->f0x1d8_32;
    v7 = (void *)v5->f0x0_64;
    v8 = v2->f0x48_16;
    v9 = *(uint16_u *)(v7 + (int64_t)v6 * 96 + ((uint64_t)v8 << 1) + 48);
    if (v9 == -1) {
        ((void * (*)(FD_ANYARGS))sub_144da5ae0)(v5, local_48, v8,   &v10);
    } else {
        v10 = (uint64_t)(uint32_t)v6 * 48;
        v11 = (int64_t)v9 * 48 + ((uint64_t)v7 + v10);
        v12 = *(v256_u *)(v11 + 48);
        *(v256_u *)&local_48[16] = *(v256_u *)(v11 + 64);
        *(v256_u *)local_48 = v12;
    }
    *(uint128_t *)a3 = *(uint128_t *)&local_48[16];
    return 1;
}

int32_t sub_143a8c850(uint64_t a1)
{
    uint32_t v1, v4, v8, v9;
    void *v2;
    uint64_t v3, v5, v6;
    struct s_143a8c850_32 *v7;

    v1 = *(uint32_u *)&g_149247f34;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_149247f38;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(v2 + (v3 << 2));
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v9 = v7->f0x30_32;
                v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
            }
        }
        if (v6 == a1) {
            return v3;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return 0xffffffff;
}

int8_t sub_143a8c910(struct s_143a8c910_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x60_64 == 0x8fa755d7a89af6b9;
}

int32_t sub_143a8c930(void)
{
    uint32_t v1, v3;
    struct class_1465269e0 *v2;
    struct s_143a8c930_32 *v4;
    uint8_t v5;
    uint64_t local_20;

    if (*(uint8_t *)&g_1491c1bc9 != 1) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_1491f9080;
        if ((uint8_t)v2->vt->vf5(v2)   == 0) {
            v1 = 0;
        } else {
            v3 = *(uint32_u *)&g_1491ccf40 + 1;
            *(uint32_u *)&g_1491ccf40 = v3;
            v4 = (struct s_143a8c930_32 *)v2->vt->vf4(v2);
            if (v4 == NULL) {
                v1 = 0;
            } else {
                v4->f0x8_32 = v3;
                v4->f0x28_32 = 0;
                sub_140873760(*(uint64_u *)&g_14a9e8898, (void *)v4 + 208);
                v4->f0x1c_32 = *(uint32_u *)&g_14abbef40;
                v4->f0xc0_32 = *(uint32_u *)&g_14abbef44;
                v4->f0xc8_32 = 0;
                v4->f0x20_32 = 0;
                v1 = v4->f0x8_32;
                v5 = v4->f0xcd_8;
                v4->f0xcd_8 = v5 == 1 ? 2 : v5;
                sub_14516b880(&local_20);
                sub_140256540(*(uint64_u *)local_20, v4);
                sub_14516b870();
                sub_1402564f0();
            }
        }
    }
    return v1;
}

uint64_t sub_143a8ca00(uint32_t a1)
{
    return (uint64_t)(a1 != 4) * 3;
}

void sub_143a8ca10(struct s_143a8ca10_0 *a1, struct s_143a8ca10_1 *a2)
{
    float v1, v10, v19, v20, v21, v25, v26;
    uint64_t v2, v11, v13;
    struct s_143a8ca10_32 *v3;
    uint8_t v4;
    uint128_t v5, v6, v8, v9, v12, v16, v17, v18, v22, v23, v24;
    v256_t v7;
    void *v14, *v15;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[12];

    local_a8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_a8, local_78);
    v1 = *(float_u *)&local_78[8];
    v2 = *(uint64_u *)local_78;
    a1->f0x0_64 = v2;
    a1->f0x8_f32 = v1;
    v3 = (struct s_143a8ca10_32 *)sub_144e63cf0(a2->f0x20_64, a2->f0x9c_32);
    if (v3 == NULL) {
        sub_14521dcb0(a1, a2, 0); return;
    }
    v4 = v3->f0xc_8;
    if ((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v4) - 3) > 253) {
        v5 = VCALL(v3, 8)(v3);
        v6 = insert128(v5, as_u32(as_f32((uint32_t)v5) + 0.25f), 0, 32);
        v7 = *(v256_t *)&g_146176bc0;
        __unknown("unlifted vpermps",   v_shuffle32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6, 0, 4, 2, 3),   trunc128_256(v7),   0,   extract128_256(v7, 128),   &v8,   &v9);
        *(v256_u *)local_98 = concat256_128(v8, v9);
        sub_142571480(a1, local_98);
        a1->f0xc_f32 = v1 + v3->f0xb0_f32;
        v10 = v1 + -0.5f - v3->f0x28_f32;
    } else {
        if (v4 != 4) {
            sub_14521dcb0(a1, a2, 0); return;
        }
        v11 = v3->f0x94_64;
        v12 = v_fadd32x4((uint128_t)v11, u128(0x3e8000003e800000, 0x3e8000003e800000));
        v13 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint32_u *)local_98 = v13;
        *(uint32_u *)&local_98[4] = (uint32_t)(v12 >> 32);
        *(uint64_u *)&local_98[8] = v13;
        *(uint32_u *)&local_98[16] = v12;
        *(uint32_u *)&local_98[20] = (uint32_t)(v13 >> 32);
        *(uint64_u *)&local_98[24] = v12;
        sub_142571480(a1, local_98);
        if (v3->f0x128_8 == 1) {
            v14 = (void *)v3 + 224;
            v15 = (void *)v3 + 240;
            v16 = v_fsub32x4(*(uint128_t *)v14, *(uint128_u *)v15);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v21 = a1->f0x54_f32;
            a1->f0x24_f32 = f32_max_x86(a1->f0x44_f32, f32_fma(0.5f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * v19, 0.5f), v20, v20) * v19)), 0.55f + v3->f0xf4_f32));
            v22 = v_fsub32x4(*(uint128_t *)v14, *(uint128_u *)v15);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            v26 = as_f32(rsqrtss(as_u32(v25)));
            a1->f0x54_f32 = f32_max_x86(v21, f32_fma(0.5f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * v25, 0.5f), v26, v26) * v25)), 0.55f + v3->f0xf4_f32));
        }
        a1->f0xc_f32 = as_f32((uint32_t)v11) + 0.5f + v1 + v3->f0xa0_f32;
        v10 = v1 + -0.5f - v3->f0x28_f32;
    }
    a1->f0x1c_32 = as_u32(v10);
    a1->f0x10_64 = v2;
    a1->f0x18_f32 = v1;
    return;
}

void sub_143a8cd00(void *a1, struct s_143a8c470_2 *a2, struct s_143a8cd00_2 *a3)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;
    uint8_t local_298[626];

    *(uint16_u *)&local_298[624] = 0;
    if ((uint8_t)sub_143a8c470(local_298, a1, a2) != 0) {
        v1 = a3->f0x8_16;
        if (v1 <= 2047) {
            v2 = *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)v1 * 1696;
            if ((*(uint8_t *)(v2 + 1681) & 1) == 0) {
                sub_1452f1170(v2 + 672, local_298);
                sub_1452f1170(v2 + 32, local_298);
                v3 = (void *)(v2 + 1665);
                *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
            }
        }
    }
    return;
}
