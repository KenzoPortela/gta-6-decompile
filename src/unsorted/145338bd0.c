#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145338bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140031a00.h"
#include "unsorted/1455db8cc.h"

void sub_145338bd0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_14a943760;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(v1 + *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) + 0x29610) = 0;
    return;
}
