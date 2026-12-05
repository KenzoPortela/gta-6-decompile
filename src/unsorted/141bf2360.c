#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf2360.h"
#include "unsorted/140001000.h"
#include "unsorted/1415dd550.h"
#include "unsorted/1455db8cc.h"

void sub_141bf2360(void)
{
    if (*(int32_u *)&g_149e4ec40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e4ec40);
        if (*(uint32_u *)&g_149e4ec40 == -1) {
            sub_1455db934(&g_149e4ec40); return;
        }
    }
    return;
}
