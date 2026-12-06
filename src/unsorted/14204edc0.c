#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204edc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140229980.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144d9dcc0.h"
#include "unsorted/1455db8cc.h"

void sub_14204edc0(void)
{
    uint16_t v1, v2;
    uint64_t v3;
    struct s_140004430_0 *v4;

    v1 = *(uint16_u *)&g_148f23530;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint16_u *)&g_148f23530;
    } else {
        v2 = v1;
    }
    if (v2 != 0 && v1 != 0) {
        v3 = (uint32_t)v1 >> 2;
        v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        sub_144d9dcc0(v4, v1, *(uint64_u *)&g_148f23528, 0x41a0, 84, 0);
        sub_144d9dcb0(v4, v1, 0);
        *(uint16_u *)((void *)v4 + (v3 << 1) + 0x6200) = 0;
    }
    return;
}
