#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453bd150.h"
#include "unsorted/14005c700.h"
#include "unsorted/1402a1900.h"
#include "unsorted/144e9b6c0.h"

int32_t sub_1453bd150(struct s_1453bd150_0 *a1, struct s_1453bd150_1 *a2, struct s_1453bd150_2 *a3, struct s_1453bd150_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v5, v7, v8, v9, v10, v11, v12, v13;
    uint64_t v4, v6, v19, v24, v28, v29, v34;
    uint128_t v14, v15, v16, v26;
    uint32_t v17, v18, v20, v22, v30, v31;
    void *v21, *v23, *v25, *v27, *v32, *v33;
    uint8_t local_1a8[48];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[256];

    if (a4->f0x0_32 != a1->f0xc8_32) {
        return 0;
    }
    v1 = a2->f0x8_f32;
    v2 = a3->f0x8_f32;
    v3 = f32_max_x86(v2, v1) + 1.0f;
    v4 = a2->f0x0_64;
    v5 = f32_min_x86(v1, v2) + -1.0f;
    v6 = a3->f0x0_64;
    v7 = f32_round_ceil(v5);
    v8 = f32_round_ceil(v3);
    v9 = f32_min_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v6)) + -1.0f;
    v10 = f32_round_ceil(v9);
    if ((int16_t)(f32_to_i32_trunc(v10) - (v10 > v9)) >= (int16_t)a4->f0xe_16) {
        return 0;
    }
    if (((uint8_t)(v_fcmp_olt32x4((uint128_t)v4, (uint128_t)v6) >> 32) & 1) != 0) {
        v11 = as_f32((uint32_t)(v4 >> 32));
    } else {
        v11 = as_f32((uint32_t)(v6 >> 32));
    }
    v12 = v11 + -1.0f;
    v13 = f32_round_ceil(v12);
    if ((int16_t)(f32_to_i32_trunc(v13) - (v13 > v12)) >= (int16_t)a4->f0x12_16 || (int16_t)(f32_to_i32_trunc(v7) - (v7 > v5)) >= (int16_t)a4->f0x16_16) {
        return 0;
    }
    v14 = v_fadd32x4(v_fmax_x86_32x4((uint128_t)v6, (uint128_t)v4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_ftosi_rtz32x4(v_fround_rup32x4(v14));
    v16 = v_fcmp_olt32x4(v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v15))), v14);
    v17 = movemask64x2(v_shuffle32x4(v16, v16, 0, 0, 5, 5));
    if ((int16_t)a4->f0xc_16 >= (int16_t)((uint32_t)v15 + (v17 & 1))) {
        return 0;
    }
    if ((int16_t)a4->f0x10_16 >= (int16_t)((uint16_t)(v15 >> 32) + (uint32_t)((uint8_t)v17 >> 1)) || (int16_t)a4->f0x14_16 >= (int16_t)((v3 > v8) + f32_to_i32_trunc(v8))) {
        return 0;
    }
    v18 = a4->f0x4_32;
    v19 = a5;
    v20 = v18 & 0xf;
    if (v20 != 0) {
        v21 = (void *)a1->f0x78_64;
        v22 = (v18 >> 4) & 0xfffff;
        v23 = *(ptr_u *)(a1->f0x80_64 + 16);
        if ((a1->f0x10_8 & 1) == 0) {
            v24 = 0;
            do {
                *(uint128_t *)(local_1a8 + v24 + 80) = *(uint128_t *)(v21 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v23 + (v22 >> 13 << 4)) + ((uint64_t)(v22 & 0x1fff) << 1)) << 4));
                v24 = v24 + 16;
                v22 = v22 + 1;
            } while (v20 << 4 != v24);
        } else {
            v25 = (void *)a1->f0xe0_64;
            v26 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96));
            v27 = *(ptr_u *)(a1->f0x70_64 + 16);
            v28 = 0;
            do {
                v29 = (uint64_t)local_1a8 + v28 + 80;
                v30 = *(uint16_u *)(*(uint64_u *)(v23 + (v22 >> 13 << 4)) + ((uint64_t)(v22 & 0x1fff) << 1));
                v31 = ((v30 >> 1) * 0xc00d) >> 26;
                v32 = *(ptr_u *)(v27 + (v31 << 4));
                if (v32 == NULL) {
                    *(uint128_t *)v29 = *(uint128_t *)(v21 + (v30 << 4));
                } else {
                    v33 = v32 + (uint64_t)(v30 + v31 * 0xfffff556) * 6;
                    *(uint128_t *)v29 = v_fmuladd32x4(v26, v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v33, *(uint16_u *)(v33 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), *(uint128_u *)v25);
                }
                v28 = v28 + 16;
                v22 = v22 + 1;
            } while (v20 << 4 != v28);
        }
    }
    local_168 = *(uint128_t *)a3;
    local_178 = *(uint128_t *)a2;
    v34 = sub_1453bd460(&local_178, &local_168, v20, local_158, v19);
    return v34;
}

int32_t sub_1453bd460(void *a1, void *a2, int32_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    void *v1, *v4;
    uint64_t v2, v3;
    uint128_t v5;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[48];

    *(uint128_t *)local_78 = *(uint128_t *)a4;
    if (a3 >= 3) {
        v1 = a4 + 32;
        v2 = 3;
        v3 = (rbp & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = (void *)a5;
            *(uint128_t *)&local_78[16] = *(uint128_t *)v1;
            *(uint128_t *)&local_78[32] = *(uint128_t *)(v1 - 16);
            v5 = *(uint128_t *)a1;
            local_98 = *(uint128_t *)a2;
            local_88 = v5;
            if ((uint8_t)sub_144e9bd40(&local_88, &local_98, local_78, v4) != 0) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v2 < (uint32_t)a3);
            if (1 - (uint64_t)(uint32_t)(a3 - 1) + v2 == 2) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v1 = v1 + 16;
            v2 = v2 + 1;
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
