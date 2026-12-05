#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145deea40.h"
#include "unsorted/140049600.h"
#include "unsorted/1415ae860.h"
#include "unsorted/141cb4230.h"
#include "unsorted/1441927b0.h"
#include "unsorted/144193190.h"
#include "unsorted/1441931c0.h"
#include "unsorted/144ed0ab0.h"

uint64_t sub_145deea40(struct class_1465af680 *a1, void *a2)
{
    struct s_145deea40_32 *v1;
    struct s_145deea40_33 *v2, *v4, *v5;
    uint64_t v3, v6, v8, v11, v13, v15, v18, v25;
    float v7, v9, v10, v14, v16, v17, v23;
    int32_t v12;
    uint32_t v19, v26;
    int8_t v20;
    uint128_t v21, v22, v24;

    if ((uint8_t)sub_141cb4230(a1->f0x1c_32) != 0) {
        v1 = (struct s_145deea40_32 *)a1->f0x2d0_64;
        v2 = (struct s_145deea40_33 *)v1->f0x88_64;
        if (v2 == NULL) {
            return (uint64_t)v1;
        }
        v3 = sub_144193190(v2);
        v4 = *(ptr_u *)(a1->f0x2d0_64 + 136);
        if ((uint8_t)v3 == 0) {
            v1 = (struct s_145deea40_32 *)sub_1441931c0(v4);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v5 = *(ptr_u *)(a1->f0x2d0_64 + 136);
                a1->f0x340_32 = 1;
                v6 = *(uint64_u *)&g_146df5b88;
                v7 = v5->f0x30_f32;
                v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                a1->f0x350_f32 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), (v5->f0x34_f32 - v7) * 3.051851e-5f, v7);
                v9 = v5->f0x40_f32;
                v10 = v5->f0x44_f32;
                v11 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
                *(uint64_u *)&g_146df5b88 = v11;
                v12 = (uint32_t)v11 & 0x7fff;
                a1->f0x354_f32 = f32_fma((float)v12, (v10 - v9) * 3.051851e-5f, v9);
                *(uint128_t *)((void *)a1 + 864) = *(uint128_t *)a2;
                v1 = (struct s_145deea40_32 *)(uint64_t)(uint32_t)v12;
            }
        } else {
            a1->f0x340_32 = 0;
            v13 = *(uint64_u *)&g_146df5b88;
            v14 = v4->f0x30_f32;
            v15 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
            a1->f0x348_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v15 & 0x7fff), (v4->f0x34_f32 - v14) * 3.051851e-5f, v14) * 1000.0f);
            v16 = v4->f0x20_f32;
            v17 = v4->f0x24_f32;
            v18 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
            *(uint64_u *)&g_146df5b88 = v18;
            v1 = (struct s_145deea40_32 *)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v18 & 0x7fff), (v17 - v16) * 3.051851e-5f, v16) * 1000.0f);
            a1->f0x344_32 = (uint32_t)(uint64_t)v1;
        }
    } else {
        v19 = a1->f0x340_32;
        if (v19 == 1) {
            if ((a1->f0x4a1_8 & 1) != 0) {
                *(uint128_t *)((void *)a1 + 864) = *(uint128_t *)a2;
            }
            v20 = a1->f0x4a0_8;
            v1 = (struct s_145deea40_32 *)(((uint64_t)v19 & 0xffffffffffffff00) | (uint8_t)v20);
            if (v20 >= 0) {
                v21 = v_fsub32x4(*(uint128_t *)((void *)a1 + 864), *(uint128_u *)a2);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = a1->f0x350_f32;
                v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                a1->f0x4a0_8 = ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) >= v23 * v23) << 7) | v20;
                a1->f0x358_32 = 0;
            }
        } else if (v19 == 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v25);
            v26 = (uint32_t)v25 - a1->f0x490_32;
            if (v26 < a1->f0x344_32) {
                v1 = (struct s_145deea40_32 *)(uint64_t)v26;
            } else {
                a1->f0x4a0_8 = a1->f0x4a0_8 | 0x80;
                v1 = (struct s_145deea40_32 *)(uint64_t)v26;
            }
        } else {
            v1 = (struct s_145deea40_32 *)(uint64_t)v19;
        }
    }
    return (uint64_t)v1;
}
