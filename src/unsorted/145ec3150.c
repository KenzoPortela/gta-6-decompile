#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec3150.h"
#include "unsorted/140001000.h"
#include "unsorted/1413adb60.h"
#include "unsorted/1413adb80.h"
#include "unsorted/1455db8cc.h"

void sub_145ec3150(void)
{
    if (*(int32_u *)&g_147bdd1f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bdd1f0);
        if (*(uint32_u *)&g_147bdd1f0 == -1) {
            sub_1413adb60(&g_147bdd1d8);
            sub_1455db934(&g_147bdd1f0); return;
        }
    }
    return;
}
