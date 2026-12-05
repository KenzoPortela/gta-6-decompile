#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ede0d0.h"
#include "unsorted/140001000.h"
#include "unsorted/144e91e30.h"
#include "unsorted/1455db8cc.h"

void sub_145ede0d0(void)
{
    uint32_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&g_148d4752c | 0x2a180;
    } else {
        v1 = 0x2a180;
    }
    *(uint32_u *)&g_148d4752c = v1;
    return;
}
