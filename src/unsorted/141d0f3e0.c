#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0f3e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14196f770.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144e3bf50.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb1320.h"
#include "unsorted/1450bb4a0.h"

int32_t sub_141d0f3e0(struct class_1465bf0d0 *a1, struct s_141d0f3e0_1 *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rax;
    struct s_141d0f3e0_32 *v1, *v29;
    uint8_t v2;
    uint64_t v3, v6, v40;
    uint128_t v4, v10, v11, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24, v26, v30, v31, v32, v33,
        v34, v35, v38, v39;
    uint32_t v5, v7, v8;
    bool v9, v15;
    void *v14;
    float v17, v25, v27, v28, v36, v37;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_141d0f3e0_32 *)a1->f0x2f0_64;
    v2 = v1 == NULL;
    if ((a4 | a5 | a6 | v2) != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v4 = *(uint128_t *)((void *)a1 + 352);
    v5 = v1->f0x9c_32;
    v6 = sub_144db7b20(v5);
    if ((uint8_t)v6 == 0) {
        v3 = sub_144eb1320(v5);
        if ((v1->f0xe8_32 & 0x380000) != 0x180000) {
            if ((uint8_t)v3 != 0) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
            v7 = a1->f0x2d4_32;
            goto L_b12;
        }
    } else {
        v3 = (v6 & 0xffffffffffffff00) | 1;
        if ((v1->f0xe8_32 & 0x380000) != 0x180000) {
            return v3;
        }
    }
    v8 = a1->f0x2d4_32;
    v9 = a1->f0x300_64 == 0;
    if ((uint8_t)v3 == 0) {
        v7 = v8;
    } else {
        if (((v8 > 1) | v9) != 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        v7 = v8;
    }
L_b12:
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v4);
    v12 = *(uint32_u *)(a1->f0x48_64 + ((uint64_t)((v7 < 2) & (a1->f0x358_8 >> 6)) << 2) + 668);
    v13 = v_shuffle32x4(v11, v11, 1, 2, 6, 7);
    local_68 = v13;
    v3 = sub_144e3bf50(v11, &local_68, v12);
    if ((uint8_t)v3 != 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_88);
    v14 = (void *)a1->f0x48_64;
    v15 = a1->f0x300_64 != 0;
    if (!v15) {
        v16 = local_88;
        v17 = *(float_u *)(v14 + 684);
        v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (as_f32((uint32_t)v20) > v17 * v17) {
            v21 = rsqrtps(v20);
            v22 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
            v23 = v_fmul32x4(v22, v16);
            v24 = atan2f(v_fmuladd32x4(v_fneg32x4(v16), v22, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v23, v23, 1, 1, 3, 3));
            v25 = as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2));
            v26 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25) + -1.0f) & v24;
            v27 = as_f32((uint32_t)v26) - a1->f0x1d0_f32;
            v28 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27 + 3.1415927f), insert128(v26, as_u32(v27), 0, 32), insert128(v26, as_u32(v27 + 6.2831855f), 0, 32)), insert128(v26, as_u32(v27 + -6.2831855f), 0, 32)));
            if (f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28) >= *(float_u *)(v14 + 688)) {
                v3 = (__clobbered_rax & 0xffffffffffffff00) | 1;
                goto L_b17;
            }
        }
    }
    v29 = (struct s_141d0f3e0_32 *)a1->f0x2f0_64;
    v30 = *(uint128_t *)((void *)a2 + 112);
    v31 = *(uint128_t *)((void *)v29 + 112);
    local_98 = v_sub16x8(v31, v30);
    v32 = v_shuffle32x4(v_fsub32x4(v31, v30), local_98, 0, 1, 2, 7);
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v34 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
    v35 = v_fmul32x4(v34, v34);
    v36 = *(float_u *)(v14 + 676);
    v3 = ((uint64_t)v29 & 0xffffffffffffff00) | (uint8_t)(v36 * v36 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))));
    if (!v15) {
    L_b17:
        v37 = a1->f0x314_f32 - a1->f0x31c_f32;
        v38 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v37 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37 + 3.1415927f), (uint128_t)as_u32(v37), (uint128_t)as_u32(v37 + 6.2831855f)), (uint128_t)as_u32(v37 + -6.2831855f));
        if (f32_max_x86(as_f32((uint32_t)(v38 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v38)) > *(float_u *)(v14 + 692)) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v39 = *(uint32_u *)(v14 + 680);
    local_78 = v13;
    v40 = sub_144e3bf50(v11, &local_78, v39);
    v3 = (uint32_t)v3;
    if ((uint8_t)v40 == 0) {
        return v3;
    }
    *(uint32_u *)a3 = *(uint32_u *)(v14 + 528);
    return v3;
}
