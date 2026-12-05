#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b6ee0.h"
#include "unsorted/140001000.h"
#include "unsorted/14151d0f0.h"
#include "unsorted/1455db8cc.h"

struct s_1442b6ee0_0 *sub_1442b6ee0(struct s_1442b6ee0_0 *a1)
{
    a1->f0x0_64 = 0x4096b852c096b852;
    *(uint128_u *)((void *)a1 + 8) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x20_32 = 0;
        a1->f0x18_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)((void *)a1 + 36) = 0;
    *(uint128_u *)&a1->f0x18_64 = 0;
    return a1;
}
