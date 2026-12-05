#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aff880.h"
#include "unsorted/140001000.h"
#include "unsorted/140fbc780.h"
#include "unsorted/1455db8cc.h"

void sub_142aff880(struct s_142aff880_0 *a1, struct s_142aff880_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xc_32 = 0;
    }
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_64 = a2->f0x10_64;
    return;
}
