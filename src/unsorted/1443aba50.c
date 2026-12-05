#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443aba50.h"
#include "unsorted/14000f7b0.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140196e10.h"
#include "unsorted/1402264d0.h"
#include "unsorted/140524a00.h"
#include "unsorted/144fc6c10.h"
#include "unsorted/1450f29f0.h"
#include "unsorted/14512da80.h"
#include "unsorted/145647140.h"

int32_t sub_1443aba50(struct s_1443aba50_0 *a1, uint64_t a2, float a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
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
    uint128_t xmm4;
    uint64_t v1, v9, v10, v11, v12, v13, v14, v15, v17, v18, v28, v30, v31, v34, v53, v54, v55, v56, v58,
        v61, v63, v64, v66, v69, v78, v79, v80, v81, v91, v93, v98, v99, v100, v101, v104, v107, v127,
        v129, v130, v137, v139, v141, v146, v160;
    float v2, v4, v5, v8, v19, v20, v29, v32, v33, v36, v39, v42, v43, v46, v47, v48, v49, v65, v70, v71,
        v72, v73, v74, v85, v86, v87, v88, v97, v185, v187, v188, v189, v190, v191;
    uint32_t v3, v16, v22, v23, v24, v25, v26, v27, v41, v50, v52, v57, v62, v76, v77, v90, v92, v186;
    uint128_t v6, v7, v51, v75, v83, v89, v108, v109, v114, v119, v120, v121, v122, v131, v132, v133,
        v134, v135, v136, v145, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v176, v177, v178, v179, v263, v264,
        v265, v266;
    bool v21;
    void *v35, *v40, *v44, *v59, *v60, *v67, *v82, *v84, *v95, *v96, *v196, *v199, *v200, *v202, *v204,
        *v206, *v207, *v208, *v209, *v210, *v211, *v212, *v213, *v214, *v215, *v216, *v217, *v218, *v219,
        *v220, *v221, *v222, *v223, *v224, *v225, *v226, *v227, *v228, *v229, *v230, *v231, *v232, *v233,
        *v234, *v235, *v236, *v237, *v238, *v239, *v240, *v241, *v242, *v243, *v244, *v245, *v246, *v247,
        *v248, *v249, *v250, *v251, *v252, *v253, *v254, *v255, *v256, *v257, *v258, *v259, *v260, *v261,
        *v274, *v276, *v278, *v280, *v282, *v284, *v286, *v288, *v290, *v292, *v294, *v296, *v298, *v300,
        *v302, *v304, *v306, *v308, *v310, *v312, *v314, *v316, *v318, *v320, *v321, *v322, *v324, *v325,
        *v326, *v328;
    uint8_t v37, v38;
    int32_t v45, v68;
    struct s_1443aba50_0 *v94;
    v256_t v102, v103, v105, v106, v110, v111, v112, v113, v115, v116, v117, v118, v123, v124, v125, v126,
        v128, v138, v140, v142, v143, v144, v147, v148, v161, v173, v174, v175, v180, v181, v182, v183,
        v184, v192, v193, v194, v195, v197, v198, v201, v203, v205, v262, v267, v268, v269, v270, v271,
        v272, v273, v275, v277, v279, v281, v283, v285, v287, v289, v291, v293, v295, v297, v299, v301,
        v303, v305, v307, v309, v311, v313, v315, v317, v319, v323, v327;
    uint8_t local_278[400];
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
    v1 = (uint64_t)local_278 & 0xffffffffffffff80;
    v2 = as_f32(a5);
    if (a1->f0xc9_8 == 0) {
        v3 = a1->f0xb0_32;
        v4 = a1->f0xac_f32;
    } else {
        a1->f0xb0_32 = a4;
        a1->f0xac_f32 = v2;
        v3 = a4;
        v4 = v2;
    }
    if (a7 == 0) {
        v5 = (float)(int64_t)(uint64_t)a4 + v2 - (v4 + (float)(int64_t)(uint64_t)v3);
        v6 = v_select32x4(insert128(xmm4, (uint32_t)-(int32_t)(v5 < -0.05f), 0, 32), u128(0xb94ccccdb94ccccd, 0xb94ccccdb94ccccd), insert128(0x3d4ccccd, as_u32(f32_min_x86(0.05f, v5) * 0.00390625f), 0, 32));
        v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) + as_f32(a6)), 0, 32);
    } else {
        v8 = 1.0f / (float)(int32_t)(uint32_t)*(uint16_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4) + 38);
        v7 = insert128(0x3f800000, as_u32(v8), 0, 32);
    }
    __chkstk();
    v9 = v1 - 1536;
    sub_14512e470(v9, 1536);
    if (!(as_f32((uint32_t)v7) > 0.0f)) {
        return 0;
    }
    v10 = v1 + 120;
    *(uint64_u *)v10 = a2;
    v11 = v1 + 116;
    *(float_u *)v11 = a3;
    v12 = v1 + 16;
    *(ptr_u *)v12 = a1;
    v13 = v1 + 96;
    *(uint64_u *)v13 = v9;
    v14 = v1 + 88;
    *(ptr_u *)v14 = (void *)a1 + 180;
    v15 = v1 + 80;
    *(ptr_u *)v15 = (void *)a1 + 240;
    v16 = 0;
    v17 = 0;
    v18 = v9;
    for (;;) {
        if (v16 == 10) {
            if ((uint32_t)v17 != 0) break;
            return 0;
        }
        v19 = a1->f0xac_f32;
        v20 = 1.0f / as_f32((uint32_t)v7);
        v21 = !(0.05f > v19);
        v22 = v21 ? 256 : (uint32_t)f32_to_i64_trunc(f32_round_ceil((0.05f - v19) * v20));
        v23 = 256 - (uint32_t)v17;
        v24 = f32_to_i64_trunc(f32_round_ceil((a1->f0xf4_f32 - v19) * v20));
        v25 = v23 >= v24 ? v24 : v23;
        v26 = v22 < v25 ? v22 : v25;
        v27 = v26 < 246 ? v26 : 246;
        sub_1450f29f0(a1, 0.05f > v19);
        if (v26 == 0) {
            return v17;
        }
        v28 = v1 + 28;
        *(uint32_u *)v28 = v16;
        if (v21) {
            v29 = a1->f0xac_f32;
            v30 = v18 + ((uint64_t)(uint32_t)v17 << 2);
            v31 = (uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4;
            if (((uint8_t)v30 & 0x1c) == 0) {
                v32 = (float)(int32_t)(uint32_t)*(uint16_u *)((void *)a1 + v31 + 38);
                v33 = v29;
                v34 = v27;
            } else {
                v35 = (void *)a1 + v31;
                v32 = (float)(int32_t)(uint32_t)*(uint16_u *)(v35 + 38);
                v36 = (float)(int64_t)(uint64_t)*(uint32_u *)(v35 + 24);
                v37 = (*(uint8_t *)(v35 + 40) & 0x10) >> 4;
                v38 = a1->f0x116_8 | v37;
                v39 = *(float_u *)(v37 != 0 ? (uint64_t)a1 + 180 : (uint64_t)a1 + 240);
                v40 = *(ptr_u *)(a1->f0xd0_64 + 56);
                v41 = v27;
                for (;;) {
                    v42 = f32_fma(v29, v32, v36);
                    v43 = f32_round_floor(v42);
                    v44 = v40 + ((int64_t)(int32_t)f32_to_i32_trunc(v43) << 1);
                    v45 = *(int16_u *)v44;
                    v46 = 3.051851e-5f * f32_fma((float)(*(int16_u *)(v44 + 2) - v45), v42 - v43, (float)v45);
                    if ((v38 & 1) != 0) {
                        v46 = v39 * v46;
                    }
                    v29 = as_f32((uint32_t)v7) + v29;
                    v33 = v29;
                    v17 = (uint32_t)v17 + 1;
                    *(float_u *)v30 = v46;
                    v34 = v41 - 1;
                    v30 = v18 + (v17 << 2);
                    if (((uint8_t)v30 & 0x1c) == 0 || v41 == 1) {
                        break;
                    } else {
                        v41 = v34;
                    }
                }
                a1->f0xac_f32 = v29;
                if (v41 == 1) goto L_b43;
            }
            v47 = as_f32((uint32_t)v7) * v32;
            v48 = v33 * v32;
            v49 = f32_round_floor(v48);
            v50 = f32_to_i64_trunc(v49);
            v51 = ~insert128(v7, (uint32_t)-(int32_t)(v47 < 0.0f), 0, 32) & insert128(0x40800000, as_u32(f32_min_x86(4.0f, v47)), 0, 32);
            if (!(2.0f > as_f32((uint32_t)v51))) {
                v52 = f32_to_i64_trunc(f32_round_ceil(f32_round_ceil(as_f32((uint32_t)v51)) * 256.0f));
                a1 = *(ptr_u *)v12;
            } else {
                a1 = *(ptr_u *)v12;
                v52 = *(uint32_u *)(a1->f0xd0_64 + 88) - v50;
            }
            __chkstk();
            v9 = (v9 - 2304) & 0xffffffffffffff80;
            v53 = v1 + 32;
            *(uint64_u *)v53 = v9;
            sub_14512e470(v9, 2304);
            v54 = (uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4;
            v55 = v50 + *(uint32_u *)((void *)a1 + v54 + 24);
            v56 = v1 + 128;
            *(uint64_u *)v56 = v54;
            memcpy(*(uint64_u *)v53, (v55 << 1) + *(uint64_u *)(a1->f0xd0_64 + 56), (v52 < 1152 ? v52 : 1152) << 1);
            v57 = v52 > 1023 ? 1024 : v52;
            v58 = *(uint64_u *)v53;
            *(float_u *)(v9 - 8) = v48 - v49;
            *(uint32_u *)(v9 - 16) = v34 + 10;
            sub_144fc76c0(v51, v30, v58, v57, __unset(stack_28), __unset(stack_30));
            if ((*(uint8_t *)((void *)a1 + *(uint64_u *)v56 + 40) & 0x10) != 0) {
                v59 = *(ptr_u *)v14;
                sub_1443ad240(v30, (uint32_t)v34, *(uint32_u *)v59);
                v33 = f32_fma(as_f32((uint32_t)v7), (float)(int64_t)(uint64_t)(uint32_t)v34, a1->f0xac_f32);
                v17 = (uint32_t)v17 + (uint32_t)v34;
                v18 = *(uint64_u *)v13;
                a1->f0xac_f32 = v33;
            } else {
                if (a1->f0x116_8 == 1) {
                    v60 = *(ptr_u *)v15;
                    sub_1443ad240(v30, (uint32_t)v34, *(uint32_u *)v60);
                }
                v33 = f32_fma(as_f32((uint32_t)v7), (float)(int64_t)(uint64_t)(uint32_t)v34, a1->f0xac_f32);
                v17 = (uint32_t)v17 + (uint32_t)v34;
                v18 = *(uint64_u *)v13;
                a1->f0xac_f32 = v33;
            }
        } else {
            __chkstk();
            v61 = (v9 - 2304) & 0xffffffffffffff80;
            v62 = (uint32_t)(((uint64_t)v27 << 2) + 508) & 0x600;
            __chkstk();
            v63 = v61 - v62;
            __chkstk();
            v9 = v63 - v62;
            v64 = v1 + 32;
            *(uint64_u *)v64 = v61;
            sub_14512e470(v61, 2304);
            if (v62 != 0) {
                sub_14512e470(v63, v62);
                sub_14512e470(v9, v62);
            }
            v65 = a1->f0xac_f32;
            v66 = (uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4;
            v67 = (void *)a1 + v66;
            v68 = *(uint16_u *)(v67 + 38);
            v69 = v1 + 128;
            *(uint64_u *)v69 = v66;
            v70 = (float)v68;
            v71 = as_f32((uint32_t)v7) * v70;
            v72 = (float)(int32_t)(v27 + 10);
            v73 = v65 * v70;
            v74 = f32_round_floor(v73);
            v75 = ~insert128(v7, (uint32_t)-(int32_t)(v71 < 0.0f), 0, 32) & insert128(0x40800000, as_u32(f32_min_x86(4.0f, v71)), 0, 32);
            v76 = (uint32_t)f32_to_i64_trunc(f32_round_ceil(as_f32((uint32_t)v75) * v72)) + 2;
            memcpy(*(uint64_u *)v64, ((uint64_t)((uint32_t)f32_to_i64_trunc(v74) + *(uint32_u *)(v67 + 24)) << 1) + *(uint64_u *)(a1->f0xd0_64 + 56), (v76 < 1152 ? v76 : 1152) << 1);
            v77 = v76 > 1023 ? 1024 : v76;
            v78 = *(uint64_u *)v64;
            v79 = v9 - 8;
            *(float_u *)v79 = v73 - v74;
            v80 = v9 - 16;
            *(uint32_u *)v80 = v27;
            v81 = v1 + 104;
            *(uint64_u *)v81 = v63;
            sub_144fc76c0(v75, v63, v78, v77, __unset(stack_28), __unset(stack_30));
            if ((*(uint8_t *)((void *)a1 + *(uint64_u *)v69 + 40) & 0x10) != 0) {
                v82 = *(ptr_u *)v14;
                sub_1443ad240(*(uint64_u *)v81, v27, *(uint32_u *)v82);
                v83 = a1->f0xac_32;
            } else if (a1->f0x116_8 != 1) {
                v83 = (uint128_t)as_u32(v65);
            } else {
                v84 = *(ptr_u *)v15;
                sub_1443ad240(*(uint64_u *)v81, v27, *(uint32_u *)v84);
                v83 = a1->f0xac_32;
            }
            v85 = (float)(int32_t)(uint32_t)*(uint16_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc4_8 * 3) << 4) + 38);
            v86 = (as_f32((uint32_t)v83) + a1->f0xf4_f32) * v85;
            v87 = f32_round_floor(v86);
            v88 = as_f32((uint32_t)v7) * v85;
            v89 = ~insert128(v7, (uint32_t)-(int32_t)(v88 < 0.0f), 0, 32) & insert128(0x40800000, as_u32(f32_min_x86(4.0f, v88)), 0, 32);
            v90 = (uint32_t)f32_to_i64_trunc(f32_round_ceil(as_f32((uint32_t)v89) * v72)) + 2;
            sub_14512e470(*(uint64_u *)v64, 2304);
            v91 = (uint32_t)((uint64_t)a1->f0xc4_8 * 3) << 4;
            memcpy(*(uint64_u *)v64, ((uint64_t)((uint32_t)f32_to_i64_trunc(v87) + *(uint32_u *)(*(uint64_u *)v12 + v91 + 24)) << 1) + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v12 + 208) + 56), (v90 < 1152 ? v90 : 1152) << 1);
            v92 = v90 > 1023 ? 1024 : v90;
            v93 = *(uint64_u *)v64;
            *(float_u *)v79 = v86 - v87;
            *(uint32_u *)v80 = v27;
            sub_144fc76c0(v89, v9, v93, v92, __unset(stack_28), __unset(stack_30));
            v94 = *(ptr_u *)v12;
            if ((*(uint8_t *)(*(uint64_u *)v12 + v91 + 40) & 0x10) != 0) {
                v95 = *(ptr_u *)v14;
                sub_1443ad240(v9, v27, *(uint32_u *)v95);
            } else if (v94->f0x116_8 == 1) {
                v96 = *(ptr_u *)v15;
                sub_1443ad240(v9, v27, *(uint32_u *)v96);
            }
            v97 = v94->f0xac_f32;
            v98 = v27 + (v27 == 0);
            v99 = v98 + 7;
            v100 = v98 - 1;
            v101 = *(uint64_u *)v13 + ((uint64_t)(uint32_t)v17 << 2);
            if (v94->f0x90_32 != 1) {
                v102 = zext256_32((uint32_t)v7);
                v103 = v_fmul32x8(v_shuffle32x8(v102, v102, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_14617cc60);
                v104 = *(uint64_u *)v81;
                v105 = concat256_128(__clobbered_ymm15h, insert128(v83, as_u32(v87), 0, 32));
                v106 = zext256_32(as_u32(as_f32((uint32_t)v7) * 8.0f));
                v107 = 0;
                v108 = trunc128_256(v103);
                v109 = extract128_256(v103, 128);
                do {
                    v110 = v_shuffle64x4(zext256_64(v107), zext256_64(v107), 0, 0, 0, 0);
                    v111 = xor256(v_shuffle64x4(zext256_64(v100), zext256_64(v100), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v112 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v110, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v111)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v110, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v111)));
                    v113 = xor256(v_eq32x8(v105, v105), v_shuffle64x4(v112, v112, 0, 2, 1, 3));
                    v114 = ((uint128_t)v_truncsats32to16x4(extract128_256(v113, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v113));
                    v115 = concat256_128(v109, v108);
                    v116 = v_fadd32x8(v115, v_shuffle32x8(v106, v106, 0, 0, 0, 0, 0, 0, 0, 0));
                    v117 = v_fmul32x8(v256(0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000), v_fadd32x8(v_shuffle32x8(zext256_32(as_u32(v97)), zext256_32(as_u32(v97)), 0, 0, 0, 0, 0, 0, 0, 0), v115));
                    v118 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v114, v114, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v107,   v9,   trunc128_256(v118),   extract128_256(v118, 128),   &v119,   &v120);
                    __unknown("unlifted vmaskmovps mem=read",   v107,   v104,   trunc128_256(v118),   extract128_256(v118, 128),   &v121,   &v122);
                    v123 = concat256_128(v119, v120);
                    v124 = v_fmuladd32x8(and256(v_fcmp_uge32x8(v117, v256(0, 0, 0, 0)), v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v117)), v_fsub32x8(concat256_128(v121, v122), v123), v123);
                    __unknown("unlifted vmaskmovps mem=rw",   v107,   v101,   trunc128_256(v118),   trunc128_256(v124),   extract128_256(v118, 128),   extract128_256(v124, 128));
                    v107 = v107 + 8;
                    v108 = trunc128_256(v116);
                    v109 = extract128_256(v116, 128);
                } while (((uint32_t)v99 & 0x1f8) != v107);
            } else {
                v125 = *(v256_t *)&g_145f43780;
                v126 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                v127 = v1 + 224;
                *(v256_t *)v127 = v_shuffle64x4(zext256_64(v100), zext256_64(v100), 0, 0, 0, 0);
                v128 = zext256_32((uint32_t)v7);
                v129 = v1 + 192;
                *(v256_t *)v129 = v_shuffle32x8(v128, v128, 0, 0, 0, 0, 0, 0, 0, 0);
                v130 = v1 + 160;
                *(v256_t *)v130 = v_shuffle32x8(zext256_32(as_u32(v97)), zext256_32(as_u32(v97)), 0, 0, 0, 0, 0, 0, 0, 0);
                v131 = trunc128_256(v125);
                v132 = extract128_256(v125, 128);
                v133 = u128(0x300000002, 0x100000000);
                v134 = u128(0x700000006, 0x500000004);
                v135 = u128(0x5, 0x4);
                v136 = u128(0x7, 0x6);
                v137 = 0;
                do {
                    *(v256_t *)v69 = concat256_128(v132, v131);
                    v138 = concat256_128(v134, v133);
                    v139 = v1 + 320;
                    *(v256_t *)v139 = v138;
                    v140 = concat256_128(v136, v135);
                    v141 = v1 + 352;
                    *(v256_t *)v141 = v140;
                    v142 = xor256(*(v256_u *)v127, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v143 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v140, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v142)), v_truncsats32to16x8(v_sgt64x4(xor256(*(v256_u *)v69, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v142)));
                    v144 = xor256(v_shuffle64x4(v143, v143, 0, 2, 1, 3), v_eq32x8(v126, v126));
                    v145 = ((uint128_t)v_truncsats32to16x4(extract128_256(v144, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v144));
                    v146 = v1 + 288;
                    *(v256_t *)v146 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v145, v145, 0, 2, 1, 3)), 31);
                    v147 = v_fmul32x8(v_fmuladd32x8(v_fadd32x8(v_shuffle16x16(v138, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v138, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), *(v256_u *)v129, *(v256_t *)v130), v256(0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000));
                    v148 = and256(v_fcmp_uge32x8(v147, *(v256_u *)&g_145f437e0), v_fmul32x8(v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v147), v256(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
                    *(v256_t *)v64 = v148;
                    v149 = sinf(extract128_256(v148, 128));
                    v150 = v_shuffle32x4(v149, as_u128(sinf(v_shuffle32x4(extract128_256(v148, 128), extract128_256(v148, 128), 1, 1, 7, 7))), 0, 4, 2, 3);
                    v151 = v_shuffle32x4(v150, as_u128(sinf(v_shuffle32x4(extract128_256(v148, 128), extract128_256(v148, 128), 2, 3, 4, 5))), 0, 1, 4, 3);
                    v152 = v_shuffle32x4(v151, as_u128(sinf(v_shuffle32x4(extract128_256(v148, 128), extract128_256(v148, 128), 3, 3, 7, 7))), 0, 1, 2, 4);
                    v153 = sinf(trunc128_256(*(v256_t *)v64));
                    v154 = *(uint128_u *)v64;
                    v155 = v_shuffle32x4(v153, as_u128(sinf(v_shuffle32x4(v154, v154, 1, 1, 3, 3))), 0, 4, 2, 3);
                    v156 = *(uint128_u *)v64;
                    v157 = v_shuffle32x4(v155, as_u128(sinf(v_shuffle32x4(v156, v156, 2, 3, 0, 1))), 0, 1, 4, 3);
                    v158 = *(uint128_u *)v64;
                    v159 = sinf(v_shuffle32x4(v158, v158, 3, 3, 3, 3));
                    v160 = v1 + 256;
                    *(v256_t *)v160 = concat256_128(v152, v_shuffle32x4(v157, v159, 0, 1, 2, 4));
                    v161 = v_fsub32x8(v256(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), *(v256_u *)v64);
                    *(v256_t *)v64 = v161;
                    v162 = sinf(extract128_256(v161, 128));
                    v163 = v_shuffle32x4(v162, as_u128(sinf(v_shuffle32x4(extract128_256(v161, 128), extract128_256(v161, 128), 1, 1, 3, 3))), 0, 4, 2, 3);
                    v164 = v_shuffle32x4(v163, as_u128(sinf(v_shuffle64x2(extract128_256(v161, 128), extract128_256(v161, 128), 1, 2))), 0, 1, 4, 3);
                    v165 = v_shuffle32x4(v164, as_u128(sinf(v_shuffle32x4(extract128_256(v161, 128), extract128_256(v161, 128), 3, 3, 7, 7))), 0, 1, 2, 4);
                    v166 = sinf(trunc128_256(*(v256_t *)v64));
                    v167 = *(uint128_u *)v64;
                    v168 = v_shuffle32x4(v166, as_u128(sinf(v_shuffle32x4(v167, v167, 1, 1, 3, 3))), 0, 4, 2, 3);
                    v169 = *(uint128_u *)v64;
                    v170 = v_shuffle32x4(v168, as_u128(sinf(v_shuffle64x2(v169, v169, 1, 0))), 0, 1, 4, 3);
                    v171 = *(uint128_u *)v64;
                    v172 = sinf(v_shuffle32x4(v171, v171, 3, 3, 3, 3));
                    v173 = *(v256_t *)v139;
                    v174 = *(v256_t *)v141;
                    v175 = *(v256_t *)v146;
                    __unknown("unlifted vmaskmovps mem=read",   *(uint64_u *)v81,   v137,   trunc128_256(v175),   extract128_256(v175, 128),   &v176,   &v177);
                    __unknown("unlifted vmaskmovps mem=read",   v9,   v137,   trunc128_256(v175),   extract128_256(v175, 128),   &v178,   &v179);
                    v180 = v_fmuladd32x8(concat256_128(v165, v_shuffle32x4(v170, v172, 0, 1, 2, 4)), concat256_128(v178, v179), v_fmul32x8(concat256_128(v176, v177), *(v256_u *)v160));
                    v181 = *(v256_t *)v69;
                    __unknown("unlifted vmaskmovps mem=rw",   v137,   v101,   trunc128_256(v180),   trunc128_256(v175),   extract128_256(v180, 128),   extract128_256(v175, 128));
                    v137 = v137 + 32;
                    v182 = v_add64x4(v181, v256(0x8, 0x8, 0x8, 0x8));
                    v183 = v_add64x4(v174, v256(0x8, 0x8, 0x8, 0x8));
                    v184 = v_add32x8(v173, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                    v131 = trunc128_256(v182);
                    v132 = extract128_256(v182, 128);
                    v133 = trunc128_256(v184);
                    v134 = extract128_256(v184, 128);
                    v135 = trunc128_256(v183);
                    v136 = extract128_256(v183, 128);
                } while (v99 >> 3 << 5 != v137);
            }
            v33 = f32_fma(as_f32((uint32_t)v7), (float)(int32_t)v27, v97);
            a1 = *(ptr_u *)v12;
            v17 = (uint32_t)v17 + v27;
            v18 = *(uint64_u *)v13;
            a1->f0xac_f32 = v33;
        }
    L_b43:
        v185 = a1->f0xf4_f32;
        if (v33 >= v185) {
            a1->f0xb0_32 = a1->f0xb0_32 + 1;
            a1->f0xac_f32 = v33 - v185;
            sub_140078fe0(a1);
            v186 = *(uint32_u *)v28;
            if (a7 != 0) {
                v187 = 1.0f / (float)(int32_t)(uint32_t)*(uint16_u *)((void *)a1 + ((uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4) + 38);
                v7 = insert128(0x3f800000, as_u32(v187), 0, 32);
            }
        } else {
            v186 = *(uint32_u *)v28;
        }
        if ((uint32_t)v17 >= 256) break;
        v16 = v186 + 1;
    }
    v188 = *(float_u *)v11;
    v189 = a1->f0xa8_f32;
    if (!(v188 > 0.0f) && !(v189 > 0.0f)) {
        a1->f0xa8_f32 = v188;
        return v17;
    }
    v190 = v189 * 0.707946f;
    v191 = v188 * 0.707946f;
    v192 = zext256_32((uint32_t)~(int32_t)-(int32_t)(v190 < 0.0f) & as_u32(f32_min_x86(1.0f, v190)));
    v193 = v_shuffle32x8(v192, v192, 0, 0, 0, 0, 0, 0, 0, 0);
    v194 = zext256_32((uint32_t)~(int32_t)-(int32_t)(v191 < 0.0f) & as_u32(f32_min_x86(1.0f, v191)));
    v195 = v_shuffle32x8(v194, v194, 0, 0, 0, 0, 0, 0, 0, 0);
    if (eq1_256(and256(v_fcmp_une32x8(v193, v195), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
        v196 = *(ptr_u *)v10;
        v197 = *(v256_t *)v18;
        v198 = *(v256_t *)v196;
        if (eq1_256(and256(v_fcmp_une32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v195), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
            *(v256_t *)v196 = v_fadd32x8(v198, v197);
            v199 = v196 + 32;
            v200 = v196 + 64;
            v201 = *(v256_t *)v200;
            v202 = v196 + 96;
            v203 = *(v256_t *)v202;
            v204 = v196 + 128;
            v205 = *(v256_t *)v204;
            *(v256_t *)v199 = v_fadd32x8(*(v256_t *)v199, *(v256_u *)(v18 + 32));
            *(v256_t *)v200 = v_fadd32x8(v201, *(v256_u *)(v18 + 64));
            *(v256_t *)v202 = v_fadd32x8(v203, *(v256_u *)(v18 + 96));
            *(v256_t *)v204 = v_fadd32x8(v205, *(v256_u *)(v18 + 128));
            v206 = v196 + 160;
            *(v256_t *)v206 = v_fadd32x8(*(v256_t *)v206, *(v256_u *)(v18 + 160));
            v207 = v196 + 192;
            *(v256_t *)v207 = v_fadd32x8(*(v256_t *)v207, *(v256_u *)(v18 + 192));
            v208 = v196 + 224;
            *(v256_t *)v208 = v_fadd32x8(*(v256_t *)v208, *(v256_u *)(v18 + 224));
            v209 = v196 + 256;
            *(v256_t *)v209 = v_fadd32x8(*(v256_t *)v209, *(v256_u *)(v18 + 256));
            v210 = v196 + 288;
            *(v256_t *)v210 = v_fadd32x8(*(v256_t *)v210, *(v256_u *)(v18 + 288));
            v211 = v196 + 320;
            *(v256_t *)v211 = v_fadd32x8(*(v256_t *)v211, *(v256_u *)(v18 + 320));
            v212 = v196 + 352;
            *(v256_t *)v212 = v_fadd32x8(*(v256_t *)v212, *(v256_u *)(v18 + 352));
            v213 = v196 + 384;
            *(v256_t *)v213 = v_fadd32x8(*(v256_t *)v213, *(v256_u *)(v18 + 384));
            v214 = v196 + 416;
            *(v256_t *)v214 = v_fadd32x8(*(v256_t *)v214, *(v256_u *)(v18 + 416));
            v215 = v196 + 448;
            *(v256_t *)v215 = v_fadd32x8(*(v256_t *)v215, *(v256_u *)(v18 + 448));
            v216 = v196 + 480;
            *(v256_t *)v216 = v_fadd32x8(*(v256_t *)v216, *(v256_u *)(v18 + 480));
            v217 = v196 + 512;
            *(v256_t *)v217 = v_fadd32x8(*(v256_t *)v217, *(v256_u *)(v18 + 512));
            v218 = v196 + 544;
            *(v256_t *)v218 = v_fadd32x8(*(v256_t *)v218, *(v256_u *)(v18 + 544));
            v219 = v196 + 576;
            *(v256_t *)v219 = v_fadd32x8(*(v256_t *)v219, *(v256_u *)(v18 + 576));
            v220 = v196 + 608;
            *(v256_t *)v220 = v_fadd32x8(*(v256_t *)v220, *(v256_u *)(v18 + 608));
            v221 = v196 + 640;
            *(v256_t *)v221 = v_fadd32x8(*(v256_t *)v221, *(v256_u *)(v18 + 640));
            v222 = v196 + 672;
            *(v256_t *)v222 = v_fadd32x8(*(v256_t *)v222, *(v256_u *)(v18 + 672));
            v223 = v196 + 704;
            *(v256_t *)v223 = v_fadd32x8(*(v256_t *)v223, *(v256_u *)(v18 + 704));
            v224 = v196 + 736;
            *(v256_t *)v224 = v_fadd32x8(*(v256_t *)v224, *(v256_u *)(v18 + 736));
            v225 = v196 + 768;
            *(v256_t *)v225 = v_fadd32x8(*(v256_t *)v225, *(v256_u *)(v18 + 768));
            v226 = v196 + 800;
            *(v256_t *)v226 = v_fadd32x8(*(v256_t *)v226, *(v256_u *)(v18 + 800));
            v227 = v196 + 832;
            *(v256_t *)v227 = v_fadd32x8(*(v256_t *)v227, *(v256_u *)(v18 + 832));
            v228 = v196 + 864;
            *(v256_t *)v228 = v_fadd32x8(*(v256_t *)v228, *(v256_u *)(v18 + 864));
            v229 = v196 + 896;
            *(v256_t *)v229 = v_fadd32x8(*(v256_t *)v229, *(v256_u *)(v18 + 896));
            v230 = v196 + 928;
            *(v256_t *)v230 = v_fadd32x8(*(v256_t *)v230, *(v256_u *)(v18 + 928));
            v231 = v196 + 960;
            *(v256_t *)v231 = v_fadd32x8(*(v256_t *)v231, *(v256_u *)(v18 + 960));
            v232 = v196 + 992;
            *(v256_t *)v232 = v_fadd32x8(*(v256_t *)v232, *(v256_u *)(v18 + 992));
            a1->f0xa8_f32 = v188;
            return v17;
        }
        *(v256_t *)v196 = v_fmuladd32x8(v195, v197, v198);
        v233 = v196 + 32;
        *(v256_t *)v233 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 32), *(v256_u *)v233);
        v234 = v196 + 64;
        *(v256_t *)v234 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 64), *(v256_u *)v234);
        v235 = v196 + 96;
        *(v256_t *)v235 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 96), *(v256_u *)v235);
        v236 = v196 + 128;
        *(v256_t *)v236 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 128), *(v256_u *)v236);
        v237 = v196 + 160;
        *(v256_t *)v237 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 160), *(v256_u *)v237);
        v238 = v196 + 192;
        *(v256_t *)v238 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 192), *(v256_u *)v238);
        v239 = v196 + 224;
        *(v256_t *)v239 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 224), *(v256_u *)v239);
        v240 = v196 + 256;
        *(v256_t *)v240 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 256), *(v256_u *)v240);
        v241 = v196 + 288;
        *(v256_t *)v241 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 288), *(v256_u *)v241);
        v242 = v196 + 320;
        *(v256_t *)v242 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 320), *(v256_u *)v242);
        v243 = v196 + 352;
        *(v256_t *)v243 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 352), *(v256_u *)v243);
        v244 = v196 + 384;
        *(v256_t *)v244 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 384), *(v256_u *)v244);
        v245 = v196 + 416;
        *(v256_t *)v245 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 416), *(v256_u *)v245);
        v246 = v196 + 448;
        *(v256_t *)v246 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 448), *(v256_u *)v246);
        v247 = v196 + 480;
        *(v256_t *)v247 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 480), *(v256_u *)v247);
        v248 = v196 + 512;
        *(v256_t *)v248 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 512), *(v256_u *)v248);
        v249 = v196 + 544;
        *(v256_t *)v249 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 544), *(v256_u *)v249);
        v250 = v196 + 576;
        *(v256_t *)v250 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 576), *(v256_u *)v250);
        v251 = v196 + 608;
        *(v256_t *)v251 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 608), *(v256_u *)v251);
        v252 = v196 + 640;
        *(v256_t *)v252 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 640), *(v256_u *)v252);
        v253 = v196 + 672;
        *(v256_t *)v253 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 672), *(v256_u *)v253);
        v254 = v196 + 704;
        *(v256_t *)v254 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 704), *(v256_u *)v254);
        v255 = v196 + 736;
        *(v256_t *)v255 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 736), *(v256_u *)v255);
        v256 = v196 + 768;
        *(v256_t *)v256 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 768), *(v256_u *)v256);
        v257 = v196 + 800;
        *(v256_t *)v257 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 800), *(v256_u *)v257);
        v258 = v196 + 832;
        *(v256_t *)v258 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 832), *(v256_u *)v258);
        v259 = v196 + 864;
        *(v256_t *)v259 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 864), *(v256_u *)v259);
        v260 = v196 + 896;
        *(v256_t *)v260 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 896), *(v256_u *)v260);
        v261 = v196 + 928;
        *(v256_t *)v261 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 928), *(v256_u *)v261);
        v262 = v_fmuladd32x8(v195, *(v256_t *)(v18 + 960), *(v256_u *)(v196 + 960));
        v263 = trunc128_256(v262);
        v264 = extract128_256(v262, 128);
        v265 = trunc128_256(v195);
        v266 = extract128_256(v195, 128);
    } else {
        v267 = v_fsub32x8(v195, v193);
        v196 = *(ptr_u *)v10;
        v268 = v_fmuladd32x8(v267, *(v256_t *)&g_14615f3e0, v193);
        v269 = v_fmuladd32x8(v267, *(v256_t *)&g_14615f400, v193);
        v270 = v_fmuladd32x8(v267, *(v256_t *)&g_14615f420, v193);
        v271 = v_fmuladd32x8(v267, *(v256_u *)&g_14615f440, v193);
        v272 = v_fmul32x8(v267, v256(0x3e0000003e000000, 0x3e0000003e000000, 0x3e0000003e000000, 0x3e0000003e000000));
        v273 = v_fadd32x8(v268, v272);
        *(v256_t *)v196 = v_fmuladd32x8(v268, *(v256_t *)v18, *(v256_u *)v196);
        v274 = v196 + 32;
        v275 = v_fadd32x8(v269, v272);
        *(v256_t *)v274 = v_fmuladd32x8(v269, *(v256_t *)(v18 + 32), *(v256_u *)v274);
        v276 = v196 + 64;
        v277 = v_fadd32x8(v270, v272);
        *(v256_t *)v276 = v_fmuladd32x8(v270, *(v256_t *)(v18 + 64), *(v256_u *)v276);
        v278 = v196 + 96;
        v279 = v_fadd32x8(v271, v272);
        *(v256_t *)v278 = v_fmuladd32x8(v271, *(v256_t *)(v18 + 96), *(v256_u *)v278);
        v280 = v196 + 128;
        v281 = v_fadd32x8(v273, v272);
        *(v256_t *)v280 = v_fmuladd32x8(v273, *(v256_t *)(v18 + 128), *(v256_u *)v280);
        v282 = v196 + 160;
        v283 = v_fadd32x8(v275, v272);
        *(v256_t *)v282 = v_fmuladd32x8(v275, *(v256_t *)(v18 + 160), *(v256_u *)v282);
        v284 = v196 + 192;
        v285 = v_fadd32x8(v277, v272);
        *(v256_t *)v284 = v_fmuladd32x8(v277, *(v256_t *)(v18 + 192), *(v256_u *)v284);
        v286 = v196 + 224;
        v287 = v_fadd32x8(v279, v272);
        *(v256_t *)v286 = v_fmuladd32x8(v279, *(v256_t *)(v18 + 224), *(v256_u *)v286);
        v288 = v196 + 256;
        v289 = v_fadd32x8(v281, v272);
        *(v256_t *)v288 = v_fmuladd32x8(v281, *(v256_t *)(v18 + 256), *(v256_u *)v288);
        v290 = v196 + 288;
        v291 = v_fadd32x8(v283, v272);
        *(v256_t *)v290 = v_fmuladd32x8(v283, *(v256_t *)(v18 + 288), *(v256_u *)v290);
        v292 = v196 + 320;
        v293 = v_fadd32x8(v285, v272);
        *(v256_t *)v292 = v_fmuladd32x8(v285, *(v256_t *)(v18 + 320), *(v256_u *)v292);
        v294 = v196 + 352;
        v295 = v_fadd32x8(v287, v272);
        *(v256_t *)v294 = v_fmuladd32x8(v287, *(v256_t *)(v18 + 352), *(v256_u *)v294);
        v296 = v196 + 384;
        v297 = v_fadd32x8(v289, v272);
        *(v256_t *)v296 = v_fmuladd32x8(v289, *(v256_t *)(v18 + 384), *(v256_u *)v296);
        v298 = v196 + 416;
        v299 = v_fadd32x8(v291, v272);
        *(v256_t *)v298 = v_fmuladd32x8(v291, *(v256_t *)(v18 + 416), *(v256_u *)v298);
        v300 = v196 + 448;
        v301 = v_fadd32x8(v293, v272);
        *(v256_t *)v300 = v_fmuladd32x8(v293, *(v256_t *)(v18 + 448), *(v256_u *)v300);
        v302 = v196 + 480;
        v303 = v_fadd32x8(v295, v272);
        *(v256_t *)v302 = v_fmuladd32x8(v295, *(v256_t *)(v18 + 480), *(v256_u *)v302);
        v304 = v196 + 512;
        v305 = v_fadd32x8(v297, v272);
        *(v256_t *)v304 = v_fmuladd32x8(v297, *(v256_t *)(v18 + 512), *(v256_u *)v304);
        v306 = v196 + 544;
        v307 = v_fadd32x8(v299, v272);
        *(v256_t *)v306 = v_fmuladd32x8(v299, *(v256_t *)(v18 + 544), *(v256_u *)v306);
        v308 = v196 + 576;
        v309 = v_fadd32x8(v301, v272);
        *(v256_t *)v308 = v_fmuladd32x8(v301, *(v256_t *)(v18 + 576), *(v256_u *)v308);
        v310 = v196 + 608;
        v311 = v_fadd32x8(v303, v272);
        *(v256_t *)v310 = v_fmuladd32x8(v303, *(v256_t *)(v18 + 608), *(v256_u *)v310);
        v312 = v196 + 640;
        v313 = v_fadd32x8(v305, v272);
        *(v256_t *)v312 = v_fmuladd32x8(v305, *(v256_t *)(v18 + 640), *(v256_u *)v312);
        v314 = v196 + 672;
        v315 = v_fadd32x8(v307, v272);
        *(v256_t *)v314 = v_fmuladd32x8(v307, *(v256_t *)(v18 + 672), *(v256_u *)v314);
        v316 = v196 + 704;
        v317 = v_fadd32x8(v309, v272);
        *(v256_t *)v316 = v_fmuladd32x8(v309, *(v256_t *)(v18 + 704), *(v256_u *)v316);
        v318 = v196 + 736;
        v319 = v_fadd32x8(v311, v272);
        *(v256_t *)v318 = v_fmuladd32x8(v311, *(v256_t *)(v18 + 736), *(v256_u *)v318);
        v320 = v196 + 768;
        *(v256_t *)v320 = v_fmuladd32x8(v313, *(v256_t *)(v18 + 768), *(v256_u *)v320);
        v321 = v196 + 800;
        *(v256_t *)v321 = v_fmuladd32x8(v315, *(v256_t *)(v18 + 800), *(v256_u *)v321);
        v322 = v196 + 832;
        v323 = v_fadd32x8(v319, v272);
        *(v256_t *)v322 = v_fmuladd32x8(v317, *(v256_t *)(v18 + 832), *(v256_u *)v322);
        v324 = v196 + 864;
        *(v256_t *)v324 = v_fmuladd32x8(v319, *(v256_t *)(v18 + 864), *(v256_u *)v324);
        v325 = v196 + 896;
        *(v256_t *)v325 = v_fmuladd32x8(v_fadd32x8(v313, v272), *(v256_t *)(v18 + 896), *(v256_u *)v325);
        v326 = v196 + 928;
        *(v256_t *)v326 = v_fmuladd32x8(v_fadd32x8(v315, v272), *(v256_t *)(v18 + 928), *(v256_u *)v326);
        v327 = v_fmuladd32x8(v_fadd32x8(v317, v272), *(v256_t *)(v18 + 960), *(v256_u *)(v196 + 960));
        v263 = trunc128_256(v327);
        v264 = extract128_256(v327, 128);
        v265 = trunc128_256(v323);
        v266 = extract128_256(v323, 128);
    }
    *(v256_t *)(v196 + 960) = concat256_128(v264, v263);
    v328 = v196 + 992;
    *(v256_t *)v328 = v_fmuladd32x8(concat256_128(v266, v265), *(v256_t *)(v18 + 992), *(v256_u *)v328);
    a1->f0xa8_f32 = v188;
    return v17;
}

void sub_1443ad240(void *a1, uint32_t a2, float a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint128_t v1, v17, v19, v20;
    void *v2, *v8;
    uint32_t v3;
    uint64_t v4, v6, v7, v9, v13;
    v256_t v5, v10, v11, v12, v14, v15, v16, v18, v21;

    if (a3 == 1.0f) {
        return;
    }
    if (a2 >= 4) {
        v1 = (uint128_t)as_u32(a3);
        v2 = a1;
        v3 = a2 >> 2;
        do {
            *(uint128_t *)v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v2);
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    if (((uint8_t)a2 & 3) != 0) {
        v4 = a2;
        v5 = concat256_128(ymm5h, xmm5);
        v6 = a2 & 0xfffffffc;
        v7 = v6 + 1;
        v8 = a1 + (v6 << 2);
        v9 = (v7 > v4 ? v7 : v4) - v6;
        v10 = zext256_64(v9 - 1);
        v11 = zext256_32(as_u32(a3));
        v12 = xor256(v_shuffle64x4(v10, v10, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        do {
            v14 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v_eq32x8(v5, v5));
            v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v8,   v13,   trunc128_256(v18),   extract128_256(v18, 128),   &v19,   &v20);
            v21 = v_fmul32x8(concat256_128(v19, v20), v_shuffle32x8(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0));
            __unknown("unlifted vmaskmovps mem=rw",   v8,   v13,   trunc128_256(v18),   trunc128_256(v21),   extract128_256(v18, 128),   extract128_256(v21, 128));
            v13 = v13 + 8;
        } while (((v9 + 7) & 0xfffffffffffffff8) != v13);
    }
    return;
}
