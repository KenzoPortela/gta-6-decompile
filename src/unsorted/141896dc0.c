#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141896dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140013e80.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1404184a0.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/141c58060.h"
#include "unsorted/141c581a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/14502f880.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452c8460.h"
#include "unsorted/1452f6e20.h"
#include "unsorted/145302dc0.h"

void class_146336900__vf7(uint64_t a1, struct s_141896dc0_1 *a2, struct s_141896dc0_2 *a3)
{
    uint64_t v1, v2, v3, v11;
    struct s_1452f6e20_2 *v4;
    struct s_141896dc0_32 *v5;
    struct s_14053fbe0_0 *v6;
    uint128_t v7, v8, v9, v13, v14, v15, v16;
    struct s_141896dc0_33 *v10;
    float v12, v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[40];
    uint64_t local_200;
    uint8_t local_1f8[39];
    uint8_t local_1b8[198];
    uint8_t local_e8[64];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x28_64;
    v4 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_228 = 0;
    *(uint32_u *)&local_228[16] = 0;
    *(uint128_u *)&local_228[24] = 0;
    local_200 = 0;
    sub_1452f6e20(local_228, v1, v4, v3, v2);
    if (*(uint8_t *)sub_14502f880(&g_149e49680, local_228) != 1) {
        return;
    }
    v5 = (struct s_141896dc0_32 *)a2->f0x18_64;
    if (v5->f0x30_8 != 2) {
        return;
    }
    if (a3->f0x4_32 == 0) {
        return;
    }
    v6 = (struct s_14053fbe0_0 *)a3->f0x8_64;
    do {
        sub_14053fbe0(v6, local_e8);
        v7 = *(uint128_t *)&local_e8[48];
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        local_238 = v9;
        sub_141c58060(local_228, 24, &local_238);
        sub_145302dc0(&local_228[32], v5);
        sub_145302dc0(&local_200, v5);
        *(uint8_t *)&local_1f8[38] = (uint8_t)VCALL(v5, 144)(v5, 1);
        *(uint8_t *)&local_1b8[193] = 0;
        sub_145302dc0(local_1b8, v5);
        v10 = (struct s_141896dc0_33 *)VCALL(v5, 22)(v5);
        v11 = sub_1452c8460(v6);
        *(uint32_u *)&local_1b8[12] = *(uint32_u *)(v10->f0x28_64 + (int64_t)(int32_t)v11 * 80 + 28);
        *(uint32_u *)&local_1f8[12] = 0x3f800000;
        *(uint8_t *)&local_1b8[197] = 0;
        local_258 = *(uint128_t *)((void *)v5 + 112);
        sub_144dc3790(&local_258, &local_248);
        v12 = *(float_u *)(v5->f0x20_64 + 44);
        v13 = v_fsub32x4(local_248, v9);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v16) / (v12 * v12);
        *(uint32_u *)&local_1f8[8] = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v16, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32) & insert128(0x43fa0000, as_u32(500.0f * f32_min_x86(1.0f, v17)), 0, 32)))) + 34;
        sub_141c581a0(local_228, 0, 6);
        *(uint64_u *)&local_1b8[84] = 8;
        v18 = *(ptr_u *)local_1b8;
        if (v18 != NULL) {
            sub_1450cb0e0(v18, local_1b8);
        }
        *(uint64_u *)local_1b8 = 0;
        v19 = *(ptr_u *)local_1f8;
        if (v19 != NULL) {
            sub_1450cb0e0(v19, local_1f8);
        }
        *(uint64_u *)local_1f8 = 0;
        v20 = (struct s_1450cb0e0_0 *)local_200;
        if (v20 != NULL) {
            sub_1450cb0e0(v20, &local_200);
        }
        local_200 = 0;
        v21 = *(ptr_u *)&local_228[32];
        if (v21 != NULL) {
            sub_1450cb0e0(v21, &local_228[32]);
        }
        v6 = (void *)v6 + 32;
    } while ((uint64_t)v6 != ((uint64_t)a3->f0x4_32 << 5) + a3->f0x8_64);
    return;
}
