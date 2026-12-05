#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bb6da0.h"
#include "unsorted/1400bb520.h"
#include "unsorted/1450313f0.h"

float sub_144bb6da0(struct s_144bb6da0_0 *a1, uint8_t a2)
{
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_144bb6da0_32 *v1;
    struct s_144bb6da0_33 *v2;
    bool v3, v9;
    uint128_t v4, v7, v8, v12, v13, v14, v15, v16, v17, v18, v20, v21, v23, v24, v25, v26, v27, v31, v32,
        v34, v35, v37, v38, v40, v41, v42, v44, v45, v46, v49, v50;
    void *v5, *v6, *v10, *v11;
    uint32_t v19;
    int8_t v22, v39;
    float v28, v29, v30, v33, v43, v47, v48;
    uint8_t v36, v51;
    uint128_t local_d8;
    uint8_t local_c8[32];

    v1 = (struct s_144bb6da0_32 *)a1->f0x0_64;
    v2 = (struct s_144bb6da0_33 *)a1->f0x8_64;
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        if ((v1->f0x26e_8 & 2) != 0) {
            v5 = (void *)sub_145031fd0((void *)v1 + 768, a1->f0x198_8);
            v6 = v5 + 16;
        } else {
            v6 = (void *)v1 + 224;
            v5 = (void *)v1 + 208;
        }
        xmm8 = *(uint128_t *)v6;
        v7 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)((void *)a1 + 16)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        xmm9 = *(uint128_t *)v5;
    }
    v9 = v2 == NULL;
    if (!v9) {
        if ((v2->f0x26e_8 & 2) != 0) {
            v10 = (void *)sub_145031fd0((void *)v2 + 768, a1->f0x199_8);
            v11 = v10 + 16;
        } else {
            v11 = (void *)v2 + 224;
            v10 = (void *)v2 + 208;
        }
        xmm6 = *(uint128_t *)v11;
        v12 = v_shuffle32x4(v_fmul32x4(xmm6, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v4 = v_fadd32x4(v4, v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        xmm7 = *(uint128_t *)v10;
    }
    v14 = a1->f0x80_32;
    v15 = a1->f0x90_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4), *(uint128_u *)((void *)a1 + 112), v16), 0);
    *(uint128_t *)&a1->f0x90_32 = v_shuffle32x4(v17, *(uint128_u *)&a1->f0x90_32, 0, 5, 6, 7);
    if (a2 != 0) {
        *(uint128_t *)a1->f0xa0_64 = *(uint128_t *)&a1->f0x90_32;
    }
    v18 = v_fsub32x4(v17, v16);
    if (v3) {
        v19 = 0;
    } else {
        v20 = v_fmul32x4(v18, *(uint128_u *)((void *)a1 + 32));
        v21 = v_fmul32x4(v18, *(uint128_u *)((void *)a1 + 48));
        v22 = v1->f0x26e_8;
        v23 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v29 = as_f32(rsqrtss(as_u32(v28)));
        v30 = as_f32(rsqrtss((uint32_t)v27));
        v31 = insert128(v27, as_u32(f32_fma(f32_fma(-0.5f, v30 * v30 * as_f32((uint32_t)v27), 0.5f), v30, v30) * as_f32((uint32_t)v27)), 0, 32);
        v32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v27)), 0, 32);
        v33 = as_f32((uint32_t)(v32 & v31));
        if (v22 >= 0) {
            v34 = v_fadd32x4(xmm9, v20);
            v35 = v_fadd32x4(xmm8, v21);
            if ((v22 & 2) != 0) {
                v36 = a1->f0x198_8;
                *(uint128_t *)local_c8 = v34;
                *(uint128_t *)&local_c8[16] = v35;
                sub_145032800((void *)v1 + 768, v36, local_c8);
            } else {
                *(uint128_t *)local_c8 = v34;
                VCALL(v1, 7)(v1, local_c8, v31, v32);
                local_d8 = v35;
                VCALL(v1, 8)(v1, &local_d8);
            }
        }
        v19 = as_u32(v33 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * v28, 0.5f), v29, v29) * v28)));
    }
    if (v9) {
        return as_f32(v19);
    }
    v37 = v_fmul32x4(v18, *(uint128_u *)((void *)a1 + 80));
    v38 = v_fmul32x4(v18, *(uint128_u *)((void *)a1 + 96));
    v39 = v2->f0x26e_8;
    v40 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = as_f32(rsqrtss((uint32_t)v42));
    v44 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v42)), 0, 32) & insert128(v42, as_u32(f32_fma(f32_fma(-0.5f, v43 * v43 * as_f32((uint32_t)v42), 0.5f), v43, v43) * as_f32((uint32_t)v42)), 0, 32);
    v45 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
    v48 = as_f32(rsqrtss(as_u32(v47)));
    if (v39 >= 0) {
        v49 = v_fadd32x4(v37, xmm7);
        v50 = v_fadd32x4(v38, xmm6);
        if ((v39 & 2) != 0) {
            v51 = a1->f0x199_8;
            *(uint128_t *)local_c8 = v49;
            *(uint128_t *)&local_c8[16] = v50;
            sub_145032800((void *)v2 + 768, v51, local_c8);
        } else {
            *(uint128_t *)local_c8 = v49;
            VCALL(v2, 7)(v2, local_c8, v38, v44);
            local_d8 = v50;
            VCALL(v2, 8)(v2, &local_d8);
        }
    }
    return as_f32((uint32_t)v44) + as_f32(v19) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(f32_fma(f32_fma(-0.5f, v48 * v48 * v47, 0.5f), v48, v48) * v47));
}
