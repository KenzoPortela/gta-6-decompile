#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580db80.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c20.h"
#include "unsorted/140218100.h"
#include "unsorted/1404a9040.h"
#include "unsorted/141a3ae60.h"
#include "unsorted/141c6d9b0.h"
#include "unsorted/1440d8ae0.h"
#include "unsorted/14580d730.h"

uint64_t sub_14580db80(void *a1, struct s_14580db80_1 *a2, struct s_14580db80_2 *a3, struct s_14580db80_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1;
    v256_t v2, v3, v4, v6, v7, v8;
    struct s_14580db80_32 *v5;
    uint32_t v9, v22, v23;
    uint8_t v10;
    uint128_t v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28;
    void *v14;
    uint8_t local_98[8];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a5;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v1 + 16))) & 7) != 0) {
        v2 = *(v256_u *)v1;
        v3 = *(v256_u *)(v1 + 32);
        v4 = *(v256_u *)(v1 + 64);
        *(v256_u *)((void *)a2 + 80) = *(v256_u *)(v1 + 80);
        *(v256_u *)((void *)a2 + 64) = v4;
        *(v256_u *)((void *)a2 + 32) = v3;
        *(v256_u *)a2 = v2;
    } else {
        v5 = (struct s_14580db80_32 *)a6;
        v6 = *(v256_u *)v5;
        v7 = *(v256_u *)((void *)v5 + 32);
        v8 = *(v256_u *)((void *)v5 + 64);
        v9 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v5 + 16)));
        *(v256_u *)((void *)a2 + 80) = *(v256_u *)((void *)v5 + 80);
        *(v256_u *)((void *)a2 + 64) = v8;
        *(v256_u *)((void *)a2 + 32) = v7;
        *(v256_u *)a2 = v6;
        v10 = ~(uint8_t)v9;
        if ((v10 & 7) != 0) {
            return ((uint64_t)v9 & 0xffffffffffffff00) | v10;
        }
        ((float (*)(FD_ANYARGS))sub_14580ddd0)(a3->f0x38_32, v5->f0x8_32, a4->f0x0_32, a4->f0x4_32, local_98,   &v1);
        if ((uint8_t)v1 == 0) {
            *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)v5;
        } else {
            v11 = *(uint32_u *)local_98;
            v12 = *(uint128_t *)v5;
            v13 = *(uint32_u *)&local_98[4];
            v14 = (void *)a3 + 16;
            v15 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)v14, v12));
            local_88 = 0;
            local_68 = v15;
            local_78 = v12;
            v1 = sub_14580d730(a1, &local_78, &local_68, &local_88);
            if ((uint8_t)v1 != 0) {
                *(uint128_t *)((void *)a2 + 16) = v15;
                a2->f0x51_8 = a2->f0x51_8 | 1;
            } else {
                v16 = v_fsub32x4(local_88, *(uint128_u *)v5);
                v17 = v_fmul32x4(v16, v16);
                v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                v20 = rsqrtps(v19);
                v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
                *(uint32_u *)a7 = v21;
                v22 = a4->f0x0_32;
                v23 = a4->f0x4_32;
                v24 = ((float (*)(FD_ANYARGS))sub_141a3bd50)(v21, v22, v23,   &v1);
                if (as_f32((uint32_t)v24) > 0.4f) {
                    v25 = ((float (*)(FD_ANYARGS))sub_1440de210)(v22, v23,   &v1);
                    v26 = (uint32_t)v25;
                    *(uint128_t *)((void *)a2 + 16) = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_t *)v14, *(uint128_u *)v5);
                } else {
                    v27 = (uint32_t)v24;
                    v28 = (uint32_t)v21;
                    *(uint128_t *)((void *)a2 + 16) = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)v14, v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), u128(0x3f800000, 0x0), *(uint128_u *)v5));
                }
            }
        }
    }
    return v1;
}

float sub_14580ddd0(uint128_t a1, float a2, float a3, float a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v4, v9;
    float v3, v5, v6, v7, v8;

    v1 = (void *)a5;
    v2 = sub_141a3bd90();
    v3 = a3 * a3;
    v4 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = as_f32((uint32_t)v4) / (v3 + v3);
    v6 = as_f32(as_u32(a4) ^ 0x80000000) / a3;
    v7 = as_f32((uint32_t)a1) - (a2 + *(float_u *)&g_149aa33e4);
    v8 = f32_fma(v6, v6, v5 * -4.0f * v7);
    if (!(0.0f > v8)) {
        v9 = insert128(v4, as_u32((f32_sqrt(v8) - v6) / (v5 + v5)), 0, 32);
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v9, insert128(a1, as_u32(v7), 0, 32), 0, 4, 2, 3), v9, 0, 1, 4, 4);
    }
    return v8;
}
