#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eecbe0.h"
#include "unsorted/140034eb0.h"
#include "unsorted/143ef2b00.h"
#include "unsorted/1455c7dc0.h"

void sub_143eecbe0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v10, v14;
    uint32_t v2, v13;
    uint128_t v4, v5, v7, v8, v11, v12, v15, v17, v18, v19;
    v256_t v9, v16;
    uint8_t local_38[48];

    v1 = (uint64_t)local_38 & 0xffffffffffffffe0;
    if (a3 > 7) {
        v2 = a3 >> 3;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = v3 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)v3 & 0xfffffff0,   &v7,   &v8);
            v9 = v_fadd32x8(concat256_128(v5, v4), concat256_128(v7, v8));
            v3 = v6;
            v4 = trunc128_256(v9);
            v5 = extract128_256(v9, 128);
        } while ((uint64_t)v2 << 4 != v3);
        v10 = v2 << 4;
        v11 = trunc128_256(v9);
        v12 = extract128_256(v9, 128);
    } else {
        v10 = 0;
        v11 = 0;
        v12 = 0;
    }
    v13 = a3 & 7;
    if (v13 != 0) {
        *(v256_t *)v1 = v256(0, 0, 0, 0);
        v14 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + v10 + (v14 << 1)),   &v15);
            *(uint32_u *)(v1 + (v14 << 2)) = v15;
            v14 = v14 + 1;
        } while (v13 != v14);
        v16 = v_fadd32x8(concat256_128(v12, v11), *(v256_u *)v1);
        v11 = trunc128_256(v16);
        v12 = extract128_256(v16, 128);
    }
    v17 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    __unknown("unlifted vcvtps2ph",   v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)),   &v19);
    *(uint16_u *)a1 = v19;
    return;
}

void sub_143eecc90(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v10, v14;
    uint32_t v2, v13;
    uint128_t v4, v5, v7, v8, v11, v12, v15, v17, v18, v19;
    v256_t v9, v16;
    uint8_t local_38[48];

    v1 = (uint64_t)local_38 & 0xffffffffffffffe0;
    if (a3 > 7) {
        v2 = a3 >> 3;
        v3 = 0;
        v4 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v5 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        do {
            v6 = v3 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)v3 & 0xfffffff0,   &v7,   &v8);
            v9 = v_fmul32x8(concat256_128(v5, v4), concat256_128(v7, v8));
            v3 = v6;
            v4 = trunc128_256(v9);
            v5 = extract128_256(v9, 128);
        } while ((uint64_t)v2 << 4 != v3);
        v10 = v2 << 4;
        v11 = trunc128_256(v9);
        v12 = extract128_256(v9, 128);
    } else {
        v10 = 0;
        v11 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v12 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v13 = a3 & 7;
    if (v13 != 0) {
        *(v256_t *)v1 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        v14 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + v10 + (v14 << 1)),   &v15);
            *(uint32_u *)(v1 + (v14 << 2)) = v15;
            v14 = v14 + 1;
        } while (v13 != v14);
        v16 = v_fmul32x8(concat256_128(v12, v11), *(v256_u *)v1);
        v11 = trunc128_256(v16);
        v12 = extract128_256(v16, 128);
    }
    v17 = v_fmul32x4(v12, v11);
    v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 1, 0, 7, 6), v17);
    __unknown("unlifted vcvtps2ph",   v_fmul32x4(v_shuffle64x2(v18, v18, 1, 2), v18),   &v19);
    *(uint16_u *)a1 = v19;
    return;
}

void sub_143eecd60(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v6, v17, v19;
    uint32_t v3, v4, v5, v13, v16, v18;
    uint128_t v7, v8, v10, v11, v14, v15, v20, v22, v23, v24;
    void *v9;
    v256_t v12, v21;
    uint8_t local_98[88];

    v1 = (uint64_t)local_98 & 0xffffffffffffffe0;
    if (a4 > 7) {
        v2 = v1 + 24;
        *(ptr_u *)v2 = a1;
        v3 = a3 << 3;
        v4 = a3 << 1;
        v5 = 0;
        v6 = a4 >> 3;
        v7 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        do {
            v9 = a2 + ((uint64_t)v5 << 1);
            __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(v7, *(uint16_u *)v9, 0, 16), insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(uint32_t)a3 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v7, *(uint16_u *)(v9 + ((uint64_t)v4 << 1)), 0, 16), insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(uint32_t)(a3 * 3) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(uint32_t)(a3 << 2) << 1)), 0, 16), insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(uint32_t)(a3 * 5) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(v4 * 3) << 1)), 0, 16), insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(v3 - (uint32_t)a3) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v10,   &v11);
            v12 = v_fmul32x8(concat256_128(v8, v7), concat256_128(v10, v11));
            v5 = v5 + v3;
            v6 = v6 - 1;
            v7 = trunc128_256(v12);
            v8 = extract128_256(v12, 128);
        } while (v6 != 0);
        v13 = a4 & 0xfffffff8;
        v14 = trunc128_256(v12);
        v15 = extract128_256(v12, 128);
        a1 = *(ptr_u *)v2;
    } else {
        v13 = 0;
        v14 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v15 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v16 = a4 & 7;
    if (v16 != 0) {
        v17 = v1 + 32;
        *(v256_t *)v17 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        v18 = v13 * (uint32_t)a3;
        v19 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v18 << 1)),   &v20);
            *(uint32_u *)(v1 + (v19 << 2) + 32) = v20;
            v19 = v19 + 1;
            v18 = v18 + (uint32_t)a3;
        } while (v16 != v19);
        v21 = v_fmul32x8(concat256_128(v15, v14), *(v256_u *)v17);
        v14 = trunc128_256(v21);
        v15 = extract128_256(v21, 128);
    }
    v22 = v_fmul32x4(v15, v14);
    v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 1, 0, 7, 6), v22);
    __unknown("unlifted vcvtps2ph",   v_fmul32x4(v_shuffle64x2(v23, v23, 1, 2), v23),   &v24);
    *(uint16_u *)a1 = v24;
    return;
}

void sub_143eeced0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v11, v15;
    uint32_t v2, v14;
    uint128_t v4, v5, v7, v8, v12, v13, v16, v19, v20, v21, v22;
    v256_t v9, v10, v17, v18;
    uint8_t local_38[48];

    v1 = (uint64_t)local_38 & 0xffffffffffffffe0;
    if (a3 > 7) {
        v2 = a3 >> 3;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = v3 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)v3 & 0xfffffff0,   &v7,   &v8);
            v9 = concat256_128(v7, v8);
            v10 = v_fmuladd32x8(v9, v9, concat256_128(v5, v4));
            v3 = v6;
            v4 = trunc128_256(v10);
            v5 = extract128_256(v10, 128);
        } while ((uint64_t)v2 << 4 != v3);
        v11 = v2 << 4;
        v12 = trunc128_256(v10);
        v13 = extract128_256(v10, 128);
    } else {
        v11 = 0;
        v12 = 0;
        v13 = 0;
    }
    v14 = a3 & 7;
    if (v14 != 0) {
        *(v256_t *)v1 = v256(0, 0, 0, 0);
        v15 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + v11 + (v15 << 1)),   &v16);
            *(uint32_u *)(v1 + (v15 << 2)) = v16;
            v15 = v15 + 1;
        } while (v14 != v15);
        v17 = *(v256_t *)v1;
        v18 = v_fmuladd32x8(v17, v17, concat256_128(v13, v12));
        v12 = trunc128_256(v18);
        v13 = extract128_256(v18, 128);
    }
    v19 = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    __unknown("unlifted vcvtps2ph",   insert128(v21, as_u32(f32_sqrt(as_f32((uint32_t)v21))), 0, 32),   &v22);
    *(uint16_u *)a1 = v22;
    return;
}

void sub_143eecf90(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v6, v18, v20;
    uint32_t v3, v4, v5, v14, v17, v19;
    uint128_t v7, v8, v10, v11, v15, v16, v21, v24, v25, v26, v27;
    void *v9;
    v256_t v12, v13, v22, v23;
    uint8_t local_98[88];

    v1 = (uint64_t)local_98 & 0xffffffffffffffe0;
    if (a4 > 7) {
        v2 = v1 + 24;
        *(ptr_u *)v2 = a1;
        v3 = a3 << 3;
        v4 = a3 << 1;
        v5 = 0;
        v6 = a4 >> 3;
        v7 = 0;
        v8 = 0;
        do {
            v9 = a2 + ((uint64_t)v5 << 1);
            __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(v7, *(uint16_u *)v9, 0, 16), insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(uint32_t)a3 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v7, *(uint16_u *)(v9 + ((uint64_t)v4 << 1)), 0, 16), insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(uint32_t)(a3 * 3) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(uint32_t)(a3 << 2) << 1)), 0, 16), insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(uint32_t)(a3 * 5) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(v4 * 3) << 1)), 0, 16), insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(v3 - (uint32_t)a3) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v10,   &v11);
            v12 = concat256_128(v10, v11);
            v13 = v_fmuladd32x8(v12, v12, concat256_128(v8, v7));
            v5 = v5 + v3;
            v6 = v6 - 1;
            v7 = trunc128_256(v13);
            v8 = extract128_256(v13, 128);
        } while (v6 != 0);
        v14 = a4 & 0xfffffff8;
        v15 = trunc128_256(v13);
        v16 = extract128_256(v13, 128);
        a1 = *(ptr_u *)v2;
    } else {
        v14 = 0;
        v15 = 0;
        v16 = 0;
    }
    v17 = a4 & 7;
    if (v17 != 0) {
        v18 = v1 + 32;
        *(v256_t *)v18 = v256(0, 0, 0, 0);
        v19 = v14 * (uint32_t)a3;
        v20 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v19 << 1)),   &v21);
            *(uint32_u *)(v1 + (v20 << 2) + 32) = v21;
            v20 = v20 + 1;
            v19 = v19 + (uint32_t)a3;
        } while (v17 != v20);
        v22 = *(v256_t *)v18;
        v23 = v_fmuladd32x8(v22, v22, concat256_128(v16, v15));
        v15 = trunc128_256(v23);
        v16 = extract128_256(v23, 128);
    }
    v24 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    __unknown("unlifted vcvtps2ph",   insert128(v26, as_u32(f32_sqrt(as_f32((uint32_t)v26))), 0, 32),   &v27);
    *(uint16_u *)a1 = v27;
    return;
}

void sub_143eed0f0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v9, v17, v23, v24, v32;
    uint32_t v2, v4, v22;
    uint128_t v5, v6, v7, v8, v10, v11, v18, v19, v20, v21, v25;
    v256_t v12, v13, v14, v15, v16, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38;
    uint8_t local_78[104];

    v1 = (uint64_t)local_78 & 0xffffffffffffffe0;
    v2 = a3 >> 3;
    if (a3 > 7) {
        v3 = 0;
        v4 = 0;
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v6 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v7 = 0;
        v8 = 0;
        do {
            v9 = v3 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)v3 & 0xfffffff0,   &v10,   &v11);
            v12 = zext256_32(v4);
            v13 = concat256_128(v6, v5);
            v14 = concat256_128(v10, v11);
            v15 = v_fmax_x86_32x8(v14, v13);
            v16 = v_select32x8(v_fcmp_uge32x8(v13, v14), concat256_128(v8, v7), or256(v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0), v256(0x700000006, 0x500000004, 0x300000002, 0x100000000)));
            v3 = v9;
            v4 = v4 + 8;
            v5 = trunc128_256(v15);
            v6 = extract128_256(v15, 128);
            v7 = trunc128_256(v16);
            v8 = extract128_256(v16, 128);
        } while ((uint64_t)v2 << 4 != v3);
        v17 = v2 << 4;
        v18 = trunc128_256(v15);
        v19 = extract128_256(v15, 128);
        v20 = trunc128_256(v16);
        v21 = extract128_256(v16, 128);
    } else {
        v17 = 0;
        v18 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v19 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v20 = 0;
        v21 = 0;
    }
    v22 = a3 & 7;
    if (v22 != 0) {
        v23 = v1 + 32;
        *(v256_t *)v23 = v256(0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v24 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + v17 + (v24 << 1)),   &v25);
            *(uint32_u *)(v1 + (v24 << 2) + 32) = v25;
            v24 = v24 + 1;
        } while (v22 != v24);
        v26 = *(v256_t *)v23;
        v27 = concat256_128(v19, v18);
        v28 = v_fmax_x86_32x8(v26, v27);
        v29 = v_select32x8(v_fcmp_uge32x8(v27, v26), concat256_128(v21, v20), v_add32x8(v_shuffle32x8(zext256_32(v2), zext256_32(v2), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820));
        v18 = trunc128_256(v28);
        v19 = extract128_256(v28, 128);
        v20 = trunc128_256(v29);
        v21 = extract128_256(v29, 128);
    }
    v30 = concat256_128(v19, v18);
    v31 = v_shuffle32x8(v30, v30, 1, 0, 11, 10, 5, 4, 15, 14);
    v32 = v1 + 64;
    v33 = v_fmax_x86_32x8(v30, v31);
    v34 = *(v256_t *)&g_145f43820;
    *(v256_t *)v32 = concat256_128(v21, v20);
    v35 = v_select32x8(v_fcmp_ugt32x8(v31, v30), *(v256_u *)&g_146179b60, v34);
    v36 = v_shuffle64x4(v33, v33, 1, 4, 3, 6);
    v37 = v_fmax_x86_32x8(v33, v36);
    v38 = v_select32x8(v_fcmp_ugt32x8(v36, v33), v_shuffle32x8(v35, v35, 2, 3, 8, 9, 6, 7, 12, 13), v35);
    *(uint32_u *)a1 = (uint32_t)sub_143ef2b00(v32, (uint32_t)v_select32x4(trunc128_256(v_fcmp_ugt32x8(v_shuffle64x4(v37, v37, 2, 3, 0, 1), v37)), extract128_256(v38, 128), trunc128_256(v38)));
    return;
}

void sub_143eed250(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v6, v9, v14, v29, v31, v40;
    uint32_t v4, v5, v7, v22, v23, v28, v30;
    uint128_t v8, v10, v11, v12, v15, v16, v24, v25, v26, v27, v32;
    void *v13;
    v256_t v17, v18, v19, v20, v21, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46;
    uint8_t local_f8[144];

    v1 = (uint64_t)local_f8 & 0xffffffffffffffe0;
    v2 = v1 + 56;
    *(uint64_u *)v2 = (uint32_t)a4 >> 3;
    if ((uint32_t)a4 > 7) {
        v3 = v1 + 44;
        *(uint32_u *)v3 = a4;
        v4 = a3 << 3;
        v5 = a3 << 1;
        v6 = v1 + 48;
        *(ptr_u *)v6 = a1;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v12 = 0;
        do {
            v13 = a2 + ((uint64_t)v7 << 1);
            v14 = v9 + 8;
            __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(v8, *(uint16_u *)v13, 0, 16), insert128(v8, *(uint16_u *)(v13 + ((uint64_t)(uint32_t)a3 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v8, *(uint16_u *)(v13 + ((uint64_t)v5 << 1)), 0, 16), insert128(v8, *(uint16_u *)(v13 + ((uint64_t)(uint32_t)(a3 * 3) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(v8, *(uint16_u *)(v13 + ((uint64_t)(uint32_t)(a3 << 2) << 1)), 0, 16), insert128(v8, *(uint16_u *)(v13 + ((uint64_t)(uint32_t)(a3 * 5) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v8, *(uint16_u *)(v13 + ((uint64_t)(v5 * 3) << 1)), 0, 16), insert128(v8, *(uint16_u *)(v13 + ((uint64_t)(v4 - (uint32_t)a3) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v15,   &v16);
            v17 = zext256_32((uint32_t)v9);
            v18 = concat256_128(v11, v10);
            v19 = concat256_128(v15, v16);
            v20 = v_fmax_x86_32x8(v19, v18);
            v21 = v_select32x8(v_fcmp_uge32x8(v18, v19), concat256_128(v12, v8), or256(v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0), v256(0x700000006, 0x500000004, 0x300000002, 0x100000000)));
            v7 = v7 + v4;
            v8 = trunc128_256(v21);
            v9 = v14;
            v10 = trunc128_256(v20);
            v11 = extract128_256(v20, 128);
            v12 = extract128_256(v21, 128);
        } while (((uint32_t)a4 & 0xfffffff8) != v9);
        v22 = *(uint32_u *)v3;
        a4 = v22;
        v23 = v22 & 0xfffffff8;
        v24 = trunc128_256(v20);
        v25 = extract128_256(v20, 128);
        v26 = trunc128_256(v21);
        v27 = extract128_256(v21, 128);
        a1 = *(ptr_u *)v6;
    } else {
        v23 = 0;
        v24 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v25 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v26 = 0;
        v27 = 0;
    }
    v28 = (uint32_t)a4 & 7;
    if (v28 != 0) {
        v29 = v1 + 64;
        *(v256_t *)v29 = v256(0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v30 = v23 * (uint32_t)a3;
        v31 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v30 << 1)),   &v32);
            *(uint32_u *)(v1 + (v31 << 2) + 64) = v32;
            v31 = v31 + 1;
            v30 = v30 + (uint32_t)a3;
        } while (v28 != v31);
        v33 = *(v256_t *)v29;
        v34 = zext256_32(*(uint32_u *)v2);
        v35 = concat256_128(v25, v24);
        v36 = v_fmax_x86_32x8(v33, v35);
        v37 = v_select32x8(v_fcmp_uge32x8(v35, v33), concat256_128(v27, v26), v_add32x8(v_shuffle32x8(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820));
        v24 = trunc128_256(v36);
        v25 = extract128_256(v36, 128);
        v26 = trunc128_256(v37);
        v27 = extract128_256(v37, 128);
    }
    v38 = concat256_128(v25, v24);
    v39 = v_shuffle32x8(v38, v38, 1, 0, 11, 10, 5, 4, 15, 14);
    v40 = v1 + 96;
    v41 = v_fmax_x86_32x8(v38, v39);
    v42 = *(v256_t *)&g_145f43820;
    *(v256_t *)v40 = concat256_128(v27, v26);
    v43 = v_select32x8(v_fcmp_ugt32x8(v39, v38), *(v256_u *)&g_146179b60, v42);
    v44 = v_shuffle64x4(v41, v41, 1, 4, 3, 6);
    v45 = v_fmax_x86_32x8(v41, v44);
    v46 = v_select32x8(v_fcmp_ugt32x8(v44, v41), v_shuffle32x8(v43, v43, 2, 3, 8, 9, 6, 7, 12, 13), v43);
    *(uint32_u *)a1 = (uint32_t)sub_143ef2b00(v40, (uint32_t)v_select32x4(trunc128_256(v_fcmp_ugt32x8(v_shuffle64x4(v45, v45, 2, 3, 0, 1), v45)), extract128_256(v46, 128), trunc128_256(v46)));
    return;
}

void sub_143eed480(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v10, v14;
    uint32_t v2, v13;
    uint128_t v4, v5, v7, v8, v11, v12, v15, v20;
    v256_t v9, v16, v17, v18, v19;
    uint8_t local_38[48];

    v1 = (uint64_t)local_38 & 0xffffffffffffffe0;
    if (a3 > 7) {
        v2 = a3 >> 3;
        v3 = 0;
        v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v6 = v3 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)v3 & 0xfffffff0,   &v7,   &v8);
            v9 = v_fmax_x86_32x8(concat256_128(v5, v4), concat256_128(v7, v8));
            v3 = v6;
            v4 = trunc128_256(v9);
            v5 = extract128_256(v9, 128);
        } while ((uint64_t)v2 << 4 != v3);
        v10 = v2 << 4;
        v11 = trunc128_256(v9);
        v12 = extract128_256(v9, 128);
    } else {
        v10 = 0;
        v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v12 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    }
    v13 = a3 & 7;
    if (v13 != 0) {
        *(v256_t *)v1 = v256(0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v14 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + v10 + (v14 << 1)),   &v15);
            *(uint32_u *)(v1 + (v14 << 2)) = v15;
            v14 = v14 + 1;
        } while (v13 != v14);
        v16 = v_fmax_x86_32x8(concat256_128(v12, v11), *(v256_u *)v1);
        v11 = trunc128_256(v16);
        v12 = extract128_256(v16, 128);
    }
    v17 = concat256_128(v12, v11);
    v18 = v_fmax_x86_32x8(v17, v_shuffle32x8(v17, v17, 1, 0, 11, 10, 5, 4, 15, 14));
    v19 = v_fmax_x86_32x8(v18, v_shuffle64x4(v18, v18, 1, 4, 3, 6));
    __unknown("unlifted vcvtps2ph",   v_fmax_x86_32x4(trunc128_256(v19), extract128_256(v19, 128)),   &v20);
    *(uint16_u *)a1 = v20;
    return;
}

void sub_143eed550(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v6, v17, v19;
    uint32_t v3, v4, v5, v13, v16, v18;
    uint128_t v7, v8, v10, v11, v14, v15, v20, v25;
    void *v9;
    v256_t v12, v21, v22, v23, v24;
    uint8_t local_98[88];

    v1 = (uint64_t)local_98 & 0xffffffffffffffe0;
    if (a4 > 7) {
        v2 = v1 + 24;
        *(ptr_u *)v2 = a1;
        v3 = a3 << 3;
        v4 = a3 << 1;
        v5 = 0;
        v6 = a4 >> 3;
        v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v8 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v9 = a2 + ((uint64_t)v5 << 1);
            __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(v7, *(uint16_u *)v9, 0, 16), insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(uint32_t)a3 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v7, *(uint16_u *)(v9 + ((uint64_t)v4 << 1)), 0, 16), insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(uint32_t)(a3 * 3) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(uint32_t)(a3 << 2) << 1)), 0, 16), insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(uint32_t)(a3 * 5) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(v4 * 3) << 1)), 0, 16), insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(v3 - (uint32_t)a3) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v10,   &v11);
            v12 = v_fmax_x86_32x8(concat256_128(v8, v7), concat256_128(v10, v11));
            v5 = v5 + v3;
            v6 = v6 - 1;
            v7 = trunc128_256(v12);
            v8 = extract128_256(v12, 128);
        } while (v6 != 0);
        v13 = a4 & 0xfffffff8;
        v14 = trunc128_256(v12);
        v15 = extract128_256(v12, 128);
        a1 = *(ptr_u *)v2;
    } else {
        v13 = 0;
        v14 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v15 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    }
    v16 = a4 & 7;
    if (v16 != 0) {
        v17 = v1 + 32;
        *(v256_t *)v17 = v256(0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v18 = v13 * (uint32_t)a3;
        v19 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v18 << 1)),   &v20);
            *(uint32_u *)(v1 + (v19 << 2) + 32) = v20;
            v19 = v19 + 1;
            v18 = v18 + (uint32_t)a3;
        } while (v16 != v19);
        v21 = v_fmax_x86_32x8(concat256_128(v15, v14), *(v256_u *)v17);
        v14 = trunc128_256(v21);
        v15 = extract128_256(v21, 128);
    }
    v22 = concat256_128(v15, v14);
    v23 = v_fmax_x86_32x8(v22, v_shuffle32x8(v22, v22, 1, 0, 11, 10, 5, 4, 15, 14));
    v24 = v_fmax_x86_32x8(v23, v_shuffle64x4(v23, v23, 1, 4, 3, 6));
    __unknown("unlifted vcvtps2ph",   v_fmax_x86_32x4(trunc128_256(v24), extract128_256(v24, 128)),   &v25);
    *(uint16_u *)a1 = v25;
    return;
}

void sub_143eed6c0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v9, v17, v23, v24, v32;
    uint32_t v2, v4, v22;
    uint128_t v5, v6, v7, v8, v10, v11, v18, v19, v20, v21, v25;
    v256_t v12, v13, v14, v15, v16, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38;
    uint8_t local_78[104];

    v1 = (uint64_t)local_78 & 0xffffffffffffffe0;
    v2 = a3 >> 3;
    if (a3 > 7) {
        v3 = 0;
        v4 = 0;
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v7 = 0;
        v8 = 0;
        do {
            v9 = v3 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)v3 & 0xfffffff0,   &v10,   &v11);
            v12 = zext256_32(v4);
            v13 = concat256_128(v10, v11);
            v14 = concat256_128(v6, v5);
            v15 = v_fmin_x86_32x8(v13, v14);
            v16 = v_select32x8(v_fcmp_uge32x8(v13, v14), concat256_128(v8, v7), or256(v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0), v256(0x700000006, 0x500000004, 0x300000002, 0x100000000)));
            v3 = v9;
            v4 = v4 + 8;
            v5 = trunc128_256(v15);
            v6 = extract128_256(v15, 128);
            v7 = trunc128_256(v16);
            v8 = extract128_256(v16, 128);
        } while ((uint64_t)v2 << 4 != v3);
        v17 = v2 << 4;
        v18 = trunc128_256(v15);
        v19 = extract128_256(v15, 128);
        v20 = trunc128_256(v16);
        v21 = extract128_256(v16, 128);
    } else {
        v17 = 0;
        v18 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v19 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v20 = 0;
        v21 = 0;
    }
    v22 = a3 & 7;
    if (v22 != 0) {
        v23 = v1 + 32;
        *(v256_t *)v23 = v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v24 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + v17 + (v24 << 1)),   &v25);
            *(uint32_u *)(v1 + (v24 << 2) + 32) = v25;
            v24 = v24 + 1;
        } while (v22 != v24);
        v26 = *(v256_t *)v23;
        v27 = concat256_128(v19, v18);
        v28 = v_fmin_x86_32x8(v26, v27);
        v29 = v_select32x8(v_fcmp_uge32x8(v26, v27), concat256_128(v21, v20), v_add32x8(v_shuffle32x8(zext256_32(v2), zext256_32(v2), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820));
        v18 = trunc128_256(v28);
        v19 = extract128_256(v28, 128);
        v20 = trunc128_256(v29);
        v21 = extract128_256(v29, 128);
    }
    v30 = concat256_128(v19, v18);
    v31 = v_shuffle32x8(v30, v30, 1, 0, 11, 10, 5, 4, 15, 14);
    v32 = v1 + 64;
    v33 = v_fmin_x86_32x8(v30, v31);
    v34 = *(v256_t *)&g_145f43820;
    *(v256_t *)v32 = concat256_128(v21, v20);
    v35 = v_select32x8(v_fcmp_ugt32x8(v30, v31), *(v256_u *)&g_146179b60, v34);
    v36 = v_shuffle64x4(v33, v33, 1, 4, 3, 6);
    v37 = v_fmin_x86_32x8(v33, v36);
    v38 = v_select32x8(v_fcmp_ugt32x8(v33, v36), v_shuffle32x8(v35, v35, 2, 3, 8, 9, 6, 7, 12, 13), v35);
    *(uint32_u *)a1 = (uint32_t)sub_143ef2b00(v32, (uint32_t)v_select32x4(trunc128_256(v_fcmp_ugt32x8(v37, v_shuffle64x4(v37, v37, 2, 3, 0, 1))), extract128_256(v38, 128), trunc128_256(v38)));
    return;
}

void sub_143eed820(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v6, v9, v14, v29, v31, v40;
    uint32_t v4, v5, v7, v22, v23, v28, v30;
    uint128_t v8, v10, v11, v12, v15, v16, v24, v25, v26, v27, v32;
    void *v13;
    v256_t v17, v18, v19, v20, v21, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46;
    uint8_t local_f8[144];

    v1 = (uint64_t)local_f8 & 0xffffffffffffffe0;
    v2 = v1 + 56;
    *(uint64_u *)v2 = (uint32_t)a4 >> 3;
    if ((uint32_t)a4 > 7) {
        v3 = v1 + 44;
        *(uint32_u *)v3 = a4;
        v4 = a3 << 3;
        v5 = a3 << 1;
        v6 = v1 + 48;
        *(ptr_u *)v6 = a1;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v12 = 0;
        do {
            v13 = a2 + ((uint64_t)v7 << 1);
            v14 = v9 + 8;
            __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(v8, *(uint16_u *)v13, 0, 16), insert128(v8, *(uint16_u *)(v13 + ((uint64_t)(uint32_t)a3 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v8, *(uint16_u *)(v13 + ((uint64_t)v5 << 1)), 0, 16), insert128(v8, *(uint16_u *)(v13 + ((uint64_t)(uint32_t)(a3 * 3) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(v8, *(uint16_u *)(v13 + ((uint64_t)(uint32_t)(a3 << 2) << 1)), 0, 16), insert128(v8, *(uint16_u *)(v13 + ((uint64_t)(uint32_t)(a3 * 5) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v8, *(uint16_u *)(v13 + ((uint64_t)(v5 * 3) << 1)), 0, 16), insert128(v8, *(uint16_u *)(v13 + ((uint64_t)(v4 - (uint32_t)a3) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v15,   &v16);
            v17 = zext256_32((uint32_t)v9);
            v18 = concat256_128(v15, v16);
            v19 = concat256_128(v11, v10);
            v20 = v_fmin_x86_32x8(v18, v19);
            v21 = v_select32x8(v_fcmp_uge32x8(v18, v19), concat256_128(v12, v8), or256(v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0), v256(0x700000006, 0x500000004, 0x300000002, 0x100000000)));
            v7 = v7 + v4;
            v8 = trunc128_256(v21);
            v9 = v14;
            v10 = trunc128_256(v20);
            v11 = extract128_256(v20, 128);
            v12 = extract128_256(v21, 128);
        } while (((uint32_t)a4 & 0xfffffff8) != v9);
        v22 = *(uint32_u *)v3;
        a4 = v22;
        v23 = v22 & 0xfffffff8;
        v24 = trunc128_256(v20);
        v25 = extract128_256(v20, 128);
        v26 = trunc128_256(v21);
        v27 = extract128_256(v21, 128);
        a1 = *(ptr_u *)v6;
    } else {
        v23 = 0;
        v24 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v25 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v26 = 0;
        v27 = 0;
    }
    v28 = (uint32_t)a4 & 7;
    if (v28 != 0) {
        v29 = v1 + 64;
        *(v256_t *)v29 = v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v30 = v23 * (uint32_t)a3;
        v31 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v30 << 1)),   &v32);
            *(uint32_u *)(v1 + (v31 << 2) + 64) = v32;
            v31 = v31 + 1;
            v30 = v30 + (uint32_t)a3;
        } while (v28 != v31);
        v33 = *(v256_t *)v29;
        v34 = zext256_32(*(uint32_u *)v2);
        v35 = concat256_128(v25, v24);
        v36 = v_fmin_x86_32x8(v33, v35);
        v37 = v_select32x8(v_fcmp_uge32x8(v33, v35), concat256_128(v27, v26), v_add32x8(v_shuffle32x8(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820));
        v24 = trunc128_256(v36);
        v25 = extract128_256(v36, 128);
        v26 = trunc128_256(v37);
        v27 = extract128_256(v37, 128);
    }
    v38 = concat256_128(v25, v24);
    v39 = v_shuffle32x8(v38, v38, 1, 0, 11, 10, 5, 4, 15, 14);
    v40 = v1 + 96;
    v41 = v_fmin_x86_32x8(v38, v39);
    v42 = *(v256_t *)&g_145f43820;
    *(v256_t *)v40 = concat256_128(v27, v26);
    v43 = v_select32x8(v_fcmp_ugt32x8(v38, v39), *(v256_u *)&g_146179b60, v42);
    v44 = v_shuffle64x4(v41, v41, 1, 4, 3, 6);
    v45 = v_fmin_x86_32x8(v41, v44);
    v46 = v_select32x8(v_fcmp_ugt32x8(v41, v44), v_shuffle32x8(v43, v43, 2, 3, 8, 9, 6, 7, 12, 13), v43);
    *(uint32_u *)a1 = (uint32_t)sub_143ef2b00(v40, (uint32_t)v_select32x4(trunc128_256(v_fcmp_ugt32x8(v45, v_shuffle64x4(v45, v45, 2, 3, 0, 1))), extract128_256(v46, 128), trunc128_256(v46)));
    return;
}

void sub_143eeda50(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v10, v14;
    uint32_t v2, v13;
    uint128_t v4, v5, v7, v8, v11, v12, v15, v20;
    v256_t v9, v16, v17, v18, v19;
    uint8_t local_38[48];

    v1 = (uint64_t)local_38 & 0xffffffffffffffe0;
    if (a3 > 7) {
        v2 = a3 >> 3;
        v3 = 0;
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        do {
            v6 = v3 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)v3 & 0xfffffff0,   &v7,   &v8);
            v9 = v_fmin_x86_32x8(concat256_128(v5, v4), concat256_128(v7, v8));
            v3 = v6;
            v4 = trunc128_256(v9);
            v5 = extract128_256(v9, 128);
        } while ((uint64_t)v2 << 4 != v3);
        v10 = v2 << 4;
        v11 = trunc128_256(v9);
        v12 = extract128_256(v9, 128);
    } else {
        v10 = 0;
        v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    v13 = a3 & 7;
    if (v13 != 0) {
        *(v256_t *)v1 = v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v14 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + v10 + (v14 << 1)),   &v15);
            *(uint32_u *)(v1 + (v14 << 2)) = v15;
            v14 = v14 + 1;
        } while (v13 != v14);
        v16 = v_fmin_x86_32x8(concat256_128(v12, v11), *(v256_u *)v1);
        v11 = trunc128_256(v16);
        v12 = extract128_256(v16, 128);
    }
    v17 = concat256_128(v12, v11);
    v18 = v_fmin_x86_32x8(v17, v_shuffle32x8(v17, v17, 1, 0, 11, 10, 5, 4, 15, 14));
    v19 = v_fmin_x86_32x8(v18, v_shuffle64x4(v18, v18, 1, 4, 3, 6));
    __unknown("unlifted vcvtps2ph",   v_fmin_x86_32x4(trunc128_256(v19), extract128_256(v19, 128)),   &v20);
    *(uint16_u *)a1 = v20;
    return;
}

void sub_143eedb20(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v6, v17, v19;
    uint32_t v3, v4, v5, v13, v16, v18;
    uint128_t v7, v8, v10, v11, v14, v15, v20, v25;
    void *v9;
    v256_t v12, v21, v22, v23, v24;
    uint8_t local_98[88];

    v1 = (uint64_t)local_98 & 0xffffffffffffffe0;
    if (a4 > 7) {
        v2 = v1 + 24;
        *(ptr_u *)v2 = a1;
        v3 = a3 << 3;
        v4 = a3 << 1;
        v5 = 0;
        v6 = a4 >> 3;
        v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        do {
            v9 = a2 + ((uint64_t)v5 << 1);
            __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(v7, *(uint16_u *)v9, 0, 16), insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(uint32_t)a3 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v7, *(uint16_u *)(v9 + ((uint64_t)v4 << 1)), 0, 16), insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(uint32_t)(a3 * 3) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(uint32_t)(a3 << 2) << 1)), 0, 16), insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(uint32_t)(a3 * 5) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(v4 * 3) << 1)), 0, 16), insert128(v7, *(uint16_u *)(v9 + ((uint64_t)(v3 - (uint32_t)a3) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v10,   &v11);
            v12 = v_fmin_x86_32x8(concat256_128(v8, v7), concat256_128(v10, v11));
            v5 = v5 + v3;
            v6 = v6 - 1;
            v7 = trunc128_256(v12);
            v8 = extract128_256(v12, 128);
        } while (v6 != 0);
        v13 = a4 & 0xfffffff8;
        v14 = trunc128_256(v12);
        v15 = extract128_256(v12, 128);
        a1 = *(ptr_u *)v2;
    } else {
        v13 = 0;
        v14 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v15 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    v16 = a4 & 7;
    if (v16 != 0) {
        v17 = v1 + 32;
        *(v256_t *)v17 = v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v18 = v13 * (uint32_t)a3;
        v19 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v18 << 1)),   &v20);
            *(uint32_u *)(v1 + (v19 << 2) + 32) = v20;
            v19 = v19 + 1;
            v18 = v18 + (uint32_t)a3;
        } while (v16 != v19);
        v21 = v_fmin_x86_32x8(concat256_128(v15, v14), *(v256_u *)v17);
        v14 = trunc128_256(v21);
        v15 = extract128_256(v21, 128);
    }
    v22 = concat256_128(v15, v14);
    v23 = v_fmin_x86_32x8(v22, v_shuffle32x8(v22, v22, 1, 0, 11, 10, 5, 4, 15, 14));
    v24 = v_fmin_x86_32x8(v23, v_shuffle64x4(v23, v23, 1, 4, 3, 6));
    __unknown("unlifted vcvtps2ph",   v_fmin_x86_32x4(trunc128_256(v24), extract128_256(v24, 128)),   &v25);
    *(uint16_u *)a1 = v25;
    return;
}

int32_t sub_143eedc90(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2;
    uint32_t local_1c;

    sub_143eecbe0(&local_1c, a2, a3);
    __unknown("unlifted vcvtph2ps",   local_1c,   &v1);
    __unknown("unlifted vcvtps2ph",   insert128(v1, as_u32(as_f32((uint32_t)v1) / (float)(int64_t)(uint64_t)a3), 0, 32),   &v2);
    *(uint16_u *)a1 = v2;
    return a3;
}

int32_t sub_143eedce0(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v2;
    uint32_t local_1c;

    sub_1455c7dc0(&local_1c, a2, a3, a4);
    __unknown("unlifted vcvtph2ps",   local_1c,   &v1);
    __unknown("unlifted vcvtps2ph",   insert128(v1, as_u32(as_f32((uint32_t)v1) / (float)(int64_t)(uint64_t)a4), 0, 32),   &v2);
    *(uint16_u *)a1 = v2;
    return a4;
}

uint32_t sub_143eedd30(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v7, v10, v15, v19, v20;
    uint128_t v3, v8, v9, v11, v12, v16, v17, v21, v24, v25, v26, v27;
    v256_t v4, v5, v13, v14, v22, v23;
    uint32_t v6, v18;
    uint8_t local_98[112];

    v1 = (uint64_t)local_98 & 0xffffffffffffffe0;
    v2 = v1 + 60;
    sub_143eedc90(v2, a2, a3);
    __unknown("unlifted vcvtph2ps",   *(uint32_u *)v2,   &v3);
    v4 = zext256_32((uint32_t)v3);
    v5 = v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0);
    if (a3 > 7) {
        v6 = a3 >> 3;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            v10 = v7 + 16;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)v7 & 0xfffffff0,   &v11,   &v12);
            v13 = v_fsub32x8(concat256_128(v11, v12), v5);
            v14 = v_fmuladd32x8(v13, v13, concat256_128(v9, v8));
            v7 = v10;
            v8 = trunc128_256(v14);
            v9 = extract128_256(v14, 128);
        } while ((uint64_t)v6 << 4 != v7);
        v15 = v6 << 4;
        v16 = trunc128_256(v14);
        v17 = extract128_256(v14, 128);
    } else {
        v15 = 0;
        v16 = 0;
        v17 = 0;
    }
    v18 = a3 & 7;
    if (v18 != 0) {
        v19 = v1 + 64;
        *(v256_t *)v19 = v256(0, 0, 0, 0);
        v20 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + v15 + (v20 << 1)),   &v21);
            *(uint32_u *)(v1 + (v20 << 2) + 64) = v21;
            v20 = v20 + 1;
        } while (v18 != v20);
        v22 = v_fsub32x8(*(v256_t *)v19, v5);
        v23 = v_fmuladd32x8(v22, v22, concat256_128(v17, v16));
        v16 = trunc128_256(v23);
        v17 = extract128_256(v23, 128);
    }
    v24 = v_fadd32x4(v_shuffle32x4(v16, v17, 0, 2, 4, 6), v_shuffle32x4(v16, v17, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    __unknown("unlifted vcvtps2ph",   insert128(v26, as_u32(as_f32((uint32_t)v26) / (float)(int64_t)(uint64_t)a3), 0, 32),   &v27);
    *(uint16_u *)a1 = v27;
    return a3;
}

uint32_t sub_143eede30(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v6, v8, v20, v22;
    uint128_t v3, v9, v10, v12, v13, v17, v18, v23, v26, v27, v28, v29;
    v256_t v4, v5, v14, v15, v24, v25;
    uint32_t v7, v16, v19, v21;
    void *v11;
    uint8_t local_b8[96];

    v1 = (uint64_t)local_b8 & 0xffffffffffffffe0;
    v2 = v1 + 60;
    sub_143eedce0(v2, a2, a3, a4);
    __unknown("unlifted vcvtph2ps",   *(uint32_u *)v2,   &v3);
    v4 = zext256_32((uint32_t)v3);
    v5 = v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0);
    if (a4 > 7) {
        v6 = v1 + 48;
        *(ptr_u *)v6 = a1;
        v7 = 0;
        v8 = a4 >> 3;
        v9 = 0;
        v10 = 0;
        do {
            v11 = a2 + ((uint64_t)v7 << 1);
            __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(trunc128_256(v5), *(uint16_u *)v11, 0, 16), insert128(trunc128_256(v5), *(uint16_u *)(v11 + ((uint64_t)a3 << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(trunc128_256(v5), *(uint16_u *)(v11 + ((uint64_t)(a3 << 1) << 1)), 0, 16), insert128(trunc128_256(v5), *(uint16_u *)(v11 + ((uint64_t)(a3 * 3) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(trunc128_256(v5), *(uint16_u *)(v11 + ((uint64_t)(a3 << 2) << 1)), 0, 16), insert128(trunc128_256(v5), *(uint16_u *)(v11 + ((uint64_t)(a3 * 5) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(trunc128_256(v5), *(uint16_u *)(v11 + ((uint64_t)(a3 * 6) << 1)), 0, 16), insert128(trunc128_256(v5), *(uint16_u *)(v11 + ((uint64_t)(a3 * 7) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v12,   &v13);
            v14 = v_fsub32x8(concat256_128(v12, v13), v5);
            v15 = v_fmuladd32x8(v14, v14, concat256_128(v10, v9));
            v7 = v7 + (a3 << 3);
            v8 = v8 - 1;
            v9 = trunc128_256(v15);
            v10 = extract128_256(v15, 128);
        } while (v8 != 0);
        v16 = a4 & 0xfffffff8;
        v17 = trunc128_256(v15);
        v18 = extract128_256(v15, 128);
        a1 = *(ptr_u *)v6;
    } else {
        v16 = 0;
        v17 = 0;
        v18 = 0;
    }
    v19 = a4 & 7;
    if (v19 != 0) {
        v20 = v1 + 64;
        *(v256_t *)v20 = v5;
        v21 = v16 * a3;
        v22 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)v21 << 1)),   &v23);
            *(uint32_u *)(v1 + (v22 << 2) + 64) = v23;
            v22 = v22 + 1;
            v21 = v21 + a3;
        } while (v19 != v22);
        v24 = v_fsub32x8(*(v256_t *)v20, v5);
        v25 = v_fmuladd32x8(v24, v24, concat256_128(v18, v17));
        v17 = trunc128_256(v25);
        v18 = extract128_256(v25, 128);
    }
    v26 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    __unknown("unlifted vcvtps2ph",   insert128(v28, as_u32(as_f32((uint32_t)v28) / (float)(int64_t)(uint64_t)a4), 0, 32),   &v29);
    *(uint16_u *)a1 = v29;
    return a4;
}

void sub_143eedfc0(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2;
    uint32_t local_14;

    sub_143eedd30(&local_14, a2, a3);
    __unknown("unlifted vcvtph2ps",   local_14,   &v1);
    __unknown("unlifted vcvtps2ph",   insert128(v1, as_u32(f32_sqrt(as_f32((uint32_t)v1))), 0, 32),   &v2);
    *(uint16_u *)a1 = v2;
    return;
}

void sub_143eee000(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v2;
    uint32_t local_14;

    sub_143eede30(&local_14, a2, a3, a4);
    __unknown("unlifted vcvtph2ps",   local_14,   &v1);
    __unknown("unlifted vcvtps2ph",   insert128(v1, as_u32(f32_sqrt(as_f32((uint32_t)v1))), 0, 32),   &v2);
    *(uint16_u *)a1 = v2;
    return;
}
