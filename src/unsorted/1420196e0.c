#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420196e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1404610e0.h"
#include "unsorted/1455db8cc.h"

struct s_1420196e0_0 *sub_1420196e0(struct s_1420196e0_0 *a1, uint64_t a2, void *a3)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    sub_1404610e0(a1, a2);
    a1->f0x4_32 = *(uint32_u *)a3;
    return a1;
}
