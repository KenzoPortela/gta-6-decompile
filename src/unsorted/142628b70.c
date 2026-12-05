#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142628b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019db0.h"
#include "unsorted/140031a00.h"
#include "unsorted/14005a470.h"
#include "unsorted/1417bd7f0.h"
#include "unsorted/1425f3720.h"
#include "unsorted/145003f30.h"
#include "unsorted/1452151f0.h"
#include "unsorted/1452a0a00.h"
#include "unsorted/1455db8cc.h"

void sub_142628b70(struct s_142628b70_0 *a1)
{
    uint64_t v1, v3, v5, v6, v8, v15, v17, v20;
    uint32_t v2, v11, v12, v14, v16;
    uint8_t v4, v10, v13;
    struct s_142628b70_38 *v7;
    struct s_142628b70_39 *v9;
    struct s_142628b70_41 *v18;
    void *v19;
    struct s_142628b70_42 *v21;
    uint8_t local_7e[6];
    uint8_t local_78[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
        v4 = v2;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) != 0) {
            v3 = 92;
        } else {
            v3 = 88;
        }
    }
    v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint32_u *)v1;
    }
    if ((v4 & 6) != 0) {
        v6 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        }
        if ((v4 & 0x20) == 0) {
            v6 = 88;
        } else {
            v6 = 92;
        }
    }
    sub_1452a0a00(g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v6) * 1840, a1);
    sub_145003f30(g_14a94bbb0 + v5, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_145004200(0);
    sub_145215520();
    v7 = *(ptr_u *)&g_148770170;
    v8 = *(uint64_u *)&g_1487701c0;
    v9 = (struct s_142628b70_39 *)v7->f0x8_64;
    v10 = v7->f0x12_8;
    v11 = v9->f0x38_16;
    v12 = v9->f0x3a_16;
    *(v256_u *)&local_78[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
    v13 = (v10 >> 1) & 0xf;
    v14 = lshr32(v11, v13);
    v15 = *(uint16_u *)&g_1487701bc;
    v16 = lshr32(v12, v13);
    *(uint32_u *)local_78 = *(uint32_u *)&g_1487701d4;
    *(float_u *)&local_78[4] = *(float_u *)&g_1487701d0 * 0.0001f;
    *(uint64_u *)&local_78[8] = v8;
    VCALL(a1, 23)(a1, v15, local_78, 80);
    v17 = *(uint64_u *)(*(uint64_u *)&g_149188c58 + 8);
    *(uint32_u *)local_7e = 0xffffffff;
    *(uint16_u *)&local_7e[4] = 0xffff;
    VCALL(a1, 85)(a1, v17, local_7e);
    VCALL(a1, 40)(a1, *(uint16_u *)&g_1487701b6, v17);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_148770178);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_148770180, *(uint64_u *)&g_148770178);
    v18 = *(ptr_u *)&g_148770150;
    v19 = (void *)v18->f0xc68_64;
    v20 = *(uint8_t *)(v18->f0xc70_64 + (uint64_t)((*(uint32_u *)(v19 + ((uint64_t)*(uint8_t *)&g_148770158 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v18->f0xc60_64 + (v20 << 3)), v19, 2319);
    VCALL(a1, 44)(a1, v14 + (v14 == 0), v16 + (v16 == 0), 1);
    v21 = (struct s_142628b70_42 *)a1->f0x8_64;
    if ((uint8_t)(v21->f0x12295_8 - 1) <= 1) {
        v21->f0x12748_64 = 0;
    }
    return;
}
