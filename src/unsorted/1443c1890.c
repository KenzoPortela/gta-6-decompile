#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443c1890.h"
#include "unsorted/140001000.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1455db8cc.h"

void sub_1443c1890(struct s_1443c1890_0 *a1, struct s_1443c1890_1 *a2)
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
    return;
}
