#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b4cab0.h"
#include "unsorted/140001000.h"
#include "unsorted/1416a8550.h"
#include "unsorted/1455db8cc.h"

struct s_145b4cab0_0 *sub_145b4cab0(struct s_145b4cab0_0 *a1)
{
    a1->f0x0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return a1;
}
