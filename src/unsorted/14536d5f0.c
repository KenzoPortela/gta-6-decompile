#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14536d5f0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140039c50.h"
#include "unsorted/140040120.h"
#include "unsorted/140048420.h"
#include "unsorted/1400715f0.h"
#include "unsorted/140073030.h"
#include "unsorted/1400751c0.h"
#include "unsorted/140075230.h"
#include "unsorted/14007a160.h"
#include "unsorted/14007a180.h"
#include "unsorted/1400ff240.h"
#include "unsorted/140180d00.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1401ccf30.h"
#include "unsorted/140291a00.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1406a8720.h"
#include "unsorted/1406a87c0.h"
#include "unsorted/1406a8870.h"
#include "unsorted/1416ef290.h"
#include "unsorted/143253de0.h"
#include "unsorted/143258110.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/143d75240.h"
#include "unsorted/1440564d0.h"
#include "unsorted/1443c5570.h"
#include "unsorted/144d9d730.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144de6360.h"
#include "unsorted/144e2f530.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e51210.h"
#include "unsorted/144e89c50.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144e93bd0.h"
#include "unsorted/144ecb050.h"
#include "unsorted/144ee01b0.h"
#include "unsorted/144ee01d0.h"
#include "unsorted/144ee02d0.h"
#include "unsorted/144ee03d0.h"
#include "unsorted/144ee0430.h"
#include "unsorted/144ee0570.h"
#include "unsorted/144ee12f0.h"
#include "unsorted/144ee1950.h"
#include "unsorted/14515f6e0.h"
#include "unsorted/145232960.h"
#include "unsorted/1454a45b0.h"

int32_t sub_14536d5f0(void *a1, struct s_14536d5f0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t r15;
    uint64_t r12;
    struct s_14536d5f0_32 *v1;
    uint64_t v2, v4, v6, v7, v8, v9, v11, v12, v17, v28, v43, v49, v59, v70, v71, v75, v76, v78, v79,
        v93, v94, v95, v101, v102, v107, v108, v110, v111, v116, v120, v127, v133, v134, v137, v149, v152,
        v153, v161, v166, v168, v180, v188, v191, v194, v196, v198, v202, v213, v216, v217, v219, v220,
        v225, v232, v236, v237, v238;
    uint32_t v3, v10, v13, v15, v16, v19, v20, v21, v22, v23, v25, v66, v69, v73, v74, v77, v81, v82,
        v84, v88, v89, v90, v104, v106, v112, v124, v131, v132, v145, v146, v151, v154, v155, v156, v157,
        v158, v159, v160, v164, v165, v174, v177, v186, v190, v192, v193, v197, v199, v207, v208, v211,
        v212, v215, v222, v224, v227, v230, v231, v234, v242, v245, v248, v249;
    void *v5, *v27, *v100, *v105, *v113, *v125, *v142, *v143, *v173, *v175, *v185, *v189, *v218, *v221,
        *v235, *v239, *v241;
    uint128_t v14, v18, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v46,
        v47, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v85, v86;
    struct s_14536d5f0_33 *v24;
    struct s_14536d5f0_34 *v26, *v64;
    v256_t v45, v138, v139, v140, v141, v169, v170, v171, v172, v181, v182, v183, v184, v195;
    uint8_t v48, v87, v92, v97, v98, v109, v122, v135, v147, v167, v187, v200, v209, v210, v214, v223,
        v243, v244, v246, v247;
    struct s_14536d5f0_61 *v62;
    struct s_14536d5f0_62 *v63;
    uint16_t v65, v115, v117, v126, v144;
    float v67, v83;
    struct s_14536d5f0_68 *v68;
    int16_t v72;
    struct s_14536d5f0_35 *v80;
    struct s_14536d5f0_53 *v91;
    struct s_14536d5f0_59 *v96;
    struct s_14536d5f0_60 *v99;
    struct s_14536d5f0_36 *v103;
    struct s_14536d5f0_38 *v114;
    struct s_14536d5f0_40 *v118;
    struct s_14536d5f0_41 *v119;
    bool v121, v176, v226;
    struct s_14536f500_0 *v123;
    struct s_14536d5f0_75 *v128;
    struct s_14536d5f0_76 *v129;
    struct s_14536d5f0_77 *v130;
    struct s_14536d5f0_74 *v136;
    struct s_14536d5f0_44 *v148, *v150;
    struct s_14536d5f0_45 *v162;
    struct s_14536d5f0_46 *v163;
    struct s_14536d5f0_63 *v178;
    struct s_14536d5f0_64 *v179;
    struct s_14536d5f0_72 *v201;
    struct s_14536d5f0_73 *v203;
    struct s_14536d5f0_83 *v204;
    struct s_14536d5f0_51 *v205;
    struct s_14536d5f0_52 *v206;
    struct s_14536d5f0_54 *v228, *v233;
    struct s_14536d5f0_55 *v229;
    struct s_14536d5f0_56 *v240;
    uint8_t local_358[8];
    uint8_t local_350[8];
    uint8_t local_348[8];
    uint32_t local_340;
    uint64_t local_338;
    uint8_t local_330;
    uint8_t local_328;
    uint8_t local_320;
    uint8_t local_318;
    uint8_t local_303;
    uint8_t local_302;
    uint8_t local_301[9];
    uint8_t local_2f4[16];
    uint8_t local_2e4[28];
    uint8_t local_2c8[72];
    uint8_t local_280[24];
    uint8_t local_268[116];
    uint8_t local_1e8[88];
    uint32_t local_18c;
    uint8_t local_188[64];
    uint8_t local_140[200];

    v1 = (struct s_14536d5f0_32 *)a2->f0x0_64;
    *(uint32_u *)&local_2f4[12] = a3;
    *(ptr_u *)&local_2f4[4] = a1;
    if (v1->f0x138_8 != 16) {
        v2 = (uint32_t)a4;
        v3 = a2->f0x10_32;
        v4 = v2 * 640 + (uint64_t)v1;
        *(uint64_u *)local_280 = v4;
        if ((int16_t)v1->f0x14_16 < 0 && (v1->f0x33d_8 & 4) != 0) {
            v5 = (void *)(((uint64_t)a5 << 6) + v1->f0x298_64);
            v6 = (uint32_t)sub_144de6360((uint64_t)1 << ((uint8_t)a4 & 0x3f));
            v7 = ((sub_145232960(v5, 48) + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ (v6 ^ v7)) * 0x9ddfea08eb382d69;
            v4 = ((v8 >> 47) ^ v8) * 0x9ddfea08eb382d69;
            *(uint64_u *)local_280 = v4;
            a4 = v2;
        }
        v9 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 4;
        v10 = *(uint32_u *)(g_14840d870 + v9);
        if (v10 != 0) {
            v9 = *(uint64_u *)(g_14840d878 + v9);
            v11 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
            v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
            v13 = (v12 >> 33) ^ v12;
            v14 = (uint8_t)v13 & 0x7f;
            v15 = v13 >> 7;
            for (;;) {
                v16 = v15 & (v10 - 1);
                v17 = v9 + (uint64_t)v16 * 1936;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint64_u *)(v17 + 16 + (uint64_t)v21 * 120) != v4) goto continue_14536ee1d;
                        v22 = (v16 << 4) | v21;
                        if (v22 == -1) goto break_b8;
                        v9 = v9 + (uint64_t)(v22 >> 4) * 1936;
                        v23 = 0;
                        v24 = (struct s_14536d5f0_33 *)((uint64_t)(v21 & 0xf) * 120 + v9 + 16);
                        goto L_b10;
                    continue_14536ee1d:
                        v25 = (v20 - 1) & v20;
                        v20 = v25;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
        }
    break_b8:
        if (*(uint32_u *)&g_14840d8ec >= (*(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384)) {
            return 0xffffffff;
        }
        v23 = (r15 & 0xffffffffffffff00) | 1;
        v24 = NULL;
    L_b10:
        v26 = (struct s_14536d5f0_34 *)v1->f0x8_64;
        if (v26 == NULL) {
            return 0xffffffff;
        }
        v27 = (void *)v1->f0x0_64;
        *(uint32_u *)&local_2c8[36] = v3;
        v28 = *(uint64_u *)(v27 + 176);
        if (v28 != (uint64_t)sub_1454a45b0 && v28 != (uint64_t)sub_1435a65c0) {
            ((fn_t)v28)(v1, local_188, v9);
            v29 = *(uint128_t *)&local_188[32];
            v30 = *(uint128_t *)&local_188[16];
            v31 = *(uint128_t *)&local_188[48];
            a4 = (uint32_t)a4;
        } else {
            v32 = *(uint128_t *)((void *)v1 + 80);
            v33 = *(uint128_t *)((void *)v1 + 96);
            v34 = v_fadd32x4(v_shuffle32x4(v32, v_shuffle32x4(v33, v32, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v29 = v_shuffle32x4(v_fmul32x4(v34, v33), 0, 0, 1, 2, 7);
            *(uint128_t *)local_188 = v_fmul32x4(v34, *(uint128_u *)((void *)v1 + 64));
            v30 = v_shuffle32x4(v_fmul32x4(v34, v32), 0, 0, 1, 2, 7);
            *(uint128_t *)&local_188[16] = v30;
            *(uint128_t *)&local_188[32] = v29;
            v31 = *(uint128_t *)((void *)v1 + 112);
            *(uint128_t *)&local_188[48] = v31;
        }
        v35 = *(uint128_t *)&g_14840d8c0;
        v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v37 = v_fadd32x4(v_shuffle32x4(v30, v_shuffle32x4(v29, v30, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)&local_140[184] = v_sub16x8(v31, v35);
        v38 = v_shuffle32x4(v_fsub32x4(v31, v35), *(uint128_u *)&local_140[184], 0, 1, 2, 7);
        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v40 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v39, v39, 1, 3), v38);
        v41 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36);
        v42 = v_fround_rtz32x4(v_fmul32x4(v40, v41));
        v43 = v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
        v44 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), ((uint128_t)v43 << 64) | v43, 0, 1, 2, 4);
        *(uint128_t *)&local_188[48] = v44;
        v45 = *(v256_u *)&local_188[16];
        *(v256_u *)local_1e8 = *(v256_u *)local_188;
        *(v256_u *)&local_1e8[16] = v45;
        v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v47 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v46, v46, 1, 3), v44);
        *(uint128_t *)&local_1e8[48] = v47;
        *(uint128_t *)local_1e8 = v_fmul32x4(v37, *(uint128_u *)local_1e8);
        *(uint128_t *)&local_1e8[16] = v_fmul32x4(v37, *(uint128_u *)&local_1e8[16]);
        *(uint128_t *)&local_1e8[32] = v_fmul32x4(v37, *(uint128_u *)&local_1e8[32]);
        v48 = v1->f0x138_8;
        if (v48 <= 17 && ((uint32_t)0x38410 >> ((uint32_t)v48 & 0x1f)) & 1) {
            v49 = (v1->f0x1a0_8 & 1) == 0 ? (uint64_t)v1 + 64 : (uint64_t)v1 + 336;
            v50 = *(uint128_t *)(v49 + 48);
            v51 = *(uint128_t *)(v49 + 16);
            v52 = *(uint128_t *)(v49 + 32);
            v53 = v_fadd32x4(v_shuffle32x4(v51, v_shuffle32x4(v52, v51, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v54 = v_fmul32x4(v53, *(uint128_u *)v49);
            *(uint128_t *)&local_140[168] = v_sub16x8(v50, v35);
            v55 = v_shuffle32x4(v_fsub32x4(v50, v35), *(uint128_u *)&local_140[168], 0, 1, 2, 7);
            v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v57 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v56, v56, 1, 3), v55);
            *(uint128_t *)local_1e8 = v54;
            v58 = v_fround_rtz32x4(v_fmul32x4(v57, v41));
            v59 = v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
            v60 = v_shuffle32x4(v_shuffle32x4(v57, v_fmuladd32x4(v58, u128(0xc2000000c2000000, 0xc2000000c2000000), v57), 4, 5, 2, 3), ((uint128_t)v59 << 64) | v59, 0, 1, 2, 4);
            v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v47 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v61, v61, 1, 3), v60);
            *(uint128_t *)&local_1e8[16] = v_fmul32x4(v53, v51);
            *(uint128_t *)&local_1e8[32] = v_fmul32x4(v53, v52);
            *(uint128_t *)&local_1e8[48] = v47;
            if (v1->f0x220_32 == 0 && v1->f0x224_32 == 0 && v1->f0x228_32 == 0 && v1->f0x22c_32 == 0 && v1->f0x230_32 == 0 && v1->f0x234_32 == 0 && v1->f0x238_32 == 0 && v1->f0x23c_32 == 0) {
                if (v1->f0x240_32 == 0 && v1->f0x244_32 == 0 && v1->f0x248_32 == 0 && v1->f0x24c_32 == 0 && v1->f0x250_32 == 0 && v1->f0x254_32 == 0 && v1->f0x258_32 == 0 && v1->f0x25c_32 == 0 && v1->f0x260_32 == 0 && v1->f0x264_32 == 0 && v1->f0x268_32 == 0 && v1->f0x26c_32 == 0 && v1->f0x270_32 == 0 && v1->f0x274_32 == 0 && v1->f0x278_32 == 0 && v1->f0x27c_32 == 0 && v1->f0x280_32 == 0 && v1->f0x284_32 == 0 && v1->f0x288_32 == 0 && v1->f0x28c_32 == 0 && v1->f0x290_32 == 0 && v1->f0x294_32 == 0 && v1->f0x298_32 == 0 && v1->f0x29c_32 == 0) {
                    if ((v1->f0x37d_8 & 8) == 0) goto L_b48;
                    if (v1->f0x2a0_32 == 0 && v1->f0x2a4_32 == 0 && v1->f0x2a8_32 == 0 && v1->f0x2ac_32 == 0 && v1->f0x2b0_32 == 0 && v1->f0x2b4_32 == 0 && v1->f0x2b8_32 == 0 && v1->f0x2bc_32 == 0) {
                        if (v1->f0x2c0_32 == 0 && v1->f0x2c4_32 == 0 && v1->f0x2c8_32 == 0 && v1->f0x2cc_32 == 0 && v1->f0x2d0_32 == 0 && v1->f0x2d4_32 == 0 && v1->f0x2d8_32 == 0 && v1->f0x2dc_32 == 0 && v1->f0x2e0_32 == 0 && v1->f0x2e4_32 == 0 && v1->f0x2e8_32 == 0 && v1->f0x2ec_32 == 0 && v1->f0x2f0_32 == 0 && v1->f0x2f4_32 == 0 && v1->f0x2f8_32 == 0 && v1->f0x2fc_32 == 0 && v1->f0x300_32 == 0 && v1->f0x304_32 == 0 && v1->f0x308_32 == 0 && v1->f0x30c_32 == 0 && v1->f0x310_32 == 0 && v1->f0x314_32 == 0 && v1->f0x318_32 == 0 && v1->f0x31c_32 == 0) goto L_b48;
                    }
                }
            }
            VCALL(v1, 11)(v1, &local_18c, v61, v51);
            v62 = (struct s_14536d5f0_61 *)sub_144e929d0(local_18c);
            v63 = (struct s_14536d5f0_62 *)sub_144e4c850(v62->f0x58_32, v62->f0x84_8);
            if (v63 == NULL) {
                v64 = NULL;
            } else {
                v65 = v63->f0xd8_16;
                v64 = (struct s_14536d5f0_34 *)(v65 != 0xffff ? (uint64_t)v65 * 272 + v63->f0x18_64 : 0);
            }
            a4 = (uint32_t)a4;
            v26 = v64 != NULL ? v64 : v26;
            v66 = ((uint64_t)v64 & 0xffffffffffffff00) | 1;
            goto L_b49;
        }
    L_b48:
        if ((uint32_t)a4 == 0) {
            v67 = v26->f0x70_f32;
            if (f32_lessgreater(v67, 0.0f)) {
                a4 = 0;
                v66 = 0;
            } else {
                if (!f32_unordered(v67, 0.0f)) {
                    v68 = (struct s_14536d5f0_68 *)v26->f0x58_64;
                    if (v68 == NULL || v68->f0x8_16 == 0) {
                        a4 = 0;
                        v69 = 0;
                    } else {
                        a4 = 1;
                        v69 = (r12 & 0xffffffffffffff00) | (uint8_t)(((*(uint32_u *)(*(uint64_u *)&local_2f4[4] + 240) >> 8) & *(uint8_t *)(*(uint64_u *)v68->f0x0_64 + 52)) == 0);
                    }
                    v66 = 0;
                    goto L_b51;
                }
                a4 = 0;
                v66 = 0;
            }
        } else {
            v66 = 0;
        }
    L_b49:
        if ((uint32_t)a4 > 3) {
            return 0xffffffff;
        }
        v69 = 0;
    L_b51:
        v70 = (uint32_t)a4;
        v71 = *(uint64_u *)((void *)v26 + (v70 << 3) + 80);
        *(uint64_u *)&local_2e4[4] = v70;
        if (v71 == 0) {
            return 0xffffffff;
        }
        v72 = v1->f0x14_16;
        *(ptr_u *)&local_301[1] = v1;
        *(ptr_u *)&local_2c8[56] = a2;
        *(uint32_u *)&local_280[20] = v66;
        if (v72 < 0) {
            if ((v1->f0x33d_8 & 4) == 0) {
                return 0xffffffff;
            }
            v73 = v1->f0x228_32;
            v74 = a5;
            v75 = sub_14536f4e0(v73, v1->f0x310_64, v74);
            v76 = sub_14536f4e0(v73, *(uint64_u *)(*(uint64_u *)&local_301[1] + 792), v74);
            v1 = *(ptr_u *)&local_301[1];
            *(uint32_u *)&local_2e4[20] = v76;
            sub_144d9d730(((uint64_t)v74 << 6) + v1->f0x298_64, local_1e8);
            v47 = v_fsub32x4(*(uint128_t *)&local_1e8[48], *(uint128_u *)&g_14840d8d0);
            *(uint128_t *)&local_1e8[48] = v47;
            v77 = v75;
            a2 = *(ptr_u *)&local_2c8[56];
            v78 = v74;
            v23 = v23;
            v69 = v69;
        } else {
            if ((uint8_t)v66 != 0) {
                if (VCALL(v1, 33)(v1)   == 0) {
                    v79 = 248;
                } else if (*(uint32_u *)(VCALL(v1, 33)(v1)   + 8) == 0) {
                    v79 = 248;
                } else {
                    v79 = 264;
                }
            } else {
                v79 = 248;
            }
            v80 = (struct s_14536d5f0_35 *)((fn_t)*(uint64_u *)(v1->f0x0_64 + v79))(v1);
            if (v80 == NULL) {
                return 0xffffffff;
            }
            v81 = v80->f0xc_32;
            if (v80->f0x10_64 == 0 || v80->f0x18_32 == 0) {
                *(uint32_u *)&local_2e4[20] = v81;
                v77 = v81;
                v78 = __clobbered_r8;
            } else {
                *(uint32_u *)&local_2e4[20] = *(uint32_u *)((v80->f0x1c_32 == -1 ? (uint64_t)v80 : (uint64_t)&v80->f0x10_64) + 12);
                v77 = v81;
                v78 = __clobbered_r8;
            }
        }
        if (v77 == -1) {
            return 0xffffffff;
        }
        v82 = (uint32_t)*(uint8_t *)(a2->f0x0_64 + 300) & 1;
        *(uint32_u *)&local_2c8[4] = v82;
        if (v82 != 0) {
            v83 = *(float_u *)(*(uint64_u *)&local_2f4[4] + 1044);
            if (!(v83 > 0.0f)) {
                v84 = 0;
            } else {
                v85 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v84 = (v78 & 0xffffffffffffff00) | (uint8_t)(v83 * v83 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))));
            }
        } else {
            v84 = 0;
        }
        v87 = a8;
        v88 = a2->f0x8_64;
        v89 = (v88 & 0x3fc0) != 0 ? v88 >> 6 : 96;
        if ((uint8_t)v23 == 0) {
            v90 = v24->f0x8_32;
            *(uint8_t *)local_348 = v89;
            local_320 = v87;
            local_328 = v84;
            local_338 = 0;
            local_318 = 0;
            local_330 = 0;
            local_340 = a5;
            *(uint32_u *)local_358 = v90 >> 16;
            *(uint8_t *)local_350 = (uint8_t)(v90 >> 12) & 0xf;
            v91 = (void *)v24 + 8;
        } else {
            v92 = v1->f0x138_8;
            *(uint32_u *)&local_2e4[16] = 0xffffffff;
            *(uint32_u *)&local_280[16] = v84;
            *(uint32_u *)&local_280[12] = v89;
            if (v92 > 19) {
                v93 = *(uint64_u *)&local_2e4[4];
                v94 = 0;
            } else {
                v93 = *(uint64_u *)&local_2e4[4];
                if (!(((uint32_t)0x38410 >> ((uint32_t)v92 & 0x1f)) & 1)) {
                    if (v92 == 19) {
                        v95 = v1->f0x380_64;
                        v96 = (struct s_14536d5f0_59 *)v1->f0x920_64;
                        v97 = *(uint8_t *)(*(uint64_u *)&local_2f4[4] + 233);
                        *(uint64_u *)&local_2c8[48] = v95;
                        if (v97 == 1) {
                            v95 = sub_1406a8720(v1, v1->f0x660_64, v1->f0x908_32);
                            if ((uint8_t)v95 == 0) {
                                return 0xffffffff;
                            }
                        }
                    } else {
                        if (v92 != 18) {
                            v94 = 0;
                            goto L_b69;
                        }
                        v95 = v1->f0x1e0_64;
                        v96 = (struct s_14536d5f0_59 *)v1->f0x780_64;
                        v98 = *(uint8_t *)(*(uint64_u *)&local_2f4[4] + 233);
                        *(uint64_u *)&local_2c8[48] = v95;
                        if (v98 == 1) {
                            v99 = *(ptr_u *)&local_301[1];
                            v95 = sub_1406a8720(v99, v99->f0x4c0_64, v99->f0x768_32);
                            if ((uint8_t)v95 == 0) {
                                return 0xffffffff;
                            }
                        }
                    }
                    *(uint32_u *)&local_2e4[16] = 0xffffffff;
                    *(uint32_u *)&local_2c8[32] = (v95 & 0xffffffffffffff00) | (uint8_t)(v96 != NULL);
                    if (v96 == NULL) {
                        v93 = *(uint64_u *)&local_2e4[4];
                    } else {
                        v100 = (void *)v96->f0x20_64;
                        v101 = sub_145160d10(v96->f0x1c_32, v100, 0);
                        v93 = *(uint64_u *)&local_2e4[4];
                        if ((uint8_t)v101 != 0) {
                            *(uint32_u *)&local_2f4[12] = *(uint32_u *)&local_2f4[12] | 2;
                            sub_144e2f880(v100, 0);
                            *(uint32_u *)&local_2e4[16] = (uint32_t)sub_145160df0(v96->f0x1c_32, v96->f0x20_64, 0) & 0xffffff;
                        }
                    }
                    v102 = *(uint64_u *)&local_2c8[48];
                    v77 = v77;
                    *(uint32_u *)&local_2e4[24] = *(uint16_u *)&g_14840d918;
                    if (v102 != 0) {
                        v94 = 0;
                        goto L_b71;
                    }
                    v94 = 0;
                    *(uint64_u *)&local_2c8[48] = v26->f0x10_64;
                    goto L_b71;
                }
                v103 = (struct s_14536d5f0_36 *)v1->f0x320_64;
                if (v93 == 0) {
                    v104 = (uint32_t)sub_144e51b80(v1);
                } else {
                    v104 = 0;
                }
                if (v103 != NULL) {
                    v105 = (void *)v103->f0x20_64;
                    if ((uint8_t)sub_145160d10(v103->f0x1c_32, v105, 0) != 0) {
                        *(uint32_u *)&local_2f4[12] = *(uint32_u *)&local_2f4[12] | 2;
                        sub_144e89f90(v105, 0);
                        *(uint32_u *)&local_2e4[16] = (uint32_t)sub_145160df0(v103->f0x1c_32, v103->f0x20_64, 0) & 0xffffff;
                    }
                    v93 = *(uint64_u *)&local_2e4[4];
                    v77 = v77;
                    v94 = v104;
                } else {
                    v94 = v104;
                }
            }
        L_b69:
            v106 = *(uint16_u *)&g_14840d918;
            *(uint32_u *)&local_2c8[32] = 0;
            *(uint32_u *)&local_2e4[24] = v106;
            *(uint64_u *)&local_2c8[48] = v26->f0x10_64;
        L_b71:
            v107 = *(uint64_u *)((void *)v26 + (v93 << 3) + 80);
            *(uint32_u *)&local_280[8] = v77;
            if (*(uint16_u *)(v107 + 8) == 0) {
                return 0xffffffff;
            }
            v108 = (v94 & 0xffffffffffffff00) | ((uint8_t)v94 | (uint8_t)v69);
            v109 = *(uint8_t *)&local_2c8[4];
            *(uint64_u *)&local_2c8[24] = 0;
            *(uint64_u *)&local_1e8[72] = v107;
            *(uint32_u *)local_2e4 = 0;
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
            *(uint32_u *)&local_2e4[12] = v108;
            *(uint32_u *)local_2f4 = 0;
            *(uint32_u *)local_2c8 = 0;
            *(uint32_u *)&local_2c8[44] = v109 == 0 ? (uint32_t)0 : 0x30000;
            v110 = 0;
            v111 = 0;
            do {
                if (((uint8_t)v108 & 1) != 0) {
                    v112 = (uint32_t)*(uint8_t *)&g_14840dc5c << 8;
                } else {
                    v112 = *(uint32_u *)(*(uint64_u *)&local_2f4[4] + 240);
                }
                v113 = *(ptr_u *)v107;
                *(uint64_u *)&local_1e8[80] = v110;
                v114 = *(ptr_u *)(v113 + (v110 << 3));
                if (((v112 >> 8) & v114->f0x34_8) == 0) goto continue_b103;
                v115 = v114->f0x36_16;
                if (v115 == 0) goto continue_b103;
                *(ptr_u *)&local_2c8[8] = v114;
                v116 = 0;
                v117 = v115;
                do {
                    v118 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_2c8[48] + 16) + ((uint64_t)*(uint16_u *)(v114->f0x20_64 + (v116 << 1)) << 3));
                    v119 = *(ptr_u *)&local_301[1];
                    *(uint8_t *)local_301 = 1;
                    local_302 = 0;
                    local_303 = 0;
                    if ((v119->f0x126_8 & 8) != 0) {
                        if ((uint8_t)sub_144ecb050(v118, *(uint8_t *)(*(uint64_u *)&local_2f4[4] + 1039)) != 0) {
                            v120 = (v108 & 0xffffffffffffff00) | 1;
                            goto L_b84;
                        }
                    }
                    v121 = ((uint8_t)v108 & 1) == 0;
                    if ((uint8_t)sub_144ee01d0(*(uint64_u *)&local_2f4[4], v118->f0x3c_32, local_301, &local_302, &local_303, v121 ? 0 : ((*(uint8_t *)&g_14840dc5c & 1) != 0 ? (uint32_t)257 : 0), v121 ? 0 : ((*(uint8_t *)&g_14840dc60 & 1) != 0 ? (uint32_t)264 : 0)) == 0 || local_302 != 0 || local_303 != 0) goto continue_b99;
                    v120 = 0;
                L_b84:
                    v114 = *(ptr_u *)(v114->f0x8_64 + (v116 << 3));
                    if (((uint8_t)v111 & 1) == 0) {
                        v111 = v114->f0x31_8;
                    }
                    v122 = (uint8_t)v120 | *(uint8_t *)local_301;
                    v123 = *(ptr_u *)&local_301[1];
                    *(uint64_u *)&local_2c8[16] = v111;
                    v124 = *(uint32_u *)&g_14840dcd4;
                    if ((uint8_t)sub_14536f500(v123, v114, v118, local_2e4, local_2f4, local_2c8, v122, (uint32_t)v116, (uint32_t)v93) != 0) {
                        if (v124 >= *(uint32_u *)&g_14840dcd4) {
                            v114 = *(ptr_u *)&local_2c8[8];
                            v108 = *(uint32_u *)&local_2e4[12];
                            v93 = *(uint64_u *)&local_2e4[4];
                        } else {
                            v125 = *(ptr_u *)&local_301[1];
                            *(ptr_u *)&local_2c8[64] = v125 + 1616;
                            v126 = *(uint16_u *)&g_14840d918;
                            v127 = v124;
                            do {
                                if ((uint32_t)sub_144ee01b0() <= v126) {
                                    return 0xffffffff;
                                }
                                *(ptr_u *)local_140 = v118;
                                v128 = *(ptr_u *)&local_301[1];
                                v129 = *(ptr_u *)&g_148406390;
                                v130 = *(ptr_u *)&local_2f4[4];
                                *(v256_u *)&local_140[96] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_140[48] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_140[16] = v256(0, 0, 0, 0);
                                v131 = *(uint32_u *)&local_2c8[44];
                                *(ptr_u *)&local_140[128] = v114;
                                *(v256_u *)&local_268[84] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_268[64] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
                                *(v256_u *)local_268 = v256(0, 0, 0, 0);
                                *(uint32_u *)&local_140[136] = v131;
                                *(uint32_u *)&local_140[140] = *(uint32_u *)&local_2f4[12];
                                v132 = *(uint32_u *)&local_2e4[16];
                                *(uint32_u *)&local_140[144] = 0xffff;
                                *(uint32_u *)&local_140[148] = v132;
                                *(uint16_u *)&local_140[152] = 0;
                                *(uint32_u *)&local_140[160] = 0;
                                *(ptr_u *)&local_140[8] = v128;
                                sub_144ee0570(local_140, local_268, v130->f0xfc_32, v130->f0xf8_32, (uint32_t)((*(uint64_u *)(v129->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), v130->f0xe9_8 ^ 1);
                                v133 = *(uint64_u *)&g_14a943aa0;
                                v134 = v127 << 3;
                                *(uint32_u *)&local_268[16] = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14840f4e0 + v134) + 40) + 24) - v133) >> 5);
                                *(uint32_u *)&local_268[12] = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(g_14840f8e8 + v134) + 40) + 24) - v133) >> 5);
                                *(uint32_u *)&local_268[24] = 0x80000000;
                                v135 = v128->f0x138_8;
                                if (v135 == 18) {
                                    v136 = v125 + 1200;
                                } else {
                                    if (v135 != 19) goto continue_14536f2f0;
                                    v136 = *(ptr_u *)&local_2c8[64];
                                }
                                sub_1406a87c0(local_268, v136->f0x10_64, v136->f0x2b8_32, 0);
                            continue_14536f2f0:
                                v137 = *(uint16_u *)&g_14840d918;
                                v138 = *(v256_u *)local_268;
                                v139 = *(v256_u *)&local_268[32];
                                v140 = *(v256_u *)&local_268[64];
                                v141 = *(v256_u *)&local_268[84];
                                v142 = *(ptr_u *)&g_1484063d8;
                                v127 = v127 + 1;
                                v126 = v137 + 1;
                                *(uint16_u *)&g_14840d918 = v126;
                                v143 = v142 + v137 * 116;
                                *(v256_u *)(v143 + 84) = v141;
                                *(v256_u *)(v143 + 64) = v140;
                                *(v256_u *)(v143 + 32) = v139;
                                *(v256_u *)v143 = v138;
                            } while (v127 < *(uint32_u *)&g_14840dcd4);
                            v114 = *(ptr_u *)&local_2c8[8];
                            v108 = *(uint32_u *)&local_2e4[12];
                            v93 = *(uint64_u *)&local_2e4[4];
                        }
                    } else {
                        v144 = *(uint16_u *)&g_14840d918;
                        if ((uint32_t)sub_144ee01b0() <= v144) {
                            return 0xffffffff;
                        }
                        v145 = *(uint32_u *)&g_14840f8e4;
                        if (v145 == *(uint32_u *)&g_14840f8e0) {
                            v108 = *(uint32_u *)&local_2e4[12];
                            v111 = *(uint64_u *)&local_2c8[16];
                            v93 = *(uint64_u *)&local_2e4[4];
                            goto continue_b103;
                        }
                        v146 = (*(uint32_u *)(*(uint64_u *)(v114->f0x8_64 + 64) + 312) >> 10) + *(uint32_u *)local_2e4;
                        *(uint32_u *)local_2e4 = v146;
                        if ((v114->f0x31_8 & 1) != 0) {
                            v147 = 0;
                        } else if ((uint8_t)sub_14536f4c0(*(uint16_u *)(v118->f0x0_64 + 3348)) != 0) {
                            v147 = (uint8_t)sub_144d9db40(v114->f0x40_64);
                        } else {
                            v147 = 0;
                        }
                        v148 = (struct s_14536d5f0_44 *)v114->f0x40_64;
                        v149 = sub_144d9db40(v148);
                        *(uint32_u *)&local_2c8[64] = (v120 & 0xffffffffffffff00) | v122;
                        if ((uint8_t)v149 == 0) {
                            *(uint32_u *)&g_14840f8e4 = v145 + 1;
                            *(uint64_u *)(g_14840f8e8 + ((uint64_t)v145 << 3)) = 0;
                            v150 = (struct s_14536d5f0_44 *)v114->f0x40_64;
                            if (v150 == NULL) {
                                v151 = *(uint32_u *)(v114->f0x10_64 + 8);
                            } else {
                                v151 = (v150->f0xa_32 & 0x7fffff) * 3;
                            }
                            *(uint32_u *)local_2f4 = *(uint32_u *)local_2f4 + v151;
                        } else {
                            v152 = v148->f0x8_64;
                            v153 = *(uint64_u *)&local_2c8[24];
                            v154 = *(uint32_u *)local_2f4;
                            v155 = *(uint32_u *)local_2c8;
                            v156 = v145 + 1;
                            *(uint64_u *)&local_2c8[24] = (v153 & 0xffffffffffffff00) | ((uint8_t)v153 | (uint8_t)(v152 >> 39));
                            *(uint32_u *)&g_14840f8e4 = v156;
                            v157 = ((uint32_t)(v152 >> 16) & 0x7fffff) * 3;
                            *(ptr_u *)(g_14840f8e8 + ((uint64_t)v145 << 3)) = v148;
                            v158 = v154 + v157;
                            v159 = v155 + v157;
                            *(uint32_u *)local_2f4 = v158;
                            *(uint32_u *)local_2c8 = v159;
                            if (v147 != 0) {
                                v160 = *(uint32_u *)(*(uint64_u *)(v114->f0x8_64 + 64) + 312);
                                *(uint32_u *)local_2f4 = v158 + v157;
                                *(uint32_u *)local_2c8 = v159 + v157;
                                *(uint32_u *)local_2e4 = (v160 >> 10) + v146;
                                v161 = v114->f0x40_64;
                                *(uint32_u *)&g_14840f8e4 = v145 + 2;
                                *(uint64_u *)(g_14840f8e8 + ((uint64_t)v156 << 3)) = v161;
                                *(uint64_u *)&local_2c8[16] = (v161 & 0xffffffffffffff00) | 1;
                            }
                        }
                        *(ptr_u *)local_140 = v118;
                        v162 = *(ptr_u *)&g_148406390;
                        v163 = *(ptr_u *)&local_2f4[4];
                        *(v256_u *)&local_140[96] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_140[48] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_140[16] = v256(0, 0, 0, 0);
                        v164 = *(uint32_u *)&local_2c8[44];
                        *(ptr_u *)&local_140[128] = v114;
                        *(uint32_u *)&local_140[136] = v164;
                        *(uint32_u *)&local_140[140] = *(uint32_u *)&local_2f4[12];
                        v165 = *(uint32_u *)&local_2e4[16];
                        *(uint32_u *)&local_140[144] = 0xffff;
                        *(uint32_u *)&local_140[148] = v165;
                        v166 = *(uint64_u *)&local_301[1];
                        *(uint8_t *)&local_140[152] = 0;
                        *(uint32_u *)&local_140[160] = 0;
                        *(uint64_u *)&local_140[8] = v166;
                        v167 = *(uint8_t *)(*(uint64_u *)&local_2c8[56] + 15);
                        *(v256_u *)&local_268[84] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_268[64] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_268 = v256(0, 0, 0, 0);
                        *(uint8_t *)&local_140[153] = v167 & 1;
                        sub_144ee0570(local_140, local_268, v163->f0xfc_32, v163->f0xf8_32, (uint32_t)((*(uint64_u *)(v162->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), v163->f0xe9_8 ^ 1);
                        v168 = *(uint16_u *)&g_14840d918;
                        v169 = *(v256_u *)local_268;
                        v170 = *(v256_u *)&local_268[32];
                        v171 = *(v256_u *)&local_268[64];
                        v172 = *(v256_u *)&local_268[84];
                        v173 = *(ptr_u *)&g_1484063d8;
                        v174 = v168 + 1;
                        *(uint16_u *)&g_14840d918 = v174;
                        v175 = v173 + v168 * 116;
                        *(v256_u *)(v175 + 84) = v172;
                        *(v256_u *)(v175 + 64) = v171;
                        *(v256_u *)(v175 + 32) = v170;
                        *(v256_u *)v175 = v169;
                        v176 = v147 != 0;
                        if (v176) {
                            v177 = *(uint32_u *)&local_2f4[12];
                            v178 = *(ptr_u *)&g_148406390;
                            v179 = *(ptr_u *)&local_2f4[4];
                            *(v256_u *)&local_268[84] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_268[64] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_268 = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_140[140] = v177 | 0x40;
                            sub_144ee0570(local_140, local_268, v179->f0xfc_32, v179->f0xf8_32, (uint32_t)((*(uint64_u *)(v178->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), v179->f0xe9_8 ^ 1);
                            v180 = *(uint16_u *)&g_14840d918;
                            v181 = *(v256_u *)local_268;
                            v182 = *(v256_u *)&local_268[32];
                            v183 = *(v256_u *)&local_268[64];
                            v184 = *(v256_u *)&local_268[84];
                            v173 = *(ptr_u *)&g_1484063d8;
                            v174 = v180 + 1;
                            *(uint16_u *)&g_14840d918 = v174;
                            v185 = v173 + v180 * 116;
                            *(v256_u *)(v185 + 84) = v184;
                            *(v256_u *)(v185 + 64) = v183;
                            *(v256_u *)(v185 + 32) = v182;
                            *(v256_u *)v185 = v181;
                        }
                        v186 = *(uint32_u *)&g_14840dcd4;
                        *(uint32_u *)&local_2c8[40] = v174;
                        v187 = *(uint32_u *)&local_2c8[64];
                        v188 = (uint64_t)v186 * 48;
                        *(uint32_u *)&g_14840dcd4 = v186 + 1;
                        v189 = (void *)g_14840dcd8 + v188;
                        sub_144ee0430(v189, v114, v187, 0);
                        v190 = *(uint32_u *)&g_14840f4dc;
                        v191 = v114->f0x8_64;
                        *(uint32_u *)&g_14840f4dc = v190 + 1;
                        *(uint64_u *)(g_14840f4e0 + ((uint64_t)v190 << 3)) = v191;
                        v192 = *(uint32_u *)&g_1484100fc;
                        *(uint32_u *)&g_1484100fc = v192 + 1;
                        *(ptr_u *)(g_148410100 + ((uint64_t)v192 << 3)) = v118;
                        v93 = *(uint64_u *)&local_2e4[4];
                        *(uint8_t *)(g_14840dcd9 + v188) = v116;
                        *(uint8_t *)(g_14840dcdb + v188) = v93;
                        if (v176) {
                            v193 = *(uint32_u *)&g_14840dcd4;
                            *(uint32_u *)&g_14840dcd4 = v193 + 1;
                            v194 = (uint64_t)v193 * 48;
                            v195 = *(v256_u *)(g_14840dce8 + v188);
                            v196 = v194 + (uint64_t)g_14840dcd8;
                            *(v256_u *)v196 = *(v256_u *)v189;
                            *(uint8_t *)v196 = *(uint8_t *)v196 | 4;
                            *(v256_u *)(g_14840dce8 + v194) = v195;
                            v197 = *(uint32_u *)&g_14840f4dc;
                            v198 = v114->f0x8_64;
                            *(uint32_u *)&g_14840f4dc = v197 + 1;
                            *(uint64_u *)(g_14840f4e0 + ((uint64_t)v197 << 3)) = v198;
                            v199 = *(uint32_u *)&g_1484100fc;
                            *(uint32_u *)&g_1484100fc = v199 + 1;
                            *(ptr_u *)(g_148410100 + ((uint64_t)v199 << 3)) = v118;
                        }
                        v108 = *(uint32_u *)&local_2e4[12];
                        v200 = *(uint8_t *)(*(uint64_u *)&local_301[1] + 312);
                        if (v200 == 19) {
                            v201 = *(ptr_u *)&local_301[1];
                            v202 = ~(uint32_t)v147 + *(uint16_u *)&local_2c8[40];
                            sub_1406a87c0(v173 + v202 * 116, v201->f0x660_64, v201->f0x908_32, 0);
                            if (v147 == 0) {
                                v114 = *(ptr_u *)&local_2c8[8];
                                v117 = v114->f0x36_16;
                                v111 = *(uint64_u *)&local_2c8[16];
                                goto continue_b99;
                            }
                            v203 = (struct s_14536d5f0_73 *)(*(uint64_u *)&local_301[1] + 1616);
                        } else {
                            v114 = *(ptr_u *)&local_2c8[8];
                            if (v200 != 18) {
                                v117 = v114->f0x36_16;
                                v111 = *(uint64_u *)&local_2c8[16];
                                goto continue_b99;
                            }
                            v204 = *(ptr_u *)&local_301[1];
                            v202 = ~(uint32_t)v147 + *(uint16_u *)&local_2c8[40];
                            sub_1406a87c0(v173 + v202 * 116, v204->f0x4c0_64, v204->f0x768_32, 0);
                            if (v147 == 0) {
                                v117 = v114->f0x36_16;
                                v111 = *(uint64_u *)&local_2c8[16];
                                goto continue_b99;
                            }
                            v203 = (struct s_14536d5f0_73 *)(*(uint64_u *)&local_301[1] + 1200);
                        }
                        sub_1406a87c0(v173 + (uint64_t)((uint32_t)v202 + 1) * 116, v203->f0x10_64, v203->f0x2b8_32, 0);
                        v114 = *(ptr_u *)&local_2c8[8];
                        v108 = *(uint32_u *)&local_2e4[12];
                        v93 = *(uint64_u *)&local_2e4[4];
                    }
                    v117 = v114->f0x36_16;
                    v111 = *(uint64_u *)&local_2c8[16];
                continue_b99:
                    v116 = v116 + 1;
                } while (v116 < v117);
            continue_b103:
                v107 = *(uint64_u *)&local_1e8[72];
                v205 = *(ptr_u *)&local_2c8[56];
                v206 = *(ptr_u *)&local_301[1];
                v110 = *(uint64_u *)&local_1e8[80] + 1;
            } while (v110 < *(uint16_u *)(v107 + 8));
            v207 = *(uint32_u *)&g_14840dcd4;
            if (v207 == 0) {
                return 0xffffffff;
            }
            v208 = *(uint32_u *)local_2e4;
            if ((uint8_t)sub_1400751c0(v208, v207) == 0) {
                return 0xffffffff;
            }
            v209 = a6;
            if (v209 == 0 || (((uint8_t)*(uint32_u *)&local_2c8[32] | (uint8_t)v111) & 1) != 0) {
                v210 = (v206->f0x125_8 >> 5) & 4;
            } else {
                v210 = 4;
            }
            v211 = v206->f0xf0_32;
            v212 = *(uint32_u *)&local_2c8[36];
            v213 = *(uint64_u *)local_280;
            v214 = (v212 >> 21) & 1;
            v91 = (struct s_14536d5f0_53 *)sub_144ee1950(v213, v208, *(uint32_u *)local_2f4, g_14840dcd8, *(uint32_u *)&g_14840dcd4, v211, v214);
            if (v91 == NULL) {
                sub_140180d00(g_14840d870 + ((uint64_t)*(uint32_u *)&g_14840d8a8 << 4), local_140, local_280);
                v215 = *(uint32_u *)&local_140[12];
                if (*(uint8_t *)&local_140[16] == 0) {
                    v216 = v215 >> 4;
                    v217 = v215 & 0xf;
                    v218 = *(ptr_u *)local_140;
                    v219 = __clobbered_r9;
                } else {
                    v217 = v215 & 0xf;
                    v218 = *(ptr_u *)local_140;
                    v216 = v215 >> 4;
                    v219 = v217 * 120;
                    v220 = v219 + (v216 * 1936 + (uint64_t)v218);
                    *(uint64_u *)(v220 + 16) = v213;
                    *(v256_u *)(v220 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)(v220 + 48) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v220 + 80) = 0xffff000000000000;
                    v221 = (void *)(v220 + 24);
                    v222 = *(uint32_u *)v221 & 0x180;
                    *(v256_u *)(v220 + 88) = v256(0, 0, 0, 0);
                    *(v256_u *)(v220 + 104) = v256(0, 0, 0, 0);
                    *(uint32_u *)v221 = v222 | 0xffff0000;
                }
                v91 = v218 + v216 * 1936 + v217 * 120 + 24;
            } else {
                v219 = __clobbered_r9;
            }
            v91->f0x8_64 = v213;
            v91->f0x0_32 = (*(uint32_u *)&local_2e4[24] << 16) | ((v91->f0x0_32 & 0xfff) | ((uint32_t)v210 << 12));
            if (v91->f0x34_32 == 0) {
                v223 = 0;
            } else {
                v223 = (v91->f0x20_64 | v91->f0x18_64) != 0;
            }
            if ((v212 >> 21) & 1) {
                v224 = *(uint32_u *)&g_14840d8fc;
                if (v224 > 11) {
                    v225 = (uint32_t)sub_144ee03d0((void *)v91 + 48, v211, v214);
                } else {
                    v226 = *(uint32_u *)&g_14840d904 - v91->f0x4c_32 < 8;
                    *(uint32_u *)&g_14840d8fc = v224 + 1 - v226;
                    if (v226) {
                        v225 = (uint32_t)sub_144ee03d0((void *)v91 + 48, v211, v214);
                    } else {
                        v225 = (v219 & 0xffffffffffffff00) | 1;
                    }
                }
            } else {
                v225 = (uint32_t)sub_144ee03d0((void *)v91 + 48, v211, v214);
            }
            *(uint8_t *)&local_2c8[16] = v210;
            if (v223 == 0) {
                v91->f0x60_64 = 0;
                v91->f0x54_32 = v211;
            } else if (((uint8_t)*(uint32_u *)&local_280[20] | (a7 | v209 | *(uint8_t *)&local_2c8[4]) | ((v205->f0xa_8 & 1) == 0)) == 0) {
                v225 = (uint8_t)v225 != 2 ? (uint32_t)(uint8_t)v225 : 3;
            }
            sub_144ee12f0(v91, g_14840dcd8, *(uint32_u *)&g_14840dcd4, v225, *(uint32_u *)local_2e4, *(uint32_u *)local_2f4, v214, 0);
            if ((v91->f0x20_64 | v91->f0x18_64) != 0) {
                v227 = *(uint32_u *)&g_14840dc54;
                v228 = (struct s_14536d5f0_54 *)((uint64_t)v227 * 72 + *(uint64_u *)&g_14840dc70);
                v91->f0x58_64 = (uint64_t)v228;
                *(uint32_u *)&g_14840dc54 = *(uint32_u *)&g_14840dcd4 + v227;
                v91->f0x0_8 = v91->f0x0_8 & 0xf0;
                if (*(uint32_u *)&g_14840dcd4 != 0) {
                    v229 = *(ptr_u *)&local_301[1];
                    v230 = ((uint32_t)*(uint8_t *)&local_2c8[24] << 31) | (*(uint32_u *)&local_2c8[4] << 30);
                    v231 = (uint32_t)(uint16_t)a5 << 8;
                    v232 = (uint64_t)*(uint32_u *)&local_2e4[24] * 116;
                    sub_144ee02d0(v228, 0, &g_14840dcd0, *(uint64_u *)g_148410100, 1, *(uint64_u *)&g_1484063d8 + v232, v229, 0);
                    v233 = (struct s_14536d5f0_54 *)v91->f0x58_64;
                    v233->f0x10_32 = *(uint32_u *)&local_280[8];
                    v233->f0x14_32 = *(uint32_u *)&local_2e4[20];
                    v233->f0x30_32 = ((uint32_t)*(uint8_t *)g_14840dcd9 << 24) | (v229->f0xc0_32 & 0xffffff);
                    v233->f0x34_32 = *(uint8_t *)g_14840dcdb | v231;
                    v233->f0x38_32 = v230;
                    if (*(uint32_u *)&g_14840dcd4 >= 2) {
                        *(uint32_u *)&local_2c8[24] = v230;
                        v234 = v231;
                        v235 = (void *)&g_148410108;
                        v236 = 72;
                        v237 = 1;
                        v238 = v232 + 116;
                        v239 = (void *)&g_14840dd0b;
                        do {
                            v240 = *(ptr_u *)&local_301[1];
                            sub_144ee02d0((void *)v233 + v236, (uint32_t)v237, &g_14840dcd0, *(uint64_u *)v235, 1, *(uint64_u *)&g_1484063d8 + v238, v240, 0);
                            v233 = (struct s_14536d5f0_54 *)v91->f0x58_64;
                            v237 = v237 + 1;
                            v241 = (void *)v233 + v236;
                            *(uint64_u *)(v241 + 16) = 0xffffffffffffffff;
                            v242 = *(uint32_u *)&local_2c8[24];
                            *(uint32_u *)(v241 + 48) = ((uint32_t)*(uint8_t *)(v239 - 2) << 24) | (v240->f0xc0_32 & 0xffffff);
                            *(uint32_u *)(v241 + 52) = *(uint8_t *)v239 | v234;
                            *(uint32_u *)(v241 + 56) = v242;
                            v234 = v234;
                            v235 = v235 + 8;
                            v236 = v236 + 72;
                            v238 = v238 + 116;
                            v239 = v239 + 48;
                        } while (v237 < *(uint32_u *)&g_14840dcd4);
                    }
                }
            }
            v243 = a8;
            v244 = *(uint8_t *)&local_2c8[16];
            local_338 = 0;
            local_318 = 0;
            local_330 = 0;
            v245 = a5;
            local_320 = v243;
            v246 = *(uint32_u *)&local_280[16];
            *(uint8_t *)local_350 = v244;
            a2 = *(ptr_u *)&local_2c8[56];
            local_340 = v245;
            v247 = *(uint32_u *)&local_280[12];
            local_328 = v246;
            v248 = *(uint32_u *)&local_2e4[24];
            *(uint8_t *)local_348 = v247;
            *(uint32_u *)local_358 = v248;
        }
        v249 = (uint32_t)sub_144e93bd0(*(uint64_u *)&local_2f4[4], a2, v91, local_1e8, *(uint64_u *)local_358, *(uint64_u *)local_350, *(uint64_u *)local_348, local_340, local_338, local_330, local_328, local_320, local_318);
        return v249;
    }
    sub_1406a8870(*(uint64_u *)&local_2f4[4], a2, *(uint32_u *)&local_2f4[12], a4, 0);
    return 0xffffffff;
}

int8_t sub_14536f4c0(uint16_t a1)
{
    return (*(uint8_t *)(*(uint64_u *)&g_148420a48 + ((uint32_t)((uint64_t)a1 * 3) << 4) + 1) & 8) >> 3;
}

int32_t sub_14536f4e0(uint32_t a1, void *a2, uint32_t a3)
{
    if (a1 <= a3) {
        return 0xffffffff;
    }
    return *(uint32_u *)(a2 + ((uint64_t)a3 << 2));
}

int32_t sub_14536f500(struct s_14536f500_0 *a1, struct s_14536f500_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint32_t a9)
{
    struct s_14536f500_32 *v1;
    uint64_t v2, v5, v9, v12, v25;
    uint8_t v3, v18;
    uint32_t v4, v8, v10, v20, v23, v24, v26, v27;
    void *v6, *v7, *v17, *v19, *v21, *v22;
    uint16_t v11, v13, v15;
    struct s_14536f500_34 *v14;
    struct s_14536f500_33 *v16;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = (struct s_14536f500_32 *)a2->f0x38_64;
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((*(uint8_t *)&g_149c4e210 & 1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = a1->f0x125_8 & 0x20;
    local_68 = (uint64_t)a3;
    local_70 = a4;
    if (v3 == 0 || (a1->f0x129_8 & 0x10) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_14326cc50(a1->f0x30_32, a1->f0x38_64, v1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_60 = (uint64_t)v1;
    sub_14326cd90((void *)a1 + 48, local_58, &local_60);
    v4 = *(uint32_u *)&local_58[12];
    v5 = (v4 & 0xf) * 48 + ((uint64_t)(v4 >> 4) * 784 + *(uint64_u *)local_58);
    v6 = (void *)(v5 + 56);
    if (*(uint64_u *)v6 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = (void *)(v5 + 28);
    v8 = *(uint32_u *)v7;
    if (v8 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v9 = 0;
    v2 = 0;
    v10 = v8;
    do {
        v11 = *(uint16_u *)(*(uint64_u *)(v5 + 32) + (v9 << 1));
        v12 = v1->f0x20_64 + ((uint64_t)v11 << 3);
        v13 = *(uint16_u *)(v12 + 4);
        if (v13 == 0xffff) {
            v14 = (struct s_14536f500_34 *)a2->f0x8_64;
        } else {
            v15 = *(uint16_u *)(v12 + 6);
            v16 = (struct s_14536f500_33 *)sub_1443c5cf0(*(uint64_u *)(*(uint64_u *)*(uint64_u *)v6 + ((uint64_t)v13 << 3)));
            if (v16 == NULL || v1->f0x28_16 <= v11 || v16->f0x18_16 <= v15) goto continue_b18;
            v14 = *(ptr_u *)(v16->f0x10_64 + ((uint64_t)v15 << 3));
        }
        if (v14 == NULL) goto continue_b18;
        if (*(uint32_u *)&g_14840f8e4 != *(uint32_u *)&g_14840f8e0) {
            v17 = (void *)a5;
            v18 = a7;
            v19 = (void *)(v1->f0x10_64 + ((uint32_t)v11 << 5));
            v20 = (*(uint32_u *)(v19 + 10) & 0x7fffff) * 3;
            v21 = (void *)local_70;
            *(uint32_u *)v21 = *(uint32_u *)v21 + (*(uint32_u *)(v14->f0x40_64 + 312) >> 10);
            v22 = (void *)a6;
            *(uint32_u *)v17 = *(uint32_u *)v17 + v20;
            *(uint32_u *)v22 = *(uint32_u *)v22 + v20;
            v23 = *(uint32_u *)&g_14840f8e4;
            *(uint32_u *)&g_14840f8e4 = v23 + 1;
            *(ptr_u *)(g_14840f8e8 + ((uint64_t)v23 << 3)) = v19;
            v24 = *(uint32_u *)&g_14840dcd4;
            v25 = (uint64_t)v24 * 48;
            *(uint32_u *)&g_14840dcd4 = v24 + 1;
            sub_14326cde0((void *)&g_14840dcd8 + v25, v19, v14, v18);
            v26 = *(uint32_u *)&g_14840f4dc;
            *(uint32_u *)&g_14840f4dc = v26 + 1;
            *(ptr_u *)(g_14840f4e0 + ((uint64_t)v26 << 3)) = v14;
            v27 = *(uint32_u *)&g_1484100fc;
            *(uint32_u *)&g_1484100fc = v27 + 1;
            *(uint64_u *)(g_148410100 + ((uint64_t)v27 << 3)) = local_68;
            *(uint8_t *)(g_14840dcd9 + v25) = a8;
            *(uint8_t *)(g_14840dcdb + v25) = a9;
            *(uint8_t *)(g_14840dcdc + v25) = 0;
            *(uint64_u *)(g_14840dd00 + v25) = 0;
            v10 = *(uint32_u *)v7;
            v2 = ((uint8_t)v2 & 1) == 0 ? 1 : (uint32_t)(uint8_t)v2;
        }
    continue_b18:
        v9 = v9 + 1;
    } while (v9 < v10);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
