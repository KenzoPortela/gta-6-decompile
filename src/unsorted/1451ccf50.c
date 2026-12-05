#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451ccf50.h"
#include "unsorted/140001000.h"
#include "unsorted/140019db0.h"
#include "unsorted/140038430.h"
#include "unsorted/1400461f0.h"
#include "unsorted/14004b990.h"
#include "unsorted/140a554c0.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/144e695b0.h"
#include "unsorted/1451cd250.h"
#include "unsorted/1455db8cc.h"

void sub_1451ccf50(void)
{
    void *v1, *v12, *v23;
    uint64_t v2, v4, v7, v9, v10, v21, v22, v25;
    uint32_t v3, v8;
    uint8_t v5;
    uint128_t v6, v13, v14, v15, v16;
    uint16_t v11;
    float v17, v18, v19, v20;
    int32_t v24;

    v1 = *(ptr_u *)&g_146b4d758;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) == 0) {
            v4 = 88;
        } else {
            v4 = 92;
        }
    }
    *(uint8_t *)&g_1489599e4 = 0;
    v6 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 1840);
    v7 = *(int32_u *)&g_14a210d14;
    *(uint32_u *)&g_14895bde8 = 0;
    *(uint32_u *)&g_14895e1f0 = 0;
    *(uint32_u *)&g_1489599e0 = 0;
    v8 = *(uint32_u *)(g_1488ce010 + (v7 << 2));
    if (v8 == 0) {
        return;
    }
    v9 = (v7 << 4) + (v7 << 5);
    v10 = 0;
    do {
        v11 = *(uint16_u *)(g_1488cda10 + v7 * 768 + (v10 << 1));
        v12 = v1 + (uint64_t)v11 * 976;
        v13 = sub_144e695b0(v12);
        v14 = v_fsub32x4(v6, *(uint128_u *)v12);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        v19 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * v17, 0.5f), v18, v18) * v17));
        if (!(v19 > 0.0f)) {
            v20 = 100000.0f;
        } else {
            v20 = as_f32((uint32_t)v13) / v19;
        }
        if (((uint32_t)*(uint16_u *)(v12 + 124) & 0x1c0) == 0 || *(uint64_u *)(v12 + 832) == 0) {
            v21 = 0xffffffff;
        } else {
            v21 = sub_1451cd250(v12, (*(uint32_u *)((void *)&g_1488ce080 + v9 + ((uint64_t)((uint32_t)v11 >> 5) << 2)) >> ((uint32_t)v11 & 0x1f)) & 1);
        }
        if ((*(uint32_u *)((void *)&g_1488ce020 + v9 + ((uint64_t)((uint32_t)v11 >> 5) << 2)) >> ((uint32_t)v11 & 0x1f)) & 1) {
            *(uint8_t *)&g_1489599e3 = 1;
            v22 = 9232;
            v23 = (void *)&g_14895e1f0;
        } else {
            v22 = 8;
            v23 = (void *)&g_14895bde8;
        }
        v10 = v10 + 1;
        v24 = *(uint32_u *)v23;
        *(uint32_u *)v23 = v24 + 1;
        v25 = v22 + (uint64_t)&g_1489599e0 + (int64_t)v24 * 24;
        *(uint32_u *)(v25 + 4) = *(uint32_u *)(v12 + 840);
        *(float_u *)v25 = v20;
        *(uint32_u *)(v25 + 8) = v11;
        *(uint32_u *)(v25 + 12) = v21;
    } while (v8 != v10);
    return;
}
