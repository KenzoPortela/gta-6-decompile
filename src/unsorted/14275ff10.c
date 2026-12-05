#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14275ff10.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140548a60.h"

void sub_14275ff10(struct s_14275ff10_0 *a1)
{
    uint8_t v1;
    struct s_14275ff10_32 *v2;
    uint32_t v3;

    *(uint32_u *)&g_14ab56f20 = 1;
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&g_14ab56f24 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    return;
}
