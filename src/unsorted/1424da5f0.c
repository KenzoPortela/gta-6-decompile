#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424da5f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

struct s_1424da5f0_0 *sub_1424da5f0(struct s_1424da5f0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_64 = 0x1ffff003fffff;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_32 = 0x42c80000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x24_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x28_32 = 0;
    }
    return a1;
}
