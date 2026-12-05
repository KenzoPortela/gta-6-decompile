#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432edf20.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b1dd0.h"
#include "unsorted/1403dfea0.h"
#include "unsorted/140543a00.h"
#include "unsorted/1455db8cc.h"

void sub_1432edf20(struct s_140543fa0_0 *a1, struct s_1432edf20_1 *a2, uint32_t a3)
{
    uint32_t local_1c;

    if (a3 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_1c = 0xffffffff;
        sub_140543fa0(a1, a2->f0x30_64, a2->f0x40_64, a3, &local_1c);
    }
    return;
}
