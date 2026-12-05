#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413d8bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1403766b0.h"
#include "unsorted/1408ad090.h"
#include "unsorted/140bca140.h"
#include "unsorted/1413d93b0.h"
#include "unsorted/1413d9420.h"

int32_t sub_1413d8bd0(struct class_1466b1e60 *a1, struct s_1413d8bd0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint64_t a11, uint64_t a12)
{
    float v1, v32, v33, v48, v65, v66;
    uint64_t v2, v6, v7, v14, v71, v75;
    struct s_1413d8bd0_32 *v3;
    uint8_t v4;
    uint128_t v5, v8, v9, v10, v11, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v61,
        v62, v63, v64, v67, v68, v69, v70, v77, v78, v79, v80, v81, v82, v83, v84;
    uint32_t v12, v17, v23, v24, v43, v44, v56, v60, v72, v73, v76, v85, v86;
    void *v13, *v16, *v18, *v19;
    struct s_1413d8bd0_33 *v15;
    struct s_1413d8bd0_34 *v74;
    uint128_t local_328;
    uint8_t local_318[96];
    uint128_t local_2a8;
    uint128_t local_298;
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
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];

    v1 = as_f32(a9);
    v2 = a12;
    v3 = (struct s_1413d8bd0_32 *)a11;
    v4 = a10;
    *(float_u *)v2 = v1;
    v5 = *(uint128_t *)a4;
    if (v4 != 0) {
        v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v6 = a6;
    v7 = a5;
    v8 = (uint128_t)as_u32(v1 - as_f32(a7));
    v9 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), 0x3f800000));
    v10 = a8;
    v11 = v_fmuladd32x4(v5, v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)a3);
    *(uint128_t *)v3 = v_fmuladd32x4(v9, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v11);
    v12 = a1->f0x310_32;
    if (v12 != 0) {
        if (v12 != 2) goto L_b11;
        v13 = (void *)a1->f0x3e8_64;
        if (v13 == NULL) goto L_b11;
        local_128 = *(uint128_t *)v3;
        v14 = VCALL(v13, 22)(v13, &local_128, v11, 1.0f);
    } else {
        v15 = (struct s_1413d8bd0_33 *)a1->f0x3e0_64;
        if (v15 == NULL) goto L_b11;
        local_328 = *(uint128_t *)v3;
        v16 = (void *)v15->f0x18_64;
        if (v16 == NULL) goto L_b7;
        v14 = VCALL(v16, 8)(v16, &local_328, v11, 1.0f);
    }
    if ((uint8_t)v14 == 0) {
    L_b7:
        *(uint128_t *)local_318 = *(uint128_t *)v3;
        v17 = a1->f0x310_32;
        if (v17 != 0) {
            if (v17 == 2) {
                v18 = (void *)a1->f0x3e8_64;
                local_138 = *(uint128_t *)v3;
                VCALL(v18, 27)(v18, &local_138, local_318);
            }
        } else {
            v19 = *(ptr_u *)(a1->f0x3e0_64 + 24);
            VCALL(v19, 13)(v19, v3, local_318);
        }
        v20 = *(uint128_t *)v7;
        v21 = *(uint128_t *)a4;
        v22 = *(uint128_t *)a2;
        v23 = a1->f0x2d4_32;
        v24 = a1->f0x2f4_32;
        local_1c8 = *(uint128_t *)local_318;
        local_1b8 = v22;
        local_1d8 = v21;
        local_1e8 = v20;
        if ((uint8_t)sub_140bca4e0(v23, v24, &local_1b8, &local_1c8, &local_1d8, &local_1e8, v4) != 0) {
            return 0;
        }
        *(uint128_t *)v3 = *(uint128_t *)local_318;
        v25 = *(uint128_t *)(v4 != 0 ? v6 : v7);
        v26 = *(uint128_t *)v3;
        v27 = v_fsub32x4(v26, v25);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v5), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fmuladd32x4(v5, v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v_fsub32x4(v25, v26));
        v31 = v_fmul32x4(v30, v30);
        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
        v33 = as_f32(rsqrtss(as_u32(v32)));
        v34 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v32), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32), 0, 32);
        v35 = v_fmul32x4(v27, v9);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        *(uint32_u *)v2 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < 0.0f), 0, 32), v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34);
    }
L_b11:
    v37 = *(uint32_u *)v2;
    v38 = *(uint128_t *)(v4 != 0 ? v7 : v6);
    v39 = v_fmul32x4(v_fadd32x4(v38, v_fmuladd32x4(v9, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)v3))), v5);
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))) {
        v40 = *(uint128_t *)v7;
        v41 = *(uint128_t *)a4;
        v42 = *(uint128_t *)a2;
        v43 = a1->f0x2d4_32;
        v44 = a1->f0x2f4_32;
        local_208 = v38;
        local_1f8 = v42;
        local_218 = v41;
        local_228 = v40;
        if ((uint8_t)sub_140bca4e0(v43, v44, &local_1f8, &local_208, &local_218, &local_228, v4) != 0) {
            return 0;
        }
        *(uint128_t *)v3 = v38;
        *(uint32_u *)v2 = 0;
    }
    local_148 = *(uint128_t *)v3;
    if ((uint8_t)sub_1413d93b0(&local_148) == 0) {
        return 0;
    }
    v45 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)a2);
    v46 = v_fmul32x4(v45, v45);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = as_f32(rsqrtss((uint32_t)v47));
    sub_1403781b0(local_318);
    *(uint128_t *)local_318 = *(uint128_t *)a2;
    v49 = v_shuffle32x4(v46, 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    *(uint128_t *)&local_318[16] = v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52));
    *(uint32_u *)&local_318[32] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v47)), 0, 32) & insert128(v47, as_u32(f32_fma(f32_fma(-0.5f, v48 * v48 * as_f32((uint32_t)v47), 0.5f), v48, v48) * as_f32((uint32_t)v47)), 0, 32);
    *(uint32_u *)&local_318[36] = 8;
    *(uint8_t *)&local_318[44] = 0;
    if ((uint8_t)sub_140378120(local_318) != 0) {
        v53 = *(uint128_t *)v7;
        v54 = *(uint128_t *)a4;
        v55 = *(uint32_u *)v2;
        v56 = a1->f0x2f4_32;
        v57 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_318[80], v53), v54), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fmuladd32x4(v5, u128(0xc1200000c1200000, 0xc1200000c1200000), v_fmuladd32x4(v54, v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), v53));
        v60 = a1->f0x2d4_32;
        local_238 = *(uint128_t *)a2;
        local_258 = v54;
        v61 = v_fmuladd32x4(v9, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v59);
        local_248 = v61;
        local_268 = v53;
        if ((uint8_t)sub_140bca4e0(v60, v56, &local_238, &local_248, &local_258, &local_268, v4) != 0) {
            return 0;
        }
        v62 = v_fmul32x4(v_fsub32x4(v38, v59), v5);
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)))) {
            return 0;
        }
        local_158 = v59;
        if ((uint8_t)sub_1413d93b0(&local_158) == 0) {
            return 0;
        }
        v63 = v_fsub32x4(v61, *(uint128_u *)a2);
        v64 = v_fmul32x4(v63, v63);
        v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
        v66 = as_f32(rsqrtss(as_u32(v65)));
        v67 = v_shuffle32x4(v64, 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rsqrtps(v69);
        *(uint128_t *)&local_318[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v63);
        *(uint32_u *)&local_318[32] = (uint32_t)-(int32_t)(1.1754944e-38f <= v65) & as_u32(f32_fma(f32_fma(v66 * v66 * v65, -0.5f, 0.5f), v66, v66) * v65);
        if ((uint8_t)sub_140378120(local_318) != 0) {
            return 0;
        }
        *(uint128_t *)v3 = v61;
        v71 = v61;
        v72 = v_shuffle32x4(v61, v61, 3, 3, 7, 7);
    } else {
        v71 = v3->f0x0_64;
        v72 = v3->f0xc_32;
    }
    v73 = a2->f0x8_32;
    v74 = (struct s_1413d8bd0_34 *)a1->f0x10_64;
    *(uint64_u *)local_198 = v71;
    local_168 = 0;
    local_178 = 0;
    local_188 = 0;
    *(uint32_u *)&local_198[8] = v73;
    *(uint32_u *)&local_198[12] = v72;
    v75 = sub_1413d9420(v74, 0, 0, local_198, &local_188, &local_178, &local_168, local_118);
    v76 = (v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v75 == 0) {
        return v76;
    }
    VCALL(v74, 138)(v74, &local_1a8, 0);
    v77 = local_1a8;
    v78 = *(uint128_t *)&local_118[16];
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v77, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v78) & v_fcmp_ole32x4(v78, v_fadd32x4(v77, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
        return 0;
    }
    v79 = v_fsub32x4(v77, v78);
    v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
    v81 = *(uint128_t *)a4;
    v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v83 = *(uint128_t *)v7;
    v84 = v_fmuladd32x4(v79, rsqrtps(v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))), v78);
    v85 = a1->f0x2d4_32;
    v86 = a1->f0x2f4_32;
    local_278 = *(uint128_t *)a2;
    local_298 = v81;
    local_288 = v84;
    local_2a8 = v83;
    if ((uint8_t)sub_140bca4e0(v85, v86, &local_278, &local_288, &local_298, &local_2a8, v4) != 0) {
        return 0;
    }
    *(uint128_t *)v3 = v84;
    return v76;
}
