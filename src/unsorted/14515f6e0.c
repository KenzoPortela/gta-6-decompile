#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14515f6e0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140014c20.h"
#include "unsorted/140039c50.h"
#include "unsorted/14003b530.h"
#include "unsorted/140040120.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1400751c0.h"
#include "unsorted/140075230.h"
#include "unsorted/140291a00.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140440e30.h"
#include "unsorted/1406a8870.h"
#include "unsorted/140c5cec0.h"
#include "unsorted/1410944a0.h"
#include "unsorted/1415bd000.h"
#include "unsorted/1416ef290.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144e3f020.h"
#include "unsorted/144e65310.h"
#include "unsorted/144e89c50.h"
#include "unsorted/144e93bd0.h"
#include "unsorted/144ee01b0.h"
#include "unsorted/144ee01d0.h"
#include "unsorted/144ee02d0.h"
#include "unsorted/144ee03d0.h"
#include "unsorted/144ee0430.h"
#include "unsorted/144ee0570.h"
#include "unsorted/144ee12f0.h"
#include "unsorted/144ee1950.h"
#include "unsorted/144ee2b60.h"

uint64_t sub_14515f6e0(void *a1, void *a2)
{
    uint64_t r14;
    struct s_14515f6e0_32 *v1;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v20, v21, v22, v23, v30, v34, v76,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v94, v95, v96, v135, v136,
        v137, v138, v140, v141, v142, v143, v144, v145, v146, v147, v148, v151, v152;
    int8_t v3;
    uint64_t v4, v5, v14, v19, v24, v27, v28, v39, v49, v51, v58, v63, v75, v99, v106, v107, v115, v116,
        v117, v123, v124, v153, v156, v166, v184, v186, v187, v192, v195, v198, v199, v201, v203, v204,
        v205, v206, v208;
    uint32_t v15, v25, v29, v31, v32, v35, v36, v37, v38, v41, v44, v48, v53, v56, v69, v70, v72, v73,
        v74, v103, v105, v110, v111, v112, v113, v127, v128, v131, v132, v133, v163, v164, v165, v167,
        v170, v173, v182, v185, v188, v189, v190, v191, v193, v196, v200, v202, v211;
    void *v26, *v33, *v54, *v55, *v77, *v98, *v108, *v109, *v120, *v134, *v139, *v171, *v180, *v181, *v194,
        *v207, *v209;
    struct s_144e93bd0_1 *v40;
    struct s_144e93bd0_0 *v42;
    struct s_14515f6e0_35 *v43;
    struct s_14515f6e0_33 *v45;
    struct s_14515f6e0_34 *v46;
    int32_t v47, v50, v104;
    struct s_14515f6e0_69 *v52;
    int64_t v57, v114;
    struct s_14515f6e0_66 *v59;
    struct s_14515f6e0_59 *v60;
    struct s_14515f6e0_67 *v61;
    struct s_14515f6e0_68 *v62;
    struct s_14515f6e0_60 *v64;
    bool v65, v66;
    uint16_t v67, v97, v122, v126, v155, v157, v160, v175;
    struct s_14515f6e0_71 *v68;
    struct s_14515f6e0_70 *v71;
    struct s_144e93bd0_0 *v92;
    struct s_144e93bd0_1 *v93;
    struct s_14515f6e0_62 *v100;
    struct s_14515f6e0_36 *v101;
    struct s_14515f6e0_37 *v102;
    uint8_t v118, v183, v197;
    struct s_14515f6e0_52 *v119;
    struct s_14515f6e0_38 *v121;
    struct s_14515f6e0_54 *v125;
    struct s_14515f6e0_56 *v129;
    struct s_14515f6e0_57 *v130;
    struct s_144e93bd0_0 *v149;
    struct s_144e93bd0_1 *v150;
    struct s_14515f6e0_39 *v154;
    struct s_14515f6e0_42 *v158;
    struct s_144ee01d0_0 *v159;
    struct s_14515f6e0_43 *v161;
    struct s_14515f6e0_45 *v162;
    struct s_14515f6e0_47 *v168;
    struct s_14515f6e0_48 *v169;
    struct s_14515f6e0_49 *v172;
    struct s_14515f6e0_50 *v174;
    v256_t v176, v177, v178, v179;
    struct s_14515f6e0_53 *v210;
    uint8_t local_348[8];
    uint8_t local_340[8];
    uint8_t local_338[8];
    uint32_t local_330;
    uint64_t local_328;
    uint8_t local_320[4];
    uint8_t local_318[4];
    uint8_t local_310[4];
    uint8_t local_308[32];
    uint32_t local_2c8;
    uint8_t local_2b6[2];
    uint8_t local_2b4;
    uint8_t local_2b3;
    uint8_t local_2b2[122];
    uint8_t local_238[192];
    uint8_t local_178[116];
    uint8_t local_f8[64];

    v1 = *(ptr_u *)a2;
    *(ptr_u *)&local_2b2[2] = a1;
    v2 = *(uint128_t *)&g_14840d8c0;
    *(ptr_u *)&local_2b2[58] = a2;
    v3 = v1->f0x6c4_8;
    v4 = (r14 & 0xffffffffffffff00) | (uint8_t)v3;
    v5 = (v3 & 0x20) == 0 ? (uint64_t)v1 + 336 : (uint64_t)v1 + 1440;
    v6 = *(uint128_t *)(v5 + 48);
    v7 = *(uint128_t *)(v5 + 16);
    v8 = *(uint128_t *)(v5 + 32);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v_shuffle32x4(v8, v7, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v_fmul32x4(v9, *(uint128_u *)v5);
    *(uint128_t *)&local_238[176] = v_sub16x8(v6, v2);
    v11 = v_shuffle32x4(v_fsub32x4(v6, v2), *(uint128_u *)&local_238[176], 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmul32x4(v9, v8);
    v14 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 4;
    v15 = *(uint32_u *)(g_14840d870 + v14);
    v16 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v11);
    v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v18 = v_fround_rtz32x4(v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17)));
    v19 = v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    v20 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), ((uint128_t)v19 << 64) | v19, 0, 1, 2, 4);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v20);
    v23 = v_fmul32x4(v9, v7);
    *(uint128_t *)&local_f8[48] = v22;
    *(uint128_t *)local_f8 = v10;
    *(uint128_t *)&local_f8[16] = v23;
    *(uint128_t *)&local_f8[32] = v13;
    if (v15 == 0) {
        v24 = v15;
    } else {
        v25 = v15 - 1;
        v26 = *(ptr_u *)(g_14840d878 + v14);
        v27 = (((uint64_t)v1 >> 33) ^ (uint64_t)v1) * 0xff51afd7ed558ccd;
        v28 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
        v29 = (v28 >> 33) ^ v28;
        v30 = (uint8_t)v29 & 0x7f;
        v31 = v29 >> 7;
        for (;;) {
            v32 = v31 & v25;
            v33 = v26 + (uint64_t)v32 * 1936;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v35 != 0) {
                v36 = (uint16_t)v35;
                do {
                    v37 = ctz32(v36);
                    if (*(uint64_u *)(v33 + 16 + (uint64_t)v37 * 120) != (uint64_t)v1) goto continue_14515f9a7;
                    v38 = (v32 << 4) | v37;
                    if (v38 == -1) {
                        v24 = v25;
                        goto break_b6;
                    }
                    v39 = (uint64_t)(v37 & 0xf) * 120 + ((uint64_t)v26 + (uint64_t)(v38 >> 4) * 1936);
                    v40 = *(ptr_u *)&local_2b2[58];
                    v41 = *(uint16_u *)(v39 + 26);
                    *(uint8_t *)local_308 = 0;
                    *(uint8_t *)local_310 = 0;
                    *(uint8_t *)local_318 = 0;
                    *(uint8_t *)local_320 = 0;
                    *(uint8_t *)local_340 = 0;
                    v42 = *(ptr_u *)&local_2b2[2];
                    local_328 = 0;
                    local_330 = 0;
                    *(uint8_t *)local_338 = 128;
                    *(uint32_u *)local_348 = v41;
                    v43 = (struct s_14515f6e0_35 *)(v39 + 24);
                    v24 = sub_144e93bd0(v42, v40, v43, local_f8, *(uint64_u *)local_348, *(uint64_u *)local_340, *(uint64_u *)local_338, local_330, local_328, *(uint32_u *)local_320, *(uint32_u *)local_318, *(uint32_u *)local_310, *(uint64_u *)local_308);
                    return v24;
                continue_14515f9a7:
                    v44 = (v36 - 1) & v36;
                    v36 = v44;
                } while (v36 != 0);
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                v24 = v25;
                break;
            }
            v31 = v32 + 1;
        }
    }
break_b6:
    v45 = (struct s_14515f6e0_33 *)v1->f0x140_64;
    if (v45 == NULL) {
        return v24;
    }
    v46 = *(ptr_u *)&local_2b2[58];
    v47 = v45->f0x14_32;
    *(ptr_u *)&local_2b2[10] = v1;
    *(ptr_u *)&local_2b2[90] = v45;
    v48 = (v46->f0x8_32 >> 3) & 7;
    v49 = v1->f0x6a0_64;
    *(uint64_u *)&local_2b2[114] = (uint32_t)v47;
    *(uint64_u *)&local_2b2[74] = v49;
    v50 = v3 > -1 ? v47 : 1;
    *(uint64_u *)&local_2b2[98] = v48;
    if (v50 < 1) {
        *(uint32_u *)&local_2b2[42] = 0;
        v24 = (uint32_t)v50;
    } else {
        *(uint32_u *)&local_2b2[42] = 0;
        *(uint8_t *)&local_2b2[30] = v3;
        *(uint64_u *)&local_2b2[66] = (uint32_t)v50;
        *(uint32_u *)&local_2b2[22] = v48 - 1;
        v51 = 0;
        do {
            if ((int8_t)v4 < 0) {
                v52 = *(ptr_u *)&local_2b2[10];
                v24 = sub_145160e10(v52->f0x8_64, v52->f0x140_64);
                if (v24 == 0) goto continue_b116;
                v53 = 0;
            } else {
                v24 = v51 * 112;
                v54 = (void *)v45->f0x18_64;
                v55 = v54 + v24;
                if ((~*(uint32_u *)v55 & 0x3fffff) == 0) goto continue_b116;
                if ((*(uint32_u *)(v45->f0x30_64 + ((uint64_t)((uint32_t)v51 >> 5) << 2)) >> ((uint32_t)v51 & 0x1f)) & 1 || *(uint8_t *)(v55 + 32) != 0) goto continue_b116;
                v56 = v45->f0x14_32;
                if (*(uint32_u *)&local_2b2[98] != 0) {
                    v24 = sub_145160cc0(v56, v54, (uint32_t)v51);
                    if (v24 != 0) {
                        v53 = *(uint32_u *)&local_2b2[22];
                        goto L_b125;
                    }
                }
                v24 = sub_145160cb0(v56, v54, (uint32_t)v51);
                if (v24 == 0) goto continue_b116;
                v53 = (uint32_t)sub_145160cd0(v56, v54, (uint32_t)v51);
            }
        L_b125:
            v57 = v53;
            v58 = sub_144e65310(v24 + 32, v53);
            if (v53 > 3 || (uint32_t)v58 == 0) {
                v24 = v58;
                goto continue_b116;
            }
            v59 = *(ptr_u *)(v24 + (v57 << 3) + 80);
            if (v59 == NULL) {
                v24 = v57;
                goto continue_b116;
            }
            v60 = *(ptr_u *)(v45->f0x18_64 + v51 * 112 + 96);
            if (v60 == NULL) {
                v60 = *(ptr_u *)(v24 + 16);
            }
            v61 = *(ptr_u *)&local_2b2[10];
            v24 = sub_145160d30(v61->f0x140_64, (__clobbered_rdx & 0xffffffffffffff00) | v61->f0x6c5_8, (uint32_t)v51);
            if ((uint8_t)v24 == 0) {
                *(uint32_u *)&local_2b2[34] = 0;
            } else {
                v62 = *(ptr_u *)&local_2b2[74];
                v24 = sub_145160d10(v62->f0x1c_32, v62->f0x20_64, (uint32_t)v51);
                *(uint32_u *)&local_2b2[34] = v24;
            }
            *(uint16_u *)local_178 = 0;
            if (v59->f0x8_16 != 0) {
                *(uint32_u *)&local_2b2[26] = v53;
                *(ptr_u *)&local_2b2[50] = v60;
                v63 = 0;
                do {
                    v64 = *(ptr_u *)(v59->f0x0_64 + (v63 << 3));
                    if (((*(uint32_u *)(*(uint64_u *)&local_2b2[2] + 240) >> 8) & v64->f0x34_8) == 0) goto continue_b114;
                    v65 = v64->f0x14_16 == 0;
                    v66 = (v64->f0x35_8 & 1) == 0;
                    if ((int8_t)v4 < 0 || (v65 & v66) != 0) {
                        v67 = *(uint16_u *)&g_14840d918;
                        if (*(uint8_t *)&local_2b2[34] != 0) {
                            v68 = *(ptr_u *)&local_2b2[74];
                            v69 = (uint32_t)sub_145160df0(v68->f0x1c_32, v68->f0x20_64, (uint32_t)v51) & 0xffffff;
                            v70 = 2;
                        } else {
                            v70 = 0;
                            v69 = 0xffffffff;
                        }
                        local_2c8 = 0xffffffff;
                        *(v256_u *)local_308 = v256(0, 0, 0, 0);
                        v71 = (struct s_14515f6e0_70 *)sub_140291a00(*(uint64_u *)&local_2b2[2], *(uint64_u *)&local_2b2[10], v64, *(uint32_u *)&local_2b2[26], local_178, v60, 0, 0x400000, v70, 0, 0xffffffff, v69, *(uint64_u *)local_308, __unset(stack_70), __unset(stack_78), __unset(stack_80), 0xffffffff, 1, 0, 0, __unset(stack_a8));
                        if (v71 == NULL) goto continue_b114;
                        v72 = v71->f0x0_32;
                        v73 = v72 >> 16;
                        if (v73 != 0xffff) {
                            v74 = v73;
                        } else {
                            v71->f0x0_32 = ((uint32_t)v67 << 16) | (uint16_t)v72;
                            v74 = v67;
                        }
                        *(v256_u *)local_238 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_238 = 0x3f800000;
                        *(uint32_u *)&local_238[20] = 0x3f800000;
                        *(uint32_u *)&local_238[40] = 0x3f800000;
                        if ((int8_t)v4 > -1) {
                            v75 = v51 << 4;
                            if (*(uint32_u *)(*(uint64_u *)&local_2b2[10] + v75 + 408) == 0) {
                                v76 = 0;
                            } else {
                                v77 = *(ptr_u *)(*(uint64_u *)&local_2b2[10] + 400 + v75);
                                v78 = *(uint128_t *)(v77 + 16);
                                v79 = *(uint128_t *)v77;
                                v80 = *(uint128_t *)(v77 + 32);
                                v81 = v_shuffle32x4(v79, v80, 0, 4, 1, 5);
                                v82 = v_shuffle32x4(v78, 0, 0, 4, 1, 5);
                                v83 = v_shuffle32x4(v79, v80, 2, 6, 3, 7);
                                v84 = v_shuffle32x4(v78, 0, 2, 6, 3, 7);
                                *(uint128_t *)local_238 = v_shuffle32x4(v81, v82, 0, 4, 1, 5);
                                *(uint128_t *)&local_238[16] = v_shuffle32x4(v81, v82, 2, 6, 3, 7);
                                *(uint128_t *)&local_238[32] = v_shuffle32x4(v83, v84, 0, 4, 1, 5);
                                v76 = v_shuffle32x4(v83, v84, 2, 6, 3, 7);
                            }
                        } else {
                            v76 = 0;
                        }
                        v85 = *(uint32_u *)local_238;
                        v86 = *(uint32_u *)&local_238[4];
                        v87 = *(uint32_u *)&local_238[8];
                        v88 = *(uint32_u *)&local_238[36];
                        v89 = *(uint32_u *)&local_238[40];
                        v90 = (uint32_t)v76;
                        v91 = *(uint32_u *)&local_238[24];
                        v92 = *(ptr_u *)&local_2b2[2];
                        v93 = *(ptr_u *)&local_2b2[58];
                        v94 = *(uint32_u *)&local_238[16];
                        v95 = *(uint32_u *)&local_238[20];
                        v96 = *(uint32_u *)&local_238[32];
                        *(uint128_t *)local_238 = v_fmuladd32x4(v13, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v10)));
                        *(uint128_t *)&local_238[16] = v_fmuladd32x4(v13, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v10)));
                        *(uint128_t *)&local_238[32] = v_fmuladd32x4(v13, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v10)));
                        *(uint128_t *)&local_238[48] = v_fmuladd32x4(v13, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmuladd32x4(v10, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v22)));
                        sub_144e93bd0(v92, v93, v71, local_238, v74, 0, 128, 0, 0, 0, 0, 0, 0);
                    } else {
                        v97 = v64->f0x36_16;
                        if (v97 == 0) goto continue_b114;
                        v4 = v60->f0x10_64;
                        v98 = (void *)v64->f0x20_64;
                        v99 = 0;
                        do {
                            v100 = *(ptr_u *)(v4 + ((uint64_t)*(uint16_u *)(v98 + (v99 << 1)) << 3));
                            *(uint8_t *)local_2b2 = 0;
                            *(uint8_t *)local_2b6 = 0;
                            if ((uint8_t)sub_144ee01d0(*(uint64_u *)&local_2b2[2], v100->f0x3c_32, local_238, local_2b2, local_2b6, 0, 0) != 0 && *(uint8_t *)local_2b2 == 0 && *(uint8_t *)local_2b6 == 0) {
                                *(uint32_u *)&local_2b2[42] = *(uint32_u *)&local_2b2[42] + (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v64->f0x8_64 + (v99 << 3)) + 8) + 64) + 312) >> 10);
                            }
                            v99 = v99 + 1;
                        } while (v97 != v99);
                    }
                continue_b114:
                    v24 = v59->f0x8_16;
                    v4 = (v4 & 0xffffffffffffff00) | *(uint8_t *)&local_2b2[30];
                    v63 = v63 + 1;
                    v60 = *(ptr_u *)&local_2b2[50];
                } while (v63 < v24);
            }
            v45 = *(ptr_u *)&local_2b2[90];
        continue_b116:
            v51 = v51 + 1;
        } while (v51 != *(uint64_u *)&local_2b2[66]);
    }
    v101 = *(ptr_u *)&local_2b2[10];
    if ((int8_t)v4 < 0) {
        return v24;
    }
    v102 = *(ptr_u *)&local_2b2[2];
    *(uint8_t *)&local_2b6[1] = 1;
    if (v102->f0x314_8 == 0) {
        v103 = *(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384;
        if (*(uint32_u *)&g_14840d8ec < v103 && *(uint32_u *)&local_2b2[42] + *(uint32_u *)&g_14840d90c <= *(uint32_u *)&g_1484207dc) {
            *(uint8_t *)&local_2b6[1] = *(uint32_u *)&g_14840dc50 >= v103;
        }
    }
    *(uint32_u *)&local_2b2[86] = *(uint16_u *)&g_14840d918;
    v104 = *(uint32_u *)&local_2b2[114];
    *(uint32_u *)&g_14840dcd4 = 0;
    *(uint32_u *)&g_14840f4dc = 0;
    *(uint32_u *)&g_14840f8e4 = 0;
    *(uint32_u *)&g_14840fcec = 0;
    *(uint32_u *)&g_14840fef4 = 0;
    *(uint32_u *)&g_1484100fc = 0;
    *(uint32_u *)&g_148410504 = 0;
    *(uint32_u *)&g_148410914 = 0;
    *(uint32_u *)&g_148416924 = 0;
    *(uint32_u *)&g_148416d2c = 0;
    *(uint32_u *)&g_148416e34 = 0;
    if (v104 < 1) {
        return 0;
    }
    v105 = *(uint64_u *)&local_2b2[98];
    *(uint32_u *)&local_2b2[22] = 0;
    *(uint32_u *)&local_2b2[26] = 0;
    *(uint32_u *)&local_2b2[110] = v105 - 1;
    *(ptr_u *)&local_2b2[34] = (void *)v101 + 400;
    v106 = 0;
    do {
        v107 = v106 * 112;
        v108 = (void *)v45->f0x18_64;
        v109 = v108 + v107;
        v110 = ~*(uint32_u *)v109;
        if ((v110 & 0x3fffff) == 0) {
            v24 = v110;
            goto continue_b39;
        }
        v111 = *(uint32_u *)(v45->f0x30_64 + ((uint64_t)((uint32_t)v106 >> 5) << 2));
        if ((v111 >> ((uint32_t)v106 & 0x1f)) & 1) {
            v24 = v111;
            goto continue_b39;
        }
        v112 = v45->f0x14_32;
        if (*(uint32_u *)&local_2b2[98] != 0) {
            v24 = sub_145160cc0(v112, v108, (uint32_t)v106);
            if (v24 != 0) {
                if (*(uint8_t *)(v109 + 32) == 0) {
                    v113 = *(uint32_u *)&local_2b2[110];
                    goto L_b47;
                }
                goto continue_b39;
            }
        }
        v24 = sub_145160cb0(v112, v108, (uint32_t)v106);
        if (v24 == 0 || *(uint8_t *)(v109 + 32) != 0) goto continue_b39;
        v113 = (uint32_t)sub_145160cd0(v112, v108, (uint32_t)v106);
    L_b47:
        v114 = v113;
        v115 = sub_144e65310(v24 + 32, v113);
        if (v113 > 3 || (uint32_t)v115 == 0) {
            v24 = v115;
            goto continue_b39;
        }
        v116 = *(uint64_u *)(v24 + (v114 << 3) + 80);
        *(uint64_u *)&local_2b2[50] = v116;
        if (v116 == 0) {
            v24 = v116;
            goto continue_b39;
        }
        v117 = *(uint64_u *)(v109 + 96);
        *(uint64_u *)&local_2b2[66] = v117;
        if (v117 == 0) {
            *(uint64_u *)&local_2b2[66] = *(uint64_u *)(v24 + 16);
        }
        if ((uint8_t)sub_145160d30(v101->f0x140_64, (__clobbered_rdx & 0xffffffffffffff00) | v101->f0x6c5_8, (uint32_t)v106) == 0) {
            v118 = 0;
        } else {
            v119 = *(ptr_u *)&local_2b2[74];
            v120 = (void *)v119->f0x20_64;
            if ((uint8_t)sub_145160d10(v119->f0x1c_32, v120, (uint32_t)v106) == 0) {
                v118 = 0;
            } else {
                sub_144e89f90(v120, (uint32_t)v106);
                v118 = 1;
            }
        }
        *(uint16_u *)local_2b2 = 0;
        v121 = *(ptr_u *)&local_2b2[50];
        v122 = v121->f0x8_16;
        if (v122 == 0) {
            v24 = v122;
            goto continue_b39;
        }
        if (*(uint8_t *)&local_2b6[1] != 0) {
            v123 = *(uint64_u *)&local_2b2[34] + (v106 << 4);
            *(uint64_u *)&local_2b2[42] = v123 + 8;
            v124 = 0;
            do {
                v125 = *(ptr_u *)(v121->f0x0_64 + (v124 << 3));
                if (((*(uint32_u *)(*(uint64_u *)&local_2b2[2] + 240) >> 8) & v125->f0x34_8) == 0 || (v125->f0x14_16 == 0 && (v125->f0x35_8 & 1) == 0)) goto continue_b93;
                v126 = *(uint16_u *)&g_14840d918;
                if (v118 == 0) {
                    v127 = 0;
                    v128 = 0xffffffff;
                } else {
                    v129 = *(ptr_u *)&local_2b2[74];
                    v128 = (uint32_t)sub_145160df0(v129->f0x1c_32, v129->f0x20_64, (uint32_t)v106) & 0xffffff;
                    v127 = 2;
                }
                local_2c8 = 0xffffffff;
                *(v256_u *)local_308 = v256(0, 0, 0, 0);
                v130 = (struct s_14515f6e0_57 *)sub_140291a00(*(uint64_u *)&local_2b2[2], *(uint64_u *)&local_2b2[10], v125, v114, local_2b2, *(uint64_u *)&local_2b2[66], 0, 0x400000, v127, 0, 0xffffffff, v128, *(uint64_u *)local_308, __unset(stack_70), __unset(stack_78), __unset(stack_80), 0xffffffff, 1, 0, 0, __unset(stack_a8));
                if (v130 == NULL) goto continue_b93;
                v131 = v130->f0x0_32;
                v132 = v131 >> 16;
                if (v132 == 0xffff) {
                    v130->f0x0_32 = ((uint32_t)v126 << 16) | (uint16_t)v131;
                    v133 = v126;
                } else {
                    v133 = v132;
                }
                v134 = *(ptr_u *)&local_2b2[42];
                *(v256_u *)local_238 = v256(0, 0, 0, 0);
                *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_238 = 0x3f800000;
                *(uint32_u *)&local_238[20] = 0x3f800000;
                *(uint32_u *)&local_238[40] = 0x3f800000;
                if (*(uint32_u *)v134 == 0) {
                    v135 = *(uint128_t *)local_238;
                    v136 = 0;
                    v137 = *(uint128_t *)&local_238[16];
                    v138 = *(uint128_t *)&local_238[32];
                } else {
                    v139 = *(ptr_u *)v123;
                    v140 = *(uint128_t *)(v139 + 16);
                    v141 = *(uint128_t *)v139;
                    v142 = *(uint128_t *)(v139 + 32);
                    v143 = v_shuffle32x4(v141, v142, 0, 4, 1, 5);
                    v144 = v_shuffle32x4(v140, 0, 0, 4, 1, 5);
                    v145 = v_shuffle32x4(v141, v142, 2, 6, 3, 7);
                    v146 = v_shuffle32x4(v140, 0, 2, 6, 3, 7);
                    v135 = v_shuffle32x4(v143, v144, 0, 4, 1, 5);
                    v136 = v_shuffle32x4(v145, v146, 2, 6, 3, 7);
                    v137 = v_shuffle32x4(v143, v144, 2, 6, 3, 7);
                    v138 = v_shuffle32x4(v145, v146, 0, 4, 1, 5);
                }
                v147 = (uint32_t)v135;
                v148 = (uint32_t)v136;
                v149 = *(ptr_u *)&local_2b2[2];
                v150 = *(ptr_u *)&local_2b2[58];
                v151 = (uint32_t)v137;
                *(uint128_t *)local_238 = v_fmuladd32x4(v13, v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v10)));
                v152 = (uint32_t)v138;
                *(uint128_t *)&local_238[16] = v_fmuladd32x4(v13, v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v10)));
                *(uint128_t *)&local_238[32] = v_fmuladd32x4(v13, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v10)));
                *(uint128_t *)&local_238[48] = v_fmuladd32x4(v13, v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmuladd32x4(v10, v_shuffle32x4(v148, v148, 0, 0, 0, 0), v22)));
                sub_144e93bd0(v149, v150, v130, local_238, v133, 0, 128, 0, 0, 0, 0, 0, 0);
            continue_b93:
                v121 = *(ptr_u *)&local_2b2[50];
                v124 = v124 + 1;
                v24 = v121->f0x8_16;
            } while (v124 < v24);
            v45 = *(ptr_u *)&local_2b2[90];
            v101 = *(ptr_u *)&local_2b2[10];
        } else {
            v153 = 0;
            v24 = v122;
            do {
                v154 = *(ptr_u *)(v121->f0x0_64 + (v153 << 3));
                if (((*(uint32_u *)(*(uint64_u *)&local_2b2[2] + 240) >> 8) & v154->f0x34_8) == 0 || (v154->f0x14_16 == 0 && (v154->f0x35_8 & 1) == 0)) goto continue_b38;
                v155 = v154->f0x36_16;
                if (v155 == 0) {
                    v121 = *(ptr_u *)&local_2b2[50];
                } else {
                    v156 = 0;
                    v157 = v155;
                    do {
                        v158 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_2b2[66] + 16) + ((uint64_t)*(uint16_u *)(v154->f0x20_64 + (v156 << 1)) << 3));
                        *(uint8_t *)local_2b6 = 1;
                        v159 = *(ptr_u *)&local_2b2[2];
                        local_2b3 = 0;
                        local_2b4 = 0;
                        if ((uint8_t)sub_144ee01d0(v159, v158->f0x3c_32, local_2b6, &local_2b3, &local_2b4, 0, 0) == 0 || local_2b3 != 0 || local_2b4 != 0) goto continue_b36;
                        v160 = *(uint16_u *)&g_14840d918;
                        v24 = sub_144ee01b0();
                        if ((uint32_t)v24 <= v160) {
                            return v24;
                        }
                        v161 = *(ptr_u *)(v154->f0x8_64 + (v156 << 3));
                        v162 = (struct s_14515f6e0_45 *)v161->f0x40_64;
                        v163 = *(uint32_u *)(*(uint64_u *)(v161->f0x8_64 + 64) + 312);
                        if ((uint8_t)sub_144d9db40(v162) == 0) {
                            if (v162 == NULL) {
                                v164 = *(uint32_u *)(v161->f0x10_64 + 8);
                            } else {
                                v164 = (v162->f0xa_32 & 0x7fffff) * 3;
                            }
                            *(uint32_u *)&local_2b2[30] = v164;
                            v165 = *(uint32_u *)&g_14840f8e4;
                            *(uint32_u *)&g_14840f8e4 = v165 + 1;
                            *(uint64_u *)(g_14840f8e8 + ((uint64_t)v165 << 3)) = 0;
                            v166 = (uint64_t)&g_14840dcd0;
                        } else {
                            *(uint32_u *)&local_2b2[30] = (v162->f0xa_32 & 0x7fffff) * 3;
                            v167 = *(uint32_u *)&g_14840f8e4;
                            *(uint32_u *)&g_14840f8e4 = v167 + 1;
                            *(ptr_u *)(g_14840f8e8 + ((uint64_t)v167 << 3)) = v162;
                            v166 = (uint64_t)&g_14840dcd0;
                        }
                        *(ptr_u *)local_238 = v158;
                        *(ptr_u *)&local_2b2[42] = v158;
                        *(v256_u *)&local_238[96] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_238[80] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_238[48] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_238[16] = v256(0, 0, 0, 0);
                        v168 = *(ptr_u *)&local_2b2[10];
                        *(ptr_u *)&local_238[128] = v161;
                        *(uint64_u *)&local_238[136] = 0x400000;
                        *(uint64_u *)&local_238[144] = 0xffffffff0000ffff;
                        *(uint16_u *)&local_238[152] = 0;
                        *(uint32_u *)&local_238[160] = 0;
                        if ((uint8_t)sub_145160d30(v168->f0x140_64, (v166 & 0xffffffffffffff00) | v168->f0x6c5_8, (uint32_t)v106) != 0) {
                            v169 = *(ptr_u *)&local_2b2[74];
                            v170 = v169->f0x1c_32;
                            v171 = (void *)v169->f0x20_64;
                            if ((uint8_t)sub_145160d10(v170, v171, (uint32_t)v106) != 0) {
                                *(uint32_u *)&local_238[140] = 2;
                                *(uint32_u *)&local_238[148] = (uint32_t)sub_145160df0(v170, v171, (uint32_t)v106) & 0xffffff;
                            }
                        }
                        v172 = *(ptr_u *)&g_148406390;
                        v173 = *(uint32_u *)&local_2b2[30];
                        v174 = *(ptr_u *)&local_2b2[2];
                        *(uint32_u *)&local_2b2[22] = *(uint32_u *)&local_2b2[22] + (v163 >> 10);
                        v101 = *(ptr_u *)&local_2b2[10];
                        *(v256_u *)&local_178[84] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_178[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_178 = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_2b2[26] = *(uint32_u *)&local_2b2[26] + v173;
                        *(ptr_u *)&local_238[8] = v101;
                        sub_144ee0570(local_238, local_178, v174->f0xfc_32, v174->f0xf8_32, (uint32_t)((*(uint64_u *)(v172->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), v174->f0xe9_8 ^ 1);
                        v175 = *(uint16_u *)&g_14840d918;
                        v176 = *(v256_u *)local_178;
                        v177 = *(v256_u *)&local_178[32];
                        v178 = *(v256_u *)&local_178[64];
                        v179 = *(v256_u *)&local_178[84];
                        v180 = *(ptr_u *)&g_1484063d8;
                        *(uint16_u *)&g_14840d918 = v175 + 1;
                        v181 = v180 + (uint64_t)v175 * 116;
                        *(v256_u *)(v181 + 84) = v179;
                        *(v256_u *)(v181 + 64) = v178;
                        *(v256_u *)(v181 + 32) = v177;
                        *(v256_u *)v181 = v176;
                        v182 = *(uint32_u *)&g_14840dcd4;
                        v183 = *(uint8_t *)local_2b6;
                        v184 = (uint64_t)v182 * 48;
                        *(uint32_u *)&g_14840dcd4 = v182 + 1;
                        sub_144ee0430((void *)&g_14840dcd8 + v184, v161, v183, 0);
                        v185 = *(uint32_u *)&g_14840f4dc;
                        v186 = v161->f0x8_64;
                        *(uint32_u *)&g_14840f4dc = v185 + 1;
                        *(uint64_u *)(g_14840f4e0 + ((uint64_t)v185 << 3)) = v186;
                        v187 = *(uint64_u *)&local_2b2[42];
                        v188 = *(uint32_u *)&g_1484100fc;
                        *(uint32_u *)&g_1484100fc = v188 + 1;
                        *(uint64_u *)(g_148410100 + ((uint64_t)v188 << 3)) = v187;
                        *(uint8_t *)(g_14840dcda + v184) = v106;
                        v157 = v154->f0x36_16;
                    continue_b36:
                        v156 = v156 + 1;
                    } while (v156 < v157);
                    v121 = *(ptr_u *)&local_2b2[50];
                    v24 = v121->f0x8_16;
                }
            continue_b38:
                v153 = v153 + 1;
            } while (v153 < (uint16_t)v24);
            v45 = *(ptr_u *)&local_2b2[90];
        }
    continue_b39:
        v106 = v106 + 1;
    } while (v106 != *(uint64_u *)&local_2b2[114]);
    v189 = *(uint32_u *)&g_14840dcd4;
    v190 = *(uint32_u *)&local_2b2[22];
    if (v189 == 0) {
        return v24;
    }
    v24 = sub_1400751c0(v190, v189);
    if ((uint8_t)v24 == 0) {
        return v24;
    }
    v191 = v101->f0xf0_32;
    v43 = (struct s_14515f6e0_35 *)sub_144ee1950(v101, v190, *(uint32_u *)&local_2b2[26], &g_14840dcd8, *(uint32_u *)&g_14840dcd4, v191, 0);
    if (v43 == NULL) {
        v192 = *(uint32_u *)&g_14840d8a8;
        *(ptr_u *)local_178 = v101;
        sub_144ee2b60(g_14840d870 + (v192 << 4), local_238, local_178);
        v193 = *(uint32_u *)&local_238[12];
        v43 = (struct s_14515f6e0_35 *)((uint64_t)(v193 & 0xf) * 120 + ((uint64_t)(v193 >> 4) * 1936 + *(uint64_u *)local_238) + 24);
    }
    v43->f0x8_64 = (uint64_t)v101;
    v194 = (void *)v43 + 48;
    if (v43->f0x34_32 == 0) {
        v195 = sub_144ee03d0(v194, v191, 0);
        v196 = v190;
        v43->f0x60_64 = 0;
        v197 = 0;
    } else {
        v198 = v43->f0x20_64;
        v199 = v43->f0x18_64;
        v195 = sub_144ee03d0(v194, v191, 0);
        v196 = *(uint32_u *)&local_2b2[22];
        if ((v199 | v198) == 0) {
            v43->f0x60_64 = 0;
            v197 = 0;
        } else {
            v197 = 1;
        }
    }
    sub_144ee12f0(v43, &g_14840dcd8, *(uint32_u *)&g_14840dcd4, (uint32_t)v195, v196, *(uint32_u *)&local_2b2[26], 0, 0);
    if ((v43->f0x20_64 | v43->f0x18_64) != 0) {
        v200 = *(uint32_u *)&g_14840dc54;
        v201 = (uint64_t)v200 * 72 + *(uint64_u *)&g_14840dc70;
        v43->f0x58_64 = v201;
        v202 = *(uint32_u *)&g_14840dcd4;
        *(uint32_u *)&g_14840dc54 = v200 + v202;
        if (v202 != 0) {
            v203 = *(uint64_u *)&local_2b2[10] + 944;
            v204 = 0;
            v205 = 0;
            v206 = (uint64_t)*(uint32_u *)&local_2b2[86] * 116;
            v207 = (void *)g_14840dcda;
            do {
                sub_144ee02d0(v201 + v204, (uint32_t)v205, &g_14840dcd0, *(uint64_u *)(g_148410100 + (v205 << 3)), 1, *(uint64_u *)&g_1484063d8 + v206, *(uint64_u *)&local_2b2[10], 0);
                v208 = (uint32_t)*(uint8_t *)v207 << 4;
                v201 = v43->f0x58_64;
                v209 = (void *)(v201 + v204);
                *(uint32_u *)(v209 + 16) = *(uint32_u *)(*(uint64_u *)&local_2b2[34] + v208 + 12);
                v210 = (struct s_14515f6e0_53 *)(v203 + v208);
                if (*(uint64_u *)v210 == 0 || *(uint32_u *)((void *)v210 + 8) == 0 || v210->f0xc_32 == -1) {
                    v210 = (struct s_14515f6e0_53 *)(v208 + *(uint64_u *)&local_2b2[34]);
                }
                v205 = v205 + 1;
                *(uint32_u *)(v209 + 20) = v210->f0xc_32;
                *(uint32_u *)(v209 + 56) = 0;
                v204 = v204 + 72;
                v206 = v206 + 116;
                v207 = v207 + 48;
            } while (v205 < *(uint32_u *)&g_14840dcd4);
        }
    }
    v211 = *(uint32_u *)&local_2b2[86];
    v43->f0x2_16 = v211;
    if (v197 == 0) {
        v43->f0x54_32 = v191;
    }
    *(uint32_u *)local_348 = v211;
    v42 = *(ptr_u *)&local_2b2[2];
    v40 = *(ptr_u *)&local_2b2[58];
    local_328 = 0;
    local_330 = 0;
    *(uint8_t *)local_338 = 128;
    *(uint8_t *)local_308 = 0;
    *(uint8_t *)local_310 = 0;
    *(uint8_t *)local_318 = 0;
    *(uint8_t *)local_320 = 0;
    *(uint8_t *)local_340 = 0;
    v24 = sub_144e93bd0(v42, v40, v43, local_f8, *(uint64_u *)local_348, *(uint64_u *)local_340, *(uint64_u *)local_338, local_330, local_328, *(uint32_u *)local_320, *(uint32_u *)local_318, *(uint32_u *)local_310, *(uint64_u *)local_308);
    return v24;
}

uint64_t sub_145160cb0(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_145160cf0(a1, a2, a3);
}

uint64_t sub_145160cc0(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_145160dc0(a1, a2, a3);
}

int32_t sub_145160cd0(uint32_t a1, void *a2, uint32_t a3)
{
    if (a1 <= a3) {
        return 0;
    }
    return *(uint32_u *)(a2 + (uint64_t)a3 * 112 + 24);
}

uint64_t sub_145160cf0(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;

    if (a1 <= a3) {
        return 0;
    }
    v1 = a2 + (uint64_t)a3 * 112;
    return sub_145160d60(*(uint32_u *)v1, *(uint8_t *)(v1 + 23));
}

int8_t sub_145160d10(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;

    if (a1 > a3) {
        v1 = *(ptr_u *)(a2 + ((uint64_t)a3 << 5));
        if (v1 != NULL) {
            return *(uint32_u *)v1 != -1;
        }
    }
    return 0;
}

int8_t sub_145160d30(struct s_145160d30_0 *a1, uint8_t a2, uint32_t a3)
{
    if (a1 == NULL) {
        return (a2 & 2) >> 1;
    }
    if (a1->f0x14_32 <= a3) {
        return 0;
    }
    return *(uint32_u *)(a1->f0x18_64 + (uint64_t)a3 * 112 + 36) != 0;
}

uint64_t sub_145160d60(uint32_t a1, uint8_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1 & 0x3fffff;
    if (a2 == 0) {
        if (v1 == 0x3fffff) {
            return 0;
        }
        v2 = (void *)sub_14003b530(&g_14a92e7d0, a1);
        if (v2 == NULL) {
            return 0;
        }
    } else {
        if (v1 == 0x3fffff) {
            return 0;
        }
        v3 = sub_14003b530(&g_14a92e8a0, a1);
        if (v3 == 0) {
            return 0;
        }
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) {
            return 0;
        }
        v2 = v4 + 24;
    }
    return *(uint64_u *)v2;
}

uint64_t sub_145160dc0(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;

    if (a1 > a3) {
        v1 = a2 + (uint64_t)a3 * 112;
        v2 = *(uint32_u *)(v1 + 4);
        if ((~v2 & 0x3fffff) != 0) {
            return sub_145160d60(v2, *(uint8_t *)(v1 + 23));
        }
    }
    return 0;
}

int32_t sub_145160df0(uint32_t a1, void *a2, uint32_t a3)
{
    if (a1 <= a3) {
        return 0xffffffff;
    }
    return *(uint32_u *)*(uint64_u *)(a2 + ((uint64_t)a3 << 5));
}

void *sub_145160e10(void *a1, struct s_145160e10_1 *a2)
{
    if (a2 == NULL) {
        return a1;
    }
    return sub_145160e30(a2->f0x14_32, a2->f0x18_64);
}

uint64_t sub_145160e30(uint32_t a1, void *a2)
{
    return sub_144e3f030(a1, a2, 0);
}
