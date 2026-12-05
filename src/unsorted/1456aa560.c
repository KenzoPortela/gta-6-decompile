#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456aa560.h"
#include "unsorted/140001000.h"
#include "unsorted/14455e530.h"
#include "unsorted/1455db8cc.h"

uint128_t sub_1456aa560(void)
{
    if (*(int32_u *)&g_149e304e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e304e0);
        if (*(uint32_u *)&g_149e304e0 == -1) {
            *(uint128_t *)&g_149e304d0 = 0;
            sub_1455db934(&g_149e304e0);
        }
    }
    return *(uint128_t *)&g_149e304d0;
}
