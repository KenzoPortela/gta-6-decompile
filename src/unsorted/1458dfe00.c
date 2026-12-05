#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458dfe00.h"
#include "unsorted/140001000.h"
#include "unsorted/141b505a0.h"
#include "unsorted/1455db8cc.h"

void sub_1458dfe00(void)
{
    if (*(int32_u *)&g_147b94284 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147b94284);
        if (*(uint32_u *)&g_147b94284 == -1) {
            *(uint64_u *)&g_147b94278 = 0;
            *(uint32_u *)&g_147b94280 = 0;
            sub_1455db934(&g_147b94284); return;
        }
    }
    return;
}
