#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0ef10.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/14196f770.h"
#include "unsorted/1453e9e70.h"

uint64_t sub_141d0ef10(struct class_1465bf0d0 *a1, struct s_141d0ef10_1 *a2, float a3, uint32_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint8_t a11)
{
    uint8_t v1, v2, v18, v19, v20, v26, v34, v43;
    uint32_t v3, v4, v5, v6, v10, v17, v25;
    struct s_141d0ef10_34 *v7;
    void *v8, *v16;
    struct s_141d0ef10_32 *v9;
    uint16_t v11;
    struct s_141d0ef10_33 *v12, *v14;
    uint64_t v13, v15;
    float v21, v22, v23, v24, v28, v35, v37, v38, v39, v40, v41, v42;
    uint128_t v27, v29, v30, v31, v32, v33, v36;

    v1 = a5;
    v2 = a11;
    v3 = a6;
    v4 = a7;
    v5 = a8;
    v6 = a9;
    v7 = (struct s_141d0ef10_34 *)a10;
    v8 = (void *)a1->f0x48_64;
    v9 = (struct s_141d0ef10_32 *)sub_1407fbdd0(a1->f0x20_32, a1->f0x28_64, *(uint32_u *)(v8 + 408));
    if (v7 == NULL) {
        return (uint64_t)v9;
    }
    if ((uint8_t)(uint64_t)v9 == 0) {
        return (uint64_t)v9;
    }
    v9 = (struct s_141d0ef10_32 *)v7->f0x128_64;
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = v9->f0x10_32;
    }
    v11 = a2->f0x100_16;
    if (v11 == 0) {
        return (uint64_t)v9;
    }
    v12 = (struct s_141d0ef10_33 *)a2->f0xf8_64;
    v13 = v11;
    v14 = v12;
    do {
        v15 = v13 >> 1;
        v16 = (void *)v14 + ((v15 + (v13 & 0xfffffffffffffffe)) << 3);
        v17 = *(uint32_u *)v16;
        v13 = v17 >= v10 ? v15 : ~v15 + v13;
        v14 = (struct s_141d0ef10_33 *)(v17 < v10 ? (uint64_t)v16 + 24 : (uint64_t)v14);
    } while ((int64_t)v13 > 0);
    if ((uint64_t)v14 == (uint64_t)v12 + (uint64_t)v11 * 24 || v14->f0x0_32 != v10) {
        return (uint64_t)v9;
    }
    if (v2 == 0 || (v9->f0x78_8 & 0x30) != 0 || v14->f0x17_8 == 0) {
        v18 = v14->f0x16_8 ^ 1;
    } else {
        v18 = v14->f0x16_8;
    }
    v19 = a1->f0x358_8 | 0x10;
    a1->f0x358_8 = v19;
    if (v1 == 0) {
        a1->f0x324_f32 = a3;
        v20 = v19 & 0xbf;
        a1->f0x328_32 = a1->f0x1d0_32;
        a1->f0x348_32 = a4;
        a1->f0x358_8 = v20;
        if ((((a1->f0x2f0_64 == 0) | v18) & 1) == 0) {
            v21 = a1->f0x31c_f32;
            v22 = v21 + 3.1415927f;
            v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21 + 6.2831855f), (uint128_t)as_u32(v22), (uint128_t)as_u32(v21 + 9.424778f)), (uint128_t)as_u32(v21 + -3.1415927f)));
            v24 = a1->f0x314_f32 - v23;
            a1->f0x328_f32 = v23;
            a1->f0x324_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24 + 3.1415927f), (uint128_t)as_u32(v24), (uint128_t)as_u32(v24 + 6.2831855f)), (uint128_t)as_u32(v24 + -6.2831855f));
        }
        v25 = a4;
        v9 = (struct s_141d0ef10_32 *)(((uint64_t)v9 & 0xffffffffffffff00) | v20);
    } else {
        v25 = a1->f0x348_32;
        v9 = (struct s_141d0ef10_32 *)(((uint64_t)v9 & 0xffffffffffffff00) | v19);
    }
    if (v25 + v14->f0x10_32 <= a4) {
        if (((((uint8_t)(uint64_t)v9 & 0x20) == 0) & v1) == 0) {
            sub_1453e9e70((void *)a1 + 408, a1->f0x314_32);
            v9 = (struct s_141d0ef10_32 *)(((uint64_t)v9 & 0xffffffffffffff00) | a1->f0x358_8);
            v8 = (void *)a1->f0x48_64;
        }
        v26 = (uint8_t)(uint64_t)v9 & 0x10;
        a1->f0x358_8 = (uint8_t)(uint64_t)v9 & 0xdf;
        v27 = v14->f0x4_32;
        a1->f0x358_8 = ((uint8_t)(uint64_t)v9 & 0xde) | ((a1->f0x350_32 + *(uint32_u *)(v8 + ((uint64_t)(v26 >> 4) << 2) + 428) < a4) & (uint8_t)(uint64_t)v9);
        v28 = v14->f0x8_f32;
        a1->f0x344_32 = a4;
        if (v14->f0x14_8 == 1) {
            v27 = v14->f0x4_32;
            if (!(1e-6f > a1->f0x324_f32)) {
                if (!(3.1415918f > v28)) {
                    v29 = v6;
                    v30 = v4;
                    v27 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < as_f32((uint32_t)v30)), 0, 32), v30, insert128(v29, as_u32(f32_min_x86(as_f32((uint32_t)v29), as_f32((uint32_t)v27))), 0, 32));
                }
            } else if (3.1415918f > v28) {
                v27 = (uint128_t)as_u32(v28);
            } else {
                v31 = v3;
                v32 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
                v33 = v5;
                v27 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < as_f32((uint32_t)v33)), 0, 32), v33, insert128(v31, as_u32(f32_min_x86(as_f32((uint32_t)v31), as_f32((uint32_t)v32))), 0, 32));
            }
        }
        if (v14->f0x15_8 == 1) {
            v34 = v26 == 0;
            if (v34 != v1) {
                v35 = a1->f0x310_f32;
                if (12.56637f > v35) {
                    v36 = (uint128_t)as_u32(v35);
                    goto L_b37;
                }
            }
            v37 = as_f32((uint32_t)v27) + a1->f0x328_f32;
            v36 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v37 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37 + 3.1415927f), insert128(v27, as_u32(v37), 0, 32), insert128(v27, as_u32(v37 + 6.2831855f), 0, 32)), insert128(v27, as_u32(v37 + -6.2831855f), 0, 32));
            a1->f0x310_32 = v36;
        L_b37:
            v38 = as_f32((uint32_t)v36) - a1->f0x1d0_f32;
            v27 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v38 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38 + 3.1415927f), insert128(v36, as_u32(v38), 0, 32), insert128(v36, as_u32(v38 + 6.2831855f), 0, 32)), insert128(v36, as_u32(v38 + -6.2831855f), 0, 32));
            v9 = (struct s_141d0ef10_32 *)(((uint64_t)v9 & 0xffffffffffffff00) | v34);
        }
        v39 = as_f32((uint32_t)v27) - a1->f0x324_f32;
        v40 = *(float_u *)(v8 + 532);
        v41 = as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v39 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v39 + 3.1415927f), insert128(v27, as_u32(v39), 0, 32), insert128(v27, as_u32(v39 + 6.2831855f), 0, 32)), insert128(v27, as_u32(v39 + -6.2831855f), 0, 32)));
        v42 = f32_fma(f32_max_x86(as_f32(as_u32(v41) ^ 0x80000000), v41), 0.84882635f, -0.33333334f);
        a1->f0x334_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42))), v14->f0xc_f32 - v40, v40);
    } else {
        v43 = (uint8_t)(uint64_t)v9 | 0x20;
        a1->f0x358_8 = v43;
        v9 = (struct s_141d0ef10_32 *)(((uint64_t)v9 & 0xffffffffffffff00) | v43);
    }
    return (uint64_t)v9;
}
