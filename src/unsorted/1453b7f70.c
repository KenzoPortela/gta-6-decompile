#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b7f70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f578c0.h"
#include "unsorted/145109ec0.h"
#include "unsorted/14520b510.h"
#include "unsorted/1453b8750.h"

void sub_1453b7f70(void *a1, void *a2, float a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v6, v12, v13, v14, v25, v26, v28, v29, v30, v33, v36, v39, v42, v45, v48, v51;
    int32_t v2, v3, v4, v5, v7, v8, v9, v10, v20, v21;
    float v11, v15, v16;
    uint64_t v17, v19, v22, v24, v27;
    void *v18, *v23, *v31, *v32, *v35, *v38, *v41, *v44, *v47, *v50;
    struct s_1453b7f70_33 *v34;
    struct s_1453b7f70_35 *v37;
    struct s_1453b7f70_37 *v40;
    struct s_1453b7f70_39 *v43;
    struct s_1453b7f70_41 *v46;
    struct s_1453b7f70_43 *v49;
    struct s_1453b7f70_45 *v52;
    uint8_t local_318[80];
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint8_t local_2b8[32];
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint8_t local_270[4];
    uint8_t local_26c[4];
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
    uint128_t local_c8;

    *(uint64_u *)&local_318[64] = a4;
    sub_144f578c0(a2, &local_c8);
    *(ptr_u *)&local_318[72] = a1;
    local_298 = 0xffffffff;
    local_288 = 0;
    v1 = *(uint128_t *)a1;
    local_e8 = *(uint128_t *)a2;
    local_d8 = v1;
    sub_14510d4a0(&local_d8, &local_e8, &local_298, &local_288);
    local_294 = 0xffffffff;
    local_284 = 0;
    local_108 = *(uint128_t *)(a2 + 16);
    local_f8 = v1;
    sub_14510d4a0(&local_f8, &local_108, &local_294, &local_284);
    local_290 = 0xffffffff;
    local_280 = 0;
    local_128 = *(uint128_t *)(a2 + 32);
    local_118 = v1;
    sub_14510d4a0(&local_118, &local_128, &local_290, &local_280);
    *(ptr_u *)&local_2b8[24] = a2;
    local_28c = 0xffffffff;
    local_27c = 0;
    local_148 = *(uint128_t *)(a2 + 48);
    local_138 = v1;
    sub_14510d4a0(&local_138, &local_148, &local_28c, &local_27c);
    v2 = local_294;
    v3 = local_298;
    v4 = local_290;
    v5 = local_28c;
    v6 = local_c8;
    v7 = v3 < v2 ? v3 : v2;
    v8 = v3 > v2 ? v3 : v2;
    v9 = v4 < v5 ? v4 : v5;
    v10 = v4 > v5 ? v4 : v5;
    if (!(a3 > 0.0f)) {
        v11 = 0.0f;
    } else {
        v12 = v_fsub32x4(v1, v6);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        v11 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32))) / a3;
    }
    local_168 = v6;
    local_158 = v1;
    v17 = sub_14520bde0(&local_158, &local_168);
    v18 = (void *)a5;
    v19 = (uint32_t)v17;
    v20 = v9 < v2 ? v9 : v2;
    v21 = v20 >= v3 ? v3 : v20;
    *(uint8_t *)(*(uint64_u *)&local_318[64] + v19) = 1;
    *(uint32_u *)(v18 + (v19 << 2)) = 0x3f800000;
    *(uint32_u *)&local_2b8[20] = (v8 > v10 ? v8 : v10) + v21 - (v7 >= v9 ? v9 : v7) + 1;
    v22 = v21;
    do {
        v23 = *(ptr_u *)&local_2b8[24];
        *(uint8_t *)(a6 + v22) = 1;
        v24 = 1;
        do {
            if (*(uint32_u *)(local_318 + (v24 << 2) + 124) != (uint32_t)v22) goto continue_b15;
            v25 = *(uint128_t *)v23;
            v26 = *(uint128_t *)(*(uint64_u *)&local_2b8[24] + (((uint32_t)v24 & 3) << 4));
            if (!(v11 > 0.0f)) {
                v27 = v25;
            } else {
                v28 = v_fmul32x4(v_fsub32x4(v26, v25), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0));
                v27 = v_fsub32x4(v25, v28);
                v26 = v_fadd32x4(v26, v28);
            }
            sub_144e7aee0(local_2b8, 0);
            v29 = *(uint128_t *)local_2b8;
            v30 = *(uint128_t *)*(uint64_u *)&local_318[72];
            local_2c0 = v27;
            local_2c8 = v30;
            local_178 = v_fmuladd32x4(v29, u128(0x43fa000043fa0000, 0x43fa000043fa0000), v30);
            local_188 = v26;
            if ((uint8_t)sub_1453b8750(local_26c, local_270, &local_2c8, &local_178, &local_2c0, &local_188, 0) != 0) {
                v31 = (void *)a5;
                v32 = *(ptr_u *)&local_318[72];
                *(uint8_t *)*(uint64_u *)&local_318[64] = 1;
                *(uint32_u *)v31 = 0x3f800000;
                v30 = *(uint128_t *)v32;
            }
            sub_144e7aee0(local_2b8, 1);
            v33 = *(uint128_t *)local_2b8;
            local_2c0 = v27;
            local_2c8 = v30;
            local_198 = v_fmuladd32x4(v33, u128(0x43fa000043fa0000, 0x43fa000043fa0000), v30);
            local_1a8 = v26;
            if ((uint8_t)sub_1453b8750(local_26c, local_270, &local_2c8, &local_198, &local_2c0, &local_1a8, 0) != 0) {
                v34 = (struct s_1453b7f70_33 *)a5;
                v35 = *(ptr_u *)&local_318[72];
                *(uint8_t *)(*(uint64_u *)&local_318[64] + 1) = 1;
                v34->f0x4_32 = 0x3f800000;
                v30 = *(uint128_t *)v35;
            }
            sub_144e7aee0(local_2b8, 2);
            v36 = *(uint128_t *)local_2b8;
            local_2c0 = v27;
            local_2c8 = v30;
            local_1b8 = v_fmuladd32x4(v36, u128(0x43fa000043fa0000, 0x43fa000043fa0000), v30);
            local_1c8 = v26;
            if ((uint8_t)sub_1453b8750(local_26c, local_270, &local_2c8, &local_1b8, &local_2c0, &local_1c8, 0) != 0) {
                v37 = (struct s_1453b7f70_35 *)a5;
                v38 = *(ptr_u *)&local_318[72];
                *(uint8_t *)(*(uint64_u *)&local_318[64] + 2) = 1;
                v37->f0x8_32 = 0x3f800000;
                v30 = *(uint128_t *)v38;
            }
            sub_144e7aee0(local_2b8, 3);
            v39 = *(uint128_t *)local_2b8;
            local_2c0 = v27;
            local_2c8 = v30;
            local_1d8 = v_fmuladd32x4(v39, u128(0x43fa000043fa0000, 0x43fa000043fa0000), v30);
            local_1e8 = v26;
            if ((uint8_t)sub_1453b8750(local_26c, local_270, &local_2c8, &local_1d8, &local_2c0, &local_1e8, 0) != 0) {
                v40 = (struct s_1453b7f70_37 *)a5;
                v41 = *(ptr_u *)&local_318[72];
                *(uint8_t *)(*(uint64_u *)&local_318[64] + 3) = 1;
                v40->f0xc_32 = 0x3f800000;
                v30 = *(uint128_t *)v41;
            }
            sub_144e7aee0(local_2b8, 4);
            v42 = *(uint128_t *)local_2b8;
            local_2c0 = v27;
            local_2c8 = v30;
            local_1f8 = v_fmuladd32x4(v42, u128(0x43fa000043fa0000, 0x43fa000043fa0000), v30);
            local_208 = v26;
            if ((uint8_t)sub_1453b8750(local_26c, local_270, &local_2c8, &local_1f8, &local_2c0, &local_208, 0) != 0) {
                v43 = (struct s_1453b7f70_39 *)a5;
                v44 = *(ptr_u *)&local_318[72];
                *(uint8_t *)(*(uint64_u *)&local_318[64] + 4) = 1;
                v43->f0x10_32 = 0x3f800000;
                v30 = *(uint128_t *)v44;
            }
            sub_144e7aee0(local_2b8, 5);
            v45 = *(uint128_t *)local_2b8;
            local_2c0 = v27;
            local_2c8 = v30;
            local_218 = v_fmuladd32x4(v45, u128(0x43fa000043fa0000, 0x43fa000043fa0000), v30);
            local_228 = v26;
            if ((uint8_t)sub_1453b8750(local_26c, local_270, &local_2c8, &local_218, &local_2c0, &local_228, 0) != 0) {
                v46 = (struct s_1453b7f70_41 *)a5;
                v47 = *(ptr_u *)&local_318[72];
                *(uint8_t *)(*(uint64_u *)&local_318[64] + 5) = 1;
                v46->f0x14_32 = 0x3f800000;
                v30 = *(uint128_t *)v47;
            }
            sub_144e7aee0(local_2b8, 6);
            v48 = *(uint128_t *)local_2b8;
            local_2c0 = v27;
            local_2c8 = v30;
            local_238 = v_fmuladd32x4(v48, u128(0x43fa000043fa0000, 0x43fa000043fa0000), v30);
            local_248 = v26;
            if ((uint8_t)sub_1453b8750(local_26c, local_270, &local_2c8, &local_238, &local_2c0, &local_248, 0) != 0) {
                v49 = (struct s_1453b7f70_43 *)a5;
                v50 = *(ptr_u *)&local_318[72];
                *(uint8_t *)(*(uint64_u *)&local_318[64] + 6) = 1;
                v49->f0x18_32 = 0x3f800000;
                v30 = *(uint128_t *)v50;
            }
            sub_144e7aee0(local_2b8, 7);
            v51 = v_fmuladd32x4(u128(0x43fa000043fa0000, 0x43fa000043fa0000), *(uint128_u *)local_2b8, v30);
            local_2c0 = v27;
            local_2c8 = v30;
            local_258 = v51;
            local_268 = v26;
            if ((uint8_t)sub_1453b8750(local_26c, local_270, &local_2c8, &local_258, &local_2c0, &local_268, 0) != 0) {
                v52 = (struct s_1453b7f70_45 *)a5;
                *(uint8_t *)(*(uint64_u *)&local_318[64] + 7) = 1;
                v52->f0x1c_32 = 0x3f800000;
            }
        continue_b15:
            v24 = v24 + 1;
            v23 = v23 + 16;
        } while (v24 != 5);
        v22 = v22 + 1;
    } while (*(uint32_u *)&local_2b8[20] != (uint32_t)v22);
    return;
}
