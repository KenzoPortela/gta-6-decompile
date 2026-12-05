#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415dd2d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/140fc7590.h"
#include "unsorted/1455db8cc.h"

void sub_1415dd2d0(uint64_t a1, struct s_1415dd2e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1415dd2e0(a2); return;
}

struct s_1415dd2e0_0 *sub_1415dd2e0(struct s_1415dd2e0_0 *a1)
{
    sub_140fc7590(a1);
    a1->f0xf8_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)((void *)a1 + 256) = 0;
    }
    return a1;
}
