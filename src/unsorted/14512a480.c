#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14512a480.h"
#include "unsorted/140001000.h"
#include "unsorted/14512a4d0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_14512a480(uint64_t a1)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = sub_14512a4d0(a1);
    return (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & (uint32_t)v1) != 0;
}
