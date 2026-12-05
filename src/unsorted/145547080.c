#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145547080.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007d70.h"
#include "unsorted/140088c70.h"
#include "unsorted/14020a770.h"
#include "unsorted/140253860.h"
#include "unsorted/1414a3230.h"
#include "unsorted/141bef8b0.h"
#include "unsorted/141bef8d0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ebe690.h"
#include "unsorted/144fb4270.h"
#include "unsorted/14506cc20.h"

void sub_145547080(struct s_145547080_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v29, v30, v31;
    void *v6, *v10, *v14, *v22;
    struct s_145547080_32 *v17;
    uint32_t v18, v21, v24;
    struct s_144dd3550_0 *v19;
    struct s_1414a3230_0 *v20;
    uint64_t v23;
    struct s_144dd3550_0 *v25;
    struct s_145547080_33 *v26;
    uint8_t v27;
    float v28, v32, v33, v34;
    uint8_t local_118[44];
    uint8_t local_ec[20];
    uint8_t local_d8[12];

    if (a1 == NULL) {
        return;
    }
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)a2) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v1 = sub_145547440(a1->f0xb0_64, 0);
    v2 = sub_145547460(a1->f0xb0_64, 0);
    sub_141bef8b0(a1->f0xb0_64, 0, as_f32((uint32_t)v1) * *(float_u *)a2);
    sub_141bef8d0(a1->f0xb0_64, 0, as_f32((uint32_t)v2) * *(float_u *)a2);
    v3 = *(uint128_u *)a2;
    v4 = sub_145547440(a1->f0xb0_64, 1);
    v5 = sub_145547460(a1->f0xb0_64, 1);
    v6 = a2 + 4;
    sub_141bef8b0(a1->f0xb0_64, 1, as_f32((uint32_t)v4) * *(float_u *)v6);
    sub_141bef8d0(a1->f0xb0_64, 1, as_f32((uint32_t)v5) * *(float_u *)v6);
    v7 = v_shuffle32x4(v3, (uint128_t)*(uint32_u *)v6, 0, 4, 2, 3);
    v8 = sub_145547440(a1->f0xb0_64, 2);
    v9 = sub_145547460(a1->f0xb0_64, 2);
    v10 = a2 + 8;
    sub_141bef8b0(a1->f0xb0_64, 2, as_f32((uint32_t)v8) * *(float_u *)v10);
    sub_141bef8d0(a1->f0xb0_64, 2, as_f32((uint32_t)v9) * *(float_u *)v10);
    v11 = v_shuffle32x4(v7, (uint128_t)*(uint32_u *)v10, 0, 1, 4, 3);
    v12 = sub_145547440(a1->f0xb0_64, 3);
    v13 = sub_145547460(a1->f0xb0_64, 3);
    v14 = a2 + 12;
    sub_141bef8b0(a1->f0xb0_64, 3, as_f32((uint32_t)v12) * *(float_u *)v14);
    sub_141bef8d0(a1->f0xb0_64, 3, as_f32((uint32_t)v13) * *(float_u *)v14);
    v15 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, v4, 0, 4, 2, 3), v8, 0, 1, 4, 3), v12, 0, 1, 2, 4);
    v16 = v_fmuladd32x4(v_shuffle32x4(v11, (uint128_t)*(uint32_u *)v14, 0, 1, 2, 4), v15, v_fneg32x4(v15));
    *(uint128_t *)&local_ec[4] = v_fmax_x86_32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16);
    if (a1->f0xa2_16 == 0xffff) {
        return;
    }
    v17 = (struct s_145547080_32 *)sub_14020a770(a1);
    if (v17 == NULL) {
        return;
    }
    v18 = v17->f0x10_32;
    v19 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(v18, local_d8);
    v20 = (struct s_1414a3230_0 *)sub_144dd3550(v19, *(uint32_u *)local_d8, 287);
    if (v20 == NULL) {
        return;
    }
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    sub_1414a3230(v20, local_d8);
    v21 = *(uint32_u *)&local_d8[8];
    if (v21 == 0) {
        return;
    }
    v22 = *(ptr_u *)local_d8;
    v23 = 0;
    do {
        v24 = *(uint32_u *)(v22 + v23);
        v25 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v24, local_ec);
        v26 = (struct s_145547080_33 *)sub_144dd3550(v25, *(uint32_u *)local_ec, 285);
        if (v26 == NULL) goto continue_b13;
        v27 = v26->f0xc_8;
        v28 = *(float_u *)(a2 + ((uint64_t)v27 << 2));
        if (v28 == 1.0f) goto continue_b13;
        ((void (*)(FD_ANYARGS))sub_14506cc20)(a1->f0xa2_16, v26->f0x8_32,   &v29);
        v30 = sub_145547440(a1->f0xb0_64, v27);
        if (!(v26->f0x18_f32 > as_f32((uint32_t)v30))) {
            v31 = ~(uint128_t)(uint32_t)-(int32_t)(v28 == 0.0f) & v29;
            v32 = *(float_u *)(local_118 + ((uint64_t)v26->f0xc_8 << 2) + 48);
            if (v32 > v26->f0x20_f32) {
                v33 = v26->f0x30_f32;
                v34 = v26->f0x34_f32;
                if (v33 != v34) {
                    v31 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_fma(-v32, v26->f0x24_f32, as_f32((uint32_t)v31))));
                } else {
                    v31 = 0;
                }
            }
        } else {
            v31 = 0;
        }
        sub_144ebeeb0(a1, v26->f0x8_32, v31);
    continue_b13:
        v23 = v23 + 4;
    } while ((uint64_t)v21 << 2 != v23);
    return;
}

uint128_t sub_145547440(struct s_144fb4270_0 *a1, uint32_t a2)
{
    if (a2 > 3) {
        return 0;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144fb4270)(a1, *(uint32_u *)(g_14669df40 + ((uint64_t)a2 << 2)));
}

uint128_t sub_145547460(struct s_144fb4270_0 *a1, uint32_t a2)
{
    if (a2 > 3) {
        return 0;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144fb4270)(a1, *(uint32_u *)(g_146630b7c + ((uint64_t)a2 << 2)));
}
