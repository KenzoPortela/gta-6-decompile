#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aa4eb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140006c10.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140064010.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1400725c0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/14010a590.h"
#include "unsorted/14010a690.h"
#include "unsorted/14017dc60.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/1405ca2f0.h"
#include "unsorted/14079e950.h"
#include "unsorted/140963260.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/140d29b80.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/1411c4ea0.h"
#include "unsorted/14124d700.h"
#include "unsorted/1415372d0.h"
#include "unsorted/141580f60.h"
#include "unsorted/1415845d0.h"
#include "unsorted/1417adcd0.h"
#include "unsorted/141dcd6e0.h"
#include "unsorted/1424e2b70.h"
#include "unsorted/1429e2d60.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144456560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f8d270.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/145044160.h"
#include "unsorted/1452b3730.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/14540ca30.h"
#include "unsorted/14544efc0.h"
#include "unsorted/145647140.h"

void sub_141aa4eb0(void *a1, uint128_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint64_t a7)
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
    struct s_141aa4eb0_32 *v1;
    uint32_t v2, v4, v19, v20, v24, v33, v34, v41, v47, v52, v80, v86, v150, v200, v201, v219;
    uint8_t v3, v45, v110, v199, v218;
    uint128_t v5, v6, v9, v10, v11, v12, v13, v14, v16, v18, v30, v53, v55, v56, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v103, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v162, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v196, v197, v198, v209;
    struct s_1417adcd0_1 *v7;
    v256_t v8, v90, v91, v92, v95, v96, v97, v98, v100, v109, v111, v153, v154, v155, v157, v158, v159,
        v202, v203, v204, v205, v206, v207;
    float v15, v31, v39;
    struct s_141aa4eb0_33 *v17;
    int32_t v21;
    uint64_t v22, v25, v26, v27, v28, v35, v36, v37, v43, v46, v49, v50, v51, v79, v81, v84, v94, v148,
        v164, v165, v212, v215, v216, v220;
    struct s_1400f70b0_0 *v23;
    void *v29, *v38, *v42, *v54, *v57, *v83, *v87, *v89, *v93, *v99, *v102, *v104, *v147, *v149, *v151,
        *v152, *v156, *v160, *v161, *v208, *v221;
    struct s_1400f70b0_0 *v32;
    struct s_141aa4eb0_35 *v40;
    struct s_141aa4eb0_36 *v44;
    struct s_141aa4eb0_37 *v48;
    struct s_141aa4eb0_39 *v82;
    struct s_141aa4eb0_43 *v85;
    struct s_141aa4eb0_42 *v88;
    struct s_141aa4eb0_44 *v101;
    struct s_14017dc60_0 *v105;
    struct s_141aa4eb0_46 *v106;
    struct s_141aa4eb0_47 *v107, *v108;
    struct s_141aa4eb0_49 *v163;
    struct s_141aa4eb0_50 *v210;
    uint16_t v211;
    struct s_141aa4eb0_51 *v213, *v214;
    struct s_141aa4eb0_53 *v217;
    uint8_t local_1198[48];
    uint8_t local_d70[109];
    uint8_t local_cf8[96];
    uint8_t local_c48[152];
    uint8_t local_bb0[40];
    uint8_t local_b88[64];
    uint8_t local_760[109];
    uint8_t local_6e8[96];
    uint8_t local_638[152];
    uint8_t local_5a0[44];
    uint8_t local_570[24];
    uint8_t local_558[572];
    uint128_t local_318;
    uint8_t local_308[96];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[272];
    uint8_t local_158[112];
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
    __chkstk();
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
    v1 = (struct s_141aa4eb0_32 *)a7;
    *(uint64_u *)&local_158[80] = a4;
    *(uint64_u *)&local_158[40] = a3;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1->f0x30_8 == 3);
    }
    *(uint32_u *)&local_158[88] = v2;
    v3 = (uint8_t)v2 & a6;
    *(uint128_u *)&local_308[10] = 0;
    *(uint128_t *)local_308 = 0;
    *(v256_u *)&local_308[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_308[64] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_308[30] = 4;
    if (v3 != 1) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (struct s_1417adcd0_1 *)a7;
        *(v256_u *)&local_1198[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_1198 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1198[32] = 0x3f800000;
        v8 = *(v256_u *)(((char *)((void *)v7)) + 64);
        *(v256_u *)&local_b88[16] = *(v256_u *)(((char *)((void *)v7)) + 80);
        *(v256_u *)local_b88 = v8;
        v9 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_b88[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        sub_1417adcd0(local_308, v7, local_b88, ((struct s_1417adcd0_3 *)(local_1198)));
        v5 = *(uint128_t *)&local_308[48];
        v6 = *(uint128_t *)&local_308[64];
        v4 = *(uint128_t *)&local_308[80];
        v11 = v_fsub32x4(v5, v6);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32(rsqrtss((uint32_t)v14));
        v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v14, as_u32(f32_fma(f32_fma(v15 * v15 * as_f32((uint32_t)v14), -0.5f, 0.5f), v15, v15) * as_f32((uint32_t)v14)), 0, 32);
        a2 = insert128(v16, as_u32(f32_fma(0.5f, as_f32((uint32_t)v16), as_f32(v4))), 0, 32);
    }
    v17 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14abbe8c8));
    v18 = *(uint128_t *)(((char *)(a1)) + 48);
    *(ptr_u *)&local_158[72] = a1;
    v19 = v17->f0xc_32;
    v20 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    v21 = v20 > v19 ? v20 : v19;
    *(uint32_u *)&local_158[104] = v21;
    __chkstk();
    v22 = (uint64_t)local_1198 - ((int64_t)v21 << 4);
    v23 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_2a8 = v18;
    *(uint32_u *)(v22 - 16) = v21;
    *(uint8_t *)(v22 - 8) = 1;
    v24 = (uint32_t)sub_144f8d270(v23, &local_2a8, insert128(a2, as_u32(as_f32((uint32_t)a2) + 3.0f), 0, 32), ((void *)(v22)), __unset(stack_28), __unset(stack_30));
    __chkstk();
    v25 = v22 - ((uint64_t)(((int64_t)(int32_t)v24 << 3) + 15) & 0xfffffffffffffff0);
    if ((int32_t)v24 < 1) {
        v26 = 0;
    } else {
        v27 = ((uint64_t)a1 & 0xffffffffffff0000) | 1;
        v26 = 0;
        for (;;) {
            rdi = (uint32_t)(uint16_t)(v27 - 1) << 4;
            v28 = v22 + rdi;
            v29 = (void *)(*(uint64_u *)(*(uint64_u *)v28 - 32) & 0xfffffffffffffff0);
            ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v29,   &v30);
            v31 = as_f32((uint32_t)v30) + as_f32((uint32_t)a2);
            if (!(*(float_u *)(v28 + 8) > v31 * v31)) {
                *(ptr_u *)(v25 + ((int64_t)(int32_t)v26 << 3)) = v29;
                v26 = (uint32_t)v26 + 1;
            }
            if (v24 > (uint16_t)v27) {
                v27 = (uint32_t)v27 + 1;
            } else {
                break;
            }
        }
    }
    v32 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    local_298 = v18;
    v33 = *(uint32_u *)&local_158[104];
    *(uint8_t *)(v25 - 8) = 0;
    *(uint32_u *)(v25 - 16) = v33;
    v34 = (uint32_t)sub_144f8d270(v32, &local_298, insert128(a2, as_u32(as_f32((uint32_t)a2) + 20.0f), 0, 32), ((void *)(v22)), __unset(stack_28), __unset(stack_30));
    __chkstk();
    v35 = v25 - ((uint64_t)(((int64_t)(int32_t)(v34 + v26) << 3) + 15) & 0xfffffffffffffff0);
    sub_140963260(((void *)(v25)), ((void *)(v25 + ((int64_t)(int32_t)v26 << 3))), ((void *)(v35)));
    if ((int32_t)v34 >= 1) {
        v36 = (rdi & 0xffffffffffff0000) | 1;
        for (;;) {
            v37 = v22 + ((uint32_t)(uint16_t)(v36 - 1) << 4);
            v38 = (void *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)v37 - 1780));
            v39 = as_f32((uint32_t)VCALL(v38, 66)(v38)) + as_f32((uint32_t)a2);
            if (!(*(float_u *)(v37 + 8) > v39 * v39)) {
                *(ptr_u *)(v35 + ((int64_t)(int32_t)v26 << 3)) = v38;
                v26 = (uint32_t)v26 + 1;
            }
            if (v34 > (uint16_t)v36) {
                v36 = (uint32_t)v36 + 1;
            } else {
                break;
            }
        }
    }
    if ((int32_t)v26 < 1) {
        v40 = ((struct s_1401ec2b0_35 *)(*(ptr_u *)&local_158[72]));
    } else {
        v41 = 0;
        v42 = (void *)a7;
        do {
            v43 = v35 + ((uint64_t)(uint16_t)v41 << 3);
            v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)v43));
            if (((v44 == NULL) | (v44 == v42)) == 0) {
                v45 = v44->f0x30_8;
                if (v45 == 2) {
                    *(uint32_u *)&local_b88[5] = 0;
                    *(uint32_u *)local_b88 = 0x1010101;
                    *(uint8_t *)&local_b88[4] = 0;
                    *(uint8_t *)&local_b88[9] = 1;
                    v46 = sub_1404d4da0(v44, local_b88, 1);
                } else {
                    if (v45 != 3) goto L_b28;
                    v47 = v44->f0x9c_32;
                    v48 = (struct s_141aa4eb0_37 *)sub_144dd7540(v47);
                    v42 = (void *)a7;
                    if (v48 != NULL && (v48->f0x10_8 & 0x20) != 0) goto L_b28;
                    v49 = sub_144e238f0(v47);
                    v42 = (void *)a7;
                    if ((uint8_t)v49 != 0) goto L_b28;
                    if (v42 != NULL) {
                        v50 = sub_1411c4f30(v44);
                        v42 = (void *)a7;
                        if (v50 == (uint64_t)v42) goto L_b28;
                    }
                    v46 = ((struct class_1462f7170 *)((struct class_1462f7170 *)v44))->vf62();
                }
                v42 = (void *)a7;
                if ((uint8_t)v46 != 0) goto continue_b29;
            }
        L_b28:
            v51 = v35 + ((uint64_t)(uint32_t)v26 << 3) - 8;
            *(uint64_u *)v43 = *(uint64_u *)v51;
            *(uint64_u *)v51 = 0;
            v41 = v41 - 1;
            v26 = (uint32_t)v26 - 1;
        continue_b29:
            v52 = v41 + 1;
            v41 = v52;
        } while ((uint32_t)v26 > (uint16_t)v41);
        if (((uint8_t)*(uint32_u *)&local_158[88] & (((uint32_t)v26 != 0) & a6)) != 1) {
            v40 = ((struct s_1401ec2b0_35 *)(*(ptr_u *)&local_158[72]));
            if ((uint32_t)v26 != 0) {
                v53 = *(uint128_t *)v40;
                v54 = ((char *)((void *)v40)) + 32;
                v55 = *(uint128_t *)v54;
                v56 = *(uint128_t *)(((char *)((void *)v40)) + 16);
                v57 = *(ptr_u *)&local_158[40];
                v58 = v_shuffle32x4(v53, v55, 0, 4, 1, 5);
                v59 = v_shuffle32x4(v56, 0, 0, 4, 1, 5);
                v60 = v40->f0x30_32;
                v61 = v40->f0x34_32;
                v62 = v40->f0x38_32;
                v63 = *(uint128_t *)v57;
                v64 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v53, v55, 2, 6, 3, 7), v_shuffle32x4(v56, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v58, v59, 2, 6, 3, 7), v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v58, v59, 0, 4, 1, 5), v_shuffle32x4(v60, v60, 0, 0, 0, 0)))));
                v65 = *(uint128_t *)(((char *)(v57)) + 16);
                v66 = (uint32_t)v56;
                *(uint128_t *)&local_268[64] = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                *(ptr_u *)&local_158[88] = local_570;
                *(ptr_u *)&local_158[104] = local_558;
                *(ptr_u *)&local_158[48] = local_760;
                v67 = v_fsub32x4(v63, v64);
                *(ptr_u *)&local_158[56] = local_d70;
                *(ptr_u *)&local_158[96] = local_6e8;
                *(ptr_u *)&local_158[64] = local_cf8;
                v68 = v_fsub32x4(v65, v64);
                v69 = (uint32_t)v53;
                *(ptr_u *)&local_268[224] = &local_6e8[48];
                *(uint128_t *)&local_268[192] = v67;
                *(uint128_t *)&local_268[16] = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                *(ptr_u *)&local_268[232] = &local_cf8[48];
                *(uint128_t *)&local_268[32] = v_shuffle32x4(v53, v53, 1, 1, 5, 5);
                *(ptr_u *)&local_268[240] = local_638;
                *(ptr_u *)&local_268[256] = local_5a0;
                *(uint128_t *)&local_268[48] = v_shuffle32x4(v53, v53, 2, 2, 6, 6);
                *(uint128_t *)&local_268[96] = v_shuffle32x4(v56, v56, 2, 2, 6, 6);
                v70 = (uint32_t)v55;
                *(uint128_t *)&local_268[80] = v_shuffle32x4(v56, v56, 1, 1, 5, 5);
                *(uint128_t *)&local_268[208] = v68;
                *(ptr_u *)&local_268[248] = local_c48;
                *(ptr_u *)&local_268[264] = local_bb0;
                *(uint128_t *)&local_268[112] = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                *(uint128_t *)&local_268[128] = v_shuffle32x4(v55, v55, 1, 1, 5, 5);
                *(uint128_t *)&local_268[144] = v_shuffle32x4(v55, v55, 2, 2, 6, 6);
                v71 = v_fmul32x4(v_fadd32x4(v68, v67), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v72 = (uint32_t)v71;
                v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                v74 = v_shuffle32x4(v71, v71, 1, 1, 5, 5);
                v75 = v_shuffle32x4(v71, v71, 2, 2, 6, 6);
                v76 = v_fmul32x4(v_fsub32x4(v68, v67), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v77 = (uint32_t)v76;
                v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
                *(uint128_t *)&local_268[160] = v_shuffle32x4(v76, v76, 1, 1, 5, 5);
                *(uint128_t *)&local_268[176] = v_shuffle32x4(v76, v76, 2, 2, 6, 6);
                v79 = v35 + 8;
                v80 = (uint32_t)v26 - 1;
                v81 = (uint16_t)v26;
                do {
                    v82 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v79 - 8)));
                    if (v82 == NULL) goto continue_b83;
                    if (v82->f0x38_64 != 0) {
                        if (a6 == 0) {
                            v83 = *(ptr_u *)&local_158[88];
                            v84 = *(uint64_u *)&local_158[104];
                            *(uint32_u *)&local_5a0[40] = 0;
                            *(uint128_u *)v83 = 0;
                            *(uint64_u *)&local_570[16] = v84;
                            *(uint32_u *)&local_570[8] = 6;
                            *(uint64_u *)&local_558[48] = 128;
                            *(uint32_u *)&local_558[568] = 0;
                            sub_14544efc0(((struct s_14544efc0_0 *)(local_1198)));
                            if (*(uint8_t *)(*(uint64_u *)local_1198 + 30) != 3) {
                                memcpy(local_b88, local_1198, 1552);
                                v85 = ((struct s_1400095e0_35 *)(*(ptr_u *)&local_158[96]));
                            } else {
                                v86 = *(uint32_u *)&local_1198[36];
                                *(v256_u *)local_b88 = *(v256_u *)local_1198;
                                *(uint64_u *)&local_b88[32] = 256;
                                if (v86 != 0) {
                                    if (v86 >= 257) {
                                        *(uint32_u *)&local_b88[32] = v86;
                                    }
                                    memcpy(&local_b88[40], &local_1198[40], (uint64_t)v86 << 2);
                                    *(uint32_u *)&local_b88[36] = v86;
                                }
                                v87 = *(ptr_u *)&local_158[56];
                                v88 = ((struct s_1400095e0_35 *)(*(ptr_u *)&local_158[64]));
                                v85 = ((struct s_1400095e0_35 *)(*(ptr_u *)&local_158[96]));
                                v89 = *(ptr_u *)&local_268[232];
                                v90 = *(v256_u *)(((char *)(v87)) + 32);
                                v91 = *(v256_u *)(((char *)(v87)) + 64);
                                v92 = *(v256_u *)(((char *)(v87)) + 77);
                                v93 = *(ptr_u *)&local_158[48];
                                v94 = v88->f0x20_64;
                                *(v256_u *)v93 = *(v256_u *)v87;
                                v95 = *(v256_u *)v88;
                                *(v256_u *)(((char *)(v93)) + 77) = v92;
                                *(v256_u *)(((char *)(v93)) + 64) = v91;
                                *(v256_u *)(((char *)(v93)) + 32) = v90;
                                v96 = *(v256_u *)(((char *)(v89)) + 32);
                                v97 = *(v256_u *)(((char *)(v89)) + 64);
                                v98 = *(v256_u *)(((char *)(v89)) + 96);
                                v99 = *(ptr_u *)&local_268[224];
                                v85->f0x20_64 = v94;
                                *(v256_u *)v85 = v95;
                                v100 = *(v256_u *)v89;
                                *(v256_u *)(((char *)(v99)) + 96) = v98;
                                *(v256_u *)(((char *)(v99)) + 64) = v97;
                                *(v256_u *)(((char *)(v99)) + 32) = v96;
                                *(v256_u *)v99 = v100;
                                memcpy(((void *)(*(uint64_u *)&local_268[240])), ((void *)(*(uint64_u *)&local_268[248])), 144);
                                v101 = ((struct s_14006bd80_33 *)(*(ptr_u *)&local_c48[144]));
                                *(ptr_u *)&local_638[144] = v101;
                                if (v101 != NULL) {
                                    v101->f0x3c_32 = v101->f0x3c_32 + 1;
                                }
                                v102 = *(ptr_u *)&local_268[264];
                                v103 = *(uint128_u *)v102;
                                v104 = *(ptr_u *)&local_268[256];
                                *(uint128_u *)(((char *)(v104)) + 15) = *(uint128_u *)(((char *)(v102)) + 15);
                                *(uint128_u *)v104 = v103;
                            }
                            v105 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_c48[144]));
                            *(ptr_u *)local_b88 = v85;
                            if (v105 != NULL) {
                                sub_14017dc60(v105, 1);
                            }
                            *(uint32_u *)&local_5a0[40] = 1;
                            v106 = (struct s_141aa4eb0_46 *)sub_144febb80(local_b88);
                            v107 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_158[80]));
                            if (v106->f0x140_64 != (uint64_t)v107) {
                                v107->f0x3c_32 = v107->f0x3c_32 + 1;
                                v108 = (struct s_141aa4eb0_47 *)v106->f0x140_64;
                                if (v108 != NULL) {
                                    sub_14017dc60(v108, 1);
                                    v107 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_158[80]));
                                }
                                v106->f0x140_64 = (uint64_t)v107;
                            }
                            sub_140ea2430(((struct s_1407f7ed0_32 *)(local_b88)), v82, 0);
                            v109 = *(v256_u *)v40;
                            v110 = a5;
                            *(v256_u *)(((char *)((void *)v106)) + 144) = *(v256_u *)v54;
                            *(v256_u *)(((char *)((void *)v106)) + 112) = v109;
                            v111 = *(v256_u *)v54;
                            *(v256_u *)(((char *)((void *)v106)) + 48) = *(v256_u *)v40;
                            *(v256_u *)(((char *)((void *)v106)) + 80) = v111;
                            v106->f0x15c_32 = 0;
                            if (v110 != 0 && *(uint8_t *)(*(uint64_u *)&local_158[80] + 16) == 6) {
                                *(uint64_u *)local_1198 = 0;
                                *(ptr_u *)&local_1198[8] = (void *)sub_1429e2d60;
                                sub_1444567f0(((struct s_140a58ba0_33 *)(v106)), local_1198);
                            }
                        } else {
                            if (v82->f0x30_8 == 2) {
                                if ((uint8_t)sub_1424e2b70(*(uint32_u *)(v82->f0x20_64 + 92)) != 0) {
                                    v112 = *(uint128_t *)(((char *)((void *)v82)) + 64);
                                    v113 = *(uint128_t *)(((char *)((void *)v82)) + 112);
                                    v114 = *(uint128_t *)(((char *)((void *)v82)) + 80);
                                    v115 = *(uint128_t *)(((char *)((void *)v82)) + 96);
                                    v116 = v_shuffle32x4(v114, 0, 0, 4, 1, 5);
                                    v117 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v113, v113, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v118 = v_fmuladd32x4(v_shuffle64x2(v117, v117, 1, 3), 0x4200000042000000, v113);
                                    v119 = v_shuffle32x4(v112, v115, 0, 4, 1, 5);
                                    v120 = v_shuffle32x4(v_shuffle32x4(v112, v115, 2, 6, 3, 7), v_shuffle32x4(v114, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                    v121 = v_shuffle32x4(v119, v116, 0, 4, 1, 5);
                                    v122 = v_shuffle32x4(v119, v116, 2, 6, 3, 7);
                                    v123 = v_fmuladd32x4(v120, *(uint128_u *)&local_268[144], v_fmuladd32x4(v122, *(uint128_u *)&local_268[128], v_fmul32x4(v121, *(uint128_u *)&local_268[112])));
                                    v124 = (uint32_t)v118;
                                    v125 = v_fmuladd32x4(v120, *(uint128_u *)&local_268[48], v_fmuladd32x4(v122, *(uint128_u *)&local_268[32], v_fmul32x4(v121, *(uint128_u *)&local_268[16])));
                                    v126 = v_fmuladd32x4(v_fneg32x4(v120), v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v122, v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v121))));
                                    v127 = v_fmuladd32x4(v120, *(uint128_u *)&local_268[96], v_fmuladd32x4(v122, *(uint128_u *)&local_268[80], v_fmul32x4(v121, *(uint128_u *)&local_268[64])));
                                    v128 = v123 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                    v129 = v127 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                    v130 = v125 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                    v131 = v_fmuladd32x4(v75, v123, v_fmuladd32x4(v74, v127, v_fmul32x4(v73, v125)));
                                    v132 = v_fmuladd32x4(v128, *(uint128_u *)&local_268[176], v_fmuladd32x4(v129, *(uint128_u *)&local_268[160], v_fmul32x4(v78, v130)));
                                    v133 = v_fsub32x4(u128(0xc059374cbfb33333, 0xc0624dd3c059374c), v126);
                                    v134 = v_fsub32x4(u128(0x4059374c40a33333, 0x4059374c4059374c), v126);
                                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v133, v_fadd32x4(v132, v131)) & v_fcmp_ole32x4(v_fsub32x4(v131, v132), v134)) & 7) != 0) goto continue_b83;
                                    v135 = v_shuffle32x4(v127, 0, 0, 4, 1, 5);
                                    v136 = v_fmul32x4(v_fadd32x4(v134, v133), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v137 = v_shuffle32x4(v125, v123, 0, 4, 1, 5);
                                    v138 = (uint32_t)v136;
                                    v139 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v125, v123, 2, 6, 3, 7), v_shuffle32x4(v127, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v137, v135, 2, 6, 3, 7), v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_shuffle32x4(v137, v135, 0, 4, 1, 5))));
                                    v140 = v_shuffle32x4(v129, 0, 0, 4, 1, 5);
                                    v141 = v_fmul32x4(v_fsub32x4(v134, v133), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v142 = v_shuffle32x4(v130, v128, 0, 4, 1, 5);
                                    v143 = (uint32_t)v141;
                                    v144 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v130, v128, 2, 6, 3, 7), v_shuffle32x4(v129, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v142, v140, 2, 6, 3, 7), v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_shuffle32x4(v142, v140, 0, 4, 1, 5))));
                                    v145 = v_fcmp_ole32x4(*(uint128_t *)&local_268[192], v_fadd32x4(v139, v144));
                                    v146 = v_fcmp_ole32x4(v_fsub32x4(v139, v144), *(uint128_u *)&local_268[208]);
                                    goto L_b48;
                                }
                            }
                            v147 = *(ptr_u *)&local_158[88];
                            v148 = *(uint64_u *)&local_158[104];
                            *(uint32_u *)&local_5a0[40] = 0;
                            *(uint128_u *)v147 = 0;
                            *(uint64_u *)&local_570[16] = v148;
                            *(uint32_u *)&local_570[8] = 6;
                            *(uint64_u *)&local_558[48] = 128;
                            *(uint32_u *)&local_558[568] = 0;
                            sub_14010a590(((struct s_14010a590_0 *)(local_1198)));
                            if (*(uint8_t *)(*(uint64_u *)local_1198 + 30) != 3) {
                                memcpy(local_b88, local_1198, 1312);
                                v149 = *(ptr_u *)&local_158[96];
                            } else {
                                v150 = *(uint32_u *)&local_1198[36];
                                *(v256_u *)local_b88 = *(v256_u *)local_1198;
                                *(uint64_u *)&local_b88[32] = 256;
                                if (v150 != 0) {
                                    if (v150 >= 257) {
                                        *(uint32_u *)&local_b88[32] = v150;
                                    }
                                    memcpy(&local_b88[40], &local_1198[40], (uint64_t)v150 << 2);
                                    *(uint32_u *)&local_b88[36] = v150;
                                }
                                v151 = *(ptr_u *)&local_158[56];
                                v152 = *(ptr_u *)&local_158[64];
                                v153 = *(v256_u *)v151;
                                v154 = *(v256_u *)(((char *)(v151)) + 32);
                                v155 = *(v256_u *)(((char *)(v151)) + 64);
                                v156 = *(ptr_u *)&local_158[48];
                                *(v256_u *)(((char *)(v156)) + 77) = *(v256_u *)(((char *)(v151)) + 77);
                                *(v256_u *)(((char *)(v156)) + 64) = v155;
                                *(v256_u *)(((char *)(v156)) + 32) = v154;
                                *(v256_u *)v156 = v153;
                                v157 = *(v256_u *)v152;
                                v158 = *(v256_u *)(((char *)(v152)) + 32);
                                v159 = *(v256_u *)(((char *)(v152)) + 64);
                                v149 = *(ptr_u *)&local_158[96];
                                *(v256_u *)(((char *)(v149)) + 96) = *(v256_u *)(((char *)(v152)) + 96);
                                *(v256_u *)(((char *)(v149)) + 64) = v159;
                                *(v256_u *)(((char *)(v149)) + 32) = v158;
                                *(v256_u *)v149 = v157;
                            }
                            *(ptr_u *)local_b88 = v149;
                            v160 = (void *)sub_144febb80(local_b88);
                            v161 = *(ptr_u *)&local_158[80];
                            v162 = *(uint128_t *)(((char *)(v161)) + 48);
                            *(uint128_t *)local_268 = *(uint128_t *)(((char *)(v161)) + 32);
                            local_278 = v162;
                            sub_14010a690(v160, v40, &local_278, local_268);
                            v163 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_b88));
                            v163->f0x1f_8 = (v163->f0x1f_8 & 0xe7) | 8;
                            *(uint64_u *)&local_760[72] = 2624;
                            *(uint32_u *)&local_558[568] = 128;
                            v163->f0x1f_8 = (v163->f0x1f_8 & 0xf8) | 4;
                            v163->f0x8_64 = sub_1452b3730(128);
                            sub_140ea2430(((struct s_1407f7ed0_32 *)(local_b88)), v82, 0);
                        }
                        v164 = sub_1400d0610(((struct s_140095710_0 *)(local_b88)), 0);
                        *(uint64_u *)&local_558[48] = 128;
                        *(uint32_u *)&local_570[12] = 0;
                        v165 = *(uint64_u *)&local_570[16];
                        if (*(uint64_u *)&local_158[104] != v165 && v165 != 0) {
                            sub_144d9c130(v165);
                        }
                        *(uint32_u *)&local_570[8] = 6;
                        *(uint64_u *)&local_570[16] = 0;
                        sub_144f67c80(((struct s_140095710_0 *)(local_b88)));
                        if ((uint8_t)v164 == 0) goto continue_b83;
                        goto L_b77;
                    }
                    VCALL(v82, 70)(v82, local_b88);
                    v166 = *(uint128_t *)(((char *)((void *)v82)) + 64);
                    v167 = *(uint128_t *)(((char *)((void *)v82)) + 112);
                    v168 = *(uint128_t *)(((char *)((void *)v82)) + 80);
                    v169 = *(uint128_t *)(((char *)((void *)v82)) + 96);
                    v170 = v_shuffle32x4(v168, 0, 0, 4, 1, 5);
                    v171 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v167, v167, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v172 = v_fmuladd32x4(v_shuffle64x2(v171, v171, 1, 3), 0x4200000042000000, v167);
                    v173 = v_shuffle32x4(v166, v169, 0, 4, 1, 5);
                    v174 = v_shuffle32x4(v_shuffle32x4(v166, v169, 2, 6, 3, 7), v_shuffle32x4(v168, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v175 = v_shuffle32x4(v173, v170, 0, 4, 1, 5);
                    v176 = v_shuffle32x4(v173, v170, 2, 6, 3, 7);
                    v177 = (uint32_t)v172;
                    v178 = v_fmuladd32x4(v_fneg32x4(v174), v_shuffle32x4(v172, v172, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v176, v_shuffle32x4(v172, v172, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), v175))));
                    v179 = v_fsub32x4(*(uint128_t *)local_b88, v178);
                    v180 = v_fsub32x4(*(uint128_t *)&local_b88[16], v178);
                    v181 = v_fmuladd32x4(v174, *(uint128_u *)&local_268[48], v_fmuladd32x4(v176, *(uint128_u *)&local_268[32], v_fmul32x4(v175, *(uint128_u *)&local_268[16])));
                    v182 = v_fmuladd32x4(v174, *(uint128_u *)&local_268[96], v_fmuladd32x4(v176, *(uint128_u *)&local_268[80], v_fmul32x4(v175, *(uint128_u *)&local_268[64])));
                    v183 = v_fmuladd32x4(v174, *(uint128_u *)&local_268[144], v_fmuladd32x4(v176, *(uint128_u *)&local_268[128], v_fmul32x4(v175, *(uint128_u *)&local_268[112])));
                    v184 = v181 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v185 = v183 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v186 = v182 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v187 = v_fmuladd32x4(v185, *(uint128_u *)&local_268[176], v_fmuladd32x4(v186, *(uint128_u *)&local_268[160], v_fmul32x4(v184, v78)));
                    v188 = v_fmuladd32x4(v75, v183, v_fmuladd32x4(v74, v182, v_fmul32x4(v73, v181)));
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v179, v_fadd32x4(v187, v188)) & v_fcmp_ole32x4(v_fsub32x4(v188, v187), v180)) & 7) != 0) goto continue_b83;
                    v189 = v_shuffle32x4(v182, 0, 0, 4, 1, 5);
                    v190 = v_fmul32x4(v_fadd32x4(v180, v179), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v191 = v_shuffle32x4(v181, v183, 0, 4, 1, 5);
                    v192 = v_fmul32x4(v_fsub32x4(v180, v179), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v193 = v_shuffle32x4(v184, v185, 0, 4, 1, 5);
                    v194 = (uint32_t)v190;
                    v195 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v181, v183, 2, 6, 3, 7), v_shuffle32x4(v182, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v190, v190, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v191, v189, 2, 6, 3, 7), v_shuffle32x4(v190, v190, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_shuffle32x4(v191, v189, 0, 4, 1, 5))));
                    v196 = v_shuffle32x4(v186, 0, 0, 4, 1, 5);
                    v197 = (uint32_t)v192;
                    v198 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v184, v185, 2, 6, 3, 7), v_shuffle32x4(v186, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v192, v192, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v193, v196, 2, 6, 3, 7), v_shuffle32x4(v192, v192, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), v_shuffle32x4(v193, v196, 0, 4, 1, 5))));
                    v145 = v_fcmp_ole32x4(*(uint128_t *)&local_268[192], v_fadd32x4(v195, v198));
                    v146 = v_fcmp_ole32x4(v_fsub32x4(v195, v198), *(uint128_u *)&local_268[208]);
                L_b48:
                    if ((~(uint8_t)movemask32x4(v145 & v146) & 7) != 0) goto continue_b83;
                L_b77:
                    v199 = v82->f0x30_8;
                    if (v199 == 3) {
                        sub_141dcd6e0(v82->f0x9c_32, v79, v80);
                        sub_14124d700(v82, 0);
                    } else {
                        if (v199 != 2) goto continue_b83;
                        v200 = v82->f0x9c_32;
                        if ((uint8_t)sub_144dc3fc0(v200) != 0) goto continue_b83;
                        sub_141dcd6e0(v200, v79, v80);
                        sub_1409ea7e0(v82);
                    }
                continue_b83:
                    v79 = v79 + 8;
                    v80 = v80 - 1;
                    v81 = v81 - 1;
                } while (v81 != 0);
            }
        } else {
            *(uint64_u *)&local_158[16] = 0;
            *(uint128_t *)local_158 = 0;
            *(uint64_u *)&local_158[24] = 0x20ffffffff;
            *(uint32_u *)&local_158[32] = 0;
            *(uint32_u *)&local_5a0[40] = 0;
            *(uint128_u *)local_570 = 0;
            *(ptr_u *)&local_570[16] = local_558;
            *(uint32_u *)&local_570[8] = 6;
            *(uint64_u *)&local_558[48] = 128;
            *(uint8_t *)&local_158[36] = 0;
            *(uint32_u *)&local_558[568] = 0;
            sub_1405ca410(((struct s_14010a590_0 *)(local_1198)));
            if (*(uint8_t *)(*(uint64_u *)local_1198 + 30) != 3) {
                memcpy(local_b88, local_1198, 1280);
            } else {
                v201 = *(uint32_u *)&local_1198[36];
                *(v256_u *)local_b88 = *(v256_u *)local_1198;
                *(uint64_u *)&local_b88[32] = 256;
                if (v201 != 0) {
                    if (v201 >= 257) {
                        *(uint32_u *)&local_b88[32] = v201;
                    }
                    memcpy(&local_b88[40], &local_1198[40], (uint64_t)v201 << 2);
                    *(uint32_u *)&local_b88[36] = v201;
                }
                v202 = *(v256_u *)local_d70;
                v203 = *(v256_u *)&local_d70[77];
                v204 = *(v256_u *)&local_d70[64];
                *(v256_u *)&local_760[32] = *(v256_u *)&local_d70[32];
                v205 = *(v256_u *)local_cf8;
                *(v256_u *)&local_760[77] = v203;
                *(v256_u *)&local_760[64] = v204;
                *(v256_u *)local_760 = v202;
                v206 = *(v256_u *)&local_cf8[32];
                *(v256_u *)local_6e8 = v205;
                v207 = *(v256_u *)&local_cf8[64];
                *(v256_u *)&local_6e8[32] = v206;
                *(v256_u *)&local_6e8[64] = v207;
            }
            *(ptr_u *)local_b88 = local_6e8;
            v208 = (void *)sub_144febb80(local_b88);
            v209 = v4;
            *(uint128_t *)local_1198 = v5;
            local_318 = v_shuffle32x4(v209, v209, 0, 0, 0, 0);
            *(uint128_t *)&local_1198[16] = v6;
            sub_1453159b0(v208, local_1198, &local_318);
            v210 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_b88));
            v210->f0x1f_8 = (v210->f0x1f_8 & 0xe7) | 8;
            *(uint32_u *)&local_5a0[40] = 1;
            *(uint32_u *)&local_558[568] = 384;
            v210->f0x1f_8 = (v210->f0x1f_8 & 0xf8) | 6;
            v210->f0x8_64 = sub_1452b3730(384);
            sub_140d29b80(local_b88, ((void *)(v35)), (uint32_t)v26, 249);
            sub_144f64030(((struct s_140095710_0 *)(local_b88)), ((struct s_1400016d0_33 *)(a7)), 0);
            *(ptr_u *)local_570 = local_158;
            sub_144ec6720();
            v211 = *(uint16_u *)&local_158[28];
            v212 = (uint32_t)v211 << 6;
            v213 = (struct s_141aa4eb0_51 *)sub_144f97130(v212);
            if (v211 != 0 && v213 != NULL) {
                v214 = v213;
                do {
                    *(v256_u *)(((char *)((void *)v214)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v214 = v256(0, 0, 0, 0);
                    v214->f0x20_64 = 0xffffffff00000000;
                    v214->f0x28_16 = 0xffff;
                    v214 = ((struct s_1400dd220_37 *)(((char *)((void *)v214)) + 64));
                } while ((uint64_t)v214 != (uint64_t)v213 + v212);
            }
            *(ptr_u *)local_158 = v213;
            sub_144ec6670();
            *(uint8_t *)&local_158[36] = 1;
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_b88)), ((void *)(*(uint64_u *)local_158)), *(uint16_u *)&local_158[28], 0);
            *(ptr_u *)(*(uint64_u *)local_b88 + 16) = local_158;
            if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_b88)), 0) != 0) {
                if (*(uint16_u *)&local_158[30] != 0) {
                    v215 = 32;
                    v216 = 0;
                    do {
                        v217 = (struct s_141aa4eb0_53 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_158 + v215));
                        v218 = v217->f0x30_8;
                        v219 = v217->f0x9c_32;
                        if ((uint8_t)sub_145044930(v218, v219) != 0) goto continue_b104;
                        if (v218 == 3) {
                            sub_141dcd6e0(v219, v35, (uint32_t)v26);
                            sub_14124d700(v217, 0);
                        } else {
                            if (v218 != 2) goto continue_b104;
                            if ((uint8_t)sub_144dc3fc0(v219) != 0) goto continue_b104;
                            sub_141dcd6e0(v219, v35, (uint32_t)v26);
                            sub_1409ea7e0(v217);
                        }
                    continue_b104:
                        v216 = v216 + 1;
                        v215 = v215 + 64;
                    } while (v216 < *(uint16_u *)&local_158[30]);
                }
            }
            *(uint64_u *)&local_558[48] = 128;
            *(uint32_u *)&local_570[12] = 0;
            v220 = *(uint64_u *)&local_570[16];
            if ((uint64_t)local_558 != v220 && v220 != 0) {
                sub_144d9c130(v220);
            }
            *(uint32_u *)&local_570[8] = 6;
            *(uint64_u *)&local_570[16] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_b88)));
            sub_144e510e0(((struct class_1463708a0 *)(local_158)));
            v40 = ((struct s_1401ec2b0_35 *)(*(ptr_u *)&local_158[72]));
        }
    }
    v221 = *(ptr_u *)&local_158[40];
    local_288 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v221)) + 16), *(uint128_u *)v221), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_1415845d0(((struct s_14057d3a0_41 *)(local_b88)), v40, &local_288);
    sub_141580f60(((struct s_14011d5f0_32 *)(local_b88)));
    sub_143104070(v40, v221);
    return;
}
