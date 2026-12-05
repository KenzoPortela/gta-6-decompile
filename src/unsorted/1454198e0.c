#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454198e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140341340.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e2c5b0.h"

int32_t sub_1454198e0(struct s_1454198e0_0 *a1, struct s_1454198e0_1 *a2)
{
    uint32_t v1, v2, v15, v21;
    float v3, v7, v8, v9, v10, v11, v12, v14, v16, v18, v19, v20, v22, v23;
    struct s_1454198e0_32 *v4;
    uint128_t v5, v13, v17;
    uint8_t v6;
    uint32_t local_2c;

    v1 = a1->f0xc_32;
    if (v1 != 5) {
        return v1;
    }
    if (a1->f0x8_32 != 2) {
        sub_144e2d5a0(a1, a2, &local_2c, 0, 0);
        v2 = local_2c;
    } else {
        v3 = a1->f0x0_f32;
        if (!(v3 > 0.0f)) {
            v2 = 0;
        } else {
            v4 = (struct s_1454198e0_32 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v4 == NULL) {
                v2 = 1;
            } else {
                if (v4->f0x148c_8 != 0 || v4->f0x1476_8 == 1) {
                    sub_14002fc40(v4);
                    v5 = a1->f0x0_32;
                } else {
                    v5 = (uint128_t)as_u32(v3);
                }
                v6 = v4->f0x1474_8;
                if (v6 != 0) {
                    v7 = v4->f0x1424_f32;
                } else {
                    v7 = 0.0f;
                }
                v8 = v4->f0x1438_f32;
                if (v7 > as_f32((uint32_t)v5)) {
                    v9 = v7 - as_f32((uint32_t)v5);
                } else if (!(as_f32((uint32_t)v5) > v8)) {
                    v9 = 0.0f;
                } else {
                    v9 = as_f32((uint32_t)v5) - v8;
                }
                if (0.0f > v9 || v6 == 0) {
                    if (v6 != 0) {
                        v8 = v4->f0x1428_f32;
                    }
                    v9 = f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9);
                } else {
                    v8 = v4->f0x1428_f32;
                }
                v10 = v4->f0x143c_f32;
                if (v8 > as_f32((uint32_t)v5)) {
                    v11 = v8 - as_f32((uint32_t)v5);
                } else if (!(as_f32((uint32_t)v5) > v10)) {
                    v11 = 0.0f;
                } else {
                    v11 = as_f32((uint32_t)v5) - v10;
                }
                if (0.0f > v11 || v6 == 0) {
                    v12 = f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11);
                    if (v6 == 0) {
                        v13 = (uint128_t)as_u32(v10);
                    } else {
                        v13 = v4->f0x142c_32;
                    }
                    v14 = f32_min_x86(v12, v9);
                    v15 = (uint32_t)(v9 > v12) + 1;
                } else {
                    v13 = v4->f0x142c_32;
                    v14 = f32_min_x86(v11, v9);
                    v15 = (uint32_t)(v9 > v11) + 1;
                }
                v16 = v4->f0x1440_f32;
                if (as_f32((uint32_t)v13) > as_f32((uint32_t)v5)) {
                    v17 = insert128(v13, as_u32(as_f32((uint32_t)v13) - as_f32((uint32_t)v5)), 0, 32);
                } else if (as_f32((uint32_t)v5) > v16) {
                    v17 = insert128(v5, as_u32(as_f32((uint32_t)v5) - v16), 0, 32);
                } else {
                    v17 = 0;
                }
                if (0.0f > as_f32((uint32_t)v17) || v6 == 0) {
                    v18 = as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v19 = f32_max_x86(v18, as_f32((uint32_t)v17));
                    if (v6 != 0) {
                        v16 = v4->f0x1430_f32;
                    }
                    v20 = f32_min_x86(v19, v14);
                    v21 = v14 > v19 ? 3 : v15;
                } else {
                    v16 = v4->f0x1430_f32;
                    v20 = f32_min_x86(as_f32((uint32_t)v17), v14);
                    v21 = v14 > as_f32((uint32_t)v17) ? 3 : v15;
                }
                if (!(v16 > as_f32((uint32_t)v5))) {
                    v22 = v4->f0x1444_f32;
                    if (!(as_f32((uint32_t)v5) > v22)) {
                        v23 = 0.0f;
                    } else {
                        v23 = as_f32((uint32_t)v5) - v22;
                    }
                } else {
                    v23 = v16 - as_f32((uint32_t)v5);
                }
                v2 = !(v20 > f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23)) ? v21 : 4;
            }
        }
    }
    return v2;
}
