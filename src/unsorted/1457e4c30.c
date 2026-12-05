#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457e4c30.h"
#include "unsorted/140001000.h"
#include "unsorted/1418cff50.h"
#include "unsorted/141967ab0.h"
#include "unsorted/1455db8cc.h"

void sub_1457e4c30(struct s_141967ab0_0 *a1, struct s_1418d0150_1 *a2)
{
    uint8_t local_11;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_11 = 4;
    sub_1457e4c80(a1, a2, &local_11);
    return;
}

void sub_1457e4c80(struct s_141967ab0_0 *a1, struct s_1418d0150_1 *a2, void *a3)
{
    uint8_t local_48[56];

    sub_1418d0150(local_48, a2, a3);
    sub_141967ab0(a1, local_48);
    return;
}
