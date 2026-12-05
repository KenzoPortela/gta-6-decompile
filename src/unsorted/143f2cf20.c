#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f2cf20.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ec0.h"
#include "unsorted/1413d7360.h"
#include "unsorted/142e52620.h"
#include "unsorted/1455db8cc.h"

void sub_143f2cf20(void *a1, struct s_143f2cf20_1 *a2, struct s_143f2cf20_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v14;
    uint64_t v10, v12;
    uint32_t v11, v13;

    if (*(uint8_t *)(a1 + 132) == 1) {
        v1 = a2->f0xc_f32;
        if (v1 == 1.0f) {
            v2 = a2->f0x10_f32;
            if (v2 == 1.0f) goto L_b5;
        }
        a3->f0x1c_8 = 1;
        a3->f0x0_f32 = v1 * v1;
        v3 = a2->f0x10_f32;
        a3->f0x4_f32 = v3 * v3;
    L_b5:
        v4 = a2->f0x14_f32;
        if (v4 == 1.0f) {
            v5 = a2->f0x18_f32;
            if (v5 == 1.0f) goto L_b9;
        }
        a3->f0x1c_8 = 1;
        a3->f0x8_f32 = v4 * v4;
        v6 = a2->f0x18_f32;
        a3->f0xc_f32 = v6 * v6;
    }
L_b9:
    if (*(uint8_t *)(a1 + 133) == 1) {
        v7 = a2->f0x4_f32;
        if (v7 == 1.0f) {
            v8 = a2->f0x8_f32;
            if (v8 == 1.0f) goto L_b14;
        }
        a3->f0x1d_8 = 1;
        a3->f0x10_f32 = v7 * v7;
        v9 = a2->f0x8_f32;
        a3->f0x14_f32 = v9 * v9;
    }
L_b14:
    if (a2->f0x1c_8 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v11 = *(uint32_u *)v10;
    if (((uint8_t)v11 & 6) != 0) {
        v12 = 296;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v13 = *(uint32_u *)v10;
        } else {
            v13 = v11;
        }
        v12 = (uint64_t)((v13 & 0x20) >> 5 << 7) + 168;
    }
    v14 = *(float_u *)(g_14a15e080 + v12);
    if (v14 > 1.0f) {
        a3->f0x18_f32 = v14 * v14;
        a3->f0x1d_8 = 1;
    }
    return;
}
