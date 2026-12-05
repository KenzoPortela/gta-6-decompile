#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14179d660.h"
#include "unsorted/145f18260.h"
#include "unsorted/145f182d0.h"

void sub_14179d660(struct s_14179d660_0 *a1, void *a2)
{
    void *v1, *v2, *v8, *v12, *v14;
    uint32_t v3, v32;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31;
    uint8_t local_f8[96];

    if (a1->f0xda5_8 != 1) {
        return;
    }
    v1 = (void *)a1 + 3088;
    sub_14179d8c0(v1);
    if (a1->f0xda0_32 != 0) {
        v2 = (void *)a1 + 16;
        v3 = 0;
        do {
            v4 = *(uint128_t *)a2;
            v5 = *(uint128_t *)(a2 + 48);
            v6 = *(uint128_t *)(a2 + 16);
            v7 = *(uint128_t *)(a2 + 32);
            v8 = v2 + ((int64_t)(int32_t)v3 << 4);
            v9 = *(uint32_u *)v8;
            v10 = *(uint32_u *)(v8 + 4);
            v11 = *(uint32_u *)(v8 + 8);
            v12 = v2 + ((int64_t)(int32_t)(v3 + 1) << 4);
            v13 = *(uint32_u *)(v12 + 8);
            v14 = v2 + ((int64_t)(int32_t)(v3 + 2) << 4);
            v15 = *(uint32_u *)(v14 + 8);
            v16 = *(uint32_u *)v12;
            v17 = v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v5)));
            v18 = *(uint32_u *)(v12 + 4);
            v19 = *(uint32_u *)v14;
            v20 = v_fmuladd32x4(v7, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v5)));
            v21 = *(uint32_u *)(v14 + 4);
            *(uint128_t *)local_f8 = v17;
            *(uint32_u *)&local_f8[12] = 0x3f800000;
            v22 = v_fsub32x4(v20, v17);
            v23 = v_fmuladd32x4(v7, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v5)));
            v24 = v_fsub32x4(v23, v17);
            v25 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v22, v22, 1, 2, 4, 7)));
            v26 = v_fmul32x4(v25, v25);
            v27 = v_shuffle32x4(v26, 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), 0x3f800000, 0, 1, 2, 4);
            *(uint128_t *)&local_f8[48] = v31;
            *(uint128_t *)&local_f8[16] = v20;
            *(uint32_u *)&local_f8[28] = 0x3f800000;
            *(uint128_t *)&local_f8[64] = v31;
            *(uint128_t *)&local_f8[32] = v23;
            *(uint32_u *)&local_f8[44] = 0x3f800000;
            *(uint128_t *)&local_f8[80] = v31;
            sub_14179d8f0(v1, local_f8);
            v32 = v3 + 3;
            v3 = v32;
        } while (v3 < a1->f0xda0_32);
    }
    sub_14179dac0(v1); return;
}

int32_t sub_14179d8c0(struct s_14179d8c0_0 *a1)
{
    a1->f0x20_32 = 0;
    a1->f0x30_32 = 0;
    *(uint64_u *)((void *)a1 + 128) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 136) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 144) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 152) = 0xff7fffffff7fffff;
    return 0;
}

void sub_14179d8f0(struct s_14179d8f0_0 *a1, void *a2)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23,
        v24, v25;
    void *v2, *v4, *v18, *v20, *v27, *v31;
    uint32_t v26;
    v256_t v28, v29, v30;

    v1 = *(uint128_t *)a2;
    v2 = a2 + 32;
    v3 = *(uint128_t *)v2;
    v4 = a2 + 16;
    v5 = *(uint128_t *)v4;
    v6 = v_fadd32x4(v_fadd32x4(v3, v1), v5);
    v7 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
    if ((v_fcmp_une32x4(v7, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v8 = 0;
    } else {
        v9 = rcpps(v7);
        v8 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9);
    }
    v10 = v_fsub32x4(v3, v1);
    v11 = v_fsub32x4(v5, v1);
    v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7)), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v1, v_fmul32x4(v8, v1), 0, 1, 2, 7);
    *(uint128_t *)(a2 + 96) = v_fmul32x4(v_fmul32x4(v7, u128(0x3e2aaaab3e2aaaab, 0x3e2aaaab3e2aaaab)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15));
    *(uint128_t *)a2 = v17;
    *(uint128_t *)v4 = v_shuffle32x4(v5, v_fmul32x4(v8, v5), 0, 1, 2, 7);
    *(uint128_t *)v2 = v_shuffle32x4(v3, v_fmul32x4(v8, v3), 0, 1, 2, 7);
    v18 = (void *)a1 + 128;
    v19 = v_fmin_x86_32x4(v17, *(uint128_u *)v18);
    *(uint128_t *)v18 = v19;
    v20 = (void *)a1 + 144;
    v21 = v_fmax_x86_32x4(v17, *(uint128_u *)v20);
    *(uint128_t *)v20 = v21;
    v22 = *(uint128_t *)v4;
    v23 = v_fmin_x86_32x4(v22, v19);
    v24 = v_fmax_x86_32x4(v22, v21);
    *(uint128_t *)v18 = v23;
    *(uint128_t *)v20 = v24;
    v25 = *(uint128_t *)v2;
    *(uint128_t *)v18 = v_fmin_x86_32x4(v25, v23);
    *(uint128_t *)v20 = v_fmax_x86_32x4(v25, v24);
    v26 = a1->f0x20_32;
    v27 = (void *)a1->f0x18_64;
    a1->f0x20_32 = v26 + 1;
    v28 = *(v256_u *)a2;
    v29 = *(v256_u *)v2;
    v30 = *(v256_u *)(a2 + 64);
    v31 = v27 + (uint64_t)v26 * 112;
    *(v256_u *)(v31 + 80) = *(v256_u *)(a2 + 80);
    *(v256_u *)(v31 + 64) = v30;
    *(v256_u *)(v31 + 32) = v29;
    *(v256_u *)v31 = v28;
    return;
}

void sub_14179dac0(struct s_14179dac0_0 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v3, v29, v32;
    int64_t v4, v34, v36;
    void *v5, *v10, *v25, *v28, *v30, *v31;
    bool v6;
    float v7, v33;
    uint64_t v8, v9, v16, v26, v27, v35;
    int32_t v11, v37;
    v256_t v12, v13, v14, v15, v17, v18, v19, v21, v24;
    uint128_t v20, v22, v23;

    v1 = a1->f0x20_32;
    v2 = v1 + 1;
    if (a1->f0x44_32 < v2) {
        sub_145f18260((void *)a1 + 56, v2, a1->f0x40_32);
        v3 = a1->f0x20_32;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    } else {
        v3 = v1;
    }
    a1->f0x40_32 = v2;
    if (a1->f0x54_32 < v3) {
        sub_145f18260((void *)a1 + 72, v3, a1->f0x50_32);
        v4 = a1->f0x20_32;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    } else {
        v4 = v3;
    }
    a1->f0x50_32 = v3;
    v5 = (void *)a1->f0x38_64;
    v6 = (int32_t)v4 < 1;
    if (v6) {
        v7 = 0.0f;
        v8 = (uint32_t)v4;
    } else {
        v8 = (uint32_t)v4;
        v7 = 0.0f;
        v9 = 0;
        v10 = (void *)(a1->f0x18_64 + 96);
        do {
            *(float_u *)(v5 + (v9 << 2)) = v7;
            v9 = v9 + 1;
            v7 = v7 + *(float_u *)v10;
            v10 = v10 + 112;
        } while (v8 != v9);
    }
    *(float_u *)(v5 + (v8 << 2)) = v7;
    a1->f0xac_f32 = v7;
    v11 = a1->f0x40_32;
    if (v11 >= 1) {
        v12 = concat256_128(ymm5h, xmm5);
        v13 = zext256_64((uint64_t)((int64_t)v11 - 1));
        v14 = xor256(v_shuffle64x4(v13, v13, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = zext256_32(as_u32(1.0f / v7));
        v16 = 0;
        do {
            v17 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
            v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v_eq32x8(v12, v12));
            v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
            v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v5,   v16,   trunc128_256(v21),   extract128_256(v21, 128),   &v22,   &v23);
            v24 = v_fmul32x8(concat256_128(v22, v23), v_shuffle32x8(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0));
            __unknown("unlifted vmaskmovps mem=rw",   v5,   v16,   trunc128_256(v21),   trunc128_256(v24),   extract128_256(v21, 128),   extract128_256(v24, 128));
            v16 = v16 + 8;
        } while (((uint32_t)(v11 + 7) & 0xfffffff8) != v16);
    }
    if (!v6) {
        v25 = (void *)a1->f0x48_64;
        v26 = 0;
        do {
            v27 = v26 << 2;
            v28 = v5 + v27;
            v26 = v26 + 1;
            *(float_u *)(v25 + v27) = 1.0f / (*(float_u *)(v28 + 4) - *(float_u *)v28);
        } while (v8 != v26);
    }
    v29 = (v4 << 2) + 1;
    if (a1->f0x64_32 <= (uint32_t)v4 << 2) {
        sub_145f182d0((void *)a1 + 88, v29, a1->f0x60_32);
    }
    a1->f0x60_32 = v29;
    v30 = (void *)a1->f0x58_64;
    *(uint32_u *)v30 = 0;
    if ((int32_t)a1->f0x60_32 >= 1) {
        v31 = (void *)a1->f0x38_64;
        v32 = 0;
        v33 = 0.0f;
        v34 = 0;
        for (;;) {
            v35 = v32;
            if (v33 >= *(float_u *)(v31 + (v35 << 2))) {
                v32 = v32 + 1;
            } else {
                *(uint32_u *)(v30 + (v34 << 2)) = v32 - 1;
                v36 = v34 + 1;
                v37 = a1->f0x60_32;
                if (v36 >= v37) break;
                v32 = v35;
                v33 = (float)(int32_t)v34 / (float)v37;
                v34 = v36;
            }
        }
    }
    return;
}
