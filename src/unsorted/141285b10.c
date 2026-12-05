#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141285b10.h"
#include "unsorted/140001000.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1455db8cc.h"

struct s_141285b10_0 *sub_141285b10(struct s_141285b10_0 *a1)
{
    uint32_t v1;

    a1->f0x0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = a1->f0x8_32 | 7;
    } else {
        v1 = 7;
    }
    a1->f0xc_64 = 0x100000000;
    a1->f0x8_32 = v1;
    return a1;
}
