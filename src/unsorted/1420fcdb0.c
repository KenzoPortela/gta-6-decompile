#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420fcdb0.h"
#include "unsorted/140358c00.h"
#include "unsorted/14037ef50.h"
#include "unsorted/1410453a0.h"
#include "unsorted/141ac4360.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"

void sub_1420fcdb0(void)
{
    if (*(uint8_t *)&g_149e2abd1 != 1) {
        sub_14037ef50(&g_149e2a6e0);
        sub_14037ef50(&g_149e2a730);
        sub_14037ef50(&g_149e2a780);
        sub_14037ef50(&g_149e2a7d0); return;
    }
    if (*(uint32_u *)&g_149e2a718 == 255) {
        *(uint32_u *)&g_149e2a720 = 0;
        *(uint64_u *)&g_149e2a6f0 = sub_144e7e0f0(sub_144ddb100(0), 0x84a3f803, 146);
        sub_141045400(&g_149e2a6e0);
    }
    if (*(uint32_u *)&g_149e2a768 == 255) {
        *(uint32_u *)&g_149e2a770 = 1;
        *(uint64_u *)&g_149e2a740 = sub_144e7e0f0(sub_144ddb100(0), 0x84a3f803, 146);
        sub_141045400(&g_149e2a730);
    }
    if (*(uint32_u *)&g_149e2a7b8 == 255) {
        *(uint32_u *)&g_149e2a7c0 = 2;
        *(uint64_u *)&g_149e2a790 = sub_144e7e0f0(sub_144ddb100(0), 0x84a3f803, 146);
        sub_141045400(&g_149e2a780);
    }
    if (*(uint32_u *)&g_149e2a808 == 255) {
        *(uint32_u *)&g_149e2a810 = 3;
        *(uint64_u *)&g_149e2a7e0 = sub_144e7e0f0(sub_144ddb100(0), 0x84a3f803, 146);
        sub_141045400(&g_149e2a7d0); return;
    }
    return;
}
