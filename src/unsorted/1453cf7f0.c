#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453cf7f0.h"
#include "unsorted/1407b2ae0.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/145647140.h"

void sub_1453cf7f0(uint64_t a1, int32_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1453cf7f0_32 *v1;
    uint8_t v2, v10;
    uint64_t v3, v4, v7, v11, v13, v28;
    uint128_t v5, v6, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30,
        v31;
    struct s_1453cf7f0_33 *v8;
    float v9, v19;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = (struct s_1453cf7f0_32 *)sub_1451e9270(a1, (uint32_t)a2);
    v2 = v1->f0x20_8;
    v3 = (uint64_t)v2 << 2;
    __chkstk();
    v4 = (uint64_t)&local_98 - ((uint32_t)(v3 + 15) & 0xfffffff0);
    memset(v4, 0, v3);
    if (a3 == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = 0;
        v6 = 0;
        v5 = 0;
        do {
            v8 = (struct s_1453cf7f0_33 *)sub_1407b2ae0(*(uint64_u *)(a4 + (v7 << 3)), (uint32_t)a2);
            v9 = *(float_u *)(a6 + (v7 << 2));
            if (!(v9 > 0.0f)) goto continue_b7;
            v10 = v8->f0x20_8;
            if (v10 != 0) {
                v11 = 0;
                do {
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)((void *)v8 + (v11 << 1) + 12),   &v12);
                    v13 = v4 + (v11 << 2);
                    *(float_u *)v13 = f32_fma(v9, as_f32((uint32_t)v12), *(float_u *)v13);
                    v11 = v11 + 1;
                } while (v10 != v11);
            }
            __unknown("unlifted vcvtph2ps",   v8->f0x2_16,   &v14);
            __unknown("unlifted vcvtph2ps mem=read",   v8,   &v15);
            v16 = v_fmul32x4(v5, v15);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v6 = insert128(v6, as_u32(f32_fma(v9, as_f32((uint32_t)v14), as_f32((uint32_t)v6))), 0, 32);
            v5 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), 0), v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15), v5);
        continue_b7:
            v7 = v7 + 1;
        } while (v7 != a3);
    }
    v18 = v_fmul32x4(v5, v5);
    v19 = as_f32(a5);
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v5), u128(0x3f80000000000000, 0x0));
    __unknown("unlifted vcvtps2ph",   v23,   &v24);
    v1->f0x4_16 = v24;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v23, v23, 1, 1, 3, 3),   &v25);
    v1->f0x6_16 = v25;
    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v23, v23, 1, 2),   &v26);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v23, v23, 3, 3, 7, 7),   &v27);
    v1->f0x8_16 = v26;
    v1->f0xa_16 = v27;
    if (v2 != 0) {
        v28 = 0;
        do {
            __unknown("unlifted vcvtps2ph",   *(uint32_u *)(v4 + (v28 << 2)),   &v29);
            *(uint16_u *)((void *)v1 + (v28 << 1) + 12) = v29;
            v28 = v28 + 1;
        } while (v2 != v28);
    }
    __unknown("unlifted vcvtps2ph",   v6,   &v30);
    v1->f0x2_16 = v30;
    __unknown("unlifted vcvtps2ph",   f32_min_x86(f32_max_x86(v19, 0.0f), 1.0f),   &v31);
    v1->f0x0_16 = v31;
    return;
}
