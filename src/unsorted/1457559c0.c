#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457559c0.h"
#include "unsorted/140001000.h"
#include "unsorted/141565380.h"
#include "unsorted/1455db8cc.h"

struct s_1457559c0_0 *sub_1457559c0(struct s_1457559c0_0 *a1)
{
    uint64_t v1, v2;

    *(uint128_t *)a1 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x10_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x14_32 = 0;
    }
    a1->f0x20_64 = 128;
    return a1;
}
