#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14549b1f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006a390.h"
#include "unsorted/1401526c0.h"
#include "unsorted/14023cb90.h"
#include "unsorted/140c213c0.h"
#include "unsorted/140c213d0.h"
#include "unsorted/140c21490.h"
#include "unsorted/140c214e0.h"
#include "unsorted/140c217f0.h"
#include "unsorted/140c22b70.h"
#include "unsorted/140c22c70.h"
#include "unsorted/1417a1380.h"
#include "unsorted/141cb3580.h"
#include "unsorted/142f33360.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14501ae20.h"
#include "unsorted/1455db8cc.h"

int32_t sub_14549b1f0(void *a1, void *a2)
{
    uint32_t v1, v5, v30, v31, v32, v35, v37, v38, v44, v45, v49, v50, v54, v56, v59, v68, v70, v71, v77,
        v88, v90, v94, v97, v99, v106, v108, v109, v111, v112, v115, v116, v117, v118, v119, v120, v122,
        v123, v125, v126, v127, v133, v136, v137, v140, v142, v143, v144, v150, v151, v152, v154, v160,
        v163, v176, v177, v178, v183, v185, v186, v188, v189, v192, v193, v194, v195, v196, v197, v198,
        v199, v201, v202, v203, v209, v212, v213, v216, v218, v219, v220, v228, v229, v230, v232, v238,
        v241, v254, v255, v256, v259;
    uint64_t v2, v9, v11, v12, v15, v19, v20, v22, v24, v25, v29, v36, v39, v41, v46, v60, v61, v62, v72,
        v74, v83, v84, v85, v87, v103, v104, v105, v128, v130, v131, v132, v146, v149, v153, v158, v162,
        v164, v167, v172, v174, v180, v181, v182, v204, v206, v207, v208, v222, v225, v227, v231, v236,
        v240, v242, v245, v250, v252, v257, v260;
    struct s_14549b1f0_33 *v3;
    uint16_t v4, v76;
    bool v6, v57, v58, v78;
    void *v7, *v8, *v16, *v33, *v34, *v40, *v43, *v47, *v48, *v55, *v63, *v64, *v65, *v66, *v67, *v69,
        *v79, *v82, *v86, *v89, *v91, *v92, *v93, *v95, *v100, *v101, *v102, *v110, *v113, *v124, *v129,
        *v134, *v138, *v141, *v145, *v147, *v148, *v155, *v156, *v157, *v161, *v165, *v168, *v169, *v170,
        *v171, *v173, *v175, *v179, *v187, *v190, *v200, *v205, *v210, *v214, *v217, *v221, *v223, *v224,
        *v233, *v234, *v235, *v239, *v243, *v246, *v247, *v248, *v249, *v251, *v253, *v258, *v261, *v262,
        *v263, *v264, *v265, *v266, *v267, *v268, *v269, *v270, *v271, *v272, *v273, *v274, *v275, *v276;
    uint8_t v10, v96, v98, v107, v184;
    struct s_14549b1f0_36 *v13;
    uint128_t v14, v114, v135, v139, v191, v211, v215;
    v256_t v17, v18, v21, v23, v26, v27, v28;
    struct s_14549b1f0_38 *v42;
    struct s_14549b1f0_39 *v51, *v73;
    float v52, v53, v159, v166, v237, v244;
    struct s_14549b1f0_40 *v75;
    struct s_14549b1f0_41 *v80;
    struct s_140c213c0_1 *v81;
    struct s_14549b1f0_45 *v121;
    struct s_140c214e0_2 *v226;
    uint8_t local_100[16];
    uint64_t local_f0;
    uint8_t local_e8[48];
    uint8_t local_b8[17];
    uint64_t local_a0;

    v1 = *(uint32_u *)a2;
    *(ptr_u *)&local_e8[24] = a2;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v2 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)(a1 + (v2 << 3) + 3120);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = v1 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return 0;
    }
    if (((v4 != 0) | v6) == 0) {
        return 0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    *(uint128_t *)local_e8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(uint64_u *)v8 + 5032;
        v10 = *(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v11 = *(uint64_u *)v9;
        v12 = sub_14023cb90();
        if (v10 == 0) {
            sub_1455db994();
        }
    } else {
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
        v11 = *(uint64_u *)v9;
        v12 = sub_14023cb90();
    }
    *(uint64_u *)v9 = v12;
    sub_14549c940(local_e8, 512);
    *(uint64_u *)local_100 = 256;
    v13 = (struct s_14549b1f0_36 *)sub_144f97130(4112);
    if (v13 != NULL) {
        v14 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v15 = 0;
        v16 = (void *)v13 + 116;
        do {
            v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v18 = or256(v17, v256(0x3, 0x2, 0x1, 0x0));
            v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000100, 0x8000000000000100)));
            v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v14);
            if (((uint8_t)v20 & 1) != 0) {
                *(uint32_u *)(v16 - 112) = 0xffffffff;
            }
            if (((uint8_t)(v20 >> 16) & 1) != 0) {
                *(uint32_u *)(v16 - 96) = 0xffffffff;
            }
            v21 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000100, 0x8000000000000100, 0x8000000000000100, 0x8000000000000100))));
            v22 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v14);
            if (((uint8_t)v22 & 1) != 0) {
                *(uint32_u *)(v16 - 80) = 0xffffffff;
            }
            if (((uint8_t)(v22 >> 16) & 1) != 0) {
                *(uint32_u *)(v16 - 64) = 0xffffffff;
            }
            v23 = or256(v17, v256(0x7, 0x6, 0x5, 0x4));
            v24 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000100, 0x8000000000000100)));
            v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v14);
            if (((uint8_t)(v25 >> 32) & 1) != 0) {
                *(uint32_u *)(v16 - 48) = 0xffffffff;
            }
            if (((uint8_t)(v25 >> 48) & 1) != 0) {
                *(uint32_u *)(v16 - 32) = 0xffffffff;
            }
            v26 = xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v26, v256(0x8000000000000100, 0x8000000000000100, 0x8000000000000100, 0x8000000000000100))), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128) ^ v14) >> 32) & 1) != 0) {
                *(uint32_u *)(v16 - 16) = 0xffffffff;
            }
            v28 = v_slt64x4(v26, v256(0x8000000000000101, 0x8000000000000101, 0x8000000000000101, 0x8000000000000101));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v28, v28, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                *(uint32_u *)v16 = 0xffffffff;
            }
            v15 = v15 + 8;
            v16 = v16 + 128;
        } while (v15 != 264);
    }
    *(ptr_u *)&local_100[8] = v13;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v9 = v11;
    v29 = *(uint64_u *)(*(uint64_u *)&local_e8[24] + 24);
    if (v29 != 0) {
        ((fn_t)v29)(local_100, local_e8, *(uint64_u *)(*(uint64_u *)&local_e8[24] + 32));
        v30 = *(uint32_u *)&local_100[4];
        if (v30 == 0) {
            v31 = 0;
            goto L_b149;
        }
        if (v30 != *(uint32_u *)&local_e8[4]) {
            v31 = 0;
            goto L_b149;
        }
        v32 = v30;
    } else {
        v33 = v7 + (uint64_t)v5 * 52;
        v34 = v33 + 20;
        v35 = *(uint32_u *)v34;
        *(uint32_u *)&local_100[4] = 1;
        v13->f0x10_32 = 0;
        local_f0 = (uint64_t)&v13->f0x10_32;
        v13->f0x14_32 = v35;
        v13->f0x18_64 = (uint64_t)&local_f0;
        v36 = *(uint32_u *)v34;
        local_a0 = v36;
        sub_14549cb50(local_e8, local_b8, &local_a0);
        v37 = *(uint32_u *)&local_b8[12];
        v38 = v37 & 0xf;
        v39 = v37 >> 4;
        if (*(uint8_t *)&local_b8[16] == 0) {
            v40 = *(ptr_u *)local_b8;
        } else {
            v40 = *(ptr_u *)local_b8;
            v41 = v38 * 48 + (v39 * 784 + (uint64_t)v40);
            *(uint64_u *)(v41 + 16) = v36;
            *(uint128_u *)(v41 + 32) = 0;
            *(uint128_u *)(v41 + 44) = 0;
        }
        *(ptr_u *)(v40 + v39 * 784 + v38 * 48 + 40) = v33;
        v32 = *(uint32_u *)&local_100[4];
    }
    for (;;) {
        if (v32 != 0) {
            v42 = *(ptr_u *)&local_100[8];
            v43 = (void *)v42 + ((uint64_t)v32 << 4);
            v44 = v42->f0x14_32;
            v45 = v42->f0x10_32;
            v46 = v42->f0x18_64;
            v42->f0x10_32 = *(uint32_u *)v43;
            v47 = v43 + 4;
            v42->f0x14_32 = *(uint32_u *)v47;
            v48 = v43 + 8;
            v42->f0x18_64 = *(uint64_u *)v48;
            *(uint32_u *)v43 = v45;
            *(uint32_u *)v47 = v44;
            *(uint64_u *)v48 = v46;
            *(ptr_u *)v42->f0x18_64 = (void *)v42 + 16;
            *(ptr_u *)*(uint64_u *)v48 = v43;
            v49 = *(uint32_u *)&local_100[4];
            v50 = v49 - 1;
            *(uint32_u *)&local_100[4] = v50;
            if (v50 >= 2) {
                v51 = *(ptr_u *)&local_100[8];
                v52 = v51->f0x10_f32;
                v53 = v51->f0x20_f32;
                v54 = v51->f0x14_32;
                v55 = (void *)v51->f0x18_64;
                if (v49 == 3) {
                    if (!(v52 > v53)) goto L_b48;
                    v56 = 2;
                } else {
                    v57 = v52 > v53;
                    v58 = *(float_u *)((void *)v51 + ((uint32_t)v57 << 4) + 16) > v51->f0x30_f32;
                    if ((v57 | v58) == 0) goto L_b48;
                    v56 = (uint32_t)v58 | 2;
                }
                v59 = 1;
                for (;;) {
                    v60 = v56;
                    v61 = v60 << 4;
                    v62 = (uint64_t)v59 << 4;
                    v63 = (void *)v51 + v61;
                    v64 = (void *)v51 + v62;
                    *(uint32_u *)v64 = *(uint32_u *)v63;
                    *(uint32_u *)(v64 + 4) = *(uint32_u *)(v63 + 4);
                    v65 = *(ptr_u *)&local_100[8];
                    v66 = *(ptr_u *)(v65 + v61 + 8);
                    v67 = v65 + v62;
                    *(ptr_u *)(v67 + 8) = v66;
                    *(ptr_u *)v66 = v67;
                    v68 = v56 << 1;
                    v51 = *(ptr_u *)&local_100[8];
                    v69 = (void *)v51 + v61;
                    *(float_u *)v69 = v52;
                    v70 = *(uint32_u *)&local_100[4];
                    if (v68 > v70) {
                        v71 = v60;
                    } else if (!(v52 > *(float_u *)((void *)v51 + ((uint64_t)v68 << 4)))) {
                        v71 = v60;
                    } else {
                        v71 = v68;
                    }
                    if (v68 >= v70) goto continue_b45;
                    v72 = (uint32_t)((v60 << 1) + 1);
                    if (*(float_u *)((void *)v51 + ((uint64_t)v71 << 4)) > *(float_u *)((void *)v51 + (v72 << 4))) {
                        v71 = v72;
                    }
                continue_b45:
                    if (v71 != v56) {
                        v56 = v71;
                        v59 = v60;
                    } else {
                        break;
                    }
                }
                if (v56 != 1) {
                    *(uint32_u *)(v69 + 4) = v54;
                    v73 = (struct s_14549b1f0_39 *)(*(uint64_u *)&local_100[8] + v61);
                    *(ptr_u *)((void *)v73 + 8) = v55;
                    *(ptr_u *)v55 = v73;
                }
            }
        L_b48:
            v74 = (uint64_t)v44 & 0xffff;
            if (v74 != 0xffff && (uint32_t)v74 <= 4799) {
                v75 = *(ptr_u *)(a1 + (v74 << 3) + 3120);
                if (v75 != NULL) {
                    v76 = v75->f0x8_16;
                    v77 = v44 >> 16;
                    v78 = v75->f0x48_16 != 0;
                    if (v77 >= v76 || ((v76 != 0) | v78) == 0) {
                        v31 = 0;
                        break;
                    }
                    v79 = (void *)v75->f0x0_64;
                    if (v79 != NULL) {
                        v80 = *(ptr_u *)&local_e8[24];
                        v81 = (struct s_140c213c0_1 *)v80->f0x20_64;
                        v82 = v79 + (uint64_t)v77 * 52;
                        v83 = v80->f0x8_64;
                        if (v83 != (uint64_t)sub_14549c410) {
                            if (v83 != (uint64_t)sub_140c213c0) {
                                if (v83 == (uint64_t)sub_140c213d0) {
                                    v84 = sub_140c213d0(208, v81);
                                } else {
                                    v84 = ((fn_t)v83)(v82, v81, v78, v76);
                                }
                            } else {
                                v84 = sub_140c213c0(192, v81);
                            }
                        } else {
                            v84 = sub_14549c410(16, v81);
                        }
                        if ((uint8_t)v84 == 0) {
                            v85 = 0;
                            v31 = (v85 & 0xffffffffffffff00) | 1;
                            break;
                        }
                        v86 = v82 + 44;
                        if (*(uint8_t *)v86 == 0) {
                            v87 = 0;
                            goto continue_b93;
                        }
                        v88 = 0;
                        for (;;) {
                            v89 = v82 + 20;
                            v90 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint16_u *)v89 << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(v82 + 38) + v88) << 5) + 4);
                            v91 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v90 << 3) + 3120);
                            if (v91 == NULL) goto L_b68;
                            v92 = *(ptr_u *)v91;
                            if (v92 == NULL) goto L_b68;
                            v93 = v92 + (uint64_t)(v90 >> 16) * 52;
                            if (*(uint8_t *)(*(uint64_u *)&local_e8[24] + 40) == 1) {
                                v94 = *(uint32_u *)(v93 + 12) & 0x80000010;
                                if (v94 == 16) {
                                    v95 = v93 + 44;
                                    v96 = *(uint8_t *)v95;
                                    if (v96 == 0) goto L_b68;
                                    v97 = 0;
                                    v98 = v96;
                                    for (;;) {
                                        v99 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint16_u *)(v93 + 20) << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(v93 + 38) + v97) << 5) + 4);
                                        v100 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v99 << 3) + 3120);
                                        if (v100 == NULL) goto L_b115;
                                        v101 = *(ptr_u *)v100;
                                        if (v101 == NULL) goto L_b115;
                                        v102 = v101 + (uint64_t)(v99 >> 16) * 52;
                                        if (v102 == v82) goto L_b115;
                                        v103 = *(uint32_u *)(v102 + 20);
                                        *(ptr_u *)&local_e8[40] = v102;
                                        v104 = v103 * 0xff51afd7ed558ccd;
                                        v105 = ((v104 >> 33) ^ v104) * 0xc4ceb9fe1a85ec53;
                                        v106 = (v105 >> 33) ^ v105;
                                        v107 = (uint8_t)v106 & 0x7f;
                                        *(uint32_u *)&local_e8[36] = ((uint64_t)v106 & 0xffffffffffffff00) | v107;
                                        for (;;) {
                                            v108 = *(uint32_u *)local_e8;
                                            if (v108 == 0) {
                                                v109 = 0;
                                            } else {
                                                v110 = *(ptr_u *)&local_e8[8];
                                                v111 = v108 - 1;
                                                v112 = v111 & (v106 >> 7);
                                                for (;;) {
                                                    v113 = v110 + (uint64_t)v112 * 784;
                                                    v114 = *(uint128_t *)v113;
                                                    v115 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v107, (uint128_t)v107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v114));
                                                    if (v115 != 0) {
                                                        v116 = (uint16_t)v115;
                                                        do {
                                                            if (*(uint64_u *)(v113 + 16 + ctz32(v116) * 48) == v103) {
                                                                v98 = *(uint8_t *)v95;
                                                                goto L_b115;
                                                            }
                                                            v117 = (v116 - 1) & v116;
                                                            v116 = v117;
                                                        } while (v116 != 0);
                                                    }
                                                    v118 = movemask8x16(v_select8x16(v114, v_neg8x16(v114), v114) & v_ne8x16(v114, 0));
                                                    if (v118 != 0) break;
                                                    v112 = (v112 + 1) & v111;
                                                }
                                                v119 = *(uint32_u *)&local_e8[4];
                                                if (v119 != v108 * 1392 / 100) break;
                                                v109 = v119;
                                            }
                                            sub_14549c940(local_e8, v109 << 1);
                                        }
                                        v120 = ctz32(v118);
                                        v121 = *(ptr_u *)&local_e8[40];
                                        v122 = (v112 << 4) | v120;
                                        *(uint8_t *)(v113 + v120) = *(uint32_u *)&local_e8[36];
                                        *(uint32_u *)&local_e8[4] = *(uint32_u *)&local_e8[4] + 1;
                                        v123 = *(uint32_u *)local_e8;
                                        v124 = *(ptr_u *)&local_e8[8];
                                        v125 = v123 << 4;
                                        if (v122 == v125) {
                                            v126 = v122;
                                        } else {
                                            v126 = v122;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v124 + (uint64_t)(v126 >> 4) * 784 + (v126 & 0xf)))) break;
                                                v127 = v126 + 1;
                                                if (v125 == v127) {
                                                    v126 = v125;
                                                    break;
                                                }
                                                v126 = v127;
                                            }
                                        }
                                        v128 = (v126 & 0xf) * 48 + ((uint64_t)v124 + (uint64_t)(v126 >> 4) * 784);
                                        *(uint64_u *)(v128 + 16) = v121->f0x14_32;
                                        v129 = (void *)(v128 + 32);
                                        *(uint128_u *)v129 = 0;
                                        *(uint128_u *)(v128 + 44) = 0;
                                        if (v123 == 0) goto break_b195;
                                        v130 = *(uint32_u *)v89;
                                        v131 = v130 * 0xff51afd7ed558ccd;
                                        v132 = ((v131 >> 33) ^ v131) * 0xc4ceb9fe1a85ec53;
                                        v133 = (v132 >> 33) ^ v132;
                                        v134 = *(ptr_u *)&local_e8[8];
                                        v135 = (uint8_t)v133 & 0x7f;
                                        v136 = v133 >> 7;
                                        for (;;) {
                                            v137 = v136 & (v123 - 1);
                                            v138 = v134 + (uint64_t)v137 * 784;
                                            v139 = *(uint128_t *)v138;
                                            v140 = movemask8x16(v_eq8x16(v139, v_shuffle8x16(v135, v135, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v140 != 0) {
                                                v141 = v138 + 16;
                                                v142 = (uint16_t)v140;
                                                do {
                                                    v143 = ctz32(v142);
                                                    if (*(uint64_u *)(v141 + v143 * 48) != v130) goto continue_14549c2e6;
                                                    v144 = (v137 << 4) | v143;
                                                    if (v144 == -1) goto break_b195;
                                                    v145 = (void *)(v128 + 24);
                                                    *(ptr_u *)v145 = v82;
                                                    *(ptr_u *)v129 = v93;
                                                    *(ptr_u *)(v128 + 40) = v121;
                                                    v146 = (v143 & 0xf) * 48 + ((uint64_t)v134 + (uint64_t)(v144 >> 4) * 784);
                                                    v147 = (void *)(v128 + 56);
                                                    *(float_u *)v147 = 1.0f + *(float_u *)(v146 + 56);
                                                    v148 = *(ptr_u *)&local_e8[24];
                                                    *(uint32_u *)(v128 + 48) = *(uint32_u *)(v146 + 52);
                                                    v149 = VTCALL(v148, 2)(local_e8, v145, *(uint64_u *)(v148 + 32), v141);
                                                    if ((uint8_t)v149 == 0) {
                                                        v98 = *(uint8_t *)v95;
                                                        goto L_b115;
                                                    }
                                                    v150 = *(uint32_u *)v147;
                                                    v151 = *(uint32_u *)&local_100[4] + 1;
                                                    v152 = *(uint32_u *)(*(uint64_u *)&local_e8[40] + 20);
                                                    *(uint32_u *)&local_100[4] = v151;
                                                    v153 = *(uint64_u *)&local_100[8] + ((uint64_t)v151 << 4);
                                                    *(uint32_u *)v153 = v150;
                                                    *(uint32_u *)(v153 + 4) = v152;
                                                    v154 = *(uint32_u *)&local_100[4];
                                                    v155 = *(ptr_u *)&local_100[8];
                                                    v156 = v155 + ((uint64_t)v154 << 4);
                                                    v157 = v156 + 8;
                                                    *(ptr_u *)v157 = &local_f0;
                                                    local_f0 = (uint64_t)v156;
                                                    if (v154 < 2) {
                                                        v158 = v154;
                                                    } else {
                                                        v159 = *(float_u *)v156;
                                                        v160 = *(uint32_u *)(v156 + 4);
                                                        v161 = *(ptr_u *)v157;
                                                        v162 = v154;
                                                        v163 = v154;
                                                        for (;;) {
                                                            v155 = *(ptr_u *)&local_100[8];
                                                            v162 = (uint32_t)v162 >> 1;
                                                            v164 = v162 << 4;
                                                            v165 = v155 + v164;
                                                            v166 = *(float_u *)v165;
                                                            if (!(v166 > v159)) {
                                                                v162 = v163;
                                                                break;
                                                            }
                                                            v167 = (uint64_t)v163 << 4;
                                                            v168 = v155 + v167;
                                                            *(float_u *)v168 = v166;
                                                            *(uint32_u *)(v168 + 4) = *(uint32_u *)(v165 + 4);
                                                            v169 = *(ptr_u *)&local_100[8];
                                                            v170 = *(ptr_u *)(v169 + v164 + 8);
                                                            v171 = v169 + v167;
                                                            *(ptr_u *)(v171 + 8) = v170;
                                                            *(ptr_u *)v170 = v171;
                                                            if (v163 <= 3) {
                                                                v155 = *(ptr_u *)&local_100[8];
                                                                break;
                                                            }
                                                            v163 = v162;
                                                        }
                                                        if ((uint32_t)v162 != v154) {
                                                            v158 = (uint32_t)v162;
                                                            v172 = v158 << 4;
                                                            v173 = v155 + v172;
                                                            *(float_u *)v173 = v159;
                                                            *(uint32_u *)(v173 + 4) = v160;
                                                            v174 = *(uint64_u *)&local_100[8] + v172;
                                                            *(ptr_u *)(v174 + 8) = v161;
                                                            *(uint64_u *)v161 = v174;
                                                            v155 = *(ptr_u *)&local_100[8];
                                                        } else {
                                                            v158 = v154;
                                                        }
                                                    }
                                                    v175 = v155 + (v158 << 4);
                                                    *(ptr_u *)*(uint64_u *)(v175 + 8) = v175;
                                                    v176 = *(uint32_u *)&local_100[4];
                                                    if (v176 < *(uint32_u *)local_100) {
                                                        v98 = *(uint8_t *)v95;
                                                        goto L_b115;
                                                    }
                                                    goto break_b195;
                                                continue_14549c2e6:
                                                    v177 = (v142 - 1) & v142;
                                                    v142 = v177;
                                                } while (v142 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v139, v_neg8x16(v139), v139) & v_ne8x16(v139, 0)) != 0) goto break_b195;
                                            v136 = v137 + 1;
                                        }
                                    L_b115:
                                        v178 = v97 + 1;
                                        if (v178 >= v98) goto L_b68;
                                        v97 = v178;
                                    }
                                }
                            }
                            v179 = v93 + 20;
                            v180 = *(uint32_u *)v179;
                            v181 = v180 * 0xff51afd7ed558ccd;
                            v182 = ((v181 >> 33) ^ v181) * 0xc4ceb9fe1a85ec53;
                            v183 = (v182 >> 33) ^ v182;
                            v184 = (uint8_t)v183 & 0x7f;
                            for (;;) {
                                v185 = *(uint32_u *)local_e8;
                                if (v185 == 0) {
                                    v186 = 0;
                                } else {
                                    v187 = *(ptr_u *)&local_e8[8];
                                    v188 = v185 - 1;
                                    v189 = v188 & (v183 >> 7);
                                    for (;;) {
                                        v190 = v187 + (uint64_t)v189 * 784;
                                        v191 = *(uint128_t *)v190;
                                        v192 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v184, (uint128_t)v184, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v191));
                                        if (v192 != 0) {
                                            v193 = (uint16_t)v192;
                                            do {
                                                if (*(uint64_u *)(v190 + 16 + ctz32(v193) * 48) == v180) goto L_b68;
                                                v194 = (v193 - 1) & v193;
                                                v193 = v194;
                                            } while (v193 != 0);
                                        }
                                        v195 = movemask8x16(v_select8x16(v191, v_neg8x16(v191), v191) & v_ne8x16(v191, 0));
                                        if (v195 == 0) goto continue_14549c06f;
                                        v196 = *(uint32_u *)&local_e8[4];
                                        if (v196 == v185 * 1392 / 100) {
                                            v186 = v196;
                                            break;
                                        }
                                        v197 = ctz32(v195);
                                        *(uint8_t *)(v190 + v197) = v184;
                                        *(uint32_u *)&local_e8[4] = *(uint32_u *)&local_e8[4] + 1;
                                        v198 = (v189 << 4) | v197;
                                        v199 = *(uint32_u *)local_e8;
                                        v200 = *(ptr_u *)&local_e8[8];
                                        v201 = v199 << 4;
                                        if (v198 == v201) {
                                            v202 = v198;
                                        } else {
                                            v202 = v198;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v200 + (uint64_t)(v202 >> 4) * 784 + (v202 & 0xf)))) break;
                                                v203 = v202 + 1;
                                                if (v201 == v203) {
                                                    v202 = v201;
                                                    break;
                                                }
                                                v202 = v203;
                                            }
                                        }
                                        v204 = (v202 & 0xf) * 48 + ((uint64_t)v200 + (uint64_t)(v202 >> 4) * 784);
                                        *(uint64_u *)(v204 + 16) = *(uint32_u *)v179;
                                        v205 = (void *)(v204 + 32);
                                        *(uint128_u *)v205 = 0;
                                        *(uint128_u *)(v204 + 44) = 0;
                                        if (v199 == 0) goto break_b195;
                                        v206 = *(uint32_u *)v89;
                                        v207 = v206 * 0xff51afd7ed558ccd;
                                        v208 = ((v207 >> 33) ^ v207) * 0xc4ceb9fe1a85ec53;
                                        v209 = (v208 >> 33) ^ v208;
                                        v210 = *(ptr_u *)&local_e8[8];
                                        v211 = (uint8_t)v209 & 0x7f;
                                        v212 = v209 >> 7;
                                        for (;;) {
                                            v213 = v212 & (v199 - 1);
                                            v214 = v210 + (uint64_t)v213 * 784;
                                            v215 = *(uint128_t *)v214;
                                            v216 = movemask8x16(v_eq8x16(v215, v_shuffle8x16(v211, v211, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v216 != 0) {
                                                v217 = v214 + 16;
                                                v218 = (uint16_t)v216;
                                                do {
                                                    v219 = ctz32(v218);
                                                    if (*(uint64_u *)(v217 + v219 * 48) != v206) goto continue_14549c082;
                                                    v220 = (v213 << 4) | v219;
                                                    if (v220 == -1) goto break_b195;
                                                    v221 = (void *)(v204 + 24);
                                                    *(uint64_u *)v221 = 0;
                                                    *(ptr_u *)v205 = v82;
                                                    *(ptr_u *)(v204 + 40) = v93;
                                                    v222 = (v219 & 0xf) * 48 + ((uint64_t)v210 + (uint64_t)(v220 >> 4) * 784);
                                                    v223 = (void *)(v204 + 56);
                                                    *(float_u *)v223 = 1.0f + *(float_u *)(v222 + 56);
                                                    v224 = *(ptr_u *)&local_e8[24];
                                                    *(uint32_u *)(v204 + 48) = *(uint32_u *)(v222 + 52);
                                                    v225 = *(uint64_u *)(v224 + 16);
                                                    v226 = *(ptr_u *)(v224 + 32);
                                                    if (v225 == (uint64_t)sub_14549c420) {
                                                        v227 = sub_14549c420(local_e8, v221, v226);
                                                    } else if (v225 != (uint64_t)sub_140c214e0) {
                                                        if (v225 == (uint64_t)sub_140c217f0) {
                                                            v227 = sub_140c217f0(240, v221, v226, __noarg);
                                                        } else {
                                                            v227 = ((fn_t)v225)(local_e8, v221, v226, v217);
                                                        }
                                                    } else {
                                                        v227 = sub_140c214e0(224, v221, v226);
                                                    }
                                                    if ((uint8_t)v227 == 0) goto L_b68;
                                                    v228 = *(uint32_u *)v223;
                                                    v229 = *(uint32_u *)v179;
                                                    v230 = *(uint32_u *)&local_100[4] + 1;
                                                    *(uint32_u *)&local_100[4] = v230;
                                                    v231 = *(uint64_u *)&local_100[8] + ((uint64_t)v230 << 4);
                                                    *(uint32_u *)v231 = v228;
                                                    *(uint32_u *)(v231 + 4) = v229;
                                                    v232 = *(uint32_u *)&local_100[4];
                                                    v233 = *(ptr_u *)&local_100[8];
                                                    v234 = v233 + ((uint64_t)v232 << 4);
                                                    v235 = v234 + 8;
                                                    *(ptr_u *)v235 = &local_f0;
                                                    local_f0 = (uint64_t)v234;
                                                    if (v232 < 2) {
                                                        v236 = v232;
                                                    } else {
                                                        v237 = *(float_u *)v234;
                                                        v238 = *(uint32_u *)(v234 + 4);
                                                        v239 = *(ptr_u *)v235;
                                                        v240 = v232;
                                                        v241 = v232;
                                                        for (;;) {
                                                            v233 = *(ptr_u *)&local_100[8];
                                                            v240 = (uint32_t)v240 >> 1;
                                                            v242 = v240 << 4;
                                                            v243 = v233 + v242;
                                                            v244 = *(float_u *)v243;
                                                            if (!(v244 > v237)) {
                                                                v240 = v241;
                                                                break;
                                                            }
                                                            v245 = (uint64_t)v241 << 4;
                                                            v246 = v233 + v245;
                                                            *(float_u *)v246 = v244;
                                                            *(uint32_u *)(v246 + 4) = *(uint32_u *)(v243 + 4);
                                                            v247 = *(ptr_u *)&local_100[8];
                                                            v248 = *(ptr_u *)(v247 + v242 + 8);
                                                            v249 = v247 + v245;
                                                            *(ptr_u *)(v249 + 8) = v248;
                                                            *(ptr_u *)v248 = v249;
                                                            if (v241 <= 3) {
                                                                v233 = *(ptr_u *)&local_100[8];
                                                                break;
                                                            }
                                                            v241 = v240;
                                                        }
                                                        if ((uint32_t)v240 != v232) {
                                                            v236 = (uint32_t)v240;
                                                            v250 = v236 << 4;
                                                            v251 = v233 + v250;
                                                            *(float_u *)v251 = v237;
                                                            *(uint32_u *)(v251 + 4) = v238;
                                                            v252 = *(uint64_u *)&local_100[8] + v250;
                                                            *(ptr_u *)(v252 + 8) = v239;
                                                            *(uint64_u *)v239 = v252;
                                                            v233 = *(ptr_u *)&local_100[8];
                                                        } else {
                                                            v236 = v232;
                                                        }
                                                    }
                                                    v253 = v233 + (v236 << 4);
                                                    *(ptr_u *)*(uint64_u *)(v253 + 8) = v253;
                                                    if (*(uint32_u *)&local_100[4] < *(uint32_u *)local_100) goto L_b68;
                                                    goto break_b195;
                                                continue_14549c082:
                                                    v254 = (v218 - 1) & v218;
                                                    v218 = v254;
                                                } while (v218 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v215, v_neg8x16(v215), v215) & v_ne8x16(v215, 0)) != 0) goto break_b195;
                                            v212 = v213 + 1;
                                        }
                                    continue_14549c06f:
                                        v189 = (v189 + 1) & v188;
                                    }
                                }
                                sub_14549c940(local_e8, v186 << 1);
                            }
                        L_b68:
                            v255 = v88 + 1;
                            if (v255 >= *(uint8_t *)v86) {
                                v87 = v255;
                                goto continue_b93;
                            }
                            v88 = v255;
                        }
                    }
                }
            }
        }
    break_b195:
        v31 = 0;
        break;
    continue_b93:
        v256 = *(uint32_u *)&local_100[4];
        if (v256 == 0) {
            v31 = (v87 & 0xffffffffffffff00) | 1;
            break;
        }
        v32 = v256;
    }
L_b149:
    v257 = *(uint64_u *)&local_100[8];
    if (v257 != 0) {
        sub_144d9c130(v257);
    }
    v258 = *(ptr_u *)&local_e8[8];
    v259 = *(uint32_u *)local_e8;
    if (v259 != 0) {
        v260 = 0;
        do {
            v261 = v258 + v260;
            if (!sub_overflow_s8(0, *(uint8_t *)v261)) {
                *(uint8_t *)v261 = 128;
            }
            v262 = v261 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v262)) {
                *(uint8_t *)v262 = 128;
            }
            v263 = v261 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v263)) {
                *(uint8_t *)v263 = 128;
            }
            v264 = v261 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v264)) {
                *(uint8_t *)v264 = 128;
            }
            v265 = v261 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v265)) {
                *(uint8_t *)v265 = 128;
            }
            v266 = v261 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v266)) {
                *(uint8_t *)v266 = 128;
            }
            v267 = v261 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v267)) {
                *(uint8_t *)v267 = 128;
            }
            v268 = v261 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v268)) {
                *(uint8_t *)v268 = 128;
            }
            v269 = v261 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v269)) {
                *(uint8_t *)v269 = 128;
            }
            v270 = v261 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v270)) {
                *(uint8_t *)v270 = 128;
            }
            v271 = v261 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v271)) {
                *(uint8_t *)v271 = 128;
            }
            v272 = v261 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v272)) {
                *(uint8_t *)v272 = 128;
            }
            v273 = v261 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v273)) {
                *(uint8_t *)v273 = 128;
            }
            v274 = v261 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v274)) {
                *(uint8_t *)v274 = 128;
            }
            v275 = v261 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v275)) {
                *(uint8_t *)v275 = 128;
            }
            v276 = v261 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v276)) {
                *(uint8_t *)v276 = 128;
            }
            v260 = v260 + 784;
        } while ((uint64_t)v259 * 784 != v260);
        v258 = *(ptr_u *)&local_e8[8];
    }
    *(uint32_u *)&local_e8[4] = 0;
    if (v258 == NULL) {
        return v31;
    }
    sub_144d9c130(v258);
    return v31;
}

int8_t sub_14549c410(uint64_t a1, struct s_14549c410_1 *a2)
{
    return (int32_t)a2->f0x1b8_32 < (int32_t)a2->f0x98_32;
}

int8_t sub_14549c420(struct s_14549c420_0 *a1, struct s_14549c420_1 *a2, struct s_14549c420_2 *a3)
{
    uint128_t xmm4;
    struct s_14549c420_32 *v1;
    struct s_14549c420_33 *v2;
    uint64_t v3, v14, v22, v23, v28, v32, v42, v43, v44, v61, v65;
    uint128_t v4, v5, v6, v46, v50;
    float v7, v8, v9, v33, v55, v59, v60;
    uint8_t v10, v11, v17, v19, v26, v39, v58, v68;
    uint32_t v12, v13, v15, v18, v21, v24, v25, v27, v35, v38, v45, v47, v48, v51, v52, v53, v54, v56,
        v63, v64;
    bool v16;
    void *v20, *v29, *v31, *v40, *v49, *v57, *v67;
    int16_t v30;
    struct s_144eb5ab0_2 *v34, *v41;
    struct s_14549c420_35 *v36;
    uint16_t v37;
    int32_t v62, v66;

    if ((int32_t)a3->f0x1b8_32 >= (int32_t)a3->f0x98_32) {
        return 0;
    }
    v1 = (struct s_14549c420_32 *)a2->f0x8_64;
    v2 = (struct s_14549c420_33 *)a2->f0x10_64;
    v3 = sub_144eb5520(*(uint64_u *)&g_14a9e88c0, v1, v2);
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint128_u *)v2;
    v5 = v_fsub32x4(v4, *(uint128_u *)((void *)a3 + 16));
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
    if (v9 > a3->f0x20_f32) {
        return 0;
    }
    v10 = a3->f0xb4_8;
    v11 = v10;
    if (v10 == 0) {
        if ((uint8_t)sub_140c214d0(v1->f0xc_32) != 0 && *(uint8_t *)(v3 + 27) == 0) {
            return 0;
        }
    }
    v12 = v2->f0x10_32;
    v13 = a3->f0x9c_32;
    v14 = sub_14501b5f0((uint32_t)(v4 >> 96), v12, v13, a3->f0xa0_32);
    v15 = v2->f0x2b_8;
    v16 = (*(uint32_u *)((void *)a3 + ((uint64_t)(v15 >> 5) << 2) + 164) >> (v15 & 0x1f)) & 1;
    if (!(a3->f0x90_f32 > v9)) {
        v17 = v16 & ((uint8_t)v14 ^ 1);
    } else {
        v17 = 0;
    }
    if (((uint8_t)v12 & 0x20) != 0) {
        v18 = v2->f0x14_32;
        v19 = (a3->f0xac_32 != v18) & (a3->f0xa8_32 != v18);
    } else {
        v19 = 0;
    }
    v20 = (void *)a3->f0x78_64;
    v21 = a3->f0x74_32;
    if (v21 != 0) {
        v22 = 0;
        for (;;) {
            if (*(uint32_u *)(v20 + v22) == v1->f0x14_32) {
                if (v19 != 0) {
                    v17 = 0;
                    goto L_b10;
                }
                if (v21 != a3->f0x70_32) {
                    v23 = v21;
                    goto L_b58;
                }
                v24 = v21 == 1 ? v21 : v21 >> 1;
                sub_141cb3580((void *)a3 + 112, v24 + v21);
                v23 = a3->f0x74_32;
                v20 = (void *)a3->f0x78_64;
                xmm4 = __clobbered_xmm4;
                goto L_b58;
            }
            v22 = v22 + 4;
            if ((uint64_t)v21 << 2 == v22) break;
        }
    }
    if (v19 != 0) {
        if (v21 != a3->f0x70_32) {
            v23 = v21;
        } else {
            v25 = v21 > 1 ? v21 >> 1 : 1;
            sub_141cb3580((void *)a3 + 112, v25 + v21);
            v23 = a3->f0x74_32;
            v20 = (void *)a3->f0x78_64;
            xmm4 = __clobbered_xmm4;
        }
    L_b58:
        a3->f0x74_32 = (uint32_t)v23 + 1;
        *(uint32_u *)(v20 + (v23 << 2)) = v2->f0x14_32;
        v11 = a3->f0xb4_8;
        v17 = 0;
    }
L_b10:
    if ((v11 & 1) == 0) {
        if ((v1->f0x31_8 & 8) == 0 && (v2->f0x31_8 & 8) != 0) {
            return 0;
        }
        v26 = v1->f0x2c_8;
        if (v26 >= 3) {
            v27 = a1->f0x0_32;
            if (v27 != 0) {
                v28 = *(uint64_u *)&g_14a9e88c0;
                v29 = (void *)a1->f0x8_64;
                v30 = v1->f0x26_16;
                v31 = *(ptr_u *)(*(uint64_u *)(v28 + ((uint64_t)v1->f0x14_16 << 3) + 3120) + 16);
                v32 = 0;
                v33 = 3.4028235e38f;
                v34 = NULL;
                do {
                    v35 = *(uint32_u *)(v31 + ((uint64_t)(v30 + (uint32_t)v32) << 5) + 4);
                    if ((uint16_t)v35 > 4799) goto L_b42;
                    v36 = *(ptr_u *)(v28 + ((uint64_t)(uint16_t)v35 << 3) + 3120);
                    if (v36 == NULL) goto L_b42;
                    v37 = v36->f0x8_16;
                    v38 = v35 >> 16;
                    v39 = v36->f0x48_16 != 0;
                    if (v38 >= v37 || ((v37 != 0) | v39) == 0) goto L_b42;
                    v40 = (void *)v36->f0x0_64;
                    if (v40 == NULL) goto L_b42;
                    v41 = v40 + (uint64_t)v38 * 52;
                    if ((void *)v41 == v2) goto L_b42;
                    v42 = *(uint32_u *)((void *)v41 + 20);
                    v43 = v42 * 0xff51afd7ed558ccd;
                    v44 = ((v43 >> 33) ^ v43) * 0xc4ceb9fe1a85ec53;
                    v45 = (v44 >> 33) ^ v44;
                    v46 = (uint8_t)v45 & 0x7f;
                    v47 = v45 >> 7;
                    for (;;) {
                        v48 = v47 & (v27 - 1);
                        v49 = v29 + (uint64_t)v48 * 784;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v51 != 0) {
                            v52 = (uint16_t)v51;
                            do {
                                v53 = ctz32(v52);
                                if (*(uint64_u *)(v49 + 16 + v53 * 48) != v42) goto continue_14549c843;
                                v54 = (v48 << 4) | v53;
                                if (v54 == -1) goto L_b42;
                                v55 = *(float_u *)(v29 + (uint64_t)(v54 >> 4) * 784 + (v53 & 0xf) * 48 + 56);
                                if (!(v33 > v55)) goto L_b42;
                                v33 = v55;
                                v34 = v41;
                                goto L_b42;
                            continue_14549c843:
                                v56 = (v52 - 1) & v52;
                                v52 = v56;
                            } while (v52 != 0);
                        }
                        if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
                        v47 = v48 + 1;
                    }
                L_b42:
                    v32 = v32 + 1;
                } while (v32 != v26);
                if (v34 != NULL) {
                    if ((uint8_t)sub_140c22b70(v1, v34, v2) == 0) {
                        return 0;
                    }
                    xmm4 = __clobbered_xmm4;
                }
            }
        }
    }
    v57 = (void *)(v3 + 28);
    v58 = *(uint8_t *)v57;
    v59 = (float)(int32_t)(uint32_t)v58;
    v60 = v59;
    a2->f0x1c_f32 = v59 + a2->f0x18_f32;
    if (v17 == 0) {
        v61 = v58;
        a2->f0x20_f32 = v60 + -1.0f + a2->f0x20_f32;
        return 1;
    }
    v61 = sub_140c21490(v2->f0xc_32, (uint8_t)v2->f0x10_32, a3->f0xb4_8);
    if ((uint8_t)v61 == 0) {
        a2->f0x20_f32 = v60 + -1.0f + a2->f0x20_f32;
        return 1;
    }
    v62 = a3->f0x1b8_32;
    if (v62 < 1) {
        v63 = v2->f0x14_32;
    } else {
        v64 = v2->f0x14_32;
        v65 = 0;
        do {
            if (*(uint32_u *)((void *)a3 + v65 + 184) == v64) {
                return 0;
            }
            v65 = v65 + 16;
        } while ((uint64_t)((int64_t)v62 << 4) != v65);
        v63 = v64;
    }
    *(uint32_u *)((void *)a3 + ((int64_t)v62 << 4) + 184) = v63;
    v66 = a3->f0x1b8_32;
    v67 = (void *)a3 + ((int64_t)v66 << 4);
    *(uint32_u *)(v67 + 188) = v1->f0x14_32;
    *(uint32_u *)(v67 + 196) = a2->f0x1c_32;
    a3->f0x1b8_32 = v66 + 1;
    v68 = *(uint8_t *)v57;
    v60 = (float)(int32_t)(uint32_t)v68;
    v61 = v68;
    a2->f0x20_f32 = v60 + -1.0f + a2->f0x20_f32;
    return 1;
}

void sub_14549c940(struct s_14549c940_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v15, *v23, *v31;
    uint32_t v2, v18, v21, v25, v27, v28, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v17, v19, v20, v22;
    uint128_t v24, v26;
    v256_t v30;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 784;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 784;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v12 = v1;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b9;
            v15 = (void *)a1->f0x8_64;
            v16 = (uint64_t)v12 + 16 + v13 * 48;
            v17 = *(uint64_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v21 = (v20 >> 33) ^ v20;
            v22 = (v21 >> 7) & v18;
            v23 = v15 + v22 * 784;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            if (v25 == 0) {
                for (;;) {
                    v22 = ((uint32_t)v22 + 1) & v18;
                    v23 = v15 + v22 * 784;
                    v26 = *(uint128_t *)v23;
                    v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                    if (v27 != 0) {
                        v28 = v27;
                        break;
                    }
                }
            } else {
                v28 = v25;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(v23 + v29) = (uint8_t)v21 & 0x7f;
            v30 = *(v256_u *)v16;
            v31 = v23 + v29 * 48;
            *(v256_u *)(v31 + 32) = *(v256_u *)(v16 + 16);
            *(v256_u *)(v31 + 16) = v30;
            *(uint8_t *)v14 = 128;
        continue_b9:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 784;
    } while ((uint64_t)v12 != (uint64_t)v2 * 784 + (uint64_t)v1);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_14549cb50(struct s_14549cb50_0 *a1, struct s_14549cb50_1 *a2, void *a3)
{
    uint32_t v1, v3, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint64_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = (void *)a1->f0x8_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v3;
            for (;;) {
                v10 = v5 + (uint64_t)v9 * 784;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v10 + 16 + v14 * 48) != v2) goto continue_14549cc60;
                        v15 = v1 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v18 >> 4) * 784 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b10;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b10:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v5;
                        return;
                    continue_14549cc60:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b21;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 784 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b21:
        sub_14549c940(a1, v23 << 1);
    }
    return;
}
