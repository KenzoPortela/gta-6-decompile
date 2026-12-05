#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453454b0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140030e40.h"
#include "unsorted/140610760.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144edcc50.h"

uint128_t sub_1453454b0(struct s_1453454b0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint8_t v1;
    uint128_t v2, v5, v11, v18, v20, v21, v27;
    float v3, v7, v10, v13, v16, v19, v25, v26, v28;
    uint32_t v4, v8, v14, v17, v23;
    struct s_1453454b0_33 *v6;
    void *v9, *v15, *v24;
    struct s_1453454b0_34 *v12;
    struct s_1453454b0_32 *v22;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x18_8;
    if (v1 != a3) {
        if (a3 != 2) {
            if (v1 != 2) {
                if (v1 != 0) {
                    v2 = 0;
                } else {
                    v3 = a1->f0x14_f32;
                    v4 = a1->f0x10_32;
                    local_48 = *(uint128_t *)a1;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v4, 1,   &v5);
                    v2 = insert128(v5, as_u32(as_f32((uint32_t)v5) / f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)), 0, 32);
                }
            } else {
                v6 = (struct s_1453454b0_33 *)sub_144d9f7c0(a2);
                if (v6 == NULL) {
                    v7 = 0.0f;
                } else {
                    if (v6->f0x148d_8 != 0 || v6->f0x1488_8 == 1) {
                        sub_140610760(v6);
                    }
                    v8 = a4 - 2;
                    if (v8 > 3) {
                        v9 = (void *)v6 + 5240;
                    } else {
                        switch ((uint64_t)v8) {
                        case 0:
                            v9 = (void *)v6 + 5244;
                            break;
                        case 1:
                            v9 = (void *)v6 + 5248;
                            break;
                        case 2: case 3:
                            v9 = (void *)v6 + 5252;
                            break;
                        default:
                            __unreachable();
                        }
                    }
                    v7 = *(float_u *)v9;
                }
                v10 = a1->f0x14_f32;
                v11 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
                v2 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), v10) * v7), 0, 32);
            }
        } else {
            if (v1 != 1) {
                if (v1 != 0) {
                    return 0;
                }
                v12 = (struct s_1453454b0_34 *)sub_144d9f7c0(a2);
                if (v12 == NULL) {
                    v13 = 0.0f;
                } else {
                    if (v12->f0x148d_8 != 0 || v12->f0x1488_8 == 1) {
                        sub_140610760(v12);
                    }
                    v14 = a4 - 2;
                    if (v14 > 3) {
                        v15 = (void *)v12 + 5240;
                    } else {
                        switch ((uint64_t)v14) {
                        case 0:
                            v15 = (void *)v12 + 5244;
                            break;
                        case 1:
                            v15 = (void *)v12 + 5248;
                            break;
                        case 2: case 3:
                            v15 = (void *)v12 + 5252;
                            break;
                        default:
                            __unreachable();
                        }
                    }
                    v13 = *(float_u *)v15;
                }
                v16 = a1->f0x14_f32;
                v17 = a1->f0x10_32;
                local_58 = *(uint128_t *)a1;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v17, 1,   &v18);
                v19 = as_f32((uint32_t)v18) / (f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16) * v13);
                v20 = insert128(v18, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32);
                v21 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32);
            } else {
                v22 = (struct s_1453454b0_32 *)sub_144d9f7c0(a2);
                if (v22 == NULL) {
                    return 0;
                }
                if (v22->f0x148d_8 != 0 || v22->f0x1488_8 == 1) {
                    sub_140610760(v22);
                }
                v23 = a4 - 2;
                if (v23 < 4) {
                    switch ((uint64_t)v23) {
                    case 0:
                        v24 = (void *)v22 + 5244;
                        break;
                    case 1:
                        v24 = (void *)v22 + 5248;
                        break;
                    case 2: case 3:
                        v24 = (void *)v22 + 5252;
                        break;
                    default:
                        __unreachable();
                    }
                } else {
                    v24 = (void *)v22 + 5240;
                }
                v25 = *(float_u *)v24;
                if (!(v25 > 0.0f)) {
                    return 0;
                }
                v26 = a1->f0x14_f32;
                v27 = (uint128_t)as_u32(v26) ^ u128(0x8000000080000000, 0x8000000080000000);
                v28 = f32_max_x86(as_f32((uint32_t)v27), v26) / v25;
                v20 = insert128(v27, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32);
                v21 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32);
            }
            v2 = ~v20 & v21;
        }
    } else {
        v2 = a1->f0x14_32;
    }
    return v2;
}
