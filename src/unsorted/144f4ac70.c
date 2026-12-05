#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f4ac70.h"
#include "unsorted/140005a50.h"
#include "unsorted/1400c8190.h"

uint64_t sub_144f4ac70(struct s_144f4ac70_0 *a1, void *a2, void *a3, struct s_144f4ac70_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v2, v3, v4, v9, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27,
        v28, v29, v30, v31, v32, v35, v36, v37, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52;
    void *v5, *v6, *v7, *v8, *v11, *v14, *v15;
    float v24, v45;
    uint32_t v33, v38, v40;
    uint8_t v34, v39, v41;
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

    v1 = a4->f0x28_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    v5 = (void *)a8;
    v6 = (void *)a5;
    v7 = (void *)a6;
    v8 = (void *)a7;
    v9 = rcpps(v2);
    v10 = v_fmul32x4(v_fsub32x4(v3, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v11 = (void *)a4 + 32;
    v12 = *(uint128_t *)v11;
    v13 = v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(v256_u *)v5 = *(v256_u *)a4;
    v14 = v5 + 32;
    *(uint128_t *)v14 = v12;
    v15 = v5 + 48;
    *(uint128_t *)v15 = v13;
    v16 = *(uint128_t *)((void *)a4 + 16);
    v17 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v25 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
    v26 = v_fsub32x4(v_fadd32x4(v25, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0), v_shuffle32x4(v16, v16, 2, 2, 6, 6)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(uint128_u *)v6);
    *(uint128_t *)v7 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
    v27 = v_fmul32x4(v26, v_select32x4(v_fcmp_oeq32x4(v2, v2 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (a1->f0x5d4_8 != 1) {
        *(uint128_t *)v8 = v_shuffle32x4(v27, v23, 4, 5, 2, 3);
        return (uint64_t)v5;
    }
    v28 = *(uint128_t *)v5;
    v29 = (uint32_t)v23;
    v30 = *(uint128_t *)(v5 + 16);
    v31 = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)v15);
    v32 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6)), *(uint128_u *)v14, v_fneg32x4(v_fmul32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    v33 = movemask32x4(v_fcmp_olt32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v23));
    v34 = ~(uint8_t)v33;
    if ((v34 & 3) == 0) {
        v35 = (uint32_t)v13;
        v36 = v_fmuladd32x4(v25, *(uint128_u *)((void *)a1 + 176), v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 160), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 144))));
        v37 = *(uint128_t *)((void *)a1 + 1456);
        v38 = movemask32x4(v_fcmp_olt32x4(v_fsub32x4(v36, v23), v37));
        v39 = ~(uint8_t)v38;
        if ((v39 & 3) != 0) {
            v5 = (void *)(((uint64_t)v38 & 0xffffffffffffff00) | v39);
        } else {
            v40 = movemask32x4(v_fcmp_olt32x4(v37, v_fadd32x4(v36, v23)));
            v41 = ~(uint8_t)v40;
            v5 = (void *)(((uint64_t)v40 & 0xffffffffffffff00) | v41);
            if ((v41 & 3) == 0) {
                *(uint128_t *)v8 = v_shuffle32x4(v27, v23, 4, 5, 2, 3);
                return (uint64_t)v5;
            }
        }
    } else {
        v5 = (void *)(((uint64_t)v33 & 0xffffffffffffff00) | v34);
    }
    v42 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v43 = v_fadd32x4(v32, v31);
    local_128 = v43;
    v44 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    v46 = (uint128_t)as_u32(v45 + v45);
    v47 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v28, v43);
    v48 = (uint128_t)as_u32(v24 + v24);
    v49 = v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v30);
    v50 = v_fadd32x4(v47, v49);
    sub_144f4b040(a1, &local_e8, &local_128);
    local_138 = v47;
    sub_144f4b040(a1, &local_f8, &local_138);
    local_148 = v_fadd32x4(v43, v49);
    sub_144f4b040(a1, &local_108, &local_148);
    local_158 = v50;
    sub_144f4b040(a1, &local_118, &local_158);
    v51 = v_fmax_x86_32x4(v_fmax_x86_32x4(local_e8, local_f8), v_fmax_x86_32x4(local_108, local_118));
    if (v45 > 100.0f || v24 > 100.0f) {
        local_d8 = v_fmul32x4(v_fadd32x4(v50, v43), u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_144f4b040(a1, &local_c8, &local_d8);
        v51 = v_fmax_x86_32x4(v51, local_c8);
    }
    v52 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v27 = v_fmax_x86_32x4(v_fmin_x86_32x4(v51, v27), v_shuffle32x4(v52, v52, 0, 0, 0, 0));
    *(uint128_t *)v8 = v_shuffle32x4(v27, v23, 4, 5, 2, 3);
    return (uint64_t)v5;
}

uint128_t sub_144f4b040(void *a1, void *a2, struct s_144f4b040_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = a3->f0x0_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a3->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a3->f0x8_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_fmul32x4(v_fmuladd32x4(v6, *(uint128_u *)(a1 + 240), v_fmuladd32x4(v4, *(uint128_u *)(a1 + 224), v_fmuladd32x4(v2, *(uint128_t *)(a1 + 208), *(uint128_u *)(a1 + 256)))), *(uint128_u *)(a1 + 480));
    v8 = v_fmul32x4(v_fmuladd32x4(v6, *(uint128_u *)(a1 + 304), v_fmuladd32x4(v4, *(uint128_u *)(a1 + 288), v_fmuladd32x4(v2, *(uint128_t *)(a1 + 272), *(uint128_u *)(a1 + 320)))), *(uint128_u *)(a1 + 496));
    v9 = v_fmul32x4(v_fmuladd32x4(v6, *(uint128_u *)(a1 + 432), v_fmuladd32x4(v4, *(uint128_u *)(a1 + 416), v_fmuladd32x4(v2, *(uint128_t *)(a1 + 400), *(uint128_u *)(a1 + 448)))), *(uint128_u *)(a1 + 528));
    v10 = v_select32x4(v_fcmp_olt32x4(0, v7), v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v7), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    v11 = v_select32x4(v_fcmp_olt32x4(0, v8), v_fmin_x86_32x4(v10, v8), v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v6, *(uint128_u *)(a1 + 368), v_fmuladd32x4(v4, *(uint128_u *)(a1 + 352), v_fmuladd32x4(v2, *(uint128_t *)(a1 + 336), *(uint128_u *)(a1 + 384)))), *(uint128_u *)(a1 + 512));
    v13 = v_select32x4(v_fcmp_olt32x4(0, v12), v_fmin_x86_32x4(v11, v12), v11);
    v14 = v_select32x4(v_fcmp_olt32x4(0, v9), v_fmin_x86_32x4(v13, v9), v13);
    v15 = (uint32_t)v14;
    v16 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 1, 1, 5, 5)), v_fmin_x86_32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v14, v14, 3, 3, 7, 7)));
    *(uint128_t *)a2 = v16;
    return v16;
}
