#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435a18d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140cba630.h"
#include "unsorted/141238740.h"
#include "unsorted/141238760.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144ea6620.h"
#include "unsorted/1455db8cc.h"

void class_14646cee0::vf15(struct s_141238740_1 *a2)
{
    struct s_1435a18d0_34 *v1;
    struct s_1435a18d0_35 *v2, *v9, *v11;
    uint8_t v3, v5, v6;
    uint32_t v4;
    uint64_t v7, v8;
    uint16_t v10;
    uint32_t local_2c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
    } else {
        sub_1455db994();
    }
    v1 = ((struct s_1435a18d0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = (struct s_1435a18d0_35 *)v1->f0x12a8_64;
    v3 = v2->f0x1236c_8;
    v1->f0x9ac_8 = v3;
    v4 = a2->f0x0_32 - 22;
    if (v4 > 63 || !(((uint64_t)0x802000000400007f >> ((uint64_t)v4 & 0x3f)) & 1)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v5 = v3;
        } else {
            sub_1455db994();
            v2 = (struct s_1435a18d0_35 *)v1->f0x12a8_64;
            v5 = v2->f0x1236c_8;
        }
        v6 = *(uint8_t *)&g_146b4e13c;
        if (v5 != v6) {
            v2->f0x1236c_8 = v6;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != v6) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = (struct s_1435a18d0_35 *)v1->f0x12a8_64;
        }
        if (v2->f0x12368_32 != 0) {
            v2->f0x12368_32 = 0;
            v7 = v2->f0x12520_64;
            if (v2->f0x123e8_32 == 0) {
                v8 = v7 & 0xfffffffffdffffff;
            } else {
                v8 = v7 | 0x2000000;
            }
            v2->f0x12520_64 = v8;
        }
    } else if (a2->f0x10_32 != 1) {
        sub_144ea6620(1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = (struct s_1435a18d0_35 *)v1->f0x12a8_64;
    if (v9->f0x12360_64 != -1) {
        v9->f0x12360_64 = 0xffffffffffffffff;
        v9->f0x12522_8 = v9->f0x12522_8 | 0x20;
    }
    local_2c = this->f0x170_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_14876fc20;
    if (v10 != 0) {
        v11 = (struct s_1435a18d0_35 *)v1->f0x12a8_64;
        sub_144da8e20(v11, v10, sub_144e3d460(v11, v10, &local_2c, 4));
        *(uint16_u *)(((char *)((void *)v11)) + ((uint64_t)((uint32_t)v10 >> 2) << 1) + 0x70c0) = 0;
    }
    sub_141238760(((struct class_14646f650 *)(this)), a2);
    return;
}
