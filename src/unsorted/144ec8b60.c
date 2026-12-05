#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ec8b60.h"
#include "unsorted/140001000.h"
#include "unsorted/140118560.h"
#include "unsorted/1422a69d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1459f1c50.h"

void sub_144ec8b60(void)
{
    if (*(int32_u *)&g_1474f6b00 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474f6b00);
        if (*(uint32_u *)&g_1474f6b00 == -1) {
            sub_1459f1c50();
            atexit(sub_1422a69d0);
            sub_1455db934(&g_1474f6b00);
        }
    }
    *(uint8_t *)&g_147455f30 = 1;
    return;
}
