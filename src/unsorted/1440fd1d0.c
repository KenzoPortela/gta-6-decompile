#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fd1d0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/141b2b2f0.h"
#include "unsorted/1440fc390.h"
#include "unsorted/1441131d0.h"
#include "unsorted/1450301b0.h"
#include "unsorted/1457f0180.h"
#include "unsorted/145debf70.h"
#include "unsorted/145f03930.h"

void sub_1440fd1d0(struct class_1465a8b10 *a1)
{
    struct s_1440fd1d0_33 *v1;

    v1 = (struct s_1440fd1d0_33 *)sub_1457f0180(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_145f03930;
    v1->f0x18_64 = (uint64_t)sub_1441131d0;
    v1->f0x20_64 = (uint64_t)sub_1441131e0;
    v1->f0x58_64 = (uint64_t)sub_1450301b0;
    v1->f0x74_32 = 0x987d3957;
    v1->f0x80_32 = 0x1c73d855;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaef8);
    return;
}
