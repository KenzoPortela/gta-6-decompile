#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454a0c10.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140196e10.h"
#include "unsorted/140524a00.h"
#include "unsorted/1405d7f00.h"
#include "unsorted/140c42200.h"
#include "unsorted/140c45a50.h"
#include "unsorted/14105d9f0.h"
#include "unsorted/14105dc80.h"
#include "unsorted/143102ac0.h"
#include "unsorted/143127240.h"

void sub_1454a0c10(uint64_t a1, uint64_t a2, uint128_t a3)
{
    uint32_t v1, v4, v8, v15, v24, v28, v30, v31, v32, v35;
    struct s_1454a0c10_32 *v2;
    uint64_t v3, v21, v22, v33, v36;
    struct s_1454a0c10_33 *v5;
    void *v6, *v16, *v26, *v27, *v29, *v34;
    uint8_t v7, v9, v25;
    uint128_t v10, v11, v12, v14, v17, v18, v19;
    float v13, v20;
    int32_t v23;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint32_u *)&g_14a4acae4;
    if (v1 != 0) {
        v2 = (struct s_1454a0c10_32 *)&g_14a4aca90;
        v3 = 0;
        v4 = v1;
        do {
            if ((v2->f0x6c_8 & 1) == 0) goto continue_b3;
            v5 = (struct s_1454a0c10_33 *)v2->f0x60_64;
            if ((uint8_t)(v5->f0xfa_8 - 13) > 1) goto continue_b3;
            if (v2->f0xac_32 == 0) goto continue_b3;
            v6 = (void *)v2 + 168;
            sub_140c42a80(v6, &local_9c);
            v7 = v2->f0x314_8;
            v8 = local_9c;
            if (*(uint32_u *)((void *)v2 + ((uint64_t)((uint32_t)v7 & 1) << 2) + 112) == v8) {
                sub_140c42ab0(v5->f0x9c_32, v7, &local_98);
                sub_143127990(v6, &local_88);
                v9 = v2->f0x314_8;
                v10 = v_fsub32x4(local_98, local_88);
                v11 = v_fmul32x4(v10, v10);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = as_f32(rsqrtss((uint32_t)v12));
                v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32);
                if ((v9 & 1) != 0) {
                    v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v2->f0xa0_32 = v14;
                v15 = v2->f0x2c8_32 + 1;
                if (v2->f0xac_32 > v15 && (v16 = (uint64_t)v2 + ((uint64_t)v15 << 4), *(uint32_u *)(*(uint64_u *)(v16 + 176) + ((uint64_t)((uint32_t)*(uint8_t *)(v16 + 184) ^ 1) << 2) + 8) == *(uint32_u *)((void *)v2 + ((uint64_t)((uint32_t)(uint8_t)~v9 & 1) << 2) + 112))) {
                    sub_143127e10(v6, (void *)v2 + 96);
                }
            } else {
                sub_140c42ab0(v5->f0x9c_32, v7, &local_98);
                v17 = v_fsub32x4(local_98, *(uint128_u *)((void *)v2 + 768));
                v18 = v_fmul32x4(v17, v17);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = as_f32(rsqrtss((uint32_t)v19));
                v2->f0xa0_f32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)), 0, 32) & insert128(v19, as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * as_f32((uint32_t)v19), 0.5f), v20, v20) * as_f32((uint32_t)v19)), 0, 32))) + v2->f0xa0_f32;
            }
            v21 = sub_14105dc80(v2->f0x60_64);
            if (v21 != 0) {
                v22 = sub_140c45dd0(v21);
                if (v22 != 0) {
                    v23 = v2->f0x2cc_32;
                    if (v23 >= -1) {
                        v24 = v23 + 1;
                        if (v2->f0xac_32 > v24) {
                            v25 = v2->f0x314_8;
                            v26 = (void *)v2 + ((uint64_t)(uint32_t)v23 << 4);
                            if (*(uint32_u *)(v22 + ((uint64_t)((uint32_t)v25 & 1) << 2) + 24) == *(uint32_u *)(*(uint64_u *)(v26 + 176) + ((uint64_t)*(uint8_t *)(v26 + 184) << 2))) {
                                v27 = (void *)v2 + ((uint64_t)v24 << 4);
                                if (*(uint32_u *)(v22 + ((uint64_t)((uint32_t)(uint8_t)~v25 & 1) << 2) + 24) == *(uint32_u *)(*(uint64_u *)(v27 + 176) + ((uint64_t)((uint32_t)*(uint8_t *)(v27 + 184) ^ 1) << 2) + 8)) {
                                    sub_143127ec0(v6, (void *)v2 + 96);
                                }
                            }
                        }
                    }
                }
            }
            sub_140c42ab0(*(uint32_u *)(v2->f0x60_64 + 156), v2->f0x314_8, &local_98);
            *(uint128_t *)((void *)v2 + 768) = local_98;
            sub_140c42d10(sub_1405d7f00(v8), (void *)v2 + 96);
            v4 = *(uint32_u *)&g_14a4acae4;
            a3 = __clobbered_xmm2;
        continue_b3:
            v3 = v3 + 1;
            v2 = (void *)v2 + 704;
        } while (v3 < v4);
    }
    v28 = *(uint32_u *)&g_14a4acab0;
    v29 = *(ptr_u *)&g_14a4acab8;
    v30 = v28 << 4;
    if (v30 == 0) {
        v31 = 0;
    } else {
        v31 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v31 >> 4) * 4624 + (v31 & 0xf)))) break;
            v32 = v31 + 1;
            if (v30 == v32) {
                v31 = v30;
                break;
            }
            v31 = v32;
        }
    }
    v33 = (uint64_t)(v31 >> 4) * 4624 + (v31 & 0xf) * 288;
    if (v33 == (uint64_t)(v28 & 0xfffffff) * 4624) {
        return;
    }
    v34 = v29 + (v33 + 16);
    do {
        sub_1454a1040(v34 + 16, __noarg, a3);
        if (v31 == v30) {
            v35 = v30;
            goto continue_b24;
        }
        v35 = v31 + 1;
        for (;;) {
            if (v35 >= v30) {
                if (v35 == v30) {
                    v35 = v30;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v35 >> 4) * 4624 + (v35 & 0xf)))) break;
            v35 = v35 + 1;
        }
    continue_b24:
        v36 = (v35 & 0xf) * 288 + ((uint64_t)(v35 >> 4) * 4624 + (uint64_t)v29);
        v34 = (void *)(v36 + 16);
        a3 = __clobbered_xmm2;
        v31 = v35;
    } while (v36 != (uint64_t)(*(uint32_u *)&g_14a4acab0 & 0xfffffff) * 4624 + *(uint64_u *)&g_14a4acab8);
    return;
}

void sub_1454a1040(struct s_1454a1040_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t xmm10;
    uint128_t ymm2h;
    uint32_t v1, v3, v7, v11, v12, v16, v17, v19, v30, v36, v175, v176, v187, v189, v195, v277, v287,
        v288;
    struct s_1454a1040_32 *v2, *v4, *v6, *v23, *v28, *v183, *v184;
    uint128_t v5, v8, v9, v33, v34, v35, v37, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v65, v69, v72, v74, v77, v85, v86, v91, v99, v119, v123, v127, v130,
        v138, v143, v151, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210;
    bool v10;
    uint8_t v13, v15, v32, v185, v186;
    struct s_1454a1040_33 *v14;
    void *v18, *v20, *v24, *v25, *v174, *v177, *v181, *v192, *v282, *v283;
    uint64_t v21, v22, v26, v31, v38, v42, v59, v60, v61, v66, v67, v68, v70, v81, v82, v83, v84, v92,
        v95, v96, v100, v114, v115, v116, v120, v121, v122, v124, v134, v135, v136, v137, v144, v147,
        v148, v152, v193, v194, v211, v278, v279, v281, v285, v289;
    float v27, v29, v179, v180;
    v256_t v39, v40, v62, v63, v64, v71, v73, v75, v76, v78, v79, v80, v87, v88, v89, v90, v93, v94, v97,
        v98, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v117, v118,
        v125, v126, v128, v129, v131, v132, v133, v139, v140, v141, v142, v145, v146, v149, v150, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v196, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254,
        v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270,
        v271, v272, v273, v274, v275, v276;
    struct s_1454a1040_36 *v178;
    struct s_1454a1040_37 *v182;
    struct s_1454a1040_40 *v188;
    struct s_1454a1040_38 *v190;
    uint16_t v191;
    struct s_1454a1040_34 *v280, *v290;
    struct s_1454a1040_35 *v284;
    struct s_1454a1040_39 *v286;
    uint8_t local_2ac[36];
    uint8_t local_288[400];
    uint128_t local_f8;

    v1 = a1->f0xe4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1454a1040_32 *)a1->f0x108_64;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_140c42ba0(v2->f0x0_64, v2->f0x2b4_8, local_288);
        v4 = (struct s_1454a1040_32 *)a1->f0x108_64;
        sub_140c42c30(v4->f0x0_64, v4->f0x2b4_8, &local_f8);
        v5 = *(uint128_t *)((void *)a1 + 240);
        v6 = (struct s_1454a1040_32 *)a1->f0x108_64;
        v7 = v6->f0x4c_32;
        v8 = v_fmul32x4(v_fsub32x4(v5, local_f8), v_fsub32x4(v5, *(uint128_u *)local_288));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v7 == 0;
        if (!v10) {
            sub_140c42a80((void *)v6 + 72, local_2ac);
            v11 = *(uint32_u *)local_2ac;
            v12 = a1->f0x4_32;
            v13 = a1->f0x100_8;
            v14 = (struct s_1454a1040_33 *)((__clobbered_rcx & 0xffffffffffffff00) | v13);
            if (v11 == v12) {
                if ((v13 & 1) != 0) {
                    a1->f0x100_8 = 0;
                    v14 = NULL;
                }
            }
            if (!(0.0f > as_f32((uint32_t)v9))) {
                v15 = (uint8_t)(uint64_t)v14 | (v11 == v12);
                if (v15 == 0) {
                    v14 = *(ptr_u *)((void *)v6 + ((uint64_t)v6->f0x268_32 << 4) + 80);
                    if ((v14->f0x34_8 == 0 && (v14->f0x35_8 & 1) == 0) || ((v14->f0x4_32 == v12) | (v14->f0x0_32 == v12)) != 1 || v14->f0x33_8 == 0) goto L_1454a224b;
                } else {
                    v14 = (struct s_1454a1040_33 *)(((uint64_t)v14 & 0xffffffffffffff00) | v15);
                }
            }
            v16 = a1->f0xe4_32;
            if (v16 <= 1) {
                a3 = __clobbered_xmm2;
                ymm2h = __clobbered_ymm2h;
                goto L_b9;
            }
            v17 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
            if (v10) {
                v3 = v16;
                v18 = NULL;
                goto L_b195;
            }
            v18 = *(ptr_u *)((void *)v6 + ((uint64_t)v6->f0x268_32 << 4) + 80);
            if (v18 == NULL) {
                v3 = v16;
                v18 = NULL;
                goto L_b195;
            }
            v3 = v16;
            v17 = *(uint8_t *)(v18 + 52) == 0 ? (uint32_t)*(uint8_t *)(v18 + 53) : 1;
            goto L_b195;
        }
        if (0.0f > as_f32((uint32_t)v9) || a1->f0x100_8 != 0) {
            v19 = a1->f0xe4_32;
            if (v19 < 2) {
                a3 = __clobbered_xmm2;
                ymm2h = __clobbered_ymm2h;
                goto L_b9;
            }
            v3 = v19;
            v17 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            v18 = NULL;
            goto L_b195;
        }
    L_1454a224b:
        sub_140c42f70(a1, v6);
        a1->f0x108_64 = 0;
        v3 = a1->f0xe4_32;
        a3 = __clobbered_xmm2;
        ymm2h = __clobbered_ymm2h;
        goto L_b167;
    L_b195:
        v20 = (void *)a1->f0xe8_64;
        v21 = 0;
        v22 = v7;
        do {
            v23 = *(ptr_u *)(v20 + v21);
            if (v6 == v23 || v23->f0x4c_32 == 0) goto continue_b205;
            v24 = *(ptr_u *)((void *)v23 + ((uint64_t)v23->f0x268_32 << 4) + 80);
            if (v24 == v18) {
                v22 = v17;
                if (!(v23->f0x40_f32 > v6->f0x40_f32)) goto continue_b205;
                v24 = v18;
            } else {
                if (((uint8_t)v17 & 1) != 0) goto continue_b205;
                v22 = (v22 & 0xffffffffffffff00) | 1;
                if (*(uint8_t *)(v24 + 52) == 0) {
                    if ((*(uint8_t *)(v24 + 53) & 1) == 0) goto continue_b205;
                }
            }
            a1->f0x108_64 = (uint64_t)v23;
            v6 = v23;
            v18 = v24;
            v17 = v22;
        continue_b205:
            v21 = v21 + 8;
        } while ((uint64_t)v3 << 3 != v21);
        if (v6 != NULL) {
            a3 = __clobbered_xmm2;
            ymm2h = __clobbered_ymm2h;
            goto L_b9;
        }
        a3 = __clobbered_xmm2;
        ymm2h = __clobbered_ymm2h;
    }
L_b167:
    if (v3 != 1) {
        if (v3 == 0) {
            return;
        }
        v25 = (void *)a1->f0xe8_64;
        v26 = 0;
        v27 = 3.4028235e38f;
        v6 = NULL;
        for (;;) {
            v28 = *(ptr_u *)(v25 + (v26 << 3));
            v29 = as_f32((uint32_t)sub_143127930(v28));
            if (v27 > v29) {
                a1->f0x108_64 = (uint64_t)v28;
                v27 = v29;
                v6 = v28;
            }
            v26 = v26 + 1;
            if (v3 == v26) break;
        }
    } else {
        v6 = *(ptr_u *)a1->f0xe8_64;
        a1->f0x108_64 = (uint64_t)v6;
    }
    if (v6 == NULL) {
        return;
    }
L_b9:
    v30 = v6->f0x4c_32;
    if (v30 == 0) {
        return;
    }
    v31 = sub_140c42b70((void *)v6 + 72);
    if ((uint8_t)sub_140c42c00(a1, v31) == 0) {
        if (a1->f0x100_8 != 0) {
            return;
        }
        v32 = v6->f0x2b4_8;
        if ((v32 & 1) != 0) {
            return;
        }
        v33 = *(uint128_t *)((void *)v6 + 32);
        sub_140c42c30(v6->f0x0_64, v32, local_288);
        v34 = *(uint128_t *)((void *)a1 + 240);
        v35 = v_fmul32x4(v_fsub32x4(v34, *(uint128_u *)local_288), v_fsub32x4(v34, v33));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))))) {
            return;
        }
        v36 = a1->f0x14_32;
        if (v36 == 0) {
            return;
        }
        v37 = v_eq32x4(xmm10, xmm10);
        v38 = ((uint64_t)v36 + 31) >> 5;
        v39 = zext256_64((uint64_t)v36 - 1);
        v40 = v_shuffle64x4(v39, v39, 0, 0, 0, 0);
        v41 = u128(0x1, 0x0);
        v42 = 0;
        v43 = u128(0x3, 0x2);
        v44 = u128(0x5, 0x4);
        v45 = u128(0x7, 0x6);
        v46 = u128(0x9, 0x8);
        v47 = u128(0xb, 0xa);
        v48 = u128(0xd, 0xc);
        v49 = u128(0xf, 0xe);
        v50 = u128(0x11, 0x10);
        v51 = u128(0x13, 0x12);
        v52 = u128(0x15, 0x14);
        v53 = u128(0x17, 0x16);
        v54 = u128(0x19, 0x18);
        v55 = u128(0x1b, 0x1a);
        v56 = u128(0x1d, 0x1c);
        v57 = u128(0x1f, 0x1e);
        do {
            v58 = trunc128_256(v40) ^ u128(0x8000000000000000, 0x8000000000000000);
            v59 = v_truncsats32to16x4(v_sgt64x2(v41 ^ u128(0x8000000000000000, 0x8000000000000000), v58));
            v60 = v_truncsats32to16x4((((uint128_t)v59 << 64) | v59) ^ v37);
            v61 = v_truncsats16to8x8(((uint128_t)v60 << 64) | v60);
            if (((uint8_t)v61 & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 44) = 1;
            }
            if (((uint8_t)(v61 >> 8) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 68) = 1;
            }
            v62 = xor256(v40, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v63 = concat256_128(v43, v41);
            v64 = v_sgt64x4(xor256(v63, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v62);
            v65 = extract32_256(v_shuffle16x16(v64, v64, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v66 = v_truncsats32to16x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0) ^ v37);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v66 << 64) | v66) >> 16) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 92) = 1;
            }
            v67 = v_truncsats32to16x4(extract128_256(v64, 128));
            v68 = v_truncsats32to16x4((((uint128_t)v67 << 64) | v67) ^ v37);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v68 << 64) | v68) >> 24) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 116) = 1;
            }
            v69 = v_sgt64x2(v44 ^ u128(0x8000000000000000, 0x8000000000000000), v58);
            v70 = v_truncsats32to16x4(v69);
            v71 = zext256_128((((uint128_t)v70 << 64) | v70) ^ v37);
            v72 = v_truncsats32to16x8(v40);
            v73 = concat256_128(v72, v_truncsats32to16x8(v_shuffle64x4(v71, v71, 1, 1, 1, 1)));
            v74 = extract16_256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v74, v74, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 140) = 1;
            }
            v75 = zext256_128(v_shuffle16x8(v69, v69, 0, 1, 2, 3, 4, 5, 4, 6) ^ v37);
            v76 = concat256_128(v72, v_truncsats32to16x8(v_shuffle64x4(v75, v75, 1, 1, 1, 1)));
            v77 = extract32_256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v77, v77, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 164) = 1;
            }
            v78 = concat256_128(v45, v44);
            v79 = v_sgt64x4(xor256(v78, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v62);
            v80 = concat256_128(v_truncsats32to16x8(v79), v72);
            v81 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), 128) ^ v37);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v81 << 64) | v81) >> 48) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 188) = 1;
            }
            v82 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v79, v79, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v37);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v82 << 64) | v82) >> 56) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 212) = 1;
            }
            v83 = v_truncsats32to16x4(v_sgt64x2(v46 ^ u128(0x8000000000000000, 0x8000000000000000), v58));
            v84 = v_truncsats32to16x4((((uint128_t)v83 << 64) | v83) ^ v37);
            v85 = ((uint128_t)v84 << 64) | v84;
            v86 = v_truncsats16to8x16(v40);
            v87 = concat256_128(v86, v_truncsats16to8x16(v_zext16to32x8(v85)));
            if ((extract8_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 236) = 1;
            }
            v88 = concat256_128(v86, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v85), zext256_128(v85), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 260) = 1;
            }
            v89 = concat256_128(v47, v46);
            v90 = v_sgt64x4(xor256(v89, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v62);
            v91 = extract32_256(v_shuffle16x16(v90, v90, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v92 = v_truncsats32to16x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0) ^ v37);
            v93 = zext256_128(((uint128_t)v92 << 64) | v92);
            v94 = concat256_128(v86, v_truncsats16to8x16(v_shuffle64x4(v93, v93, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 284) = 1;
            }
            v95 = v_truncsats32to16x4(extract128_256(v90, 128));
            v96 = v_truncsats32to16x4((((uint128_t)v95 << 64) | v95) ^ v37);
            v97 = zext256_128(((uint128_t)v96 << 64) | v96);
            v98 = concat256_128(v86, v_truncsats16to8x16(v_shuffle64x4(v97, v97, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 308) = 1;
            }
            v99 = v_sgt64x2(v48 ^ u128(0x8000000000000000, 0x8000000000000000), v58);
            v100 = v_truncsats32to16x4(v99);
            v101 = zext256_128((((uint128_t)v100 << 64) | v100) ^ v37);
            v102 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v101, v101, 1, 1, 1, 1)), v72);
            v103 = concat256_128(v86, v_truncsats16to8x16(v_shuffle64x4(v102, v102, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 332) = 1;
            }
            v104 = zext256_128(v_shuffle16x8(v99, v99, 0, 1, 2, 3, 4, 5, 4, 6) ^ v37);
            v105 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v104, v104, 1, 1, 1, 1)), v72);
            v106 = concat256_128(v86, v_truncsats16to8x16(v_shuffle64x4(v105, v105, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 356) = 1;
            }
            v107 = concat256_128(v49, v48);
            v108 = v_sgt64x4(xor256(v107, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v62);
            v109 = concat256_128(v_truncsats32to16x8(v108), v72);
            v110 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v72);
            v111 = concat256_128(v86, v_truncsats16to8x16(v_shuffle64x4(v110, v110, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 380) = 1;
            }
            v112 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v108, v108, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v72);
            v113 = concat256_128(v86, v_truncsats16to8x16(v_shuffle64x4(v112, v112, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 404) = 1;
            }
            v114 = v_truncsats32to16x4(v_sgt64x2(v50 ^ u128(0x8000000000000000, 0x8000000000000000), v58));
            v115 = v_truncsats32to16x4((((uint128_t)v114 << 64) | v114) ^ v37);
            v116 = v_truncsats16to8x8(((uint128_t)v115 << 64) | v115);
            if (((uint8_t)v116 & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 428) = 1;
            }
            if (((uint8_t)(v116 >> 8) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 452) = 1;
            }
            v117 = concat256_128(v51, v50);
            v118 = v_sgt64x4(xor256(v117, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v62);
            v119 = extract32_256(v_shuffle16x16(v118, v118, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v120 = v_truncsats32to16x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0) ^ v37);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v120 << 64) | v120) >> 16) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 476) = 1;
            }
            v121 = v_truncsats32to16x4(extract128_256(v118, 128));
            v122 = v_truncsats32to16x4((((uint128_t)v121 << 64) | v121) ^ v37);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v122 << 64) | v122) >> 24) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 500) = 1;
            }
            v123 = v_sgt64x2(v52 ^ u128(0x8000000000000000, 0x8000000000000000), v58);
            v124 = v_truncsats32to16x4(v123);
            v125 = zext256_128((((uint128_t)v124 << 64) | v124) ^ v37);
            v126 = concat256_128(v72, v_truncsats32to16x8(v_shuffle64x4(v125, v125, 1, 1, 1, 1)));
            v127 = extract16_256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v127, v127, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 524) = 1;
            }
            v128 = zext256_128(v_shuffle16x8(v123, v123, 0, 1, 2, 3, 4, 5, 4, 6) ^ v37);
            v129 = concat256_128(v72, v_truncsats32to16x8(v_shuffle64x4(v128, v128, 1, 1, 1, 1)));
            v130 = extract32_256(v_shuffle64x4(v129, v129, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v130, v130, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 548) = 1;
            }
            v131 = concat256_128(v53, v52);
            v132 = v_sgt64x4(xor256(v131, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v62);
            v133 = concat256_128(v_truncsats32to16x8(v132), v72);
            v134 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v133, v133, 0, 2, 1, 3), 128) ^ v37);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v134 << 64) | v134) >> 48) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 572) = 1;
            }
            v135 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v132, v132, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v37);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v135 << 64) | v135) >> 56) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 596) = 1;
            }
            v136 = v_truncsats32to16x4(v_sgt64x2(v54 ^ u128(0x8000000000000000, 0x8000000000000000), v58));
            v137 = v_truncsats32to16x4((((uint128_t)v136 << 64) | v136) ^ v37);
            v138 = ((uint128_t)v137 << 64) | v137;
            v139 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v138)), v86);
            if ((extract8_256(v_shuffle64x4(v139, v139, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 620) = 1;
            }
            v140 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v138), zext256_128(v138), 1, 1, 1, 1)), v86);
            if ((extract8_256(v_shuffle64x4(v140, v140, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 644) = 1;
            }
            v141 = concat256_128(v55, v54);
            v142 = v_sgt64x4(xor256(v141, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v62);
            v143 = extract32_256(v_shuffle16x16(v142, v142, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v144 = v_truncsats32to16x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0) ^ v37);
            v145 = zext256_128(((uint128_t)v144 << 64) | v144);
            v146 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v145, v145, 1, 1, 1, 1)), v86);
            if ((extract8_256(v_shuffle64x4(v146, v146, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 668) = 1;
            }
            v147 = v_truncsats32to16x4(extract128_256(v142, 128));
            v148 = v_truncsats32to16x4((((uint128_t)v147 << 64) | v147) ^ v37);
            v149 = zext256_128(((uint128_t)v148 << 64) | v148);
            v150 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v149, v149, 1, 1, 1, 1)), v86);
            if ((extract8_256(v_shuffle64x4(v150, v150, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 692) = 1;
            }
            v151 = v_sgt64x2(v56 ^ u128(0x8000000000000000, 0x8000000000000000), v58);
            v152 = v_truncsats32to16x4(v151);
            v153 = zext256_128((((uint128_t)v152 << 64) | v152) ^ v37);
            v154 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v153, v153, 1, 1, 1, 1)), v72);
            v155 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v154, v154, 0, 2, 1, 3)), v86);
            if ((extract8_256(v_shuffle64x4(v155, v155, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 716) = 1;
            }
            v156 = zext256_128(v_shuffle16x8(v151, v151, 0, 1, 2, 3, 4, 5, 4, 6) ^ v37);
            v157 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v156, v156, 1, 1, 1, 1)), v72);
            v158 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v157, v157, 0, 2, 1, 3)), v86);
            if ((extract8_256(v_shuffle64x4(v158, v158, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 740) = 1;
            }
            v159 = concat256_128(v57, v56);
            v160 = v_sgt64x4(xor256(v159, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v62);
            v161 = concat256_128(v_truncsats32to16x8(v160), v72);
            v162 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v161, v161, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v72);
            v163 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v162, v162, 0, 2, 1, 3)), v86);
            if ((extract8_256(v_shuffle64x4(v163, v163, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 764) = 1;
            }
            v164 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v160, v160, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v72);
            v165 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v164, v164, 0, 2, 1, 3)), v86);
            if ((extract8_256(v_shuffle64x4(v165, v165, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)((void *)a1 + v42 + 788) = 1;
            }
            v166 = v_add64x4(v63, v256(0x20, 0x20, 0x20, 0x20));
            v167 = v_add64x4(v78, v256(0x20, 0x20, 0x20, 0x20));
            v168 = v_add64x4(v89, v256(0x20, 0x20, 0x20, 0x20));
            v169 = v_add64x4(v107, v256(0x20, 0x20, 0x20, 0x20));
            v170 = v_add64x4(v117, v256(0x20, 0x20, 0x20, 0x20));
            v171 = v_add64x4(v131, v256(0x20, 0x20, 0x20, 0x20));
            v172 = v_add64x4(v141, v256(0x20, 0x20, 0x20, 0x20));
            v173 = v_add64x4(v159, v256(0x20, 0x20, 0x20, 0x20));
            v42 = v42 + 768;
            v41 = trunc128_256(v166);
            v43 = extract128_256(v166, 128);
            v44 = trunc128_256(v167);
            v45 = extract128_256(v167, 128);
            v46 = trunc128_256(v168);
            v47 = extract128_256(v168, 128);
            v48 = trunc128_256(v169);
            v49 = extract128_256(v169, 128);
            v50 = trunc128_256(v170);
            v51 = extract128_256(v170, 128);
            v52 = trunc128_256(v171);
            v53 = extract128_256(v171, 128);
            v54 = trunc128_256(v172);
            v55 = extract128_256(v172, 128);
            v56 = trunc128_256(v173);
            v57 = extract128_256(v173, 128);
        } while ((v38 << 8) + (v38 << 9) != v42);
    } else {
        v174 = (void *)(v31 + 21);
        *(uint8_t *)v174 = 0;
        v175 = v6->f0x268_32;
        v176 = v175 + 1;
        if (v30 > v176) {
            v177 = (void *)v6 + ((uint64_t)v176 << 4);
            v178 = *(ptr_u *)(v177 + 80);
            if (v178 != NULL) {
                v179 = v178->f0x38_f32;
                v180 = v6->f0x2b0_f32 + 20.0f;
                if (v180 > v179 || v178->f0x33_8 == 1) {
                    v181 = (void *)v178 + ((uint64_t)*(uint8_t *)(v177 + 88) << 2);
                    v182 = (struct s_1454a1040_37 *)sub_1405d7f00(*(uint32_u *)v181);
                    if (v182 != NULL) {
                        v183 = (struct s_1454a1040_32 *)v182->f0x108_64;
                        v184 = (struct s_1454a1040_32 *)a1->f0x108_64;
                        v185 = (v183 != v184) & (v183 != NULL);
                        v186 = v185;
                        if (v179 > v180 && v185 != 0) {
                            v187 = *(uint32_u *)(v181 + 8);
                            if (v182->f0x100_8 != 1) {
                                if (v183->f0x4c_32 != 0) {
                                    v188 = (struct s_1454a1040_40 *)sub_140c42b70((void *)v183 + 72);
                                    if (v188 == NULL) {
                                        a3 = __clobbered_xmm2;
                                        ymm2h = __clobbered_ymm2h;
                                        goto L_b12;
                                    }
                                    v189 = *(uint32_u *)((void *)v188 + ((uint64_t)((uint32_t)v188->f0x12_8 ^ 1) << 2) + 8);
                                    *(uint8_t *)v174 = v189 == v187;
                                    if (v189 != v187) {
                                        a3 = __clobbered_xmm2;
                                        ymm2h = __clobbered_ymm2h;
                                        goto L_b12;
                                    }
                                    goto L_b219;
                                }
                            } else {
                                v190 = (struct s_1454a1040_38 *)v182->f0x8_64;
                                v191 = v190->f0x38_16;
                                if (v191 != 0) {
                                    v192 = (void *)a1 + 44;
                                    v193 = 0;
                                    do {
                                        if (*(uint8_t *)v192 == 0) {
                                            v194 = v190->f0x30_64 + v193 * 24;
                                            v186 = *(uint32_u *)(v194 + ((uint64_t)((uint32_t)*(uint8_t *)(v194 + 18) ^ 1) << 2) + 8) == v187;
                                            goto L_b222;
                                        }
                                        v193 = v193 + 1;
                                        v192 = v192 + 24;
                                    } while (v191 != v193);
                                }
                            }
                            *(uint8_t *)v174 = 1;
                            goto L_b219;
                        }
                    L_b222:
                        *(uint8_t *)v174 = v186;
                        if (v183 == NULL) {
                            v182->f0x108_64 = (uint64_t)v184;
                            v182->f0x100_8 = 1;
                            if (v186 == 0) {
                                a3 = __clobbered_xmm2;
                                ymm2h = __clobbered_ymm2h;
                                goto L_b12;
                            }
                            *(uint8_t *)(v31 + 20) = 1;
                            return;
                        }
                        if (v186 == 0) {
                            a3 = __clobbered_xmm2;
                            ymm2h = __clobbered_ymm2h;
                            goto L_b12;
                        }
                    L_b219:
                        a1->f0x108_64 = (uint64_t)v183;
                        a1->f0x100_8 = 1;
                        *(uint8_t *)(v31 + 20) = 1;
                        return;
                    }
                    a3 = __clobbered_xmm2;
                    ymm2h = __clobbered_ymm2h;
                }
            }
        }
    L_b12:
        *(uint8_t *)(v31 + 20) = 0;
        v195 = a1->f0x14_32;
        if (v195 != 0) {
            v196 = zext256_64((uint64_t)v195 - 1);
            *(v256_u *)&local_288[112] = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
            *(v256_u *)&local_2ac[4] = *(v256_t *)&g_145fc3ce0;
            *(v256_u *)&local_288[80] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            *(v256_u *)&local_288[48] = xor256(v_shuffle64x4(v196, v196, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            *(v256_u *)&local_288[16] = v256(0x20, 0x20, 0x20, 0x20);
            v197 = u128(0x11, 0x10);
            v198 = u128(0x13, 0x12);
            v199 = u128(0x5, 0x4);
            v200 = u128(0x7, 0x6);
            v201 = u128(0x1d, 0x1c);
            v202 = u128(0x1f, 0x1e);
            v203 = u128(0x19, 0x18);
            v204 = u128(0x1b, 0x1a);
            v205 = u128(0x15, 0x14);
            v206 = u128(0x17, 0x16);
            v207 = u128(0x9, 0x8);
            v208 = u128(0xb, 0xa);
            v209 = u128(0x1, 0x0);
            v210 = u128(0x3, 0x2);
            v211 = ((uint64_t)v195 + 31) & 0xffffffffffffffe0;
            do {
                v212 = *(v256_u *)&local_288[80];
                v213 = *(v256_u *)&local_288[48];
                v214 = concat256_128(ymm2h, a3);
                v215 = v_eq32x8(v214, v214);
                v216 = concat256_128(v202, v201);
                *(v256_u *)&local_288[368] = v216;
                v217 = concat256_128(v204, v203);
                *(v256_u *)&local_288[336] = v217;
                v218 = concat256_128(v206, v205);
                *(v256_u *)&local_288[304] = v218;
                v219 = concat256_128(v208, v207);
                *(v256_u *)&local_288[208] = v219;
                v220 = concat256_128(v210, v209);
                *(v256_u *)&local_288[176] = v220;
                v221 = concat256_128(v200, v199);
                *(v256_u *)&local_288[240] = v221;
                v222 = *(v256_u *)&local_2ac[4];
                v223 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v221, v212), v213)), v_truncsats32to16x8(v_sgt64x4(xor256(v220, v212), v213)));
                v224 = v_shuffle64x4(v223, v223, 0, 2, 1, 3);
                v225 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v222, v212), v213)), v_truncsats32to16x8(v_sgt64x4(xor256(v219, v212), v213)));
                v226 = v_shuffle64x4(v225, v225, 0, 2, 1, 3);
                v227 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v226, v226, 0, 2, 1, 3), v215)), v_truncsats32to16x8(xor256(v_shuffle64x4(v224, v224, 0, 2, 1, 3), v215)));
                v228 = v_shuffle64x4(v227, v227, 0, 2, 1, 3);
                v229 = concat256_128(v198, v197);
                v230 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v218, v212), v213)), v_truncsats32to16x8(v_sgt64x4(xor256(v229, v212), v213)));
                v231 = v_shuffle64x4(v230, v230, 0, 2, 1, 3);
                *(v256_u *)&local_288[272] = v229;
                v232 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v216, v212), v213)), v_truncsats32to16x8(v_sgt64x4(xor256(v217, v212), v213)));
                v233 = v_shuffle64x4(v232, v232, 0, 2, 1, 3);
                v234 = zext256_64((uint64_t)a1 + 24);
                v235 = v_shuffle64x4(v234, v234, 0, 0, 0, 0);
                v236 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v233, v233, 0, 2, 1, 3), v215)), v_truncsats32to16x8(xor256(v_shuffle64x4(v231, v231, 0, 2, 1, 3), v215)));
                v237 = v_shuffle64x4(v236, v236, 0, 2, 1, 3);
                v238 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v237, v237, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v228, v228, 0, 2, 1, 3)));
                v239 = v_add64x4(v_shl64x4(v_mul64x4(and256(v_lshr64x4(v216, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32), v_add64x4(v235, v_mul64x4(and256(v216, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18))));
                v240 = v_add64x4(v_shl64x4(v_mul64x4(and256(v_lshr64x4(v217, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32), v_add64x4(v235, v_mul64x4(and256(v217, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18))));
                v241 = v_add64x4(v_shl64x4(v_mul64x4(and256(v_lshr64x4(v218, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32), v_add64x4(v235, v_mul64x4(and256(v218, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18))));
                v242 = *(v256_u *)&local_288[112];
                v243 = v_add64x4(v_shl64x4(v_mul64x4(and256(v_lshr64x4(v229, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32), v_add64x4(v235, v_mul64x4(and256(v229, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18))));
                *(v256_u *)&local_288[144] = v243;
                v244 = v_add64x4(v_shl64x4(v_mul64x4(and256(v_lshr64x4(v222, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32), v_add64x4(v235, v_mul64x4(and256(v222, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18))));
                v245 = v_add64x4(v_shl64x4(v_mul64x4(and256(v_lshr64x4(v219, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32), v_add64x4(v235, v_mul64x4(and256(v219, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18))));
                v246 = v_add64x4(v_shl64x4(v_mul64x4(and256(v_lshr64x4(v221, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32), v_add64x4(v235, v_mul64x4(and256(v221, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18))));
                v247 = v_add64x4(v_add64x4(v235, v_mul64x4(and256(v220, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18))), v_shl64x4(v_mul64x4(and256(v_lshr64x4(v220, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x18, 0x18, 0x18, 0x18)), 32));
                v248 = concat256_128(v_truncsats32to16x8(v_eq64x4(v246, v242)), v_truncsats32to16x8(v_eq64x4(v247, v242)));
                v249 = v_shuffle64x4(v248, v248, 0, 2, 1, 3);
                v250 = concat256_128(v_truncsats32to16x8(v_eq64x4(v244, v242)), v_truncsats32to16x8(v_eq64x4(v245, v242)));
                v251 = v_shuffle64x4(v250, v250, 0, 2, 1, 3);
                v252 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v251, v251, 0, 2, 1, 3), v215)), v_truncsats32to16x8(xor256(v_shuffle64x4(v249, v249, 0, 2, 1, 3), v215)));
                v253 = v_shuffle64x4(v252, v252, 0, 2, 1, 3);
                v254 = concat256_128(v_truncsats32to16x8(v_eq64x4(v241, v242)), v_truncsats32to16x8(v_eq64x4(v243, v242)));
                v255 = v_shuffle64x4(v254, v254, 0, 2, 1, 3);
                v256 = concat256_128(v_truncsats32to16x8(v_eq64x4(v239, v242)), v_truncsats32to16x8(v_eq64x4(v240, v242)));
                v257 = v_shuffle64x4(v256, v256, 0, 2, 1, 3);
                v258 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v257, v257, 0, 2, 1, 3), v215)), v_truncsats32to16x8(xor256(v_shuffle64x4(v255, v255, 0, 2, 1, 3), v215)));
                v259 = v_shuffle64x4(v258, v258, 0, 2, 1, 3);
                v260 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v259, v259, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v253, v253, 0, 2, 1, 3)));
                v261 = and256(v_shuffle64x4(v238, v238, 0, 2, 1, 3), v_shuffle64x4(v260, v260, 0, 2, 1, 3));
                if ((trunc8_256(v261) & 1) != 0) {
                    *(uint8_t *)(trunc64_256(v247) + 20) = 1;
                }
                v262 = v_shuffle64x4(v261, v261, 0, 2, 1, 3);
                if ((extract8_256(v262, 8) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v247, 64) + 20) = 1;
                }
                v263 = *(v256_u *)&local_288[368];
                v264 = *(v256_u *)&local_288[336];
                v265 = *(v256_u *)&local_288[272];
                v266 = *(v256_u *)&local_288[208];
                if ((extract8_256(v262, 16) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v247, 128) + 20) = 1;
                }
                v267 = *(v256_u *)&local_288[304];
                if ((extract8_256(v262, 24) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v247, 192) + 20) = 1;
                }
                if ((extract8_256(v262, 32) & 1) != 0) {
                    *(uint8_t *)(trunc64_256(v246) + 20) = 1;
                }
                if ((extract8_256(v262, 40) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v246, 64) + 20) = 1;
                }
                if ((extract8_256(v262, 48) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v246, 128) + 20) = 1;
                }
                if ((extract8_256(v262, 56) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v246, 192) + 20) = 1;
                }
                if ((extract8_256(v262, 64) & 1) != 0) {
                    *(uint8_t *)(trunc64_256(v245) + 20) = 1;
                }
                if ((extract8_256(v262, 72) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v245, 64) + 20) = 1;
                }
                if ((extract8_256(v262, 80) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v245, 128) + 20) = 1;
                }
                if ((extract8_256(v262, 88) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v245, 192) + 20) = 1;
                }
                if ((extract8_256(v262, 96) & 1) != 0) {
                    *(uint8_t *)(trunc64_256(v244) + 20) = 1;
                }
                if ((extract8_256(v262, 104) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v244, 64) + 20) = 1;
                }
                if ((extract8_256(v262, 112) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v244, 128) + 20) = 1;
                }
                if ((extract8_256(v262, 120) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v244, 192) + 20) = 1;
                }
                v268 = *(v256_u *)&local_288[144];
                if ((extract8_256(v262, 128) & 1) != 0) {
                    *(uint8_t *)(trunc64_256(v268) + 20) = 1;
                }
                if ((extract8_256(v262, 136) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v268, 64) + 20) = 1;
                }
                if ((extract8_256(v262, 144) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v268, 128) + 20) = 1;
                }
                if ((extract8_256(v262, 152) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v268, 192) + 20) = 1;
                }
                if ((extract8_256(v262, 160) & 1) != 0) {
                    *(uint8_t *)(trunc64_256(v241) + 20) = 1;
                }
                if ((extract8_256(v262, 168) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v241, 64) + 20) = 1;
                }
                if ((extract8_256(v262, 176) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v241, 128) + 20) = 1;
                }
                if ((extract8_256(v262, 184) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v241, 192) + 20) = 1;
                }
                if ((extract8_256(v262, 192) & 1) != 0) {
                    *(uint8_t *)(trunc64_256(v240) + 20) = 1;
                }
                if ((extract8_256(v262, 200) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v240, 64) + 20) = 1;
                }
                if ((extract8_256(v262, 208) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v240, 128) + 20) = 1;
                }
                if ((extract8_256(v262, 216) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v240, 192) + 20) = 1;
                }
                if ((extract8_256(v262, 224) & 1) != 0) {
                    *(uint8_t *)(trunc64_256(v239) + 20) = 1;
                }
                if ((extract8_256(v262, 232) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v239, 64) + 20) = 1;
                }
                if ((extract8_256(v262, 240) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v239, 128) + 20) = 1;
                }
                if ((extract8_256(v262, 248) & 1) != 0) {
                    *(uint8_t *)(extract64_256(v239, 192) + 20) = 1;
                }
                v269 = *(v256_u *)&local_288[16];
                v270 = v_add64x4(*(v256_u *)&local_288[176], v269);
                v271 = v_add64x4(*(v256_u *)&local_288[240], v269);
                v272 = v_add64x4(v266, v269);
                v273 = v_add64x4(v265, v269);
                v274 = v_add64x4(v267, v269);
                v275 = v_add64x4(v264, v269);
                v276 = v_add64x4(v263, v269);
                *(v256_u *)&local_2ac[4] = v_add64x4(*(v256_u *)&local_2ac[4], v269);
                v197 = trunc128_256(v273);
                v198 = extract128_256(v273, 128);
                v199 = trunc128_256(v271);
                v200 = extract128_256(v271, 128);
                a3 = trunc128_256(v239);
                ymm2h = extract128_256(v239, 128);
                v201 = trunc128_256(v276);
                v202 = extract128_256(v276, 128);
                v203 = trunc128_256(v275);
                v204 = extract128_256(v275, 128);
                v205 = trunc128_256(v274);
                v206 = extract128_256(v274, 128);
                v207 = trunc128_256(v272);
                v208 = extract128_256(v272, 128);
                v209 = trunc128_256(v270);
                v210 = extract128_256(v270, 128);
                v211 = v211 - 32;
            } while (v211 != 0);
        }
        v277 = v6->f0x4c_32;
        if (v175 >= v277 - 1) {
            return;
        }
        v278 = v175;
        v279 = v277;
        v280 = (void *)v6 + ((uint64_t)v175 << 4) + 96;
        for (;;) {
            if ((int32_t)v278 >= 0) {
                v281 = (uint32_t)v279;
                if (v278 < v281) {
                    v282 = *(ptr_u *)((void *)v280 - 16);
                    if (v282 != NULL) {
                        v283 = v282 + ((uint64_t)*(uint8_t *)((void *)v280 - 8) << 2);
                        v284 = (struct s_1454a1040_35 *)sub_1405d7f00(*(uint32_u *)v283);
                        if (v284 != NULL) {
                            v285 = v284->f0x108_64;
                            if (v285 != 0 && v285 != a1->f0x108_64) break;
                            if (v284->f0xd8_8 == 1) {
                                v286 = (struct s_1454a1040_39 *)sub_143127960(v284);
                                if (v286 != NULL) {
                                    v287 = v286->f0x0_32;
                                    v288 = *(uint32_u *)(v283 + 8);
                                    if (v287 != v288) {
                                        v289 = v287;
                                    } else {
                                        v290 = v278 + 1 < v281 ? v280 : NULL;
                                        v289 = *(uint32_u *)(v290->f0x0_64 + ((uint64_t)((uint32_t)v290->f0x8_8 ^ 1) << 2) + 8);
                                    }
                                    sub_1431278e0(v286, v288, v289, 0xcf81992f);
                                    v279 = v6->f0x4c_32;
                                }
                            }
                        }
                    }
                }
            }
            v278 = v278 + 1;
            if (v278 >= (uint32_t)(v279 - 1)) break;
            v280 = (void *)v280 + 16;
        }
    }
    return;
}
