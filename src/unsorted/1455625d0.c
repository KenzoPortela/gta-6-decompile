#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455625d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14002eb40.h"
#include "unsorted/141f91540.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/1455db8cc.h"

void sub_1455625d0(void)
{
    struct s_144e6cf90_0 *v1;
    struct s_1455625d0_33 *v2;
    uint16_t v3;
    uint64_t v4, v5, v7;
    struct s_1455625d0_36 *v6;

    v1 = *(ptr_u *)&g_1476b4f98;
    v2 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint16_u *)&g_1476b4f90;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = v2->f0x28_64;
    }
    if (v3 != 0) {
        v5 = (uint32_t)v3 >> 2;
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v7 = (uint64_t)v6 + (v5 << 3) + 64;
        if (*(uint64_u *)v7 != v4) {
            *(uint64_u *)v7 = v4;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v6, v3, 0);
            *(uint16_u *)((void *)v6 + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}
