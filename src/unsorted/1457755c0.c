#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457755c0.h"
#include "unsorted/140341340.h"
#include "unsorted/1405288e0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140bc0b90.h"
#include "unsorted/141081720.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/143c5a1e0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144edc710.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1451b9ca0.h"
#include "unsorted/1452f0250.h"

void sub_1457755c0(struct s_1457755c0_0 *a1, struct s_1457755c0_1 *a2, void *a3)
{
    uint128_t v1, v6, v7, v8, v17, v22, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39;
    void *v2, *v3, *v4, *v5, *v12, *v13, *v20, *v21;
    v256_t v9, v10, v11, v14, v15, v16;
    float v18, v19;
    uint64_t v23, v25;
    uint8_t v24, v40;
    struct s_1457755c0_33 *v38;
    struct s_144e2d5a0_0 *v41;
    uint32_t v42, v43;
    uint8_t local_58[16];

    sub_140bc4c50((void *)a1 + 32);
    v1 = sub_145775ac0(a1, 0);
    if (a1->f0x1d0_32 != 0) {
        a1->f0x1d0_32 = 0;
    }
    sub_1451b9ca0((void *)a1 + 112, a2);
    v2 = (void *)a1 + 224;
    v3 = (void *)a2 + 16;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v2, *(uint128_u *)v3)) & 7) != 0) {
        *(uint128_t *)v2 = *(uint128_t *)v3;
    }
    v4 = (void *)a1 + 256;
    v5 = (void *)a2 + 32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v4, *(uint128_u *)v5)) & 7) != 0) {
        *(uint128_t *)v4 = *(uint128_t *)v5;
    }
    v6 = (uint32_t)v1;
    v7 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v8 = v_fneg32x4(v7);
    *(uint128_t *)local_58 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v3), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000))), v7, v8), *(uint128_u *)a2);
    sub_1451b9ca0((void *)a1 + 80, local_58);
    *(uint128_t *)((void *)a1 + 624) = *(uint128_t *)((void *)a2 + 80);
    a1->f0x268_64 = a2->f0x48_64;
    a1->f0xa4c_8 = *(uint8_t *)a3;
    v9 = *(v256_u *)((void *)a2 + 96);
    v10 = *(v256_u *)((void *)a2 + 128);
    v11 = *(v256_u *)((void *)a2 + 176);
    v12 = (void *)a1 + 2464;
    *(v256_u *)v12 = *(v256_u *)((void *)a2 + 160);
    *(v256_u *)&a1->f0x960_8 = v9;
    v13 = (void *)a1 + 2432;
    *(v256_u *)v13 = v10;
    *(v256_u *)&a1->f0x9b0_32 = v11;
    v14 = *(v256_u *)((void *)a2 + 208);
    v15 = *(v256_u *)((void *)a2 + 240);
    v16 = *(v256_u *)((void *)a2 + 288);
    *(v256_u *)((void *)a1 + 2576) = *(v256_u *)((void *)a2 + 272);
    *(v256_u *)((void *)a1 + 2512) = v14;
    *(v256_u *)((void *)a1 + 2544) = v15;
    *(v256_u *)((void *)a1 + 2592) = v16;
    if (a1->f0x960_8 != 1) {
        ((void (*)(FD_ANYARGS))sub_1415c5b50)(a1->f0x10_64,   &v17);
        a1->f0x15c_32 = v17;
        v18 = a1->f0x9b0_f32;
        if (v18 != 3.4028235e38f) {
            *(uint128_t *)local_58 = *(uint128_t *)v12;
            v19 = a2->f0x8_f32;
        } else {
            v19 = a2->f0x8_f32;
            *(uint128_t *)local_58 = v_fmuladd32x4(*(uint128_t *)v2, u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)a2);
        }
        *(float_u *)&local_58[8] = v19 - as_f32((uint32_t)v17);
        sub_1451b9ca0((void *)a1 + 144, local_58);
        v20 = (void *)a1 + 192;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)v20)) & 7) != 0) {
            *(uint64_u *)v20 = 0;
            *(uint64_u *)(v20 + 8) = 0x3f800000;
        }
    } else {
        a1->f0x15c_f32 = f32_max_x86(0.0f, a2->f0x8_f32 - a1->f0x978_f32);
        sub_1451b9ca0((void *)a1 + 144, (void *)a1 + 2416);
        v21 = (void *)a1 + 192;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v21, *(uint128_u *)v13)) & 7) != 0) {
            *(uint128_t *)v21 = *(uint128_t *)v13;
        }
    }
    a1->f0x17c_f32 = f32_max_x86(0.0f, a2->f0x8_f32 - a2->f0x3c_f32);
    a1->f0x19c_32 = a2->f0x40_32;
    v22 = *(uint128_t *)(((a1->f0x4e6_8 & 0x10) == 0 ? (uint64_t)a1 + 144 : (uint64_t)a1 + 528) + 16);
    v23 = sub_144dd0bd0(a1->f0x240_32);
    if ((v23 | a1->f0x990_64) != 0) {
        v24 = a1->f0x961_8 ^ 1;
    } else {
        v24 = 1;
    }
    v25 = sub_1450fb340(a1->f0x140_32);
    if (v25 != 0) {
        v26 = a1->f0x80_32;
        v27 = *(uint128_t *)(v25 + 112);
        v28 = a1->f0x84_32;
        v29 = a1->f0x88_32;
        v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v31 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)(v25 + 96), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(v25 + 80), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(v25 + 64), v27)));
        v32 = v_shuffle32x4(v31, v27, 0, 1, 2, 7);
        v33 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v32));
        v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
        v35 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v27), 0, 1, 2, 7);
        v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v37 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
    } else {
        v37 = *(uint128_t *)&a1->f0x80_32;
    }
    v38 = (struct s_1457755c0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v39 = sub_145775a60(v38);
    v40 = (a1->f0x4e6_8 >> 6) & 1;
    a1->f0x264_8 = v24 & (a2->f0x40_f32 > as_f32((uint32_t)v39)) & (as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2)) - as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2)) > a1->f0x17c_f32);
    a1->f0x265_8 = v40;
    v41 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v38);
    v42 = 4 - (uint32_t)!(as_f32((uint32_t)sub_144e2d5a0(v41, v38->f0x8_64 & 0xfffffffffffffff0, local_58, 0, 0)) >= 2.001f);
    v43 = a2->f0x38_8 == 0 ? 0 : v42;
    if (v43 != a1->f0x200_32) {
        a1->f0x200_32 = v43;
    }
    return;
}

float sub_145775a60(struct s_145775a60_0 *a1)
{
    uint128_t v1, v2;

    ((void (*)(FD_ANYARGS))sub_140529240)(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156),   &v1);
    ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v2);
    return (as_f32((uint32_t)v1) + 0.64f) * as_f32((uint32_t)v2);
}

float sub_145775ac0(struct s_145775ac0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_145775ac0_33 *v2;
    uint32_t v3;
    uint8_t v4;
    float v5, v6, v7, v8;
    uint8_t local_28[8];

    v1 = a1->f0x950_64 + (((uint32_t)a1->f0x4e4_16 & 8) >> 3 << 6);
    v2 = (struct s_145775ac0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        v3 = *(uint32_u *)(v1 + 304);
    } else {
        sub_141083180(v2->f0x8_64, local_28, (void *)v2 + 5264, v2->f0x1318_32);
        v4 = a1->f0x4e4_8 & (uint8_t)a2;
        v5 = f32_min_x86(*(float_u *)&local_28[4], 2.0f);
        v6 = *(float_u *)(v4 == 0 ? v1 + 308 : v1 + 296);
        v7 = *(float_u *)(v4 != 0 ? v1 + 292 : v1 + 304);
        if (!(v5 > 1.5f)) {
            v8 = 1.5f;
        } else {
            v8 = 0.5f;
        }
        v3 = as_u32((v6 - v7) * (v5 - as_f32((uint32_t)-(int32_t)(1.5f < v5) & 0x3fc00000)) / v8 + v7);
    }
    return as_f32(v3);
}
