#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bc03b0.h"
#include "unsorted/140004550.h"
#include "unsorted/140088c70.h"
#include "unsorted/1400f2a60.h"
#include "unsorted/1414d20b0.h"
#include "unsorted/141af5b20.h"
#include "unsorted/1425a9760.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e400.h"
#include "unsorted/144f894a0.h"
#include "unsorted/1455af270.h"
#include "unsorted/145647140.h"
#include "unsorted/1458aa280.h"
#include "unsorted/145a91ad0.h"

void sub_141bc03b0(struct s_1458aa280_0 *a1, struct s_141bc0910_0 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v6, v41;
    uint64_t v2, v4, v5, v7, v8, v19, v27, v32, v35, v36, v37, v42, v43, v44, v45, v48;
    void *v3;
    v256_t v9, v11, v12, v13, v20, v21, v22, v25, v26, v29, v34, v38, v39, v40;
    uint128_t v10, v14, v15, v16, v17, v18, v23, v24, v28, v30, v31, v33;
    struct s_141bc03b0_32 *v46;
    struct s_141bc03b0_33 *v47;
    uint8_t local_198[28];
    uint8_t local_118[80];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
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
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    *(uint64_u *)local_198 = 0;
    *(uint32_u *)&local_198[8] = 0;
    *(uint64_u *)&local_198[16] = 0;
    *(uint32_u *)&local_198[24] = 0;
    *(uint32_u *)&local_118[32] = 0;
    *(uint128_u *)&local_118[40] = 0;
    sub_1458aa280(a1, local_198);
    v1 = *(uint32_u *)&local_198[8];
    __chkstk();
    v2 = (uint64_t)local_198 - ((((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
    if (v1 != 0) {
        v3 = *(ptr_u *)local_198;
        v4 = 0;
        do {
            v5 = v4 << 3;
            v4 = v4 + 1;
            *(uint64_u *)(v2 + v5) = *(uint64_u *)(v3 + v5);
        } while (v1 != v4);
    }
    v6 = *(uint32_u *)&local_198[24];
    __chkstk();
    v7 = v2 - ((((uint64_t)v6 << 1) + 15) & 0xfffffffffffffff0);
    if (v6 != 0) {
        v8 = *(uint64_u *)&local_198[16];
        v9 = concat256_128(ymm4h, xmm4);
        v10 = v_eq32x4(xmm7, xmm7);
        v11 = zext256_64((uint64_t)v6 - 1);
        v12 = v_shuffle64x4(v11, v11, 0, 0, 0, 0);
        v13 = xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000);
        v15 = u128(0x1, 0x0);
        v16 = u128(0x3, 0x2);
        v17 = u128(0x5, 0x4);
        v18 = u128(0x7, 0x6);
        v19 = 0;
        do {
            v20 = concat256_128(v16, v15);
            v21 = concat256_128(v18, v17);
            v22 = v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
            v23 = v_truncsats32to16x8(v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13));
            v24 = v_truncsats32to16x8(v22);
            v25 = concat256_128(v24, v23);
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v_eq32x8(v9, v9));
            v27 = v_truncsats32to16x4(trunc128_256(v26));
            v28 = ((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v27;
            v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v8,   v19,   trunc128_256(v29),   extract128_256(v29, 128),   &v30,   &v31);
            if (((uint8_t)v27 & 1) != 0) {
                *(uint16_u *)(v7 + v19) = v31;
            }
            v32 = v_truncsats32to16x4(v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v14));
            if (((uint8_t)(v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ v10) >> 16) & 1) != 0) {
                *(uint16_u *)(v7 + v19 + 2) = (uint16_t)(v31 >> 32);
            }
            v33 = v_truncsats32to16x8(v21);
            v34 = concat256_128(v33, v23);
            v35 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v10);
            if (((uint8_t)v35 & 1) != 0) {
                *(uint16_u *)(v7 + v19 + 4) = (uint16_t)(v31 >> 64);
            }
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint16_u *)(v7 + v19 + 6) = (uint16_t)(v31 >> 96);
            }
            v36 = v_truncsats32to16x4(v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v14));
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v10);
            if (((uint8_t)(v37 >> 32) & 1) != 0) {
                *(uint16_u *)(v7 + v19 + 8) = v30;
            }
            if (((uint8_t)(v37 >> 48) & 1) != 0) {
                *(uint16_u *)(v7 + v19 + 10) = (uint16_t)(v30 >> 32);
            }
            v38 = concat256_128(v24, v33);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v10) >> 32) & 1) != 0) {
                *(uint16_u *)(v7 + v19 + 12) = (uint16_t)(v30 >> 64);
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v10) >> 48) & 1) != 0) {
                *(uint16_u *)(v7 + v19 + 14) = (uint16_t)(v30 >> 96);
            }
            v39 = v_add64x4(v20, v256(0x8, 0x8, 0x8, 0x8));
            v40 = v_add64x4(v21, v256(0x8, 0x8, 0x8, 0x8));
            v19 = v19 + 16;
            v15 = trunc128_256(v39);
            v16 = extract128_256(v39, 128);
            v17 = trunc128_256(v40);
            v18 = extract128_256(v40, 128);
        } while (((uint64_t)v6 + 7) >> 3 << 4 != v19);
    }
    v41 = *(uint32_u *)&local_118[32];
    if (v41 != 0) {
        __chkstk();
        v42 = v7 - (((uint64_t)v1 << 5) + ((uint64_t)v1 << 7));
        v43 = 0;
        v44 = v42;
        do {
            v45 = *(uint64_u *)(local_118 + (v43 << 3) - 96);
            *(uint64_u *)&local_118[56] = v43 + 1;
            *(uint64_u *)&local_118[64] = v45;
            *(uint64_u *)&local_118[72] = v44;
            sub_144d9e5f0(v44);
            v46 = *(ptr_u *)&local_118[64];
            v47 = *(ptr_u *)&local_118[72];
            v43 = *(uint64_u *)&local_118[56];
            v47->f0x0_32 = v46->f0x4_32;
            v47->f0x4_32 = v46->f0x8_32;
            v47->f0x8_32 = v46->f0xc_32;
            v47->f0xc_32 = v46->f0x10_32;
            v47->f0x10_32 = v46->f0x14_32;
            v47->f0x14_32 = v46->f0x18_32;
            v47->f0x18_32 = v46->f0x1c_32;
            v47->f0x1c_32 = v46->f0x20_32;
            v47->f0x20_32 = v46->f0x24_32;
            v47->f0x24_32 = v46->f0x28_32;
            v47->f0x28_32 = v46->f0x2c_32;
            v47->f0x2c_32 = v46->f0x30_32;
            v47->f0x30_32 = v46->f0x34_32;
            v47->f0x34_32 = v46->f0x38_32;
            v47->f0x38_32 = v46->f0x3c_32;
            v47->f0x3c_32 = v46->f0x40_32;
            v47->f0x40_32 = v46->f0x44_32;
            v47->f0x44_32 = v46->f0x48_32;
            v47->f0x48_32 = v46->f0x4c_32;
            v47->f0x4c_32 = v46->f0x50_32;
            v47->f0x50_32 = v46->f0x54_32;
            v47->f0x54_32 = v46->f0x58_32;
            v47->f0x58_32 = v46->f0x5c_32;
            v47->f0x5c_32 = v46->f0x60_32;
            v47->f0x60_32 = v46->f0x64_32;
            v47->f0x64_32 = v46->f0x68_32;
            v47->f0x68_32 = v46->f0x6c_32;
            v47->f0x6c_32 = v46->f0x70_32;
            v47->f0x70_32 = v46->f0x74_32;
            v47->f0x74_32 = v46->f0x78_32;
            v47->f0x78_32 = v46->f0x7c_32;
            v47->f0x7c_32 = v46->f0x80_32;
            v47->f0x80_32 = v46->f0x84_32;
            v47->f0x84_32 = v46->f0x88_32;
            v47->f0x88_32 = v46->f0x8c_32;
            v47->f0x8c_32 = v46->f0x90_32;
            v44 = (uint64_t)v47 + 160;
        } while (v41 != v43);
        v48 = v42;
    } else {
        v42 = v7;
        v48 = 0;
    }
    sub_141bc0910(a2);
    *(uint64_u *)(v42 - 8) = v48;
    *(uint32_u *)(v42 - 16) = v6;
    sub_141bc0a90(a2, v2, v1, v7, __unset(stack_28), __unset(stack_30));
    return;
}

void sub_141bc0910(struct s_141bc0910_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;

    a1->f0x24_32 = 0;
    v1 = a1->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x14_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x4_32 = 0;
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x34_32 = 0;
    v4 = a1->f0x38_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x44_32 = 0;
    v5 = a1->f0x48_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    sub_141bc0a00((void *)a1 + 80); return;
}

void sub_141bc0a00(struct s_141bc0a00_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x14_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x24_32 = 0;
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    return;
}

void sub_141bc0a90(struct s_141bc0d40_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5;
    float v6, v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_28 = xmm15;
    local_38 = xmm14;
    local_48 = xmm13;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = (uint32_t)a3;
    v2 = a6;
    __chkstk();
    v3 = (uint64_t)&local_b8 - (v1 << 4);
    if ((uint32_t)a3 == 0) {
        a3 = 0;
    } else {
        v4 = 0;
        do {
            v5 = __clobbered_r10 + v4;
            v6 = *(float_u *)v5;
            v7 = *(float_u *)(v5 + 4);
            v8 = (uint128_t)as_u32(v6 * 0.005555555f);
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = (uint128_t)as_u32(v6 * 0.017453292f);
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = v_fround_rne32x4(v9);
            v13 = v_fmuladd32x4(v12, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v11);
            v14 = v_fmul32x4(v13, v13);
            v15 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v16 = v_fround_rdn32x4(v9);
            v17 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v16, u128(0x3f0000003f000000, 0x3f0000003f000000)), v11);
            v18 = v_fmul32x4(v17, v17);
            v19 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v20 = (uint128_t)as_u32(v7 * 0.017453292f);
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = (uint128_t)as_u32(v7 * 0.005555555f);
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = v_fround_rne32x4(v23);
            v25 = v_fround_rdn32x4(v23);
            v26 = v_fmuladd32x4(v24, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v21);
            v27 = v_fmul32x4(v26, v26);
            v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v29 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v25), v21);
            v30 = v_fmul32x4(v29, v29);
            v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v32 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v25) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v29), v31, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v29, v31));
            *(uint128_t *)(v3 + (v4 << 1)) = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v12) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v13, v15), v_fmuladd32x4(v_fneg32x4(v13), v15, u128(0x8000000080000000, 0x8000000080000000))), v32), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v24) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v26, v28), v_fmuladd32x4(v_fneg32x4(v26), v28, u128(0x8000000080000000, 0x8000000080000000))), 0, 4, 1, 5), v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v16) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v17), v19, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v19, v17)), v32), 0, 4, 1, 5);
            v4 = v4 + 8;
        } while (v1 << 3 != v4);
    }
    *(uint64_u *)(v3 - 8) = v2;
    *(uint32_u *)(v3 - 16) = __clobbered_r11;
    sub_141bc0d40(a1, v3, a3, a4, __unset(stack_28), __unset(stack_30));
    return;
}

void sub_141bc0d40(struct s_141bc0d40_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v6, v11, v15, v16, v18, v20, v21;
    void *v2, *v4, *v7, *v9, *v12, *v14, *v17, *v24;
    uint64_t v3, v5, v8, v10, v13, v19, v22, v23, v25;
    uint64_t local_48;

    v1 = a5;
    v2 = (void *)a6;
    if (a2 == NULL) {
        return;
    }
    v3 = a3;
    if (a1->f0x0_32 >= a3) {
        v4 = (void *)a1->f0x8_64;
        v5 = v3 << 4;
    } else {
        v5 = v3 << 4;
        v4 = (void *)sub_144d9c140(16, v5);
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x8_64;
            local_48 = (uint64_t)v4;
            memcpy(v4, v7, (uint64_t)v6 << 4);
        }
        v8 = a1->f0x8_64;
        if (v8 != 0) {
            local_48 = (uint64_t)v4;
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = a3;
    }
    a1->f0x4_32 = a3;
    memcpy(v4, a2, v5);
    if (a1->f0x10_32 >= a3) {
        v9 = (void *)a1->f0x18_64;
        v10 = v3 << 2;
    } else {
        v10 = v3 << 2;
        v9 = (void *)sub_144d9c140(4, v10);
        v11 = a1->f0x14_32;
        if (v11 != 0) {
            v12 = (void *)a1->f0x18_64;
            local_48 = (uint64_t)v9;
            memcpy(v9, v12, (uint64_t)v11 << 2);
        }
        v13 = a1->f0x18_64;
        if (v13 != 0) {
            local_48 = (uint64_t)v9;
            sub_144d9c130(v13);
        }
        a1->f0x18_64 = (uint64_t)v9;
        a1->f0x10_32 = a3;
    }
    a1->f0x14_32 = a3;
    memset(v9, 0, v10);
    v14 = (void *)a1 + 80;
    if (a4 == NULL || v1 == 0) {
        sub_1425a9760(a2, a3, v14);
    } else {
        sub_141bc10a0(v14, a4, v1, a2, a3);
    }
    v15 = a1->f0x20_32;
    if (v15 >= a3) {
        v16 = v15;
    } else {
        v17 = (void *)sub_144d9c140(16, (v3 << 5) + (v3 << 7));
        v18 = a1->f0x24_32;
        if (v18 != 0) {
            memcpy(v17, a1->f0x28_64, ((uint64_t)v18 << 5) + ((uint64_t)v18 << 7));
        }
        v19 = a1->f0x28_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        a1->f0x28_64 = (uint64_t)v17;
        a1->f0x20_32 = a3;
        v16 = v3;
    }
    v20 = a1->f0x24_32;
    if (v20 < a3) {
        if (v16 < a3) {
            sub_145a91b60((void *)a1 + 32, a3);
            v21 = a1->f0x24_32;
        } else {
            v21 = v20;
        }
        if (v21 != a3) {
            v22 = v21;
            v23 = (v22 << 5) + (v22 << 7);
            v24 = (void *)(a1->f0x28_64 + v23);
            v25 = (v3 << 5) + (v3 << 7) - v23;
            do {
                if (v24 != NULL) {
                    sub_144d9e5f0(v24);
                }
                v24 = v24 + 160;
                v25 = v25 - 160;
            } while (v25 != 0);
        }
    }
    a1->f0x24_32 = a3;
    if (v2 != NULL) {
        memcpy(a1->f0x28_64, v2, (v3 << 5) + (v3 << 7)); return;
    }
    sub_141bc1000(a1); return;
}

void sub_141bc1000(struct s_141bc1000_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;
    uint128_t local_48;

    if (a1->f0x24_32 == 0) {
        return;
    }
    v1 = f32_to_i64_trunc(f32_round_ceil(*(float_u *)&g_146cee0b0));
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)(a1->f0x28_64 + v3);
        local_48 = *(uint128_t *)(a1->f0x68_64 + v2);
        sub_144f894a0(&local_48, v5, v1);
        sub_1414d20b0(v5);
        if ((uint8_t)sub_1455af270(v5) == 0) {
            sub_144d9e610(v5);
        }
        v4 = v4 + 1;
        v2 = v2 + 16;
        v3 = v3 + 160;
    } while (v4 < a1->f0x24_32);
    return;
}

void sub_141bc10a0(struct s_141bc10a0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v4, v8;
    void *v2, *v6;
    uint64_t v3, v5, v7, v9;

    v1 = a5;
    if (a1->f0x10_32 >= v1) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint64_t)v1 << 4;
    } else {
        v3 = (uint64_t)v1 << 4;
        v2 = (void *)sub_144d9c140(16, v3);
        v4 = a1->f0x14_32;
        if (v4 != 0) {
            memcpy(v2, a1->f0x18_64, (uint64_t)v4 << 4);
        }
        v5 = a1->f0x18_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x18_64 = (uint64_t)v2;
        a1->f0x10_32 = v1;
    }
    a1->f0x14_32 = v1;
    memcpy(v2, a4, v3);
    if (a3 < 3) {
        sub_141bc11f0(a1); return;
    }
    if (a1->f0x0_32 >= a3) {
        v6 = (void *)a1->f0x8_64;
        v7 = (uint64_t)a3 << 1;
    } else {
        v7 = (uint64_t)a3 << 1;
        v6 = (void *)sub_144d9c140(2, v7);
        v8 = a1->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, a1->f0x8_64, (uint64_t)v8 << 1);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = a3;
    }
    a1->f0x4_32 = a3;
    memcpy(v6, a2, v7);
    sub_141bc11f0(a1); return;
}

void sub_141bc11f0(struct s_141bc11f0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v9, v12, v48, v50;
    void *v4, *v8, *v13, *v16, *v49, *v51;
    uint64_t v6, v7;
    uint16_t v10, v11;
    uint128_t v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;

    v1 = a1->f0x4_32;
    v2 = v1 / 3;
    if (a1->f0x20_32 >= v2) {
        v3 = v1;
    } else {
        v4 = (void *)sub_144d9c140(16, ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5));
        v5 = a1->f0x24_32;
        if (v5 != 0) {
            memcpy(v4, a1->f0x28_64, ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5));
        }
        v6 = a1->f0x28_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x28_64 = (uint64_t)v4;
        a1->f0x20_32 = v2;
        v3 = a1->f0x4_32;
    }
    if (v3 == 0) {
        return;
    }
    v7 = 0;
    do {
        v8 = (void *)a1->f0x8_64;
        v9 = *(uint16_u *)(v8 + ((uint64_t)(uint32_t)v7 << 1));
        v10 = *(uint16_u *)(v8 + ((uint64_t)(uint32_t)(v7 + 1) << 1));
        v11 = *(uint16_u *)(v8 + ((uint64_t)(uint32_t)(v7 + 2) << 1));
        v12 = a1->f0x14_32;
        if (v12 > v9 || v12 <= v10 || v12 <= v11) {
            v13 = (void *)a1->f0x18_64;
            v14 = *(uint128_t *)(v13 + (v9 << 4));
            v15 = *(uint128_t *)(v13 + ((uint32_t)v11 << 4));
            v16 = v13 + ((uint32_t)v10 << 4);
            v17 = *(uint32_u *)v16;
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = *(uint32_u *)(v16 + 4);
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = *(uint32_u *)(v16 + 8);
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
            v24 = v_shuffle32x4(v15, v14, 5, 1, -1, -1);
            v25 = v_shuffle32x4(v14, v15, 2, 6, 3, 7);
            v26 = v_shuffle32x4(v23, v18, 0, 4, 1, 5);
            v27 = v_shuffle32x4(v24, v20, 0, 4, 1, 5);
            v28 = v_shuffle32x4(v24, v20, 1, 0, 4, 5);
            v29 = v_shuffle32x4(v23, v18, 1, 0, 4, 5);
            v30 = v_shuffle32x4(v25, v22, 0, 4, 1, 5);
            v31 = v_shuffle32x4(v25, v22, 1, 0, 4, 5);
            v32 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
            v33 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
            v34 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
            v35 = v_fmuladd32x4(v_fneg32x4(v33), v29, v_fmul32x4(v28, v32));
            v36 = v_fmuladd32x4(v_fneg32x4(v32), v31, v_fmul32x4(v34, v29));
            v37 = v_fmuladd32x4(v_fneg32x4(v34), v28, v_fmul32x4(v33, v31));
            v38 = v_shuffle32x4(v_fmul32x4(v35, v30), 0, 0, 1, 2, 7);
            v39 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
            v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rcpps(v41);
            v43 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42);
            v44 = v_shuffle32x4(v37, v35, 0, 4, 1, 5);
            v45 = v_fmul32x4(v_shuffle32x4(v44, v39, 0, 4, 1, 5), v43);
            v46 = v_fmul32x4(v43, v_shuffle32x4(v44, v39, 2, 6, 3, 7));
            v47 = v_fmul32x4(v43, v_shuffle32x4(v_shuffle32x4(v37, v35, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        } else {
            v45 = 0x3f800000;
            v46 = 0x3f80000000000000;
            v47 = u128(0x3f800000, 0x0);
        }
        v48 = a1->f0x24_32;
        v49 = (void *)a1->f0x28_64;
        v50 = (uint32_t)v7 + 3;
        a1->f0x24_32 = v48 + 1;
        v51 = v49 + (uint64_t)v48 * 48;
        *(uint128_t *)v51 = v45;
        *(uint128_t *)(v51 + 16) = v46;
        *(uint128_t *)(v51 + 32) = v47;
        v7 = v50;
    } while (v50 < a1->f0x4_32);
    return;
}
