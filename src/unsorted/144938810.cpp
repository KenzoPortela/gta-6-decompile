#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144938810.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1418c10e0.h"
#include "unsorted/144367000.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/1455db8cc.h"

void sub_144938810(struct s_144938810_0 *a1, struct class_1466998a0 *a2, struct s_144938810_2 *a3)
{
    uint8_t v1, v5;
    uint64_t v2;
    uint32_t v3, v12, v17, v18, v19, v20, v21, v35, v36, v37, v38, v39;
    struct s_144938810_34 *v4, *v40;
    uint128_t v6, v7, v9, v13, v14, v15, v22, v23, v24, v25, v26, v27, v28, v29, v34;
    void *v8;
    float v10, v11, v30, v31, v32, v33, v41, v42;
    struct s_144938810_37 *v16;
    uint32_t local_ec;
    uint128_t local_e8;
    uint64_t local_d8;

    v1 = a1->f0x60_8;
    if (v1 == 2) {
        v2 = 0;
    } else {
        if (v1 < 2) {
            v3 = v1 == 0;
        } else {
            v3 = a1->f0x1060_32;
        }
        v2 = 1 - v3;
    }
    v4 = (struct s_144938810_34 *)a1->f0x20_64;
    v5 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v2 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_d8))->ctor_2(a2, v5, (uint32_t)v2);
    local_d8 = (uint64_t)&g_14669b0e0;
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 2960);
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 3120);
    v8 = (void *)a1->f0xfd0_64;
    if (v8 == NULL) {
        v9 = a1->f0xfd8_32;
    } else {
        v9 = VCALL(v8, 1)(v8, a2, v5, (uint32_t)v2);
    }
    v10 = a1->f0xfc8_f32;
    v11 = a1->f0xfcc_f32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = a1->f0x1084_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v12 = a1->f0x1084_32;
    }
    v13 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    local_ec = (v12 >> 4) & 1;
    v15 = v_fmuladd32x4(v14, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v13, u128(0x3f800000, 0x0)));
    v16 = (struct s_144938810_37 *)a1->f0xf40_64;
    v17 = a1->f0x102c_32;
    v18 = a1->f0x1030_32;
    v19 = a1->f0x1024_32;
    v20 = a1->f0x1028_32;
    v21 = a1->f0x1018_32;
    v22 = v_fadd32x4(v15, v15);
    v23 = v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v6, v6, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v13)));
    v24 = (uint32_t)v23;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = rcpps(v25);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v_shuffle32x4(v23, v23, 1, 1, 5, 5));
    v28 = rcpps(v27);
    v29 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v30 = as_f32((uint32_t)v_select32x4(v29, v_fmuladd32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)), v27));
    v31 = v30 * v30;
    v32 = v31 * v31;
    v33 = f32_fma(v32 * v32 * v30, f32_fma(v31, f32_fma(v31, f32_fma(v31, f32_fma(v31, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v31 * v30, f32_fma(v31, f32_fma(v31, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v29 & (((uint32_t)v27 & 0x80000000) | 0x3fc90fdb)) + v30));
    v34 = v_shuffle32x4(v23, v23, 1, 1, 3, 3);
    v35 = a1->f0x1034_32;
    v36 = v4->f0x8c_32;
    v37 = v4->f0x90_32;
    v38 = v16->f0x780_32;
    v39 = v16->f0x784_32;
    local_e8 = v7;
    sub_144367000(((struct s_144367000_0 *)(a3)), &local_e8, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v23)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v34)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v33 + as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v33), 0, 32))), insert128(v9, as_u32(f32_fma(v11 - v10, as_f32((uint32_t)v9), v10)), 0, 32), v21, v20, v19, v18, v17, v35, v36, v37, v38, v39, ((uint64_t)(&local_ec)));
    v40 = (struct s_144938810_34 *)a1->f0x20_64;
    v41 = f32_min_x86(f32_max_x86(as_f32((uint32_t)sub_144938cc0(((struct s_144938cc0_0 *)(v40)), a1->f0x1034_32)), 0.1f), 1.0f);
    a3->f0xa4_f32 = v41;
    a3->f0xa8_f32 = f32_max_x86(a3->f0xa8_f32, v41);
    v42 = f32_min_x86(f32_max_x86(as_f32((uint32_t)sub_1418c1440(((struct s_140047cc0_0 *)(v40)))), 0.1f), 1.0f);
    a3->f0xa8_f32 = v42;
    a3->f0xa4_f32 = f32_min_x86(v41, v42);
    a3->f0xb4_f32 = f32_min_x86(f32_max_x86(a1->f0x101c_f32, 0.0f), 1.0f);
    a3->f0xbc_f32 = f32_min_x86(f32_max_x86(a1->f0x1020_f32, 0.0f), 1.0f);
    *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 3616);
    return;
}

float sub_144938cc0(struct s_144938cc0_0 *a1, float a2)
{
    float v1;

    v1 = a1->f0x9c_f32;
    return f32_fma(a2, a1->f0xa0_f32 - v1, v1);
}
