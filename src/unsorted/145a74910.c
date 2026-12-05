#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a74910.h"
#include "unsorted/140001000.h"
#include "unsorted/145071840.h"
#include "unsorted/1455db8cc.h"

struct s_145a74910_0 *sub_145a74910(struct s_145a74910_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_145071840((void *)a1 + 16);
    a1->f0x60_32 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    a1->f0x64_64 = 0x3e83f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x70_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x78_64 = 0;
    }
    a1->f0x80_64 = 0xffffffff00000000;
    a1->f0x88_32 = 0x10000;
    a1->f0x90_64 = 0;
    *(uint128_t *)((void *)a1 + 160) = 0;
    a1->f0xb0_32 = 0xbf800000;
    return a1;
}
