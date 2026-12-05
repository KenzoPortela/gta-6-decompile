#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453457a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/140104a00.h"
#include "unsorted/140610930.h"
#include "unsorted/1406126c0.h"
#include "unsorted/140612720.h"
#include "unsorted/1406e80b0.h"

int32_t sub_1453457a0(struct s_1453457a0_0 *a1, void *a2, struct s_1453457a0_2 *a3, struct s_1453457a0_3 *a4, uint32_t a5, uint64_t a6)
{
    struct s_145345b20_0 *v1;
    float v2, v3, v6, v7, v8, v11, v13, v15, v16, v17, v21, v22, v23, v24, v28, v29, v30, v31;
    uint128_t v4, v5, v9, v10, v12, v14, v18, v19, v20, v25, v26, v27, v32, v33, v34, v35, v36, v37;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[16];

    v1 = (struct s_145345b20_0 *)a6;
    v2 = as_f32(a5);
    *(uint128_t *)local_d8 = *(uint128_t *)a2;
    local_dc = a4->f0x50_32;
    local_e0 = a4->f0x4c_32;
    sub_145345bf0(local_d8, &local_e0, &local_dc, a4, v1);
    v3 = f32_max_x86(v2, 1e-6f);
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)local_d8;
    v6 = *(float_u *)&local_d8[4];
    v7 = a3->f0x4_f32;
    v8 = *(float_u *)&local_d8[8];
    v9 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    v10 = rcpps(v9);
    v11 = as_f32(local_dc);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v10, v_fneg32x4(v10)), v_fsub32x4(v4, v5));
    v13 = a3->f0x8_f32;
    v14 = local_e0;
    *(uint128_t *)a1 = v12;
    if (f32_lessgreater(as_f32((uint32_t)v5), 0.0f) || f32_unordered(as_f32((uint32_t)v5), 0.0f)) {
        if (f32_lessgreater(as_f32((uint32_t)v4), 0.0f) || f32_unordered(as_f32((uint32_t)v4), 0.0f)) {
            v15 = as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), 0xbf800000, 0x3f800000));
            v16 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32), 0xbf800000, 0x3f800000));
            if (v15 != v16) {
                v17 = v11;
                goto L_b7;
            }
        }
    }
    v18 = v_shuffle32x4(v4, v5, 0, 4, -1, -1);
    v19 = v_fmax_x86_32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18);
    v20 = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
    v17 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < as_f32((uint32_t)v19)), 0, 32), (uint128_t)as_u32(v11), v14));
L_b7:
    v21 = as_f32(as_u32(v17) ^ 0x80000000);
    if (as_f32((uint32_t)v12) > v17 || v21 > as_f32((uint32_t)v12)) {
        if (!(as_f32((uint32_t)v12) > v17)) {
            v17 = as_f32((uint32_t)v12);
        }
        if (v21 > as_f32((uint32_t)v12)) {
            v17 = v21;
        }
        a1->f0x0_f32 = f32_fma(v3, v17, as_f32((uint32_t)v4));
    } else {
        a1->f0x0_f32 = f32_fma(as_f32((uint32_t)v12), v3, as_f32((uint32_t)v4));
    }
    if (v6 != 0.0f && v7 != 0.0f) {
        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), 0xbf800000, 0x3f800000));
        v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f), 0xbf800000, 0x3f800000));
        if (v22 != v23) {
            v24 = v11;
            goto L_b17;
        }
    }
    v25 = v_shuffle32x4(v5, v4, 5, 1, -1, -1);
    v26 = v_fmax_x86_32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
    v27 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
    v24 = as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < as_f32((uint32_t)v26)), 0, 32), (uint128_t)as_u32(v11), v14));
L_b17:
    v28 = as_f32(as_u32(v24) ^ 0x80000000);
    v29 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
    if (v29 > v24 || v28 > v29) {
        if (!(v29 > v24)) {
            v24 = v29;
        }
        if (!(v28 > v29)) {
            v29 = v24;
        } else {
            v29 = v28;
        }
    }
    a1->f0x4_f32 = f32_fma(v3, v29, v7);
    if (v8 != 0.0f && v13 != 0.0f) {
        v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), 0xbf800000, 0x3f800000));
        v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f), 0xbf800000, 0x3f800000));
        if (v30 != v31) {
            v32 = (uint128_t)as_u32(v11);
            v33 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
            v34 = v_shuffle64x2(v12, v12, 1, 2);
            a1->f0x8_f32 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < as_f32((uint32_t)v33)), 0, 32), v33, insert128(v32, as_u32(f32_min_x86(as_f32((uint32_t)v32), as_f32((uint32_t)v34))), 0, 32))), v3, v13);
            return sub_145345b20(v1, a1);
        }
    }
    v35 = v_shuffle32x4(v_shuffle64x2(v4, v4, 1, 2), v5, 0, 6, -1, -1);
    v36 = v_fmax_x86_32x4(v35 ^ u128(0x8000000080000000, 0x8000000080000000), v35);
    v37 = v_shuffle32x4(v36, v36, 1, 1, 3, 3);
    v32 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < as_f32((uint32_t)v36)), 0, 32), (uint128_t)as_u32(v11), v14);
    v33 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v34 = v_shuffle64x2(v12, v12, 1, 2);
    a1->f0x8_f32 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < as_f32((uint32_t)v33)), 0, 32), v33, insert128(v32, as_u32(f32_min_x86(as_f32((uint32_t)v32), as_f32((uint32_t)v34))), 0, 32))), v3, v13);
    return sub_145345b20(v1, a1);
}

int32_t sub_145345b20(struct s_145345b20_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6;
    uint32_t local_1c;

    v1 = sub_145345bc0(a1->f0x2a4_32, a1->f0x2a8_32);
    if ((uint8_t)v1 != 0) {
        v2 = *(uint128_t *)((void *)a1 + 160);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (0.0001f >= f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5))) {
            a1->f0x2a0_8 = 1;
        }
        local_1c = 0;
        v1 = sub_140612720(a1, &local_1c);
        v6 = local_1c;
        *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a2);
    }
    return v1;
}

int8_t sub_145345bc0(uint32_t a1, uint32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_145345be0(a1, a2) != 0;
    return v1;
}

int32_t sub_145345be0(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2;

    v1 = a1 + a2;
    v2 = *(uint32_u *)&g_14abbef40;
    return v1 < v2 ? 0 : v1 - v2;
}

void sub_145345bf0(struct s_145345bf0_0 *a1, void *a2, void *a3, struct s_145345bf0_3 *a4, uint64_t a5)
{
    uint128_t xmm2;
    struct s_145345bf0_32 *v1;
    float v2, v7, v8, v11, v12, v13, v15, v16;
    uint32_t v3, v9;
    bool v4;
    uint8_t v5, v6, v10;
    uint128_t v14, v17;

    v1 = (struct s_145345bf0_32 *)a5;
    if (a4->f0x58_8 != 1) {
        return;
    }
    v2 = a1->f0x8_f32;
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = a4->f0x5c_f32 >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2);
    if ((uint8_t)v4 != v1->f0x16c_8) {
        v1->f0x170_32 = v3;
    }
    v1->f0x16c_8 = v4;
    v5 = v1->f0x174_8;
    v6 = v5;
    if ((v4 ^ v5) == 1) {
        if (v4) {
            if (a4->f0x59_8 != 1) {
                sub_140610930(v1);
            } else {
                v7 = a4->f0x6c_f32;
                v8 = (float)(int64_t)(uint64_t)(v3 - v1->f0x178_32) * 0.001f;
                sub_140610930(v1);
                if (v8 >= v7) {
                    v1->f0x368_8 = v1->f0x368_8 | 0x40;
                }
            }
        } else {
            v9 = v1->f0x170_32;
            if (v9 == 0) goto L_b5;
            if (!((float)(int64_t)(uint64_t)(v3 - v9) * 0.001f >= a4->f0x64_f32)) goto L_b4;
            v10 = a4->f0x59_8;
            sub_1406126c0(v1);
            if (v10 == 1) {
                v1->f0x375_8 = v1->f0x375_8 | 1;
            }
        }
        v1->f0x174_8 = v4;
        v1->f0x178_32 = v3;
        xmm2 = __clobbered_xmm2;
        v6 = v4;
    }
L_b4:
    if (v1->f0x170_32 != 0) {
        v11 = a4->f0x68_f32;
        if (v11 != 0.0f) {
            v12 = (float)(int64_t)(uint64_t)(v3 - v1->f0x178_32) * 0.001f;
            if (v12 != 0.0f) {
                v13 = v12 / v11;
                v14 = ~insert128(xmm2, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32);
            } else {
                v14 = 0;
            }
        } else {
            v14 = 0;
        }
        *(float_u *)a3 = as_f32((uint32_t)v14) * a4->f0x7c_f32;
        *(float_u *)a2 = as_f32((uint32_t)v14) * a4->f0x78_f32;
        if ((uint8_t)v4 == v5) {
            v15 = as_f32((uint32_t)v14) + -1.0f;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v14, as_u32(v15), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v15)) {
                v1->f0x170_32 = 0;
            }
        }
    }
L_b5:
    if (v6 != 0) {
        *(uint32_u *)a3 = a4->f0x84_32;
        *(uint32_u *)a2 = a4->f0x80_32;
        v16 = a4->f0x60_f32;
        v17 = (uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000);
        a1->f0x8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < as_f32((uint32_t)v17)), v17, (uint128_t)as_u32(f32_min_x86(v16, v2)));
    }
    return;
}
