#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ecc7c0.h"
#include "unsorted/140001000.h"
#include "unsorted/141a04f50.h"
#include "unsorted/1455db8cc.h"

struct s_145ecc7c0_0 *sub_145ecc7c0(struct s_145ecc7c0_0 *a1)
{
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0x1ffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x40_32 = 0;
    }
    sub_141a07230(a1);
    return a1;
}
