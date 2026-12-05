#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14522d750.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040120.h"
#include "unsorted/144df2420.h"

void sub_14522d750(struct s_14522d750_0 *a1, void *a2, struct s_14522d750_2 *a3, struct s_14522d750_3 *a4)
{
    uint16_t v1, v12;
    uint32_t v2, v8, v9, v16, v23, v32;
    void *v3, *v4, *v5, *v6, *v11, *v13, *v15, *v19, *v20, *v21, *v26;
    uint64_t v7, v14, v18, v22, v24;
    float v10, v17, v25, v27, v28, v29, v31;
    uint128_t v30;

    v1 = a1->f0x8_16;
    sub_14522d970(a3->f0x0_64, a3->f0x8_32);
    v2 = a4->f0x0_32;
    if (v2 != 0) {
        memset(a4->f0x8_64, 0, (uint64_t)v2 << 2);
    }
    if (v1 == 0) {
        return;
    }
    v3 = *(ptr_u *)a2;
    v4 = (void *)a1->f0x0_64;
    v5 = (void *)a3->f0x0_64;
    v6 = (void *)a4->f0x8_64;
    v7 = 0;
    v8 = 0xffffffff;
    v9 = 0;
    do {
        v10 = *(float_u *)(v3 + (v7 << 2));
        if (v10 == 0.0f) goto continue_b4;
        v11 = v4 + (v7 << 4);
        v12 = *(uint16_u *)(v11 + 8);
        if (v12 == 0) goto continue_b4;
        v13 = *(ptr_u *)v11;
        v14 = 0;
        for (;;) {
            v15 = v13 + v14;
            v16 = *(uint32_u *)v15;
            v17 = v10 * *(float_u *)(v15 + 4);
            v18 = (uint64_t)v16 << 2;
            v19 = v5 + v18;
            v8 = v16 < v8 ? v16 : v8;
            v9 = v16 > v9 ? v16 : v9;
            *(float_u *)v19 = v17 + *(float_u *)v19;
            v14 = v14 + 12;
            v20 = v6 + v18;
            *(float_u *)v20 = f32_fma(v17, *(float_u *)(v15 + 8), *(float_u *)v20);
            if ((uint64_t)((uint32_t)v12 << 2) * 3 == v14) break;
        }
    continue_b4:
        v7 = v7 + 1;
    } while (v7 != v1);
    if (v8 > v9) {
        return;
    }
    v21 = (void *)a3->f0x0_64;
    v22 = v8;
    v23 = v22;
    do {
        v24 = (uint64_t)v23 << 2;
        v25 = *(float_u *)(v21 + v24);
        v26 = v6 + v24;
        v27 = *(float_u *)v26;
        if (1.1920929e-7f > v25) {
            v28 = 0.001f;
        } else {
            v29 = v27 / v25;
            v30 = (uint128_t)as_u32(v29) ^ u128(0x8000000080000000, 0x8000000080000000);
            v31 = f32_max_x86(as_f32((uint32_t)v30), v29);
            v28 = as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 < 0.001f), 0, 32), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), insert128(0x41000000, as_u32(f32_min_x86(8.0f, v31)), 0, 32)));
        }
        *(float_u *)v26 = v28 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v27 == 0.0f) & 0x3f800000));
        v32 = v23 + 1;
        v23 = v32;
    } while (v23 <= v9);
    sub_14522da90((v22 << 2) + a3->f0x0_64, v9 - v8 + 1); return;
}

void sub_14522d970(void *a1, uint32_t a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint64_t v1, v3, v4, v6;
    v256_t v2, v5, v7, v8, v9, v11;
    uint128_t v10;

    v1 = a2;
    if ((uint8_t)sub_144df8950(0) != 0) {
        sub_14522da80(a1, v1); return;
    }
    if (a2 != 0) {
        v2 = concat256_128(ymm4h, xmm4);
        v3 = v1 + 0x3fffffffffffffff;
        v4 = v3 & 0x3fffffffffffffff;
        v5 = or256(v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v6 = 0;
        do {
            v7 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
            v8 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v7, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v7, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)));
            v9 = xor256(v_shuffle64x4(v8, v8, 0, 2, 1, 3), v_eq32x8(v2, v2));
            v10 = ((uint128_t)v_truncsats32to16x4(extract128_256(v9, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v9));
            v11 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v10, v10, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v6,   a1,   0,   trunc128_256(v11),   0,   extract128_256(v11, 128));
            v6 = v6 + 8;
        } while (v4 - ((uint32_t)v3 & 7) + 8 != v6);
    }
    return;
}

void sub_14522da80(void *a1, uint64_t a2)
{
    memset(a1, 0, a2 << 2); return;
}

void sub_14522da90(uint64_t a1, uint32_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t v1, v5, v27, v28, v29, v34, v46;
    v256_t v2, v3, v4, v8, v9, v10, v11, v14, v17, v18, v19, v20, v21, v22, v30, v31, v32, v33, v35, v36,
        v37, v39, v42, v44, v45, v47, v48, v49, v51, v54;
    uint128_t v6, v7, v12, v13, v15, v16, v23, v24, v25, v38, v40, v41, v43, v50, v52, v53;
    float v26;

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    v2 = concat256_128(ymm5h, xmm5);
    v3 = zext256_64(v1 - 1);
    v4 = xor256(v_shuffle64x4(v3, v3, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
        v9 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v4)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v4)));
        v10 = v_shuffle64x4(v9, v9, 0, 2, 1, 3);
        v11 = xor256(v10, v_eq32x8(v2, v2));
        v12 = ((uint128_t)v_truncsats32to16x4(extract128_256(v11, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v11));
        v13 = v_shuffle32x4(v12, v12, 0, 2, 1, 3);
        v14 = v_shl32x8(v_zext16to32x8(v13), 31);
        __unknown("unlifted vmaskmovps mem=read",   a1,   v5,   trunc128_256(v14),   extract128_256(v14, 128),   &v15,   &v16);
        v17 = concat256_128(v15, v16);
        v18 = v_fcmp_uge32x8(v256(0x3a83126f3a83126f, 0x3a83126f3a83126f, 0x3a83126f3a83126f, 0x3a83126f3a83126f), v17);
        v19 = v_shl32x8(v_zext16to32x8(v13 & (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)))), 31);
        __unknown("unlifted vmaskmovps mem=rw",   a1,   v5,   0.0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
        v20 = concat256_128(v7, v6);
        v5 = v5 + 8;
        v21 = v_select32x8(and256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v18), v20, v_fadd32x8(v17, v20));
        v6 = trunc128_256(v21);
        v7 = extract128_256(v21, 128);
    } while (((v1 + 7) & 0xfffffffffffffff8) != v5);
    v22 = v_select32x8(v_shuffle64x4(v10, v10, 0, 2, 1, 3), v20, v21);
    v23 = v_fadd32x4(v_shuffle32x4(extract128_256(v22, 128), trunc128_256(v22), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v22, 128), trunc128_256(v22), 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v25) > 0.0f)) {
        return;
    }
    v26 = as_f32((uint32_t)v25) + -1.0f;
    v27 = v1 + 0x3fffffffffffffff;
    v28 = v27 & 0x3fffffffffffffff;
    v29 = v28 - ((uint32_t)v27 & 7) + 8;
    v30 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26))) {
        v31 = or256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v32 = zext256_32(as_u32(1.0f / as_f32((uint32_t)v25)));
        v33 = v_shuffle32x8(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0);
        v34 = 0;
        do {
            v35 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
            v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
            v37 = not256(v_shuffle64x4(v36, v36, 0, 2, 1, 3));
            v38 = ((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37));
            v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   a1,   v34,   trunc128_256(v39),   extract128_256(v39, 128),   &v40,   &v41);
            v42 = v_fmul32x8(concat256_128(v40, v41), v33);
            __unknown("unlifted vmaskmovps mem=rw",   a1,   v34,   trunc128_256(v39),   trunc128_256(v42),   extract128_256(v39, 128),   extract128_256(v42, 128));
            v34 = v34 + 8;
        } while (v29 != v34);
        v25 = trunc128_256(v33);
        v43 = extract128_256(v33, 128);
    } else {
        v43 = 0;
    }
    v44 = or256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v45 = concat256_128(v43, v25);
    v46 = 0;
    do {
        v47 = v_shuffle64x4(zext256_64(v46), zext256_64(v46), 0, 0, 0, 0);
        v48 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44)));
        v49 = xor256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), v_eq32x8(v45, v45));
        v50 = ((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49));
        v51 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v50, v50, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   a1,   v46,   trunc128_256(v51),   extract128_256(v51, 128),   &v52,   &v53);
        v54 = v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), concat256_128(v52, v53));
        __unknown("unlifted vmaskmovps mem=rw",   a1,   v46,   trunc128_256(v51),   trunc128_256(v54),   extract128_256(v51, 128),   extract128_256(v54, 128));
        v46 = v46 + 8;
    } while (v29 != v46);
    return;
}
