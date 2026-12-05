#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f35a20.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/142141f00.h"
#include "unsorted/144fab310.h"
#include "unsorted/1455db8cc.h"

void *sub_145f35a20(void *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
        sub_140004b40(&g_14a95dc00);
        *(uint8_t *)a1 = 1;
        sub_144fab4b0(1);
    } else {
        *(uint8_t *)a1 = 0;
    }
    return a1;
}
