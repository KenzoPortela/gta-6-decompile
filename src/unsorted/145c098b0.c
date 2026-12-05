#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c098b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14380d1c0.h"
#include "unsorted/145bc2ea0.h"

void sub_145c098b0(struct s_145bc3410_0 *a1, struct s_145bc3410_1 *a2, uint128_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2;
    uint128_t local_48;

    v1 = a5;
    v2 = (void *)a6;
    sub_145bc3410(a1, a2);
    local_48 = *(uint128_t *)v2;
    sub_145c09930((void *)a1 + 224, (void *)a1 + 944, a3, a4, v1, &local_48);
    return;
}

uint64_t sub_145c09930(struct s_145c09930_0 *a1, struct s_145c09930_1 *a2, float a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145c09930_32 *v1;
    uint128_t v2, v6, v7, v9, v11, v13, v14, v15, v17, v18, v19, v21, v23, v29, v30, v31, v33, v34, v35,
        v38, v39, v47, v48, v49, v50, v51, v52, v64, v65;
    uint32_t v3, v32, v66, v67, v68, v69, v70;
    uint8_t v4;
    float v5, v24, v25, v26, v27, v28, v36, v37, v40, v41, v42, v43, v44, v45, v46, v53;
    struct s_145c09930_33 *v8;
    void *v10, *v12, *v16, *v20, *v22, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v71,
        *v72;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_145c09930_32 *)a5;
    v2 = *(uint128_t *)v1;
    v3 = movemask32x4(v_fcmp_oeq32x4(0, v2));
    v4 = ~(uint8_t)v3;
    if ((v4 & 7) == 0) {
        v5 = a3;
        v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v8 = (struct s_145c09930_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
    } else {
        v9 = *(uint128_t *)a2;
        v10 = (void *)a2 + 16;
        v11 = *(uint128_t *)v10;
        v12 = (void *)a6;
        local_c8 = v11;
        local_b8 = v9;
        v8 = (struct s_145c09930_33 *)sub_145c09f20(a1, &local_b8, &local_c8, v2, (uint32_t)(v2 >> 32));
        v13 = *(uint128_t *)v12;
        v14 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fadd32x4(v11, v9), u128(0xbf000000bf000000, 0xbf000000bf000000), v2), v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = (void *)v8 + ((((uint32_t)v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) | (uint32_t)v_fcmp_uge32x4(0x3f4ccccd, v_shuffle64x2(v13, v13, 1, 2))) & 1) << 4);
        *(uint128_t *)(v16 + 32) = v2;
        *(uint128_t *)v16 = *(uint128_t *)v12;
        v17 = *(uint128_t *)v1;
        v18 = v1->f0xc_32;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = (void *)v8 + 64;
        v21 = *(uint128_t *)v20;
        v22 = (void *)v8 + 80;
        v23 = *(uint128_t *)v22;
        v6 = v_fmin_x86_32x4(v_fsub32x4(v17, v19), v21);
        v7 = v_fmax_x86_32x4(v_fadd32x4(v19, v17), v23);
        *(uint128_t *)v20 = v6;
        *(uint128_t *)v22 = v7;
        if (!(a3 > 3.0f) || a4 != 9) {
            v24 = v8->f0x60_f32;
            v25 = f32_min_x86(v24 + a3, 150.0f);
            v8->f0x60_f32 = v25;
            if (a4 == 4) {
                v26 = v25 - v24;
                v27 = v26 + v8->f0x64_f32;
                v28 = a3;
                goto L_b16;
            }
            v28 = a3;
        } else {
            v29 = a2->f0x4_32;
            v30 = a2->f0x14_32;
            v31 = v_fmin_x86_32x4(v_shuffle32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)v10, 4, 1, 6, 3), v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)a2, 4, 1, 6, 3), *(uint128_u *)v1));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v21, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v31) & v_fcmp_ole32x4(v31, v_fadd32x4(v23, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                v32 = v8->f0x6c_32;
                v8->f0x6c_32 = v32 + 1;
                if (((uint8_t)v32 & 1) == 0) {
                    v28 = a3;
                } else {
                    v33 = v_fmul32x4(v_fsub32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                    v37 = as_f32(rsqrtss(as_u32(v36)));
                    v38 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36)) * 3.0f);
                    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                    *(uint128_t *)v20 = v_fsub32x4(v6, v39);
                    *(uint128_t *)v22 = v_fadd32x4(v39, v7);
                    v28 = f32_fma(3.0f, v8->f0x60_f32, a3);
                }
            } else {
                v28 = a3;
            }
            v24 = v8->f0x60_f32;
            v25 = f32_min_x86(v24 + v28, 150.0f);
            v8->f0x60_f32 = v25;
        }
        v26 = v25 - v24;
        v40 = f32_max_x86(v8->f0x64_f32 - v28, 0.0f);
        v8->f0x64_f32 = v40;
        if (v28 > v26) {
            v27 = f32_max_x86(v40 - v28 + v26, 0.0f);
        L_b16:
            v8->f0x64_f32 = v27;
        }
        v5 = v28 - v26;
    }
    if (a4 == 4) {
        return (uint64_t)v8;
    }
    if (1e-6f > v5) {
        return (uint64_t)v8;
    }
    v41 = a1->f0x60_f32;
    v42 = a1->f0xd0_f32;
    v43 = a1->f0x140_f32;
    v44 = a1->f0x1b0_f32;
    v45 = a1->f0x220_f32;
    v46 = 900.0f - (v45 + (v44 + v43 + (v42 + v41)) + a1->f0x290_f32);
    if (1e-6f > v46) {
        return (uint64_t)v8;
    }
    v47 = rcpps(u128(0x4040000040400000, 0x4040000040400000));
    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)((void *)a2 + 16), *(uint128_u *)a2)));
    v49 = v_fsub32x4(v2, v48);
    v50 = v_fadd32x4(v48, v2);
    v51 = v_fmin_x86_32x4(v50, v_fmin_x86_32x4(v49, v6));
    v52 = v_fmax_x86_32x4(v50, v_fmax_x86_32x4(v49, v7));
    v53 = 1.0f / v46;
    a1->f0x60_f32 = f32_min_x86(f32_fma(v53, v5 * (150.0f - v41), v41), 150.0f);
    v54 = (void *)a1 + 64;
    *(uint128_t *)v54 = v_fmin_x86_32x4(v51, *(uint128_u *)v54);
    v55 = (void *)a1 + 80;
    *(uint128_t *)v55 = v_fmax_x86_32x4(v52, *(uint128_u *)v55);
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(uint128_t *)a1 = 0;
    a1->f0xd0_f32 = f32_min_x86(f32_fma(v53, (150.0f - v42) * v5, v42), 150.0f);
    v56 = (void *)a1 + 176;
    *(uint128_t *)v56 = v_fmin_x86_32x4(v51, *(uint128_u *)v56);
    v57 = (void *)a1 + 192;
    *(uint128_t *)v57 = v_fmax_x86_32x4(v52, *(uint128_u *)v57);
    *(uint128_t *)((void *)a1 + 144) = 0;
    *(uint128_t *)((void *)a1 + 112) = 0;
    v58 = (void *)a1 + 288;
    *(uint128_t *)v58 = v_fmin_x86_32x4(v51, *(uint128_u *)v58);
    v59 = (void *)a1 + 304;
    *(uint128_t *)v59 = v_fmax_x86_32x4(v52, *(uint128_u *)v59);
    *(uint128_t *)((void *)a1 + 256) = 0;
    *(uint128_t *)((void *)a1 + 224) = 0;
    v60 = (void *)a1 + 400;
    *(uint128_t *)v60 = v_fmin_x86_32x4(v51, *(uint128_u *)v60);
    v61 = (void *)a1 + 416;
    *(uint128_t *)v61 = v_fmax_x86_32x4(v52, *(uint128_u *)v61);
    *(uint128_t *)((void *)a1 + 368) = 0;
    *(uint128_t *)((void *)a1 + 336) = 0;
    v62 = (void *)a1 + 512;
    *(uint128_t *)v62 = v_fmin_x86_32x4(v51, *(uint128_u *)v62);
    v63 = (void *)a1 + 528;
    *(uint128_t *)v63 = v_fmax_x86_32x4(v52, *(uint128_u *)v63);
    *(uint128_t *)((void *)a1 + 480) = 0;
    *(uint128_t *)((void *)a1 + 448) = 0;
    v64 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&a1->f0x290_32, (uint128_t)as_u32(v45), 0, 4, 2, 3), (uint128_t)as_u32(v44), 0, 1, 4, 3), (uint128_t)as_u32(v43), 0, 1, 2, 4);
    v65 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v_fsub32x4(u128(0x4316000043160000, 0x4316000043160000), v64)), v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0), v64);
    v66 = movemask32x4(v_fcmp_olt32x4(v65, u128(0x4316000043160000, 0x4316000043160000)));
    if (((uint8_t)v66 & 8) != 0) {
        v67 = v_shuffle32x4(v65, v65, 3, 3, 7, 7);
    } else {
        v67 = 0x43160000;
    }
    a1->f0x140_32 = v67;
    if (((uint8_t)v66 & 4) != 0) {
        v68 = v_shuffle64x2(v65, v65, 1, 2);
    } else {
        v68 = 0x43160000;
    }
    a1->f0x1b0_32 = v68;
    if (((uint8_t)v66 & 2) != 0) {
        v69 = v_shuffle32x4(v65, v65, 1, 1, 3, 3);
    } else {
        v69 = 0x43160000;
    }
    a1->f0x220_32 = v69;
    if (((uint8_t)v66 & 1) != 0) {
        v70 = v65;
    } else {
        v70 = 0x43160000;
    }
    a1->f0x290_32 = v70;
    v71 = (void *)a1 + 624;
    *(uint128_t *)v71 = v_fmin_x86_32x4(v51, *(uint128_u *)v71);
    v72 = (void *)a1 + 640;
    *(uint128_t *)v72 = v_fmax_x86_32x4(v52, *(uint128_u *)v72);
    *(uint128_t *)((void *)a1 + 592) = 0;
    *(uint128_t *)((void *)a1 + 560) = 0;
    return v66;
}

void *sub_145c09f20(void *a1, struct s_145c09f20_1 *a2, void *a3, float a4, uint32_t a5)
{
    uint128_t v1, v2;
    uint32_t v3;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    v3 = (uint32_t)f32_to_i64_trunc(f32_round_floor((as_f32(a5) - a2->f0x4_f32) / (as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) * 0.33333334f))) + (uint32_t)((uint64_t)(a4 > f32_fma(as_f32((uint32_t)v2), 0.5f, as_f32((uint32_t)v1))) * 3);
    return a1 + (uint64_t)(v3 < 5 ? v3 : 5) * 112;
}
