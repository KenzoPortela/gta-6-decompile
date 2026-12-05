#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a7ec80.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140077680.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/1407cca10.h"
#include "unsorted/140844220.h"
#include "unsorted/140e1d800.h"
#include "unsorted/140e1daf0.h"
#include "unsorted/142070830.h"
#include "unsorted/143a73b30.h"
#include "unsorted/144f048e0.h"
#include "unsorted/144f54060.h"
#include "unsorted/145200f60.h"
#include "unsorted/1452017b0.h"
#include "unsorted/1452f0710.h"
#include "unsorted/145647140.h"

int32_t sub_143a7ec80(struct s_143a7ec80_0 *a1, void *a2)
{
    uint64_t r12;
    uint64_t rdi;
    uint8_t v1, v24, v25, v88, v154, v163, v196, v204, v246, v260, v263;
    float v2, v4, v8, v19, v64, v68, v69, v81, v83, v86, v87, v90, v91, v101, v102, v103, v114, v115,
        v124, v129, v195, v210, v211, v212, v213, v218, v243, v244;
    uint128_t v3, v10, v14, v15, v16, v17, v18, v20, v21, v22, v27, v33, v41, v42, v43, v44, v45, v52,
        v56, v59, v61, v72, v73, v74, v75, v76, v77, v78, v79, v82, v84, v89, v94, v96, v105, v109, v110,
        v112, v131, v133, v136, v137, v138, v139, v140, v141, v142, v144, v145, v152, v162, v176, v178,
        v180, v181, v185, v186, v187, v188, v189, v193, v194, v198, v200, v201, v209, v215, v219, v224,
        v225, v226, v228, v231, v233, v234, v235, v236, v237, v238, v241, v242, v245, v252, v254, v255,
        v256, v257, v258, v262, v267, v268, v269, v270, v271, v272, v273, v274, v275;
    int64_t v5, v125, v169, v220, v277, v278;
    uint64_t v6, v23, v29, v30, v31, v32, v35, v38, v39, v40, v46, v47, v48, v50, v51, v53, v54, v55,
        v57, v58, v63, v92, v93, v95, v104, v106, v107, v108, v111, v126, v132, v134, v135, v143, v146,
        v147, v148, v149, v150, v151, v153, v155, v158, v160, v166, v170, v171, v172, v173, v174, v175,
        v177, v183, v184, v190, v199, v202, v207, v208, v217, v221, v222, v227, v230, v232, v240, v276;
    bool v7, v99, v100, v113, v116, v117, v127, v191;
    uint32_t v9, v11, v12, v26, v34, v49, v66, v67, v71, v80, v98, v118, v119, v120, v121, v123, v128,
        v156, v159, v164, v168, v206, v229, v239, v261, v264, v266;
    void *v13, *v37, *v60, *v62, *v65, *v97, *v130, *v179, *v182, *v197, *v216, *v250, *v251, *v253;
    struct s_143a7ec80_40 *v28;
    struct s_143a7ec80_33 *v36;
    int32_t v70, v85, v122, v205, v214, v247, v248, v249, v259, v265;
    struct s_143a7ec80_39 *v157;
    struct s_143a7ec80_35 *v161;
    struct s_143a7ec80_38 *v165;
    struct s_143a7ec80_41 *v167;
    struct s_143a7ec80_36 *v192;
    struct s_143a7ec80_37 *v203;
    struct s_143a7ec80_32 *v223;
    uint8_t local_5958[96];
    uint8_t local_58f8[16];
    uint8_t local_58e8[64];
    uint8_t local_58a8[16];
    uint128_t local_5898;
    uint8_t local_5888[56];
    uint128_t local_5848;
    uint8_t local_5838[16];
    uint64_t local_5820;
    uint8_t local_5818[16];
    uint128_t local_5808;
    uint64_t local_57f0;
    uint8_t local_57e8[96];
    uint8_t local_5788[16];
    uint8_t local_5778[8224];
    uint8_t local_3758[96];
    uint8_t local_36f8[16];
    uint8_t local_36e8[40];
    uint8_t local_35c8[72];
    uint8_t local_3580[72];
    uint8_t local_3538[13392];

    __chkstk();
    *(ptr_u *)&local_5778[8216] = a2;
    *(uint16_u *)&local_5778[8208] = 0;
    *(uint32_u *)&local_5778[8192] = 0;
    *(uint8_t *)&local_5778[8210] = 0;
    *(uint64_u *)&local_3758[8] = 0;
    *(uint64_u *)&local_3758[14] = 0;
    *(uint64_u *)&local_3758[32] = 0x3f800000;
    *(uint64_u *)&local_3758[40] = 0;
    *(uint64_u *)&local_3758[48] = 0x3f80000000000000;
    *(uint64_u *)&local_3758[56] = 0;
    *(uint64_u *)&local_3758[64] = 0;
    *(uint64_u *)&local_3758[72] = 0x3f800000;
    *(uint128_t *)&local_3758[80] = 0;
    *(ptr_u *)local_3758 = a2;
    *(ptr_u *)local_5788 = a1;
    *(ptr_u *)&local_5788[8] = a2;
    if (a1->f0x611_8 == 1) {
        v1 = a1->f0x605_8;
        *(uint64_u *)&local_5958[80] = a1->f0x608_64;
        if (v1 == 1) {
            sub_143a73c80(*(uint64_u *)&g_14924f9a0);
            sub_1452f0710(*(uint64_u *)&g_14924f9a0, a2);
            *(uint64_u *)&local_5958[80] = *(uint64_u *)&local_5958[80] | 0x20;
        }
        a1->f0x610_8 = 1;
        a1->f0x613_8 = 0;
        v2 = a1->f0x2c_f32;
        if (v2 > 0.0f) {
            v3 = cosf(v2);
            *(uint64_u *)&local_5958[80] = *(uint64_u *)&local_5958[80] | 0x400;
            *(uint32_u *)((uint64_t)a2 + 0x1df118) = v3;
        }
        v4 = a1->f0x5f0_f32;
        v5 = f32_to_i64_trunc(f32_round_ceil(v4 * 0.4f));
        v6 = v5 << 1;
        v7 = (uint32_t)v6 > 9;
        if (v7) {
            v8 = v4 * 0.33333334f;
        } else {
            v8 = v4 / (float)(int64_t)(uint64_t)((uint32_t)v5 > 1 ? (uint32_t)v5 : 1);
        }
        v9 = a1->f0x28_32;
        v10 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
        v11 = v7 ? 9 : (uint32_t)(v6 + 1);
        v12 = v11 > 9 ? v11 : 9;
        *(uint32_u *)local_36f8 = v12;
        *(uint32_u *)local_57e8 = v12;
        *(uint32_u *)&local_36f8[4] = v11;
        *(uint32_u *)&local_57e8[4] = v11;
        *(uint32_u *)&local_58f8[8] = v9;
        v13 = (void *)a1 + 960;
        v14 = *(uint128_t *)v13;
        v15 = v_fsub32x4(*(uint128_t *)((void *)a1 + 976), v14);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), v15);
        v19 = (float)(int64_t)(uint64_t)(v7 ? 3 : (uint32_t)v5);
        v20 = v_fmul32x4(v10, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v18, v18, 1, 2, 4, 7))));
        v21 = v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0);
        v22 = v_fmuladd32x4(v_fneg32x4(v20), v21, v14);
        if (a1->f0x5e4_32 != 0xffff) {
            v23 = 0;
            v24 = 0;
            v25 = 1;
            for (;;) {
                v26 = a1->f0x28_32;
                v27 = (uint128_t)as_u32((float)(int32_t)v23);
                local_5848 = v_fmuladd32x4(v20, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v22);
                v28 = (struct s_143a7ec80_40 *)sub_140845bd0(&local_5848, (void *)a1 + 1504, v26);
                v29 = (uint64_t)local_5958 + (v23 << 3);
                *(ptr_u *)(v29 + 376) = v28;
                if (v28 == NULL) {
                    v23 = v23 + 1;
                    if (v23 == v11) {
                        *(uint64_u *)local_58f8 = *(uint64_u *)&local_5788[8];
                        goto L_b38;
                    }
                    v25 = 0;
                } else {
                    *(uint64_u *)(v29 + 8808) = sub_144f0eb80(v28->f0x0_32, a1->f0x28_32);
                    v23 = v23 + 1;
                    v24 = v24 | (v28->f0x8_8 >> 7);
                    if (v11 == v23) break;
                }
            }
            *(uint64_u *)local_58f8 = *(uint64_u *)&local_5788[8];
            if ((v25 & 1) != 0) {
                v30 = (uint64_t)&a1->f0x5e0_32;
                goto L_b41;
            }
        } else {
            *(ptr_u *)local_58f8 = a2;
            v24 = 0;
        }
    L_b38:
        v31 = (uint64_t)&local_36f8[8];
        v30 = (uint64_t)&local_57e8[8];
        v32 = 0;
        do {
            *(uint64_u *)local_5888 = 0;
            *(uint16_u *)&local_5888[16] = 0;
            *(uint32_u *)&local_5888[24] = 0;
            *(uint64_u *)&local_5888[32] = 0;
            *(uint32_u *)&local_5888[48] = 0;
            *(uint64_u *)&local_5888[41] = 0;
            *(uint32_u *)&local_5888[52] = 0xffffffff;
            *(uint64_u *)&local_5888[8] = a1->f0x5f4_64;
            *(uint32_u *)&local_5888[20] = a1->f0x600_32;
            *(uint32_u *)&local_5888[28] = a1->f0x5fc_32;
            v33 = (uint128_t)as_u32((float)(int32_t)v32);
            *(uint8_t *)&local_5888[40] = a1->f0x614_8;
            local_5898 = v_fmuladd32x4(v20, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v22);
            v34 = (uint32_t)sub_14005c700(local_58f8, &local_5898, v31, v30, 0, local_5888);
            if (v34 != 0) {
                a1->f0x610_8 = 0;
                a1->f0x18_32 = v34;
                return 0;
            }
            v32 = v32 + 1;
            v30 = v30 + 8;
            v31 = v31 + 8;
        } while (v11 != v32);
    L_b41:
        if (a1->f0x606_8 == 1) {
            v30 = 0;
            do {
                v35 = (uint64_t)local_5958 + (v30 << 3);
                v36 = *(ptr_u *)(v35 + 376);
                if (v36 != NULL) {
                    *(uint64_u *)(v35 + 8808) = sub_144f0eb80(v36->f0x0_32, a1->f0x28_32);
                    v24 = v24 | (v36->f0x8_8 >> 7);
                }
                v30 = v30 + 1;
            } while (v11 != v30);
            if ((v24 & 1) == 0) {
                a1->f0x610_8 = 0;
                a1->f0x18_32 = 0;
                return 0;
            }
        }
        if ((int32_t)a1->f0x5ec_32 < 2) {
            return (v30 & 0xffffffffffffff00) | 1;
        }
        v37 = (void *)a1 + 1472;
        *(ptr_u *)&local_58e8[24] = (void *)a1 + 1568;
        *(ptr_u *)&local_5958[88] = v13;
        *(ptr_u *)&local_58e8[32] = v37;
        rdi = 1;
        v38 = v11;
        for (;;) {
            v39 = (rdi << 4) + (uint64_t)v13;
            if (rdi > 1) {
                v40 = rdi - 1;
                v41 = *(uint128_t *)(v13 + (v40 << 4));
                v42 = v_fsub32x4(*(uint128_t *)v39, v41);
                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_fmul32x4(v42, rsqrtps(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))));
                v20 = v_fmul32x4(v10, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v45, v45, 1, 2, 4, 7))));
                v46 = v42;
                v22 = v_fmuladd32x4(v_fneg32x4(v20), v21, v41);
            } else {
                v40 = rdi - 1;
                v46 = v_fsub32x4(*(uint128_t *)v39, *(uint128_u *)(v13 + (v40 << 4)));
            }
            v47 = v40 + (uint64_t)v37;
            v48 = 0;
            do {
                v49 = *(uint32_u *)&local_58f8[8];
                v50 = *(uint64_u *)&local_5788[8] + 0x1ca060;
                *(uint32_u *)v50 = *(uint32_u *)v50 + 1;
                v51 = *(uint64_u *)&local_5958[80];
                *(uint64_u *)local_58e8 = v46;
                v52 = (uint128_t)as_u32((float)(int32_t)v48);
                v53 = (uint64_t)local_5958 + (v48 << 3);
                v54 = v53 + 376;
                v55 = *(uint64_u *)v54;
                v56 = v_fmuladd32x4(v20, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v22);
                *(uint128_t *)local_58a8 = v56;
                v57 = sub_140e1daf0(local_5778, local_58a8, local_58e8, local_5888, v55, v51, 1, v49, local_5838);
                if (v57 != 0) {
                    v58 = sub_144f0eb80(*(uint32_u *)v57, v49);
                    if (v58 != 0) {
                        if (a1->f0x605_8 != 1) goto continue_b55;
                        *(uint64_u *)&local_58e8[56] = v38;
                        if (rdi == 1 && (a1->f0x60b_8 & 0x40) != 0) {
                            *(uint128_t *)local_58e8 = v56;
                            sub_144f54060(*(uint64_u *)&g_14924f9a0, *(uint64_u *)&local_5788[8], local_58e8, 30, a1->f0x28_32, 0);
                        }
                        v59 = *(uint128_t *)v39;
                        *(uint128_t *)local_5818 = v56;
                        local_5808 = v59;
                        if ((uint8_t)sub_145200f60(local_3758, local_5818, &local_5808, sub_1452017b0, 0, local_58e8, 0, 0x3e99999a) == 0) {
                            v60 = *(ptr_u *)&local_58e8[32];
                            *(uint128_t *)*(uint64_u *)&local_58e8[24] = *(uint128_t *)local_58e8;
                            v47 = (uint64_t)v60 + (int32_t)(rdi - 1);
                            goto L_b155;
                        }
                        v38 = *(uint64_u *)&local_58e8[56];
                        goto continue_b55;
                    }
                }
                v61 = *(uint128_t *)local_5888;
                v62 = *(ptr_u *)&local_58e8[24];
                *(uint64_u *)&local_58e8[56] = v38;
                *(uint128_t *)v62 = v61;
                goto L_b155;
            continue_b55:
                *(uint8_t *)v47 = 1;
                *(uint64_u *)v54 = v57;
                *(uint64_u *)(v53 + 8808) = v58;
                v48 = v48 + 1;
            } while (v38 != v48);
            v13 = *(ptr_u *)&local_5958[88];
            v37 = *(ptr_u *)&local_58e8[32];
            rdi = rdi + 1;
            if ((int64_t)rdi >= (int32_t)a1->f0x5ec_32) {
                return (rdi & 0xffffffffffffff00) | 1;
            }
        }
    }
    v63 = a1->f0x608_64;
    if (a1->f0x605_8 == 1) {
        sub_143a73c80(*(uint64_u *)&g_14924f9a0);
        sub_1452f0710(*(uint64_u *)&g_14924f9a0, a2);
        v63 = v63 | 0x20;
    }
    a1->f0x610_8 = 1;
    v64 = a1->f0x2c_f32;
    if (v64 > 0.0f) {
        *(uint32_u *)((uint64_t)a2 + 0x1df118) = (uint32_t)as_u128(cosf(v64));
        v63 = v63 | 0x400;
    }
    if (a1->f0x108_f32 > 0.0f) {
        a1->f0x610_8 = 1;
        a1->f0x613_8 = 0;
        a1->f0x130_16 = 0;
        if (a1->f0x5e0_32 == -1) {
            *(uint64_u *)&local_5958[80] = 0;
            v65 = NULL;
        } else {
            v66 = a1->f0x5e4_32;
            *(uint64_u *)&local_5958[80] = 0;
            if (v66 == 0xffff) {
                v65 = NULL;
            } else {
                v67 = a1->f0x28_32;
                *(uint128_t *)local_5888 = *(uint128_t *)((void *)a1 + 208);
                v65 = (void *)sub_140845bd0(local_5888, (void *)a1 + 1504, v67);
                if (v65 == NULL) {
                    *(uint64_u *)&local_5958[80] = 0;
                    v65 = NULL;
                } else {
                    *(uint64_u *)&local_5958[80] = sub_144f0eb80(*(uint32_u *)v65, a1->f0x28_32);
                }
            }
        }
        *(uint64_u *)local_58a8 = *(uint64_u *)&local_5788[8];
        v68 = a1->f0xfc_f32;
        v69 = (v68 + v68) / a1->f0x100_f32;
        v70 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v69 < 0.0f), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v69);
        if (v70 < -2) {
            v71 = 0;
        } else {
            v72 = a1->f0xf0_32;
            v73 = *(uint128_t *)&a1->f0xf0_32;
            *(ptr_u *)&local_58f8[8] = (void *)a1 + 448;
            *(ptr_u *)&local_58e8[56] = (void *)a1 + 224;
            v74 = v_shuffle32x4(v73, v72, 0, 1, 5, 4);
            v75 = a1->f0xf8_32;
            v76 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v74);
            v77 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v74);
            v78 = v_shuffle32x4(v76, v76, 1, 0, 7, 7);
            v79 = v_fadd32x4(v77, v78);
            v80 = 0;
            v81 = 0.0f;
            v82 = v_shuffle32x4(v_shuffle32x4(v79, v79, 0, 0, 6, 5), v_fsub32x4(v78, v77), 5, 1, -1, 3);
            v83 = 0.0f;
            v84 = v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v74);
            v85 = 0;
            v71 = 0;
            v86 = 0.0f;
            v87 = 0.0f;
            rdi = 0;
            v88 = 0;
            for (;;) {
                v89 = *(uint128_t *)((void *)a1 + 208);
                if (v80 == 1) {
                    v90 = v83 + a1->f0x100_f32;
                    v89 = v_fmuladd32x4(v82, v_shuffle32x4((uint128_t)as_u32(v90), (uint128_t)as_u32(v90), 0, 0, 0, 0), v89);
                    v83 = v90;
                } else if (v80 == -1) {
                    v91 = v81 + a1->f0x100_f32;
                    v89 = v_fmuladd32x4(v_fneg32x4(v82), v_shuffle32x4((uint128_t)as_u32(v91), (uint128_t)as_u32(v91), 0, 0, 0, 0), v89);
                    v81 = v91;
                }
                v92 = *(uint64_u *)&local_5958[80];
                v93 = *(uint64_u *)&local_5788[8];
                local_5848 = v89;
                local_5898 = v84;
                v94 = sub_140e1d800(local_5788, &local_5848, &local_5898, local_58a8, a1, v92, v65, v93);
                v95 = v85;
                v96 = (uint32_t)v94;
                v97 = *(ptr_u *)&local_58f8[8];
                v71 = v71 + 1;
                *(uint32_u *)((void *)a1 + (v95 << 2) + 308) = v94;
                v98 = v85 + 1;
                *(uint128_t *)(v97 + (v95 << 4)) = v_fmuladd32x4(v_shuffle32x4(*(uint128_t *)&a1->f0xf0_32, (uint128_t)a1->f0xf0_32, 0, 1, 5, 4), v_shuffle32x4(v96, v96, 0, 0, 0, 0), v89);
                v99 = v80 == 0;
                if (v99) {
                    *(uint128_t *)*(uint64_u *)&local_58e8[56] = local_5848;
                    v80 = 0;
                    v85 = v98;
                    v86 = as_f32((uint32_t)v94);
                    v87 = as_f32((uint32_t)v94);
                } else {
                    v100 = v99 | ((v80 >> 31) & 1);
                    if (v100) {
                        v101 = v87;
                    } else {
                        v101 = v86;
                    }
                    if (v100) {
                        v87 = as_f32((uint32_t)v94);
                    } else {
                        v86 = as_f32((uint32_t)v94);
                    }
                    v102 = v101 + a1->f0x108_f32;
                    if (as_f32((uint32_t)v94) >= v102) {
                        v103 = (float)(int32_t)v80 * a1->f0x100_f32;
                        v104 = *(uint64_u *)&local_5788[8];
                        *(ptr_u *)&local_5958[88] = v65;
                        *(uint128_t *)&local_58e8[32] = v84;
                        *(uint128_t *)&local_57e8[80] = v82;
                        *(uint64_u *)&local_58e8[24] = v104;
                        v105 = v_fmuladd32x4(v_fneg32x4(v82), v_shuffle32x4((uint128_t)as_u32(v103), (uint128_t)as_u32(v103), 0, 0, 0, 0), v89);
                        v106 = 0;
                        for (;;) {
                            v107 = *(uint64_u *)&local_58e8[24];
                            v108 = *(uint64_u *)&local_5958[88];
                            v109 = v_fmul32x4(v_fadd32x4(v105, v89), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v110 = *(uint128_t *)&local_58e8[32];
                            v111 = *(uint64_u *)&local_5958[80];
                            *(uint128_t *)local_36f8 = v109;
                            *(uint128_t *)local_57e8 = v110;
                            v112 = sub_140e1d800(local_5788, local_36f8, local_57e8, local_58a8, a1, v111, v108, v107);
                            v113 = !(v102 >= as_f32((uint32_t)v112));
                            if (v113) {
                                v89 = v109;
                            } else {
                                v101 = as_f32((uint32_t)v112);
                            }
                            v114 = *(float_u *)(*(uint64_u *)local_5788 + 264);
                            if (!v113) {
                                v105 = v109;
                            }
                            v94 = v_select32x4(insert128(v112, (uint32_t)-(int32_t)!(as_f32((uint32_t)v112) <= v102), 0, 32), v112, v94);
                            v115 = as_f32((uint32_t)v94) - v101;
                            if ((!(v114 > v115) & ((uint32_t)v106 < 2)) != 0) {
                                v106 = (uint32_t)(v106 + 1);
                            } else {
                                break;
                            }
                        }
                        if (!(v115 >= a1->f0x108_f32)) {
                            v82 = *(uint128_t *)&local_57e8[80];
                            v84 = *(uint128_t *)&local_58e8[32];
                            v65 = *(ptr_u *)&local_5958[88];
                        } else {
                            v84 = *(uint128_t *)&local_58e8[32];
                            v82 = *(uint128_t *)&local_57e8[80];
                            v65 = *(ptr_u *)&local_5958[88];
                            v116 = (int32_t)v80 > 0;
                            v117 = (int32_t)v80 < 1;
                            v118 = v116 ? 1 : (uint32_t)(uint8_t)rdi;
                            v119 = v117 ? 1 : (uint32_t)v88;
                            *(uint128_t *)((void *)a1 + ((uint32_t)v117 << 4) + 272) = v_fmuladd32x4(v_shuffle32x4(*(uint128_t *)&a1->f0xf0_32, (uint128_t)a1->f0xf0_32, 0, 1, 5, 4), v_shuffle32x4((uint128_t)as_u32(v101), (uint128_t)as_u32(v101), 0, 0, 0, 0), v89);
                            *(uint8_t *)((void *)a1 + ((uint64_t)v116 ^ 0x131)) = 1;
                            if (((uint8_t)v118 & 1) != 0 && ((uint8_t)v119 & 1) != 0) {
                                rdi = v118;
                                break;
                            }
                            rdi = v118;
                            v88 = v119;
                            v80 = -v80;
                        }
                        v85 = v85 + 4;
                    } else {
                        v85 = v98;
                    }
                }
                if (((uint8_t)rdi & 1) == 0 && (v88 & 1) == 0) {
                    v80 = v80 == 0 ? 1 : -v80;
                }
                if (v85 >= (v70 < 26 ? v70 : 26) + 3) break;
            }
        }
        a1->f0x5ec_32 = v71;
    } else {
        if (a1->f0x104_8 != 1) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 208))) & 7) != 0) {
                v120 = (uint32_t)sub_143a80a90(local_5788, a1);
                return v120;
            }
            v121 = a1->f0x28_32;
            *(ptr_u *)local_5818 = a2;
            *(uint32_u *)&local_5958[88] = v121;
            v122 = a1->f0x5ec_32;
            v123 = v122 - 1;
            *(uint32_u *)local_36f8 = v123 > 32 ? v123 : 32;
            *(uint32_u *)&local_36f8[4] = v123;
            v124 = a1->f0x5f0_f32;
            v125 = f32_to_i64_trunc(f32_round_ceil(v124 * 0.4f));
            v126 = v125 << 1;
            v127 = (uint32_t)v126 < 10;
            v128 = v127 ? (uint32_t)(v126 + 1) : 9;
            if (v122 >= 2) {
                if ((uint32_t)v126 > 9) {
                    v129 = v124 * 0.33333334f;
                } else {
                    v129 = v124 / (float)(int64_t)(uint64_t)((uint32_t)v125 + ((uint32_t)v125 == 0));
                }
                v130 = (void *)a1 + 960;
                v131 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(v127 ? (uint32_t)v125 : 3));
                v132 = 0;
                v133 = *(uint128_t *)v130;
                v134 = (uint64_t)local_36e8;
                v135 = (uint64_t)local_3580;
                do {
                    v132 = v132 + 1;
                    v136 = *(uint128_t *)(v130 + (v132 << 4));
                    v137 = v_fsub32x4(v136, v133);
                    v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
                    v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                    v140 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7))), v137);
                    v141 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v140, v140, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v140, v140, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4((uint128_t)as_u32(v129), (uint128_t)as_u32(v129), 0, 0, 0, 0));
                    v142 = v_fmul32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0) | u128(0x8000000080000000, 0x8000000080000000), v141);
                    r12 = 0;
                    v143 = v134;
                    do {
                        v144 = (uint128_t)as_u32((float)(int32_t)r12);
                        v145 = v_fmul32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v141);
                        *(uint128_t *)v143 = v_fadd32x4(v145, v_fadd32x4(v142, v133));
                        *(uint128_t *)(v143 + 144) = v_fadd32x4(v_fadd32x4(v142, v136), v145);
                        v146 = v135 + (r12 << 3);
                        *(uint64_u *)(v146 - 72) = 0;
                        *(uint64_u *)v146 = 0;
                        r12 = r12 + 1;
                        v143 = v143 + 16;
                    } while (v128 != r12);
                    v133 = v136;
                    v134 = v134 + 432;
                    v135 = v135 + 432;
                } while (v132 != v123);
            }
            if (v128 != 1) {
                if (v122 != 2) {
                    v147 = (uint64_t)local_3538;
                    v148 = 0;
                    do {
                        v149 = 0;
                        do {
                            v150 = v147 + v149;
                            v151 = v150 - 288;
                            v152 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v151, *(uint128_u *)v150), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            *(uint128_t *)v151 = v152;
                            *(uint128_t *)v150 = v152;
                            v149 = v149 + 16;
                        } while ((uint64_t)v128 << 4 != v149);
                        v148 = v148 + 1;
                        v147 = v147 + 432;
                    } while (v148 != (uint32_t)(v122 - 2));
                }
            }
            if (a1->f0x5e4_32 != 0xffff) {
                *(uint32_u *)&local_5958[80] = 0;
                v153 = 0;
                v154 = 1;
                for (;;) {
                    v155 = v153 << 3;
                    rdi = *(uint64_u *)local_5788;
                    for (;;) {
                        v156 = *(uint32_u *)(rdi + 40);
                        *(uint128_t *)local_5888 = *(uint128_t *)(local_3580 + (v155 << 1) - 360);
                        v157 = (struct s_143a7ec80_39 *)sub_140845bd0(local_5888, rdi + 1504, v156);
                        v158 = (uint64_t)local_5958 + (v153 << 3);
                        *(ptr_u *)(v158 + 9104) = v157;
                        if (v157 == NULL) break;
                        rdi = *(uint64_u *)local_5788;
                        *(uint64_u *)(v158 + 9176) = sub_144f0eb80(v157->f0x0_32, *(uint32_u *)(rdi + 40));
                        v159 = *(uint32_u *)&local_5958[80];
                        v153 = v153 + 1;
                        v155 = v155 + 8;
                        *(uint32_u *)&local_5958[80] = ((uint64_t)v159 & 0xffffffffffffff00) | ((uint8_t)v159 | (v157->f0x8_8 >> 7));
                        if (v128 == v153) {
                            if ((v154 & 1) != 0) goto L_b125;
                            goto break_143a7ff70;
                        }
                    }
                    v153 = v153 + 1;
                    if (v153 == v128) break;
                    v154 = 0;
                }
            } else {
                *(uint32_u *)&local_5958[80] = 0;
            }
        break_143a7ff70:
            v160 = 0;
            do {
                v161 = *(ptr_u *)local_5788;
                *(uint64_u *)local_57e8 = 0;
                *(uint16_u *)&local_57e8[16] = 0;
                *(uint32_u *)&local_57e8[24] = 0;
                *(uint64_u *)&local_57e8[32] = 0;
                *(uint32_u *)&local_57e8[48] = 0;
                *(uint64_u *)&local_57e8[41] = 0;
                *(uint32_u *)&local_57e8[52] = 0xffffffff;
                v162 = *(uint128_t *)(local_3580 + (v160 << 1) - 360);
                *(uint64_u *)&local_57e8[8] = v161->f0x5f4_64;
                *(uint32_u *)&local_57e8[20] = v161->f0x600_32;
                *(uint32_u *)&local_57e8[28] = v161->f0x5fc_32;
                v163 = v161->f0x614_8;
                local_5848 = v162;
                *(uint8_t *)&local_57e8[40] = v163;
                v164 = (uint32_t)sub_14005c700(local_5818, &local_5848, local_3580 + v160, local_35c8 + v160, 0, local_57e8);
                if (v164 != 0) {
                    v165 = *(ptr_u *)local_5788;
                    v165->f0x610_8 = 0;
                    v165->f0x18_32 = v164;
                    return 0;
                }
                v160 = v160 + 8;
            } while ((uint64_t)v128 << 3 != v160);
            rdi = *(uint64_u *)local_5788;
            v155 = v128;
        L_b125:
            if (*(uint8_t *)(rdi + 1542) == 1) {
                v155 = 0;
                do {
                    v166 = (uint64_t)local_5958 + (v155 << 3);
                    v167 = *(ptr_u *)(v166 + 9104);
                    if (v167 != NULL) {
                        *(uint64_u *)(v166 + 9176) = sub_144f0eb80(v167->f0x0_32, *(uint32_u *)(*(uint64_u *)local_5788 + 40));
                        v168 = *(uint32_u *)&local_5958[80];
                        *(uint32_u *)&local_5958[80] = ((uint64_t)v168 & 0xffffffffffffff00) | ((uint8_t)v168 | (v167->f0x8_8 >> 7));
                    }
                    v155 = v155 + 1;
                } while (v128 != v155);
                rdi = *(uint64_u *)local_5788;
                if ((*(uint8_t *)&local_5958[80] & 1) == 0) {
                    *(uint8_t *)(rdi + 1552) = 0;
                    *(uint32_u *)(rdi + 24) = 0;
                    return 0;
                }
            }
            if (*(int32_u *)(rdi + 1516) < 2) {
                return (rdi & 0xffffffffffffff00) | 1;
            }
            rdi = *(uint32_u *)&local_5958[88];
            *(uint64_u *)&local_58f8[8] = *(uint32_u *)&local_36f8[4];
            v169 = 0;
            v170 = (uint64_t)local_36f8;
            v171 = v63 | 1;
            do {
                *(uint64_u *)&local_5958[80] = v169 + 1;
                v172 = 0;
                v173 = (v155 & 0xffffffffffffff00) | 1;
                for (;;) {
                    v174 = v170 + (v172 << 1);
                    v175 = v174 + 16;
                    v176 = *(uint128_t *)v175;
                    v177 = v174 + 160;
                    v178 = *(uint128_t *)v177;
                    v179 = *(ptr_u *)&local_5788[8];
                    *(uint128_t *)local_57e8 = 0;
                    v180 = v_fsub32x4(v178, v176);
                    v181 = v_shuffle32x4(v180, 0, 0, 1, 6, 3);
                    *(uint64_u *)local_5838 = v180;
                    v182 = (void *)((uint64_t)v179 + 0x1ca060);
                    *(uint32_u *)v182 = *(uint32_u *)v182 + 1;
                    v183 = v170 + v172;
                    v184 = *(uint64_u *)(v183 + 304);
                    v185 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
                    v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
                    v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                    v188 = rsqrtps(v187);
                    v189 = v_fcmp_olt32x4(0, v187) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v188, v188), v187), u128(0x3f0000003f000000, 0x3f0000003f000000)), v188, v188), v181);
                    local_5898 = *(uint128_t *)v175;
                    v190 = sub_140e1daf0(local_5778, &local_5898, local_5838, local_57e8, v184, v171, 1, (uint32_t)rdi, local_58f8);
                    v191 = v190 == 0;
                    if (v191) {
                        v192 = *(ptr_u *)local_5788;
                        v193 = v_shuffle32x4(v_fmul32x4(v189, v_fsub32x4(*(uint128_t *)local_57e8, v176)), 0, 0, 1, 2, 7);
                        v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                        v195 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7)));
                        if (!(3.4028235e38f > v195)) {
                            v173 = 0;
                            v195 = 3.4028235e38f;
                        } else {
                            *(uint128_t *)((void *)v192 + 1568) = *(uint128_t *)local_57e8;
                            v173 = 0;
                        }
                    } else {
                        v192 = *(ptr_u *)local_5788;
                        v195 = 3.4028235e38f;
                    }
                    if (v192->f0x605_8 == 1) {
                        v196 = v192->f0x60b_8 & 0x40;
                        *(uint64_u *)&local_58e8[32] = v171;
                        if (v196 != 0) {
                            v197 = *(ptr_u *)&g_14924f9a0;
                            *(uint128_t *)local_58a8 = *(uint128_t *)v175;
                            sub_144f54060(v197, *(uint64_u *)&local_5788[8], local_58a8, 30, v192->f0x28_32, 0);
                        }
                        v198 = *(uint128_t *)v177;
                        local_5808 = *(uint128_t *)v175;
                        *(uint128_t *)local_58e8 = v198;
                        v199 = sub_145200f60(local_3758, &local_5808, local_58e8, sub_1452017b0, ((int64_t)(v63 << 37) >> 63) & v63, local_58a8, 0, 0x3e99999a);
                        rdi = *(uint32_u *)&local_5958[88];
                        v171 = *(uint64_u *)&local_58e8[32];
                        if ((uint8_t)v199 == 0) {
                            v200 = v_shuffle32x4(v_fmul32x4(v189, v_fsub32x4(*(uint128_t *)local_57e8, v176)), 0, 0, 1, 2, 7);
                            v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                            if (v195 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7)))) {
                                *(uint128_t *)(*(uint64_u *)local_5788 + 1568) = *(uint128_t *)local_58a8;
                            }
                            v173 = 0;
                        }
                    }
                    if (*(uint64_u *)&local_5958[80] < *(uint64_u *)&local_58f8[8]) {
                        *(uint64_u *)(v183 + 736) = v190;
                        if (v191) {
                            v202 = 0;
                        } else {
                            v202 = sub_144f0eb80(*(uint32_u *)v190, (uint32_t)rdi);
                        }
                        *(uint64_u *)(v183 + 808) = v202;
                    }
                    v172 = v172 + 8;
                    if ((uint64_t)v128 << 3 == v172) break;
                }
                v203 = *(ptr_u *)local_5788;
                v204 = (uint8_t)v173 & 1;
                *(uint8_t *)((void *)v203 + v169 + 1472) = v204;
                if (v204 != 0) goto continue_143a80388;
                v203->f0x610_8 = 0;
                v120 = (rdi & 0xffffffffffffff00) | 1;
                v205 = v203->f0x5ec_32;
                if (v205 <= (int32_t)v169) {
                    return v120;
                }
                memset((void *)v203 + 1472 + v169, 0, (uint64_t)(v205 + ~(uint32_t)v169) + 1);
                return v120;
            continue_143a80388:
                v169 = *(uint64_u *)&local_5958[80];
                v155 = (v173 & 0xffffffffffffff00) | v204;
                v170 = v170 + 432;
            } while (v169 < (int64_t)(int32_t)v203->f0x5ec_32 - 1);
            return (rdi & 0xffffffffffffff00) | 1;
        }
        a1->f0x610_8 = 1;
        a1->f0x613_8 = 0;
        *(uint32_u *)&local_5958[80] = a1->f0x28_32;
        *(uint64_u *)local_5838 = 0;
        *(uint64_u *)local_58f8 = 0;
        if (a1->f0x5e0_32 != -1 && a1->f0x5e4_32 != 0xffff) {
            v206 = *(uint32_u *)&local_5958[80];
            *(uint128_t *)local_57e8 = *(uint128_t *)((void *)a1 + 208);
            v207 = sub_140845bd0(local_57e8, (void *)a1 + 1504, v206);
            *(uint64_u *)local_58f8 = v207;
            if (v207 != 0) {
                *(uint64_u *)local_5838 = sub_144f0eb80(*(uint32_u *)v207, a1->f0x28_32);
            }
        }
        v208 = (uint64_t)a1 + 960;
        local_5820 = *(uint64_u *)&local_5788[8];
        v209 = *(uint128_t *)((void *)a1 + 208);
        *(uint128_t *)v208 = v209;
        v210 = a1->f0xf0_f32;
        v211 = a1->f0xf4_f32;
        v212 = a1->f0x100_f32;
        v213 = a1->f0xfc_f32;
        v214 = 1;
        v215 = (uint128_t)as_u32(v212);
        v216 = (void *)a1 + 976;
        v217 = 1;
        do {
            v218 = as_f32((uint32_t)v215) * (float)v214;
            v219 = insert128(v215, as_u32(v218 * f32_fma(v210, -4.371139e-8f, -v211)), 0, 32);
            *(uint128_t *)v216 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v219, insert128(v215, as_u32(v218 * f32_fma(v211, -4.371139e-8f, v210)), 0, 32), 0, 4, -1, -1), v219, 0, 1, -1, 4), v209);
            if (v217 == 31) {
                v217 = 32;
                break;
            }
            if (v214 == -1) {
                v215 = insert128(v215, as_u32(as_f32((uint32_t)v215) + v212), 0, 32);
            }
            v217 = v217 + 1;
            v214 = -v214;
            v216 = v216 + 16;
        } while (!(as_f32((uint32_t)v215) > v213));
        a1->f0x5ec_32 = v217;
        *(ptr_u *)&local_58f8[8] = (void *)a1 + 224;
        v220 = 0;
        do {
            v221 = *(uint64_u *)&local_5788[8] + 0x1ca060;
            *(uint32_u *)v221 = *(uint32_u *)v221 + 1;
            *(uint64_u *)local_36f8 = 0;
            *(uint16_u *)local_36e8 = 0;
            *(uint32_u *)&local_36e8[8] = 0;
            *(uint64_u *)&local_36e8[16] = 0;
            *(uint32_u *)&local_36e8[32] = 0;
            *(uint64_u *)&local_36e8[25] = 0;
            *(uint128_t *)local_5888 = v209;
            *(uint32_u *)&local_36e8[36] = 0xffffffff;
            *(uint64_u *)&local_36f8[8] = a1->f0x5f4_64;
            *(uint32_u *)&local_36e8[4] = a1->f0x600_32;
            *(uint32_u *)&local_36e8[12] = a1->f0x5fc_32;
            *(uint8_t *)&local_36e8[24] = 1;
            local_5848 = *(uint128_t *)v208;
            v222 = sub_14005c700(&local_5820, &local_5848, local_5838, local_58f8, local_5888, local_36f8);
            if (v220 == 0) {
                *(uint128_t *)*(uint64_u *)&local_58f8[8] = *(uint128_t *)local_5888;
            }
            if ((uint32_t)v222 == 0) {
                v223 = *(ptr_u *)local_58f8;
                if (a1->f0x605_8 != 1 || (v223->f0x28_8 & 0x3e) == 0) {
                    v224 = a1->f0xf0_32;
                    v225 = *(uint128_t *)&a1->f0xf0_32;
                    v226 = a1->f0xf8_32;
                    local_5898 = 0;
                    v227 = a1->f0x608_64;
                    v228 = v_fmul32x4(v_shuffle32x4(v226, v226, 0, 0, 0, 0), v_shuffle32x4(v225, v224, 0, 1, 5, 4));
                    *(uint64_u *)local_58e8 = v228;
                    v229 = *(uint32_u *)&local_5958[80];
                    *(uint128_t *)local_58a8 = *(uint128_t *)v208;
                    v230 = sub_140e1daf0(local_5778, local_58a8, local_58e8, &local_5898, v223, v227, 1, v229, &local_57f0);
                    if (a1->f0x605_8 == 1) {
                        v231 = v_fadd32x4(u128(0x3e800000, 0x0), *(uint128_u *)v208);
                        *(uint128_t *)local_5818 = v231;
                        local_5808 = v_fadd32x4(v228, v231);
                        if ((uint8_t)sub_145200f60(local_3758, local_5818, &local_5808, sub_1452017b0, 0, local_58e8, 0, 0x3e99999a) == 0) {
                            if (v230 != 0) {
                                v232 = (uint64_t)local_58e8;
                            } else {
                                v233 = v_fsub32x4(v209, *(uint128_u *)local_58e8);
                                v234 = v_fsub32x4(v209, local_5898);
                                v235 = v_shuffle32x4(v_fmul32x4(v233, v233), 0, 0, 1, 2, 7);
                                v236 = v_shuffle32x4(v_fmul32x4(v234, v234), 0, 0, 1, 2, 7);
                                v237 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
                                v238 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
                                v232 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7))) ? (uint64_t)local_58e8 : (uint64_t)&local_5898;
                            }
                            local_5898 = *(uint128_t *)v232;
                            goto L_143a7f1b3;
                        }
                    }
                    if (v230 != 0) {
                        v239 = 0x7f7fffff;
                        v240 = v208;
                    } else {
                    L_143a7f1b3:
                        v241 = v_fsub32x4(*(uint128_t *)v208, local_5898);
                        v242 = v_fmul32x4(v241, v241);
                        v243 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7)));
                        v244 = as_f32(rsqrtss(as_u32(v243)));
                        v239 = (uint32_t)-(int32_t)(1.1754944e-38f <= v243) & as_u32(f32_fma(f32_fma(-0.5f, v244 * v244 * v243, 0.5f), v244, v244) * v243);
                        v240 = (uint64_t)&local_5898;
                    }
                    *(uint32_u *)((void *)a1 + (v220 << 2) + 308) = v239;
                    v245 = *(uint128_t *)v240;
                    goto continue_b28;
                }
            }
            *(uint32_u *)((void *)a1 + (v220 << 2) + 308) = 0;
            v245 = *(uint128_t *)v208;
        continue_b28:
            *(uint128_t *)(v208 - 512) = v245;
            v220 = v220 + 1;
            v208 = v208 + 16;
        } while (v220 < (int32_t)a1->f0x5ec_32);
        rdi = (uint64_t)&local_5898;
    }
    a1->f0x18_32 = 0;
    return (rdi & 0xffffffffffffff00) | 1;
L_b155:
    *(uint8_t *)v47 = 0;
    v246 = a1->f0x610_8;
    a1->f0x610_8 = 0;
    v247 = a1->f0x5ec_32;
    v248 = v246 != 0 ? (uint32_t)rdi : 0xffffffff;
    if (v247 > (int32_t)rdi) {
        memset((void *)a1 + (uint32_t)rdi + 1472, 0, (uint64_t)(~(uint32_t)rdi + v247) + 1);
    }
    if (a1->f0x612_8 != 1 || v248 == -1) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v249 = v248 + 1;
    if (v249 >= v247) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)&local_5958[80] = v249;
    for (;;) {
        v250 = *(ptr_u *)&local_5958[88];
        v251 = v250 + (*(uint64_u *)&local_5958[80] << 4);
        v252 = *(uint128_t *)v251;
        *(ptr_u *)&local_58e8[32] = v251;
        v253 = v250 + ((int64_t)(int32_t)rdi << 4);
        v254 = *(uint128_t *)v253;
        *(ptr_u *)&local_58e8[24] = v253;
        v255 = v_fsub32x4(v252, v254);
        v256 = v_shuffle32x4(v_fmul32x4(v255, v255), 0, 0, 1, 2, 7);
        v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
        v258 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7))), v255);
        *(uint128_t *)local_58e8 = *(uint128_t *)v251;
        v259 = 0;
        v260 = 0;
        for (;;) {
            *(uint64_u *)local_5888 = 0;
            *(uint16_u *)&local_5888[16] = 0;
            *(uint32_u *)&local_5888[24] = 0;
            *(uint64_u *)&local_5888[32] = 0;
            *(uint8_t *)&local_5888[40] = 1;
            *(uint32_u *)&local_5888[48] = 0;
            *(uint64_u *)&local_5888[41] = 0;
            *(uint32_u *)&local_5888[52] = 0xffffffff;
            local_5820 = 0;
            local_57f0 = 0;
            *(uint64_u *)&local_5888[8] = 0x40400000;
            *(uint32_u *)&local_5888[20] = a1->f0x600_32;
            v261 = a1->f0x5fc_32;
            v262 = (uint128_t)as_u32(((float)v259 - v19) * v8);
            *(uint128_t *)local_5838 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v258, v258, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v258, v258, 1, 2, 4, 7))), v_shuffle32x4(v262, v262, 0, 0, 0, 0), v254);
            *(uint32_u *)&local_5888[28] = v261;
            if ((uint32_t)sub_14005c700(local_58f8, local_5838, &local_5820, &local_57f0, local_58e8, local_5888) != 0) break;
            v263 = v260 | a1->f0x605_8;
            v264 = v259 + 1;
            if (*(uint32_u *)&local_58e8[56] == v264) {
                *(uint128_t *)local_5888 = *(uint128_t *)local_58e8;
                if ((v263 & 1) != 0) {
                    if ((uint8_t)sub_144f54060(*(uint64_u *)&g_14924f9a0, *(uint64_u *)&local_5788[8], local_5888, 10, *(uint32_u *)&local_58f8[8], 0) == 0) {
                        return (rdi & 0xffffffffffffff00) | 1;
                    }
                }
                v265 = rdi + 2;
                *(uint128_t *)((void *)a1 + 1584) = *(uint128_t *)local_5888;
                a1->f0x613_8 = 1;
                if (v265 >= (int32_t)a1->f0x5ec_32) {
                    if ((int32_t)rdi < 0) {
                        v266 = 0xc479c000;
                        a1->f0x63c_32 = v266;
                        return (rdi & 0xffffffffffffff00) | 1;
                    }
                    v267 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_58e8[32], *(uint128_u *)*(uint64_u *)&local_58e8[24]);
                    v268 = v_shuffle32x4(v_fmul32x4(v267, v267), 0, 0, 1, 2, 7);
                    v269 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
                    v270 = v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v270) > 1e-6f)) {
                        v266 = 0xc479c000;
                        a1->f0x63c_32 = v266;
                        return (rdi & 0xffffffffffffff00) | 1;
                    }
                } else {
                    v267 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)&local_5958[88] + ((int64_t)v265 << 4)), *(uint128_u *)*(uint64_u *)&local_58e8[32]);
                    v271 = v_shuffle32x4(v_fmul32x4(v267, v267), 0, 0, 1, 2, 7);
                    v272 = v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7));
                    v270 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v270) > 1e-6f)) {
                        v266 = 0xc479c000;
                        a1->f0x63c_32 = v266;
                        return (rdi & 0xffffffffffffff00) | 1;
                    }
                }
                v273 = rsqrtps(v270);
                v274 = v_fcmp_olt32x4(0, v270) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v273, v273), v270), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v273, v273), v267);
                v275 = atan2f(v274 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v274, v274, 1, 1, 7, 7));
                v266 = v_select32x4(insert128(v275, (uint32_t)-(int32_t)(as_f32((uint32_t)v275) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v275) + 3.1415927f), v275, insert128(v275, as_u32(as_f32((uint32_t)v275) + 6.2831855f), 0, 32)), insert128(v275, as_u32(as_f32((uint32_t)v275) + -6.2831855f), 0, 32));
                a1->f0x63c_32 = v266;
                return (rdi & 0xffffffffffffff00) | 1;
            }
            v259 = v264;
            v260 = v263;
        }
        v276 = *(uint64_u *)&local_5958[80];
        v277 = (int32_t)a1->f0x5ec_32;
        rdi = (uint32_t)v276;
        v278 = v276 + 1;
        *(uint64_u *)&local_5958[80] = v278;
        if (v278 >= v277) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
}

int8_t sub_143a80a90(struct s_143a80a90_0 *a1, struct s_143a80a90_1 *a2)
{
    uint32_t v1, v28, v39, v45;
    uint64_t v2, v4, v12, v18, v23, v25, v27, v29, v32, v40;
    void *v3, *v17;
    uint128_t v5, v6, v7, v8, v9, v20, v22, v26, v30, v33, v34, v35, v36, v37, v38, v41, v42;
    float v10, v11, v13, v14, v16, v19, v21, v43, v44;
    int32_t v15;
    int64_t v24;
    struct s_145200f60_0 *v31;
    uint8_t local_1bd[5];
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[56];

    a2->f0x610_8 = 1;
    a2->f0x613_8 = 0;
    *(uint32_u *)&local_1bd[1] = a2->f0x28_32;
    *(uint64_u *)local_198 = 0;
    *(uint64_u *)local_1b8 = 0;
    if (a2->f0x5e0_32 != -1 && a2->f0x5e4_32 != 0xffff) {
        v1 = *(uint32_u *)&local_1bd[1];
        local_128 = *(uint128_t *)((void *)a2 + 208);
        v2 = sub_140845bd0(&local_128, (void *)a2 + 1504, v1);
        *(uint64_u *)local_1b8 = v2;
        if (v2 != 0) {
            *(uint64_u *)local_198 = sub_144f0eb80(*(uint32_u *)v2, a2->f0x28_32);
        }
    }
    local_140 = a1->f0x8_64;
    *(uint64_u *)local_110 = 0;
    *(uint16_u *)&local_110[16] = 0;
    *(uint32_u *)&local_110[24] = 0;
    *(uint64_u *)&local_110[32] = 0;
    *(uint64_u *)&local_110[41] = 0;
    *(uint64_u *)&local_110[48] = 0xffffffff00000000;
    v3 = (void *)a2 + 224;
    *(uint64_u *)&local_110[8] = a2->f0x5f4_64;
    *(uint32_u *)&local_110[20] = 0x3f800000;
    *(uint32_u *)&local_110[28] = a2->f0x5fc_32;
    *(uint8_t *)&local_110[40] = 1;
    local_138 = *(uint128_t *)((void *)a2 + 208);
    v4 = sub_14005c700(&local_140, &local_138, local_198, local_1b8, v3, local_110);
    if ((uint32_t)v4 == 0) {
        v5 = a2->f0xf0_32;
        v6 = a2->f0xf0_64;
        v7 = *(uint128_t *)v3;
        v8 = a2->f0xf8_32;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = a2->f0xf0_f32;
        v11 = a2->f0xf4_f32;
        v12 = (uint64_t)a2 + 960;
        *(uint32_u *)&local_1b8[12] = v4;
        *(uint128_t *)v12 = v_fmuladd32x4(v9, v_shuffle32x4(v6, v5, 0, 1, 5, 4), v7);
        v13 = a2->f0x100_f32;
        v14 = a2->f0xfc_f32;
        v15 = 1;
        v16 = v13;
        v17 = (void *)a2 + 976;
        v18 = 1;
        for (;;) {
            v19 = v16 * (float)v15;
            v20 = sinf(v19);
            v21 = as_f32((uint32_t)as_u128(cosf(v19)));
            v22 = (uint128_t)as_u32(f32_fma(v21, v10, -(v11 * as_f32((uint32_t)v20))));
            *(uint128_t *)v17 = v_fmuladd32x4(v9, v_shuffle32x4(v_shuffle32x4(v22, (uint128_t)as_u32(f32_fma(v10, as_f32((uint32_t)v20), v11 * v21)), 0, 4, -1, -1), v22, 0, 1, -1, 4), v7);
            if (v18 == 31) {
                v18 = 32;
                break;
            }
            if (v15 == -1) {
                v16 = v16 + v13;
            }
            v18 = v18 + 1;
            if (v16 > v14) break;
            v15 = -v15;
            v17 = v17 + 16;
        }
        a2->f0x5ec_32 = v18;
        v23 = *(uint64_u *)local_1b8;
        *(ptr_u *)&local_198[8] = (void *)a1 + 8240;
        v24 = 0;
        do {
            v25 = a1->f0x8_64 + 0x1ca060;
            *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
            v26 = *(uint128_t *)v12;
            local_1a8 = 0;
            v27 = a2->f0x608_64;
            v28 = *(uint32_u *)&local_1bd[1];
            local_158 = v7;
            *(uint64_u *)local_188 = v_fsub32x4(v26, v7);
            v29 = sub_140e1daf0((void *)a1 + 16, &local_158, local_188, &local_1a8, v23, v27, 1, v28, local_1bd);
            if (a2->f0x605_8 == 1) {
                v30 = v_fadd32x4(u128(0x3e800000, 0x0), *(uint128_u *)v12);
                v31 = *(ptr_u *)&local_198[8];
                local_178 = v_fadd32x4(v7, u128(0x3e800000, 0x0));
                local_168 = v30;
                if ((uint8_t)sub_145200f60(v31, &local_178, &local_168, sub_1452017b0, 0, local_188, 0, 0x3e99999a) == 0) {
                    if (v29 != 0) {
                        v32 = (uint64_t)local_188;
                    } else {
                        v33 = v_fsub32x4(v7, *(uint128_u *)local_188);
                        v34 = v_fsub32x4(v7, local_1a8);
                        v35 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                        v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) ? (uint64_t)local_188 : (uint64_t)&local_1a8;
                    }
                    local_1a8 = *(uint128_t *)v32;
                    goto L_143a80e96;
                }
            }
            if (v29 != 0) {
                v39 = 0x7f7fffff;
                v40 = v12;
                goto continue_b21;
            }
        L_143a80e96:
            v41 = v_fsub32x4(v7, local_1a8);
            v42 = v_fmul32x4(v41, v41);
            v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
            v44 = as_f32(rsqrtss(as_u32(v43)));
            v39 = (uint32_t)-(int32_t)(1.1754944e-38f <= v43) & as_u32(f32_fma(f32_fma(-0.5f, v44 * v44 * v43, 0.5f), v44, v44) * v43);
            v40 = (uint64_t)&local_1a8;
        continue_b21:
            *(uint32_u *)((void *)a2 + (v24 << 2) + 308) = v39;
            v24 = v24 + 1;
            *(uint128_t *)(v12 - 512) = *(uint128_t *)v40;
            v12 = v12 + 16;
        } while (v24 < (int32_t)a2->f0x5ec_32);
        v4 = *(uint32_u *)&local_1b8[12];
        v45 = 0;
    } else {
        a2->f0x610_8 = 0;
        v45 = v4;
    }
    a2->f0x18_32 = v45;
    return (uint32_t)v4 == 0;
}
