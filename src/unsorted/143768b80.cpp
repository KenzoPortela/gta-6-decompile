#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143768b80.h"
#include "unsorted/140001000.h"
#include "unsorted/1400959d0.h"
#include "unsorted/140095a70.h"
#include "unsorted/140523030.h"
#include "unsorted/142055780.h"
#include "unsorted/1455db8cc.h"

void class_1465053a0::vf23()
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2585;
    if (*(uint8_t *)v1 != 0) {
        ((struct class_146501de0 *)((struct class_146501de0 *)this))->vf23();
        sub_142055780(this); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v1 = 1;
    ((struct class_146501de0 *)((struct class_146501de0 *)this))->vf23();
    sub_142055780(this);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v1 = 0;
    return;
}
