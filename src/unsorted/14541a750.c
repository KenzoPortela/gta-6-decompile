#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14541a750.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140901c60.h"

uint64_t sub_14541a750(struct s_14541a750_0 *a1, struct s_14541a750_1 *a2, struct s_14541a750_2 *a3, struct s_14541a750_3 *a4)
{
    void *v1, *v2, *v3, *v8, *v40, *v48, *v67, *v79, *v84, *v103;
    uint128_t v4, v5, v6, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v45, v47, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v69, v70, v71, v72, v73, v77, v88, v89, v90, v91, v92,
        v96, v97, v106, v109, v110, v111, v112, v113, v114;
    uint64_t v7, v74, v75, v100, v101, v102;
    uint32_t v9, v42, v61, v64, v78, v80, v81, v82, v83, v87, v104;
    int64_t v10;
    int32_t v11, v43, v62, v65, v66, v85, v105, v107, v108;
    uint8_t v44, v76;
    float v46, v63, v68, v86, v93, v94, v95, v98, v99;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint64_t local_258;
    uint32_t local_248;
    uint8_t local_244[4];
    uint64_t local_240;
    uint8_t local_238[16];
    uint64_t local_220;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a4 + 192;
    *(uint128_t *)v1 = 0;
    a4->f0xd0_64 = 0xffffffffffffffff;
    a4->f0xdc_32 = 0;
    a4->f0xd8_16 = 0;
    a4->f0xda_8 = 1;
    *(v256_u *)a4 = v256(0, 0, 0, 0);
    v2 = (void *)a4 + 64;
    *(uint64_u *)v2 = 0x4120000041200000;
    *(uint64_u *)(v2 + 8) = 0x4120000041200000;
    v3 = (void *)a4 + 96;
    *(uint128_t *)v3 = 0;
    *(uint64_u *)((void *)a4 + 112) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a4 + 120) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a4 + 144) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a4 + 152) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a4 + 128) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a4 + 136) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a4 + 160) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a4 + 168) = 0xbf800000bf800000;
    *(v256_u *)((void *)a4 + 32) = v256(0, 0, 0, 0);
    a4->f0xb0_32 = 0xffffffff;
    a4->f0xe0_64 = 0xffffffff00000000;
    a4->f0xf0_16 = 0;
    a4->f0xe8_64 = 0;
    v4 = a3->f0x10_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)a3;
    v7 = *(uint128_t *)&a3->f0x10_32;
    if ((v_fcmp_une32x4(v5, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        a4->f0xe0_32 = (uint32_t)(v7 >> 32);
        *(uint128_t *)a4 = v6;
        v8 = NULL;
    } else {
        v9 = a1->f0x14_32;
        if (v9 != 1) {
            local_240 = (uint64_t)&a4->f0xe8_8;
            if (v9 == 0) {
                v8 = (void *)local_240;
                *(uint32_u *)v8 = 1;
                return (uint64_t)v8;
            }
            v10 = (uint32_t)(v7 >> 32);
            v11 = v9 - 1;
            if ((int32_t)(uint32_t)(v7 >> 32) >= v11) {
                v8 = (void *)local_240;
                *(uint32_u *)v8 = 1;
                return (uint64_t)v8;
            }
            v12 = *(uint128_t *)((void *)a1 + (v10 << 6) + 32);
            v13 = *(uint128_t *)((void *)a1 + ((uint64_t)((uint32_t)(v7 >> 32) + 1) << 6) + 32);
            v14 = v_fsub32x4(v13, v12);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v_fmul32x4(v14, v_fsub32x4(v12, v6)), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v21 = rcpps(v19);
            v22 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
            v23 = v_fmax_x86_32x4(v_fcmp_olt32x4(v20, v22) & v_select32x4(v_fcmp_olt32x4(v22, v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v21, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0);
            v24 = v_fmuladd32x4(v23, v14, v12);
            v25 = v_fsub32x4(v13, v24);
            if ((uint32_t)(v7 >> 32) == 0) {
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = rsqrtps(v28);
                v30 = v_fsub32x4(v6, v24);
                v31 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v25, v30), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))))) {
                    v33 = 0;
                } else {
                    v34 = v_fmul32x4(v30, v30);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = (uint32_t)v35;
                    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                    v38 = rsqrtps(v37);
                    v39 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v35);
                    v33 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                }
            } else {
                v33 = 0;
            }
            v40 = (void *)a3 + 64;
            v41 = v_fcmp_oeq32x4(0, *(uint128_u *)v40);
            v42 = a3->f0x5c_32;
            local_248 = v11;
            *(uint128_t *)local_238 = 0;
            v43 = a3->f0x54_32;
            v44 = ((int32_t)(v42 | v43) > -1) & ((~(uint8_t)movemask32x4(v41) & 7) != 0);
            if (v44 == 1) {
                if (v43 > (int32_t)(uint32_t)(v7 >> 32)) {
                    v45 = a3->f0x50_32;
                } else {
                    if ((uint32_t)v43 != (uint32_t)(v7 >> 32)) goto L_14541a9b2;
                    v46 = a3->f0x50_f32;
                    if (!(v46 > a2->f0xd40_f32)) goto L_14541a9b2;
                    v45 = (uint128_t)as_u32(v46);
                }
                ((uint64_t (*)(FD_ANYARGS))sub_140919d40)(a2, v45, v42,   &v47);
                *(uint128_t *)local_238 = v47;
            }
        L_14541a9b2:
            v48 = (void *)a1 + 32;
            local_218 = v6;
            if ((v_fcmp_uge32x4(0, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint32_u *)local_244 = 0;
                local_220 = (uint64_t)v1;
                for (;;) {
                    v49 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = rsqrtps(v51);
                    v53 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v51);
                    if ((a1->f0x2030_8 & 4) != 0 && (v_fcmp_ugt32x4(v53, u128(0x4000000040000000, 0x4000000040000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v54 = v_fsub32x4(local_218, v13);
                        v55 = v_fmul32x4(v54, v54);
                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                        v57 = (uint32_t)v56;
                        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                        v59 = rsqrtps(v58);
                        v60 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v56);
                        v53 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                    }
                    v61 = v10;
                    local_1f8 = v33;
                    sub_14541b390(a1, (uint32_t)(v7 >> 32), &local_1f8, (uint32_t)v10, a4);
                    local_208 = v33;
                    sub_14541b320(a1, (uint32_t)(v7 >> 32), &local_208, (uint32_t)v10, a4);
                    v62 = a3->f0x54_32;
                    if ((((int32_t)(a3->f0x5c_32 | v62) > -1) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v40)) & 7) != 0)) == 1) {
                        v63 = *(float_u *)local_238;
                        v64 = 0.0f >= v63 ? 1 : (v62 <= (int32_t)v10 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)local_244);
                        if (0.0f >= v63) {
                            v65 = v62;
                            goto L_b36;
                        }
                        *(uint32_u *)local_244 = v64;
                    }
                    v66 = a3->f0x30_32;
                    if (v66 >= 0 && (uint32_t)v10 == (uint32_t)v66 && ((int32_t)v10 > (int32_t)(uint32_t)(v7 >> 32) || a3->f0x3c_f32 > as_f32((uint32_t)v23))) {
                        if ((int32_t)v10 < (int32_t)local_248 || a3->f0x38_8 == 1) {
                            *(uint128_t *)v3 = v33;
                            v67 = (void *)a4 + 80;
                            *(uint128_t *)v67 = v33;
                            v68 = a3->f0x3c_f32;
                            if (v68 > 0.0f) {
                                v69 = v_fmul32x4(v25, v_shuffle32x4((uint128_t)as_u32(v68), (uint128_t)as_u32(v68), 0, 0, 0, 0));
                                v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                v73 = rsqrtps(v72);
                                *(uint128_t *)v67 = v_fadd32x4(v33, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72));
                            }
                            a4->f0xe8_8 = a4->f0xe8_8 | 0xc;
                            *(v256_u *)local_220 = *(v256_u *)((void *)a3 + 32);
                            a4->f0xe0_32 = v10;
                        }
                        local_258 = (uint64_t)a4;
                        local_260 = v10;
                        local_f8 = v13;
                        local_108 = v24;
                        local_118 = v25;
                        local_128 = v5;
                        local_138 = v33;
                        local_268 = (uint64_t)&local_f8;
                        local_270 = (uint64_t)&local_108;
                        local_278 = (uint64_t)&local_118;
                        v74 = (uint64_t)&local_138;
                        v75 = (uint64_t)&local_128;
                        break;
                    }
                    if ((v_fcmp_ugt32x4(v5, v53) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v76 = *(uint8_t *)local_244 & 1;
                        v33 = v_fadd32x4(v33, v5);
                        *(uint128_t *)v3 = v33;
                        if (v76 == 0) {
                            *(uint128_t *)a4 = v_fmuladd32x4(v25, v_fmul32x4(rcpps(v53), v5), v24);
                            *(uint128_t *)((void *)a4 + 80) = v33;
                            a4->f0xe0_32 = v10;
                            return (uint32_t)v66;
                        }
                        v77 = v13;
                        v13 = v24;
                    } else {
                        v78 = v10 + 1;
                        v5 = v_fsub32x4(v5, v53);
                        v33 = v_fadd32x4(v53, v33);
                        v79 = v48 + ((uint64_t)v78 << 6);
                        v80 = *(uint32_u *)(v79 + 24);
                        if (v44 == 0 || as_f32((uint32_t)*(uint128_t *)local_238) > f32_max_x86(0.0f, as_f32((uint32_t)v33) + -1.0f)) {
                            v81 = *(uint32_u *)local_240;
                            if (((~v80 & 0x600) | (v81 & 2)) == 0) {
                                v82 = v81 | 2;
                                a4->f0xe8_32 = v82;
                                *(uint128_t *)((void *)a4 + 16) = *(uint128_t *)v79;
                                *(uint128_t *)v2 = v33;
                                a4->f0xb0_32 = v78;
                                a4->f0xec_32 = *(uint16_u *)(v79 + 42);
                                v83 = v82;
                            } else {
                                v83 = v81;
                            }
                            if (((uint8_t)v80 & 0x10) != 0 && ((uint8_t)(v80 >> 9) & ((v80 & 0xc00) != 1024)) == 0) {
                                a4->f0xe8_32 = v83 | 4;
                                *(uint128_t *)a4 = v13;
                                *(uint128_t *)v3 = v33;
                                v84 = (void *)a4 + 80;
                                *(uint128_t *)v84 = v33;
                                *(uint128_t *)v1 = 0;
                                a4->f0xd0_32 = v78;
                                a4->f0xd4_32 = v78;
                                a4->f0xd8_16 = 1;
                                a4->f0xda_8 = 1;
                                a4->f0xdc_32 = 0;
                                a4->f0xe0_32 = v78;
                                if (((uint8_t)v80 & 8) != 0) {
                                    v85 = a3->f0x78_32;
                                    if (v85 > -1 && a1->f0x2034_32 == a3->f0x70_32 && v78 == a3->f0x74_32) {
                                        v86 = a3->f0x7c_f32;
                                        a4->f0xd0_32 = v85;
                                        a4->f0xd8_16 = 1;
                                        a4->f0xda_8 = 1;
                                        a4->f0xdc_32 = (uint32_t)~(int32_t)-(int32_t)(v86 < 0.0f) & as_u32(f32_min_x86(1.0f, v86));
                                        a4->f0xd4_32 = v78;
                                        v87 = a3->f0x78_32;
                                        v88 = *(uint128_t *)(v48 + ((uint64_t)v87 << 6));
                                        v89 = a3->f0x7c_32;
                                        v90 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v48 + ((uint64_t)(v87 + 1) << 6)), v88), v_shuffle32x4(v89, v89, 0, 0, 0, 0), v88);
                                        v91 = v_fsub32x4(v90, v13);
                                        v92 = v_fmul32x4(v91, v91);
                                        v93 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)));
                                        v94 = as_f32(rsqrtss(as_u32(v93)));
                                        v95 = f32_max_x86(0.0f, as_f32((uint32_t)v33) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v93) & as_u32(f32_fma(f32_fma(-0.5f, v94 * v94 * v93, 0.5f), v94, v94) * v93)));
                                        if ((int32_t)(uint32_t)(v7 >> 32) >= (int32_t)(v87 - 1)) {
                                            v96 = v_fsub32x4(local_218, v90);
                                            v97 = v_fmul32x4(v96, v96);
                                            v98 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)));
                                            v99 = as_f32(rsqrtss(as_u32(v98)));
                                            v95 = f32_min_x86(v95, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v98) & as_u32(f32_fma(f32_fma(v99 * v99 * v98, -0.5f, 0.5f), v99, v99) * v98)));
                                        }
                                        *(uint128_t *)v84 = v_shuffle32x4((uint128_t)as_u32(v95), (uint128_t)as_u32(v95), 0, 0, 0, 0);
                                    }
                                }
                                local_148 = v13;
                                local_158 = v24;
                                v100 = (uint64_t)local_168;
                                v75 = (uint64_t)local_178;
                                v74 = (uint64_t)local_188;
                                v61 = v78;
                                v101 = (uint64_t)&local_148;
                                v102 = (uint64_t)&local_158;
                                goto L_b41;
                            }
                        }
                        if ((*(uint8_t *)(v79 + 40) & 1) == 0) {
                            if (a4->f0xe4_32 == -1) {
                                a4->f0xe4_32 = v78;
                            }
                            v103 = (void *)local_240;
                            *(uint8_t *)v103 = *(uint8_t *)v103 | 0x20;
                        }
                        if (v9 - 2 != (uint32_t)v10) goto continue_14541ab3a;
                        v104 = local_248;
                        local_198 = v33;
                        sub_14541b390(a1, (uint32_t)(v7 >> 32), &local_198, v104, a4);
                        v61 = v104;
                        v77 = v13;
                        v13 = v24;
                    }
                L_b27:
                    if ((*(uint8_t *)local_244 & 1) != 0) {
                        v65 = a3->f0x54_32;
                        v24 = v13;
                        v13 = v77;
                        goto L_b36;
                    }
                    v10 = v61;
                    goto L_b29;
                continue_14541ab3a:
                    v77 = *(uint128_t *)(v48 + ((uint64_t)((uint32_t)v10 + 2) << 6));
                    v25 = v_fsub32x4(v77, v13);
                    if ((v_fcmp_uge32x4(0, v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v61 = v78;
                        goto L_b27;
                    }
                    v10 = v78;
                    v24 = v13;
                    v13 = v77;
                }
                v8 = (void *)sub_140919d80(a1, (uint32_t)(v7 >> 32), v74, v75, local_278, local_270, local_268, local_260, local_258);
                return (uint64_t)v8;
            L_b36:
                v105 = local_248;
                if ((v65 < v105 && ((int32_t)a3->f0x58_32 < v105 || !(a3->f0x50_f32 > 0.99f))) || a3->f0x60_8 == 1) {
                    v106 = *(uint32_u *)local_238;
                    *(uint128_t *)v3 = v33;
                    *(uint128_t *)((void *)a4 + 80) = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
                    a4->f0xe8_8 = a4->f0xe8_8 | 0x4c;
                    v107 = a3->f0x54_32;
                    v108 = (int32_t)(uint32_t)(v7 >> 32) > v107 ? (uint32_t)(v7 >> 32) : (uint32_t)v107;
                    *(uint128_t *)v1 = *(uint128_t *)v40;
                    a4->f0xd0_32 = v108;
                    a4->f0xd4_32 = v108;
                    a4->f0xd8_16 = 1;
                    a4->f0xda_8 = 1;
                    a4->f0xdc_32 = 0;
                    a4->f0xe0_32 = v61;
                }
                local_1a8 = v13;
                local_1b8 = v24;
                v100 = (uint64_t)local_1c8;
                v75 = (uint64_t)local_1d8;
                v74 = (uint64_t)local_1e8;
                v101 = (uint64_t)&local_1a8;
                v102 = (uint64_t)&local_1b8;
                goto L_b41;
            }
        L_b29:
            v8 = (void *)((uint64_t)local_248 << 6);
            *(uint128_t *)a4 = *(uint128_t *)(v48 + (uint64_t)v8);
            a4->f0xe8_8 = a4->f0xe8_8 | 1;
            *(uint128_t *)v3 = v33;
            *(uint128_t *)((void *)a4 + 80) = v33;
            a4->f0xe0_32 = v10;
            return (uint64_t)v8;
        }
        v109 = *(uint128_t *)((void *)a1 + 32);
        *(uint128_t *)a4 = v109;
        v110 = v_fsub32x4(v109, v6);
        v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = rsqrtps(v113);
        *(uint128_t *)v3 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v113) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v113);
        a4->f0xe0_32 = 1;
        a4->f0xe8_32 = 1;
        v8 = (void *)1;
    }
    return (uint64_t)v8;
L_b41:
    *(uint128_t *)v100 = v25;
    *(uint128_t *)v75 = v5;
    *(uint128_t *)v74 = v33;
    local_258 = (uint64_t)a4;
    local_260 = v61;
    local_268 = v101;
    local_270 = v102;
    local_278 = v100;
    v8 = (void *)sub_140919d80(a1, (uint32_t)(v7 >> 32), v74, v75, local_278, local_270, local_268, local_260, local_258);
    return (uint64_t)v8;
}

void sub_14541b320(void *a1, uint64_t a2, void *a3, int32_t a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    if ((*(uint8_t *)(a1 + ((uint64_t)(uint32_t)a4 << 6) + 57) & 1) == 0) {
        return;
    }
    if (a4 <= (int32_t)a2) {
        return;
    }
    v2 = v1 + 160;
    if ((uint8_t)movemask32x4(v_fcmp_une32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)v2)) == 0) {
        *(uint128_t *)v2 = *(uint128_t *)a3;
        if ((uint32_t)(a2 + 1) == (uint32_t)a4 && (*(uint8_t *)(a1 + 32 + ((uint64_t)(uint32_t)a2 << 6) + 25) & 1) != 0) {
            *(uint128_t *)v2 = 0;
        }
    }
    return;
}

void sub_14541b390(struct s_14541b390_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2, *v4, *v7, *v9, *v10;
    uint64_t v3, v8;
    uint8_t v5, v6;

    v1 = (void *)a5;
    v2 = (void *)a1 + 32;
    v3 = (uint64_t)(uint32_t)a4 << 6;
    v4 = v1 + 112;
    v5 = movemask32x4(v_fcmp_une32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)v4));
    v6 = *(uint32_u *)((void *)a1 + v3 + 56);
    if ((v6 & 0x40) != 0) {
        if ((((int32_t)a4 <= (int32_t)a2) | (v5 != 0)) != 0) {
            return;
        }
        *(uint8_t *)(v1 + 240) = v6 >> 7;
        *(uint128_t *)v4 = *(uint128_t *)a3;
        v7 = v1 + 32;
        *(uint128_t *)v7 = *(uint128_t *)(v2 + v3);
        if ((uint32_t)(a2 + 1) == (uint32_t)a4) {
            v8 = (uint32_t)a2;
            v9 = v2 + (v8 << 6);
            if ((*(uint8_t *)(v9 + 24) & 0x40) != 0) {
                *(uint128_t *)v4 = 0;
                *(uint128_t *)v7 = *(uint128_t *)v9;
                a4 = v8;
            }
        }
        if ((uint32_t)a4 == a1->f0x14_32 - 1) {
            *(uint128_t *)(v1 + 128) = *(uint128_t *)a3;
            *(uint8_t *)(v1 + 241) = 1;
        }
    } else if (v5 != 0 && (int32_t)a4 > (int32_t)a2) {
        v10 = v1 + 128;
        if ((uint8_t)movemask32x4(v_fcmp_une32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)v10)) == 0) {
            *(uint128_t *)v10 = *(uint128_t *)a3;
            *(uint8_t *)(v1 + 241) = 1;
            *(uint128_t *)(v1 + 48) = *(uint128_t *)(v2 + ((uint64_t)((uint32_t)a4 - 1) << 6));
        }
    }
    return;
}
