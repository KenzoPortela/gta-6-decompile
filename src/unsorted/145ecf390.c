#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ecf390.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

struct s_145ecf390_0 *sub_145ecf390(struct s_145ecf390_0 *a1)
{
    a1->f0x20_8 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x24_32 = 0;
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    return a1;
}
