#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ef80b0.h"
#include "unsorted/140001000.h"
#include "unsorted/141226960.h"
#include "unsorted/1455db8cc.h"

void sub_145ef80b0(uint64_t a1, struct s_145ef80b0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x0_32 = 0;
    }
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x20_32 = 0;
    return;
}
