#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453a9440.h"
#include "unsorted/140001000.h"
#include "unsorted/140004220.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140008a30.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401a1f00.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14049de50.h"
#include "unsorted/140733450.h"
#include "unsorted/140734620.h"
#include "unsorted/1407cdd50.h"
#include "unsorted/140807830.h"
#include "unsorted/140ecc470.h"
#include "unsorted/143ddbf90.h"
#include "unsorted/143ddc050.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e52860.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e74840.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fb70a0.h"
#include "unsorted/144fb8060.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/144ffa120.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145226dc0.h"
#include "unsorted/145647140.h"

void sub_1453a9440(uint64_t a1, struct s_1453a9440_1 *a2, struct s_1453a9440_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v7, v16;
    uint32_t v2, v3, v5, v20, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v92, v93, v97, v98, v99, v100, v119, v120, v137, v139, v140, v141, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v180, v181, v185, v187,
        v188, v191, v192, v193, v194, v196, v197, v198, v199, v211, v213, v216, v217, v218;
    uint64_t v4, v6, v8, v9, v10, v11, v12, v13, v14, v18, v19, v24, v41, v42, v43, v45, v48, v49, v51,
        v52, v53, v54, v94, v95, v102, v104, v105, v107, v108, v110, v111, v113, v114, v116, v121, v123,
        v124, v126, v127, v129, v130, v132, v134, v135, v136, v142, v159, v161, v164, v165, v177, v179,
        v183, v184, v189, v200, v201, v205, v206, v207, v208, v219, v220, v221, v222, v223, v224, v225,
        v226, v227, v228, v229, v230, v231, v232, v233, v234, v235;
    int64_t v15, v133;
    struct s_1453a9440_32 *v17;
    uint8_t v21, v47, v55, v56, v62, v72, v73, v138, v163, v210, v215;
    uint128_t v25, v57, v58, v59, v60, v70, v86, v90, v143, v166, v167, v168, v169, v170, v171, v172,
        v173, v186, v190;
    void *v44, *v46, *v50, *v160, *v162, *v182;
    float v61, v64, v65, v66, v68, v69, v71, v75, v76, v79, v80, v84, v85, v88, v89, v174, v178, v203,
        v204, v209;
    struct s_1453a9440_33 *v63;
    bool v67;
    struct s_1453a9440_34 *v74, *v77, *v81, *v87;
    struct s_1453a9440_35 *v78;
    struct s_1453a9440_36 *v82;
    struct s_1453a9440_37 *v83;
    struct s_1453a9440_39 *v91;
    struct s_1453a9440_40 *v96;
    struct s_1453a9440_41 *v101;
    struct s_1453a9440_42 *v103;
    struct s_1453a9440_43 *v106;
    struct s_1453a9440_44 *v109;
    struct s_1453a9440_45 *v112;
    struct s_1453a9440_46 *v115;
    struct s_144ffa120_0 *v117;
    struct s_1453a9440_47 *v118;
    struct s_1453a9440_49 *v122;
    struct s_1453a9440_50 *v125;
    struct s_1453a9440_51 *v128;
    struct s_1453a9440_52 *v131;
    struct s_1453a9440_54 *v175;
    struct s_1453a9440_55 *v176;
    struct s_1453a9440_56 *v195;
    struct s_1453a9440_57 *v202;
    struct s_1453a9440_58 *v212;
    struct s_1453a9440_59 *v214;
    uint8_t local_7b8[1424];
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[24];
    uint8_t local_178[56];
    uint8_t local_138[16];
    uint8_t local_128[56];
    uint8_t local_e9;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a3->f0x200_32;
    *(uint64_u *)&local_178[24] = a1;
    *(uint64_u *)&local_198[16] = a4;
    v2 = a3->f0x2280_32;
    v3 = v2 + v1;
    if (v3 == 0) {
        v4 = (uint64_t)local_138;
        v5 = 0;
        v6 = 0;
        v7 = v2;
    } else {
        if (v3 < 14) {
            __chkstk();
            v4 = (uint64_t)local_7b8;
            v6 = 1;
        } else {
            v8 = mulhi_u64((uint64_t)v3 * 100 + 86, 0x2f149902f149903) - 1;
            v9 = (v8 >> 1) | v8;
            v10 = (v9 >> 2) | v9;
            v11 = (v10 >> 4) | v10;
            v12 = (v11 >> 8) | v11;
            v13 = (v12 >> 16) | v12;
            v6 = (((v13 >> 32) | v13) + 1) >> 4;
            __chkstk();
            v4 = (uint64_t)local_228 - v6 * 1424;
        }
        v14 = v4;
        do {
            *(uint64_u *)v14 = 0x8080808080808080;
            *(uint64_u *)((void *)v14 + 8) = 0x8080808080808080;
            v14 = v14 + 1424;
        } while (v14 != (uint64_t)local_228);
        v5 = __clobbered_r11;
        v7 = __clobbered_r10;
    }
    *(uint64_u *)&local_128[40] = v4;
    *(ptr_u *)&local_178[16] = a3;
    if (v1 >= 1) {
        *(uint64_u *)&local_128[48] = v4 + 32;
        v15 = 0;
        v5 = 0;
        v16 = v1;
        do {
            v17 = *(ptr_u *)((void *)a3 + (v15 << 3));
            if (v17 != NULL) {
                v18 = (((uint64_t)v17 >> 33) ^ (uint64_t)v17) * 0xff51afd7ed558ccd;
                v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                v20 = (v19 >> 33) ^ v19;
                v21 = (uint8_t)v20 & 0x7f;
                *(uint64_u *)&local_128[32] = (uint32_t)v6;
                if ((uint32_t)v6 != 0) {
                    v22 = v20 >> 7;
                    for (;;) {
                        v23 = v22 & ((uint32_t)v6 - 1);
                        v24 = v4 + (uint64_t)v23 * 1424;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v26 != 0) {
                            *(uint32_u *)&local_128[24] = v5;
                            v27 = (uint16_t)v26;
                            for (;;) {
                                v28 = ctz32(v27);
                                if (*(uint64_u *)(v24 + 16 + (uint64_t)v28 * 88) == (uint64_t)v17) {
                                    v29 = (uint32_t)v6 << 4;
                                    v30 = v28 | (v23 << 4);
                                    if (v30 == v29) {
                                        v31 = v29;
                                        goto break_b18;
                                    }
                                    v32 = v30;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)((v32 & 0xf) + ((uint64_t)(v32 >> 4) * 1424 + *(uint64_u *)&local_128[40])))) {
                                            v31 = v32;
                                            goto break_b18;
                                        }
                                        v33 = v32 + 1;
                                        v32 = v33;
                                    } while (v29 != v32);
                                    v31 = v29;
                                    goto break_b18;
                                }
                                v34 = (v27 - 1) & v27;
                                if (v34 == 0) {
                                    v5 = *(uint32_u *)&local_128[24];
                                    break;
                                }
                                v27 = v34;
                            }
                        }
                        v35 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                        if (v35 == 0) goto continue_1453aa0d8;
                        if (v5 == (uint32_t)v6 * 1392 / 100) {
                            *(uint32_u *)&local_128[24] = v5;
                            __trap("bp");
                        }
                        v36 = ctz32(v35);
                        v37 = (uint32_t)v6 << 4;
                        v38 = (v23 << 4) | v36;
                        *(uint8_t *)(v24 + v36) = v21;
                        if (v38 == v37) {
                            v31 = v37;
                        } else {
                            v39 = v38;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v39 & 0xf) + ((uint64_t)(v39 >> 4) * 1424 + v4)))) {
                                    v31 = v39;
                                    goto L_b16;
                                }
                                v40 = v39 + 1;
                                v39 = v40;
                            } while (v37 != v39);
                            v31 = v37;
                        }
                    L_b16:
                        *(uint32_u *)&local_128[24] = v5 + 1;
                        v41 = (uint64_t)(v31 & 0xf) * 88;
                        v42 = (uint64_t)(v31 >> 4) * 1424;
                        v43 = v41 + (*(uint64_u *)&local_128[40] + v42);
                        *(ptr_u *)(v43 + 16) = v17;
                        v44 = (void *)(v43 + 96);
                        *(uint32_u *)v44 = 0;
                        v45 = sub_140734620();
                        *(uint64_u *)(v43 + 24) = v45;
                        v46 = (void *)(v43 + 100);
                        v47 = *(uint8_t *)v46;
                        if (v45 == 0) {
                            *(uint8_t *)v46 = v47 & 0xfe;
                            break;
                        }
                        v48 = v42 + *(uint64_u *)&local_128[48];
                        *(uint8_t *)v46 = v47 | 1;
                        v49 = v41 + v48;
                        *(v256_u *)(v49 + 32) = v256(0, 0, 0, 0);
                        *(v256_u *)v49 = v256(0, 0, 0, 0);
                        *(uint32_u *)v44 = 16;
                        break;
                    continue_1453aa0d8:
                        v22 = v23 + 1;
                    }
                break_b18:
                    v50 = (void *)v17 + 112;
                    v4 = *(uint64_u *)&local_128[40];
                    v51 = (uint64_t)(v31 >> 4) * 1424 + v4;
                    v52 = (uint64_t)(v31 & 0xf) * 88 + v51;
                    v53 = v52 + 24;
                    local_1f8 = *(uint128_t *)v50;
                    sub_144dc3790(&local_1f8, &local_208);
                    v54 = v52 + 100;
                    v55 = *(uint8_t *)v54;
                    v56 = v55;
                    v6 = *(uint64_u *)&local_128[32];
                    if ((v55 & 1) != 0 && *(uint64_u *)v53 != 0) {
                        v57 = local_208;
                        local_1e8 = *(uint128_t *)((void *)a2 + 112);
                        sub_144dc3790(&local_1e8, local_128);
                        v58 = v_fsub32x4(v57, *(uint128_u *)local_128);
                        v59 = v_fmul32x4(v58, v58);
                        v60 = (uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                        v61 = as_f32((uint32_t)v_shuffle32x4(v60, v60, 0, 0, 0, 0));
                        if (0.0f >= v61) {
                            v62 = *(uint8_t *)v54 & 0xfe;
                            *(uint8_t *)v54 = v62;
                            v56 = v62;
                        } else {
                            v63 = *(ptr_u *)v53;
                            v64 = v63->f0x5c_f32;
                            v65 = v63->f0x40_f32;
                            v66 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)!(0.0f <= v64) & (uint128_t)as_u32(v64 * v64)));
                            v67 = !(v66 > 0.0f);
                            if (v67 || !(v61 > v66)) {
                                v68 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)!(0.0f <= v65) & (uint128_t)as_u32(v65 * v65)));
                                if (!(v68 > 0.0f) || !(v61 > v68)) {
                                    if (v67) {
                                        v69 = 100.0f;
                                    } else {
                                        v70 = v_shuffle32x4((uint128_t)as_u32(v66), (uint128_t)as_u32(v66), 0, 0, 0, 0);
                                        v69 = as_f32(rcpss(rsqrtss((uint32_t)v70)));
                                    }
                                    v71 = v63->f0x18_f32;
                                    *(float_u *)(v52 + 32) = 1.0f - f32_min_x86(f32_max_x86((as_f32(rcpss(rsqrtss(as_u32(v61)))) - v71) / (v69 - v71), 0.0f), 1.0f);
                                    v56 = *(uint8_t *)v54;
                                } else {
                                    v72 = *(uint8_t *)v54 & 0xfe;
                                    *(uint8_t *)v54 = v72;
                                    v56 = v72;
                                }
                            } else {
                                v73 = *(uint8_t *)v54 & 0xfe;
                                *(uint8_t *)v54 = v73;
                                v56 = v73;
                            }
                        }
                    }
                    if ((v56 & 1) != 0) {
                        v74 = *(ptr_u *)v53;
                        if (v74 == NULL) {
                            v56 = *(uint8_t *)v54;
                        } else {
                            v75 = v74->f0x30_f32;
                            v76 = v74->f0x38_f32;
                            local_1d8 = *(uint128_t *)v50;
                            sub_144dc3790(&local_1d8, local_128);
                            v77 = (struct s_1453a9440_34 *)sub_144fb7ac0(a2, local_128, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v75), insert128(0x3c8efa35, as_u32(0.017453292f * v75), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v76 < -90.0f), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x3c8efa35, as_u32(0.017453292f * f32_min_x86(90.0f, v76)), 0, 32)));
                            if ((uint8_t)(uint64_t)v77 == 0) {
                                *(uint8_t *)v54 = *(uint8_t *)v54 & 0xfe;
                                v56 = *(uint8_t *)v54;
                            } else {
                                v78 = *(ptr_u *)v53;
                                v79 = v78->f0x34_f32;
                                v80 = v78->f0x3c_f32;
                                local_1c8 = *(uint128_t *)v50;
                                sub_144dc3790(&local_1c8, local_228);
                                v81 = (struct s_1453a9440_34 *)sub_144fb7ac0(a2, local_228, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v79), insert128(0x3c8efa35, as_u32(0.017453292f * v79), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v80 < -90.0f), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x3c8efa35, as_u32(0.017453292f * f32_min_x86(90.0f, v80)), 0, 32)));
                                if ((uint8_t)(uint64_t)v81 == 0) {
                                    if (a5 != 0) {
                                        v56 = *(uint8_t *)v54;
                                    } else {
                                        *(uint8_t *)v54 = *(uint8_t *)v54 & 0xfe;
                                        v56 = *(uint8_t *)v54;
                                    }
                                } else {
                                    v82 = (struct s_1453a9440_36 *)sub_144dd7540(v17->f0x9c_32);
                                    if (v82 != NULL) {
                                        v83 = (struct s_1453a9440_37 *)v82->f0x898_64;
                                        if (((v83 == NULL) | ((v82->f0x10_8 & 0x20) == 0)) == 0 && (uint8_t)(v83->f0xfa_8 - 5) < 2) goto L_1453a9a31;
                                    }
                                    v84 = *(float_u *)(*(uint64_u *)v53 + 36);
                                    v85 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v84 < -90.0f), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x3c8efa35, as_u32(0.017453292f * f32_min_x86(90.0f, v84)), 0, 32)));
                                    if (1.5707964f > v85) {
                                        *(uint8_t *)local_178 = 0;
                                        local_1b8 = *(uint128_t *)v50;
                                        sub_144dc3790(&local_1b8, local_218);
                                        ((__regs_t (*)(FD_ANYARGS))sub_1453ab030)(a2, local_218, local_178,   &v86);
                                        if (*(uint8_t *)local_178 != 1) {
                                            v56 = *(uint8_t *)v54;
                                            goto L_b42;
                                        }
                                        if (as_f32((uint32_t)v86) > v85) {
                                            v56 = *(uint8_t *)v54;
                                            goto L_b42;
                                        }
                                    }
                                L_1453a9a31:
                                    v87 = *(ptr_u *)v53;
                                    v88 = v87->f0x1c_f32;
                                    v89 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v88), insert128(0x3c8efa35, as_u32(0.017453292f * v88), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
                                    if (3.1415927f > v89) {
                                        local_e9 = 0;
                                        local_1a8 = *(uint128_t *)v50;
                                        sub_144dc3790(&local_1a8, local_178);
                                        v90 = ((float (*)(FD_ANYARGS))sub_144fb8060)(a2, local_178, &local_e9,   &v87);
                                        if (local_e9 != 1) {
                                            v56 = *(uint8_t *)v54;
                                            goto L_b42;
                                        }
                                        if (as_f32((uint32_t)v90) > v89) {
                                            v56 = *(uint8_t *)v54;
                                            goto L_b42;
                                        }
                                    }
                                    *(float_u *)(v52 + 36) = 1.0f - f32_min_x86(f32_max_x86(0.0f / v89, 0.0f), 1.0f);
                                    v56 = *(uint8_t *)v54;
                                }
                            }
                        }
                    }
                L_b42:
                    if ((v56 & 1) != 0) {
                        v91 = (struct s_1453a9440_39 *)a5;
                        if (v91 == NULL) {
                            v92 = 0;
                        } else {
                            v93 = v91->f0x28_32;
                            v94 = (uint64_t)v93 & 0x1ffff;
                            if (v94 == 0x1ffff) {
                                v95 = 0;
                            } else {
                                v96 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v93 >> 17) & 0x1f) << 3));
                                if (v96 == NULL) {
                                    v95 = 0;
                                } else {
                                    v97 = *(uint32_u *)(v96->f0x28_64 + (v94 << 2));
                                    v98 = v96->f0x30_32;
                                    v95 = (((v93 >> 22) ^ ((v97 >> 17) & 0x3ff)) | ((v97 & v98) ^ v98)) != 0 ? 0 : v96->f0x8_32 * (uint32_t)v94 + v96->f0x0_64;
                                }
                            }
                            if (v95 == (uint64_t)v17) {
                                v92 = 0x3f800000;
                            } else {
                                v92 = 0;
                            }
                        }
                        *(uint32_u *)(v52 + 40) = v92;
                        v99 = v17->f0x9c_32;
                        if ((uint8_t)sub_144e72540(v99) != 0) {
                            *(uint32_u *)(v52 + 44) = 0x3f800000;
                            v100 = v17->f0x9c_32;
                        } else {
                            v100 = v99;
                        }
                        v101 = (struct s_1453a9440_41 *)sub_144f3aef0(v100);
                        if (v101 != NULL) {
                            v102 = sub_1450e52e0((void *)v101 + 16, 95);
                            v103 = *(ptr_u *)v53;
                            if (v103 != NULL) {
                                v104 = sub_144dc06c0((uint32_t)v102);
                                *(float_u *)(v52 + 92) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v104 / v103->f0x10_f32, 0.0f), 1.0f);
                            }
                            sub_1453aaed0(local_128, a2->f0x9c_32);
                            v105 = sub_1453aaea0(v101->f0x4a8_64, v101->f0x4b0_16, 5, *(uint8_t *)local_128);
                            v106 = *(ptr_u *)v53;
                            if (v106 != NULL) {
                                v107 = sub_144dc06c0((uint32_t)v105);
                                *(float_u *)(v52 + 56) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v107 / v106->f0x10_f32, 0.0f), 1.0f);
                            }
                            sub_1453aaed0(local_128, a2->f0x9c_32);
                            v108 = sub_1453aaea0(v101->f0x4a8_64, v101->f0x4b0_16, 3, *(uint8_t *)local_128);
                            v109 = *(ptr_u *)v53;
                            if (v109 != NULL) {
                                v110 = sub_144dc06c0((uint32_t)v108);
                                *(float_u *)(v52 + 60) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v110 / v109->f0x10_f32, 0.0f), 1.0f);
                            }
                            sub_1453aaed0(local_128, a2->f0x9c_32);
                            v111 = sub_1453aaea0(v101->f0x4a8_64, v101->f0x4b0_16, 95, *(uint8_t *)local_128);
                            v112 = *(ptr_u *)v53;
                            if (v112 != NULL) {
                                v113 = sub_144dc06c0((uint32_t)v111);
                                *(float_u *)(v52 + 64) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v113 / v112->f0x10_f32, 0.0f), 1.0f);
                            }
                            sub_1453aaed0(local_128, a2->f0x9c_32);
                            v114 = sub_1453aaea0(v101->f0x4a8_64, v101->f0x4b0_16, 103, *(uint8_t *)local_128);
                            v115 = *(ptr_u *)v53;
                            if (v115 != NULL) {
                                v116 = sub_144dc06c0((uint32_t)v114);
                                *(float_u *)(v52 + 68) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v116 / v115->f0x10_f32, 0.0f), 1.0f);
                                if ((*(uint8_t *)v54 & 1) != 0) {
                                    v117 = (struct s_144ffa120_0 *)sub_144f20050(v17->f0x9c_32);
                                    if (v117 != NULL) {
                                        v118 = (struct s_1453a9440_47 *)sub_144ffa120(v117, a2);
                                        if (v118 != NULL) {
                                            v119 = *(uint32_u *)&g_14abbef40;
                                            v120 = v118->f0x1a8_32;
                                            if (((v119 == v120) | ((v118->f0x215_8 & 2) == 0)) == 0) {
                                                *(float_u *)(v52 + 72) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(v119 - v120) / *(float_u *)(*(uint64_u *)v53 + 20), 0.0f), 1.0f);
                                            }
                                        }
                                    }
                                }
                            }
                            sub_1453aaed0(local_128, a2->f0x9c_32);
                            v121 = sub_1453aaea0(v101->f0x4a8_64, v101->f0x4b0_16, 2, *(uint8_t *)local_128);
                            v122 = *(ptr_u *)v53;
                            if (v122 != NULL) {
                                v123 = sub_144dc06c0((uint32_t)v121);
                                *(float_u *)(v52 + 80) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v123 / v122->f0x10_f32, 0.0f), 1.0f);
                            }
                            sub_1453aaed0(local_128, a2->f0x9c_32);
                            v124 = sub_1453aaea0(v101->f0x4a8_64, v101->f0x4b0_16, 4, *(uint8_t *)local_128);
                            v125 = *(ptr_u *)v53;
                            v6 = *(uint64_u *)&local_128[32];
                            if (v125 != NULL) {
                                v126 = sub_144dc06c0((uint32_t)v124);
                                *(float_u *)(v52 + 84) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v126 / v125->f0x10_f32, 0.0f), 1.0f);
                            }
                            sub_1453aaed0(local_128, a2->f0x9c_32);
                            v127 = sub_1453aaea0(v101->f0x4a8_64, v101->f0x4b0_16, 94, *(uint8_t *)local_128);
                            v128 = *(ptr_u *)v53;
                            if (v128 != NULL) {
                                v129 = sub_144dc06c0((uint32_t)v127);
                                *(float_u *)(v52 + 88) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v129 / v128->f0x10_f32, 0.0f), 1.0f);
                            }
                            sub_1453aaed0(local_128, a2->f0x9c_32);
                            v130 = sub_1453aaea0(v101->f0x4a8_64, v101->f0x4b0_16, 96, *(uint8_t *)local_128);
                            v131 = *(ptr_u *)v53;
                            if (v131 != NULL) {
                                v132 = sub_144dc06c0((uint32_t)v130);
                                *(float_u *)(v52 + 76) = 1.0f - f32_min_x86(f32_max_x86(0.001f * (float)(int64_t)(uint64_t)(uint32_t)v132 / v131->f0x10_f32, 0.0f), 1.0f);
                            }
                        }
                    }
                    a3 = *(ptr_u *)&local_178[16];
                    v16 = a3->f0x200_32;
                    goto continue_b73;
                }
                *(uint32_u *)&local_128[24] = v5;
                __trap("bp");
            }
            a3 = *(ptr_u *)&local_178[16];
            *(uint32_u *)&local_128[24] = v5;
        continue_b73:
            v5 = *(uint32_u *)&local_128[24];
            v15 = v15 + 1;
        } while (v15 < v16);
        v7 = a3->f0x2280_32;
    }
    if (v7 < 1) {
        v6 = (uint32_t)v6;
    } else {
        *(uint64_u *)&local_178[48] = v4 + 32;
        v133 = 0;
        do {
            v134 = *(uint64_u *)((void *)a3 + (v133 << 3) + 8320);
            *(uint32_u *)&local_128[24] = v5;
            if (v134 != 0) {
                v135 = ((v134 >> 33) ^ v134) * 0xff51afd7ed558ccd;
                v136 = ((v135 >> 33) ^ v135) * 0xc4ceb9fe1a85ec53;
                v137 = (v136 >> 33) ^ v136;
                v138 = (uint8_t)v137 & 0x7f;
                *(uint64_u *)&local_128[48] = v6;
                if ((uint32_t)v6 == 0) {
                    __trap("bp");
                }
                v139 = v137 >> 7;
                v140 = v6;
                for (;;) {
                    v141 = v139 & (uint32_t)(v6 - 1);
                    v142 = v4 + (uint64_t)v141 * 1424;
                    v143 = *(uint128_t *)v142;
                    v144 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v138, (uint128_t)v138, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v143));
                    if (v144 != 0) {
                        v145 = (uint16_t)v144;
                        do {
                            v146 = ctz32(v145);
                            if (*(uint64_u *)(v142 + 16 + (uint64_t)v146 * 88) != v134) goto continue_1453aa331;
                            v147 = v140 << 4;
                            v148 = v146 | (v141 << 4);
                            if (v148 == v147) {
                                v149 = v147;
                                goto break_b94;
                            }
                            v150 = v148;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v150 & 0xf) + ((uint64_t)(v150 >> 4) * 1424 + v4)))) {
                                    v149 = v150;
                                    goto break_b94;
                                }
                                v151 = v150 + 1;
                                v150 = v151;
                            } while (v147 != v150);
                            v149 = v147;
                            goto break_b94;
                        continue_1453aa331:
                            v152 = (v145 - 1) & v145;
                            v145 = v152;
                        } while (v145 != 0);
                    }
                    v153 = movemask8x16(v_select8x16(v143, v_neg8x16(v143), v143) & v_ne8x16(v143, 0));
                    if (v153 == 0) goto continue_1453aae80;
                    if (*(uint32_u *)&local_128[24] == *(uint32_u *)&local_128[48] * 1392 / 100) {
                        __trap("bp");
                    }
                    v154 = ctz32(v153);
                    v155 = (uint32_t)*(uint64_u *)&local_128[48] << 4;
                    v156 = (v141 << 4) | v154;
                    *(uint8_t *)(v142 + v154) = v138;
                    if (v156 != v155) {
                        v157 = v156;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v157 & 0xf) + ((uint64_t)(v157 >> 4) * 1424 + *(uint64_u *)&local_128[40])))) {
                                v149 = v157;
                                goto L_b194;
                            }
                            v158 = v157 + 1;
                            v157 = v158;
                        } while (v155 != v157);
                        v149 = v155;
                    } else {
                        v149 = v155;
                    }
                L_b194:
                    *(uint32_u *)&local_128[24] = *(uint32_u *)&local_128[24] + 1;
                    v159 = (uint64_t)(v149 & 0xf) * 88 + ((uint64_t)(v149 >> 4) * 1424 + *(uint64_u *)&local_128[40]);
                    *(uint64_u *)(v159 + 16) = v134;
                    v160 = (void *)(v159 + 96);
                    *(uint32_u *)v160 = 0;
                    v161 = sub_140734620();
                    *(uint64_u *)(v159 + 24) = v161;
                    v162 = (void *)(v159 + 100);
                    v163 = *(uint8_t *)v162;
                    if (v161 == 0) {
                        *(uint8_t *)v162 = v163 & 0xfe;
                    } else {
                        *(uint8_t *)v162 = v163 | 1;
                        *(v256_u *)(v159 + 64) = v256(0, 0, 0, 0);
                        *(v256_u *)(v159 + 32) = v256(0, 0, 0, 0);
                        *(uint32_u *)v160 = 16;
                    }
                    v4 = *(uint64_u *)&local_128[40];
                    break;
                continue_1453aae80:
                    v139 = v141 + 1;
                    v4 = *(uint64_u *)&local_128[40];
                    v140 = *(uint64_u *)&local_128[48];
                }
            break_b94:
                v164 = (uint64_t)(v149 & 0xf) * 88 + ((uint64_t)(v149 >> 4) * 1424 + v4);
                if ((*(uint8_t *)(v164 + 100) & 1) == 0) {
                    v6 = *(uint64_u *)&local_128[48];
                    goto continue_b97;
                }
                v165 = v164 + 24;
                v6 = *(uint64_u *)&local_128[48];
                *(uint32_u *)(v164 + 48) = 0x3f800000;
                if (*(uint64_u *)v165 == 0) goto continue_b97;
                *(uint128_t *)local_198 = *(uint128_t *)(v134 + 112);
                sub_144dc3790(local_198, local_128);
                v166 = *(uint128_t *)(sub_1453aaf60(1) + 48);
                v167 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v166, v166, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v168 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v167, v167, 1, 3)), 0x4200000042000000, v_fneg32x4(v166)), *(uint128_u *)local_128);
                v169 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
                v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                v172 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v171) & v_fmul32x4(v168, rsqrtps(v171)), *(uint128_u *)(sub_1453aaf60(1) + 16)), 0, 0, 1, 2, 7);
                v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                v174 = as_f32((uint32_t)as_u128(cosf(0.017453292f * *(float_u *)(*(uint64_u *)v165 + 32))));
                *(float_u *)(v164 + 52) = f32_min_x86(f32_max_x86((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7))) - v174) / (1.0f - v174), 0.0f), 1.0f);
            }
        continue_b97:
            v133 = v133 + 1;
            v5 = *(uint32_u *)&local_128[24];
        } while (v133 < (int32_t)a3->f0x2280_32);
    }
    v175 = *(ptr_u *)&local_178[24];
    *(uint64_u *)&local_128[48] = v6;
    v175->f0x0_32 = 0x1ffff;
    v175->f0x4_16 = 0;
    v175->f0x6_8 = 0;
    *(uint64_u *)&local_128[32] = ((uint64_t)v175 & 0xffffffffffffff00) | 1;
    v176 = (struct s_1453a9440_55 *)a5;
    if (v176 == NULL) {
        v177 = 0;
        v178 = 0.0f;
    } else {
        v177 = sub_144f200a0(v176->f0x28_32);
        if (v177 == 0) {
            v178 = 0.0f;
        } else {
            v179 = *(uint64_u *)&local_128[48];
            if ((uint32_t)v179 == 0) {
                *(uint64_u *)&local_128[24] = v177;
                *(uint64_u *)&local_128[32] = 0;
                v180 = 0;
                v178 = 0.0f;
                v181 = 0;
                goto L_b118;
            }
            v182 = (void *)(*(uint64_u *)&local_178[24] + 6);
            v183 = ((v177 >> 33) ^ v177) * 0xff51afd7ed558ccd;
            v184 = ((v183 >> 33) ^ v183) * 0xc4ceb9fe1a85ec53;
            v185 = (v184 >> 33) ^ v184;
            v186 = (uint8_t)v185 & 0x7f;
            v187 = v185 >> 7;
            for (;;) {
                v188 = v187 & (uint32_t)(v179 - 1);
                v189 = v4 + (uint64_t)v188 * 1424;
                v190 = *(uint128_t *)v189;
                v191 = movemask8x16(v_eq8x16(v190, v_shuffle8x16(v186, v186, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v191 != 0) {
                    v192 = (uint16_t)v191;
                    do {
                        v193 = ctz32(v192);
                        if (*(uint64_u *)(v189 + 16 + (uint64_t)v193 * 88) != v177) goto continue_1453aae54;
                        v194 = (v188 << 4) | v193;
                        if (v194 == -1) {
                            *(uint64_u *)&local_128[32] = 0;
                            v178 = 0.0f;
                            goto L_b115;
                        }
                        *(uint64_u *)&local_128[32] = 0;
                        v195 = *(ptr_u *)&g_14abb6918;
                        v196 = (uint32_t)((v177 - v195->f0x0_64) / v195->f0x8_32) & 0x1ffff;
                        *(uint32_u *)*(uint64_u *)&local_178[24] = (*(uint32_u *)(v195->f0x28_64 + ((uint64_t)v196 << 2)) & 0xfffe0000) | v196;
                        v178 = as_f32((uint32_t)sub_1453ab180((uint64_t)(v193 & 0xf) * 88 + ((uint64_t)(v194 >> 4) * 1424 + v4) + 24, v182));
                        goto L_b115;
                    continue_1453aae54:
                        v197 = (v192 - 1) & v192;
                        v192 = v197;
                    } while (v192 != 0);
                }
                if (movemask8x16(v_select8x16(v190, v_neg8x16(v190), v190) & v_ne8x16(v190, 0)) != 0) break;
                v187 = v188 + 1;
            }
            *(uint64_u *)&local_128[32] = 0;
            v178 = 0.0f;
        }
    }
L_b115:
    v198 = (uint32_t)*(uint64_u *)&local_128[48] << 4;
    *(uint64_u *)&local_128[24] = v177;
    if (v198 == 0) {
        v180 = 0;
        v181 = 0;
    } else {
        v180 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v180 & 0xf) + ((uint64_t)(v180 >> 4) * 1424 + v4)))) {
                v181 = v198;
                break;
            }
            v199 = v180 + 1;
            if (v198 == v199) {
                v180 = v198;
                v181 = v198;
                break;
            }
            v180 = v199;
        }
    }
L_b118:
    v200 = (uint64_t)((uint32_t)*(uint64_u *)&local_128[48] & 0xfffffff) * 1424;
    v201 = (uint64_t)(v180 >> 4) * 1424 + (v180 & 0xf) * 88;
    if (v201 != v200) {
        v202 = *(ptr_u *)&local_198[16];
        v203 = v202->f0x0_f32;
        v204 = v202->f0x4_f32;
        *(uint64_u *)&local_128[40] = *(uint64_u *)&g_14abb6918;
        v205 = v201 + 16;
        do {
            v206 = v4 + v205;
            v207 = v206 + 8;
            *(uint8_t *)local_128 = 0;
            v208 = *(uint64_u *)v206;
            v209 = as_f32((uint32_t)sub_1453ab180(v207, local_128));
            if (v209 > v203 && v209 > v178) {
                if (((v208 == *(uint64_u *)&local_128[24]) | *(uint8_t *)&local_128[32]) == 0) {
                    if (!(v209 >= v204)) goto L_b122;
                    v210 = 1;
                } else {
                    v210 = 0;
                }
                if (v208 == 0) {
                    v211 = 0x1ffff;
                } else {
                    v212 = *(ptr_u *)&local_128[40];
                    v213 = (uint32_t)((v208 - v212->f0x0_64) / v212->f0x8_32) & 0x1ffff;
                    v211 = (*(uint32_u *)(v212->f0x28_64 + ((uint64_t)v213 << 2)) & 0xfffe0000) | v213;
                }
                v214 = *(ptr_u *)&local_178[24];
                v215 = *(uint8_t *)local_128;
                v214->f0x0_32 = v211;
                v214->f0x5_8 = v210;
                v214->f0x6_8 = v215;
                v178 = v209;
            }
        L_b122:
            v216 = v181;
            if (v180 == v181) goto continue_b127;
            v217 = v180 + 1;
            for (;;) {
                if (v217 >= v181) {
                    if (v217 == v181) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v217 & 0xf) + ((uint64_t)(v217 >> 4) * 1424 + v4)))) {
                    v216 = v217;
                    break;
                }
                v217 = v217 + 1;
            }
        continue_b127:
            v205 = (uint64_t)(v216 >> 4) * 1424 + (v216 & 0xf) * 88 + 16;
            v180 = v216;
        } while (v205 != v200 + 16);
    }
    v218 = *(uint64_u *)&local_128[48];
    if (v218 == 0) {
        return;
    }
    v219 = 0;
    do {
        v220 = v4 + v219;
        if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
            *(uint8_t *)v220 = 128;
        }
        v221 = v220 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
            *(uint8_t *)v221 = 128;
        }
        v222 = v220 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
            *(uint8_t *)v222 = 128;
        }
        v223 = v220 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
            *(uint8_t *)v223 = 128;
        }
        v224 = v220 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
            *(uint8_t *)v224 = 128;
        }
        v225 = v220 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
            *(uint8_t *)v225 = 128;
        }
        v226 = v220 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
            *(uint8_t *)v226 = 128;
        }
        v227 = v220 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
            *(uint8_t *)v227 = 128;
        }
        v228 = v220 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
            *(uint8_t *)v228 = 128;
        }
        v229 = v220 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
            *(uint8_t *)v229 = 128;
        }
        v230 = v220 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
            *(uint8_t *)v230 = 128;
        }
        v231 = v220 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
            *(uint8_t *)v231 = 128;
        }
        v232 = v220 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
            *(uint8_t *)v232 = 128;
        }
        v233 = v220 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
            *(uint8_t *)v233 = 128;
        }
        v234 = v220 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
            *(uint8_t *)v234 = 128;
        }
        v235 = v220 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
            *(uint8_t *)v235 = 128;
        }
        v219 = v219 + 1424;
    } while ((uint64_t)v218 * 1424 != v219);
    return;
}

int32_t sub_1453aaea0(void *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    void *v2;

    if (a2 <= a4) {
        v1 = 0;
    } else {
        v2 = a1 + (uint64_t)a4 * 604;
        if (*(uint32_u *)(v2 + 600) <= a3) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)(v2 + ((uint64_t)a3 << 2));
        }
    }
    return v1;
}

void sub_1453aaed0(void *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1453aaed0_32 *v2;
    uint32_t v3, v4, v5;
    void *v6;

    if ((uint8_t)sub_144e52860(a2) != 0) {
        v1 = 0;
        *(uint8_t *)a1 = v1;
        return;
    }
    v2 = (struct s_1453aaed0_32 *)sub_145226dc0(a2);
    if (v2 == NULL) {
        v1 = 255;
        *(uint8_t *)a1 = v1;
        return;
    }
    v3 = v2->f0x664_32;
    if (v3 == 0x1ffff) {
        v1 = 255;
        *(uint8_t *)a1 = v1;
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v4 = v3 & 0x1ffff;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v2->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v2 = (struct s_1453aaed0_32 *)sub_144e52860(*(uint32_u *)(v6 + v4 * v2->f0x8_32 + 156));
            if ((uint8_t)(uint64_t)v2 != 0) {
                v1 = 0;
                *(uint8_t *)a1 = v1;
                return;
            }
        }
    }
    v1 = 255;
    *(uint8_t *)a1 = v1;
    return;
}

void *sub_1453aaf60(uint8_t a1)
{
    struct s_1453aaf60_32 *v1;
    struct s_1453aaf60_34 *v2;
    uint64_t v3, v4, v7;
    struct s_1453aaf60_33 *v5;
    struct s_1453aaf60_35 *v6;

    if (*(uint64_u *)&g_1498c14b0 != 0) {
        v1 = (struct s_1453aaf60_32 *)sub_144e74840();
        if (v1->f0x25e_8 == 0 && v1->f0x258_32 != 3) {
            return (void *)&g_14a02cf40;
        }
    }
    if (*(uint64_u *)&g_1499fecf0 == 0) {
        v2 = (struct s_1453aaf60_34 *)sub_145073c10();
        v3 = v2->f0x238_64;
        v4 = (uint64_t)v2 + 384;
        return (void *)(v3 == 0 ? v4 : (a1 != 0 ? v4 : v3 + 32));
    }
    v5 = (struct s_1453aaf60_33 *)sub_144ee7630();
    if (v5->f0x25e_8 != 0 || v5->f0x258_32 == 3) {
        v2 = (struct s_1453aaf60_34 *)sub_145073c10();
        v3 = v2->f0x238_64;
        v4 = (uint64_t)v2 + 384;
        return (void *)(v3 == 0 ? v4 : (a1 != 0 ? v4 : v3 + 32));
    }
    v6 = (struct s_1453aaf60_35 *)v5->f0x238_64;
    if (v6 == NULL) {
        v2 = (struct s_1453aaf60_34 *)sub_145073c10();
        v3 = v2->f0x238_64;
        v4 = (uint64_t)v2 + 384;
        return (void *)(v3 == 0 ? v4 : (a1 != 0 ? v4 : v3 + 32));
    }
    if ((uint8_t)VCALL(v6, 1)(v6, 0x38e933fa)   != 0 && (v6->f0x358_8 & 4) != 0) {
        v7 = sub_144ee7630();
        if (a1 == 0) {
            return (void *)(v7 + 32);
        }
        return (void *)(v7 + 384);
    }
    v2 = (struct s_1453aaf60_34 *)sub_145073c10();
    v3 = v2->f0x238_64;
    v4 = (uint64_t)v2 + 384;
    return (void *)(v3 == 0 ? v4 : (a1 != 0 ? v4 : v3 + 32));
}

__regs_t sub_1453ab030(struct s_1453ab030_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v13;
    float v8, v11, v12, v14;
    uint8_t local_48[16];

    v1 = sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == 0) {
        *(uint8_t *)a3 = 0;
        v2 = 0x7f7fffff;
    } else {
        *(uint8_t *)a3 = 1;
        sub_144fb81a0(sub_144ecfea0(v1), local_48, 1);
        v3 = asinf(*(uint32_u *)&local_48[8]);
        sub_145225c60(sub_144fa1020(a1->f0x9c_32), local_48, 0);
        v4 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v7) > 0.0f)) {
            v8 = as_f32((uint32_t)v3);
        } else {
            v9 = rsqrtps(v7);
            v10 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
            v8 = as_f32((uint32_t)as_u128(asinf(v_shuffle32x4(v10, v10, 2, 3, 4, 5))));
        }
        v11 = v8 - as_f32((uint32_t)v3);
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        fmodf(v12 + v11, 6.2831855f);
        v14 = as_f32((uint32_t)v13) - v12;
        v1 = __clobbered_rax;
        v2 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    }
    return __regs(  v1,   v2);
}

float sub_1453ab180(struct s_1453ab180_0 *a1, void *a2)
{
    struct s_1453ab180_32 *v1;
    int32_t v2;
    float v3, v20;
    uint32_t v4, v8, v9, v10, v12, v13, v16, v17, v18, v19, v22;
    void *v5, *v14;
    uint64_t v6, v21;
    uint8_t v7;
    uint128_t v11, v15;

    v1 = (struct s_1453ab180_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0.0f;
    }
    if ((a1->f0x4c_8 & 1) == 0) {
        return 0.0f;
    }
    v2 = a1->f0x48_32;
    if (v2 < 1) {
        v3 = 0.0f;
        return v3 / (float)v2;
    }
    v4 = v1->f0x68_32;
    if (v4 == 0) {
        v3 = 0.0f;
        return v3 / (float)v2;
    }
    v5 = (void *)v1->f0x70_64;
    v6 = 0;
    v7 = *(uint8_t *)a2;
    v3 = 0.0f;
    do {
        v8 = (((uint32_t)v6 >> 16) ^ (uint32_t)v6) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & (v4 - 1);
            v14 = v5 + (uint64_t)v13 * 208;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (v6 != *(uint32_u *)(v14 + 16 + (uint64_t)v18 * 12)) goto continue_1453ab2a9;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) goto break_b13;
                    v20 = *(float_u *)((void *)a1 + (v6 << 2) + 8);
                    v21 = (uint64_t)(v19 >> 4) * 208 + v1->f0x70_64 + (uint64_t)(v18 & 0xf) * 12;
                    if ((v7 & 1) != 0) {
                        v7 = 1;
                    } else {
                        v7 = (v20 > 0.0f) & *(uint8_t *)(v21 + 24);
                    }
                    v3 = f32_fma(v20, *(float_u *)(v21 + 20), v3);
                    *(uint8_t *)a2 = v7;
                    goto break_b13;
                continue_1453ab2a9:
                    v22 = (v17 - 1) & v17;
                    v17 = v22;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    break_b13:
        v6 = v6 + 1;
    } while (v6 != (uint64_t)v2);
    return v3 / (float)v2;
}
