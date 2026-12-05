#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142015e50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/1453f9fa0.h"
#include "unsorted/1455db8cc.h"

void sub_142015e50(void)
{
    uint64_t v1;
    struct s_142015e50_35 *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2->f0x1237c_8 == 1) {
        v2->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    sub_1453f9fa0(v2); return;
}
