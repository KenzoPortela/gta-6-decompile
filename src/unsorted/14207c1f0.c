#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207c1f0.h"
#include "unsorted/140037f30.h"
#include "unsorted/1400580d0.h"
#include "unsorted/140091790.h"
#include "unsorted/1401dda30.h"
#include "unsorted/144e52400.h"

void sub_14207c1f0(struct s_14207c1f0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t local_10[8];

    v1 = a1->f0x0_32;
    v2 = (*(uint32_u *)&g_14ab5cdc4 << 16) | ((*(uint32_u *)&g_14ab5cdd0 >> 2) & 0xffff);
    *(uint32_u *)local_10 = v1 == 0x7fffffff ? v1 : a1->f0x4_16 | (v1 << 16);
    *(uint32_u *)&local_10[4] = v2;
    v3 = sub_1401df760(local_10, 2);
    sub_144e52400((void *)a1 + 176, (uint32_t)v3); return;
}
