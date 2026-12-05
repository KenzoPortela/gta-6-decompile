#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14527f200.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140038650.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fb8420.h"
#include "unsorted/145033df0.h"
#include "unsorted/1452448d0.h"
#include "unsorted/14527f5b0.h"
#include "unsorted/145315a70.h"

void sub_14527f200(struct class_1463c2af0 *a1, void *a2)
{
    struct s_14527f200_32 *v1, *v5;
    struct s_14527f200_34 *v2;
    uint64_t v3, v18;
    float v4, v6, v7, v8, v9;
    uint128_t v10, v11, v12, v16, v17;
    uint8_t v13;
    uint32_t v14;
    struct s_14527f200_35 *v15;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_14527f200_32 *)a1->f0x10_64;
    v2 = *(ptr_u *)(v1->f0x38_64 + 8);
    v3 = *(uint64_u *)(v2->f0x0_64 + 136);
    if (v3 != (uint64_t)class_1466227b0__vf17) {
        v4 = as_f32((uint32_t)((fn_t)v3)(v2, a2, class_1466227b0__vf17));
        v5 = (struct s_14527f200_32 *)a1->f0x10_64;
    } else {
        v5 = v1;
        v4 = v2->f0x68_f32;
    }
    local_38 = *(uint128_t *)a2;
    sub_14527f380(v5, local_48, &local_38);
    v6 = *(float_u *)local_48;
    if (v4 > f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) {
        v7 = *(float_u *)&local_48[4];
        if (v4 > f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)) {
            v8 = *(float_u *)&local_48[8];
            if (v4 > f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) {
                v9 = *(float_u *)local_48;
                v10 = (uint128_t)as_u32(v8);
                goto L_b6;
            }
        }
    }
    v11 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
    v12 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)local_48, v11 ^ u128(0x8000000080000000, 0x8000000080000000)), v11);
    *(uint128_t *)local_48 = v12;
    v9 = as_f32((uint32_t)v12);
    v7 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
    v10 = v_shuffle64x2(v12, v12, 1, 2);
L_b6:
    v13 = 1;
    if (!(f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) > 0.001f) && !(f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) > 0.001f)) {
        v13 = f32_max_x86(as_f32((uint32_t)(v10 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v10)) > 0.001f;
    }
    a1->f0x489_8 = a1->f0x489_8 | v13;
    v14 = v1->f0x9c_32;
    v15 = (struct s_14527f200_35 *)sub_144d9f7c0(v14);
    v16 = *(uint128_t *)local_48;
    if (v15 != NULL) {
        v17 = v15->f0x63d8_32;
        v16 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16);
    }
    v18 = sub_144e63d10(v14);
    if (v18 != 0) {
        *(uint128_t *)(v18 + 1584) = v_fadd32x4(v16, *(uint128_u *)(v18 + 2112));
    }
    return;
}

uint128_t sub_14527f380(struct s_14527f380_0 *a1, struct s_14527f380_1 *a2, struct s_14527f380_2 *a3)
{
    uint64_t v1;
    float v2, v3, v4, v5, v6, v8, v9, v10, v11, v13, v14, v17, v18, v20, v22, v23;
    uint128_t v7, v12, v15, v16, v19, v21;
    uint8_t local_c8[12];

    if ((uint8_t)sub_14527f5b0(a1) != 0) {
        v1 = sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = *(float_u *)&g_14abbef4c;
            sub_1452448d0(sub_145033e90(v1), local_c8);
            v3 = *(float_u *)&local_c8[8];
            sub_1452448d0(sub_144ecfea0(v1), local_c8);
            v4 = *(float_u *)&local_c8[8];
            v5 = f32_fma(a3->f0x8_f32, v2, v4);
            v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, 0xc0490fdb));
            v7 = fmodf(v6 + v5, 6.2831855f);
            v8 = as_f32((uint32_t)v7) - v6;
            v9 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32)));
            v10 = v3 - v9;
            v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, 0xc0490fdb));
            v12 = fmodf(v11 + v10, 6.2831855f);
            v13 = as_f32((uint32_t)v12) - v11;
            v14 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32)));
            v15 = *(uint128_t *)a3;
            *(uint128_t *)a2 = v15;
            if (!(f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14) > 0.6981317f)) {
                return v15;
            }
            ((__regs_t (*)(FD_ANYARGS))sub_144fb8420)(v4, v3 + -0.6981317f, v3 + 0.6981317f,   &v16);
            v17 = as_f32((uint32_t)v16) - v9;
            v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v19 = fmodf(v18 + v17, 6.2831855f);
            v20 = as_f32((uint32_t)v19) - v18;
            v21 = exp2f(v2 * -10.0f);
            v22 = as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32)));
            v23 = f32_fma(-as_f32((uint32_t)v21), v22, v22) / v2 + a2->f0x8_f32;
            a2->f0x8_f32 = v23;
            return insert128(v21, as_u32(v23), 0, 32);
        }
    }
    v15 = *(uint128_t *)a3;
    *(uint128_t *)a2 = v15;
    return v15;
}
