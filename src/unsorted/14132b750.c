#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14132b750.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140054d50.h"
#include "unsorted/14015d890.h"
#include "unsorted/1401f73c0.h"
#include "unsorted/144e7c540.h"

void sub_14132b750(uint64_t a1)
{
    sub_14132b770(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 408), a1); return;
}

void sub_14132b770(struct s_140054d50_0 *a1, uint64_t a2)
{
    struct s_14132b770_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab330;
    v2 = v1->f0x8_32;
    v3 = (a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}
