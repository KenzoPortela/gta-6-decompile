#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb5bb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140324f20.h"
#include "unsorted/14122f2f0.h"
#include "unsorted/141fb5ad0.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/1455db8cc.h"

void sub_141fb5bb0(struct s_141fb5bb0_0 *a1)
{
    struct s_141fb5bb0_36 *v1;
    struct s_141fb5bb0_37 *v2;
    struct s_141fb5bb0_38 *v3;
    uint16_t v4;
    uint64_t v5, v6;
    uint8_t local_18[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(ptr_u *)(a1->f0x8_64 + 40);
    if (v2 != NULL) {
        v3 = (struct s_141fb5bb0_38 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v2->f0x16_16;
            *(uint32_u *)local_18 = v2->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v3, local_18, 259);
            v2 = *(ptr_u *)(a1->f0x8_64 + 40);
        }
    }
    v4 = *(uint16_u *)&g_147b9a2b2;
    if (v4 != 0) {
        v5 = (uint32_t)v4 >> 2;
        v6 = (uint64_t)v1 + (v5 << 3) + 64;
        if (*(uint64_u *)v6 != (uint64_t)v2) {
            *(ptr_u *)v6 = v2;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(v1, v4, 0);
            *(uint16_u *)((void *)v1 + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}
