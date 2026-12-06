#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204fb70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006b10.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/1455db8cc.h"

void sub_14204fb70(void *a1)
{
    uint16_t v1, v2, v3;
    uint64_t v4;
    struct s_140006b10_0 *v5;

    v1 = *(uint16_u *)&g_148fc7254;
    if (v1 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint16_u *)&g_148fc7254;
        if (v2 == 0) {
            return;
        }
        v3 = v2;
    } else {
        v3 = v1;
    }
    v4 = (uint32_t)v3 >> 2;
    v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_144da8e20(v5, v3, sub_144e3d460(v5, v3, a1, 96));
    *(uint16_u *)((void *)v5 + (v4 << 1) + 0x70c0) = 0;
    return;
}
