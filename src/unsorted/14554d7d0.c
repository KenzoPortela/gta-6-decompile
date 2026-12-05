#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14554d7d0.h"
#include "unsorted/140001000.h"
#include "unsorted/142475aa0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145a387a0.h"

void sub_14554d7d0(void)
{
    if (*(int32_u *)&g_1475ddc10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1475ddc10);
        if (*(uint32_u *)&g_1475ddc10 == -1) {
            sub_145a387a0();
            atexit(sub_142475b80);
            sub_1455db934(&g_1475ddc10); return;
        }
    }
    return;
}
