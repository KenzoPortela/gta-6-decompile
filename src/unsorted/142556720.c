#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142556720.h"
#include "unsorted/140001000.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/1455db8cc.h"

void sub_142556720(struct s_142556720_0 *a1, struct s_142556720_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_8 = 0;
    }
    a1->f0x4_8 = a2->f0x4_8;
    a1->f0x8_32 = a2->f0x8_32;
    return;
}
