#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456ccdd0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/144f7b090.h"
#include "unsorted/1456cda00.h"

float sub_1456ccdd0(struct s_1456ccdd0_0 *a1, struct s_1456ccdd0_1 *a2, struct s_1456ccdd0_2 *a3, struct s_140601c30_1 *a4, uint32_t a5, uint8_t a6, uint32_t a7)
{
    float v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v20, v21, v22, v23, v24, v26,
        v28, v29, v30, v32, v34, v35, v36, v37, v39, v40, v41, v42, v43, v45, v46, v48, v49, v50, v51,
        v56, v57, v59, v61, v62, v63, v75, v76, v83, v97, v98, v99, v100, v101, v102, v108, v109, v113,
        v114, v115;
    uint8_t v5;
    bool v14, v96;
    uint128_t v17, v18, v19, v25, v27, v31, v33, v38, v47, v52, v53, v54, v55, v58, v60, v65, v69, v72,
        v73, v77, v78, v79, v80, v81, v87, v88, v89, v92, v103, v104, v105, v106, v107, v110, v111, v112;
    uint32_t v44, v64, v66, v67, v68, v70, v90, v91, v93, v94, v95;
    void *v71, *v84;
    uint64_t v74, v82, v85, v86;
    uint32_t local_23c;
    uint8_t local_238[16];
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a3->f0x20_f32;
    v2 = a3->f0x0_f32;
    v3 = a3->f0x18_f32;
    v4 = a1->f0x70_f32;
    v5 = a6;
    v6 = a3->f0x4_f32;
    v7 = (as_f32(a5) - v1) / (a3->f0x24_f32 - v1);
    local_23c = as_u32(v6);
    v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7)));
    v9 = f32_fma(v8, v6 - v2, v2);
    v10 = a3->f0x10_f32;
    v11 = f32_fma(v8, a3->f0x1c_f32 - v3, v3);
    v12 = f32_fma(v8, a3->f0x14_f32 - v10, v10);
    v13 = a1->f0x48_f32 / v4;
    *(uint128_t *)local_1f8 = (uint128_t)as_u32(v13 * a1->f0x80_f32);
    sub_1406010d0(a1, local_128, local_1d8);
    *(uint64_u *)local_238 = 0x3f800000;
    *(uint64_u *)&local_238[8] = 0;
    v14 = v5 == 0;
    if (v14) {
        sub_140601c30(a1, a3, local_1c8, local_1d8, local_1b8, local_128, local_1e8, local_198);
        v15 = *(float_u *)&local_198[12];
        v16 = *(float_u *)&local_1e8[12];
        v17 = v_fsub32x4(*(uint128_t *)local_198, *(uint128_u *)local_1e8);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        v22 = (v16 - v15) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20));
        v23 = a2->f0x0_f32;
        if (v22 >= v23) {
            v24 = (v22 - v23) / (v23 * 0.1f);
            v25 = ~(uint128_t)(uint32_t)-(int32_t)(v24 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32);
        } else {
            v25 = 0x3f800000;
        }
        v26 = v15 - v16;
        *(uint128_t *)local_238 = v25;
        v27 = (uint128_t)as_u32(v26) ^ u128(0x8000000080000000, 0x8000000080000000);
        v28 = f32_max_x86(as_f32((uint32_t)v27), v26);
        v29 = a2->f0x4_f32;
        if (v28 >= v29) {
            v30 = (v28 - v29) / (v29 * 0.1f);
            v31 = ~insert128(v27, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32);
            *(uint128_t *)local_238 = insert128(v31, as_u32(as_f32((uint32_t)v31) * as_f32((uint32_t)*(uint128_t *)local_238)), 0, 32);
        }
    }
    v32 = a1->f0x54_f32;
    v33 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v11), 0, 4, 2, 3);
    v34 = a1->f0x60_f32 + a2->f0x14_f32;
    v35 = -v13;
    v36 = f32_fma(v35, v12, v32);
    v37 = (v11 - v34) / (v4 - v34);
    if (!(v36 > 0.0f)) {
        v38 = (uint128_t)as_u32(v36) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v38 = (uint128_t)as_u32(f32_fma(v35, v9, v32));
    }
    v39 = as_f32((uint32_t)*(uint128_t *)local_1f8);
    *(uint128_t *)local_208 = v33;
    v40 = v39 * a2->f0x1c_f32;
    v41 = as_f32((uint32_t)v38) / v40;
    v42 = as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v41)), 0, 32)));
    if (v42 > 0.0f) {
        if (!(1.0f > v42)) {
            v43 = -0.5f;
        } else {
            v43 = as_f32((uint32_t)as_u128(cosf(v42 * 3.1415927f))) * 0.5f;
        }
    } else {
        v43 = 0.5f;
    }
    v44 = a5;
    local_f8 = v_shuffle32x4(v33, (uint128_t)as_u32(v12), 0, 1, 4, 3);
    if (sub_1456cd8c0(a1, v44, &local_f8, local_1e8) == 0) {
        v45 = as_f32((uint32_t)*(uint128_u *)local_1f8 ^ 0x80000000);
    } else {
        v45 = v13 * *(float_u *)local_1e8;
    }
    v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v37 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v37)), 0, 32))) * as_f32((uint32_t)*(uint128_t *)local_238);
    if (v14) {
        v45 = f32_max_x86(v13 * as_f32(local_23c), v45);
    }
    v47 = a5;
    v48 = (v32 + (v40 - v45)) / v40;
    v49 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v48 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v48)), 0, 32)));
    if (!(v49 > 0.0f)) {
        v50 = 0.5f;
    } else if (1.0f > v49) {
        v50 = as_f32((uint32_t)as_u128(cosf(v49 * 3.1415927f))) * 0.5f;
    } else {
        v50 = -0.5f;
    }
    v51 = (0.5f - v50) * ((0.5f - v43) * v46);
    if ((((void *)a4 != a3) & (a4 != NULL) & v5) != 0) {
        sub_140601c30(a1, a4, local_1c8, local_1d8, local_1b8, local_128, local_1e8, local_198);
        v52 = *(uint128_t *)((void *)a1 + 32);
        v53 = v_fsub32x4(*(uint128_t *)local_198, *(uint128_u *)local_1e8);
        v54 = v_fsub32x4(*(uint128_t *)((void *)a1 + 48), v52);
        v55 = sub_144f7b090(v53, v_shuffle32x4(v53, v53, 1, 1, 3, 3));
        v56 = as_f32((uint32_t)v55) - as_f32((uint32_t)sub_144f7b090(v54, v_shuffle32x4(v54, v54, 1, 1, 3, 3)));
        v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v58 = fmodf(v57 + v56, 6.2831855f);
        v59 = as_f32((uint32_t)v58) - v57;
        v60 = insert128(v58, as_u32(v59), 0, 32);
        if (a1->f0xc0_8 == 0) {
            v61 = as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 <= -3.1415927f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v60 ^ u128(0x8000000080000000, 0x8000000080000000)));
        } else {
            v61 = as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v60));
        }
        v62 = a2->f0xc_f32 + -1.5707964f;
        v63 = (v62 - v61) / (v62 + a2->f0x18_f32);
        v47 = a5;
        v64 = as_u32(v51 * as_f32((uint32_t)~(int32_t)-(int32_t)(v63 < 0.0f) & as_u32(f32_min_x86(1.0f, v63))));
    } else {
        v52 = *(uint128_t *)((void *)a1 + 32);
        v64 = as_u32(v51);
    }
    v65 = *(uint128_t *)local_208;
    v66 = a2->f0x2c_32;
    v67 = a2->f0x30_32;
    v68 = a2->f0x34_32;
    local_108 = v_shuffle32x4(v65, v65, 1, 1, 5, 5);
    sub_1405ff490(a1, &local_108, local_1e8, local_198);
    v69 = v_fsub32x4(*(uint128_t *)local_198, *(uint128_u *)local_1e8);
    sub_1456cda00(a1, a3, v47, local_1c8, local_1d8, local_1b8, local_128, &local_138);
    v70 = a1->f0xcc_32;
    if (v70 == 0) {
        if (a3->f0x29_8 != 0) {
            v64 = 0;
        }
        return as_f32(v64);
    }
    *(float_u *)local_1f8 = v32;
    *(uint32_u *)local_208 = v66;
    *(uint32_u *)local_238 = v67;
    local_23c = v68;
    v71 = (void *)a1->f0xd0_64;
    v72 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = (uint64_t)a7 << 6;
    v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
    v76 = as_f32(rsqrtss(as_u32(v75)));
    v77 = v_fsub32x4(v52, local_138);
    v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = rsqrtps(v80);
    v82 = 0;
    v83 = as_f32((uint32_t)v47);
    do {
        if (v74 == v82) goto continue_b17;
        v84 = v71 + v82;
        ((uint128_t (*)(FD_ANYARGS))sub_140600b40)(a3, v84,   &v85);
        if ((uint32_t)v85 != 0) goto continue_b17;
        v86 = *(uint64_u *)(v84 + 32);
        v87 = v_shuffle32x4((uint128_t)as_u32(v83), (uint128_t)as_u32(v83), 0, 0, 0, 0);
        v88 = v_select32x4(v_fcmp_olt32x4(v87, (uint128_t)v86), v_fsub32x4((uint128_t)v86, v87), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v89 = v_fcmp_olt32x4(0, v88);
        if ((~v_shuffle32x4(v89, v89, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            v90 = *(uint32_u *)(v84 + 24);
            v91 = *(uint32_u *)v84;
            v92 = v_shuffle32x4((uint128_t)v86, (uint128_t)v86, 1, 1, 3, 3);
            local_220 = *(uint32_u *)(v84 + 4);
            v93 = *(uint32_u *)(v84 + 28);
            local_210 = v90;
            v94 = *(uint32_u *)(v84 + 16);
            local_218 = v91;
            local_21c = v93;
            v95 = *(uint32_u *)(v84 + 20);
            local_20c = v94;
            local_214 = v95;
            sub_140601c30(a1, v84, local_1c8, local_1d8, local_1b8, local_128, local_148, local_158);
            *(uint64_u *)&local_1b8[16] = v86;
            *(uint64_u *)&local_1b8[24] = 0;
            v96 = as_f32((uint32_t)v_shuffle32x4(v88, v88, 1, 1, 3, 3)) > as_f32((uint32_t)v88);
            if (!v96) {
                *(uint128_t *)&local_1b8[16] = v92;
            }
            v97 = as_f32(local_210);
            v98 = as_f32(local_20c);
            v99 = (as_f32((uint32_t)v86) - as_f32((uint32_t)v86)) / (as_f32((uint32_t)v92) - as_f32((uint32_t)v86));
            v100 = as_f32(local_218);
            v101 = as_f32((uint32_t)~(int32_t)-(int32_t)(v99 < 0.0f) & as_u32(f32_min_x86(1.0f, v99)));
            v102 = f32_fma(v101, as_f32(local_220) - v100, v100);
            v103 = (uint128_t)as_u32(f32_fma(v101, as_f32(local_21c) - v97, v97));
            v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
            *(uint128_t *)&local_198[16] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v102), *(uint128_u *)&local_198[16], 0, 1, 6, 7), v104, 0, 5, 2, 3), (uint128_t)as_u32(f32_fma(v101, as_f32(local_214) - v98, v98)), 0, 1, 4, 3);
            v105 = v_fsub32x4(v52, *(uint128_u *)(v96 ? (uint64_t)local_148 : (uint64_t)local_158));
            local_118 = v104;
            sub_1405ff490(a1, &local_118, &local_168, &local_178);
            v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v108 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)));
            v109 = as_f32(rsqrtss(as_u32(v108)));
            if (as_f32(local_23c) > as_f32(as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v108) & as_u32(f32_fma(f32_fma(v109 * v109 * v108, -0.5f, 0.5f), v109, v109) * v108)) - as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v80) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v80))) & 0x7fffffff) && v102 > *(float_u *)local_1f8) {
                v110 = v_fsub32x4(local_178, local_168);
                v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                v113 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)));
                v114 = as_f32(rsqrtss(as_u32(v113)));
                v115 = as_f32(as_u32(f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v113) & as_u32(f32_fma(f32_fma(v114 * v114 * v113, -0.5f, 0.5f), v114, v114) * v113)), as_f32((uint32_t)*(uint128_t *)&local_1b8[16]), -(as_f32((uint32_t)v47) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v75) & as_u32(f32_fma(f32_fma(-0.5f, v76 * v76 * v75, 0.5f), v76, v76) * v75))))) & 0x7fffffff);
                if (v115 > *(float_u *)local_208) {
                    if (!(*(float_u *)local_238 > v115)) {
                        v83 = as_f32(a5);
                        goto continue_b17;
                    }
                    v64 = 0;
                    if (a3->f0x29_8 != 0) {
                        v64 = 0;
                    }
                    return as_f32(v64);
                }
            }
            v83 = as_f32(a5);
        }
    continue_b17:
        v82 = v82 + 64;
    } while ((uint64_t)v70 << 6 != v82);
    if (a3->f0x29_8 != 0) {
        v64 = 0;
    }
    return as_f32(v64);
}

uint64_t sub_1456cd8c0(struct s_1456cd8c0_0 *a1, uint128_t a2, struct s_1456cd8c0_2 *a3, void *a4)
{
    uint128_t xmm8;
    uint32_t v1, v2, v5, v15;
    float v3, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v4;
    struct s_1456cd8c0_32 *v6;

    *(uint64_u *)a4 = 0xbf800000bf800000;
    *(uint64_u *)(a4 + 8) = 0xbf800000bf800000;
    v1 = a1->f0xdc_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = -1.0f;
        v4 = 0;
        v5 = v1;
        for (;;) {
            v6 = (struct s_1456cd8c0_32 *)sub_140600aa0(a1, v2, a2);
            if (v6 != NULL) {
                v7 = v6->f0x20_f32;
                v8 = v6->f0x18_f32;
                v9 = (as_f32((uint32_t)a2) - v7) / (v6->f0x24_f32 - v7);
                v10 = v6->f0x0_f32;
                v11 = as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9)));
                v12 = f32_fma(v11, v6->f0x1c_f32 - v8, v8);
                v13 = f32_fma(v11, v6->f0x4_f32 - v10, v10);
                v14 = v6->f0x8_f32;
                xmm8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(xmm8, (uint128_t)as_u32(v13), 4, 5, 2, 3), (uint128_t)as_u32(v12), 0, 4, 2, 3), (uint128_t)as_u32(f32_fma(v11, v6->f0xc_f32 - v14, v14)), 0, 1, 4, 3);
                if (a3->f0x4_f32 - v12 > 0.01f && v13 > v3) {
                    *(uint128_t *)a4 = xmm8;
                    v4 = (uint64_t)v6;
                    v5 = a1->f0xdc_32;
                    v3 = as_f32((uint32_t)xmm8);
                    goto continue_b4;
                }
            }
        continue_b4:
            v15 = v2 + 1;
            if (v15 >= v5) {
                return v4;
            }
            v2 = v15;
        }
    }
    return 0;
}
