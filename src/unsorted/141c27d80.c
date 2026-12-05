#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c27d80.h"
#include "unsorted/140005a50.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1404b0340.h"
#include "unsorted/140a58480.h"
#include "unsorted/140a585f0.h"
#include "unsorted/141623b10.h"
#include "unsorted/14169e930.h"
#include "unsorted/141a38e10.h"
#include "unsorted/141c7f0e0.h"
#include "unsorted/141d87e50.h"

int32_t class_1465eafb0__vf11(uint64_t a1, struct s_141c27d80_1 *a2)
{
    uint64_t rbx;
    uint128_t xmm0;
    struct s_141c27d80_32 *v1;
    struct s_141c27d80_33 *v2;
    struct s_141c27d80_34 *v3;
    uint32_t v4, v5, v7, v13, v28, v31, v38;
    bool v6;
    uint8_t v8, v48;
    uint64_t v9, v34, v35, v36, v37, v50;
    void *v10, *v33;
    float v11, v14, v40, v46, v47, v51;
    uint128_t v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v32, v39, v41,
        v42, v43, v44, v45;
    struct s_141c27d80_36 *v30;
    struct s_141c27d80_38 *v49;
    uint8_t local_1f8[12];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[180];

    v1 = (struct s_141c27d80_32 *)a2->f0x10_64;
    v2 = (struct s_141c27d80_33 *)a2->f0x20_64;
    v3 = (struct s_141c27d80_34 *)a2->f0x40_64;
    v4 = v2->f0x18_32;
    v5 = v2->f0x1c_32;
    v6 = (v1->f0x274_32 & 0xa) == 8;
    if (v3->f0x8_32 != v4 || v3->f0xc_32 != v5) {
        v3->f0x10_32 = 0xffffffff;
        v3->f0x8_32 = v4;
        v3->f0xc_32 = v5;
    }
    v7 = v2->f0xc_32;
    v8 = (uint8_t)sub_141c28340(v1->f0x78_32, v7, v3);
    if (v8 != 0 || v3->f0x31_8 == 0) {
        if ((~v8 & !(0.6f > v1->f0x26c_f32)) != 0) {
            return (rbx & 0xffffffffffffff00) | (uint8_t)v6;
        }
        sub_141623d50(local_188, 0);
        v9 = v2->f0xc_32 - 1;
        v10 = (void *)(v2->f0x10_64 + ((v9 << 5) + (v9 << 1)));
        v11 = f32_fma((float)(int32_t)(uint32_t)v2->f0x20_16, 0.00015259022f, (float)(int32_t)(uint32_t)*(uint16_u *)(v10 + 4) * -0.00030518044f);
        *(uint64_u *)local_1f8 = v2->f0x18_64;
        *(float_u *)&local_1f8[8] = v11;
        sub_141c28360(v10, local_188, local_1f8);
        local_1b8 = 0;
        local_1a8 = 0;
        local_1c8 = u128(0x4120000041200000, 0x4120000041200000);
        local_1d8 = 0;
        sub_140a59550(local_1f8, &local_1a8, &local_1b8, &local_1c8, &local_1d8);
        *(uint64_u *)&local_188[56] = *(uint64_u *)local_1f8;
        v12 = *(uint64_u *)&local_188[172];
        *(uint64_u *)&local_188[172] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v12, v12, 0, 1, 4, 4)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = v2->f0xc_32;
        sub_141c28800(v1->f0x78_32, v3, v13, v2->f0x10_64, *(uint32_u *)(a2->f0x28_64 + 152), v13 - 1, *(uint32_u *)&local_188[92], local_188);
        if (!v6) {
            v14 = *(float_u *)&local_188[92];
            v15 = *(uint32_u *)&local_188[92];
            local_198 = 0;
            v16 = (uint128_t)as_u32(v14 * 0.63661975f);
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v19 = v_ftosi_rtz32x4(v_fadd32x4(v17, v18));
            v20 = v_sitof32x4(v19);
            v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v15, v15, 0, 0, 0, 0)));
            v22 = v_fmul32x4(v21, v21);
            v23 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v24 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
            v25 = v19 & u128(0x100000001, 0x100000001);
            v26 = v_select32x4(v_eq32x4(v25, 0), v24, v23);
            v27 = v_select32x4(v_sub32x4(0, v25), v24, v23);
            local_1e8 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
            if ((uint8_t)sub_141c7f0e0(a2, local_188, &local_1e8, &local_198, 0, 0) == 0) {
                v28 = 0;
                goto L_b8;
            }
        }
        v28 = ((uint64_t)local_188 & 0xffffffffffffff00) | 1;
        if (a2->f0x58_8 == 1) {
            ((void (*)(FD_ANYARGS))sub_14169f830)(v1, v1->f0x258_32,   &v29);
            v3->f0x1c_32 = v29;
        }
    L_b8:
        v30 = *(ptr_u *)&local_188[16];
        if (v30 != NULL) {
            v31 = v30->f0x10_32;
            v30->f0x10_32 = v31 - 1;
            if (v31 == 1) {
                VCALL(v30, 0)(v30, 1);
            }
        }
    } else {
        v28 = (rbx & 0xffffffffffffff00) | 1;
        if (a2->f0x58_8 != 1) {
            return v28;
        }
        if (v3->f0x33_8 == 1) {
            *(uint32_u *)a2->f0x48_64 = 0;
            if (v7 == 0) {
                v32 = 0;
            } else {
                v33 = (void *)v2->f0x10_64;
                v34 = v7 < 2 ? v7 : 2;
                v35 = 0;
                v32 = 0;
                do {
                    v36 = v35 + 34;
                    v32 = insert128(v32, as_u32(f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(v33 + v35 + 20), 0.003529412f, as_f32((uint32_t)v32) + 0.1f)), 0, 32);
                    v35 = v36;
                } while ((v34 << 5) + (v34 << 1) != v35);
            }
            v3->f0x20_32 = v32;
            v37 = 1;
            v38 = 2;
        } else {
            v39 = *(uint128_t *)a2;
            v40 = (float)(int32_t)(uint32_t)v2->f0x24_8 * 0.0058823535f;
            v41 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44);
            v46 = f32_min_x86(f32_max_x86(v40, 0.05f), f32_fma(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & (uint32_t)v_fmul32x4(v43, v_fadd32x4(v45, v45))), 0.0f), 1.0f), -0.10000001f, 0.15f));
            v47 = v40 - v46;
            *(float_u *)a2->f0x48_64 = v46;
            v3->f0x20_f32 = v47;
            if (!(v47 > 0.0f)) {
                v48 = 0;
                goto L_b16;
            }
            v37 = 0;
            v32 = insert128(xmm0, as_u32(v47), 0, 32);
            v38 = 1;
        }
        sub_141d87e50(v37, v7, v2->f0x10_64, v32, a2->f0x30_64);
        sub_141d87e50(v38, v2->f0xc_32, v2->f0x10_64, v3->f0x20_32, a2->f0x38_64);
        v48 = v3->f0x33_8;
    L_b16:
        v49 = (struct s_141c27d80_38 *)a2->f0x38_64;
        v50 = a2->f0x30_64 + 200;
        v51 = f32_min_x86(f32_max_x86(*(float_u *)v50, 0.0f), 1.0f);
        *(float_u *)v50 = v51;
        v49->f0xc8_f32 = f32_min_x86(f32_max_x86(v51, 0.0f), 1.0f);
        *(uint8_t *)a2->f0x60_64 = (v48 ^ v2->f0x25_8) & 1;
    }
    return v28;
}

int8_t sub_141c28340(uint32_t a1, uint32_t a2, struct s_141c28340_2 *a3)
{
    if (a3->f0x31_8 != 0) {
        return a2 < 3;
    }
    return a1 - a3->f0x10_32 + a3->f0x14_32 >= a2;
}

void sub_141c28360(struct s_141c28360_0 *a1, struct s_141c28360_1 *a2, struct s_141c28360_2 *a3)
{
    uint128_t xmm9;
    uint128_t v1, v2, v3, v4;
    float v5, v10, v11, v12, v15, v18, v21, v24;
    uint8_t v6, v8, v13, v16, v17, v19, v22;
    uint32_t v7, v9, v14, v20, v23;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;

    sub_141623de0(a2);
    a2->f0xd4_32 = (a2->f0xd4_32 & 0xfffffffd) + ((uint64_t)(((uint32_t)a1->f0x21_8 >> 2) & 1) << 1);
    a2->f0x28_32 = a3->f0x0_32;
    a2->f0x2c_32 = a3->f0x4_32;
    a2->f0x30_f32 = (float)(int32_t)(uint32_t)a1->f0x4_16 * 0.00030518044f;
    a2->f0x34_32 = a3->f0x8_32;
    a2->f0x18_32 = a2->f0x28_32;
    a2->f0x1c_32 = a2->f0x2c_32;
    a2->f0x20_64 = a2->f0x30_64;
    v1 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)a1->f0x0_32)), u128(0x39a000a039a000a0, 0x39a000a039a000a0), u128(0xc1200000c1200000, 0xc1200000c1200000));
    local_78 = 0;
    local_88 = u128(0x4120000041200000, 0x4120000041200000);
    local_98 = 0;
    local_68 = v_shuffle32x4(v1, v1, 0, 1, 4, 4);
    sub_140a59550(&local_58, &local_68, &local_78, &local_88, &local_98);
    a2->f0x38_64 = local_58;
    a2->f0x5c_f32 = f32_fma(9.5875264e-5f, (float)(int32_t)(uint32_t)a1->f0x6_16, -3.1415927f);
    a2->f0x64_64 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)a1->f0x8_32)), u128(0x38c910a438c910a4, 0x38c910a438c910a4), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    a2->f0x6c_f32 = f32_fma(9.5875264e-5f, (float)(int32_t)(uint32_t)a1->f0xc_16, -3.1415927f);
    v2 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(uint32_t)a1->f0xe_8 * 0.003921569f), 0, 32);
    a2->f0x90_f32 = f32_min_x86(f32_max_x86((float)(int32_t)(uint32_t)a1->f0xf_8 * 0.003921569f, 0.0f), 1.0f);
    v3 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)a1->f0x11_16)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v4 = v_shuffle32x4(v_shuffle32x4(insert128(insert128(__clobbered_xmm5, as_u32((float)(int32_t)(uint32_t)a1->f0x10_8 * 0.003921569f), 0, 32), (uint64_t)v3, 64, 64), v3, 0, 2, 5, 7), insert128(xmm9, as_u32(f32_max_x86((float)(int32_t)(uint32_t)a1->f0x13_8 * 0.003921569f, 0.1f)), 0, 32), 0, 1, 2, 4);
    v5 = f32_min_x86(f32_max_x86((float)(int32_t)(uint32_t)a1->f0x14_8 * 0.003921569f, 0.1f), 1.0f);
    a2->f0xa8_f32 = v5;
    *(uint128_u *)((void *)a2 + 152) = v_fmin_x86_32x4(v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3f80000000000000, 0x0), v4), v_fcmp_olt32x4(v4, u128(0x3f80000000000000, 0x0)), 0, 1, 2, 7), v4, u128(0x3f80000000000000, 0x0)), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(xmm9, as_u32(v5), 0, 32), 0, 1, 2, 4));
    a2->f0x78_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, insert128(xmm9, as_u32(f32_fma(0.012319972f, (float)(int32_t)(uint32_t)a1->f0x15_8, -1.5707964f)), 0, 32), 0, 4, 2, 3), 0xbf860a923dcccccd), 0x3fc90fdb3f800000);
    a2->f0xd0_f32 = f32_fma(0.012319972f, (float)(int32_t)(uint32_t)a1->f0x16_8, -1.5707964f);
    a2->f0xd5_8 = a2->f0xd5_8 | 0x20;
    a2->f0x88_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_sitof32x4(v_zext8to32x4((uint32_t)a1->f0x17_16)), 0x3c0080813c60e0e2, u128(0xbf800000bfc00000, 0xbf800000bfc00000)), u128(0xbf800000bfc00000, 0xbf800000bfc00000)), 0x3f80000040000000);
    a2->f0x48_64 = v_fmuladd32x4(v_sitof32x4(v_zext8to32x4((uint32_t)a1->f0x19_16)), u128(0x3c0080813c008081, 0x3c0080813c008081), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v6 = a1->f0x1b_8;
    if (v6 == 3) {
        v7 = 0x3e99999a;
    } else {
        v7 = *(uint32_u *)(g_146178a40 + ((uint64_t)(v6 == 1) << 2));
    }
    a2->f0x94_32 = v7;
    v8 = a1->f0x1c_8;
    v9 = v8 == 0 ? 2 : (uint32_t)(uint8_t)(v8 - 1);
    if ((uint8_t)v9 > 2) {
        v10 = 0.0f;
        v11 = 0.0f;
    } else {
        v10 = *(float_u *)(g_1465ec478 + ((uint64_t)v9 << 2));
        v11 = 0.8f;
    }
    v12 = f32_min_x86(f32_max_x86(v10, 0.0f), 1.0f);
    a2->f0xb8_f32 = v12;
    a2->f0xbc_f32 = f32_max_x86(v11, 0.0f);
    a2->f0xc0_f32 = v12;
    v13 = a1->f0x1d_8;
    v14 = v13 == 0 ? 2 : (uint32_t)(uint8_t)((((uint64_t)v9 & 0xffffffffffffff00) | v13) - 2);
    if ((uint8_t)v14 > 2) {
        v15 = 0.0f;
    } else {
        v15 = *(float_u *)(g_1465ec484 + ((uint64_t)v14 << 2));
    }
    a2->f0xb4_f32 = f32_min_x86(f32_max_x86(v15, 0.0f), 1.0f);
    v16 = a1->f0x1e_8;
    v17 = (uint8_t)(v16 + (uint32_t)(v16 == 0)) - 2;
    if (v17 > 2) {
        v18 = 0.0f;
    } else {
        v18 = *(float_u *)(g_1465ec484 + ((uint64_t)v17 << 2));
    }
    a2->f0xc8_f32 = f32_min_x86(f32_max_x86(v18, 0.0f), 1.0f);
    v19 = a1->f0x1f_8;
    v20 = v19 == 0 ? 2 : (uint32_t)(uint8_t)((((uint64_t)g_1465ec484 & 0xffffffffffffff00) | v19) - 2);
    if ((uint8_t)v20 > 2) {
        v21 = 0.0f;
    } else {
        v21 = *(float_u *)(g_1465ec490 + ((uint64_t)v20 << 2));
    }
    a2->f0xb0_f32 = f32_min_x86(f32_max_x86(v21, 0.0f), 1.0f);
    v22 = a1->f0x20_8;
    v23 = v22 == 0 ? 2 : (uint32_t)(uint8_t)((((uint64_t)v20 & 0xffffffffffffff00) | v22) - 2);
    if ((uint8_t)v23 > 2) {
        v24 = 0.0f;
    } else {
        v24 = *(float_u *)(g_1465ec490 + ((uint64_t)v23 << 2));
    }
    a2->f0xac_f32 = f32_min_x86(f32_max_x86(v24, 0.0f), 1.0f);
    return;
}

float sub_141c28800(uint32_t a1, struct s_141c28800_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    float v1, v2, v5, v7, v8, v10, v11, v13, v15, v16, v18, v19, v22, v24, v25, v26, v28, v29, v30, v31,
        v32, v33, v35, v37, v38, v39, v41, v43, v44, v45, v47;
    struct s_141c28800_32 *v3;
    uint32_t v4, v20, v23;
    uint64_t v6;
    uint128_t v9, v12, v14, v17, v27, v34, v36, v40, v42, v46;
    void *v21;

    v1 = as_f32(a5);
    v2 = as_f32(a7);
    v3 = (struct s_141c28800_32 *)a8;
    v4 = a6;
    if (v4 == 0) {
        v5 = a2->f0x18_f32 + v3->f0x5c_f32;
    } else {
        v6 = v4 - 1;
        v7 = ((float)(int32_t)(uint32_t)*(uint16_u *)(a4 + (((uint64_t)v4 << 5) + ((uint64_t)v4 << 1)) + 6) - (float)(int32_t)(uint32_t)*(uint16_u *)(a4 + ((v6 << 5) + (v6 << 1)) + 6)) * 9.5875264e-5f;
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v9 = fmodf(v8 + v7, 6.2831855f);
        v10 = as_f32((uint32_t)v9) - v8;
        v5 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32))) + v2;
    }
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v12 = fmodf(v11 + v5, 6.2831855f);
    v13 = as_f32((uint32_t)v12) - v11;
    v14 = insert128(v12, as_u32(v13), 0, 32);
    v15 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, v14));
    if (a2->f0x10_32 == a1 || a2->f0x32_8 == 0) {
        v3->f0x5c_f32 = v15;
        return as_f32((uint32_t)v14);
    }
    if (v1 == 3.4028235e38f) {
        v14 = (uint128_t)as_u32(v1);
        v3->f0x5c_f32 = v15;
        return as_f32((uint32_t)v14);
    }
    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v17 = fmodf(v16 + v1, 6.2831855f);
    v18 = as_f32((uint32_t)v17) - v16;
    v19 = a2->f0x28_f32;
    v20 = v4 + 1;
    if (v20 < a3) {
        v21 = (void *)(a4 + (((uint64_t)v20 << 5) + ((uint64_t)v20 << 1)) + 6);
        v22 = f32_fma(9.5875264e-5f, (float)(int32_t)(uint32_t)*(uint16_u *)(a4 + (((uint64_t)v4 << 5) + ((uint64_t)v4 << 1)) + 6), -3.1415927f);
        v23 = ~v4 + a3;
        for (;;) {
            v24 = f32_fma(9.5875264e-5f, (float)(int32_t)(uint32_t)*(uint16_u *)v21, -3.1415927f);
            if (v23 != 1) {
                v21 = v21 + 34;
                v22 = v24;
                v23 = v23 - 1;
            } else {
                break;
            }
        }
        v25 = v24 - v22;
        v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v27 = fmodf(v26 + v25, 6.2831855f);
        v28 = as_f32((uint32_t)v27) - v26;
        v29 = as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32)));
    } else {
        v29 = 0.0f;
    }
    v30 = v29 + v19;
    v31 = as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32)));
    v32 = v15 - v31;
    if (v30 > 1.5707964f) {
        v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v32), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v34 = fmodf(v33 + v32, 6.2831855f);
        v35 = as_f32((uint32_t)v34) - v33;
        v36 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v34, as_u32(v35), 0, 32));
        v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v36)), v36, insert128(v36, as_u32(as_f32((uint32_t)v36) + 6.2831855f), 0, 32)));
        v38 = f32_min_x86(v37, 1.5707964f);
    } else {
        v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v32), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v40 = fmodf(v39 + v32, 6.2831855f);
        v41 = as_f32((uint32_t)v40) - v39;
        v42 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v41 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v40, as_u32(v41), 0, 32));
        if (-1.5707964f > v30) {
            v38 = f32_max_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v42)), insert128(v42, as_u32(as_f32((uint32_t)v42) + -6.2831855f), 0, 32), v42)), -1.5707964f);
        } else {
            v43 = f32_max_x86(as_f32((uint32_t)v42), -1.5707964f);
            v38 = f32_min_x86(v43, 1.5707964f);
        }
    }
    v44 = v31 + v38;
    v45 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v44), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v46 = fmodf(v45 + v44, 6.2831855f);
    v47 = as_f32((uint32_t)v46) - v45;
    v14 = insert128(v46, as_u32(v47), 0, 32);
    v15 = as_f32((uint32_t)v_select32x4(insert128(v46, (uint32_t)-(int32_t)(v47 <= -3.1415927f), 0, 32), 0x40490fdb, v14));
    v3->f0x5c_f32 = v15;
    return as_f32((uint32_t)v14);
}
