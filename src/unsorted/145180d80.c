#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145180d80.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/141259440.h"
#include "unsorted/145181490.h"

uint64_t sub_145180d80(struct s_145180d80_0 *a1, struct s_145180d80_1 *a2, uint8_t a3)
{
    uint128_t v1, v2, v7, v8, v9, v10, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v32, v33,
        v34, v35, v36, v37, v38, v45, v46, v47, v48, v49, v50, v51, v56;
    uint32_t v3, v6, v27, v30, v39, v40, v41, v52, v53;
    uint8_t v4, v14, v42, v43;
    uint64_t v5, v28, v29, v55, v58;
    float v11, v12, v13, v18;
    void *v31, *v44, *v54, *v57;
    uint32_t local_234;
    uint64_t local_230;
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
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)a2 + 16);
    v3 = movemask32x4(v_fcmp_oeq32x4(v1, v2));
    v4 = ~(uint8_t)v3;
    v5 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    if ((v4 & 7) == 0) {
        return v5;
    }
    v6 = a2->f0x20_64;
    local_d8 = v1;
    local_c8 = v2;
    sub_1402b6010(local_118, &local_c8, &local_d8);
    v7 = *(uint128_t *)a1;
    v8 = v_fsub32x4(v1, v2);
    local_f8 = v8;
    local_e8 = v2;
    local_108 = v7;
    v9 = (uint32_t)sub_1402b5fb0(&local_e8, &local_f8, &local_108);
    v10 = v_fmul32x4(v_fadd32x4(v7, v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fneg32x4(v2))), (uint128_t)*(uint64_u *)local_118);
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    if (!(0.0f >= v11)) {
        v12 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
        v13 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    } else {
        v14 = !(v11 > -0.25f);
        v5 = ((uint64_t)v3 & 0xffffffffffffff00) | v14;
        if (((a3 ^ 1) | v14) != 0) {
            return v5;
        }
        v15 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v16 = v_fmul32x4(v8, v_fsub32x4(v7, v2));
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        if (!(v18 >= 0.0f) || !(1.0f >= v18)) {
            return v5;
        }
        v19 = v_fsub32x4(v2, v1);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = (uint128_t)as_u32(v11 + -0.15f);
        v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)local_118);
        v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v19);
        v1 = v_fsub32x4(v_fadd32x4(v23, v1), v26);
        v2 = v_fadd32x4(v_fadd32x4(v23, v2), v26);
        v12 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
        v13 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    }
    v27 = a1->f0x14_32;
    if (v27 == 0) {
        return v5;
    }
    local_234 = 0;
    local_230 = ((uint64_t)(v6 >> 15) & 0xffffffffffffff00) | ((uint8_t)(v6 >> 15) & 1);
    v5 = v27 - 1;
    v28 = 0;
    v29 = 0;
    v30 = v27;
    for (;;) {
        v31 = (void *)a1->f0x18_64;
        v32 = *(uint128_t *)(v31 + ((uint64_t)(uint32_t)v5 << 4));
        v33 = *(uint128_t *)(v31 + v28);
        local_138 = v33;
        local_128 = v32;
        local_148 = v2;
        local_158 = v1;
        if ((uint8_t)sub_145181330(&local_128, &local_138, &local_148, &local_158, &local_228) == 0) goto continue_b8;
        v34 = local_228;
        v35 = v_fsub32x4(v34, v32);
        v36 = v_fmul32x4(v35, v35);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 0.0025000002f)) goto continue_b8;
        v37 = v_fsub32x4(v34, v33);
        v38 = v_fmul32x4(v37, v37);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 0.0025000002f) {
            a1->f0x30_8 = a1->f0x30_8 | (uint8_t)local_230;
            sub_1402b6080(a1, (uint32_t)v29, &local_228);
            v30 = a1->f0x14_32;
            v39 = local_234 + 1;
            local_234 = v39;
            if (v39 >= 33) {
                v5 = v39;
                break;
            }
        }
    continue_b8:
        v5 = (uint32_t)v29;
        v29 = v29 + 1;
        if (v29 >= v30) break;
        v28 = v28 + 16;
    }
    if (v30 == 0) {
        return v5;
    }
    v40 = v30 - 1;
    v41 = 0;
    v42 = 0;
    v43 = 0;
    for (;;) {
        v44 = (void *)a1->f0x18_64;
        v45 = *(uint128_t *)a1;
        v46 = *(uint128_t *)(v44 + ((uint64_t)v40 << 4));
        v47 = *(uint128_t *)(v44 + ((uint64_t)v41 << 4));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v45, v1)) & 3) != 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, v1)) & 3) != 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v47, v1)) & 3) != 0 && (v42 & 1) == 0) {
                local_178 = v45;
                local_168 = v1;
                local_188 = v46;
                local_198 = v47;
                if ((uint8_t)sub_1451815d0(&local_168, &local_178, &local_188, &local_198) != 0) {
                    v48 = v_shuffle64x2(v46, v46, 1, 2);
                    v49 = insert128(v48, as_u32(as_f32((uint32_t)v48) - v12), 0, 32);
                    a1->f0x30_8 = a1->f0x30_8 | (uint8_t)local_230;
                    local_228 = v_fadd32x4(v_shuffle32x4(v49, v49, -1, -1, 4, -1), v1);
                    sub_1402b6080(a1, v41, &local_228);
                    if ((v43 & 1) != 0) {
                        v5 = a1->f0x14_32;
                        break;
                    }
                    v45 = *(uint128_t *)a1;
                    v41 = v41 + 1;
                    v42 = 1;
                }
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v45, v2)) & 3) == 0) goto continue_b25;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, v2)) & 3) == 0) goto continue_b25;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v47, v2)) & 3) == 0 || (v43 & 1) != 0) goto continue_b25;
        local_1b8 = v45;
        local_1a8 = v2;
        local_1c8 = v46;
        local_1d8 = v47;
        if ((uint8_t)sub_1451815d0(&local_1a8, &local_1b8, &local_1c8, &local_1d8) == 0) goto continue_b25;
        v50 = v_shuffle64x2(v46, v46, 1, 2);
        v51 = insert128(v50, as_u32(as_f32((uint32_t)v50) - v13), 0, 32);
        a1->f0x30_8 = a1->f0x30_8 | (uint8_t)local_230;
        local_228 = v_fadd32x4(v_shuffle32x4(v51, v51, -1, -1, 4, -1), v2);
        sub_1402b6080(a1, v41, &local_228);
        if ((v42 & 1) != 0) {
            v5 = a1->f0x14_32;
            break;
        }
        v41 = v41 + 1;
        v43 = 1;
    continue_b25:
        v52 = a1->f0x14_32;
        v53 = v41 + 1;
        if (v53 >= v52) {
            v5 = v52;
            break;
        }
        v40 = v41;
        v41 = v53;
    }
    if ((uint32_t)v5 == 0) {
        return v5;
    }
    v54 = (void *)a1->f0x18_64;
    v55 = 0;
    do {
        v56 = *(uint128_t *)a1;
        v57 = v54 + v55;
        local_1f8 = *(uint128_t *)v57;
        local_1e8 = v56;
        local_208 = v2;
        local_218 = v1;
        v58 = sub_145181330(&local_1e8, &local_1f8, &local_208, &local_218, &local_228);
        if ((uint8_t)v58 != 0) {
            a1->f0x30_8 = a1->f0x30_8 | (uint8_t)local_230;
            *(uint128_t *)v57 = local_228;
            v58 = (uint64_t)v57;
        }
        v55 = v55 + 16;
    } while ((uint64_t)(uint32_t)v5 << 4 != v55);
    return v58;
}

uint64_t sub_145181330(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9;
    void *v5;
    uint64_t v10;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a4;
    v5 = (void *)a5;
    local_6c = 0x7f800000;
    v6 = v_fsub32x4(v1, v2);
    *(uint128_t *)local_48 = v2;
    *(uint128_t *)&local_48[16] = v6;
    local_68 = v4;
    local_58 = v3;
    if ((uint8_t)sub_145181410(local_48, &local_58, &local_68, &local_6c) != 0) {
        v7 = local_6c;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_fmuladd32x4(v8, v6, v2);
        v10 = (uint32_t)(v_fcmp_olt32x4(0, insert128(v8, as_u32(as_f32((uint32_t)v8) + 1e-6f), 0, 32)) & v_fcmp_olt32x4(insert128(v8, as_u32(as_f32((uint32_t)v8) + -1e-6f), 0, 32), 0x3f800000));
    } else {
        v9 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        v10 = 0;
    }
    *(uint128_t *)v5 = v9;
    return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
}

uint64_t sub_145181410(struct s_145181490_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    float v3;
    uint32_t v4;
    uint32_t local_2c;
    uint8_t local_28[32];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    local_2c = 0x7f800000;
    *(uint128_t *)local_28 = v1;
    *(uint128_t *)&local_28[16] = v_fsub32x4(v2, v1);
    *(uint32_u *)a4 = 0x7f800000;
    sub_145181490(a1, local_28, a4, &local_2c);
    v3 = as_f32(local_2c);
    v4 = v_fcmp_olt32x4(0, (uint128_t)as_u32(v3 + 1e-6f)) & v_fcmp_olt32x4((uint128_t)as_u32(v3 + -1e-6f), 0x3f800000);
    return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
