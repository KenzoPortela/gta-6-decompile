#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143aa75c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1407bb060.h"
#include "unsorted/1408d8360.h"
#include "unsorted/140c2afe0.h"
#include "unsorted/140c2b090.h"
#include "unsorted/140d65680.h"
#include "unsorted/1416b92a0.h"
#include "unsorted/143209020.h"
#include "unsorted/1434ae710.h"
#include "unsorted/1439ab6b0.h"
#include "unsorted/1439ab860.h"
#include "unsorted/143aa9340.h"
#include "unsorted/143ab9d00.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eadd50.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450e7a40.h"
#include "unsorted/1451f1f10.h"
#include "unsorted/1451f2080.h"
#include "unsorted/1453333f0.h"
#include "unsorted/1453d0450.h"

void sub_143aa75c0(struct s_143aa75c0_0 *a1, uint64_t a2)
{
    uint128_t xmm7;
    struct s_143aa75c0_33 *v1;
    struct s_143aa75c0_34 *v2;
    uint8_t v3, v7, v14, v95, v119, v171;
    uint32_t v4, v13, v27, v31, v129, v133, v134, v138, v142, v143, v196, v200, v201, v202, v206, v207,
        v210, v212, v217, v219, v221, v226, v233;
    void *v5, *v10, *v16, *v17, *v20, *v120, *v127, *v128, *v136, *v137, *v147, *v152, *v154, *v156, *v172,
        *v213, *v215, *v222, *v224;
    uint64_t v6, v11, v12, v33, v34, v94, v115, v121, v130, v139, v159, v163, v173, v197, v203, v209,
        v214, v216, v218, v223, v225, v234, v240;
    uint128_t v8, v19, v21, v25, v26, v28, v29, v30, v36, v37, v38, v40, v41, v43, v44, v45, v55, v56,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v123, v124, v125, v126,
        v135, v157, v158, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v194, v195, v236, v237, v238, v239, v242, v243, v244, v245;
    struct s_1451f2080_0 *v9;
    float v15, v22, v23, v24, v32, v35, v39, v42, v46, v47, v48, v49, v50, v52, v57, v75, v93, v113, v114,
        v116, v145, v161, v164, v166, v168, v191, v192, v228, v231, v232, v235, v241;
    struct s_143aa75c0_36 *v18;
    int32_t v51, v53, v54, v58, v118, v170;
    struct s_143aa75c0_37 *v117;
    struct s_143aa75c0_39 *v122, *v208;
    struct s_144eadd50_3 *v131;
    struct s_143aa75c0_41 *v132;
    struct s_144eadd50_3 *v140;
    struct s_143aa75c0_42 *v141;
    struct s_143aa75c0_43 *v144;
    struct s_143aa75c0_45 *v146;
    v256_t v148, v149, v150, v153, v155;
    struct s_143aa75c0_46 *v151;
    struct s_1405f4c10_0 *v160;
    bool v162, v165, v167, v227, v230;
    struct s_143aa75c0_47 *v169;
    struct s_140066dc0_0 *v174;
    struct s_140066dc0_0 *v193;
    struct s_144eadd50_3 *v198;
    struct s_143aa75c0_48 *v199;
    struct s_144eadd50_3 *v204;
    struct s_143aa75c0_49 *v205;
    struct s_143aa75c0_50 *v211;
    struct s_143aa75c0_51 *v220;
    struct s_143aa75c0_52 *v229;
    uint8_t local_5d8[96];
    uint8_t local_574[28];
    uint8_t local_558[64];
    uint128_t local_518;
    uint8_t local_508[80];
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint8_t local_490[16];
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint8_t local_428[16];
    uint8_t local_418[16];
    uint8_t local_408[36];
    uint8_t local_3d8[48];
    uint8_t local_3a8[48];
    uint8_t local_378[48];
    uint8_t local_348[136];
    uint8_t local_238[324];

    *(uint64_u *)&local_5d8[64] = a2;
    if (a2 == 0) {
        return;
    }
    v1 = (struct s_143aa75c0_33 *)sub_1450bd950(*(uint32_u *)(*(uint64_u *)&local_5d8[64] + 156));
    if (v1 == NULL || a1 == NULL) {
        return;
    }
    v2 = (struct s_143aa75c0_34 *)v1->f0x2148_64;
    if (v2 == NULL) {
        return;
    }
    sub_1439ab6b0(v2, 0);
    if ((v2->f0x35c14_8 & 8) != 0) {
        sub_1439ab860(v1->f0x2148_64, 0);
        v3 = v2->f0x35c14_8;
        if ((v3 & 8) != 0) {
            v2->f0x35c14_8 = v3 | 2;
        }
    }
    v2->f0x359b8_8 = 1;
    v4 = a1->f0x24_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x28_64;
        v6 = 0;
        for (;;) {
            v7 = *(uint8_t *)(v5 + v6 + 57) & 2;
            if (v7 == 0) break;
            if ((uint64_t)v4 * 192 - 192 != v6) {
                v6 = v6 + 192;
            } else {
                break;
            }
        }
        if (v7 == 0) {
            v8 = *(uint32_u *)(a1->f0x8_64 + 96);
            sub_1405f3dd0(local_490, *(uint64_u *)&local_5d8[64]);
            *(uint32_u *)&local_238[320] = 0;
            if (a1->f0x24_32 != 0) {
                v9 = *(ptr_u *)local_490;
                v10 = (void *)a1 + 96;
                *(uint128_t *)&local_508[48] = v8;
                *(ptr_u *)&local_5d8[88] = a1;
                *(ptr_u *)&local_5d8[72] = v2;
                *(ptr_u *)&local_5d8[80] = (void *)v2 + 0x304a0;
                v11 = *(uint64_u *)&local_490[8];
                *(uint128_t *)&local_508[64] = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                *(ptr_u *)&local_558[16] = v9;
                *(uint64_u *)&local_574[4] = v11;
                v12 = 0;
                v13 = 0;
                v14 = 0;
                v15 = 0.5f;
                for (;;) {
                    v16 = (void *)a1->f0x28_64;
                    *(uint32_u *)&local_574[16] = v13;
                    v17 = v16 + v12 * 192;
                    v18 = (struct s_143aa75c0_36 *)sub_1451f1f40(*(uint64_u *)v17, *(uint64_u *)(v17 + 8), v9, *(uint64_u *)&local_574[4]);
                    if (v18 == NULL) {
                        v13 = v12;
                        v2 = *(ptr_u *)&local_5d8[72];
                        break;
                    }
                    if ((*(uint8_t *)(v17 + 57) & 2) != 0) {
                        v13 = v12;
                        v2 = *(ptr_u *)&local_5d8[72];
                        break;
                    }
                    if (v12 != 0) {
                        if (0.9f >= *(float_u *)(v17 + 68)) {
                            v13 = v12;
                            v2 = *(ptr_u *)&local_5d8[72];
                            break;
                        }
                    }
                    v19 = *(uint128_t *)&local_508[64];
                    v20 = (void *)v18 + 160;
                    v21 = *(uint128_t *)v20;
                    v22 = *(float_u *)(v17 + 52);
                    v23 = *(float_u *)(v17 + 84);
                    v24 = *(float_u *)(v17 + 108);
                    v25 = v_fmuladd32x4(v19, *(uint128_t *)((void *)v18 + 32), *(uint128_u *)v18);
                    v26 = v_fadd32x4(v_fmuladd32x4(*(uint128_t *)((void *)v18 + 48), v19, v_fneg32x4(v25)), *(uint128_u *)((void *)v18 + 16));
                    *(uint64_u *)local_428 = 5;
                    v27 = *(uint32_u *)(v17 + 132);
                    *(uint128_t *)&local_558[32] = v26;
                    if (v27 != 0) {
                        if (v27 >= 6) {
                            *(uint32_u *)local_428 = v27;
                        }
                        memcpy(&local_428[8], v17 + 136, (uint64_t)v27 << 3);
                        *(uint32_u *)&local_428[4] = v27;
                    }
                    *(uint64_u *)&local_558[24] = v12;
                    v28 = ~(uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32);
                    v29 = ~(uint128_t)(uint32_t)-(int32_t)(v24 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32);
                    v30 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < as_f32((uint32_t)v28)), v28, insert128(v29, as_u32(f32_min_x86(as_f32((uint32_t)v29), v22)), 0, 32));
                    sub_143ab4840(local_428);
                    v31 = *(uint32_u *)&local_428[4];
                    v2 = *(ptr_u *)&local_5d8[72];
                    if (v31 == 0) {
                        v32 = as_f32((uint32_t)v28);
                    } else {
                        v33 = 0;
                        for (;;) {
                            v34 = (uint64_t)local_5d8 + (v33 << 3);
                            v32 = *(float_u *)(v34 + 440);
                            if (as_f32((uint32_t)v30) >= v32) {
                                v35 = *(float_u *)(v34 + 444);
                                if (v35 >= as_f32((uint32_t)v30)) {
                                    v29 = (uint128_t)as_u32(v35);
                                    break;
                                }
                            }
                            v33 = v33 + 1;
                            if (v31 == v33) {
                                v32 = as_f32((uint32_t)v28);
                                break;
                            }
                        }
                    }
                    v36 = *(uint128_t *)&local_558[32];
                    v37 = (uint32_t)v30;
                    v38 = v_fmuladd32x4(v36, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v25);
                    v39 = v2->f0x305d0_f32;
                    v40 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = v39 + v39;
                    v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v44 = rsqrtps(v43);
                    v45 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v43, v_fmul32x4(v44, v44)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44);
                    v46 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v43)) & as_u32(as_f32((uint32_t)v45) * as_f32((uint32_t)v43)));
                    v47 = f32_min_x86((as_f32((uint32_t)v29) - as_f32((uint32_t)v30)) * v46, 2.0f);
                    v48 = f32_min_x86((as_f32((uint32_t)v30) - v32) * v46, 2.0f);
                    v49 = v47 - as_f32((uint32_t)as_u128(fmodf(v47, v42)));
                    *(float_u *)&local_574[20] = v42;
                    v50 = 1.0f / v42;
                    v51 = f32_to_i32_trunc(v49 * v50);
                    v52 = v48 - as_f32((uint32_t)as_u128(fmodf(v48, v42)));
                    *(uint32_u *)&local_574[24] = v51;
                    v53 = f32_to_i32_trunc(v52 * v50);
                    v54 = v51 > v53 ? v51 : v53;
                    if (v54 < 0) {
                        xmm7 = v38;
                    } else if ((v14 & 1) != 0) {
                        xmm7 = v38;
                    } else {
                        v55 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v43) & v_fmul32x4(v45, *(uint128_u *)&local_558[32]);
                        *(uint128_t *)&local_558[48] = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v56 = v_fmuladd32x4(v_fneg32x4(v55), u128(0x8000000080000000, 0x8000000080000000), v38);
                        v57 = as_f32((uint32_t)(~insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v30))), 0, 32)));
                        *(float_u *)&local_558[32] = v39 * -2.0f;
                        v58 = 0;
                        xmm7 = v38;
                        for (;;) {
                            if (v58 == 0) {
                                *(uint128_t *)local_558 = v56;
                                v59 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)((void *)v2 + 0x30650)), 0, 0, 1, 2, 7);
                                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))))) {
                                    xmm7 = v56;
                                } else {
                                    v61 = v_fsub32x4(*(uint128_t *)v10, v56);
                                    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                    v65 = rsqrtps(v64);
                                    v66 = v_shuffle32x4(v_fmul32x4(v21, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v64), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61), v21)), 0, 0, 1, 2, 7);
                                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))))) {
                                        xmm7 = v56;
                                    } else {
                                        v68 = v_fsub32x4(*(uint128_t *)((void *)v2 + 0x30670), v56);
                                        v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                                        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                        v72 = rsqrtps(v71);
                                        v73 = v_shuffle32x4(v_fmul32x4(v21, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v71), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v68), *(uint128_t *)&local_558[48])), 0, 0, 1, 2, 7);
                                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))) > 0.0f)) {
                                            xmm7 = v56;
                                        } else {
                                            v14 = 1;
                                            xmm7 = v56;
                                        }
                                    }
                                }
                            } else {
                                if (v58 <= *(int32_u *)&local_574[24]) {
                                    v75 = (float)v58;
                                    v76 = (uint128_t)as_u32(v75 * *(float_u *)&local_574[20]);
                                    xmm7 = v_fmuladd32x4(v55, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v38);
                                    *(uint128_t *)local_558 = xmm7;
                                    v77 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)((void *)v2 + 0x30650)), 0, 0, 1, 2, 7);
                                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) && (v79 = v_fsub32x4(*(uint128_t *)v10, xmm7), v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7), v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)), v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)), v83 = rsqrtps(v82), v84 = v_shuffle32x4(v_fmul32x4(v21, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v82), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v79), v21)), 0, 0, 1, 2, 7), v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)), 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)))) && (v86 = v_fsub32x4(*(uint128_t *)((void *)v2 + 0x30670), xmm7), v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7), v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)), v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)), v90 = rsqrtps(v89), v91 = v_shuffle32x4(v_fmul32x4(v21, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v89), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86), *(uint128_t *)&local_558[48])), 0, 0, 1, 2, 7), v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))) > 0.0f)) {
                                        v14 = 1;
                                    }
                                    v93 = v18->f0x80_f32;
                                    v94 = sub_143aca710(*(uint64_u *)&local_5d8[64], *(uint64_u *)&local_5d8[80], v10, local_558, v20, f32_fma(v57, v18->f0x88_f32 - v93, v93), local_238);
                                    v95 = (uint8_t)v94 | v14;
                                    v14 = v95;
                                    if (v58 > v53) {
                                        v2 = *(ptr_u *)&local_5d8[72];
                                        goto L_b51;
                                    }
                                    v2 = *(ptr_u *)&local_5d8[72];
                                    if ((v95 & 1) != 0) goto L_b51;
                                } else {
                                    if (v58 > v53) goto L_b51;
                                    v75 = (float)v58;
                                }
                                v96 = (uint128_t)as_u32(v75 * *(float_u *)&local_558[32]);
                                xmm7 = v_fmuladd32x4(v55, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v38);
                                *(uint128_t *)local_558 = xmm7;
                                v97 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)((void *)v2 + 0x30650)), 0, 0, 1, 2, 7);
                                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))) && (v99 = v_fsub32x4(*(uint128_t *)v10, xmm7), v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7), v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)), v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)), v103 = rsqrtps(v102), v104 = v_shuffle32x4(v_fmul32x4(v21, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v102), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v99), v21)), 0, 0, 1, 2, 7), v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)), 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)))) && (v106 = v_fsub32x4(*(uint128_t *)((void *)v2 + 0x30670), xmm7), v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7), v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)), v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)), v110 = rsqrtps(v109), v111 = v_shuffle32x4(v_fmul32x4(v21, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v109), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v106), *(uint128_t *)&local_558[48])), 0, 0, 1, 2, 7), v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))) > 0.0f)) {
                                    v14 = 1;
                                }
                            }
                            v113 = v18->f0x80_f32;
                            v14 = v14 | (uint8_t)sub_143aca710(*(uint64_u *)&local_5d8[64], *(uint64_u *)&local_5d8[80], v10, local_558, v20, f32_fma(v57, v18->f0x88_f32 - v113, v113), local_238);
                        L_b51:
                            if (v58 >= v54) break;
                            if ((v14 & 1) != 0) break;
                            v58 = v58 + 1;
                        }
                    }
                    if ((v14 & 1) != 0) {
                        a1 = *(ptr_u *)&local_5d8[88];
                        v13 = *(uint64_u *)&local_558[24];
                        v9 = *(ptr_u *)&local_558[16];
                        v15 = as_f32((uint32_t)v30);
                        break;
                    }
                    a1 = *(ptr_u *)&local_5d8[88];
                    v9 = *(ptr_u *)&local_558[16];
                    v12 = *(uint64_u *)&local_558[24] + 1;
                    v13 = *(uint32_u *)&local_574[16] + 1;
                    if (v12 >= a1->f0x24_32) {
                        v15 = as_f32((uint32_t)v30);
                        break;
                    }
                    v15 = as_f32((uint32_t)v30);
                }
                v114 = as_f32((uint32_t)*(uint128_t *)&local_508[48]);
                if ((v14 & 1) != 0) {
                    v115 = a1->f0x28_64 + (uint64_t)v13 * 192;
                    if ((*(uint8_t *)(v115 + 57) & 2) == 0) {
                        v116 = v2->f0x30568_f32;
                        v117 = (struct s_143aa75c0_37 *)a1->f0xb8_64;
                        if (v117 != NULL) {
                            v118 = v117->f0x13c0_32;
                            if (v118 != 0) {
                                v119 = *(uint8_t *)(v115 + 56) & 0xf;
                                v120 = (void *)v117 + 16;
                                v121 = (int64_t)v118 * 1008;
                                for (;;) {
                                    if (v119 == (uint8_t)sub_143acb0d0(*(uint32_u *)(v120 + 16))) break;
                                    if (v121 == 1008) goto L_b74;
                                    v120 = v120 + 1008;
                                    v121 = v121 - 1008;
                                }
                                v116 = *(float_u *)(v120 + 932);
                            }
                        }
                    L_b74:
                        v122 = (struct s_143aa75c0_39 *)sub_1451f1f40(*(uint64_u *)v115, *(uint64_u *)(v115 + 8), v9, *(uint64_u *)&local_574[4]);
                        if (v122 == NULL) {
                            return;
                        }
                        v123 = *(uint32_u *)&g_14abbef4c;
                        local_4a8 = *(uint128_t *)((void *)v122 + 160);
                        v124 = v122->f0x80_64;
                        v125 = v_fsub32x4((uint128_t)v122->f0x88_64, v124);
                        sub_143209020(local_428, *(uint64_u *)(*(uint64_u *)&local_5d8[64] + 56));
                        v126 = v_fmuladd32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), *(uint128_u *)local_428, xmm7);
                        *(uint128_t *)local_558 = v126;
                        memset(local_428, 0, 448);
                        *(uint128_t *)local_508 = 0;
                        sub_1453d0450(local_408, local_508);
                        *(uint128_t *)local_508 = 0;
                        sub_1453d0450(local_3d8, local_508);
                        *(uint128_t *)local_508 = 0;
                        sub_1453d0450(local_3a8, local_508);
                        *(uint16_u *)&local_348[102] = 255;
                        *(uint64_u *)&local_348[104] = 0x1ffff00000000;
                        *(uint64_u *)&local_348[128] = 0xffffffffffffffff;
                        v127 = (void *)a1 + 208;
                        memcpy(v127, local_428, 448);
                        v128 = (void *)a1 + 384;
                        memcpy(v128, v122, 272);
                        *(ptr_u *)&local_5d8[80] = (void *)a1 + 240;
                        v129 = v122->f0x9c_32;
                        v130 = (uint64_t)v129 & 0x1ffff;
                        if (v130 == 0x1ffff) {
                            v131 = NULL;
                        } else {
                            v132 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v129 >> 17) & 0x1f) << 3));
                            if (v132 == NULL) {
                                v131 = NULL;
                            } else {
                                v133 = v132->f0x30_32;
                                v134 = *(uint32_u *)(v132->f0x28_64 + (v130 << 2));
                                v131 = (struct s_144eadd50_3 *)((((v129 >> 22) ^ ((v134 >> 17) & 0x3ff)) | ((v134 & v133) ^ v133)) == 0 ? v132->f0x8_32 * (uint32_t)v130 + v132->f0x0_64 : 0);
                            }
                        }
                        v135 = v_fmuladd32x4(v_shuffle32x4(v125, v125, 1, 0, 6, 7), v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v_shuffle32x4(v124, v124, 1, 0, 6, 7));
                        sub_144eadd50(*(uint64_u *)&local_5d8[80], local_558, 0, v131);
                        v136 = *(ptr_u *)&local_5d8[88];
                        v137 = v136 + 336;
                        v138 = v122->f0x9c_32;
                        v139 = (uint64_t)v138 & 0x1ffff;
                        if (v139 == 0x1ffff) {
                            v140 = NULL;
                        } else {
                            v141 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v138 >> 17) & 0x1f) << 3));
                            if (v141 == NULL) {
                                v140 = NULL;
                            } else {
                                v142 = v141->f0x30_32;
                                v143 = *(uint32_u *)(v141->f0x28_64 + (v139 << 2));
                                v140 = (struct s_144eadd50_3 *)((((v138 >> 22) ^ ((v143 >> 17) & 0x3ff)) | ((v143 & v142) ^ v142)) == 0 ? v141->f0x8_32 * (uint32_t)v139 + v141->f0x0_64 : 0);
                            }
                        }
                        sub_144eadd50(v137, &local_4a8, 1, v140);
                        v144 = *(ptr_u *)&local_5d8[88];
                        v144->f0xd0_32 = v_shuffle64x2(v126, v126, 1, 2);
                        v144->f0xd4_64 = v135;
                        if (v116 != 3.4028235e38f) {
                            v145 = *(float_u *)(v115 + 48);
                            if (v145 != 3.4028235e38f) {
                                *(uint64_u *)(*(uint64_u *)&local_5d8[88] + 220) = v_fadd32x4(v_fsub32x4(v135, v_shuffle32x4((uint128_t)as_u32(v116), (uint128_t)as_u32(v116), 0, 0, 0, 0)), v_shuffle32x4(v126, v126, 2, 2, 6, 6));
                            }
                        }
                        sub_1405f5910(v127);
                        *(uint8_t *)local_428 = 255;
                        sub_1407bb1c0(local_418);
                        *(uint64_u *)local_508 = 0x7f8000007f800000;
                        *(uint64_u *)&local_508[8] = 0x7f8000007f800000;
                        sub_1453d0450(local_3d8, local_508);
                        *(uint64_u *)local_508 = 0x7f8000007f800000;
                        *(uint64_u *)&local_508[8] = 0x7f8000007f800000;
                        sub_1453d0450(local_3a8, local_508);
                        *(uint64_u *)local_508 = 0x7f8000007f800000;
                        *(uint64_u *)&local_508[8] = 0x7f8000007f800000;
                        sub_1453d0450(local_378, local_508);
                        v146 = *(ptr_u *)&local_5d8[88];
                        v147 = *(ptr_u *)&local_5d8[80];
                        *(uint128_t *)&local_408[16] = *(uint128_t *)((void *)v146 + 208);
                        *(uint32_u *)&local_408[32] = v146->f0xe0_32;
                        v148 = *(v256_u *)v147;
                        *(v256_u *)&local_3d8[16] = *(v256_u *)(v147 + 16);
                        *(v256_u *)local_3d8 = v148;
                        v149 = *(v256_u *)((void *)v146 + 304);
                        *(v256_u *)local_3a8 = *(v256_u *)((void *)v146 + 288);
                        *(v256_u *)&local_3a8[16] = v149;
                        v150 = *(v256_u *)(v136 + 352);
                        *(v256_u *)local_378 = *(v256_u *)v137;
                        *(v256_u *)&local_378[16] = v150;
                        memcpy(local_348, v128, 272);
                        v151 = *(ptr_u *)&local_5d8[72];
                        v152 = (void *)v151 + 0x356f0;
                        memcpy(v152, local_428, 496);
                        local_518 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        sub_1453d0450(local_508, &local_518);
                        v153 = *(v256_u *)&local_508[16];
                        v154 = (void *)v151 + 0x358e0;
                        *(v256_u *)v154 = *(v256_u *)local_508;
                        *(v256_u *)((void *)v151 + 0x358f0) = v153;
                        local_518 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        sub_1453d0450(local_508, &local_518);
                        v155 = *(v256_u *)&local_508[16];
                        v156 = (void *)v151 + 0x35910;
                        *(v256_u *)v156 = *(v256_u *)local_508;
                        *(v256_u *)((void *)v151 + 0x35920) = v155;
                        v157 = *(uint128_t *)v122;
                        v158 = *(uint128_t *)((void *)v122 + 16);
                        if ((v151->f0x35c14_8 & 8) != 0) {
                            v151->f0x359b8_8 = 1;
                            v151->f0x35990_64 = v122->f0xb0_64;
                            v151->f0x359a8_16 = v122->f0x96_16;
                            v159 = sub_143aa9b50(v122, *(uint32_u *)(v115 + 52));
                            v160 = *(ptr_u *)&local_5d8[64];
                            v151->f0x359b0_64 = v159;
                            sub_140d65680(v160);
                            v161 = v146->f0xd4_f32;
                            v162 = (uint32_t)sub_1405f4c10(v160, 0, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v161), (uint128_t)as_u32(v161), (uint128_t)v146->f0xd8_32)) - 1 < 2;
                            v163 = sub_143acb120(v160, v151, v162);
                            if (as_f32((uint32_t)v163) > 0.0f) {
                                if (as_f32((uint32_t)(v163 >> 32)) > 0.0f) {
                                    *(uint32_u *)&local_408[20] = (uint32_t)(v163 >> 32);
                                    *(uint32_u *)&local_408[24] = v163;
                                    v164 = *(float_u *)&local_408[16];
                                    v165 = f32_unordered(v164, 3.4028235e38f);
                                    v166 = as_f32((uint32_t)(v163 >> 32)) - v116 + v164;
                                    v167 = f32_lessgreater(v164, 3.4028235e38f);
                                    if (!v167 && !v165) {
                                        v166 = as_f32((uint32_t)(v163 >> 32));
                                    }
                                    *(float_u *)&local_408[28] = v166;
                                    v168 = v164 - v116 + as_f32((uint32_t)v163);
                                    if (!v167 && !v165) {
                                        v168 = as_f32((uint32_t)v163);
                                    }
                                    *(float_u *)&local_408[32] = v168;
                                    memcpy(v152, local_428, 496);
                                }
                            }
                        }
                        if (-1.1920929e-7f > v114) {
                            local_448 = *(uint128_t *)(*(uint64_u *)&local_5d8[64] + 112);
                            sub_144dc3790(&local_448, local_508);
                            v169 = (struct s_143aa75c0_47 *)v146->f0xb8_64;
                            if (v169 != NULL) {
                                v170 = v169->f0x13c0_32;
                                if (v170 != 0) {
                                    v171 = *(uint8_t *)(v115 + 56) & 0xf;
                                    v172 = (void *)v169 + 16;
                                    v173 = (int64_t)v170 * 1008;
                                    for (;;) {
                                        if (v171 == (uint8_t)sub_143acb0d0(*(uint32_u *)(v172 + 16))) break;
                                        if (v173 == 1008) goto L_b106;
                                        v172 = v172 + 1008;
                                        v173 = v173 - 1008;
                                    }
                                    *(uint128_t *)local_508 = *(uint128_t *)(v172 + 832);
                                }
                            }
                        L_b106:
                            v174 = *(ptr_u *)&local_5d8[80];
                            sub_140066dc0(v174);
                            v175 = v_fsub32x4(*(uint128_t *)v174, *(uint128_u *)local_508);
                            sub_144f7ac60(&local_438);
                            v176 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
                            v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                            v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
                            v179 = rsqrtps(v178);
                            v180 = local_438;
                            v181 = v_fmul32x4(v175, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v179, v179), v178), u128(0x3f0000003f000000, 0x3f0000003f000000)), v179, v179));
                            v182 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v181, v181, 2, 0, 5, 7)), v_shuffle32x4(v180, v180, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v181, v181, 1, 2, 4, 7), v_shuffle32x4(v180, v180, 2, 0, 5, 7)));
                            v183 = v_shuffle32x4(v_fmul32x4(v182, v182), 0, 0, 1, 2, 7);
                            v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                            v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                            v186 = rsqrtps(v185);
                            v187 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v186, v186), v185), u128(0x3f0000003f000000, 0x3f0000003f000000)), v186, v186), v182);
                            sub_140066dc0(v174);
                            v188 = v_shuffle32x4(v_fmul32x4(v187, *(uint128_u *)v174), 0, 0, 1, 2, 7);
                            v189 = v_fsub32x4(v158, v157);
                            v190 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                            local_468 = v189;
                            local_458 = v157;
                            local_478 = v_shuffle32x4(v187, v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7)), 0, 1, 2, 7);
                            if ((uint8_t)sub_1450e7a40(&local_458, &local_468, &local_478, local_574, 0) != 0) {
                                v191 = *(float_u *)local_574;
                                *(uint32_u *)local_574 = (uint32_t)~(int32_t)-(int32_t)(v191 < 0.0f) & as_u32(f32_min_x86(1.0f, v191));
                                if ((uint8_t)sub_140c2afe0(v115 + 128, local_574) != 0) {
                                    v192 = *(float_u *)local_574;
                                    v193 = *(ptr_u *)&local_5d8[80];
                                    v194 = (uint32_t)~(int32_t)-(int32_t)(v192 < 0.0f) & as_u32(f32_min_x86(1.0f, v192));
                                    v195 = v_fmuladd32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v189, v157);
                                    local_518 = v195;
                                    sub_140066dc0(v193);
                                    local_4b8 = v_fsub32x4(v195, *(uint128_u *)v193);
                                    v196 = v122->f0x9c_32;
                                    v197 = (uint64_t)v196 & 0x1ffff;
                                    if (v197 == 0x1ffff) {
                                        v198 = NULL;
                                    } else {
                                        v199 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v196 >> 17) & 0x1f) << 3));
                                        if (v199 == NULL) {
                                            v198 = NULL;
                                        } else {
                                            v200 = v199->f0x30_32;
                                            v201 = *(uint32_u *)(v199->f0x28_64 + (v197 << 2));
                                            v198 = (struct s_144eadd50_3 *)((((v196 >> 22) ^ ((v201 >> 17) & 0x3ff)) | ((v201 & v200) ^ v200)) == 0 ? v199->f0x8_32 * (uint32_t)v197 + v199->f0x0_64 : 0);
                                        }
                                    }
                                    sub_144eadd50(v154, &local_518, 0, v198);
                                    v202 = v122->f0x9c_32;
                                    v203 = (uint64_t)v202 & 0x1ffff;
                                    if (v203 == 0x1ffff) {
                                        v204 = NULL;
                                    } else {
                                        v205 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v202 >> 17) & 0x1f) << 3));
                                        if (v205 == NULL) {
                                            v204 = NULL;
                                        } else {
                                            v206 = v205->f0x30_32;
                                            v207 = *(uint32_u *)(v205->f0x28_64 + (v203 << 2));
                                            v204 = (struct s_144eadd50_3 *)((((v202 >> 22) ^ ((v207 >> 17) & 0x3ff)) | ((v207 & v206) ^ v206)) == 0 ? v205->f0x8_32 * (uint32_t)v203 + v205->f0x0_64 : 0);
                                        }
                                    }
                                    sub_144eadd50(v156, &local_4b8, 1, v204);
                                    v151 = *(ptr_u *)&local_5d8[72];
                                }
                            }
                        }
                        v151->f0x35940_32 = 0;
                        v208 = v122;
                        v209 = 0;
                        for (;;) {
                            v210 = v208->f0x98_32;
                            if ((v210 & 3) == 1 || (v210 & 0x80) != 0) {
                                v211 = NULL;
                            } else {
                                v212 = v146->f0x24_32;
                                if (v212 != 0) {
                                    v213 = (void *)v146->f0x28_64;
                                    v214 = v208->f0xb0_64;
                                    v215 = v213;
                                    v216 = ((uint64_t)v212 << 6) + ((uint64_t)v212 << 7);
                                    do {
                                        if (v214 != *(uint64_u *)v215) goto continue_143aa8943;
                                        v217 = ((int64_t)((uint64_t)v215 - (uint64_t)v213) >> 6) * -6148914691236517205;
                                        if (((v212 <= v217) | ((int32_t)v217 < 0)) != 0) break;
                                        v211 = v213 + (uint64_t)(v217 & 0x7fffffff) * 192;
                                        if (*(uint32_u *)((void *)v211 + 80) == -1 || *(uint64_u *)((void *)v211 + 96) == -1) break;
                                        goto L_b131;
                                    continue_143aa8943:
                                        v215 = v215 + 192;
                                        v216 = v216 - 192;
                                    } while (v216 != 0);
                                }
                                v208 = (struct s_143aa75c0_39 *)sub_145333a50(v9, v208, 0);
                                if (v208 != NULL) goto continue_143aa89a6;
                                v211 = NULL;
                            }
                        L_b131:
                            v218 = 0;
                            for (;;) {
                                v219 = v122->f0x98_32;
                                if ((v219 & 3) == 1) {
                                    v220 = NULL;
                                    break;
                                }
                                if ((v219 & 0x100) != 0) {
                                    v220 = NULL;
                                    break;
                                }
                                v221 = v146->f0x24_32;
                                if (v221 != 0) {
                                    v222 = (void *)v146->f0x28_64;
                                    v223 = v122->f0xb0_64;
                                    v224 = v222;
                                    v225 = ((uint64_t)v221 << 6) + ((uint64_t)v221 << 7);
                                    while (v223 != *(uint64_u *)v224) {
                                        if (v225 == 192) goto L_b142;
                                        v224 = v224 + 192;
                                        v225 = v225 - 192;
                                    }
                                    v226 = ((int64_t)((uint64_t)v224 - (uint64_t)v222) >> 6) * -6148914691236517205;
                                    if (((v221 <= v226) | ((int32_t)v226 < 0)) == 0) {
                                        v220 = v222 + (uint64_t)(v226 & 0x7fffffff) * 192;
                                        if (*(uint32_u *)((void *)v220 + 104) != -1 && *(uint64_u *)((void *)v220 + 120) != -1) break;
                                    }
                                }
                            L_b142:
                                v122 = (struct s_143aa75c0_39 *)sub_145333a50(v9, v122, 1);
                                if (v122 == NULL) {
                                    v220 = NULL;
                                    break;
                                }
                                if ((uint32_t)v218 >= 9) {
                                    v220 = NULL;
                                    break;
                                }
                                v218 = (uint32_t)(v218 + 1);
                            }
                            v227 = v211 == NULL;
                            if (v227 || (v211->f0x38_8 & 0x30) == 0) {
                                v228 = 0.0f;
                            } else {
                                v228 = as_f32(v211->f0x44_32);
                            }
                            v229 = *(ptr_u *)&local_5d8[72];
                            v230 = v220 == NULL;
                            if (v230 || v220->f0x38_8 < 64) {
                                v231 = 0.0f;
                            } else {
                                v231 = v220->f0x44_f32;
                            }
                            v232 = f32_max_x86(v228, v231) * 0.8f;
                            if (v227) {
                                v233 = 2;
                            } else {
                                v234 = sub_1451f1f40(v211->f0x0_64, v211->f0x8_64, v9, *(uint64_u *)&local_574[4]);
                                if ((v211->f0x38_8 & 0x30) == 0) {
                                    if ((void *)v211 == v220) {
                                        v233 = 2;
                                        goto L_b156;
                                    }
                                    v235 = v211->f0x54_f32;
                                    if (!(v235 >= 0.0f)) {
                                        v233 = 2;
                                        goto L_b156;
                                    }
                                    v236 = (uint128_t)as_u32(v235 - v211->f0x34_f32);
                                    v237 = v_fmul32x4(v_shuffle32x4(v236, v236, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(v234 + 16), *(uint128_u *)v234));
                                    v238 = v_shuffle32x4(v_fmul32x4(v237, v237), 0, 0, 1, 2, 7);
                                    v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
                                    if (!(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7))))) {
                                        v233 = 2;
                                        goto L_b156;
                                    }
                                }
                                if (!(v228 > v232)) {
                                    v233 = 2;
                                } else {
                                    v229->f0x35940_32 = 1;
                                    v233 = 3;
                                }
                            }
                        L_b156:
                            if (v230) {
                                return;
                            }
                            v240 = sub_1451f1f40(v220->f0x0_64, v220->f0x8_64, v9, *(uint64_u *)&local_574[4]);
                            if (v220->f0x38_8 <= 63) {
                                if ((void *)v220 == v211) {
                                    return;
                                }
                                v241 = v220->f0x6c_f32;
                                if (!(1.0f >= v241)) {
                                    return;
                                }
                                v242 = (uint128_t)as_u32(v241 - v220->f0x34_f32);
                                v243 = v_fmul32x4(v_shuffle32x4(v242, v242, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(v240 + 16), *(uint128_u *)v240));
                                v244 = v_shuffle32x4(v_fmul32x4(v243, v243), 0, 0, 1, 2, 7);
                                v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
                                if (!(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7))))) {
                                    return;
                                }
                            }
                            if (!(v231 > v232)) {
                                return;
                            }
                            v229->f0x35940_32 = v233;
                            return;
                        continue_143aa89a6:
                            if ((uint32_t)v209 >= 9) {
                                v211 = NULL;
                                goto L_b131;
                            }
                            v209 = (uint32_t)(v209 + 1);
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1408d8490(*(uint32_u *)(*(uint64_u *)&local_5d8[64] + 156), 500) != 0) {
        v2->f0x35c15_8 = v2->f0x35c15_8 | 0x80;
    }
    return;
}
