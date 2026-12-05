#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c182c0.h"
#include "unsorted/140001000.h"
#include "unsorted/141e03e70.h"
#include "unsorted/142b36d20.h"
#include "unsorted/14450d4e0.h"
#include "unsorted/1455db8cc.h"

void sub_145c182c0(void)
{
    int32_t v1, v2;
    uint32_t v3;

    v1 = *(uint32_u *)&g_149e24f10;
    if (v1 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        v2 = v1;
    } else {
        sub_1455db8cc(&g_149e24f10);
        v3 = *(uint32_u *)&g_149e24f10;
        if (v3 != -1) {
            v2 = v3;
        } else {
            *(uint8_t *)&g_149e24f08 = 0;
            *(v256_u *)&g_149e24e78 = v256(0, 0, 0, 0);
            *(uint32_u *)&g_149e24f00 = 0;
            *(uint32_u *)&g_149e24f03 = 0;
            atexit(sub_142b36d20);
            sub_1455db934(&g_149e24f10);
            v2 = *(uint32_u *)&g_149e24f10;
        }
    }
    if (v2 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e24f10);
        if (*(uint32_u *)&g_149e24f10 == -1) {
            *(uint8_t *)&g_149e24f08 = 0;
            *(v256_u *)&g_149e24e78 = v256(0, 0, 0, 0);
            *(uint32_u *)&g_149e24f00 = 0;
            *(uint32_u *)&g_149e24f03 = 0;
            atexit(sub_142b36d20);
            sub_1455db934(&g_149e24f10);
        }
    }
    sub_141e03e70(); return;
}
