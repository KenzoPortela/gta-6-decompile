#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453a3df0.h"
#include "unsorted/140088fc0.h"
#include "unsorted/1404f1420.h"
#include "unsorted/1406feaa0.h"

void sub_1453a3df0(struct s_1453a3df0_0 *a1, void *a2, void *a3, struct s_1453a3df0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v3, v4, v5, v8, v20, v21, v22, v24, v26, v28, v29, v30, v31, v37;
    uint32_t v2, v25, v27, v39;
    uint64_t v6, v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v32, v33, v35, v36, v38;
    void *v34;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = as_f32(a5);
    v2 = a6;
    v3 = as_f32(a7);
    v4 = as_f32(a8);
    v5 = a1->f0x38_f32;
    if (v5 != 0.0f) {
        v6 = *(uint64_u *)a3;
        v7 = a4->f0x0_64;
        v8 = (v4 + v3) * a1->f0x50_f32;
        v9 = v_shuffle32x4((uint128_t)v7, (uint128_t)v6, 0, 5, 2, 3);
        v10 = v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 1, 1, 3, 3);
        v11 = v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 1, 1, 3, 3);
        local_11c = as_u32(v8);
        v12 = v_shuffle32x4((uint128_t)v6, (uint128_t)v7, 0, 5, 2, 3);
        v13 = (uint128_t)as_u32(1.0f / v3);
        local_d8 = v10;
        v14 = v_fsub32x4(v_shuffle32x4(v12, v12, 1, 0, 6, 7), v_shuffle32x4(v9, v9, 1, 0, 6, 7));
        v15 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
        v16 = v_fmul32x4(v_fmul32x4(v14, v15), v_shuffle32x4(v13, v13, 0, 0, 0, 0));
        v17 = v_fsub32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v7, 0, 4, -1, -1), v_shuffle32x4(v10, (uint128_t)as_u32(v1), 0, 4, 2, 3));
        v18 = (uint128_t)as_u32(1.0f / v4);
        v19 = v_fmul32x4(v_fmul32x4(v17, v15), v_shuffle32x4(v18, v18, 0, 0, 0, 0));
        v20 = v1 - as_f32((uint32_t)v7);
        local_c8 = (uint128_t)as_u32(v20);
        v21 = as_f32((uint32_t)v14) * v20;
        v22 = as_f32((uint32_t)v7) - as_f32((uint32_t)v6);
        v23 = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
        v24 = as_f32((uint32_t)v17) * v22;
        if (!(v21 > v24)) {
            local_f8 = v11;
            local_108 = (uint128_t)as_u32(v1);
            v25 = a1->f0x3c_32;
            local_e8 = v2;
            v26 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
            local_118 = v23;
            v27 = v25 & 0xfffffffe;
            v28 = (as_f32((uint32_t)v19) + as_f32((uint32_t)v16)) * 0.5f;
            v29 = (as_f32((uint32_t)v23) + v26) * 0.5f;
            v30 = f32_sqrt(f32_fma(v29, v29, v28 * v28));
            if (v27 == 2 && a1->f0x4c_f32 * 0.125f > v5 - v30) {
                v31 = v24 - v21;
                if (v8 > as_f32((uint32_t)(insert128(v17, as_u32(v31), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v32 = v_fadd32x4(v16, (uint128_t)v7);
                    v33 = v_shuffle32x4(v32, v32, 1, 1, 3, 3);
                    v34 = *(ptr_u *)a2;
                    ((fn_t)*(uint64_u *)(v34 + 32))(a2, v32, v33); return;
                }
                v35 = v_fadd32x4(v16, (uint128_t)v6);
                v36 = v_fmul32x4(v_fsub32x4(v35, v_fadd32x4(v19, (uint128_t)v7)), v_shuffle32x4(v17, (uint128_t)as_u32(v20), 0, 4, 2, 3));
                v37 = (as_f32((uint32_t)v_shuffle32x4(v36, v36, 1, 1, 3, 3)) - as_f32((uint32_t)v36)) / v31;
                v38 = v_shuffle32x4(v35, v35, 1, 1, 3, 3);
                v32 = insert128((uint128_t)v7, as_u32(f32_fma(v37, v22, as_f32((uint32_t)v35))), 0, 32);
                v33 = insert128(v38, as_u32(f32_fma(v37, as_f32((uint32_t)v14), as_f32((uint32_t)v38))), 0, 32);
                v34 = *(ptr_u *)a2;
                ((fn_t)*(uint64_u *)(v34 + 32))(a2, v32, v33); return;
            }
            if (v25 == 2) {
                sub_140714880(a1, a2, v7, v10, (uint32_t)v16, v26, (uint32_t)v19, (uint32_t)v23);
                return;
            }
            if (v25 > 1) {
                VCALL(a2, 4)(a2, v_fadd32x4(v16, (uint128_t)v7), v27, insert128(v14, as_u32(v21), 0, 32));
                v34 = *(ptr_u *)a2;
                v32 = insert128(v19, as_u32(as_f32((uint32_t)v19) + a4->f0x0_f32), 0, 32);
                v33 = insert128(v23, as_u32(as_f32((uint32_t)v23) + a4->f0x4_f32), 0, 32);
                ((fn_t)*(uint64_u *)(v34 + 32))(a2, v32, v33); return;
            }
            v39 = a1->f0x48_32;
            local_128 = as_u32(v30);
            local_130 = as_u32(v8);
            local_140 = v25;
            local_148 = v23;
            local_150 = v19;
            local_158 = as_u32(v26);
            local_160 = v16;
            local_138 = v39;
            local_168 = v2;
            local_178 = (uint64_t)a4;
            local_170 = as_u32(v1);
        } else {
            local_148 = v23;
            local_158 = (uint32_t)(v16 >> 32);
            local_150 = v19;
            local_160 = v16;
            local_168 = v2;
            local_170 = as_u32(v1);
            local_178 = (uint64_t)a4;
            local_128 = 0;
            local_140 = 1;
            local_130 = as_u32(v8);
            local_138 = as_u32(f32_min_x86(v3, v4) / v5);
        }
        sub_1407143f0(v5, a2, v6, v11, local_178, local_170, local_168, local_160, local_158, local_150, local_148, local_140, local_138, local_130, local_128);
        return;
    }
    v32 = a4->f0x0_32;
    v33 = a4->f0x4_32;
    v34 = *(ptr_u *)a2;
    ((fn_t)*(uint64_u *)(v34 + 32))(a2, v32, v33); return;
}
