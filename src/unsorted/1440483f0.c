#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440483f0.h"
#include "unsorted/140001000.h"
#include "unsorted/141b505a0.h"
#include "unsorted/141bf9220.h"
#include "unsorted/142675540.h"
#include "unsorted/142676030.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1440483f0(void)
{
    *(ptr_u *)&g_149e43f98 = (void *)&g_146208540;
    if (*(int32_u *)&g_14999efb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999efb0);
        if (*(uint32_u *)&g_14999efb0 == -1) {
            sub_141b505a0(&g_14999ef88);
            atexit(sub_142676be0);
            sub_1455db934(&g_14999efb0);
        }
    }
    return sub_1428d5060(&g_14999ef88, &g_149e43f98);
}
