#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433952c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140058310.h"
#include "unsorted/140070be0.h"
#include "unsorted/14016a500.h"
#include "unsorted/140958e70.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/140d50010.h"
#include "unsorted/140d51c60.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/14405a9b0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144e8b4f0.h"

void *sub_1433952c0(struct s_1433952c0_0 *a1, struct s_1433952c0_1 *a2, uint32_t a3)
{
    struct s_1433952c0_33 *v1, *v11;
    struct s_1433952c0_34 *v2, *v12;
    struct s_1433952c0_35 *v3;
    void *v4, *v13, *v16;
    uint64_t v5, v8, v9, v14, v46;
    uint128_t v6, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v35,
        v36, v37, v38, v39, v40, v41, v43, v51;
    float v7, v34, v42, v52;
    uint32_t v10, v15, v45, v50;
    v256_t v31, v48, v49;
    uint8_t v44;
    struct s_1433952c0_36 *v47;
    uint8_t local_308[48];
    uint128_t local_2d8;
    uint8_t local_2c8[4];
    uint8_t local_2c4[4];
    uint8_t local_2c0[4];
    uint8_t local_2bc[20];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[137];
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint8_t local_158[16];
    uint8_t local_148[12];
    uint8_t local_138[12];
    uint8_t local_128[64];

    v1 = (struct s_1433952c0_33 *)a1->f0x0_64;
    v2 = (struct s_1433952c0_34 *)a1->f0x10_64;
    v3 = (struct s_1433952c0_35 *)sub_14405a9b0(*(uint32_u *)(a1->f0x8_64 + 16));
    if (v3 == NULL) {
        return (void *)v3;
    }
    if (v3->f0x0_32 == 0) {
        return (void *)v3;
    }
    v4 = (void *)v1 + 112;
    local_1a8 = *(uint128_t *)v4;
    sub_144dc3790(&local_1a8, local_158);
    v5 = ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_158, 0,   &v6);
    v7 = v3->f0x4_f32;
    if (as_f32((uint32_t)v6) > v7 * v7) {
        return (void *)v5;
    }
    v8 = sub_144db7a10(v1->f0x9c_32);
    *(uint64_u *)&local_2bc[12] = v8;
    if (v8 == 0) {
        return (void *)v8;
    }
    v9 = a2->f0x0_64;
    v10 = a2->f0x8_32;
    *(uint64_u *)local_138 = v9;
    *(uint32_u *)&local_138[8] = v10;
    v11 = (struct s_1433952c0_33 *)a1->f0x0_64;
    v12 = (struct s_1433952c0_34 *)a1->f0x10_64;
    sub_140d51c60(v11, v12, 1, local_2c8, local_2c4, local_138);
    *(uint64_u *)local_148 = v9;
    *(uint32_u *)&local_148[8] = v10;
    sub_140d51c60(v11, v12, 0, local_2c0, local_2bc, local_148);
    v13 = (void *)((uint64_t)(uint32_t)(((uint64_t)a3 << 2) + 0x1887ee78) + 1);
    *(ptr_u *)&local_2bc[4] = v13;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(local_308 + (v14 << 2) + 64);
        if (v15 == -1) goto continue_b8;
        v13 = (void *)v2->f0x8_64;
        v16 = v13 + (uint64_t)v15 * 48;
        if (*(uint8_t *)(v16 + 44) == 1) {
            v17 = *(uint128_t *)(v16 + 16);
            sub_144e40a00(*(uint64_u *)&local_2bc[12], &local_2d8);
            local_298 = *(uint128_t *)v4;
            sub_144dc3790(&local_298, &local_248);
            v18 = v_fsub32x4(v17, local_248);
            local_268 = v17;
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = local_2d8;
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), 0x3f80000000000000), 0, 0, 1, 6, 3);
            sub_14016b380(&local_258, &local_268);
            v29 = local_2d8;
            local_288 = v17;
            v30 = v_fadd32x4(v29, local_258);
            local_278 = u128(0x3f800000, 0x0);
            local_2d8 = v30;
            local_2a8 = v28;
            sub_1410ccec0(local_128, &local_288, &local_2a8, &local_278);
            v31 = *(v256_u *)((void *)v1 + 64);
            *(v256_u *)&local_238[16] = *(v256_u *)((void *)v1 + 80);
            *(v256_u *)local_238 = v31;
            v32 = *(uint128_t *)v4;
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_238[48] = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
            sub_14095b370(local_198, local_238, local_128);
            v34 = *(float_u *)&g_1492e1a64;
            v35 = v_shuffle32x4(v_fmul32x4(v28, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), 0x3f80000000000000)), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = local_2d8;
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = as_f32(rsqrtss((uint32_t)v41));
            v43 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v41)), 0, 32) & insert128(v41, as_u32(f32_fma(f32_fma(v42 * v42 * as_f32((uint32_t)v41), -0.5f, 0.5f), v42, v42) * as_f32((uint32_t)v41)), 0, 32), v3->f0x8_32, v3->f0xc_32);
            v44 = v1->f0x30_8;
            v45 = v3->f0x10_32;
            v46 = (uint32_t)(*(uint64_u *)&local_2bc[4] + v14);
            v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v44 << 3));
            v48 = *(v256_u *)&local_198[32];
            v49 = *(v256_u *)local_198;
            v50 = (uint32_t)(((uint64_t)v1 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_238 = (((uint32_t)v44 & 0x1f) << 17) | v50 | ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v50 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_238[4] = 0;
            *(uint64_u *)&local_238[8] = 0;
            *(uint64_u *)&local_238[16] = v46;
            *(uint32_u *)&local_238[24] = v3->f0x0_32;
            *(ptr_u *)&local_238[32] = v1;
            *(uint32_u *)&local_238[40] = 0xffffffff;
            *(v256_u *)&local_238[80] = v48;
            *(v256_u *)&local_238[48] = v49;
            *(uint32_u *)&local_238[112] = 0x3f800000;
            *(uint32_u *)&local_238[116] = v43;
            v51 = (uint128_t)as_u32(1.0f / (v34 + 1.0f));
            *(uint64_u *)&local_238[124] = (uint64_t)v_fcmp_olt32x4(v_shuffle32x4(v37, (uint128_t)as_u32(v34) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_shuffle32x4(v37, (uint128_t)as_u32(v34), 0, 4, 2, 3)) & (uint64_t)v_fmul32x4(v_shuffle32x4(insert128(v37, as_u32(as_f32((uint32_t)v37) + v34), 0, 32), (uint128_t)as_u32(v34 - as_f32((uint32_t)v37)), 0, 4, 2, 3), v_shuffle32x4(v51, v51, 0, 0, 0, 0));
            v52 = *(float_u *)&local_198[48];
            *(uint32_u *)&local_238[132] = v45;
            *(uint8_t *)&local_238[136] = 0.0f > v52;
            v13 = (void *)sub_143395870(local_238);
        }
    continue_b8:
        v14 = v14 + 1;
    } while (v14 != 4);
    return v13;
}

uint64_t sub_143395870(struct s_143395870_0 *a1)
{
    uint64_t v1, v3;
    struct s_143395870_32 *v2;
    uint8_t v4;
    float v5;
    uint8_t local_29;
    uint8_t local_28[24];

    local_29 = 0;
    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_143395870_32 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        sub_140b6c670(v2, (void *)a1 + 48);
        sub_144e90390(v2, 0xff7680dc, a1->f0x74_32);
        sub_144e90390(v2, 0xc052dea7, a1->f0x70_32);
        sub_144e90390(v2, 0x89f230a2, a1->f0x7c_32);
        v3 = sub_144e90390(v2, 0x37418674, a1->f0x80_32);
        v4 = a1->f0x88_8;
        v2->f0x388_8 = v4;
        if (local_29 == 1) {
            v5 = a1->f0x84_f32;
            v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(50.0f, v5));
            return sub_140b6c9d0(v2);
        }
        v2 = (struct s_143395870_32 *)((v3 & 0xffffffffffffff00) | v4);
    }
    return (uint64_t)v2;
}
