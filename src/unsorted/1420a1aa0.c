#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a1aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/143ebf680.h"
#include "unsorted/1455db8cc.h"

void sub_1420a1aa0(void)
{
    if (*(int32_u *)&g_1498fa19c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498fa19c);
        if (*(uint32_u *)&g_1498fa19c == -1) {
            *(uint64_u *)&g_1498fa188 = 0;
            *(uint16_u *)&g_1498fa190 = 0;
            *(uint16_u *)&g_1498fa198 = 0;
            atexit(sub_143ebf680);
            sub_1455db934(&g_1498fa19c); return;
        }
    }
    return;
}
