#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be0680.h"
#include "unsorted/140001000.h"
#include "unsorted/1437acd00.h"
#include "unsorted/1455db8cc.h"

void sub_144be0680(struct s_1437b01b0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t local_20;
    uint32_t local_1c;

    if (a1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a3 = (uint32_t)a3;
            a2 = (uint32_t)a2;
        }
        local_20 = a2;
        local_1c = ((uint32_t)a3 & 0x1b) | 4;
        sub_1437b01b0(a1, &local_20, &local_1c);
    }
    return;
}
