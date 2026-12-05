#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14199a8d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140084d70.h"
#include "unsorted/140253860.h"
#include "unsorted/14060acd0.h"
#include "unsorted/140be28f0.h"
#include "unsorted/141239570.h"
#include "unsorted/1413a7980.h"
#include "unsorted/1413b43e0.h"
#include "unsorted/142578830.h"
#include "unsorted/143ad89e0.h"
#include "unsorted/143ada930.h"
#include "unsorted/144eae470.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1451c63c0.h"
#include "unsorted/145337d80.h"
#include "unsorted/145588f40.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_14199a8d0(void)
{
    struct s_14199a8d0_32 *v1;
    struct s_14199a8d0_33 *v2;
    void *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_14199a8d0_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x2148_64;
            if (v3 != NULL) {
                sub_14199a910(v3 + 48); return;
            }
        }
    }
    return;
}

void sub_14199a910(struct s_14199a910_0 *a1)
{
    uint128_t xmm14;
    uint32_t v1, v3, v4, v24, v27, v29, v33, v41, v45, v47, v48, v51, v52, v53, v54, v56, v60, v61, v63,
        v67, v69, v70, v74, v132, v136, v138, v139, v140, v143, v144, v145, v146, v147, v148, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v172, v174, v175, v179, v181, v182, v184, v189, v192, v196, v197, v199, v202, v218, v223;
    uint64_t v2, v5, v6, v25, v26, v28, v30, v37, v42, v43, v44, v68, v81, v133, v134, v135, v149, v173,
        v176, v180, v183, v185, v187, v193, v203, v204, v206, v210, v214, v215, v219;
    void *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v38, *v49, *v75, *v76, *v141, *v170, *v171, *v177, *v178, *v188, *v190, *v191, *v198, *v200,
        *v201, *v205, *v211, *v216, *v217, *v220, *v221, *v222, *v224, *v225;
    v256_t v31, v32, v207, v208, v226, v227;
    uint8_t v34, v35, v62, v65, v137, v186, v209;
    struct s_14199a910_35 *v36;
    struct s_1400854e0_1 *v39;
    struct s_1400854e0_1 *v40;
    uint128_t v46, v50, v55, v71, v78, v79, v80, v82, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v98, v99, v100, v103, v104, v105, v106, v107, v108, v109, v110, v111, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v142;
    bool v57;
    struct s_14199a910_36 *v58, *v59;
    struct s_14199a910_37 *v64, *v66, *v77;
    struct s_14199a910_38 *v72, *v73, *v83;
    float v96, v97, v101, v102, v112, v113;
    uint16_t v131;
    int32_t v169, v212, v213;
    struct s_1413a7980_0 *v194;
    struct s_14199a910_40 *v195;
    uint8_t local_a548[80];
    uint8_t local_a4f8[64];
    uint8_t local_a4b8[48];
    uint8_t local_a488[80];
    uint128_t local_a438;
    uint128_t local_a428;
    uint128_t local_a418;
    uint8_t local_a408[184];
    uint8_t local_a2f8[40];
    uint8_t local_a2d0[40];
    uint8_t local_a2a8[40];
    uint8_t local_a280[40];
    uint8_t local_a258[8];
    uint8_t local_a248[40968];
    uint8_t local_240[128];
    uint8_t local_1c0[212];

    __chkstk();
    v1 = (uint32_t)sub_140255b50(a1->f0x30448_32);
    if (v1 == 2) {
        a1->f0x30448_32 = 0;
        return;
    }
    if (v1 != 1) {
        return;
    }
    *(uint64_u *)local_a258 = 512;
    *(uint64_u *)&local_a248[40960] = 8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v2 == 0) {
        *(v256_u *)&local_1c0[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c0[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c0[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c0[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c0[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1c0 = v256(0, 0, 0, 0);
    }
    *(uint64_u *)&local_1c0[192] = 0;
    *(uint32_u *)&local_1c0[200] = 0;
    if ((uint32_t)sub_1413b43e0(a1->f0x30448_32, local_a258) != 0) {
        a1->f0x30448_32 = 0;
        return;
    }
    v3 = *(uint32_u *)&local_a258[4];
    a1->f0x4_32 = 0;
    v4 = a1->f0x10f00_32;
    v5 = v3 < 255 ? v3 : 255;
    if (v4 != 0) {
        v6 = 0;
        do {
            v7 = (void *)a1 + v6;
            v8 = v7 + 0x10f10;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v7 + 0x10f11;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v7 + 0x10f12;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v7 + 0x10f13;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v7 + 0x10f14;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v7 + 0x10f15;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v7 + 0x10f16;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v7 + 0x10f17;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v7 + 0x10f18;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v7 + 0x10f19;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v7 + 0x10f1a;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v7 + 0x10f1b;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v7 + 0x10f1c;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v7 + 0x10f1d;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v7 + 0x10f1e;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v7 + 0x10f1f;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v6 = v6 + 272;
        } while ((uint64_t)v4 * 272 != v6);
    }
    a1->f0x10f04_32 = 0;
    a1->f0x303c4_32 = 0;
    a1->f0x15310_8 = 1;
    if (v3 != 0) {
        v24 = a1->f0x1c974_32;
        v25 = (uint64_t)a1 + 0x10f10;
        *(uint32_u *)&local_a548[60] = v3;
        *(ptr_u *)&local_a4f8[48] = (void *)a1 + 0x10f00;
        v26 = *(uint64_u *)&local_1c0[192];
        v27 = *(uint32_u *)&local_1c0[200];
        *(uint64_u *)&local_a4b8[32] = v2;
        *(ptr_u *)&local_a4f8[16] = (void *)a1 + 0x16968;
        *(uint64_u *)&local_a548[64] = v5;
        *(uint64_u *)&local_a4f8[32] = v25;
        *(uint32_u *)&local_a4f8[28] = v24;
        *(uint64_u *)&local_a4f8[40] = v26;
        *(uint32_u *)&local_a548[76] = v27;
        *(ptr_u *)&local_a4b8[16] = (void *)a1 + 16;
        v28 = 0;
        v29 = v3;
        do {
            v30 = (uint64_t)local_a248 + v28 * 80;
            v31 = *(v256_u *)v30;
            v32 = *(v256_u *)(v30 + 32);
            *(v256_u *)&local_a488[48] = *(v256_u *)(v30 + 48);
            *(v256_u *)local_a488 = v31;
            *(v256_u *)&local_a488[32] = v32;
            if ((*(uint8_t *)&local_a488[8] & 8) != 0) {
                v33 = *(uint32_u *)&local_a488[12];
                v34 = *(uint8_t *)&local_a488[2];
                *(uint16_u *)&local_a408[150] = 255;
                *(uint64_u *)&local_a408[152] = 0x1ffff00000000;
                *(uint64_u *)&local_a408[176] = 0xffffffffffffffff;
                *(uint32_u *)&local_a4f8[56] = v33;
                if ((v33 >> 14) & 1) {
                    v25 = (v25 & 0xffffffffffffff00) | *(uint8_t *)&local_a488[6];
                } else {
                    v35 = *(uint8_t *)&local_a488[6];
                    v25 = (v25 & 0xffffffffffffff00) | v35;
                    if ((((v34 >> 1) | v34) & 1) == 0) {
                        if ((((v35 >> 1) | v35) & 1) != 0) {
                            v36 = (struct s_14199a910_35 *)sub_144eae720(*(uint64_u *)&local_a4f8[16] + (uint64_t)(*(uint32_u *)local_a488 & 0x3fff) * 40);
                            v37 = (uint64_t)local_a4f8;
                            goto L_b68;
                        }
                        v38 = *(ptr_u *)&local_a4f8[16];
                        v39 = (struct s_1400854e0_1 *)sub_144eae720(v38 + ((uint64_t)*(uint16_u *)local_a488 & 0x3fff) * 40);
                        v40 = (struct s_1400854e0_1 *)sub_144eae720(v38 + ((uint64_t)*(uint16_u *)&local_a488[4] & 0x3fff) * 40);
                        if (v39 == NULL) {
                            v25 = 0x3fff;
                            sub_143adaa10(a1);
                            goto continue_b107;
                        }
                        v25 = *(uint64_u *)&local_a4f8[32];
                        if (v40 == NULL) {
                            sub_143adaa10(a1);
                            goto continue_b107;
                        }
                        if (v28 >= *(uint32_u *)&local_1c0[208]) {
                            sub_143ad89e0(local_a4f8, v39, v40);
                            v41 = *(uint32_u *)*(uint64_u *)&local_a4f8[48];
                            if (v41 != 0) {
                                v42 = *(uint64_u *)local_a4f8;
                                v43 = ((v42 >> 33) ^ v42) * 0xff51afd7ed558ccd;
                                v44 = ((v43 >> 33) ^ v43) * 0xc4ceb9fe1a85ec53;
                                v45 = (v44 >> 33) ^ v44;
                                v46 = (uint8_t)v45 & 0x7f;
                                v47 = v45 >> 7;
                                for (;;) {
                                    v48 = v47 & (v41 - 1);
                                    v49 = (void *)(v25 + (uint64_t)v48 * 272);
                                    v50 = *(uint128_t *)v49;
                                    v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v51 != 0) {
                                        v52 = (uint16_t)v51;
                                        do {
                                            v53 = ctz32(v52);
                                            if (*(uint64_u *)(v49 + 16 + (v53 << 4)) != v42) goto continue_14199aece;
                                            if ((v53 | (v48 << 4)) == -1) goto L_b113;
                                            sub_143adaa10(a1);
                                            goto continue_b107;
                                        continue_14199aece:
                                            v54 = (v52 - 1) & v52;
                                            v52 = v54;
                                        } while (v52 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
                                    v47 = v48 + 1;
                                }
                            }
                        }
                    L_b113:
                        sub_145588f40(local_a2d0, v40);
                        sub_145588f40(local_a2f8, v39);
                        sub_14060acd0(local_a408, local_a2f8, local_a2d0, 0);
                        v55 = *(uint128_t *)local_a408;
                        goto L_b114;
                    }
                }
                if ((v34 & 1) == 0) {
                    v36 = (struct s_14199a910_35 *)sub_144eae720(*(uint64_u *)&local_a4f8[16] + (uint64_t)(*(uint32_u *)local_a488 & 0x3fff) * 40);
                    v37 = (uint64_t)local_a4f8;
                } else {
                    sub_142578830(local_a4f8, 0, local_a488, local_a248, v29, *(uint32_u *)&local_a4f8[28]);
                    v56 = *(uint16_u *)local_a4f8;
                    if ((v56 & 0x3e00) == 0) {
                        v36 = (struct s_14199a910_35 *)sub_144eae720(*(uint64_u *)&local_a4f8[16] + (uint64_t)(v56 & 0x1ff) * 40);
                        v37 = (uint64_t)local_a4f8;
                    } else {
                        v37 = (uint64_t)local_a4f8;
                        v36 = NULL;
                    }
                }
            L_b68:
                v57 = ((uint8_t)v25 & 1) == 0;
                if (v57) {
                    v58 = (struct s_14199a910_36 *)sub_144eae720(*(uint64_u *)&local_a4f8[16] + (uint64_t)(*(uint32_u *)&local_a488[4] & 0x3fff) * 40);
                    v59 = v58;
                } else {
                    sub_142578830(v37, 1, local_a488, local_a248, v29, *(uint32_u *)&local_a4f8[28]);
                    v60 = *(uint16_u *)local_a4f8;
                    if ((v60 & 0x3e00) == 0) {
                        v58 = (struct s_14199a910_36 *)sub_144eae720(*(uint64_u *)&local_a4f8[16] + (uint64_t)(v60 & 0x1ff) * 40);
                    } else {
                        v58 = NULL;
                    }
                    v59 = NULL;
                }
                if (v36 != NULL && v58 != NULL) {
                    v61 = *(uint32_u *)local_a488;
                    *(uint64_u *)&local_a4b8[40] = v61;
                    v62 = v34 & 1;
                    if (v62 == 0) {
                        if ((v61 >> 17) & 1) {
                            v63 = v61 & 0x3fff;
                            if (*(uint32_u *)&local_a548[76] <= v63) {
                                sub_144edb2c0(v36, local_a4f8, 0);
                                xmm14 = *(uint128_t *)local_a4f8;
                            } else {
                                xmm14 = *(uint128_t *)(*(uint64_u *)&local_a4f8[40] + (v63 << 4));
                            }
                            v64 = (struct s_14199a910_37 *)v36->f0x0_64;
                            *(uint32_u *)&local_a4f8[24] = (v64->f0x8_32 << 16) | v64->f0xc_32;
                            v65 = 1;
                        } else {
                            sub_144edb2c0(v36, local_a4f8, 0);
                            xmm14 = *(uint128_t *)local_a4f8;
                            v66 = (struct s_14199a910_37 *)v36->f0x0_64;
                            *(uint32_u *)&local_a4f8[24] = (v66->f0x8_32 << 16) | v66->f0xc_32;
                            v65 = 1;
                        }
                    } else {
                        v67 = v61 & 0x3fff;
                        if (*(uint32_u *)&local_a548[76] <= v67) {
                            v65 = 0;
                        } else {
                            v68 = *(uint64_u *)&local_a4f8[40] + (v67 << 4);
                            xmm14 = *(uint128_t *)v68;
                            *(uint32_u *)&local_a4f8[24] = (uint32_t)f32_to_i64_trunc(f32_round_floor(as_f32((uint32_t)xmm14) * 100.0f)) * 0x9dd1 + (uint64_t)((uint32_t)f32_to_i64_trunc(f32_round_floor(100.0f * *(float_u *)(v68 + 4))) * 201 + (uint32_t)f32_to_i64_trunc(f32_round_floor(100.0f * *(float_u *)(v68 + 8)))) + 0x3df48c;
                            v65 = 1;
                        }
                    }
                    v69 = *(uint32_u *)&local_a488[4];
                    if (v57) {
                        *(uint64_u *)&local_a4b8[24] = v69;
                        if ((v69 >> 17) & 1) {
                            v70 = v69 & 0x3fff;
                            if (*(uint32_u *)&local_a548[76] <= v70) {
                                sub_144edb2c0(v58, local_a4f8, 0);
                                v71 = *(uint128_t *)local_a4f8;
                            } else {
                                v71 = *(uint128_t *)(*(uint64_u *)&local_a4f8[40] + (v70 << 4));
                            }
                            v72 = (struct s_14199a910_38 *)v58->f0x0_64;
                            v25 = (v72->f0x8_32 << 16) | v72->f0xc_32;
                        } else {
                            sub_144edb2c0(v58, local_a4f8, 0);
                            v71 = *(uint128_t *)local_a4f8;
                            v73 = (struct s_14199a910_38 *)v58->f0x0_64;
                            v25 = (v73->f0x8_32 << 16) | v73->f0xc_32;
                        }
                    } else {
                        v74 = v69 & 0x3fff;
                        if (*(uint32_u *)&local_a548[76] <= v74) {
                            v29 = *(uint32_u *)&local_a548[60];
                            goto L_b104;
                        }
                        v75 = *(ptr_u *)&local_a4f8[40];
                        *(uint64_u *)&local_a4b8[24] = v69;
                        v76 = v75 + (v74 << 4);
                        v71 = *(uint128_t *)v76;
                        v25 = (uint32_t)((uint32_t)f32_to_i64_trunc(f32_round_floor(as_f32((uint32_t)v71) * 100.0f)) * 0x9dd1 + (uint64_t)((uint32_t)f32_to_i64_trunc(f32_round_floor(100.0f * *(float_u *)(v76 + 4))) * 201 + (uint32_t)f32_to_i64_trunc(f32_round_floor(100.0f * *(float_u *)(v76 + 8)))) + 0x3df48c);
                    }
                    if (v65 != 0) {
                        sub_145588f40(local_a280, v59);
                        sub_145588f40(local_a2a8, v62 != 0 ? 0 : (uint64_t)v36);
                        sub_14060acd0(local_a408, local_a2a8, local_a280, 0);
                        *(uint64_u *)&local_a408[176] = *(uint32_u *)&local_a4f8[24] | (v25 << 32);
                        sub_144edb2c0(v36, &local_a418, 0);
                        sub_144edb2c0(v58, &local_a428, 0);
                        v77 = (struct s_14199a910_37 *)v36->f0x0_64;
                        v29 = *(uint32_u *)&local_a548[60];
                        v78 = v_shuffle32x4((uint128_t)v77->f0x6c_64, (uint128_t)v77->f0x6c_32, 0, 1, 5, 4);
                        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))) > 1.1920929e-7f)) {
                            sub_144edb2c0(v36, local_a4f8, 0);
                            sub_1451c7370(v36, local_a4b8);
                            v81 = (uint64_t)local_a4f8;
                            v82 = v_fmuladd32x4(u128(0x3eb333333eb33333, 0x3eb333333eb33333), *(uint128_t *)local_a4b8, *(uint128_u *)local_a4f8);
                        } else {
                            sub_145337d80(v77, v36->f0x10_32, local_a4f8, 0);
                            v81 = (uint64_t)local_a4f8;
                            v82 = *(uint128_t *)local_a4f8;
                        }
                        v83 = (struct s_14199a910_38 *)v58->f0x0_64;
                        v25 = *(uint64_u *)&local_a4f8[32];
                        v84 = v_shuffle32x4((uint128_t)v83->f0x6c_64, (uint128_t)v83->f0x6c_32, 0, 1, 5, 4);
                        v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))) > 1.1920929e-7f)) {
                            sub_144edb2c0(v58, v81, 0);
                            sub_1451c7370(v58, local_a4b8);
                            v87 = v_fmuladd32x4(u128(0x3eb333333eb33333, 0x3eb333333eb33333), *(uint128_t *)local_a4b8, *(uint128_u *)local_a4f8);
                        } else {
                            sub_145337d80(v83, v58->f0x10_32, v81, 0);
                            v87 = *(uint128_t *)local_a4f8;
                        }
                        sub_1451c7370(v36, v81);
                        sub_1451c7370(v58, local_a4b8);
                        v88 = local_a418;
                        v89 = local_a428;
                        v90 = *(uint64_u *)(v36->f0x0_64 + 72);
                        v91 = *(uint64_u *)(v58->f0x0_64 + 72);
                        v92 = v_fsub32x4(v89, v88);
                        v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v96 = as_f32(rsqrtss((uint32_t)v95));
                        v97 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v95)), 0, 32) & insert128(v95, as_u32(f32_fma(f32_fma(-0.5f, v96 * v96 * as_f32((uint32_t)v95), 0.5f), v96, v96) * as_f32((uint32_t)v95)), 0, 32)));
                        if ((*(uint32_u *)&local_a4b8[40] & 0x30000) != 0) {
                            v98 = v_fsub32x4(xmm14, v88);
                            v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                            v101 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)));
                            v102 = as_f32(rsqrtss(as_u32(v101)));
                            v103 = *(uint128_t *)local_a4f8;
                            v104 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v101) & as_u32(f32_fma(f32_fma(-0.5f, v102 * v102 * v101, 0.5f), v102, v102) * v101)) / f32_max_x86(v97, 0.001f));
                            v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
                            v106 = v_fmuladd32x4(v105, v_fsub32x4(*(uint128_t *)local_a4b8, v103), v103);
                            *(uint128_t *)&local_a408[32] = v106;
                            *(uint128_t *)local_a408 = v_fmuladd32x4(u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), v106, xmm14);
                            *(uint128_t *)&local_a408[64] = v_fmuladd32x4(v105, v_fsub32x4(v87, v82), v82);
                            v107 = v_fmuladd32x4(v105, v_fsub32x4(v91, v90), v90);
                            *(uint64_u *)&local_a408[96] = 0;
                            *(uint64_u *)&local_a408[104] = 0x3f8000003f800000;
                            *(uint64_u *)&local_a408[128] = v_shuffle32x4(v107, v107, 1, 0, 6, 7);
                        }
                        if ((*(uint32_u *)&local_a4b8[24] & 0x30000) == 0) {
                            v108 = *(uint128_t *)&local_a408[16];
                        } else {
                            v109 = v_fsub32x4(v71, v89);
                            v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                            v112 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)));
                            v113 = as_f32(rsqrtss(as_u32(v112)));
                            v114 = *(uint128_t *)local_a4f8;
                            v115 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v112) & as_u32(f32_fma(f32_fma(v113 * v113 * v112, -0.5f, 0.5f), v113, v113) * v112)) / f32_max_x86(v97, 0.001f));
                            v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
                            v117 = v_fmuladd32x4(v116, v_fsub32x4(*(uint128_t *)local_a4b8, v114), v114);
                            v118 = v_fmuladd32x4(v116, v_fsub32x4(v91, v90), v90);
                            *(uint128_t *)&local_a408[48] = v117;
                            v108 = v_fmuladd32x4(u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), v117, v71);
                            *(uint128_t *)&local_a408[16] = v108;
                            *(uint128_t *)&local_a408[80] = v_fmuladd32x4(v116, v_fsub32x4(v87, v82), v82);
                            *(uint64_u *)&local_a408[112] = 0;
                            *(uint64_u *)&local_a408[120] = 0x3f8000003f800000;
                            *(uint64_u *)&local_a408[136] = v_shuffle32x4(v118, v118, 1, 0, 6, 7);
                        }
                        sub_144f7ac60(&local_a438);
                        v55 = *(uint128_t *)local_a408;
                        v119 = v_fsub32x4(v108, v55);
                        v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                        v123 = rsqrtps(v122);
                        v124 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v119);
                        v125 = local_a438;
                        v126 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v124, v124, 2, 0, 5, 7)), v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v124, v124, 1, 2, 4, 7), v_shuffle32x4(v125, v125, 2, 0, 5, 7)));
                        v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
                        v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                        v130 = rsqrtps(v129);
                        *(uint128_t *)&local_a408[160] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v126);
                        *(uint8_t *)&local_a408[148] = 1;
                        goto L_b114;
                    }
                    v29 = *(uint32_u *)&local_a548[60];
                }
            L_b104:
                v5 = *(uint64_u *)&local_a548[64];
                sub_143adaa10(a1);
                goto continue_b107;
            L_b114:
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_a408[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    sub_143adaa10(a1);
                    v5 = *(uint64_u *)&local_a548[64];
                } else {
                    v131 = *(uint16_u *)&local_a488[72];
                    *(uint16_u *)&local_a408[144] = *(uint16_u *)&local_a488[16];
                    *(uint16_u *)&local_a408[146] = v131;
                    v132 = *(uint32_u *)&local_a4f8[56];
                    *(uint16_u *)&local_a408[150] = a1->f0x4_16;
                    *(uint32_u *)&local_a408[152] = *(uint32_u *)&local_a408[152] | v132;
                    v133 = *(uint64_u *)&local_a408[176];
                    v134 = ((v133 >> 33) ^ v133) * 0xff51afd7ed558ccd;
                    v135 = ((v134 >> 33) ^ v134) * 0xc4ceb9fe1a85ec53;
                    v136 = (v135 >> 33) ^ v135;
                    v137 = (uint8_t)v136 & 0x7f;
                    v138 = *(uint32_u *)*(uint64_u *)&local_a4f8[48];
                    if (v138 == 0) {
                        __trap("bp");
                    }
                    v139 = v136 >> 7;
                    for (;;) {
                        v140 = v139 & (v138 - 1);
                        v141 = (void *)(v25 + (uint64_t)v140 * 272);
                        v142 = *(uint128_t *)v141;
                        v143 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v137, (uint128_t)v137, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v142));
                        if (v143 != 0) {
                            v144 = (uint16_t)v143;
                            for (;;) {
                                v145 = ctz32(v144);
                                if (*(uint64_u *)(v141 + 16 + (v145 << 4)) == v133) {
                                    v146 = v138 << 4;
                                    v147 = v145 | (v140 << 4);
                                    if (v147 == v146) {
                                        v148 = v146;
                                        v149 = v148 >> 4;
                                        v150 = v148 & 0xf;
                                        v25 = *(uint64_u *)&local_a4f8[32];
                                        v5 = *(uint64_u *)&local_a548[64];
                                        v29 = *(uint32_u *)&local_a548[60];
                                        goto break_b134;
                                    }
                                    v151 = v147;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)((v151 & 0xf) + ((uint64_t)(v151 >> 4) * 272 + *(uint64_u *)&local_a4f8[32])))) goto continue_14199b902;
                                        v152 = v151;
                                        v149 = v152 >> 4;
                                        v150 = v152 & 0xf;
                                        v25 = *(uint64_u *)&local_a4f8[32];
                                        v5 = *(uint64_u *)&local_a548[64];
                                        v29 = *(uint32_u *)&local_a548[60];
                                        goto break_b134;
                                    continue_14199b902:
                                        v153 = v151 + 1;
                                        v151 = v153;
                                    } while (v146 != v151);
                                    v154 = v146;
                                    v149 = v154 >> 4;
                                    v150 = v154 & 0xf;
                                    v25 = *(uint64_u *)&local_a4f8[32];
                                    v5 = *(uint64_u *)&local_a548[64];
                                    v29 = *(uint32_u *)&local_a548[60];
                                    goto break_b134;
                                }
                                v155 = (v144 - 1) & v144;
                                if (v155 == 0) {
                                    v29 = *(uint32_u *)&local_a548[60];
                                    break;
                                }
                                v144 = v155;
                            }
                        }
                        v156 = movemask8x16(v_select8x16(v142, v_neg8x16(v142), v142) & v_ne8x16(v142, 0));
                        if (v156 == 0) goto continue_14199b781;
                        v157 = a1->f0x10f04_32;
                        if (v157 == v138 * 1392 / 100) {
                            __trap("bp");
                        }
                        v158 = ctz32(v156);
                        v159 = v138 << 4;
                        *(uint8_t *)(v141 + v158) = v137;
                        v160 = (v140 << 4) | v158;
                        a1->f0x10f04_32 = v157 + 1;
                        if (v160 == v159) {
                            v161 = v159;
                            v5 = *(uint64_u *)&local_a548[64];
                            v162 = v161 & 0xf;
                            v149 = v161 >> 4;
                            *(uint64_u *)((v162 << 4) + (v149 * 272 + v25) + 16) = v133;
                            v150 = v162;
                            break;
                        }
                        v5 = *(uint64_u *)&local_a548[64];
                        v163 = v160;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)((v163 & 0xf) + ((uint64_t)(v163 >> 4) * 272 + v25)))) goto continue_14199b845;
                            v164 = v163;
                            v165 = v164 & 0xf;
                            v149 = v164 >> 4;
                            *(uint64_u *)((v165 << 4) + (v149 * 272 + v25) + 16) = v133;
                            v150 = v165;
                            goto break_b134;
                        continue_14199b845:
                            v166 = v163 + 1;
                            v163 = v166;
                        } while (v159 != v163);
                        v167 = v159;
                        v168 = v167 & 0xf;
                        v149 = v167 >> 4;
                        *(uint64_u *)((v168 << 4) + (v149 * 272 + v25) + 16) = v133;
                        v150 = v168;
                        break;
                    continue_14199b781:
                        v139 = v140 + 1;
                    }
                break_b134:
                    *(uint16_u *)((v150 << 4) + (v149 * 272 + v25) + 24) = v28;
                    v169 = a1->f0x4_32;
                    if (v169 >= (int32_t)a1->f0x0_32) goto continue_b107;
                    a1->f0x4_32 = v169 + 1;
                    memcpy((int64_t)v169 * 272 + *(uint64_u *)&local_a4b8[16], local_a408, 272);
                }
            } else {
                sub_143adaa10(a1);
            }
        continue_b107:
            v28 = v28 + 1;
        } while (v28 != v5);
        v170 = *(ptr_u *)&local_a4b8[16];
        sub_143adaa60(v170, a1->f0x4_32);
        sub_143adb2e0(v170, a1->f0x4_32);
        v171 = (void *)a1 + 0x2a990;
        *(ptr_u *)&local_a4f8[16] = v171;
        memcpy(v171, local_1c0, 192);
        v172 = *(uint32_u *)&local_a248[40964];
        if (v172 != 0) {
            v173 = 0;
            v174 = a1->f0x303c4_32;
            do {
                v175 = v174 + 1;
                v176 = v173 + 16;
                *(uint128_u *)((void *)a1 + 0x303c8 + ((uint64_t)v174 << 4)) = *(uint128_u *)(local_240 + v173);
                v173 = v176;
                v174 = v175;
            } while ((uint64_t)v172 << 4 != v173);
            a1->f0x303c4_32 = v175;
        }
        v177 = (void *)a1->f0x30460_64;
        v178 = v177 + 0x36614;
        v179 = *(uint32_u *)v178;
        if (v179 != 0) {
            v180 = 0;
            do {
                *(uint64_u *)(v177 + v180 + 0x36630) = 12;
                v180 = v180 + 1392;
            } while ((uint64_t)v179 * 1392 != v180);
        }
        *(uint32_u *)v178 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)*(uint64_u *)&local_a4b8[32] == 0) {
            *(uint32_u *)&local_a408[16] = 0;
            *(uint128_t *)local_a408 = 0;
        }
        v181 = a1->f0x1e984_32;
        if (v181 == 0) {
            v182 = 0;
        } else {
            *(ptr_u *)&local_a548[64] = (void *)a1 + 0x15ad0;
            v183 = 0;
            v182 = 0;
            v184 = v181;
            do {
                v185 = (uint64_t)a1 + 0x1e990 + (v183 << 5) + 20;
                v186 = *(uint8_t *)v185;
                if ((*(uint32_u *)(local_a548 + ((uint64_t)((uint32_t)v186 >> 5) << 2) + 320) >> ((uint32_t)v186 & 0x1f)) & 1 || !((*(uint64_u *)(*(uint64_u *)&local_a4f8[16] + (v183 >> 6 << 3)) >> (v183 & 0x3f)) & 1)) goto continue_b168;
                v187 = (uint64_t)v186 * 1392;
                v188 = (void *)a1->f0x30460_64;
                v189 = a1->f0x15ad4_32;
                v190 = v188 + v187;
                v191 = v190 + 16;
                *(uint64_u *)&local_a4f8[56] = v187;
                if (v189 != 0) {
                    v192 = *(uint32_u *)v191;
                    v193 = (uint64_t)v192 & 0x1ffff;
                    if (v193 == 0x1ffff) {
                        v194 = NULL;
                    } else {
                        v195 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v192 >> 17) & 0x1f) << 3));
                        if (v195 == NULL) {
                            v194 = NULL;
                        } else {
                            v196 = *(uint32_u *)(v195->f0x28_64 + (v193 << 2));
                            v197 = v195->f0x30_32;
                            v194 = (struct s_1413a7980_0 *)((((v192 >> 22) ^ ((v196 >> 17) & 0x3ff)) | ((v196 & v197) ^ v197)) != 0 ? 0 : v195->f0x8_32 * (uint32_t)v193 + v195->f0x0_64);
                        }
                    }
                    if ((uint8_t)sub_1413a7980(v194, *(uint64_u *)&local_a548[64]) == 0) goto continue_b168;
                }
                v198 = v188 + 0x36614;
                v199 = *(uint32_u *)v198;
                *(uint32_u *)v198 = v199 + 1;
                v200 = v188 + (uint64_t)v199 * 1392;
                *(uint64_u *)(v200 + 0x36620) = *(uint64_u *)v191;
                v201 = v200 + 0x36630;
                *(uint64_u *)v201 = 12;
                v202 = *(uint32_u *)(v190 + 36);
                if (v202 != 0) {
                    if (v202 > 12) {
                        *(uint32_u *)v201 = v202;
                    }
                    v203 = (uint64_t)v188 + *(uint64_u *)&local_a4f8[56] + 80;
                    v204 = 0;
                    do {
                        v205 = (void *)(v203 + v204);
                        v206 = (uint64_t)v200 + 0x36660 + v204;
                        *(uint128_t *)(v206 - 32) = *(uint128_t *)(v205 - 32);
                        *(uint128_t *)(v206 - 16) = *(uint128_t *)(v205 - 16);
                        v207 = *(v256_u *)v205;
                        v208 = *(v256_u *)(v205 + 48);
                        *(v256_u *)(v206 + 32) = *(v256_u *)(v205 + 32);
                        *(v256_u *)v206 = v207;
                        *(v256_u *)(v206 + 48) = v208;
                        v204 = v204 + 112;
                    } while ((uint64_t)v202 * 112 != v204);
                    *(uint32_u *)(v200 + 0x36634) = v202;
                }
                *(uint8_t *)(v200 + 0x36b80) = *(uint8_t *)(v190 + 1392);
                v209 = *(uint8_t *)v185;
                v210 = (uint64_t)local_a548 + ((uint64_t)((uint32_t)v209 >> 5) << 2) + 320;
                *(uint32_u *)v210 = *(uint32_u *)v210 | ((uint32_t)1 << (v209 & 0x1f));
                v184 = a1->f0x1e984_32;
                v182 = v182 + 1;
            continue_b168:
                v183 = v183 + 1;
            } while (v183 < v184);
        }
        v211 = (void *)a1->f0x30460_64;
        *(uint32_u *)(v211 + 0x6cc44) = v182;
        v212 = *(uint32_u *)(v211 + 0x6cc48);
        if (v212 >= 1) {
            v213 = v212 + 127;
            v214 = 128;
            v215 = 0x2b830;
            do {
                v216 = (void *)a1->f0x30460_64;
                v217 = v216 + 0x36614;
                v218 = *(uint32_u *)v217;
                *(uint32_u *)v217 = v218 + 1;
                v219 = (uint64_t)v218 * 1392;
                v220 = v216 + v214 * 1392;
                v221 = v216 + v219;
                *(uint64_u *)(v221 + 0x36620) = *(uint64_u *)(v220 + 16);
                v222 = v221 + 0x36630;
                *(uint64_u *)v222 = 12;
                v223 = *(uint32_u *)(v220 + 36);
                if (v223 == 0) goto continue_14199bd51;
                if (v223 > 12) {
                    *(uint32_u *)v222 = v223;
                }
                do {
                    v224 = v216 + v215;
                    v225 = v216 + (v219 + 0x36640);
                    *(uint128_t *)v225 = *(uint128_t *)v224;
                    *(uint128_t *)(v225 + 16) = *(uint128_t *)(v224 + 16);
                    v226 = *(v256_u *)(v224 + 32);
                    v227 = *(v256_u *)(v224 + 80);
                    *(v256_u *)(v225 + 64) = *(v256_u *)(v224 + 64);
                    *(v256_u *)(v225 + 32) = v226;
                    *(v256_u *)(v225 + 80) = v227;
                    v216 = v216 + 112;
                } while ((uint64_t)v224 + 112 != (uint64_t)v223 * 112 + (uint64_t)v220 + 48);
                *(uint32_u *)(v221 + 0x36634) = v223;
            continue_14199bd51:
                v214 = v214 + 1;
                *(uint8_t *)(v221 + 0x36b80) = *(uint8_t *)(v220 + 1392);
                v215 = v215 + 1392;
            } while (v214 != (uint32_t)((v213 > 128 ? v213 : 128) + 1));
        }
        sub_141239570(a1);
    }
    a1->f0x30448_32 = 0;
    a1->f0x30450_8 = 1;
    return;
}
