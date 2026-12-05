#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14524c060.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

int8_t sub_14524c060(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4826) & 0x10) >> 4;
}
