#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d42550.h"
#include "unsorted/140001000.h"
#include "unsorted/143250400.h"
#include "unsorted/1455db8cc.h"

void sub_145d42550(void)
{
    if (*(int32_u *)&g_1485642b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1485642b0);
        if (*(uint32_u *)&g_1485642b0 == -1) {
            *(uint64_u *)&g_1485642a8 = 0;
            *(uint128_u *)&g_148564298 = 0;
            sub_1455db934(&g_1485642b0); return;
        }
    }
    return;
}
