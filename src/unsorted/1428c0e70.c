#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c0e70.h"
#include "unsorted/140001000.h"
#include "unsorted/142878860.h"
#include "unsorted/142893900.h"
#include "unsorted/1428bd5e0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1428c0e70(void)
{
    uint64_t rbx;
    uint32_t v1;
    uint8_t local_30[30];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142878860(local_30);
    *(uint32_u *)local_30 = 1;
    *(uint16_u *)&local_30[28] = 257;
    if ((uint8_t)sub_1428be2d0(local_30, 1) != 0) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v1 = (uint32_t)sub_142895d80(local_30);
    }
    return v1;
}
