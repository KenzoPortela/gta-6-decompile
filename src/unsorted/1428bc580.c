#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428bc580.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/1450a5eb0.h"
#include "unsorted/1455db8cc.h"

void sub_1428bc580(void)
{
    struct s_1428bc580_35 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v1->f0x121a4_8 = 1;
    sub_1450a5eb0(v1, 15, 0, 0); return;
}
