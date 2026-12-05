#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429945e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/141ac6d70.h"
#include "unsorted/141fba160.h"
#include "unsorted/141fba1c0.h"
#include "unsorted/1455db8cc.h"

void class_146309160::vf1(struct s_140003340_34 *a2, uint32_t a3)
{
    struct s_1429945e0_35 *v1;
    uint32_t v2, v3, v4, v6, v7, v8;
    bool v5;
    uint8_t local_24;
    uint8_t local_20;
    uint32_t local_14;

    if (a3 != 2) {
        return;
    }
    local_24 = 0;
    local_20 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 0x40) == 0) {
        local_14 = 0;
        sub_141fba1c0(&local_24, &local_14);
    }
    v1 = (struct s_1429945e0_35 *)sub_141ac6d70(((struct class_146306520 *)(((char *)((void *)this)) - 176)), a2->f0x10_32);
    for (;;) {
        v2 = v1->f0x20_32;
        if (v2 > 5) continue;
        switch ((uint64_t)v2) {
        case 0:
            v3 = 0;
            v4 = v1->f0x20_32;
            v5 = v3 == v4;
            v1->f0x20_32 = v5 ? 1 : v4;
            break;
        case 1: case 5:
            goto break_b13;
        case 2:
            v6 = 2;
            v7 = v1->f0x20_32;
            v5 = v6 == v7;
            v1->f0x20_32 = v5 ? 1 : v7;
            break;
        case 3:
            continue;
        case 4:
            v8 = v1->f0x20_32;
            v5 = v8 == 4;
            v1->f0x20_32 = v5 ? 5 : v8;
            break;
        default:
            __unreachable();
        }
        if (v5) break;
    }
break_b13:
    if (local_24 == 1) {
        sub_1400e8c30(((struct s_1400e8c30_0 *)(&local_20)));
    }
    return;
}
