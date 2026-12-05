#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145587a60.h"
#include "unsorted/14005c700.h"
#include "unsorted/1402a1900.h"
#include "unsorted/142072a90.h"
#include "unsorted/144e9c050.h"

int32_t sub_145587a60(struct s_145587a60_0 *a1, struct s_145587a60_1 *a2, struct s_145587a60_2 *a3, void *a4)
{
    uint64_t rdi;
    uint32_t v1, v4, v11, v12;
    int32_t v2, v16;
    uint128_t v3, v14, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    void *v5, *v6, *v8, *v13, *v15, *v23;
    uint64_t v7, v9, v10, v17, v24;
    int16_t v18;
    float v37;
    uint8_t local_1d8[32];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;

    v1 = a1->f0x4_32;
    v2 = v1 & 0xf;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (v1 >> 4) & 0xfffff;
        v5 = *(ptr_u *)(a2->f0x80_64 + 16);
        if ((a2->f0x10_8 & 1) == 0) {
            v6 = (void *)a2->f0x78_64;
            rdi = 0;
            v3 = 0;
            do {
                v7 = (uint64_t)local_1d8 + rdi + 80;
                *(uint128_t *)v7 = *(uint128_t *)(v6 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v5 + (v4 >> 13 << 4)) + ((uint64_t)(v4 & 0x1fff) << 1)) << 4));
                v3 = v_fadd32x4(v3, *(uint128_u *)v7);
                rdi = rdi + 16;
                v4 = v4 + 1;
            } while ((uint32_t)(v2 << 4) != rdi);
        } else {
            rdi = (uint32_t)(v2 << 4);
            v8 = *(ptr_u *)(a2->f0x70_64 + 16);
            v9 = 0;
            v3 = 0;
            do {
                v10 = (uint64_t)local_1d8 + v9 + 80;
                v11 = *(uint16_u *)(*(uint64_u *)(v5 + (v4 >> 13 << 4)) + ((uint64_t)(v4 & 0x1fff) << 1));
                v12 = ((v11 >> 1) * 0xc00d) >> 26;
                v13 = *(ptr_u *)(v8 + (v12 << 4));
                if (v13 == NULL) {
                    *(uint128_t *)v10 = *(uint128_t *)(a2->f0x78_64 + (v11 << 4));
                    v14 = *(uint128_t *)v10;
                } else {
                    v15 = v13 + (uint64_t)(v11 + v12 * 0xfffff556) * 6;
                    v14 = v_fmuladd32x4(v_fmul32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v15, *(uint16_u *)(v15 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), u128(0x3780000037800000, 0x3780000037800000)), *(uint128_t *)((void *)a2 + 96), *(uint128_u *)a2->f0xe0_64);
                    *(uint128_t *)v10 = v14;
                }
                v3 = v_fadd32x4(v14, v3);
                v9 = v9 + 16;
                v4 = v4 + 1;
            } while (rdi != v9);
        }
    }
    v16 = a3->f0x6460_32;
    if (v16 < 1) {
        v17 = 0;
    } else {
        v18 = a1->f0xc_16;
        v19 = (uint128_t)as_u32((float)v2);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = rcpps(v20);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v3);
        v23 = (void *)a3 + 0x5660;
        v24 = 1;
        v17 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            if (v18 >= *(int16_u *)(v23 + 34)) goto continue_145587cad;
            if ((int16_t)a1->f0x10_16 >= *(int16_u *)(v23 + 38) || (int16_t)a1->f0x14_16 >= *(int16_u *)(v23 + 42) || *(int16_u *)(v23 + 32) >= (int16_t)a1->f0xe_16 || *(int16_u *)(v23 + 36) >= (int16_t)a1->f0x12_16 || *(int16_u *)(v23 + 40) >= (int16_t)a1->f0x16_16) goto continue_145587cad;
            v25 = *(uint128_t *)(v23 + 48);
            v26 = *(uint128_t *)(v23 + 64);
            v27 = *(uint128_t *)(v23 + 96);
            v28 = *(uint128_t *)(v23 + 80);
            v29 = v_shuffle32x4(v_fmul32x4(v25, v22), 0, 0, 1, 2, 7);
            v30 = v_shuffle32x4(v_fmul32x4(v26, v22), 0, 0, 1, 2, 7);
            v31 = v_shuffle32x4(v_fmul32x4(v27, v22), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
            v33 = v_shuffle32x4(v_fmul32x4(v28, v22), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v31, 0, 2, 4, 6), v_shuffle32x4(v33, v31, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v32, v34, 0, 2, 4, 6), v_shuffle32x4(v32, v34, 1, 3, 5, 7)), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v26, v25, 3, 0, 7, 4), v28, 2, 0, 7, 7), v27, 0, 1, 2, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_145587cad;
            if (a4 == NULL) break;
            v35 = *(uint128_t *)v23;
            local_198 = v_fsub32x4(*(uint128_t *)(v23 + 16), v35);
            local_1b8 = v22;
            local_1a8 = v35;
            v36 = sub_144e9cad0(&local_1a8, &local_198, &local_1b8);
            v37 = as_f32((uint32_t)v36) + -0.5f;
            *(float_u *)a4 = f32_fma(f32_max_x86(as_f32((uint32_t)(insert128(v36, as_u32(v37), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v37), -2.0f, 1.0f);
            break;
        continue_145587cad:
            v17 = (v17 & 0xffffffffffffff00) | (uint8_t)(v24 < (uint64_t)v16);
            if (v24 != (uint64_t)v16) {
                v23 = v23 + 112;
                v24 = v24 + 1;
            } else {
                break;
            }
        }
    }
    return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1);
}
