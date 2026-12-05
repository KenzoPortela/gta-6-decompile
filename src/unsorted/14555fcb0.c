#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555fcb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140399380.h"
#include "unsorted/140d95330.h"
#include "unsorted/1455db8cc.h"

float sub_14555fcb0(struct s_14555fcb0_0 *a1)
{
    struct s_14555fcb0_34 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v13;
    uint128_t v11;
    uint8_t v12, v14;
    uint64_t v15, v16;

    if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 == -1) {
            sub_140d993b0(&g_14a01fe50);
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
        }
    }
    v1 = (struct s_14555fcb0_34 *)a1->f0x1188_64;
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_14a01fe40;
    }
    v2 = a1->f0x12f8_f32;
    v3 = f32_fma(as_f32(v1->f0x14_32 & 0x7fffffff), 0.05f, -0.25f);
    v4 = as_f32((uint32_t)as_u128(sinf(v2)));
    if (!(v4 > 0.0f)) {
        v4 = 0.0f;
    }
    v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3) * 4.0f));
    v6 = 6.2831855f * *(float_u *)&g_14abbef4c;
    v7 = f32_fma(v5, v6 * v4, a1->f0x12f4_f32);
    a1->f0x12f4_f32 = f32_fma(-6.2831855f, f32_round_floor(v7 * 0.15915494f), v7);
    v8 = a1->f0x12fc_f32;
    if (0.0f > v5) {
        v9 = -1.0f;
    } else {
        v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v5 == 0.0f) & 0x3f800000);
    }
    v10 = f32_fma(v9, v6 * v8, v2);
    v11 = insert128(0x40c90fdb, as_u32(v10), 0, 32);
    a1->f0x12f8_f32 = v10;
    if (!(3.1415927f > v2)) {
        v12 = 0;
    } else {
        v12 = (uint32_t)v_fcmp_ole32x4(0x40490fdb, v11) & (uint32_t)v_fcmp_olt32x4(v11, 0x40c90fdb);
    }
    if ((v12 & 1) != 0) {
        v13 = 4.5777764e-5f;
        v11 = 0x3f000000;
    } else {
        if (!(6.2831855f > v2)) {
            v14 = 1;
        } else {
            v14 = !(v10 >= 6.2831855f);
        }
        if (v14 != 0) {
            return as_f32((uint32_t)v11);
        }
        a1->f0x12f8_32 = 0;
        v13 = 3.0213325e-5f;
        v11 = 0x3c23d70a;
    }
    v15 = *(uint64_u *)&g_146df5b88;
    v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    *(uint64_u *)&g_146df5b88 = v16;
    a1->f0x12fc_f32 = f32_fma(v13, (float)(int32_t)((uint32_t)v16 & 0x7fff), as_f32((uint32_t)v11));
    return as_f32((uint32_t)v11);
}
