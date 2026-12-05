#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452bdb60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/1400bd5b0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140d95330.h"
#include "unsorted/141fe9870.h"
#include "unsorted/14515d910.h"
#include "unsorted/1455db8cc.h"

uint128_t sub_1452bdb60(struct s_1452bdb60_0 *a1, float a2)
{
    uint128_t xmm0;
    struct s_1452bdb60_33 *v1;
    int32_t v2, v6;
    uint64_t v3;
    float v4, v5, v9, v11;
    struct s_1452bdb60_34 *v7;
    struct s_1452bdb60_36 *v8, *v10;
    uint128_t v12;

    v1 = (struct s_1452bdb60_33 *)sub_14515d910(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return xmm0;
    }
    v2 = v1->f0x94_32;
    if (v2 < 1) {
        return xmm0;
    }
    v3 = 0;
    v4 = 0.0f;
    v5 = 0.0f;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v1->f0x98_64 + (v3 << 3));
        if ((v7->f0x1198_8 & 0x10) == 0) goto continue_b12;
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v8 = (struct s_1452bdb60_36 *)v7->f0x1188_64;
        if (v8 == NULL) {
            v8 = *(ptr_u *)&g_14a01fe40;
        }
        v9 = v8->f0x8_f32;
        if (!(v9 > 0.0f)) {
            xmm0 = (uint128_t)as_u32(v9);
            goto continue_b12;
        }
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 != -1) {
                xmm0 = __clobbered_xmm0;
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_14a01fe48,   &xmm0);
            }
        } else {
            xmm0 = (uint128_t)as_u32(v9);
        }
        v10 = (struct s_1452bdb60_36 *)v7->f0x1188_64;
        if (v10 == NULL) {
            v10 = *(ptr_u *)&g_14a01fe40;
        }
        v4 = v4 + v10->f0x14_f32;
        v5 = v5 + v7->f0x1290_f32;
        v6 = v6 + 1;
    continue_b12:
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    if (v6 >= 1) {
        v11 = 1.0f / (float)v6;
        v12 = insert128(0x3f800000, as_u32(v11 * v11 * (v5 * a2 * v4)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        return sub_1452bddb0((void *)a1 + 16, insert128(v12, as_u32(as_f32((uint32_t)v12) * 0.0006213712f), 0, 32));
    }
    return xmm0;
}

uint128_t sub_1452bddb0(struct s_1452bddb0_0 *a1, uint128_t a2)
{
    uint128_t v1, v2;

    v1 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v2 = v_fadd32x4((uint128_t)a1->f0x98_64, v_shuffle32x4(a2, insert128(v1, as_u32(f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)a2))), 0, 32), 0, 4, 2, 3));
    a1->f0x98_64 = v2;
    return v2;
}
