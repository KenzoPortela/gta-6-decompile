#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14202bf60.h"
#include "unsorted/140005030.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140280e60.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140513ef0.h"
#include "unsorted/140901c60.h"
#include "unsorted/1411c7180.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144f7b090.h"
#include "unsorted/145149940.h"
#include "unsorted/1452e7400.h"

int32_t sub_14202bf60(struct s_14202bf60_0 *a1, void *a2, struct s_140911340_1 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v5, *v6, *v17, *v84, *v94;
    struct s_14202bf60_32 *v2;
    struct s_14202bf60_33 *v3;
    int32_t v4;
    uint128_t v7, v8, v9, v10, v14, v16, v18, v19, v23, v25, v28, v30, v33, v34, v35, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v61, v62, v65, v69, v70,
        v74, v78, v79, v80, v85, v87, v88, v89, v90, v93;
    float v11, v12, v13, v15, v20, v21, v22, v24, v26, v27, v29, v31, v36, v37, v38, v57, v58, v59, v63,
        v64, v71, v72, v73, v81, v82, v83;
    struct s_14202bf60_34 *v32;
    struct s_1452e7400_0 *v60;
    struct s_14202bf60_36 *v66;
    uint32_t v67, v68, v75, v76;
    struct s_1452e7400_0 *v77;
    struct s_140514830_0 *v86;
    struct s_14202bf60_37 *v91;
    uint8_t v92;
    uint64_t local_358;
    uint64_t local_350;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[11];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[16];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[73];

    v1 = (void *)a9;
    *(uint8_t *)v1 = 0;
    v2 = (struct s_14202bf60_32 *)a1->f0xa20_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x20_8 & 1) == 0) {
        return 0;
    }
    v3 = (struct s_14202bf60_33 *)a1->f0xda0_64;
    local_350 = (uint64_t)a2;
    v4 = v3->f0x4_32;
    if (v4 < 2) {
        return 0;
    }
    local_358 = (uint64_t)a1;
    if ((uint8_t)sub_140911340(a1->f0xac4_8, a3) != 0) {
        return 0;
    }
    v5 = (void *)a5;
    v6 = (void *)v3 + (int64_t)v4 * 80 - 64;
    sub_145149940(v6, &local_148, 0);
    v7 = *(uint128_t *)a4;
    v8 = v_fsub32x4(v7, local_148);
    v9 = sub_144f7b090(v8, v_shuffle32x4(v8, v8, 1, 1, 3, 3));
    v10 = v_fsub32x4(*(uint128_t *)v5, v7);
    v11 = as_f32((uint32_t)sub_144f7b090(v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3)));
    v12 = v11 - as_f32((uint32_t)v9);
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v14 = fmodf(v13 + v12, 6.2831855f);
    v15 = as_f32((uint32_t)v14) - v13;
    v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
    if (0.2617994f > f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v16))) {
        return 0;
    }
    local_318 = v8;
    local_338 = v10;
    local_328 = v7;
    v17 = (void *)v3 + 16 + (uint64_t)(uint32_t)(v4 - 2) * 80;
    sub_145149940(v17, local_138, 3);
    sub_145149940(v17, &local_158, 0);
    v18 = v_fsub32x4(*(uint128_t *)local_138, local_158);
    v19 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
    local_348 = v19;
    v20 = as_f32((uint32_t)sub_144f7b090(v18, v19));
    v21 = as_f32((uint32_t)v9) - v20;
    v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, 0xc0490fdb));
    v23 = fmodf(v22 + v21, 6.2831855f);
    v24 = as_f32((uint32_t)v23) - v22;
    v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
    v26 = v11 - v20;
    v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, 0xc0490fdb));
    v28 = fmodf(v27 + v26, 6.2831855f);
    v29 = f32_max_x86(as_f32((uint32_t)v25 ^ 0x80000000), as_f32((uint32_t)v25));
    if (v29 > 0.17453292f) {
        v30 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((__clobbered_rax & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v25))), (uint8_t)(0.0f > as_f32((uint32_t)v16)), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v25, v16, 0, 4, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3));
        if (f32_lessgreater(as_f32((uint32_t)v30), v31) || f32_unordered(as_f32((uint32_t)v30), v31)) {
            return 0;
        }
    }
    v32 = (struct s_14202bf60_34 *)local_358;
    if (v29 > v32->f0xaa8_f32 * 0.017453292f) {
        *(uint8_t *)v1 = 1;
    } else {
        v33 = local_318;
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
        v37 = as_f32(rsqrtss(as_u32(v36)));
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(-0.5f, v37 * v37 * v36, 0.5f), v37, v37) * v36)) > *(float_u *)&g_14a94fd28) {
            return 0;
        }
        v38 = as_f32((uint32_t)v28) - v27;
        v39 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v38), 0, 32));
        if (v32->f0xaac_f32 * 0.017453292f > f32_max_x86(as_f32((uint32_t)(v39 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v39))) {
            return 0;
        }
        sub_145149940(v6, &local_2e8, 0);
        v40 = local_338;
        v41 = (uint32_t)v18;
        v42 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
        v43 = v_shuffle32x4(v_shuffle32x4(0, local_348 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_shuffle32x4(v41, v41, 0, 0, 0, 0), 0, 4, 1, 5);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v42), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3400000034000000, 0x3400000034000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        v47 = local_328;
        v48 = rcpps(v46);
        v49 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v47, local_2e8), v43), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fmul32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), v40), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48));
        v52 = v_fadd32x4(v51, v47);
        sub_145149940(v6, &local_2f8, 0);
        v53 = local_2f8;
        v54 = v_fsub32x4(v53, v52);
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
        v58 = as_f32(rsqrtss(as_u32(v57)));
        v59 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v57) & as_u32(f32_fma(f32_fma(-0.5f, v58 * v58 * v57, 0.5f), v58, v58) * v57));
        if (0.05f > v59) {
            return 0;
        }
        v60 = (struct s_1452e7400_0 *)local_350;
        if (v59 > *(float_u *)(local_358 + 2736)) {
            return 0;
        }
        v61 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
        v64 = as_f32(rsqrtss(as_u32(v63)));
        if (!(0.05f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v63) & as_u32(f32_fma(f32_fma(-0.5f, v64 * v64 * v63, 0.5f), v64, v64) * v63)))) {
            v65 = v_fsub32x4(v52, v53);
            v66 = (struct s_14202bf60_36 *)a7;
            v67 = v66->f0x0_32;
            v68 = v66->f0x4_32;
            local_178 = v65;
            v69 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
            v72 = as_f32(rsqrtss(as_u32(v71)));
            local_188 = local_2f8;
            v73 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v71) & as_u32(f32_fma(f32_fma(-0.5f, v72 * v72 * v71, 0.5f), v72, v72) * v71));
            if ((uint8_t)sub_1452e7400(v60, &local_188, &local_178, v67 - 1, v68 - 1, 1, 0, v73 + v73, local_168) == 0) {
                v74 = *(uint128_t *)a4;
                v75 = v66->f0x0_32;
                v76 = v66->f0x4_32;
                v77 = (struct s_1452e7400_0 *)local_350;
                local_1a8 = v52;
                v78 = v_fsub32x4(v74, v52);
                local_198 = v78;
                v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
                v82 = as_f32(rsqrtss(as_u32(v81)));
                v83 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v81) & as_u32(f32_fma(f32_fma(v82 * v82 * v81, -0.5f, 0.5f), v82, v82) * v81));
                if ((uint8_t)sub_1452e7400(v77, &local_1a8, &local_198, v75 - 1, v76 - 1, 1, 0, v83 + v83, local_168) == 0) {
                    v84 = (void *)a6;
                    sub_144e2cc80(local_138);
                    *(uint8_t *)&local_138[72] = 4;
                    *(uint8_t *)&local_2d8[8] = 0;
                    local_1b8 = v52;
                    sub_140514800(local_138, &local_1b8);
                    v85 = *(uint128_t *)a4;
                    v86 = (struct s_140514830_0 *)local_358;
                    local_1e8 = v52;
                    local_1d8 = v85;
                    sub_140515480(v86, &local_1c8, &local_1e8, &local_1d8, &local_2f8, 0);
                    local_1f8 = *(uint128_t *)v84;
                    v87 = *(uint128_t *)a4;
                    local_218 = v52;
                    local_208 = v87;
                    sub_140514830(v86, &local_1c8, &local_218, &local_208, &local_1f8, 0);
                    local_228 = v42;
                    v88 = *(uint128_t *)a4;
                    local_248 = v52;
                    local_238 = v88;
                    sub_140514830(v86, &local_308, &local_248, &local_238, &local_228, 0);
                    v89 = local_1c8;
                    v90 = local_308;
                    local_258 = v_fadd32x4(v89, v52);
                    sub_1405147d0(local_138, &local_258);
                    local_268 = *(uint128_t *)a4;
                    sub_1411c77b0(local_138, &local_268);
                    local_278 = v_fadd32x4(v90, *(uint128_u *)a4);
                    sub_1411c7780(local_138, &local_278);
                    v91 = (struct s_14202bf60_37 *)a7;
                    *(uint64_u *)local_2d8 = v91->f0x0_64;
                    v92 = v91->f0x9_8;
                    local_288 = v89 ^ u128(0x8000000080000000, 0x8000000080000000);
                    *(uint8_t *)&local_2d8[9] = v92;
                    *(uint8_t *)&local_2d8[10] = 1;
                    sub_145149940(v6, local_298, 0);
                    local_2a8 = v52;
                    sub_140514830(v86, &local_308, &local_2a8, local_298, &local_288, 0);
                    v93 = v_fadd32x4(v52, local_308);
                    local_2b8 = v52;
                    sub_1411c77b0(v6, &local_2b8);
                    local_2c8 = v93;
                    sub_1411c7780(v6, &local_2c8);
                    v94 = (void *)a8;
                    *(uint32_u *)v94 = *(uint32_u *)v94 + 1;
                    sub_140514990(v86, local_138, local_2d8);
                    return 1;
                }
            }
        }
    }
    return 0;
}
