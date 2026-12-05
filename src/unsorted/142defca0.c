#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142defca0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145d0ff50.h"

void sub_142defca0(struct s_145d10860_0 *a1, struct s_145d10860_1 *a2, uint8_t a3)
{
    uint32_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_1c = (uint32_t)1 << (a3 & 0x1f);
    sub_145d10860(a1, a2, &local_1c);
    return;
}
