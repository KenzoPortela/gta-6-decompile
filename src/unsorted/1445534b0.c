#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445534b0.h"
#include "unsorted/140001000.h"
#include "unsorted/141691570.h"
#include "unsorted/14241d370.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e659e0.h"
#include "unsorted/145213fe0.h"

void sub_1445534b0(struct s_1445534b0_0 *a1)
{
    uint64_t v1;
    uint8_t local_60[16];
    uint64_t local_50;
    uint128_t local_48;
    uint8_t local_38[16];

    if (*(uint32_u *)&g_14abbef40 > a1->f0x63c_32 + 500) {
        local_48 = *(uint128_t *)(sub_144da3240(a1->f0x40_64) + 112);
        sub_144dc3790(&local_48, local_38);
        v1 = *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 196);
        local_50 = 0xffffffffffffffff;
        *(uint32_u *)&local_60[12] = (uint32_t)(v1 >> 32);
        *(uint64_u *)local_60 = 0xffffffffffffffff;
        *(uint32_u *)&local_60[8] = (uint32_t)sub_144e66270((uint32_t)v1);
        sub_145213fe0((uint8_t)v1, (uint32_t)(v1 >> 32), &local_50);
        sub_14241d370(a1, local_60, local_38);
        a1->f0x63c_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}
