#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452fc820.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1455db8cc.h"

void sub_1452fc820(void)
{
    struct s_1452fc820_34 *v1, *v3, *v5;
    struct s_1452fc820_35 *v2;
    uint32_t v4;
    uint64_t v6, v7, v8, v9;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = (struct s_1452fc820_35 *)v1->f0x12d0_64;
    v1->f0x610_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x18_32 = v2->f0x18_32 + 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v4 = v3->f0x6c4_32;
    v3->f0x61c_32 = 0;
    if (v4 != 0) {
        if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1560) < v4) {
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1560) = v4;
        }
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        memcpy((void *)v5 + 1568, (void *)v5 + 1736, (uint64_t)v4 << 3);
        v5->f0x61c_32 = v4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1564);
    } else {
        v6 = v4;
    }
    if ((uint32_t)v6 != 0) {
        v7 = 0;
        for (;;) {
            v8 = v7 + 8;
            v9 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v7 + 1568) + 24;
            *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
            if (v6 << 3 == v8) break;
            v7 = v8;
        }
    }
    return;
}
