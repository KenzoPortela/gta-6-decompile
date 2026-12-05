#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435417f0.h"
#include "unsorted/140049600.h"
#include "unsorted/140280e60.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140901c60.h"

void sub_1435417f0(struct s_1435417f0_0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_1435417f0_32 *v1;
    float v2, v6, v11, v15, v16;
    bool v3, v14;
    uint8_t v4, v5;
    uint128_t v7, v8, v9, v10;
    uint64_t v12, v13;
    uint8_t local_50[38];

    v1 = (struct s_1435417f0_32 *)a1->f0x11e8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x2a94_f32;
    v3 = 0.5f > as_f32((uint32_t)a2);
    if (v2 >= 0.0f) {
        if (0.5f > v2) {
            v4 = v3;
        } else {
            v4 = !(0.5f > as_f32((uint32_t)a2));
        }
        *(uint64_u *)&local_50[8] = 0xbf800000bf800000;
        *(uint32_u *)&local_50[16] = 0xffffffff;
        *(uint32_u *)&local_50[28] = 0;
        *(uint64_u *)&local_50[20] = 0xbb8ffffffff;
        *(uint8_t *)&local_50[34] = 0;
        *(uint8_t *)&local_50[37] = 0;
        *(uint16_u *)&local_50[32] = 257;
        *(uint32_u *)local_50 = (uint32_t)a3 << 1;
        *(uint16_u *)&local_50[35] = 1;
        if (v4 != 0) {
            if (a3 != 0) {
                v5 = 1;
            } else {
                v6 = v2 - as_f32((uint32_t)a2);
                v5 = f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) > 0.15f;
            }
            if (v3) {
                v7 = 0x3e800000;
            } else {
                v7 = 0x3f800000;
            }
            v8 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.5f), 0, 32) & 0x3f400000;
            if (v5 != 0) {
                v9 = a2;
            } else {
                v9 = (uint128_t)as_u32(v2);
            }
            if ((uint8_t)(v3 ? (uint32_t)(v2 > as_f32((uint32_t)a2)) : (uint32_t)(as_f32((uint32_t)a2) > v2)) == 0) {
                v9 = (uint128_t)as_u32(v2);
            }
            v10 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < as_f32((uint32_t)v8)), 0, 32), v8, insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v9))), 0, 32));
            v11 = as_f32((uint32_t)v10);
            goto L_b20;
        }
    } else {
        *(uint64_u *)&local_50[8] = 0xbf800000bf800000;
        *(uint32_u *)&local_50[16] = 0xffffffff;
        *(uint32_u *)&local_50[28] = 0;
        *(uint64_u *)&local_50[20] = 0xbb8ffffffff;
        *(uint8_t *)&local_50[34] = 0;
        *(uint8_t *)&local_50[37] = 0;
        *(uint16_u *)&local_50[32] = 257;
        *(uint32_u *)local_50 = (uint32_t)a3 << 1;
        *(uint16_u *)&local_50[35] = 1;
    }
    v12 = *(uint64_u *)&g_146df5b88;
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    v14 = a3 != 0;
    if (v14) {
        v15 = 0.00045776367f;
    } else {
        v15 = 0.00061035156f;
    }
    *(uint64_u *)&g_146df5b88 = v13;
    v11 = (float)(int32_t)((!(0.5f > as_f32((uint32_t)a2)) ? (v14 ? (uint32_t)85 : 75) : (uint32_t)((uint64_t)(a3 ^ 1) * 5)) + f32_to_i32_trunc(v15 * (float)(int32_t)((uint32_t)v13 & 0x7fff))) * 0.01f;
    v10 = (uint128_t)as_u32(v2);
L_b20:
    *(float_u *)&local_50[4] = v11;
    sub_1409188d0(v1, local_50);
    v16 = as_f32((uint32_t)v10) - v11;
    if (f32_max_x86(as_f32((uint32_t)(insert128(v10, as_u32(v16), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v16) > 0.01f) {
        a1->f0x10_8 = a1->f0x10_8 | 1;
    }
    return;
}
