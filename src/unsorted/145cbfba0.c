#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cbfba0.h"
#include "unsorted/140001000.h"
#include "unsorted/141b505a0.h"
#include "unsorted/142675540.h"
#include "unsorted/142676030.h"
#include "unsorted/1455db8cc.h"

void sub_145cbfba0(void)
{
    if (*(int32_u *)&g_1477aeb50 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1477aeb50);
        if (*(uint32_u *)&g_1477aeb50 == -1) {
            sub_141b505a0(&g_1477aeb28);
            atexit(sub_142676de0);
            sub_1455db934(&g_1477aeb50); return;
        }
    }
    return;
}
