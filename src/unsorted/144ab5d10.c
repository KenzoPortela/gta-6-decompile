#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab5d10.h"
#include "unsorted/140001000.h"
#include "unsorted/141db7310.h"
#include "unsorted/1455db8cc.h"

void sub_144ab5d10(void *a1, uint32_t a2)
{
    uint128_t v1;
    uint32_t local_3c;
    uint8_t local_38[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)local_38 = 1;
    v1 = *(uint128_t *)a1;
    local_3c = a2 & 3;
    *(uint128_t *)&local_38[16] = v1;
    sub_141db7310(&local_3c, local_38);
    return;
}
