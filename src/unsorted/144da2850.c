#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da2850.h"
#include "unsorted/140001000.h"
#include "unsorted/144da28d0.h"
#include "unsorted/1455db8cc.h"

void sub_144da2850(void)
{
    void *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)(*(uint64_u *)v1 + 5120) = 0;
    sub_144da28d0(1);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) = 0;
    return;
}
