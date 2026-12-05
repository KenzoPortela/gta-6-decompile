#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14202de10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14047df60.h"
#include "unsorted/140cba630.h"
#include "unsorted/144e2f530.h"
#include "unsorted/1455db8cc.h"

void sub_14202de10(void)
{
    struct s_14202de10_34 *v1;
    uint16_t v2, v6;
    struct s_14202de10_35 *v3, *v7;
    uint64_t v4, v5, v8, v9, v10;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint16_u *)&g_14876f730;
    if (v2 != 0) {
        v3 = (struct s_14202de10_35 *)v1->f0x1108_64;
        v4 = *(uint64_u *)&g_14876f728;
        v5 = (uint64_t)v3 + ((uint64_t)((uint32_t)v2 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v5 != v4) {
            *(uint64_u *)v5 = v4;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v2 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_14876f2fe;
    if (v6 != 0) {
        v7 = (struct s_14202de10_35 *)v1->f0x1108_64;
        v8 = (uint32_t)v6 >> 2;
        v9 = *(uint64_u *)(*(uint64_u *)&g_14876f790 + 40);
        v10 = (uint64_t)v7 + (v8 << 3) + 64;
        if (*(uint64_u *)v10 != v9) {
            *(uint64_u *)v10 = v9;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144e2f870(v7, v6, 0);
            *(uint16_u *)((void *)v7 + (v8 << 1) + 0x6200) = 0;
        }
    }
    return;
}
