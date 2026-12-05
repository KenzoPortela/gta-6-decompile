#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d87290.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401037d0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140a58480.h"
#include "unsorted/140a585f0.h"
#include "unsorted/1412ec740.h"
#include "unsorted/141680ec0.h"
#include "unsorted/141a38e10.h"
#include "unsorted/141a392a0.h"
#include "unsorted/141c27d80.h"
#include "unsorted/141d87e50.h"
#include "unsorted/145c35700.h"

int8_t class_1465eafb0__vf10(uint64_t a1, struct s_141d87290_1 *a2)
{
    struct s_141d87290_32 *v1;
    struct s_141d87290_33 *v2;
    struct s_141d87290_34 *v3;
    uint32_t v4, v5, v6, v7, v14, v16, v17, v18, v24, v29, v35, v45, v50, v75, v76, v96, v100;
    struct s_145c35740_3 *v8;
    struct s_141d87290_35 *v9;
    float v10, v11, v12, v31, v33, v34, v39, v40, v41, v44, v51, v79, v80, v81, v82, v83, v87, v88, v95,
        v108, v109;
    uint8_t v13;
    struct s_141d87290_36 *v15;
    struct s_141d87290_49 *v19;
    uint128_t v20, v47, v48, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v77, v78, v84, v85, v86, v89, v90, v91, v92, v93, v94,
        v102, v103, v104, v105, v106;
    void *v21, *v32;
    struct s_141d87290_50 *v22;
    uint64_t v23, v30, v43, v46, v49, v98, v99, v101;
    struct s_141d87290_52 *v25;
    v256_t v26, v27, v28;
    struct s_141d87290_37 *v36;
    struct s_141d87290_38 *v37;
    struct s_141d87290_39 *v38;
    struct s_141d87290_40 *v42;
    struct s_141d87290_42 *v97;
    bool v107;
    struct s_141d87290_44 *v110;
    struct s_141d87290_46 *v111;
    uint8_t local_1d0[8];
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[25];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_141d87290_32 *)a2->f0x10_64;
    v2 = (struct s_141d87290_33 *)a2->f0x28_64;
    v3 = (struct s_141d87290_34 *)a2->f0x30_64;
    v4 = v1->f0x78_32;
    v5 = v2->f0x18_32;
    v6 = v2->f0x1c_32;
    if (v3->f0x8_32 != v5 || v3->f0xc_32 != v6) {
        v3->f0x10_32 = 0xffffffff;
        v3->f0x8_32 = v5;
        v3->f0xc_32 = v6;
    }
    if (v4 != -1 && (v7 = v3->f0x10_32, ((v7 <= v4) | (v7 == -1)) == 0)) {
        v8 = (struct s_145c35740_3 *)a2->f0x38_64;
        local_d8 = *(uint128_t *)a2;
        sub_145c35740(v1, v2, &local_d8, v8, v3);
    }
    if (v3->f0x32_8 == 1) {
        v9 = (struct s_141d87290_35 *)sub_1412eed20(v1, v1->f0x1c_32 - 1);
        v10 = v3->f0x2c_f32 - v9->f0x6c_f32;
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v12 = as_f32((uint32_t)as_u128(fmodf(v11 + v10, 6.2831855f))) - v11;
        if (-3.1415927f >= v12) {
            v3->f0x32_8 = 0;
        } else if (as_f32(as_u32(v12) & 0x7fffffff) > 2.268928f) {
            v3->f0x32_8 = 0;
        }
    }
    v13 = v3->f0x31_8;
    v3->f0x31_8 = 0;
    local_1c8 = (uint64_t)a2;
    v14 = v2->f0xc_32;
    v15 = (struct s_141d87290_36 *)a2->f0x40_64;
    v16 = v1->f0x78_32 - v3->f0x10_32 + v3->f0x14_32;
    v17 = v14 - 1;
    v18 = v16 < v17 ? v16 : v17;
    if (v14 == 0) {
        v19 = (struct s_141d87290_49 *)sub_141a392a0(*(uint64_u *)(local_1c8 + 16));
        v20 = *(uint128_t *)((void *)v19 + 16);
        local_1c0 = (uint64_t)v19;
        *(uint128_t *)v15 = v20;
        v21 = (void *)v19->f0x20_64;
        v22 = (struct s_141d87290_50 *)v15->f0x10_64;
        *(ptr_u *)local_1d0 = v21;
        if (v22 != v21) {
            if (*(uint64_u *)local_1d0 != 0) {
                v23 = *(uint64_u *)local_1d0 + 16;
                *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
                v22 = (struct s_141d87290_50 *)v15->f0x10_64;
            }
            if (v22 != NULL) {
                v24 = v22->f0x10_32;
                v22->f0x10_32 = v24 - 1;
                if (v24 == 1) {
                    VCALL(v22, 0)(v22, 1);
                }
            }
            v15->f0x10_64 = *(uint64_u *)local_1d0;
        }
        v25 = (struct s_141d87290_52 *)local_1c0;
        *(v256_u *)((void *)v15 + 24) = *(v256_u *)((void *)v25 + 40);
        v15->f0x38_64 = v25->f0x48_64;
        v15->f0x40_64 = v25->f0x50_64;
        v15->f0x48_64 = v25->f0x58_64;
        v15->f0x50_64 = v25->f0x60_64;
        v26 = *(v256_u *)((void *)v25 + 104);
        v27 = *(v256_u *)((void *)v25 + 136);
        v28 = *(v256_u *)((void *)v25 + 196);
        *(v256_u *)((void *)v15 + 152) = *(v256_u *)((void *)v25 + 168);
        *(v256_u *)((void *)v15 + 88) = v26;
        *(v256_u *)&v15->f0x78_32 = v27;
        *(v256_u *)((void *)v15 + 180) = v28;
        v15->f0xd4_32 = v25->f0xe4_32;
    } else {
        v29 = v18 + 1;
        if (v29 < v14) {
            v30 = v2->f0x10_64;
            v31 = (float)(int32_t)(uint32_t)*(uint16_u *)(v30 + (((uint64_t)v29 << 5) + ((uint64_t)v29 << 1)) + 4) * 0.00030518044f;
        } else {
            v30 = v2->f0x10_64;
            v31 = (float)(int32_t)(uint32_t)v2->f0x20_16 * 0.00015259022f;
        }
        v32 = (void *)(v30 + (((uint64_t)v18 << 5) + ((uint64_t)v18 << 1)));
        v33 = f32_fma((float)(int32_t)(uint32_t)*(uint16_u *)(v32 + 4), -0.00030518044f, v31);
        *(uint64_u *)local_1b8 = v2->f0x18_64;
        *(float_u *)&local_1b8[8] = v33;
        sub_141c28360(v32, v15, local_1b8);
        v34 = v3->f0x20_f32;
        if (v34 > 0.0f) {
            sub_141d87e50(v18, v2->f0xc_32, v2->f0x10_64, v34, v15);
        }
    }
    if (v13 != 0) {
        v35 = ((uint32_t)v3->f0x30_8 ^ 1) << 9;
    } else {
        v35 = 0;
    }
    v36 = (struct s_141d87290_37 *)local_1c8;
    v15->f0xd4_32 = (v15->f0xd4_32 & 0xfffffdff) | v35;
    v37 = (struct s_141d87290_38 *)v36->f0x10_64;
    v38 = (struct s_141d87290_39 *)sub_1412eed20(v37, v37->f0x1c_32 - 1);
    if (v1->f0x78_32 == v3->f0x10_32) {
        v39 = v38->f0x98_f32;
        v40 = v15->f0x88_f32;
        v41 = v39 + -0.1f;
        v15->f0x88_f32 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v40 < v41), (uint128_t)as_u32(v41), (uint128_t)as_u32(f32_min_x86(v39 + 0.1f, v40)))), -1.5f), 2.0f);
    }
    v42 = (struct s_141d87290_40 *)v36->f0x38_64;
    v43 = v2->f0x10_64;
    if (v16 >= v14) {
        v44 = v38->f0x44_f32;
        v45 = v2->f0xc_32;
        *(ptr_u *)local_1d0 = v42;
        v46 = v45 - 1;
        v15->f0x30_f32 = v44 + v38->f0x40_f32;
        v15->f0x34_32 = 0;
        *(uint128_u *)((void *)v15 + 24) = 0;
        local_f8 = 0;
        local_e8 = 0;
        local_108 = u128(0x4120000041200000, 0x4120000041200000);
        local_118 = 0;
        sub_140a59550(local_1b8, &local_e8, &local_f8, &local_108, &local_118);
        v47 = *(uint128_t *)local_1b8;
        v15->f0x38_64 = v47;
        v15->f0xa4_64 = 0x3ecccccd3e800000;
        v48 = v38->f0xbc_64;
        v15->f0xac_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v48, v48, 0, 1, 4, 4)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15->f0x7c_32 = 0x3e860a92;
        v49 = v43 + ((v46 << 5) + (v46 << 1));
        v15->f0x78_f32 = f32_min_x86(f32_max_x86(f32_max_x86((float)(int32_t)(uint32_t)*(uint8_t *)(v49 + 14) * 0.003921569f, 0.8f), 0.1f), 1.0f);
        v15->f0x8c_32 = 0;
        v15->f0x88_f32 = f32_min_x86(f32_max_x86(f32_min_x86(f32_max_x86(f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(v49 + 23), 0.013725491f, -1.5f), 0.4f), 1.0f), -1.5f), 2.0f);
        v15->f0x64_64 = 0;
        v15->f0x6c_32 = 0;
        v50 = v38->f0x6c_32;
        if (v1->f0x78_32 - v3->f0x10_32 + v3->f0x14_32 < 5 && v3->f0x32_8 != 0) {
            v51 = *(float_u *)(*(uint64_u *)local_1d0 + 152);
            v50 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v51 != 3.4028235e38f), (uint128_t)as_u32(v51), (uint128_t)v50);
        }
        v15->f0x5c_32 = v50;
        v52 = 0x3ecccccd3e800000;
    } else {
        sub_141c28800(v1->f0x78_32, v3, v2->f0xc_32, v43, v42->f0x98_32, v18, v38->f0x6c_32, v15);
        v47 = v15->f0x38_64;
        v52 = v15->f0xa4_64;
    }
    v53 = v3->f0x18_32;
    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = v_shuffle32x4(v47, v47, 0, 1, 4, 4);
    v56 = (uint128_t)as_u32(as_f32((uint32_t)v54) * 0.63661975f);
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = (v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v59 = v_ftosi_rtz32x4(v_fadd32x4(v57, v58));
    v60 = v_sitof32x4(v59);
    v61 = v_fmuladd32x4(v60, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v60, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v54));
    v62 = v_fmul32x4(v61, v61);
    local_138 = 0;
    v63 = v_fmuladd32x4(v_fmul32x4(v62, v61), v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v61);
    v64 = v59 & u128(0x100000001, 0x100000001);
    v65 = v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v66 = v_select32x4(v_eq32x4(v64, 0), v63, v65);
    v67 = v_select32x4(v_sub32x4(0, v64), v63, v65);
    v68 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v59, v_eq32x4(v58, v58)) & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000)), v55);
    v69 = v_fmul32x4(v_select32x4(v_eq32x4(v59 & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), v55);
    local_148 = u128(0x4120000041200000, 0x4120000041200000);
    local_158 = 0;
    v70 = v_shuffle32x4(v68, v68, 1, 0, 7, 7);
    v71 = v_shuffle32x4(v_fsub32x4(v70, v69), v_fadd32x4(v69, v70), 4, 1, 2, 3);
    v72 = v_shuffle32x4(v71, v71, 1, 0, 7, 7);
    local_128 = v72;
    sub_140a59550(local_1b8, &local_128, &local_138, &local_148, &local_158);
    v73 = *(uint128_t *)local_1b8;
    v15->f0x38_64 = v73;
    v15->f0xcc_32 = 0;
    v74 = v_fmul32x4(v73, v73);
    v75 = v1->f0x1c_32;
    v76 = v75 - 1;
    *(uint32_u *)local_1d0 = v76;
    v77 = *(uint64_u *)(sub_1412eed20(v1, v76) + 72);
    v78 = v_fmul32x4(v77, v77);
    v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
    v80 = as_f32(rsqrtss(as_u32(v79)));
    v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
    v82 = as_f32(rsqrtss(as_u32(v81)));
    v83 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v81) & as_u32(f32_fma(f32_fma(-0.5f, v82 * v82 * v81, 0.5f), v82, v82) * v81)) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v79) & as_u32(f32_fma(f32_fma(-0.5f, v80 * v80 * v79, 0.5f), v80, v80) * v79)), 2.0f, -1.0f), 0.0f), 1.0f) * -0.5f;
    v84 = (uint128_t)as_u32(v83 + 0.8f);
    v85 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v52, 0x3d4ccccdbd4ccccd), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)), v_shuffle32x4(v84, v84, 0, 0, 0, 0));
    v15->f0x7c_f32 = f32_min_x86(f32_max_x86((v83 + 1.0f) * v15->f0x7c_f32, -1.0471976f), 1.5707964f);
    v86 = v_fmin_x86_32x4(v_fmax_x86_32x4(v85, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v87 = as_f32((uint32_t)v_shuffle32x4(v86, v86, 1, 1, 3, 3));
    v88 = f32_min_x86(as_f32((uint32_t)v86), v87);
    v15->f0xa8_f32 = v87;
    v15->f0xa4_f32 = v88;
    local_178 = 0;
    v89 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) * 0.5f / (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))) * 0.5f));
    local_168 = v_fmul32x4(v72, v_shuffle32x4(v89, v89, 0, 0, 0, 0));
    local_188 = u128(0x4120000041200000, 0x4120000041200000);
    local_198 = 0;
    sub_140a59550(local_1b8, &local_168, &local_178, &local_188, &local_198);
    v90 = *(uint128_t *)local_1b8;
    v15->f0x38_64 = v90;
    if ((v15->f0xd4_8 & 2) != 0) {
        v91 = v_fmul32x4(v90, v90);
        v92 = (uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
        v94 = rsqrtps(v93);
        v95 = as_f32((uint32_t)v93);
        v96 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v93);
    } else {
        v97 = (struct s_141d87290_42 *)local_1c8;
        *(uint128_t *)local_1b8 = 0;
        *(uint64_u *)&local_1b8[16] = 0xffffffff;
        *(uint8_t *)&local_1b8[24] = 0;
        v98 = v97->f0x38_64;
        v99 = v97->f0x20_64;
        v100 = *(uint32_u *)(v97->f0x10_64 + 620);
        if (v75 < 2) {
            if (v75 != 1) {
                v101 = 0;
            } else if (*(uint32_u *)(sub_1412eed10(v1, 0) + 328) != 0) {
                v101 = 0;
            } else {
                v101 = v1->f0x1d1_8 != 0 ? (uint64_t)v1 + 128 : 0;
            }
        } else {
            v101 = sub_1412eed10(v1, v75 - 2);
        }
        sub_1416812b0(sub_1412eed20(v1, *(uint32_u *)local_1d0), v101, 0, (void *)v1 + 100, v15, v15, v99, local_1b8, v100, v98);
        v102 = v15->f0x38_64;
        v103 = v_fmul32x4(v102, v102);
        v104 = (uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
        v106 = rsqrtps(v105);
        v96 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v105);
        v107 = as_f32(-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v105)) & v96) > 2.5f;
        v15->f0xd4_32 = (v15->f0xd4_32 & 0xfffffffd) + ((uint64_t)v107 << 1);
        if (!v107) goto L_b20;
        v95 = as_f32((uint32_t)v105);
        v88 = v15->f0xa4_f32;
        v87 = v15->f0xa8_f32;
    }
    v15->f0x90_f32 = f32_min_x86(f32_max_x86(f32_max_x86(v15->f0x90_f32, f32_fma(0.1f, f32_min_x86(f32_max_x86(f32_fma(as_f32(-(int32_t)(1.1754944e-38f <= v95) & v96), 0.5f, -1.0f), 0.0f), 1.0f), 0.1f)), 0.0f), 1.0f);
    v108 = f32_min_x86(f32_max_x86(f32_min_x86(0.25f, v88), 0.1f), 1.0f);
    v109 = f32_min_x86(f32_max_x86(f32_max_x86(0.45f, f32_max_x86(v87, v108)), 0.1f), 1.0f);
    v15->f0xa8_f32 = v109;
    v15->f0xa4_f32 = f32_min_x86(v108, v109);
L_b20:
    v110 = (struct s_141d87290_44 *)sub_1412eed20(v1, v1->f0x1c_32 - 1);
    v111 = *(ptr_u *)(local_1c8 + 56);
    if (v110->f0x148_32 - v111->f0xac_32 < 2) {
        v3->f0x2c_32 = v111->f0x98_32;
    }
    return 1;
}
