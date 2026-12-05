#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ef47b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1414f3860.h"
#include "unsorted/1438a2e80.h"
#include "unsorted/1455db8cc.h"

void *sub_145ef47b0(void)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_14908f830;
    if (v1 == 0) {
        if (*(int32_u *)&g_14908f850 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14908f850);
            if (*(uint32_u *)&g_14908f850 == -1) {
                *(uint128_u *)&g_14908f840 = 0;
                atexit(sub_1438a36e0);
                sub_1455db934(&g_14908f850);
            }
        }
        v2 = (void *)&g_14908f840;
    } else {
        v2 = (void *)(v1 + 16);
    }
    return v2;
}
