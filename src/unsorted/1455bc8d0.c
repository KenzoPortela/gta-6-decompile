#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bc8d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140537400.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1455bc8d0(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return ((uint64_t)(*(uint32_u *)(g_1484dcba8 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 2)) & 0xe) + 1) * 6 + 0x1484dcb48;
}
