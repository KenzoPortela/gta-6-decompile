#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a137d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006b10.h"
#include "unsorted/141e297a0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/1455db8cc.h"

void sub_143a137d0(uint32_t a1)
{
    uint16_t v1;
    uint64_t v2;
    struct s_140006b10_0 *v3;
    uint32_t local_1c;

    local_1c = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1491653f2;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        sub_144da8e20(v3, v1, sub_144e3d460(v3, v1, &local_1c, 4));
        *(uint16_u *)((void *)v3 + (v2 << 1) + 0x70c0) = 0;
    }
    return;
}
