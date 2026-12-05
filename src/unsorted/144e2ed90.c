#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e2ed90.h"
#include "unsorted/1402af490.h"
#include "unsorted/140513ef0.h"
#include "unsorted/140e18c40.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e2f3b0.h"
#include "unsorted/145149940.h"
#include "unsorted/1451b9cb0.h"

int32_t sub_144e2ed90(struct s_144e2ed90_0 *a1, int32_t a2, float a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbx;
    uint32_t v1, v3, v8, v9, v15, v16, v24, v27, v28, v29, v33, v34, v35, v39, v41;
    uint8_t v2;
    void *v4, *v11, *v21, *v42, *v43, *v44;
    uint64_t v5, v32;
    bool v6, v20;
    float v7, v13, v14, v17, v18, v23, v25, v26, v31, v36, v37, v40;
    uint128_t v10, v22, v30;
    struct s_144e2ce30_0 *v12;
    int32_t v19, v38;
    uint8_t local_19d;
    uint32_t local_19c;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[32];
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
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x4_32;
    v2 = ((int32_t)v1 > a2) & ((a2 > -1) & ((int32_t)v1 > 0));
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (v2 != 1) {
        return v3;
    }
    v4 = (void *)a8;
    v5 = (uint32_t)a2;
    if (a1->f0xa30_8 == 1) {
        if (as_f32((uint32_t)sub_140e1b3f0(a1)) > 1e-6f) {
            v6 = !(as_f32((uint32_t)a4) >= 0.0f);
            local_19c = v1 - 1;
            v7 = as_f32((uint32_t)(a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            if (!v6) {
                v8 = 1;
                v9 = ((uint64_t)(uint32_t)-(int32_t)v6 & 0xffffffffffffff00) | 1;
                goto L_b4;
            }
            v10 = (uint128_t)as_u32(a3);
            v11 = (void *)a1 + 16;
            *(uint128_t *)local_178 = 0;
            local_f8 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = v11 + v5 * 80;
            sub_144e2ce30(v12, local_188, local_178, &local_f8);
            v13 = *(float_u *)local_188;
            if (v13 >= v7) {
                v14 = v7;
                v15 = as_u32(a3);
                goto L_b35;
            }
            v15 = (uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4)) & 0x3f800000;
            v16 = a2 < 1 ? local_19c : (uint32_t)(a2 - 1);
            v17 = v7 - v13;
            for (;;) {
                v5 = v16;
                *(uint128_t *)local_178 = 0;
                local_138 = v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0);
                v12 = v11 + v5 * 80;
                sub_144e2ce30(v12, local_188, local_178, &local_138);
                v18 = *(float_u *)local_188;
                if (v18 >= v17) {
                    v14 = v17;
                    goto L_b35;
                }
                v19 = v16 + ((uint32_t)-(int32_t)v6 | 1);
                v16 = v19 >= (int32_t)v1 ? 0 : (v19 < 0 ? local_19c : (uint32_t)v19);
                v17 = v17 - v18;
            }
        }
    }
    v20 = !(as_f32((uint32_t)a4) >= 0.0f);
    v7 = as_f32((uint32_t)(a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (v20) {
        v21 = (void *)a1 + 16;
        v22 = (uint128_t)as_u32(a3);
        *(uint128_t *)local_178 = 0;
        local_e8 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v12 = v21 + v5 * 80;
        sub_144e2ce30(v12, local_188, local_178, &local_e8);
        v23 = *(float_u *)local_188;
        if (v23 >= v7) {
            v14 = v7;
            v15 = as_u32(a3);
            goto L_b20;
        }
        v24 = a2 - 1;
        if (v24 < v1) {
            v5 = v24;
            v25 = v7 - v23;
            for (;;) {
                *(uint128_t *)local_178 = 0;
                local_128 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v12 = v21 + (uint64_t)(uint32_t)v5 * 80;
                sub_144e2ce30(v12, local_188, local_178, &local_128);
                v26 = *(float_u *)local_188;
                if (v26 >= v25) {
                    v14 = v25;
                    v15 = 0x3f800000;
                    goto L_b35;
                }
                v27 = (uint32_t)v5 - 1;
                if (v27 >= v1) {
                    v4 = (void *)a8;
                    break;
                }
                v5 = v27;
                v25 = v25 - v26;
            }
        }
        sub_145149940(v21, local_198, 0);
        *(uint128_t *)a5 = *(uint128_t *)local_198;
        local_d8 = 0;
        sub_1451ba8a0(v21, local_198, &local_d8);
        *(uint128_t *)a6 = *(uint128_t *)local_198;
        v28 = 0;
        v29 = 0;
        goto L_b17;
    }
    local_19c = v1 - 1;
    v8 = (uint32_t)-(int32_t)v20 | 1;
    v9 = 0;
L_b4:
    v30 = (uint128_t)as_u32(a3);
    local_158 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v12 = (void *)a1 + v5 * 80 + 16;
    local_108 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144e2ce30(v12, local_198, &local_158, &local_108);
    v31 = *(float_u *)local_198;
    if (!(v31 >= v7)) {
        v32 = (uint64_t)a1 + 16;
        v33 = a2 + v8;
        if ((uint8_t)v9 != 0) {
            if ((int32_t)v33 >= (int32_t)v1) {
                v34 = 0;
            } else {
                v34 = (int32_t)v33 < 0 ? local_19c : v33;
            }
        } else {
            if (v33 >= v1) {
                v35 = v1;
                goto L_b16;
            }
            v34 = v33;
        }
        *(ptr_u *)&local_178[24] = a1;
        local_19d = v2;
        *(uint64_u *)&local_178[16] = v1;
        v5 = v34;
        v36 = v7 - v31;
        for (;;) {
            local_158 = 0;
            local_148 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v12 = (struct s_144e2ce30_0 *)((uint64_t)(uint32_t)v5 * 80 + v32);
            sub_144e2ce30(v12, local_198, &local_158, &local_148);
            v37 = *(float_u *)local_198;
            if (v37 >= v36) break;
            v38 = (uint32_t)v5 + v8;
            if ((uint8_t)v9 != 0) {
                if (v38 >= *(int32_u *)&local_178[16]) {
                    v39 = 0;
                } else {
                    v39 = v38 < 0 ? local_19c : (uint32_t)v38;
                }
            } else {
                v39 = v38;
            }
            v35 = *(uint64_u *)&local_178[16];
            if (((v39 < v35) | (uint8_t)v9) == 0) {
                a1 = *(ptr_u *)&local_178[24];
                v3 = (v32 & 0xffffffffffffff00) | local_19d;
                goto L_b16;
            }
            v5 = v39;
            v9 = v9;
            v36 = v36 - v37;
        }
        v40 = v36;
        v15 = 0;
        v3 = (v32 & 0xffffffffffffff00) | local_19d;
        goto L_b5;
    L_b16:
        sub_145149940((uint64_t)(v35 - 1) * 80 + v32, local_198, 3);
        *(uint128_t *)a5 = *(uint128_t *)local_198;
        v41 = a1->f0x4_32;
        local_c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_1451ba8a0((uint64_t)(v41 - 1) * 80 + v32, local_198, &local_c8);
        v4 = (void *)a8;
        *(uint128_t *)a6 = *(uint128_t *)local_198;
        v28 = a1->f0x4_32 - 1;
        v29 = 0x3f800000;
        goto L_b17;
    }
    v40 = v7;
    v15 = as_u32(a3);
L_b5:
    v4 = (void *)a8;
    v42 = (void *)a7;
    v43 = (void *)a5;
    *(uint128_t *)local_198 = 0;
    goto L_b6;
L_b35:
    v4 = (void *)a8;
L_b20:
    v43 = (void *)a5;
    v42 = (void *)a7;
    *(uint128_t *)local_198 = 0;
    v40 = as_f32(as_u32(v14) ^ 0x80000000);
L_b6:
    local_a8 = v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0);
    local_118 = v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0);
    sub_144e2f3b0(v12, &local_a8, &local_118, v43, local_198);
    local_b8 = *(uint128_t *)local_198;
    sub_1451ba8a0(v12, local_188, &local_b8);
    *(uint128_t *)a6 = *(uint128_t *)local_188;
    *(uint32_u *)v42 = *(uint32_u *)local_198;
    *(uint32_u *)v4 = v5;
    return v3;
L_b17:
    v44 = (void *)a7;
    *(uint32_u *)v4 = v28;
    *(uint32_u *)v44 = v29;
    return v3;
}
