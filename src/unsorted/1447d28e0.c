#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447d28e0.h"
#include "unsorted/140112f90.h"
#include "unsorted/144ee3000.h"
#include "unsorted/14516f790.h"
#include "unsorted/14559f5a0.h"
#include "unsorted/145647140.h"

void sub_1447d28e0(struct class_14667b510 *a1)
{
    uint64_t rbp;
    int32_t v1;
    uint64_t v2, v6, v7;
    uint128_t v3, v4, v8;
    void *v5;
    uint64_t local_8;

    local_8 = rbp;
    v1 = a1->f0xd0_32;
    __chkstk();
    v2 = (uint64_t)&local_8 - ((int64_t)v1 << 4);
    if (v1 >= 1) {
        v3 = *(uint128_u *)((void *)a1 + 144);
        v4 = *(uint128_u *)((void *)a1 + 160);
        v5 = (void *)(a1->f0xb0_64 + 4);
        v6 = v2;
        v7 = v1;
        do {
            v8 = insert128((uint128_t)*(uint32_u *)(v5 - 4), *(uint16_u *)v5, 32, 16);
            *(uint128_t *)v6 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v3, v3, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v8, v8, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v4, v4, 0, 1, 2, 0))));
            v5 = v5 + 6;
            v6 = v6 + 16;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    sub_1447d2980(a1, v2);
    return;
}

uint64_t sub_1447d2980(struct class_14667b510 *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v3, v5, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26,
        v27, v29, v30, v31, v37, v38, v39, v40, v41, v43, v46, v47, v48, v49, v50, v52, v53, v54, v55,
        v56;
    float v4, v22, v23, v44, v45, v51;
    void *v7, *v10, *v28;
    uint64_t v8, v34;
    uint32_t v32, v35, v42;
    uint8_t v33, v36;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint8_t local_134[12];
    uint8_t local_128[48];
    uint128_t local_f8;

    if (a1->f0xd9_8 != 1) {
        return sub_1447d2e80(a1, a2);
    }
    v1 = a1->f0xd4_32;
    *(ptr_u *)&local_134[4] = a1;
    if (v1 < 1) {
        v2 = 0;
        v3 = 0;
        v4 = 0.0f;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (void *)a1->f0x88_64;
        v8 = 0;
        v3 = 0;
        v2 = 0;
        v9 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v10 = v7 + v8;
            v11 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v10 + 4) << 4));
            v12 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v10 + 8) << 4));
            v13 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v10 + 6) << 4));
            *(uint128_t *)local_128 = v11;
            v14 = v_fsub32x4(v12, v13);
            v15 = v_fsub32x4(v11, v13);
            *(uint128_t *)&local_128[16] = v13;
            *(uint128_t *)&local_128[32] = v12;
            v16 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_shuffle32x4(v14, v14, 1, 2, 4, 7)));
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_shuffle32x4(v_fmul32x4(v16, v11), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v23 = as_f32(rsqrtss(as_u32(v22)));
            v3 = v_fmuladd32x4(v21, v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fadd32x4(v_fadd32x4(v13, v11), v12)), v3);
            v2 = v_fadd32x4(v2, v21);
            sub_14516fd70(local_128, as_f32((uint32_t)v21) * (v23 * -0.5f) * f32_fma(v23, v23 * v22, -3.0f), local_134, &local_138, &local_13c, &local_140, &local_144, &local_148);
            v24 = local_140;
            v25 = local_144;
            v26 = local_148;
            v8 = v8 + 16;
            v9 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)local_134, v24, 0, 4, -1, -1), v25, 0, 1, 4, -1), v9);
            v5 = v_fadd32x4(v5, v_shuffle32x4(v_shuffle32x4(v25, v26, 0, 4, -1, -1), (uint128_t)local_13c, 0, 1, 4, -1));
            v6 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v24, (uint128_t)local_138, 0, 4, -1, -1), v26, 0, 1, 4, -1), v6);
        } while ((uint64_t)((int64_t)v1 << 4) != v8);
        v4 = as_f32((uint32_t)v9);
    }
    v27 = rcpps(v2);
    v28 = *(ptr_u *)&local_134[4];
    v29 = *(uint128_t *)(v28 + 32);
    v30 = v_fmul32x4(v3, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27));
    v31 = *(uint128_t *)(v28 + 48);
    v32 = movemask32x4(v_fcmp_olt32x4(v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v33 = ~(uint8_t)v32;
    if ((v33 & 7) != 0) {
        v30 = v_fmul32x4(v_fadd32x4(v31, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v34 = ((uint64_t)v32 & 0xffffffffffffff00) | v33;
    } else {
        v35 = movemask32x4(v_fcmp_ole32x4(v30, v29) & v_fcmp_ole32x4(v31, v30));
        v36 = ~(uint8_t)v35;
        if ((v36 & 7) == 0) {
            v34 = ((uint64_t)v35 & 0xffffffffffffff00) | v36;
        } else {
            v37 = v_shuffle32x4(v30, insert128(v29, as_u32((as_f32((uint32_t)v29) + as_f32((uint32_t)v31)) * 0.5f), 0, 32), 4, 1, 2, 3);
            if (as_f32((uint32_t)v30) > as_f32((uint32_t)v29)) {
                v38 = v37;
            } else {
                v38 = v30;
            }
            if (!(as_f32((uint32_t)v31) > as_f32((uint32_t)v30))) {
                v37 = v38;
            }
            v39 = v_shuffle32x4(v31, v31, 1, 1, 3, 3);
            v40 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
            v41 = v_shuffle32x4(v30, v30, 1, 1, 3, 3);
            v42 = (uint32_t)v_fcmp_olt32x4(v41, v39) | (uint32_t)v_fcmp_olt32x4(v40, v41);
            if (((uint8_t)v42 & 1) != 0) {
                v37 = v_shuffle32x4(v37, insert128(v40, as_u32((as_f32((uint32_t)v40) + as_f32((uint32_t)v39)) * 0.5f), 0, 32), 0, 4, 2, 3);
            }
            v43 = v_shuffle64x2(v29, v29, 1, 2);
            v44 = as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2));
            v45 = as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2));
            if (v44 > v45 || v45 > as_f32((uint32_t)v43)) {
                v30 = v_shuffle32x4(v37, insert128(v43, as_u32((as_f32((uint32_t)v43) + v44) * 0.5f), 0, 32), 0, 1, 4, 3);
                v34 = v42;
            } else {
                v30 = v37;
                v34 = v42;
            }
        }
    }
    local_f8 = v30;
    sub_144ee47b0(v28, &local_f8);
    v46 = rcpps(u128(0x40c0000040c00000, 0x40c0000040c00000));
    v47 = v_fmul32x4(v30, v30);
    v48 = v_shuffle32x4(v47, 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v46), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v46, v46), v2);
    v51 = 1.0f / as_f32((uint32_t)v50);
    v52 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v53 = v_fmul32x4(v_fsub32x4(v52, v47), v50);
    v54 = v_fsub32x4(v5, v53);
    v55 = v_shuffle32x4(v_shuffle64x2(v54, v54, 1, 2), v_fsub32x4(v6, v53), 0, 5, 2, 3);
    v56 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), v_shuffle32x4(v55, v55, 1, 0, 6, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)(v28 + 96) = v_shuffle32x4(v_shuffle32x4(insert128(insert128(0x3f800000, as_u32(v51 * f32_fma(as_f32((uint32_t)v50), as_f32((uint32_t)v47) - as_f32((uint32_t)v52), v4)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), (uint64_t)v56, 64, 64), v56, 0, 2, 5, 7), v50, 0, 1, 2, 7);
    return v34;
}

uint64_t sub_1447d2e80(struct class_14667b510 *a1, void *a2)
{
    float v1;
    uint8_t v2;
    uint64_t v3;
    void *v4;
    uint128_t local_38;
    uint128_t local_28;

    sub_14559f5a0(a1, a2);
    v1 = a1->f0x2c_f32;
    v2 = a1->f0x81_8;
    local_38 = *(uint128_t *)((void *)a1 + 80);
    v3 = sub_14516f790(a2, a1->f0x88_64, a1->f0xd4_32, &local_38, &local_28, v2, v1 + v1);
    v4 = (void *)a1 + 96;
    *(uint128_t *)v4 = v_shuffle32x4(local_28, *(uint128_u *)v4, 0, 1, 2, 7);
    return v3;
}
