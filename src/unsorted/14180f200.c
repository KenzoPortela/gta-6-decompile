#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14180f200.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401bc110.h"
#include "unsorted/140d95330.h"
#include "unsorted/1450563d0.h"
#include "unsorted/14515d910.h"
#include "unsorted/1455db8cc.h"

uint128_t sub_14180f200(struct s_14180f200_0 *a1)
{
    uint128_t xmm0;
    struct s_14180f200_32 *v1;
    uint64_t v2;
    float v3, v4;

    v1 = (struct s_14180f200_32 *)a1->f0x88_64;
    if (((v1 != NULL) & a1->f0x121_8) != 1 || v1->f0x108_64 == 0) {
        return xmm0;
    }
    v2 = sub_145056860(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == 0) {
        return xmm0;
    }
    v3 = v1->f0xa4_f32;
    if (v3 > 0.0f) {
        ((void (*)(FD_ANYARGS))sub_14180f2b0)(v2 + 16, v3,   &xmm0);
        v1 = (struct s_14180f200_32 *)a1->f0x88_64;
    }
    v4 = v1->f0xa8_f32;
    if (v4 > 0.0f) {
        return sub_14180f2d0(v2 + 16, v4);
    }
    return xmm0;
}

void sub_14180f2b0(void *a1, uint128_t a2)
{
    sub_14180f2f0(*(uint64_u *)a1, a2, a1 + 140); return;
}

uint128_t sub_14180f2d0(struct s_14180f2d0_0 *a1, float a2)
{
    if (a2 > 0.0f) {
        a1->f0x90_f32 = a2;
    }
    return 0;
}

float sub_14180f2f0(struct s_14180f2f0_0 *a1, float a2, void *a3)
{
    struct s_14180f2f0_33 *v1;
    int64_t v2;
    float v3, v8, v9;
    int32_t v4;
    uint32_t v5;
    struct s_14180f2f0_34 *v6;
    struct s_14180f2f0_36 *v7;

    *(uint32_u *)a3 = 0xbf800000;
    if (!(a2 >= 0.0f)) {
        return 0.0f;
    }
    v1 = (struct s_14180f2f0_33 *)sub_14515d910(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0.0f;
    }
    if ((int32_t)v1->f0x94_32 < 1) {
        return 0.0f;
    }
    v2 = 0;
    v3 = 0.0f;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v1->f0x98_64 + (v2 << 3));
        if ((v6->f0x1198_8 & 0x10) == 0) goto continue_b10;
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v7 = (struct s_14180f2f0_36 *)v6->f0x1188_64;
        if (v7 == NULL) {
            v7 = *(ptr_u *)&g_14a01fe40;
        }
        v8 = v7->f0x8_f32;
        if (!(v8 > 0.0f)) {
            v5 = as_u32(v8);
        } else {
            v3 = v3 + v6->f0x1290_f32;
            v4 = v4 + 1;
            v5 = as_u32(v8);
        }
    continue_b10:
        v2 = v2 + 1;
    } while (v2 < (int32_t)v1->f0x94_32);
    if (v4 >= 1) {
        v9 = f32_max_x86(1.0f, (float)v4) * a2 / v3;
        *(float_u *)a3 = v9;
        v5 = as_u32(v9);
    }
    return as_f32(v5);
}
