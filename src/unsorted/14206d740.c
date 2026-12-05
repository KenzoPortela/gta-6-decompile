#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14206d740.h"
#include "unsorted/140001000.h"
#include "unsorted/14025f740.h"
#include "unsorted/1404e69f0.h"
#include "unsorted/140a05900.h"
#include "unsorted/1455db8cc.h"

void sub_14206d740(void)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_140a05a60() == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab56078 + ((uint64_t)*(uint32_u *)(g_14ab56090 + ((uint64_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) << 2)) << 3);
    if (*(uint8_t *)(*(uint64_u *)v1 + 24) == 0) {
        sub_140a05bc0(&g_14ab56068); return;
    }
    return;
}
