#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14336b3d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

void sub_14336b3d0(void)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4752;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xdf;
    return;
}
