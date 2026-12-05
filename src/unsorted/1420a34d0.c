#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a34d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1412b6bc0.h"
#include "unsorted/1420a3570.h"
#include "unsorted/144e99140.h"
#include "unsorted/1455db8cc.h"

void sub_1420a34d0(struct s_1412b6bd0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) != 1) {
        sub_1412b6bd0(a1, a2, a3); return;
    }
    if ((uint32_t)a3 != 2) {
        if ((uint32_t)a3 != 1) {
            return;
        }
        v1 = (uint64_t)sub_1420a3570;
    } else {
        v1 = (uint64_t)sub_1412b6bc0;
    }
    sub_144e99140(v1, a1, (uint16_t)a2); return;
}
