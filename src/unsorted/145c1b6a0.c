#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c1b6a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140c14570.h"
#include "unsorted/141adaaf0.h"
#include "unsorted/141adabc0.h"
#include "unsorted/141e0b530.h"
#include "unsorted/14546c500.h"
#include "unsorted/1455db8cc.h"

void sub_145c1b6a0(uint32_t a1, uint8_t a2)
{
    struct s_141e0b530_0 *v1;
    uint8_t local_28[16];

    sub_141adaaf0(local_28);
    v1 = (struct s_141e0b530_0 *)sub_14546c500();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_141e0b530(v1, a1, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532), 6, a2);
    sub_141adabc0(local_28);
    return;
}
