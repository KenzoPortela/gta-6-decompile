#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414da780.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1407a07b0.h"
#include "unsorted/140de04e0.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/145317940.h"

void sub_1414da780(struct s_1414da780_0 *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v9, v14, v15, v16, v17, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v75,
        v76, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v100,
        v101, v102, v104, v107;
    uint64_t v6, v7, v8, v10, v21, v22, v60, v108;
    struct s_1414da780_32 *v11;
    struct s_1414da780_33 *v12;
    uint32_t v13, v20;
    uint16_t v18;
    uint8_t v19, v23;
    struct s_1414da780_34 *v24;
    float v73, v74, v77, v78, v79, v80, v98, v99, v103, v105, v106;
    uint8_t local_1c5;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    if (a1->f0x18_64 == 0 && a1->f0x28_64 != 0) {
        return;
    }
    v1 = a1->f0x41c_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(uint128_t *)(a2 + 128);
    v3 = *(uint128_t *)(a2 + 80);
    v4 = *(uint128_t *)(a2 + 96);
    local_1a8 = *(uint128_t *)(a2 + 112);
    local_198 = v4;
    local_1b8 = v3;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_188 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v2);
    v6 = 0;
    v7 = 0;
    do {
        v8 = a1->f0x420_64 + v6;
        if ((*(uint16_u *)(v8 + 12) & 0x17) != 5) goto continue_b20;
        v9 = *(uint128_t *)(a1->f0x440_64 + v7);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0) goto continue_b20;
        v10 = a1->f0x470_64 + ((uint32_t)*(uint8_t *)(v8 + 77) << 4);
        v11 = *(ptr_u *)v10;
        if (v11 == NULL) goto continue_b20;
        v12 = (struct s_1414da780_33 *)v11->f0x20_64;
        if (v12 == NULL) goto continue_b20;
        v13 = v11->f0x10_32;
        v14 = *(uint32_u *)v8;
        v15 = *(uint32_u *)(v8 + 4);
        v16 = *(uint32_u *)(v8 + 8);
        v17 = *(uint32_u *)(v8 + 60);
        local_1c5 = *(uint8_t *)(v10 + 10);
        v18 = *(uint16_u *)(v10 + 8);
        v19 = v12->f0x26e_8 & 2;
        local_1c4 = v13 + (v13 == 0);
        local_178 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        local_168 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        local_1c0 = v18;
        if (v19 == 0) {
            v20 = 0;
        } else {
            v21 = sub_1403dc2f0(v11, v18);
            if ((uint16_t)v21 == 0xffff) {
                v20 = 0;
            } else {
                v22 = sub_1407a07b0(*(uint64_u *)v10);
                v20 = (uint8_t)sub_145317940(v12->f0x528_64, v12->f0x538_64, (uint16_t)v21, (uint16_t)v22);
            }
        }
        v23 = v12->f0x26e_8 & 2;
        local_158 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        if (v23 != 0) {
            v24 = *(ptr_u *)((void *)v12 + ((uint64_t)v20 << 3) + 784);
            v25 = *(uint128_t *)v24;
            v26 = *(uint128_t *)&v24->f0x10_32;
            v27 = *(uint128_t *)&v24->f0x20_32;
            v28 = v24->f0x24_32;
            v29 = v24->f0x28_32;
            v30 = (uint128_t)as_u32(1.0f / v24->f0x110_f32);
            v31 = (uint128_t)as_u32(1.0f / v24->f0x114_f32);
            v32 = (uint128_t)as_u32(1.0f / v24->f0x118_f32);
            v33 = *(uint128_t *)((void *)v24 + 48);
            v34 = v_fmul32x4(0, v25);
            v35 = v24->f0x10_32;
            v36 = v_fmuladd32x4(v27, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(0, v26, v34));
            v37 = v24->f0x0_32;
            v38 = v_fmuladd32x4(v27, 0, v_fmuladd32x4(v26, 0, v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v25)));
            v39 = v_fmuladd32x4(v27, 0, v_fmuladd32x4(v26, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v34));
            v40 = v24->f0x20_32;
            v41 = v24->f0x4_32;
            v42 = v24->f0x14_32;
            v43 = v24->f0x8_32;
            v44 = v_fmuladd32x4(v36, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
            v45 = v24->f0x18_32;
            v46 = v_fmuladd32x4(v36, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
            v47 = *(uint128_t *)((void *)v12 + 192);
            v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v49 = *(uint128_t *)((void *)v24 + 224);
            v50 = v_shuffle32x4(v_shuffle32x4(v46, v_shuffle32x4(v_fmuladd32x4(v36, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v37, v37, 0, 0, 0, 0)))), v44, 0, 5, 2, 3), 4, 5, 2, 3), insert128(0x3f800000, as_u32(1.0f / v24->f0x11c_f32), 0, 32), 0, 1, 2, 4);
            v3 = local_1b8;
            v51 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7)), v_shuffle32x4(v33, v33, 1, 2, 0, 3), v_fmuladd32x4(v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_shuffle32x4(v33, v33, 2, 0, 1, 3), *(uint128_u *)((void *)v24 + 208)));
            v52 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v47), v33);
            v53 = v_shuffle32x4(v46, v_shuffle32x4(v44, v46, 0, 0, 5, 4), 1, 0, 4, 6);
        } else {
            v54 = v12->f0x2c_32;
            sub_1451987d0(v12, local_118);
            v55 = *(uint128_t *)&local_118[16];
            v56 = *(uint128_t *)&local_118[32];
            v57 = *(uint128_t *)((void *)v12 + 192);
            v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v50 = v_shuffle32x4(v_shuffle32x4(v56, v_shuffle32x4(v55, *(uint128_u *)local_118, 4, 1, 6, 7), 4, 5, 2, 3), v54, 0, 1, 2, 4);
            v51 = *(uint128_t *)((void *)v12 + 208);
            v52 = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v57);
            v53 = v_shuffle32x4(v56, v_shuffle32x4(v55, v56, 0, 0, 5, 4), 1, 0, 4, 6);
            v49 = *(uint128_t *)((void *)v12 + 224);
        }
        v59 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v9);
        v60 = local_1c0;
        v61 = (uint32_t)v59;
        v62 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), local_1a8, v_fmuladd32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), local_198, v_fmul32x4(v3, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
        v63 = v_fmuladd32x4(v_fneg32x4(v62), v_shuffle32x4(v50, v50, 3, 3, 7, 7), v51);
        v64 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
        v65 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        if (as_f32((uint32_t)v67) > 10113.5205f) {
            v68 = rsqrtps(v67);
            v69 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = (uint128_t)as_u32(f32_sqrt(10113.5205f / as_f32((uint32_t)v67)));
            v72 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v67) & v_fmul32x4(v63, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v67, v_fmul32x4(v68, v68)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68)), v_shuffle32x4(v71, v71, 0, 0, 0, 0));
            v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
            v74 = as_f32(rsqrtss(as_u32(v73)));
            v75 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)));
            v78 = as_f32(rsqrtss(as_u32(v77)));
            v79 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v73) & as_u32(f32_fma(f32_fma(-0.5f, v74 * v74 * v73, 0.5f), v74, v74) * v73));
            v80 = (as_f32(as_u32(f32_fma(f32_fma(-0.5f, v78 * v78 * v77, 0.5f), v78, v78) * v77) & (uint32_t)-(int32_t)(1.1754944e-38f <= v77)) - v79) / (f32_sqrt(as_f32((uint32_t)v67)) - v79);
            v81 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(as_f32(as_u32(v80) ^ 0x80000000), v80), 1.0f));
            v3 = local_1b8;
            v64 = v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v64);
        }
        v82 = v_fmuladd32x4(local_158, local_1a8, v_fmuladd32x4(local_168, local_198, v_fmuladd32x4(v3, local_178, local_188)));
        v83 = v_fsub32x4(v82, v52);
        v84 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7)), v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v_shuffle32x4(v83, v83, 1, 2, 4, 7)));
        v85 = v_shuffle32x4(v53, v50, 4, 1, 2, 3);
        v86 = v_shuffle32x4(v53, v50, 0, 5, 2, 3);
        v87 = v_shuffle32x4(v50, v53, 4, 5, 2, 3);
        v88 = (uint32_t)v84;
        v89 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 1, 0, 6, 5), v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v86, v86, 2, 1, 4, 6), v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 2, 5, 4), v_shuffle32x4(v88, v88, 0, 0, 0, 0), v49)));
        v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        if (as_f32((uint32_t)v92) > 39.47842f) {
            v93 = rsqrtps(v92);
            v94 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = (uint128_t)as_u32(f32_sqrt(39.47842f / as_f32((uint32_t)v92)));
            v97 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v89), v_shuffle32x4(v96, v96, 0, 0, 0, 0));
            v98 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
            v99 = as_f32(rsqrtss(as_u32(v98)));
            v100 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = as_f32(rsqrtss((uint32_t)v102));
            v104 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v102)), 0, 32) & insert128(v102, as_u32(f32_fma(f32_fma(-0.5f, v103 * v103 * as_f32((uint32_t)v102), 0.5f), v103, v103) * as_f32((uint32_t)v102)), 0, 32);
            v105 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v98) & as_u32(f32_fma(f32_fma(-0.5f, v99 * v99 * v98, 0.5f), v99, v99) * v98));
            v106 = (as_f32((uint32_t)v104) - v105) / (f32_sqrt(as_f32((uint32_t)v92)) - v105);
            v107 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)(insert128(v104, as_u32(v106), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v106), 1.0f));
            v64 = v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v64);
        }
        if ((local_1c5 & 0x10) == 0) {
            v108 = local_1c4;
            local_138 = v82;
            local_148 = v64;
            local_128 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            VCALL(v12, 30)(v12, &local_148, &local_138, v108 | (v60 << 32) | 0xffff000000000000, &local_128);
        }
    continue_b20:
        v6 = v6 + 144;
        v7 = v7 + 16;
    } while ((uint64_t)(((int64_t)v1 << 4) + ((int64_t)v1 << 7)) != v6);
    return;
}
