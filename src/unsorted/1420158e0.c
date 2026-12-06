#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420158e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1420158e0(void *a1)
{
    uint8_t v1;
    void *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)*(uint64_u *)a1;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    *(uint8_t *)(v2 + 0x12741) = 0;
    *(uint8_t *)(v2 + 0x12742) = v1;
    return sub_14013a6f0(v1);
}
