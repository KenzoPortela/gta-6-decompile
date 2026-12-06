#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144049af0.h"
#include "unsorted/140001000.h"
#include "unsorted/141b505a0.h"
#include "unsorted/141bf9290.h"
#include "unsorted/1421b9e10.h"
#include "unsorted/1421bac40.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_144049af0(void)
{
    *(ptr_u *)&g_14999ee48 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(&g_14999eff0);
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return sub_1428d5060(&g_14999eff0, &g_14999ee48);
}
