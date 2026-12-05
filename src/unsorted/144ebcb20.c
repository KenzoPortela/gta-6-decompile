#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ebcb20.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140049600.h"
#include "unsorted/140188910.h"
#include "unsorted/14026f7a0.h"
#include "unsorted/144ebd120.h"
#include "unsorted/144ebd140.h"

uint64_t sub_144ebcb20(struct s_144ebcb20_0 *a1, struct s_144ebcb20_1 *a2)
{
    struct s_144ebcb20_32 *v1;
    int32_t v2;
    uint128_t v3, v12, v21, v23, v25, v26, v29, v30, v31, v45, v46, v47, v48, v52, v55, v60;
    struct s_144ebcb20_33 *v4;
    float v5, v13, v27, v28, v32, v33, v34, v35, v38, v41, v43, v49, v50, v51, v53, v54, v56, v57;
    struct s_144ebcb20_34 *v6;
    int64_t v7, v8;
    uint64_t v9, v19, v20, v22, v37, v39;
    uint8_t v10, v36, v40, v42, v44, v58;
    void *v11, *v15, *v16, *v17;
    struct s_144ebcb20_35 *v14;
    struct s_144ebd140_0 *v18;
    struct s_144ebcb20_36 *v24;
    uint32_t v59;
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_144ebcb20_32 *)a1->f0x8_64;
    v2 = v1->f0x64_32;
    local_198 = (uint64_t)v1;
    if (v2 < 1) {
        v3 = v_fmax_x86_32x4(*(uint128_t *)((void *)a2 + 96), 0);
        *(uint128_t *)((void *)a2 + 96) = v3;
        return (uint64_t)v1;
    }
    v4 = (struct s_144ebcb20_33 *)local_198;
    v5 = a2->f0x14_f32;
    v6 = (struct s_144ebcb20_34 *)a1->f0x10_64;
    local_178 = (uint64_t)a1;
    *(uint64_u *)local_190 = 0;
    local_188 = 0;
    local_160 = (uint64_t)a2;
    v7 = (int32_t)v4->f0x64_32;
    local_180 = (uint64_t)v6;
    local_168 = (uint64_t)v6 + 528;
    local_170 = (uint64_t)v6 + 512;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = (void *)v4 + 9648;
    v12 = 0;
    v13 = 0.0f;
    do {
        v14 = (struct s_144ebcb20_35 *)sub_144ebd120(v6, (uint32_t)v8);
        if ((void *)v14 == a2) {
            v15 = (void *)local_198;
            local_150 = v9;
            v16 = (void *)local_168;
            v17 = (void *)local_170;
            v18 = (struct s_144ebd140_0 *)local_178;
            v19 = v8 << 3;
            v20 = *(uint64_u *)(v15 + v19 + 744);
            local_138 = 0;
            v21 = *(uint128_t *)v11;
            local_158 = v20;
            local_d8 = v21;
            local_e8 = *(uint128_t *)v16;
            local_f8 = *(uint128_t *)v17;
            sub_144ebd140(v18, (uint32_t)v8, &local_f8, &local_e8, &local_d8, &local_138);
            local_148 = 0;
            local_108 = 0;
            v22 = local_150;
            local_118 = *(uint128_t *)v16;
            v6 = (struct s_144ebcb20_34 *)local_180;
            local_128 = *(uint128_t *)v17;
            sub_144ebd140(v18, (uint32_t)v8, &local_128, &local_118, &local_108, &local_148);
            v23 = local_148;
            v24 = (struct s_144ebcb20_36 *)local_158;
            a2 = (struct s_144ebcb20_1 *)local_160;
            v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            v28 = as_f32(rsqrtss(as_u32(v27)));
            v29 = local_138;
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
            v33 = as_f32(rsqrtss(as_u32(v32)));
            v34 = v24->f0x1290_f32;
            v35 = v34 * v5;
            v9 = (v22 & 0xffffffffffffff00) | ((uint8_t)v22 | (*(float_u *)(*(uint64_u *)((void *)v6 + v19 + 4368) + 220) > 0.0f));
            v36 = v24->f0x1190_8;
            v37 = *(uint64_u *)local_190;
            v38 = v14->f0x8_f32;
            *(uint64_u *)local_190 = (v37 & 0xffffffffffffff00) | ((uint8_t)v37 | v36);
            v39 = local_188;
            v14 = (struct s_144ebcb20_35 *)((v39 & 0xffffffffffffff00) | ((uint8_t)v39 | (f32_lessgreater(0.0f, v38) | f32_unordered(0.0f, v38))));
            local_188 = (uint64_t)v14;
            v10 = v10 | (v36 >> 2);
            v12 = insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12), f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * v32, 0.5f), v33, v33) * v32)), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * v27, 0.5f), v28, v28) * v27))))), 0, 32);
            v13 = f32_max_x86(v13, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 < 0.0f), (uint128_t)as_u32(f32_fma(-v5, v34, -0.0f)), (uint128_t)as_u32(v35))));
        }
        v8 = v8 + 1;
        v11 = v11 + 16;
    } while (v8 < v7);
    v40 = (1.0f >= as_f32((uint32_t)v12)) & (uint8_t)v9;
    v1 = (struct s_144ebcb20_32 *)(((uint64_t)v14 & 0xffffffffffffff00) | v40);
    if (v40 != 1) {
        v3 = v_fmax_x86_32x4(*(uint128_t *)((void *)a2 + 96), 0);
        *(uint128_t *)((void *)a2 + 96) = v3;
        return (uint64_t)v1;
    }
    if ((v10 & 1) != 0 || v6->f0x143e_8 != 0) {
        v3 = v_fmax_x86_32x4(*(uint128_t *)((void *)a2 + 96), 0);
        *(uint128_t *)((void *)a2 + 96) = v3;
        return (uint64_t)v1;
    }
    v41 = f32_max_x86(as_f32((uint32_t)v12), v13);
    v42 = (uint8_t)local_188 ^ 1;
    if (*(uint8_t *)(local_198 + 109) != 0) {
        v43 = v6->f0x1b4_f32;
        if (v43 != 0.0f) {
            v44 = 0;
        } else {
            v44 = 0.0f != v6->f0x0_f32;
        }
        v45 = (uint64_t)v_fcmp_ugt32x4(u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), v_shuffle32x4(v12, insert128(v12, as_u32(v41), 0, 32), 0, 4, 2, 3)) & 0x3f8000003f800000;
        if ((*(uint8_t *)local_190 & 1) == 0) goto L_b17;
        if (((v42 | v44) & 1) == 0) {
            if (*(uint8_t *)(local_198 + 116) == 0) goto L_b17;
        }
    } else {
        v46 = *(uint128_t *)((void *)a2 + 80);
        v47 = v_fmul32x4(v46, v46);
        v48 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)))), u128(0x40a0000040a00000, 0x40a0000040a00000), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v49 = as_f32((uint32_t)v48) * 0.3f;
        v50 = as_f32((uint32_t)v48) * 0.1f;
        v51 = v49 + -0.05f;
        if (!(v51 >= 1e-6f)) {
            v52 = ~insert128(v48, (uint32_t)-(int32_t)(v49 <= as_f32((uint32_t)v12)), 0, 32) & 0x3f800000;
        } else {
            v53 = (as_f32((uint32_t)v12) + -0.05f) / v51;
            v52 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v53 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v53), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v53), 0, 32));
        }
        v54 = v50 + -0.05f;
        if (!(v54 >= 1e-6f)) {
            v55 = ~insert128(v48, (uint32_t)-(int32_t)(v50 <= v41), 0, 32) & 0x3f800000;
        } else {
            v56 = (v41 + -0.05f) / v54;
            v55 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v56 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v56), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v56), 0, 32));
        }
        v57 = v6->f0x1b4_f32;
        if (v57 != 0.0f) {
            v58 = 0;
        } else {
            v58 = 0.0f != v6->f0x0_f32;
        }
        v45 = v_shuffle32x4(v_shuffle32x4(0, v52, 4, 1, 2, 3), v55, 0, 4, 2, 3);
        if ((*(uint8_t *)local_190 & 1) == 0) goto L_b17;
        if (((v42 | v58) & 1) == 0) {
            if (*(uint8_t *)(local_198 + 116) != 1) goto L_b17;
        }
    }
    v45 = v_shuffle32x4(v45, 0, 0, 5, 2, 3);
L_b17:
    if (as_f32((uint32_t)v45) > 0.0f) {
        v45 = v_shuffle32x4(v45, 0x3f800000, 4, 1, 2, 3);
    }
    if (as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 3, 3)) > 0.0f) {
        v45 = v_shuffle32x4(v45, 0x3f800000, 0, 4, 2, 3);
    }
    v59 = (uint32_t)v_fcmp_oeq32x4(v45, 0) | (uint32_t)v_fcmp_oeq32x4(v_shuffle32x4(v45, v45, 1, 1, 3, 3), 0);
    if (((uint8_t)v59 & 1) != 0) {
        v60 = 0;
    } else {
        v60 = v45;
    }
    v3 = v_fmax_x86_32x4(*(uint128_t *)((void *)a2 + 96), v_shuffle32x4(v45, v60, 4, 5, 2, 3));
    v1 = (struct s_144ebcb20_32 *)(uint64_t)v59;
    *(uint128_t *)((void *)a2 + 96) = v3;
    return (uint64_t)v1;
}
