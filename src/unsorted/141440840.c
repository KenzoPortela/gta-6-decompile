#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141440840.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140049600.h"
#include "unsorted/14006a390.h"
#include "unsorted/140126b20.h"
#include "unsorted/14018a690.h"
#include "unsorted/1401dc4a0.h"
#include "unsorted/1402edd50.h"
#include "unsorted/14058d380.h"
#include "unsorted/1406492d0.h"
#include "unsorted/1407ca1b0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f4a090.h"
#include "unsorted/1453bc1e0.h"
#include "unsorted/1453bc390.h"
#include "unsorted/1455194c0.h"

int8_t sub_141440840(struct s_141440840_0 *a1, struct s_141440840_1 *a2)
{
    float v1;
    uint64_t v2, v3, v6, v7, v8;
    uint8_t v4;
    uint128_t v5;
    uint8_t local_678[1636];

    a1->f0x160_32 = a2->f0x14_32;
    *(uint64_u *)local_678 = 16;
    *(uint64_u *)&local_678[136] = 16;
    *(uint64_u *)&local_678[272] = 16;
    *(uint64_u *)&local_678[544] = 16;
    *(uint64_u *)&local_678[816] = 16;
    *(uint64_u *)&local_678[952] = 16;
    *(uint64_u *)&local_678[1088] = 16;
    *(uint64_u *)&local_678[1360] = 16;
    *(uint32_u *)&local_678[1632] = 0xffffffff;
    if ((uint8_t)sub_141440980(a1, a2, local_678) != 0) {
        if ((uint8_t)sub_141440e90(a1, local_678) != 0) {
            sub_1455194c0(a1, local_678);
            v1 = (float)(int32_t)a1->f0x11c_32;
            v2 = *(uint64_u *)&g_146df5b88;
            v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            *(uint64_u *)&g_146df5b88 = v3;
            v4 = f32_to_i32_trunc(v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
            a1->f0x16d_8 = v4;
            ((int32_t (*)(FD_ANYARGS))sub_140126b20)(a1, v4, __noarg, __noarg,   &v5);
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = v6 >> 32;
            v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + v7;
            *(uint64_u *)&g_146df5b88 = v8;
            a1->f0x164_f32 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), f32_fma(as_f32((uint32_t)v5), 3.051851e-5f, -3.051851e-5f), 1.0f);
            return 1;
        }
    }
    return 0;
}

int8_t sub_141440980(struct s_141440980_0 *a1, struct s_141440980_1 *a2, struct s_141440980_2 *a3)
{
    uint32_t v1, v3, v5, v9, v14, v17, v18, v26, v27, v29, v30, v36, v37, v40, v41, v43, v46, v47, v49,
        v50, v56, v57, v60;
    uint64_t v2, v4, v6, v31, v51;
    struct s_141440980_33 *v7;
    uint16_t v8;
    uint8_t v10, v19, v28, v38, v44, v48, v58, v59;
    void *v11, *v12, *v13, *v15, *v39, *v42;
    struct s_141440980_34 *v16;
    uint128_t v20, v21, v22, v23, v24, v25, v33, v35, v45, v53, v55;
    float v32, v34, v52, v54;
    uint64_t local_f8;
    uint32_t local_ec;
    uint8_t local_e8[48];

    v1 = a2->f0x14_32;
    a3->f0x660_32 = v1;
    if (a2->f0x2c_8 == 0) {
        return 1;
    }
    v2 = *(uint64_u *)&g_14a9e88c0;
    *(ptr_u *)&local_e8[40] = a2;
    local_f8 = v2;
    *(ptr_u *)&local_e8[32] = (void *)a3 + 288;
    *(ptr_u *)&local_e8[24] = (void *)a3 + 1104;
    v3 = 0;
    for (;;) {
        v4 = *(uint64_u *)(*(uint64_u *)(local_f8 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v3) << 5);
        v5 = *(uint32_u *)(v4 + 4);
        v6 = (uint64_t)v5 & 0xffff;
        if (v6 == 0xffff || (uint32_t)v6 > 4799) break;
        v7 = *(ptr_u *)(local_f8 + (v6 << 3) + 3120);
        if (v7 == NULL) break;
        v8 = v7->f0x8_16;
        v9 = v5 >> 16;
        v10 = v7->f0x48_16 != 0;
        if (v9 >= v8 || ((v8 != 0) | v10) == 0) {
            return 0;
        }
        v11 = (void *)v7->f0x0_64;
        if (v11 == NULL) break;
        v12 = v11 + (uint64_t)v9 * 52;
        v13 = (void *)(v4 + 26);
        if (*(uint8_t *)v13 != 0) {
            v14 = a3->f0x4_32;
            local_ec = v3;
            v15 = (void *)local_f8;
            a3->f0x4_32 = v14 + 1;
            *(ptr_u *)((void *)a3 + ((uint64_t)v14 << 3) + 8) = v12;
            v16 = (struct s_141440980_34 *)sub_144eb5520(v15, v12, a2);
            v17 = a3->f0x8c_32;
            a3->f0x8c_32 = v17 + 1;
            *(ptr_u *)((void *)a3 + ((uint64_t)v17 << 3) + 144) = v16;
            sub_144eb5a10(v15, local_e8, v12, a2);
            v18 = a3->f0x114_32;
            a3->f0x114_32 = v18 + 1;
            *(uint128_t *)(*(uint64_u *)&local_e8[32] + ((uint64_t)v18 << 4)) = *(uint128_t *)local_e8;
            v19 = v16->f0x1b_8;
            if (v19 != 0) {
                v20 = *(uint128_t *)local_e8;
                v21 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), 0x3f800000));
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = rsqrtps(v24);
                v26 = 0;
                v27 = 1;
                v28 = v19;
                do {
                    v29 = a1->f0x8c_32;
                    a1->f0x8c_32 = v29 + 1;
                    v30 = *(uint32_u *)(v12 + 20);
                    v31 = (uint64_t)a1 + ((uint64_t)v29 << 2) + 144;
                    *(uint32_u *)v31 = 0;
                    if ((uint16_t)v30 <= 4799 && v26 <= 7 && v30 <= 0x3fffffff) {
                        *(uint32_u *)v31 = (uint32_t)(((v30 >> 2) & 0xfffc000) + ((uint64_t)(uint16_t)v30 << 1)) + v27;
                    }
                    v32 = (float)(int32_t)(uint32_t)(uint8_t)v26;
                    if ((v16->f0x14_8 & 0x20) == 0) {
                        if (v16->f0x1a_8 != 0) {
                            v33 = v_fmul32x4((uint128_t)v16->f0x8_64, v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + v32), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), 0, 5, 6, 7));
                            v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                            goto continue_b20;
                        }
                        v32 = f32_fma((float)(int32_t)(uint32_t)v28, -0.5f, 0.5f + v32);
                    }
                    v34 = v32 * v16->f0x8_f32;
                continue_b20:
                    v35 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), *(uint128_u *)v12);
                    v36 = a3->f0x224_32;
                    v37 = v26 + 1;
                    a3->f0x224_32 = v36 + 1;
                    *(uint128_t *)((void *)a3 + 560 + ((uint64_t)v36 << 4)) = v35;
                    v38 = v16->f0x1b_8;
                    v26 = v37;
                    v27 = v27 + 0x10000000;
                    v28 = v38;
                } while (v26 < v28);
            }
            a2 = *(ptr_u *)&local_e8[40];
            v3 = local_ec;
        }
        v39 = (void *)(v4 + 27);
        if (*(uint8_t *)v39 == 0) goto continue_b35;
        v40 = a3->f0x334_32;
        a3->f0x334_32 = v40 + 1;
        *(ptr_u *)((void *)a3 + ((uint64_t)v40 << 3) + 824) = v12;
        v41 = a3->f0x3bc_32;
        a3->f0x3bc_32 = v41 + 1;
        v42 = (void *)local_f8;
        *(uint64_u *)((void *)a3 + ((uint64_t)v41 << 3) + 960) = v4;
        sub_144eb5a60(v42, local_e8, a2, v12);
        v43 = a3->f0x444_32;
        a3->f0x444_32 = v43 + 1;
        *(uint128_t *)(*(uint64_u *)&local_e8[24] + ((uint64_t)v43 << 4)) = *(uint128_t *)local_e8;
        v44 = *(uint8_t *)v39;
        if (v44 == 0) goto continue_b35;
        v45 = *(uint128_t *)local_e8;
        v46 = 0;
        v47 = 1;
        v48 = v44;
        do {
            v49 = a1->f0xd4_32;
            a1->f0xd4_32 = v49 + 1;
            v50 = *(uint32_u *)(v12 + 20);
            v51 = (uint64_t)a1 + ((uint64_t)v49 << 2) + 216;
            *(uint32_u *)v51 = 0;
            if ((uint16_t)v50 <= 4799 && v46 <= 7 && v50 <= 0x3fffffff) {
                *(uint32_u *)v51 = (uint32_t)(((v50 >> 2) & 0xfffc000) + ((uint64_t)(uint16_t)v50 << 1)) + v47;
            }
            v52 = (float)(int32_t)(uint32_t)(uint8_t)v46;
            if ((*(uint8_t *)(v4 + 20) & 0x20) == 0) {
                if (*(uint8_t *)v13 != 0) {
                    v53 = v_fmul32x4((uint128_t)*(uint64_u *)(v4 + 8), v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + v52), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), 0, 5, 6, 7));
                    v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                    goto continue_b34;
                }
                v52 = f32_fma((float)(int32_t)(uint32_t)v48, -0.5f, 0.5f + v52);
            }
            v54 = v52 * *(float_u *)(v4 + 8);
        continue_b34:
            v55 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0), *(uint128_u *)v12);
            v56 = a3->f0x554_32;
            v57 = v46 + 1;
            a3->f0x554_32 = v56 + 1;
            *(uint128_t *)((void *)a3 + 1376 + ((uint64_t)v56 << 4)) = v55;
            v58 = *(uint8_t *)v39;
            v46 = v57;
            v47 = v47 + 0x10000000;
            v48 = v58;
        } while (v46 < v48);
    continue_b35:
        v59 = a2->f0x2c_8;
        v60 = v3 + 1;
        if (v60 >= v59) {
            return 1;
        }
        v3 = v60;
    }
    return 0;
}

int8_t sub_141440e90(struct s_141440e90_0 *a1, struct s_141440e90_1 *a2)
{
    void *v1, *v9, *v13, *v22, *v27, *v225, *v231, *v234, *v244;
    uint64_t v2, v19, v20, v23, v25, v26, v35, v36, v39, v43, v44, v47, v51, v52, v55, v59, v60, v62,
        v65, v74, v83, v97, v100, v107, v116, v130, v136, v138, v150, v155, v162, v174, v177, v187, v192,
        v193, v204, v206, v210, v219, v220, v226, v232, v233, v238;
    uint128_t v3, v10, v14, v63, v68, v69, v70, v77, v78, v79, v86, v87, v88, v104, v115, v117, v119,
        v120, v121, v122, v123, v124, v137, v139, v141, v142, v143, v144, v145, v146, v153, v161, v163,
        v166, v167, v168, v169, v170, v171, v176, v180, v181, v191, v194, v196, v197, v198, v199, v200,
        v201, v202, v209, v213, v214;
    uint32_t v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v21, v32, v34, v37, v38, v40, v42, v45,
        v46, v48, v50, v53, v54, v56, v58, v64, v66, v67, v71, v72, v73, v75, v76, v80, v81, v82, v84,
        v85, v89, v90, v91, v92, v93, v94, v95, v96, v98, v99, v101, v102, v103, v105, v108, v109, v110,
        v111, v114, v118, v126, v127, v128, v131, v132, v133, v134, v135, v140, v148, v149, v151, v152,
        v154, v156, v157, v158, v159, v164, v165, v173, v175, v178, v179, v182, v183, v184, v185, v186,
        v188, v189, v190, v195, v203, v205, v207, v208, v211, v212, v215, v216, v217, v218, v221, v222,
        v223, v224, v228, v230, v235, v236, v237, v240, v245, v246;
    struct s_141440e90_35 *v24;
    struct s_141440e90_36 *v28;
    uint8_t v29, v30, v31, v61, v239, v243;
    struct s_141440e90_39 *v33;
    struct s_141440e90_38 *v41;
    struct s_141440e90_37 *v49;
    struct s_141440e90_40 *v57;
    bool v106, v112, v113, v125, v129, v147, v160, v172;
    struct s_1453bc1e0_0 *v227;
    struct s_141440e90_33 *v229;
    struct s_141440e90_34 *v241;
    uint16_t v242;
    uint8_t local_218[224];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_144f4a800)(a2->f0x660_32,   &v3);
    *(uint64_u *)&local_218[56] = v2;
    if (v2 == 0) {
        v4 = *(uint32_u *)&g_14a1e78d0;
        if (v4 != 0) {
            v5 = a2->f0x660_32;
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = *(ptr_u *)&g_14a1e78d8;
            v10 = (uint8_t)v8 & 0x7f;
            v3 = v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & (v4 - 1);
                v13 = v9 + (uint64_t)v12 * 1552;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v3));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v13 + 16 + v17 * 96) != v5) goto continue_1414411b5;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) goto break_b44;
                        v19 = (v17 & 0xf) * 96 + ((uint64_t)v9 + (uint64_t)(v18 >> 4) * 1552);
                        *(uint64_u *)&local_218[32] = v19 + 24;
                        v20 = v19 + 36;
                        goto L_b2;
                    continue_1414411b5:
                        v21 = (v16 - 1) & v16;
                        v16 = v21;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        }
    break_b44:
        *(uint128_t *)local_d8 = v_eq32x4(v3, v3);
        *(uint64_u *)&local_d8[16] = 0;
        *(uint32_u *)&local_d8[24] = 0x3f1eb852;
        *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
        if (a2->f0x4_32 == 0) {
            return a1->f0x4_32 != 0;
        }
        v22 = (void *)a2 + 1376;
        *(ptr_u *)&local_218[56] = (void *)a2 + 1104;
        *(ptr_u *)&local_218[48] = (void *)a2 + 288;
        *(ptr_u *)&local_218[32] = (void *)a2 + 560;
        v23 = 0;
        for (;;) {
            *(uint64_u *)&local_218[40] = v23;
            v24 = *(ptr_u *)((void *)a2 + (v23 << 3) + 8);
            *(uint64_u *)&local_218[216] = 16;
            *(uint64_u *)&local_218[144] = 16;
            *(uint64_u *)&local_218[72] = 16;
            if (a2->f0x334_32 != 0) {
                v25 = (*(uint64_u *)&local_218[40] << 4) + *(uint64_u *)&local_218[48];
                v26 = 0;
                do {
                    v27 = (void *)a2 + (v26 << 3);
                    v28 = *(ptr_u *)(v27 + 824);
                    if ((void *)v28 == v24) goto continue_b50;
                    v29 = v24->f0x2b_8;
                    if (v29 == 12) goto continue_b50;
                    if ((int8_t)v24->f0xe_8 < 0) {
                        if (v29 > 4) goto continue_b50;
                        v30 = v28->f0x2b_8;
                    } else {
                        if (v29 > 4) goto continue_b50;
                        v31 = v28->f0x2b_8;
                        if (v31 == 12) goto continue_b50;
                        v30 = v31;
                    }
                    if (v30 > 4) goto continue_b50;
                    local_e8 = *(uint128_t *)(*(uint64_u *)&local_218[56] + (v26 << 4));
                    local_f8 = *(uint128_t *)v25;
                    v32 = (uint32_t)sub_144eb5bb0(&local_f8, &local_e8, local_d8);
                    if (v32 == 1) {
                        v33 = *(ptr_u *)(v27 + 960);
                        v34 = v33->f0x4_32;
                        if (v34 > 0x3fffffff) {
                            v35 = 0;
                        } else if ((uint16_t)v34 > 4799) {
                            v35 = 0;
                        } else {
                            v35 = ((v34 >> 2) & 0xfffc000) + ((uint64_t)(uint16_t)v34 << 1) + 1;
                        }
                        v36 = sub_1407ca270(a1, v35);
                        if (v33->f0x1b_8 == 0) goto continue_b50;
                        v37 = *(uint32_u *)&local_218[76];
                        v38 = 0;
                        do {
                            v39 = v38;
                            *(uint32_u *)(local_218 + ((uint64_t)(v37 + v38) << 2) + 80) = v36 + v39;
                            v40 = v38 + 1;
                            v38 = v40;
                        } while (v38 < v33->f0x1b_8);
                        *(uint32_u *)&local_218[76] = v37 + v39 + 1;
                    } else if (v32 == 2) {
                        v41 = *(ptr_u *)(v27 + 960);
                        v42 = v41->f0x4_32;
                        if (v42 > 0x3fffffff) {
                            v43 = 0;
                        } else if ((uint16_t)v42 > 4799) {
                            v43 = 0;
                        } else {
                            v43 = ((v42 >> 2) & 0xfffc000) + ((uint64_t)(uint16_t)v42 << 1) + 1;
                        }
                        v44 = sub_1407ca270(a1, v43);
                        if (v41->f0x1b_8 == 0) goto continue_b50;
                        v45 = *(uint32_u *)&local_218[148];
                        v46 = 0;
                        do {
                            v47 = v46;
                            *(uint32_u *)(local_218 + ((uint64_t)(v45 + v46) << 2) + 152) = v44 + v47;
                            v48 = v46 + 1;
                            v46 = v48;
                        } while (v46 < v41->f0x1b_8);
                        *(uint32_u *)&local_218[148] = v45 + v47 + 1;
                    } else {
                        if (v32 != 4) goto continue_b50;
                        v49 = *(ptr_u *)(v27 + 960);
                        v50 = v49->f0x4_32;
                        if (v50 > 0x3fffffff) {
                            v51 = 0;
                        } else if ((uint16_t)v50 > 4799) {
                            v51 = 0;
                        } else {
                            v51 = ((v50 >> 2) & 0xfffc000) + ((uint64_t)(uint16_t)v50 << 1) + 1;
                        }
                        v52 = sub_1407ca270(a1, v51);
                        if (v49->f0x1b_8 == 0) goto continue_b50;
                        v53 = *(uint32_u *)&local_218[220];
                        v54 = 0;
                        do {
                            v55 = v54;
                            *(uint32_u *)(local_218 + ((uint64_t)(v53 + v54) << 2) + 224) = v52 + v55;
                            v56 = v54 + 1;
                            v54 = v56;
                        } while (v54 < v49->f0x1b_8);
                        *(uint32_u *)&local_218[220] = v53 + v55 + 1;
                    }
                continue_b50:
                    v26 = v26 + 1;
                } while (v26 < a2->f0x334_32);
            }
            v57 = *(ptr_u *)((void *)a2 + (*(uint64_u *)&local_218[40] << 3) + 144);
            v58 = v24->f0x14_32;
            if (v58 > 0x3fffffff) {
                v59 = 0;
            } else if ((uint16_t)v58 > 4799) {
                v59 = 0;
            } else {
                v59 = ((v58 >> 2) & 0xfffc000) + ((uint64_t)(uint16_t)v58 << 1) + 1;
            }
            v60 = sub_1407ca230(a1, v59);
            v61 = v57->f0x1b_8;
            v62 = *(uint64_u *)&local_218[40];
            if (v61 == 1) {
                v63 = *(uint128_t *)(*(uint64_u *)&local_218[32] + ((uint64_t)(uint32_t)v60 << 4));
                v64 = *(uint32_u *)&local_218[220];
                if (v64 != 0) {
                    v65 = 0;
                    v66 = 16;
                    do {
                        v67 = *(uint32_u *)(local_218 + (v65 << 2) + 224);
                        v68 = v_fsub32x4(v63, *(uint128_u *)(v22 + ((uint64_t)v67 << 4)));
                        v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                        v71 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? v67 : v66;
                        v65 = v65 + 1;
                        v66 = v71;
                    } while (v64 != v65);
                    v72 = a1->f0x4_32;
                    a1->f0x4_32 = v72 + 1;
                    *(uint32_u *)((void *)a1 + ((uint64_t)v72 << 2) + 8) = (v71 | (uint32_t)v60) > 15 ? 0 : (uint32_t)((v71 << 17) + (v60 << 1) + 1);
                }
                v73 = *(uint32_u *)&local_218[148];
                if (v73 != 0) {
                    v74 = 0;
                    v75 = 16;
                    do {
                        v76 = *(uint32_u *)(local_218 + (v74 << 2) + 152);
                        v77 = v_fsub32x4(v63, *(uint128_u *)(v22 + ((uint64_t)v76 << 4)));
                        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        v80 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? v76 : v75;
                        v74 = v74 + 1;
                        v75 = v80;
                    } while (v73 != v74);
                    v81 = a1->f0x4_32;
                    a1->f0x4_32 = v81 + 1;
                    *(uint32_u *)((void *)a1 + ((uint64_t)v81 << 2) + 8) = (v80 | (uint32_t)v60) > 15 ? 0 : (uint32_t)((v80 << 17) + (v60 << 1) + 1);
                }
                v82 = *(uint32_u *)&local_218[76];
                if (v82 == 0) goto continue_b182;
                v83 = 0;
                v84 = 16;
                do {
                    v85 = *(uint32_u *)(local_218 + (v83 << 2) + 80);
                    v86 = v_fsub32x4(v63, *(uint128_u *)(v22 + ((uint64_t)v85 << 4)));
                    v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                    v89 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? v85 : v84;
                    v83 = v83 + 1;
                    v84 = v89;
                } while (v82 != v83);
                v90 = a1->f0x4_32;
                a1->f0x4_32 = v90 + 1;
                v91 = v89;
                v92 = (uint32_t)v60 | v89;
                v93 = v90;
            } else {
                if (v61 != 2) {
                    if (v61 != 3) {
                        if (v61 == 0) goto continue_b182;
                        v94 = a1->f0xd4_32;
                        v95 = (v60 << 1) + 1;
                        v96 = v60;
                        v97 = a1->f0x4_32;
                        do {
                            if (v94 == 0) goto continue_b140;
                            v98 = 0;
                            v99 = v95;
                            do {
                                v100 = v97 + v98;
                                *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)v100 << 2) + 8) = (v98 | v96) < 16 ? v99 : 0;
                                v101 = v98 + 1;
                                v98 = v101;
                                v99 = v99 + 0x20000;
                            } while (v94 != v98);
                            v102 = v100 + 1;
                            a1->f0x4_32 = v102;
                            v97 = v102;
                        continue_b140:
                            v103 = v96 + 1;
                            v95 = v95 + 2;
                            v96 = v103;
                        } while (v96 != v61 + (uint32_t)v60);
                        goto continue_b182;
                    }
                    v104 = *(uint128_t *)(*(uint64_u *)&local_218[48] + (v62 << 4));
                    v105 = *(uint32_u *)&local_218[220];
                    v106 = v105 == 0;
                    if (!v106) {
                        v107 = 0;
                        v108 = a1->f0x4_32;
                        do {
                            v109 = *(uint32_u *)(local_218 + v107 + 224);
                            v110 = v108 + 1;
                            v107 = v107 + 4;
                            *(uint32_u *)((void *)a1 + ((uint64_t)v108 << 2) + 8) = (v109 | (uint32_t)v60) > 15 ? 0 : (uint32_t)((v109 << 17) + (uint64_t)(uint32_t)(v60 << 1) + 1);
                            v108 = v110;
                        } while ((uint64_t)v105 << 2 != v107);
                        a1->f0x4_32 = v110;
                    }
                    v111 = *(uint32_u *)&local_218[76];
                    v112 = v111 > 2;
                    v113 = v111 == 0;
                    if (v113 || (v106 | v112) == 0) {
                        v114 = 16;
                    } else {
                        v115 = *(uint128_t *)(*(uint64_u *)&local_218[32] + ((uint64_t)(uint32_t)v60 << 4));
                        v116 = 0;
                        v117 = u128(0x4000000040000000, 0x4000000040000000);
                        v114 = 16;
                        do {
                            v118 = *(uint32_u *)(local_218 + (v116 << 2) + 80);
                            if (*(uint32_u *)((void *)a1 + ((uint64_t)v118 << 2) + 216) > 0xfffffff) goto continue_b100;
                            v119 = v_fsub32x4(*(uint128_t *)(v22 + ((uint64_t)v118 << 4)), v115);
                            v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                            v122 = v_fmul32x4(v_fmul32x4(v119, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v104, v104, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v104, v104, 1, 2, 4, 7), 0x3f800000))), rsqrtps(v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7))));
                            v123 = (uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                            v124 = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
                            v125 = (v_fcmp_uge32x4(v124, v117) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                            if (!v125) {
                                v124 = v117;
                            }
                            v117 = v124;
                            v114 = v125 ? v118 : v114;
                        continue_b100:
                            v116 = v116 + 1;
                        } while (v111 != v116);
                        v126 = a1->f0x4_32;
                        a1->f0x4_32 = v126 + 1;
                        *(uint32_u *)((void *)a1 + ((uint64_t)v126 << 2) + 8) = (v114 | (uint32_t)v60) > 15 ? 0 : (uint32_t)((v114 << 17) + (v60 << 1) + 1);
                    }
                    v127 = *(uint32_u *)&local_218[148];
                    v128 = v60 + 2;
                    v129 = v127 == 0;
                    if (!v129) {
                        v130 = 0;
                        v131 = a1->f0x4_32;
                        do {
                            v132 = *(uint32_u *)(local_218 + v130 + 152);
                            v133 = v131 + 1;
                            v130 = v130 + 4;
                            *(uint32_u *)((void *)a1 + ((uint64_t)v131 << 2) + 8) = (v132 | v128) > 15 ? 0 : (uint32_t)((v132 << 17) + (uint64_t)(v128 << 1) + 1);
                            v131 = v133;
                        } while ((uint64_t)v127 << 2 != v130);
                        v62 = *(uint64_u *)&local_218[40];
                        a1->f0x4_32 = v133;
                    }
                    if (v113) goto continue_b182;
                    if ((v112 | v129) == 0) {
                        v134 = 16;
                        v135 = a1->f0x4_32;
                        v136 = (uint64_t)v111 << 2;
                    } else {
                        v137 = *(uint128_t *)(*(uint64_u *)&local_218[32] + ((uint64_t)v128 << 4));
                        v138 = 0;
                        v139 = u128(0xc0000000c0000000, 0xc0000000c0000000);
                        v134 = 16;
                        do {
                            v140 = *(uint32_u *)(local_218 + (v138 << 2) + 80);
                            if (*(uint32_u *)((void *)a1 + ((uint64_t)v140 << 2) + 216) > 0xfffffff) goto continue_b113;
                            v141 = v_fsub32x4(*(uint128_t *)(v22 + ((uint64_t)v140 << 4)), v137);
                            v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
                            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                            v144 = v_fmul32x4(v_fmul32x4(v141, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v104, v104, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v104, v104, 1, 2, 4, 7), 0x3f800000))), rsqrtps(v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7))));
                            v145 = (uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                            v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
                            v147 = (v_fcmp_uge32x4(v139, v146) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                            if (!v147) {
                                v146 = v139;
                            }
                            v139 = v146;
                            v134 = v147 ? v140 : v134;
                        continue_b113:
                            v138 = v138 + 1;
                        } while (v111 != v138);
                        v148 = a1->f0x4_32;
                        v149 = v148 + 1;
                        a1->f0x4_32 = v149;
                        *(uint32_u *)((void *)a1 + ((uint64_t)v148 << 2) + 8) = (v134 | v128) > 15 ? 0 : (uint32_t)((v134 << 17) + ((uint64_t)v128 << 1) + 1);
                        v135 = v149;
                        v136 = (uint64_t)v111 << 2;
                    }
                    v150 = 0;
                    for (;;) {
                        v151 = *(uint32_u *)(local_218 + v150 + 80);
                        if (v151 != v114 && v151 != v134) {
                            v152 = v135 + 1;
                            a1->f0x4_32 = v152;
                            *(uint32_u *)((void *)a1 + ((uint64_t)v135 << 2) + 8) = (v151 | ((uint32_t)v60 + 1)) > 15 ? 0 : (uint32_t)((v151 << 17) + (uint64_t)(uint32_t)(((uint64_t)(uint32_t)v60 << 1) + 2) + 1);
                            v135 = v152;
                        }
                        v150 = v150 + 4;
                        if (v136 == v150) goto continue_b182;
                    }
                }
                v153 = *(uint128_t *)(*(uint64_u *)&local_218[48] + (v62 << 4));
                v154 = *(uint32_u *)&local_218[220];
                if (v154 != 0) {
                    v155 = 0;
                    v156 = a1->f0x4_32;
                    do {
                        v157 = *(uint32_u *)(local_218 + v155 + 224);
                        v158 = v156 + 1;
                        v155 = v155 + 4;
                        *(uint32_u *)((void *)a1 + ((uint64_t)v156 << 2) + 8) = (v157 | (uint32_t)v60) > 15 ? 0 : (uint32_t)((v157 << 17) + (uint64_t)(uint32_t)(v60 << 1) + 1);
                        v156 = v158;
                    } while ((uint64_t)v154 << 2 != v155);
                    a1->f0x4_32 = v158;
                }
                v159 = *(uint32_u *)&local_218[76];
                v160 = v159 == 0;
                if (!v160) {
                    if (v159 != 1) {
                        v161 = *(uint128_t *)(*(uint64_u *)&local_218[32] + ((uint64_t)(uint32_t)v60 << 4));
                        v162 = 0;
                        v163 = u128(0xc0000000c0000000, 0xc0000000c0000000);
                        v164 = 16;
                        do {
                            v165 = *(uint32_u *)(local_218 + (v162 << 2) + 80);
                            if (*(uint32_u *)((void *)a1 + ((uint64_t)v165 << 2) + 216) > 0xfffffff) goto continue_b147;
                            v166 = v_fsub32x4(*(uint128_t *)(v22 + ((uint64_t)v165 << 4)), v161);
                            v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
                            v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                            v169 = v_fmul32x4(v_fmul32x4(v166, v153), rsqrtps(v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7))));
                            v170 = (uint32_t)v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                            v171 = v_shuffle32x4(v170, v170, 0, 0, 0, 0);
                            v172 = (v_fcmp_uge32x4(v163, v171) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                            if (!v172) {
                                v171 = v163;
                            }
                            v163 = v171;
                            v164 = v172 ? v165 : v164;
                        continue_b147:
                            v162 = v162 + 1;
                        } while (v159 != v162);
                        v173 = a1->f0x4_32;
                        v174 = v60 << 1;
                        v175 = v173 + 1;
                        a1->f0x4_32 = v175;
                        *(uint32_u *)((void *)a1 + ((uint64_t)v173 << 2) + 8) = (v164 | (uint32_t)v60) > 15 ? 0 : (uint32_t)((v164 << 17) + v174 + 1);
                        v176 = v_fsub32x4(*(uint128_t *)(v22 + ((uint64_t)v164 << 4)), v161);
                        v177 = 0;
                        v178 = v175;
                        do {
                            v179 = *(uint32_u *)(local_218 + (v177 << 2) + 80);
                            if (v179 != v164 && (v180 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v22 + ((uint64_t)v179 << 4)), v161), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v176, v176, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v176, v176, 1, 2, 4, 7), 0x3f800000))), v181 = (uint32_t)v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                                v182 = v178 + 1;
                                a1->f0x4_32 = v182;
                                *(uint32_u *)((void *)a1 + ((uint64_t)v178 << 2) + 8) = (v179 | (uint32_t)v60) > 15 ? 0 : (uint32_t)((v179 << 17) + (uint64_t)(uint32_t)v174 + 1);
                                v178 = v182;
                            }
                            v177 = v177 + 1;
                        } while (v159 != v177);
                    } else {
                        v183 = a1->f0x4_32;
                        a1->f0x4_32 = v183 + 1;
                        v184 = *(uint32_u *)&local_218[80];
                        *(uint32_u *)((void *)a1 + ((uint64_t)v183 << 2) + 8) = (v184 | (uint32_t)v60) > 15 ? 0 : (uint32_t)((v184 << 17) + (v60 << 1) + 1);
                    }
                }
                v185 = *(uint32_u *)&local_218[148];
                v186 = (uint32_t)v60 + 1;
                if (v185 != 0) {
                    v187 = 0;
                    v188 = a1->f0x4_32;
                    do {
                        v189 = *(uint32_u *)(local_218 + v187 + 152);
                        v190 = v188 + 1;
                        v187 = v187 + 4;
                        *(uint32_u *)((void *)a1 + ((uint64_t)v188 << 2) + 8) = (v189 | v186) > 15 ? 0 : (uint32_t)((v189 << 17) + (uint64_t)(v186 << 1) + 1);
                        v188 = v190;
                    } while ((uint64_t)v185 << 2 != v187);
                    a1->f0x4_32 = v190;
                }
                if (v160) goto continue_b182;
                if (v159 != 1) {
                    v191 = *(uint128_t *)(*(uint64_u *)&local_218[32] + ((uint64_t)v186 << 4));
                    v192 = 16;
                    v193 = 0;
                    v194 = u128(0xc0000000c0000000, 0xc0000000c0000000);
                    do {
                        v195 = *(uint32_u *)(local_218 + (v193 << 2) + 80);
                        v196 = v_fsub32x4(*(uint128_t *)(v22 + ((uint64_t)v195 << 4)), v191);
                        v197 = v_shuffle32x4(v_fmul32x4(v196, v196), 0, 0, 1, 2, 7);
                        v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                        v199 = v_fmul32x4(v_fmul32x4(v196, v153), rsqrtps(v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7))));
                        v200 = (uint32_t)v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                        v201 = v_shuffle32x4(v200, v200, 0, 0, 0, 0);
                        v202 = v_fcmp_uge32x4(v194, v201) & u128(0x8000000080000000, 0x8000000080000000);
                        v192 = v202 != 0 ? (uint32_t)v192 : v195;
                        if (v202 == 0) {
                            v194 = v201;
                        }
                        v193 = v193 + 1;
                    } while (v159 != v193);
                    v203 = *(uint32_u *)((void *)a1 + (v192 << 2) + 216);
                    if ((v203 & 0xf0000000) == 0x10000000) {
                        v204 = v192;
                    } else {
                        v205 = (v203 >> 1) & 0x1fff;
                        v206 = 0;
                        for (;;) {
                            v204 = *(uint32_u *)(local_218 + (v206 << 2) + 80);
                            if (*(uint32_u *)((void *)a1 + (v204 << 2) + 216) == (v205 > 4799 ? 0 : (uint32_t)((v203 & 0xfffc000) + ((uint64_t)v205 << 1) + 0x10000001))) {
                                v192 = v204;
                                break;
                            }
                            v206 = v206 + 1;
                            if (v159 == v206) {
                                v204 = v192;
                                break;
                            }
                        }
                    }
                    v207 = a1->f0x4_32;
                    v208 = v207 + 1;
                    a1->f0x4_32 = v208;
                    *(uint32_u *)((void *)a1 + ((uint64_t)v207 << 2) + 8) = ((uint32_t)v204 | v186) > 15 ? 0 : (uint32_t)(((uint32_t)v204 << 17) + ((uint64_t)v186 << 1) + 1);
                    v209 = v_fsub32x4(*(uint128_t *)(v22 + (v192 << 4)), v191);
                    v210 = 0;
                    v211 = v208;
                    do {
                        v212 = *(uint32_u *)(local_218 + (v210 << 2) + 80);
                        if (v212 != (uint32_t)v204 && (v213 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v22 + ((uint64_t)v212 << 4)), v191), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v209, v209, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v209, v209, 1, 2, 4, 7), 0x3f800000))), v214 = (uint32_t)v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7)), (v_fcmp_ugt32x4(0, v_shuffle32x4(v214, v214, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                            v215 = v211 + 1;
                            a1->f0x4_32 = v215;
                            *(uint32_u *)((void *)a1 + ((uint64_t)v211 << 2) + 8) = (v212 | v186) > 15 ? 0 : (uint32_t)((v212 << 17) + (uint64_t)(v186 << 1) + 1);
                            v211 = v215;
                        }
                        v210 = v210 + 1;
                    } while (v159 != v210);
                    goto continue_b182;
                }
                v216 = a1->f0x4_32;
                a1->f0x4_32 = v216 + 1;
                v217 = *(uint32_u *)&local_218[80];
                v91 = v217;
                v92 = v217 | v186;
                v93 = v216;
                v60 = v186;
            }
            *(uint32_u *)((void *)a1 + ((uint64_t)v93 << 2) + 8) = v92 > 15 ? 0 : (uint32_t)((v91 << 17) + (v60 << 1) + 1);
        continue_b182:
            v23 = v62 + 1;
            if (v23 >= a2->f0x4_32) {
                return a1->f0x4_32 != 0;
            }
        }
    }
    *(uint64_u *)&local_218[32] = 0;
    v20 = v2 + 4;
L_b2:
    v218 = a1->f0x8c_32;
    *(uint64_u *)&local_218[40] = v218;
    if (v218 == 0) {
        return a1->f0x4_32 != 0;
    }
    v219 = *(uint64_u *)&local_218[56];
    *(uint64_u *)&local_218[48] = *(uint32_u *)v20;
    *(uint64_u *)&local_218[64] = v219 + 8;
    v220 = 0;
    do {
        v221 = *(uint32_u *)((void *)a1 + (v220 << 2) + 144);
        v222 = (v221 >> 1) & 0x1fff;
        v223 = (v221 << 2) & 0x3fff0000;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_u *)(v1 + ((uint64_t)v222 << 3) + 3120) + (uint64_t)(v223 >> 16) * 52 + 43) > 4) goto continue_b32;
        v224 = v223 | v222;
        if (v220 < *(uint64_u *)&local_218[48]) {
            if (*(uint64_u *)&local_218[56] != 0) {
                v225 = *(ptr_u *)&local_218[64];
            } else {
                v225 = *(ptr_u *)(*(uint64_u *)&local_218[32] + 16);
            }
            v226 = (uint64_t)v225 + v220 * 80;
            if (*(uint32_u *)(v226 + 24) == v224 && *(uint8_t *)(v226 + 70) == (uint8_t)(v221 >> 28)) goto L_b14;
        }
        v227 = *(ptr_u *)&local_218[56];
        v228 = v221 >> 28;
        if (v227 == NULL) {
            v229 = *(ptr_u *)&local_218[32];
            v226 = sub_1453bc390(v229->f0xc_32, v229->f0x10_64, v224, v228);
        } else {
            v226 = sub_1453bc1e0(v227, v224, v228);
        }
        if (v226 == 0) goto continue_b32;
    L_b14:
        v230 = *(uint32_u *)(v226 + 12);
        if (v230 == 0) goto continue_b32;
        v231 = *(ptr_u *)(v226 + 16);
        v232 = 0;
        v233 = a1->f0x4_32;
        do {
            v234 = v231 + v232;
            if (*(uint8_t *)(v234 + 171) != 1) goto continue_b29;
            v235 = *(uint32_u *)(v234 + 120);
            if ((uint16_t)v235 > 4799) {
                v236 = 0;
                v237 = 0;
                v238 = 0;
            } else {
                v239 = *(uint8_t *)(v234 + 168);
                if (v239 > 7) {
                    v236 = 0;
                    v237 = 0;
                    v238 = 0;
                } else if (v235 > 0x3fffffff) {
                    v236 = 0;
                    v237 = 0;
                    v238 = 0;
                } else {
                    v240 = v235 & 0x1fff;
                    v238 = (uint32_t)(((v235 >> 2) & 0xfffc000) + (((uint32_t)v239 << 28) + ((uint64_t)(uint16_t)v235 << 1)) + 1);
                    if (v240 > 4799) goto L_b27;
                    v236 = v240;
                    v237 = v235 >> 16;
                }
            }
            v241 = *(ptr_u *)(v1 + ((uint64_t)v236 << 3) + 3120);
            if (v241 != NULL) {
                v242 = v241->f0x8_16;
                v243 = v241->f0x48_16 != 0;
                if (v237 < v242 && ((v242 != 0) | v243) != 0) {
                    v244 = (void *)v241->f0x0_64;
                    if (v244 != NULL) {
                        if (*(uint8_t *)(v244 + (uint64_t)v237 * 52 + 43) > 4) goto continue_b29;
                    }
                }
            }
        L_b27:
            v245 = (uint32_t)sub_1407ca270(a1, v238);
            if (v245 != 16) {
                v246 = v233 + 1;
                a1->f0x4_32 = v246;
                *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)v233 << 2) + 8) = (v245 | (uint32_t)v220) > 15 ? 0 : (uint32_t)((v245 << 17) + (uint64_t)(uint32_t)(v220 << 1) + 1);
                v233 = v246;
            }
        continue_b29:
            v232 = v232 + 176;
        } while ((uint64_t)v230 * 176 != v232);
    continue_b32:
        v220 = v220 + 1;
    } while (v220 != *(uint64_u *)&local_218[40]);
    return a1->f0x4_32 != 0;
}
